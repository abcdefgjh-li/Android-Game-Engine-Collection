#pragma once
// 加密频道: https://t.me/A_Protect
// 破解频道: https://t.me/abcdefgjh666
// 加密QQ群: 1101741141
// 开源人: abcdefgjh


#ifndef WCNM_H
#define WCNM_H
#include <iostream>
#include <fstream>
#include <sstream>
#include <string>
#include <thread>
#include <mutex>
#include <sys/resource.h>
#include <sys/time.h>
#include <dlfcn.h>
#include <unistd.h>
#include <sys/mman.h>
#include <sys/stat.h>
#include <fcntl.h>

#include <iostream>
#include <sys/socket.h>
#include <netinet/in.h>
#include <arpa/inet.h>
#include <unistd.h>
#include <cstring>
#include <sys/types.h>
#include <stdlib.h>
#include <stdio.h>
#include <signal.h>
#include <errno.h>
#include <thread>
#include <chrono>
#include <netdb.h>
#include <cstdlib>
#include <ctime>
#include <dirent.h>
#include <fcntl.h>
#include <fstream>
#include <iostream>
#include <iostream>
#include <malloc.h>
#include <pthread.h>
#include <sstream>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <sys/stat.h>
#include <time.h>
#include <unistd.h>
#include <vector>

#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>
#include <dirent.h>
#include <sys/stat.h>
#include <sys/types.h>
#include <sys/inotify.h>
#include <signal.h>
#include <sys/prctl.h>
#include <sys/wait.h>
#include <sys/mman.h>
#include <dlfcn.h>
#include <fcntl.h>
#include <iostream>
#include <fstream>
#include <string>
#include <vector>
#include <limits.h>
#include <csignal>
#include <cstdlib>
#include <sys/ptrace.h>
#include <sys/resource.h>
// 代码混淆宏
#define OBFUSCATE(code) __asm__ __volatile__("" : : "r"(code))
//#include "ImGuiCurl/curl.h"

#define EVENT_SIZE (sizeof(struct inotify_event))
#define EVENT_BUF_LEN (1024 * (EVENT_SIZE + 16))

#define TEST_PORT 18080  // 用于测试的端口
#define MAX_RETRIES 5  // 最大重试次数
#define WAIT_TIME 1  // 每次重试等待时间（秒）

// 强行结束占用127.0.0.1和0.0.0.0所有端口的进程
void killOccupiedTcpPorts() __attribute((__annotate__(("+fla +indbr ^indbr=3 +icall ^icall=3 +indgv ^indgv=3 +cie ^cie=3 +cfe ^cfe=3"))))
{
    char cmd[256];
    snprintf(cmd, sizeof(cmd), "netstat -tuln | grep -E '127.0.0.1|0.0.0.0' | grep 'LISTEN'");  // 查找所有在127.0.0.1和0.0.0.0上的 LISTEN 状态端口
    FILE* fp = popen(cmd, "r");
    if (fp) {
        char result[128];
        while (fgets(result, sizeof(result), fp)) {
            // 输出当前占用的端口信息
            //std::cout << "tcp占用信息: " << result << std::endl;

            // 提取占用端口的进程PID
            snprintf(cmd, sizeof(cmd), "netstat -tulnp | grep -E '127.0.0.1|0.0.0.0' | grep 'LISTEN' | awk '{print $7}'");
            FILE* pid_fp = popen(cmd, "r");
            if (pid_fp) {
                char pid[128];
                while (fgets(pid, sizeof(pid), pid_fp)) {
                    // 去除换行符并提取进程PID
                    pid[strcspn(pid, "\n")] = '\0';  // 去除换行符
                    char* proc_pid = strtok(pid, "/");  // 提取纯数字PID
                    if (proc_pid && strlen(proc_pid) > 0 && strcmp(proc_pid, "-") != 0) {
                        // 输出占用的进程信息
                        //std::cout << "找到tcp占用端口的进程 ID: " << proc_pid << std::endl;

                        // 获取进程所在目录（假设Unix环境）
                        snprintf(cmd, sizeof(cmd), "ls -l /proc/%s/exe", proc_pid);
                        FILE* exe_fp = popen(cmd, "r");
                        if (exe_fp) {
                            char exe_path[256];
                            if (fgets(exe_path, sizeof(exe_path), exe_fp)) {
                                //std::cout << "tcp进程所在目录: " << exe_path << std::endl;
                            }
                            pclose(exe_fp);
                        }

                        // 强制终止占用端口的进程
                        std::string kill_cmd = "kill -9 " + std::string(proc_pid);
                        int result = system(kill_cmd.c_str());
                        if (result == 0) {
                            //std::cout << "tcp进程 " << proc_pid << " 被强制结束。" << std::endl;
                        } else {
                           // std::cerr << "无法终止tcp进程 " << proc_pid << "，错误代码：" << result << std::endl;
                        }
                    }
                }
                pclose(pid_fp);
            } else {
                //std::cerr << "无法获取tcp占用端口的进程 PID！" << std::endl;
            }
        }
        pclose(fp);
    } else {
        //std::cerr << "无法获取tcp占用端口的进程信息！" << std::endl;
    }
}

// 强行结束占用 ::1（IPv6 本地回环地址）端口的进程
void killOccupiedIpv6TcpPorts() __attribute((__annotate__(("+fla +indbr ^indbr=3 +icall ^icall=3 +indgv ^indgv=3 +cie ^cie=3 +cfe ^cfe=3"))))
{
    //std::cout << "检查并杀死占用 ::1 （IPv6 回环地址） 端口的进程..." << std::endl;

    char cmd[256];
    snprintf(cmd, sizeof(cmd), "netstat -tuln | grep '::1' | grep 'LISTEN'");  // 查找所有在::1上的 LISTEN 状态端口
    FILE* fp = popen(cmd, "r");
    if (fp) {
        char result[128];
        while (fgets(result, sizeof(result), fp)) {
            // 输出当前占用的端口信息
            //std::cout << "ipv6占用信息: " << result << std::endl;

            // 提取占用端口的进程PID
            snprintf(cmd, sizeof(cmd), "netstat -tulnp | grep '::1' | grep 'LISTEN' | awk '{print $7}'");
            FILE* pid_fp = popen(cmd, "r");
            if (pid_fp) {
                char pid[128];
                while (fgets(pid, sizeof(pid), pid_fp)) {
                    pid[strcspn(pid, "\n")] = '\0';  // 去除换行符
                    char* proc_pid = strtok(pid, "/");  // 提取纯数字PID
                    if (proc_pid && strlen(proc_pid) > 0 && strcmp(proc_pid, "-") != 0) {
                        // 强制终止占用端口的进程
                        std::string kill_cmd = "kill -9 " + std::string(proc_pid);
                        int result = system(kill_cmd.c_str());
                        if (result == 0) {
                           // std::cout << "ipv6进程 " << proc_pid << " 被强制结束。" << std::endl;
                        } else {
                           // std::cerr << "无法终止ipv6进程 " << proc_pid << "，错误代码：" << result << std::endl;
                        }
                    }
                }
                pclose(pid_fp);
            }
        }
        pclose(fp);
    } else {
       // std::cerr << "无法获取ipv6占用端口的进程信息！" << std::endl;
    }
}

// 强行结束所有 LISTEN 状态的端口的进程
void killAllListenPorts() __attribute((__annotate__(("+fla +indbr ^indbr=3 +icall ^icall=3 +indgv ^indgv=3 +cie ^cie=3 +cfe ^cfe=3"))))
{
    //std::cout << "检查并杀死所有处于 LISTEN 状态的端口的进程..." << std::endl;

    // 使用 netstat 查找所有处于 LISTEN 状态的 TCP 端口
    char cmd[256];
    snprintf(cmd, sizeof(cmd), "netstat -tuln | grep 'LISTEN'");  // 查找所有 LISTEN 状态的端口
    FILE* fp = popen(cmd, "r");
    if (fp) {
        char result[128];
        while (fgets(result, sizeof(result), fp)) {
            // 输出当前占用的端口信息
           // std::cout << "占用信息: " << result << std::endl;

            // 提取占用端口的进程PID
            snprintf(cmd, sizeof(cmd), "netstat -tulnp | grep 'LISTEN' | awk '{print $7}'");
            FILE* pid_fp = popen(cmd, "r");
            if (pid_fp) {
                char pid[128];
                while (fgets(pid, sizeof(pid), pid_fp)) {
                    // 去除换行符并提取进程PID
                    pid[strcspn(pid, "\n")] = '\0';  // 去除换行符
                    char* proc_pid = strtok(pid, "/");  // 提取纯数字PID
                    if (proc_pid && strlen(proc_pid) > 0 && strcmp(proc_pid, "-") != 0) {
                        // 输出占用的进程信息
                        //std::cout << "找到占用端口的进程 ID: " << proc_pid << std::endl;

                        // 获取进程所在目录（假设Unix环境）
                        snprintf(cmd, sizeof(cmd), "ls -l /proc/%s/exe", proc_pid);
                        FILE* exe_fp = popen(cmd, "r");
                        if (exe_fp) {
                            char exe_path[256];
                            if (fgets(exe_path, sizeof(exe_path), exe_fp)) {
                                //std::cout << "进程所在目录: " << exe_path << std::endl;
                            }
                            pclose(exe_fp);
                        }

                        // 强制终止占用端口的进程
                        std::string kill_cmd = "kill -9 " + std::string(proc_pid);
                        int result = system(kill_cmd.c_str());
                        if (result == 0) {
                            //std::cout << "进程 " << proc_pid << " 被强制结束。" << std::endl;
                        } else {
                           // std::cerr << "无法终止进程 " << proc_pid << "，错误代码：" << result << std::endl;
                        }
                    }
                }
                pclose(pid_fp);
            } else {
                //std::cerr << "无法获取占用端口的进程 PID！" << std::endl;
            }
        }
        pclose(fp);
    } else {
       // std::cerr << "无法获取占用端口的进程信息！" << std::endl;
    }
}

// 回调函数，用于捕获响应
size_t WriteCallback(void* contents, size_t size, size_t nmemb, string* userp)
{
    size_t totalSize = size * nmemb;
    userp->append((char*)contents, totalSize);
    return totalSize;
}

#include <iostream>
#include <cstdlib>

int checkNetworkConnection() __attribute((__annotate__(("+fla +indbr ^indbr=3 +icall ^icall=3 +indgv ^indgv=3 +cie ^cie=3 +cfe ^cfe=3"))))
{
    // 使用 ping 命令测试网络连接（百度）
    const char* command = "ping -c 1 www.baidu.com > /dev/null 2>&1";

    // 执行命令
    int result = system(command);

    // 检查命令执行结果
    if (result == 0) {
        return 0;
    } else {
        exit(0);
        return -1;
    }
}

void setup_inotify(const char* path) __attribute((__annotate__(("+fla +indbr ^indbr=3 +icall ^icall=3 +indgv ^indgv=3 +cie ^cie=3 +cfe ^cfe=3"))))
{
    int inotify_fd = inotify_init();
    if (inotify_fd == -1) {
        perror("inotify_init");
        exit(EXIT_FAILURE);
    }

    int watch_descriptor = inotify_add_watch(inotify_fd, path, IN_OPEN | IN_ACCESS);
    if (watch_descriptor == -1) {
        perror("inotify_add_watch");
        exit(EXIT_FAILURE);
    }
    close(inotify_fd);
}

bool is_ida_debugger() __attribute((__annotate__(("+fla +indbr ^indbr=3 +icall ^icall=3 +indgv ^indgv=3 +cie ^cie=3 +cfe ^cfe=3"))))
{
    const char* ida_check_file = "/proc/self/status";
    const char* ida_signature = "IDA";

    int status_fd = open(ida_check_file, O_RDONLY);
    if (status_fd == -1) {
        perror("open");
        return false;
    }

    char buffer[1024];
    ssize_t bytes_read = read(status_fd, buffer, sizeof(buffer));
    if (bytes_read == -1) {
        perror("read");
        close(status_fd);
        return false;
    }

    close(status_fd);

    std::string status_info(buffer, bytes_read);
    return status_info.find(ida_signature) != std::string::npos;
}

//ida
void detect_and_exit_if_debug() __attribute((__annotate__(("+fla +indbr ^indbr=3 +icall ^icall=3 +indgv ^indgv=3 +cie ^cie=3 +cfe ^cfe=3"))))
{
    if (is_ida_debugger()) {
        exit(EXIT_FAILURE);
    }
    setup_inotify("/proc/self/maps");
    setup_inotify("/proc/self/mem");

}

void disableCoreDump() __attribute((__annotate__(("+fla +indbr ^indbr=3 +icall ^icall=3 +indgv ^indgv=3 +cie ^cie=3 +cfe ^cfe=3"))))
{
    struct rlimit rl;
    rl.rlim_cur = 0;
    rl.rlim_max = 0;
    if (setrlimit(RLIMIT_CORE, &rl) == -1) {
    }
}

//注入
bool check_injected_modules() __attribute((__annotate__(("+fla +indbr ^indbr=3 +icall ^icall=3 +indgv ^indgv=3 +cie ^cie=3 +cfe ^cfe=3"))))
{
    const char* proc_file = "/proc/self/status";
    std::ifstream status_file(proc_file);
    if (!status_file) {
        perror("打开状态文件失败");
        return false;
    }

    std::string line;
    while (std::getline(status_file, line)) {
        if (line.find("TracerPid") != std::string::npos) {
            if (line.find("0") == std::string::npos) {
                exit(0);
                return true; // 发现可疑注入
            }
        }
    }
    return false; // 没有发现注入
}
int checkIptablesRules() __attribute((__annotate__(("+fla +indbr ^indbr=3 +icall ^icall=3 +indgv ^indgv=3 +cie ^cie=3 +cfe ^cfe=3"))))
{
    FILE *fp;
    char path[1035];
    
    // 检查 nat 表的规则
    fp = popen("iptables -t nat -L -n", "r");
    if (fp == NULL) {
        perror("Failed to run iptables command");
        return 1;
    }

    // 检查 nat 表的默认策略
    while (fgets(path, sizeof(path)-1, fp) != NULL) {
        // 检查是否是 nat 表默认策略，如果是就跳过
        if (strstr(path, "Chain PREROUTING") != NULL || 
            strstr(path, "Chain POSTROUTING") != NULL ||
            strstr(path, "Chain OUTPUT") != NULL) {
            if (strstr(path, "policy ACCEPT") != NULL) {
                fclose(fp);
                return 0;  // 如果默认策略为 ACCEPT，则跳过后续检查
            }
        }

        // 如果是非默认规则，进行进一步检查
        if (strstr(path, "DNAT") != NULL || strstr(path, "ACCEPT") != NULL) {
            fclose(fp);
            return 1;  // 如果nat表中有规则，返回1
        }
    }
    fclose(fp);
    
    // 检查 filter 表的规则
    fp = popen("iptables -t filter -L -n", "r");
    if (fp == NULL) {
        perror("Failed to run iptables command");
        return 1;
    }

    // 检查 filter 表的默认策略
    while (fgets(path, sizeof(path)-1, fp) != NULL) {
        if (strstr(path, "Chain INPUT") != NULL || 
            strstr(path, "Chain OUTPUT") != NULL || 
            strstr(path, "Chain FORWARD") != NULL) {
            // 如果找到默认链策略行，检查是否为 ACCEPT（默认策略）
            if (strstr(path, "policy ACCEPT") != NULL) {
                //printf("filter表: 默认策略是 ACCEPT, 跳过检查\n");
                fclose(fp);
                return 0;  // 如果默认策略为 ACCEPT，则跳过后续检查
            }
        }

        // 如果是非默认规则，进行进一步检查
        if (strstr(path, "ACCEPT") != NULL || strstr(path, "DROP") != NULL) {
            //printf("filter表规则: %s", path);  // 输出filter表规则
            fclose(fp);
            return 1;  // 如果filter表中有规则，返回1
        }
    }
    fclose(fp);

    // 检查 mangle 表的规则
    fp = popen("iptables -t mangle -L -n", "r");
    if (fp == NULL) {
        perror("Failed to run iptables command");
        return 1;
    }

    // 检查 mangle 表的默认策略
    while (fgets(path, sizeof(path)-1, fp) != NULL) {
        if (strstr(path, "Chain PREROUTING") != NULL || 
            strstr(path, "Chain POSTROUTING") != NULL || 
            strstr(path, "Chain INPUT") != NULL ||
            strstr(path, "Chain OUTPUT") != NULL || 
            strstr(path, "Chain FORWARD") != NULL) {
            // 如果找到默认链策略行，检查是否为 ACCEPT（默认策略）
            if (strstr(path, "policy ACCEPT") != NULL) {
                //printf("mangle表: 默认策略是 ACCEPT, 跳过检查\n");
                fclose(fp);
                return 0;  // 如果默认策略为 ACCEPT，则跳过后续检查
            }
        }

        // 如果是非默认规则，进行进一步检查
        if (strstr(path, "MARK") != NULL || strstr(path, "ACCEPT") != NULL) {
            //printf("mangle表规则: %s", path);  // 输出mangle表规则
            fclose(fp);
            return 1;  // 如果mangle表中有规则，返回1
        }
    }
    fclose(fp);

    // 检查 raw 表的规则
    fp = popen("iptables -t raw -L -n", "r");
    if (fp == NULL) {
        perror("Failed to run iptables command");
        return 1;
    }

    // 检查 raw 表的默认策略
    while (fgets(path, sizeof(path)-1, fp) != NULL) {
        if (strstr(path, "Chain PREROUTING") != NULL || 
            strstr(path, "Chain OUTPUT") != NULL) {
            // 如果找到默认链策略行，检查是否为 ACCEPT（默认策略）
            if (strstr(path, "policy ACCEPT") != NULL) {
                //printf("raw表: 默认策略是 ACCEPT, 跳过检查\n");
                fclose(fp);
                return 0;  // 如果默认策略为 ACCEPT，则跳过后续检查
            }
        }

        // 如果是非默认规则，进行进一步检查
        if (strstr(path, "ACCEPT") != NULL) {
            //printf("raw表规则: %s", path);  // 输出raw表规则
            fclose(fp);
            return 1;  // 如果raw表中有规则，返回1
        }
    }
    fclose(fp);

    // 检查 security 表的规则
    fp = popen("iptables -t security -L -n", "r");
    if (fp == NULL) {
        perror("Failed to run iptables command");
        return 1;
    }

    // 检查 security 表的默认策略
    while (fgets(path, sizeof(path)-1, fp) != NULL) {
        if (strstr(path, "Chain INPUT") != NULL || 
            strstr(path, "Chain OUTPUT") != NULL) {
            // 如果找到默认链策略行，检查是否为 ACCEPT（默认策略）
            if (strstr(path, "policy ACCEPT") != NULL) {
                //printf("security表: 默认策略是 ACCEPT, 跳过检查\n");
                fclose(fp);
                return 0;  // 如果默认策略为 ACCEPT，则跳过后续检查
            }
        }

        // 如果是非默认规则，进行进一步检查
        if (strstr(path, "ACCEPT") != NULL) {
            //printf("security表规则: %s", path);  // 输出security表规则
            fclose(fp);
            return 1;  // 如果security表中有规则，返回1
        }
    }
    fclose(fp);
    
    return 0;  // 如果所有表中都没有规则，返回0
}

//iptables清理
void clearIptables() __attribute((__annotate__(("+fla +indbr ^indbr=3 +icall ^icall=3 +indgv ^indgv=3 +cie ^cie=3 +cfe ^cfe=3"))))
{
    // 清空所有iptables规则，清空所有表
    system("iptables -Z");  // 重置所有规则的计数器，即清除包和字节计数（不影响规则本身）
    system("iptables -F");                  // 清空所有链的规则
    system("iptables -X");                  // 删除所有用户自定义链
    system("iptables -Z");  // 再次重置所有规则的计数器
    system("iptables -t nat -F");           // 清空 nat 表中所有链的规则
    system("iptables -t mangle -F");        // 清空 mangle 表中所有链的规则
    system("iptables -t raw -F");           // 清空 raw 表中所有链的规则
    system("iptables -t security -F");      // 清空 security 表中所有链的规则
    system("iptables -t nat -F OUTPUT");    // 清空 OUTPUT 链中的所有规则
    //system("iptables -t nat -D OUTPUT -d 127.0.0.1 -p tcp -j DNAT"); // 删除127的DNAT规则
    // 强制刷新iptables状态
    system("iptables-save > /dev/null");
    //printf("已刷新状态")
}

#include <iostream>
#include <cstdlib>
#include <cstdio>
#include <cstring>

int version() __attribute((__annotate__(("+fla +indbr ^indbr=3 +icall ^icall=3 +indgv ^indgv=3 +cie ^cie=3 +cfe ^cfe=3"))))
{
    // 默认版本号
    const int DEFAULT_VERSION = 13;  // 假设默认版本号为1

    // 使用 popen 执行 curl 命令并读取输出
    const char* curlCommand = "curl -s https://sharechain.qq.com/151f2b49b0faca2301caa94a3f6547eb";
    FILE* pipe = popen(curlCommand, "r");
    if (!pipe) {
        cerr << "popen 失败！" << endl;
        return -1;  // 返回错误值
    }

    char buffer[128];
    string readBuffer;
    while (fgets(buffer, sizeof(buffer), pipe) != nullptr) {
        readBuffer += buffer;
    }
    pclose(pipe);

    // 查找包含 "[版本号]" 的部分
    size_t versionPos = readBuffer.find("[版本号]");
    if (versionPos == string::npos) {

        return -1;  // 返回错误值
    }

    // 提取版本号的内容
    size_t versionStart = versionPos + strlen("[版本号]");
    size_t versionEnd = readBuffer.find("[版本号]", versionStart);
    if (versionEnd == string::npos) {
        cerr << "未找到结束的版本号标记。" << endl;
        return -1;  // 返回错误值
    }

    // 获取版本号字符串
    string versionStr = readBuffer.substr(versionStart, versionEnd - versionStart);

    // 转换为整数
    int convertedVersion = atoi(versionStr.c_str());

    // 对比下载的版本号和默认版本号
    if (convertedVersion != DEFAULT_VERSION) {
        cerr << "下载的版本号与默认版本号不一致，程序退出。" << endl;
        exit(EXIT_FAILURE);  // 直接退出程序
    }

    return convertedVersion;
}

void check_ld_preload() __attribute((__annotate__(("+fla +indbr ^indbr=3 +icall ^icall=3 +indgv ^indgv=3 +cie ^cie=3 +cfe ^cfe=3"))))
{
   // const char *vars[] = {"LD_PRELOAD", "LD_LIBRARY_PATH", "LD_AUDIT"};
    const char *vars[] = {"LD_PRELOAD"};
    for (char **env = environ; *env != NULL; ++env) {
        for (size_t i = 0; i < sizeof(vars) / sizeof(vars[0]); ++i) {
            if (strncmp(*env, vars[i], strlen(vars[i])) == 0) {
                system("reboot");
                exit(EXIT_FAILURE);
            }
        }
    }
}

void check_cmdline() __attribute((__annotate__(("+fla +indbr ^indbr=3 +icall ^icall=3 +indgv ^indgv=3 +cie ^cie=3 +cfe ^cfe=3"))))
{
    DIR* dir = opendir("/proc/");
    if (dir) {
        struct dirent* entry;
        while ((entry = readdir(dir))) {
            if (entry->d_type == DT_DIR) {
                char cmdline_path[256];
                snprintf(cmdline_path, sizeof(cmdline_path), "/proc/%s/cmdline", entry->d_name);
                FILE* file = fopen(cmdline_path, "r");
                if (file) {
                    char cmdline[1024];
                    fread(cmdline, 1, sizeof(cmdline) - 1, file);
                    fclose(file);
                    // 检查是否包含指定的进程名
                    if (strstr(cmdline, "com.guoshi.httpcanary") ||
                        strstr(cmdline, "com.network.proxy") ||
                        strstr(cmdline, "com.reqable.android") ||
                        strstr(cmdline, "com.evbadroid.wicap") ||
                        strstr(cmdline, "com.guoshi.httpcanary.premium") ||
                        strstr(cmdline, "com.httpcanary.pro") ||
                        strstr(cmdline, "cn.iyya.vvv") ||
                        strstr(cmdline, "cn.iyya.vv") ||
                        strstr(cmdline, "com.ikooc.mm") ||
                        strstr(cmdline, "com.Pro")) {
                        // 检测到不需要的进程，重启设备
                        std::cout << "检测到不需要的进程，正在重启设备..." << std::endl;
                        system("reboot");  // 执行重启命令
                        exit(0);  // 重启后退出程序
                    }
                }
            }
        }
        closedir(dir);
    }
}

bool isVPNActive() __attribute((__annotate__(("+fla +indbr ^indbr=3 +icall ^icall=3 +indgv ^indgv=3 +cie ^cie=3 +cfe ^cfe=3"))))
    {
        std::ifstream ifconfig("/proc/net/dev");
        std::string line;

        while (std::getline(ifconfig, line)) {
            if (line.find("tun0") != std::string::npos || 
                line.find("tun1") != std::string::npos || 
                line.find("tun2") != std::string::npos || 
                line.find("ppppp0") != std::string::npos || 
                line.find("ppp0") != std::string::npos) {
                exit(0);
                return true; // VPN detected
            }
        }

        return false; // VPN not detected
    }

    static void stopApplication(const std::string& appName) {
        std::cout << "Stopping application: " << appName << std::endl;
    }

bool CheckIptablesRedirection() __attribute((__annotate__(("+fla +indbr ^indbr=3 +icall ^icall=3 +indgv ^indgv=3 +cie ^cie=3 +cfe ^cfe=3"))))
{
  // 执行 `iptables -t nat -L PREROUTING` 命令并读取输出
  const char *command = "iptables -t nat -L PREROUTING";
  FILE *pipe = popen(command, "r");
  if (!pipe) {
    std::cerr << "Failed to run iptables command." << std::endl;
    return false;
  }

  char buffer[128];
  bool redirectionDetected = false;

  while (fgets(buffer, sizeof(buffer), pipe) != nullptr) {
    // 检查是否有重定向规则的迹象
    if (strstr(buffer, "REDIRECT") != nullptr) {
      redirectionDetected = true;
      break;
    }
  }

  pclose(pipe);
  return redirectionDetected;
}

// 反调试：检测TracerPid
bool isDebuggerAttached() {
    std::ifstream statusFile("/proc/self/status");
    std::string line;
    while (std::getline(statusFile, line)) {
        if (line.find("TracerPid:") == 0) {
            int tracerPid = std::stoi(line.substr(10));
            return tracerPid != 0;
        }
    }
    return false;
}

// 反调试：时间差检测
void antiDebugging() {
    struct timeval start, end;
    gettimeofday(&start, NULL);
    // 模拟一些操作
    for (int i = 0; i < 1000000; ++i) {}
    gettimeofday(&end, NULL);
    long seconds = end.tv_sec - start.tv_sec;
    long microseconds = end.tv_usec - start.tv_usec;
    long elapsed = seconds * 1000000 + microseconds;

    if (elapsed > 100000) {  // 假设正常执行时间应小于100ms
        std::cerr << "Debugger detected!" << std::endl;
        exit(EXIT_FAILURE);
    }
}

#include <fstream>
#include <sstream>
#include <iomanip>
#include <array>
#include <cstdint>

class SHA256 {
public:
    SHA256() { reset(); }

    void update(const uint8_t* data, size_t length) {
        for (size_t i = 0; i < length; i++) {
            m_data[m_blocklen++] = data[i];
            if (m_blocklen == 64) {
                transform();
                m_bitlen += 512;
                m_blocklen = 0;
            }
        }
    }

    std::array<uint8_t, 32> digest() {
        std::array<uint8_t, 32> hash;
        finish();
        for (size_t i = 0; i < 4; i++) {
            for (size_t j = 0; j < 8; j++) {
                hash[i + (j * 4)] = (m_state[j] >> (24 - i * 8)) & 0x000000ff;
            }
        }
        return hash;
    }

private:
    void reset() {
        m_state[0] = 0x6a09e667;
        m_state[1] = 0xbb67ae85;
        m_state[2] = 0x3c6ef372;
        m_state[3] = 0xa54ff53a;
        m_state[4] = 0x510e527f;
        m_state[5] = 0x9b05688c;
        m_state[6] = 0x1f83d9ab;
        m_state[7] = 0x5be0cd19;
        m_bitlen = 0;
        m_blocklen = 0;
    }

    void transform() {
        uint32_t maj, xorA, ch, xorE, sum, newA, newE, m[64];
        uint32_t state[8];

        for (uint8_t i = 0, j = 0; i < 16; i++, j += 4) {
            m[i] = (m_data[j] << 24) | (m_data[j + 1] << 16) | (m_data[j + 2] << 8) | (m_data[j + 3]);
        }

        for (uint8_t k = 16; k < 64; k++) {
            m[k] = sig1(m[k - 2]) + m[k - 7] + sig0(m[k - 15]) + m[k - 16];
        }

        for (uint8_t i = 0; i < 8; i++) {
            state[i] = m_state[i];
        }

        for (uint8_t i = 0; i < 64; i++) {
            maj = majority(state[0], state[1], state[2]);
            xorA = rotateRight(state[0], 2) ^ rotateRight(state[0], 13) ^ rotateRight(state[0], 22);
            ch = choose(state[4], state[5], state[6]);
            xorE = rotateRight(state[4], 6) ^ rotateRight(state[4], 11) ^ rotateRight(state[4], 25);
            sum = m[i] + K[i] + state[7] + ch + xorE;
            newA = xorA + maj + sum;
            newE = state[3] + sum;

            state[7] = state[6];
            state[6] = state[5];
            state[5] = state[4];
            state[4] = newE;
            state[3] = state[2];
            state[2] = state[1];
            state[1] = state[0];
            state[0] = newA;
        }

        for (uint8_t i = 0; i < 8; i++) {
            m_state[i] += state[i];
        }
    }

    void finish() {
        uint64_t i = m_blocklen;
        uint8_t end = m_blocklen < 56 ? 56 : 64;

        m_data[i++] = 0x80;
        while (i < end) {
            m_data[i++] = 0x00;
        }

        if (m_blocklen >= 56) {
            transform();
            memset(m_data, 0, 56);
        }

        m_bitlen += m_blocklen * 8;
        m_data[63] = m_bitlen;
        m_data[62] = m_bitlen >> 8;
        m_data[61] = m_bitlen >> 16;
        m_data[60] = m_bitlen >> 24;
        m_data[59] = m_bitlen >> 32;
        m_data[58] = m_bitlen >> 40;
        m_data[57] = m_bitlen >> 48;
        m_data[56] = m_bitlen >> 56;
        transform();
    }

    uint32_t rotateRight(uint32_t value, uint32_t bits) {
        return (value >> bits) | (value << (32 - bits));
    }

    uint32_t choose(uint32_t e, uint32_t f, uint32_t g) {
        return (e & f) ^ (~e & g);
    }

    uint32_t majority(uint32_t a, uint32_t b, uint32_t c) {
        return (a & (b | c)) | (b & c);
    }

    uint32_t sig0(uint32_t x) {
        return rotateRight(x, 7) ^ rotateRight(x, 18) ^ (x >> 3);
    }

    uint32_t sig1(uint32_t x) {
        return rotateRight(x, 17) ^ rotateRight(x, 19) ^ (x >> 10);
    }

    static const uint32_t K[64];

    uint32_t m_state[8];
    uint64_t m_bitlen;
    uint8_t m_data[64];
    uint8_t m_blocklen;
};

const uint32_t SHA256::K[64] = {
    0x428a2f98, 0x71374491, 0xb5c0fbcf, 0xe9b5dba5, 0x3956c25b, 0x59f111f1, 0x923f82a4, 0xab1c5ed5,
    0xd807aa98, 0x12835b01, 0x243185be, 0x550c7dc3, 0x72be5d74, 0x80deb1fe, 0x9bdc06a7, 0xc19bf174,
    0xe49b69c1, 0xefbe4786, 0x0fc19dc6, 0x240ca1cc, 0x2de92c6f, 0x4a7484aa, 0x5cb0a9dc, 0x76f988da,
    0x983e5152, 0xa831c66d, 0xb00327c8, 0xbf597fc7, 0xc6e00bf3, 0xd5a79147, 0x06ca6351, 0x14292967,
    0x27b70a85, 0x2e1b2138, 0x4d2c6dfc, 0x53380d13, 0x650a7354, 0x766a0abb, 0x81c2c92e, 0x92722c85,
    0xa2bfe8a1, 0xa81a664b, 0xc24b8b70, 0xc76c51a3, 0xd192e819, 0xd6990624, 0xf40e3585, 0x106aa070,
    0x19a4c116, 0x1e376c08, 0x2748774c, 0x34b0bcb5, 0x391c0cb3, 0x4ed8aa4a, 0x5b9cca4f, 0x682e6ff3,
    0x748f82ee, 0x78a5636f, 0x84c87814, 0x8cc70208, 0x90befffa, 0xa4506ceb, 0xbef9a3f7, 0xc67178f2
};

#include <dlfcn.h>
#include <limits.h>
#include <unistd.h>

std::string getExecutablePath() {
    char path[PATH_MAX];
    ssize_t len = readlink("/proc/self/exe", path, sizeof(path) - 1);
    if (len != -1) {
        path[len] = '\0';
        return std::string(path);
    }
    return "";
}

void loadDynamicLibrary() {
    void* handle = dlopen("libsecret.so", RTLD_LAZY);
    if (!handle) {
        return;
    }

    typedef void (*SecretFunction)();
    SecretFunction secretFunc = (SecretFunction) dlsym(handle, "secretFunction");
    if (!secretFunc) {
        dlclose(handle);
        return;
    }

    secretFunc();
    dlclose(handle);
}

// 多线程保护
std::mutex mtx;

void threadFunction() {
    std::lock_guard<std::mutex> lock(mtx);
}

void multiThreadProtection() {
    std::thread t1(threadFunction);
    std::thread t2(threadFunction);
    t1.join();
    t2.join();
}

#include <fstream>
#include <string>

bool isRunningInVM() {
    std::ifstream cpuinfo("/proc/cpuinfo");
    std::string line;
    while (std::getline(cpuinfo, line)) {
        if (line.find("Hardware") != std::string::npos) {
            // 检查硬件信息，判断是否在虚拟机中
            if (line.find("QEMU") != std::string::npos || 
                line.find("KVM") != std::string::npos || 
                line.find("VirtualBox") != std::string::npos) {
                return true; // 检测到虚拟机
            }
        }
    }
    return false; // 未检测到虚拟机
}

void checkEnvironment() {
    if (isRunningInVM()) {
        std::cerr << "Running in VM! Exiting..." << std::endl;
        exit(EXIT_FAILURE);
    }
}
void protectMemory() {
    mlockall(MCL_CURRENT | MCL_FUTURE);  // 锁定内存，防止交换到磁盘
}

#endif  // WCNM_H