// 加密频道: https://t.me/A_Protect
// 破解频道: https://t.me/abcdefgjh666
// 加密QQ群: 1101741141
// 开源人: abcdefgjh

#include <imgui.h>
#include <atomic>
#include <thread>
#include <mutex>
#include <vector>
#include <string>
#include <chrono>
#include <iostream>
#include <fstream>
#include <sys/stat.h>
#include <sys/socket.h>
#include <netinet/in.h>
#include <netdb.h>
#include <unistd.h>
#include <sstream>
#include <iomanip>
#include <libgen.h>
#include <climits>

namespace AutoUpdate {
    static float current_version = 3.0f;
    static float latest_version = 0.0f;
    static std::atomic<bool> checking_version(false);
    static std::atomic<bool> update_available(false);
    static std::atomic<bool> updating(false);
    static std::string update_status = "等待用户检测云端版本...";
    static std::atomic<float> download_progress(0.0f);
    static std::string download_speed = "";
    static std::string downloaded_size = "";
    static std::atomic<bool> download_failed(false);
    static void CheckVersion();
    static void PerformUpdate();
    
    static std::mutex progress_mutex;
    static const int THREAD_COUNT = 8;
    
    struct DownloadChunk {
        int id;
        long start;
        long end;
        long downloaded;
        std::string temp_file;
    };
}

long get_remote_file_size(const char* host, const char* url) {
    using namespace AutoUpdate;
    
    int sock = socket(AF_INET, SOCK_STREAM, 0);
    if (sock < 0) return -1;

    hostent* server = gethostbyname(host);
    if (!server) {
        close(sock);
        return -1;
    }

    sockaddr_in serv_addr;
    memset(&serv_addr, 0, sizeof(serv_addr));
    serv_addr.sin_family = AF_INET;
    serv_addr.sin_port = htons(80);
    memcpy(&serv_addr.sin_addr.s_addr, server->h_addr, server->h_length);

    if (connect(sock, (sockaddr*)&serv_addr, sizeof(serv_addr)) < 0) {
        close(sock);
        return -1;
    }

    std::string request = "HEAD " + std::string(url) + " HTTP/1.1\r\n" "Host: " + std::string(host) + "\r\n" "Connection: close\r\n\r\n";

    if (send(sock, request.c_str(), request.size(), 0) < 0) {
        close(sock);
        return -1;
    }

    char buffer[4096];
    long file_size = -1;
    int bytes_received = recv(sock, buffer, sizeof(buffer)-1, 0);
    if (bytes_received > 0) {
        buffer[bytes_received] = '\0';
        char* cl = strstr(buffer, "Content-Length:");
        if (cl) {
            cl += 15;
            while (*cl == ' ') cl++;
            file_size = atol(cl);
        }
    }

    close(sock);
    return file_size;
}

void download_part(const char* host, const char* url, AutoUpdate::DownloadChunk* chunk) {
    using namespace AutoUpdate;
    
    int sock = socket(AF_INET, SOCK_STREAM, 0);
    if (sock < 0) {
        download_failed = true;
        return;
    }

    hostent* server = gethostbyname(host);
    if (!server) {
        close(sock);
        download_failed = true;
        return;
    }

    sockaddr_in serv_addr;
    memset(&serv_addr, 0, sizeof(serv_addr));
    serv_addr.sin_family = AF_INET;
    serv_addr.sin_port = htons(80);
    memcpy(&serv_addr.sin_addr.s_addr, server->h_addr, server->h_length);

    if (connect(sock, (sockaddr*)&serv_addr, sizeof(serv_addr)) < 0) {
        close(sock);
        download_failed = true;
        return;
    }

    std::stringstream range;
    range << "Range: bytes=" << chunk->start << "-" << chunk->end;
    std::string request = "GET " + std::string(url) + " HTTP/1.1\r\n" "Host: " + std::string(host) + "\r\n" + range.str() + "\r\n" "Connection: close\r\n\r\n";

    if (send(sock, request.c_str(), request.size(), 0) < 0) {
        close(sock);
        download_failed = true;
        return;
    }

    std::ofstream out(chunk->temp_file, std::ios::binary);
    if (!out.is_open()) {
        close(sock);
        download_failed = true;
        return;
    }

    char buffer[16 * 1024];
    bool header_parsed = false;
    long part_downloaded = 0;

    while (!download_failed) {
        int bytes = recv(sock, buffer, sizeof(buffer), 0);
        if (bytes < 0) {
            if (errno == EINTR) continue;
            break;
        }
        if (bytes == 0) break;

        if (!header_parsed) {
            std::string data(buffer, bytes);
            size_t pos = data.find("\r\n\r\n");
            if (pos != std::string::npos) {
                out.write(data.c_str() + pos + 4, data.size() - pos - 4);
                part_downloaded += data.size() - pos - 4;
                header_parsed = true;
            }
            continue;
        }

        out.write(buffer, bytes);
        part_downloaded += bytes;

        {
            std::lock_guard<std::mutex> lock(progress_mutex);
            chunk->downloaded = part_downloaded;
        }
    }

    out.close();
    close(sock);
}

bool merge_files(const std::vector<AutoUpdate::DownloadChunk>& chunks, const char* output_file) {
    std::ofstream out(output_file, std::ios::binary);
    if (!out.is_open()) return false;

    for (const auto& chunk : chunks) {
        std::ifstream in(chunk.temp_file, std::ios::binary);
        if (!in.is_open()) {
            out.close();
            return false;
        }

        out << in.rdbuf();
        in.close();
        unlink(chunk.temp_file.c_str());
    }

    out.close();
    return true;
}

bool replace_current_program(const char* new_program, const char* backup_path) {
    char current_path[PATH_MAX] = {0};
    if (readlink("/proc/self/exe", current_path, sizeof(current_path)-1) < 0) {
        return false;
    }

    if (rename(current_path, backup_path)) {
        return false;
    }

    std::ifstream src(new_program, std::ios::binary);
    std::ofstream dst(current_path, std::ios::binary);
    if (!src || !dst) {
        rename(backup_path, current_path);
        return false;
    }

    dst << src.rdbuf();
    src.close();
    dst.close();

    if (chmod(current_path, 0755)) {
        rename(backup_path, current_path);
        return false;
    }

    unlink(new_program);
    return true;
}

void AutoUpdate::CheckVersion() {
    if (checking_version || updating) return;
    
    checking_version = true;
    update_status = "正在检测云端版本...";
    download_progress = 0.0f;
    download_failed = false;

    std::thread([](){
        int sockfd = socket(AF_INET, SOCK_STREAM, 0);
        if (sockfd < 0) {
            update_status = "网络错误: 创建socket失败";
            checking_version = false;
            return;
        }

        struct hostent* server = gethostbyname("baidu.com");
        if (server == NULL) {
            update_status = "无法解析服务器域名";
            close(sockfd);
            checking_version = false;
            return;
        }

        struct sockaddr_in server_addr;
        memset(&server_addr, 0, sizeof(server_addr));
        server_addr.sin_family = AF_INET;
        server_addr.sin_port = htons(80);
        memcpy(&server_addr.sin_addr.s_addr, server->h_addr, server->h_length);

        if (connect(sockfd, (struct sockaddr*)&server_addr, sizeof(server_addr)) < 0) {
            update_status = "连接服务器失败";
            close(sockfd);
            checking_version = false;
            return;
        }

        char request[1024];
        snprintf(request, sizeof(request), "GET /zoe/bbapi.php HTTP/1.1\r\n" "Host: baidu.com\r\n" "User-Agent: ZOE/1.0\r\n" "Connection: close\r\n" "\r\n");

        if (send(sockfd, request, strlen(request), 0) < 0) {
            update_status = "发送请求失败";
            close(sockfd);
            checking_version = false;
            return;
        }

        char response[4096];
        int bytes_received = recv(sockfd, response, sizeof(response)-1, 0);
        close(sockfd);

        if (bytes_received <= 0) {
            update_status = "接收响应失败";
            checking_version = false;
            return;
        }

        response[bytes_received] = '\0';
        char* body = strstr(response, "\r\n\r\n");
        if (body) {
            body += 4;
            char version_str[32] = {0};
            int j = 0;
            for (int i = 0; body[i] && j < 31; i++) {
                if (isdigit(body[i]) || body[i] == '.') {
                    version_str[j++] = body[i];
                }
            }
            latest_version = atof(version_str);
            update_available = latest_version > current_version;
            update_status = update_available ? 
                "发现新版本 " + std::to_string(latest_version) : 
                "当前已是最新版本";
        } else {
            update_status = "无效的响应格式";
        }

        checking_version = false;
    }).detach();
}

void AutoUpdate::PerformUpdate() {
    if (updating) return;
    
    updating = true;
    update_status = "准备下载...";
    download_progress = 0.0f;
    download_failed = false;

    std::thread([](){
        char url[256], save_path[256];
        snprintf(url, sizeof(url), "/zoe/bb/ZOE%.1f.sh", latest_version);
        
        char exe_path[PATH_MAX] = {0};
        readlink("/proc/self/exe", exe_path, sizeof(exe_path)-1);
        char* dir = dirname(exe_path);
        snprintf(save_path, sizeof(save_path), "%s/ZOE%.1f.tmp", dir, latest_version);
        
        long file_size = get_remote_file_size("baidu.com", url);
        if (file_size <= 0) {
            update_status = "无法获取文件大小";
            updating = false;
            return;
        }

        long chunk_size = file_size / THREAD_COUNT;
        std::vector<DownloadChunk> chunks(THREAD_COUNT);
        std::vector<std::thread> threads;

        for (int i = 0; i < THREAD_COUNT; i++) {
            chunks[i].id = i;
            chunks[i].start = i * chunk_size;
            chunks[i].end = (i == THREAD_COUNT - 1) ? file_size - 1 : (i + 1) * chunk_size - 1;
            chunks[i].downloaded = 0;
            chunks[i].temp_file = std::string(save_path) + ".part" + std::to_string(i);
        }

        for (int i = 0; i < THREAD_COUNT; i++) {
            threads.emplace_back(download_part, "baidu.com", url, &chunks[i]);
        }

        auto start_time = std::chrono::steady_clock::now();
        auto last_update = std::chrono::steady_clock::now();
        
        while (!download_failed) {
            std::this_thread::sleep_for(std::chrono::milliseconds(200));
            
            long downloaded = 0;
            {
                std::lock_guard<std::mutex> lock(progress_mutex);
                for (const auto& chunk : chunks) {
                    downloaded += chunk.downloaded;
                }
            }

            download_progress = (file_size > 0) ? (downloaded * 100.0f / file_size) : 0.0f;

            auto now = std::chrono::steady_clock::now();
            auto elapsed = std::chrono::duration_cast<std::chrono::milliseconds>(now - start_time).count();
            if (elapsed > 0) {
                double speed = (downloaded / 1024.0 / 1024.0) / (elapsed / 1000.0);
                download_speed = std::to_string(speed).substr(0, 4) + " MB/s";
            }
            
            downloaded_size = std::to_string(downloaded / 1024 / 1024) + "MB / " + 
                              std::to_string(file_size / 1024 / 1024) + "MB";
            
            update_status = "下载中... " + std::to_string((int)download_progress) + "%";
            
            if (downloaded >= file_size) break;
        }

        for (auto& t : threads) {
            if (t.joinable()) t.join();
        }

        if (download_failed) {
            update_status = "下载失败";
            updating = false;
            return;
        }
        update_status = "正在合并文件...";
        if (!merge_files(chunks, save_path)) {
            update_status = "合并文件失败";
            updating = false;
            return;
        }

        update_status = "正在安装更新...";
        char backup_path[PATH_MAX];
        snprintf(backup_path, sizeof(backup_path), "%s/ZOE_%.1f.bak", dir, current_version);
        
        if (!replace_current_program(save_path, backup_path)) {
            update_status = "安装失败";
            updating = false;
            return;
        }

        update_status = "更新完成，即将重启...";
        std::this_thread::sleep_for(std::chrono::seconds(2));
        
        char* argv[] = {exe_path, NULL};
        execv(exe_path, argv);
        
        update_status = "重启失败";
        updating = false;
    }).detach();
}