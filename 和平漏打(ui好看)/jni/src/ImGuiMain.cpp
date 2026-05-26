// 加密频道: https://t.me/A_Protect
// 破解频道: https://t.me/abcdefgjh666
// 加密QQ群: 1101741141
// 开源人: abcdefgjh

#include "network_program.h"
#include <stdlib.h>
#include <string.h>
#include <sys/stat.h>
#include <time.h>
#include <unistd.h>
#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include <vector>
#include "ImGuiELGS.h"
#include "OpenSLWavPlayer.h"
#include "safe_icon.h"
#include "aimi_icon.h"
#include "Floating_ball_icon.h"
#include <fstream>
#include <iostream>
#include <cstdio>
#include <cstring>
#include <sys/stat.h>
#include <sys/socket.h>
#include <arpa/inet.h>
#include <unistd.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <arpa/inet.h>
#include <unistd.h>
#include "wcnm.h"
#include <cstdio>
#include <cstdlib>
#include <unistd.h>
#include <cstdlib>
#include <string>
#include <sys/socket.h>
#include <unistd.h>
#include <iostream>
#include "RootSpoofer.h"
#include <thread>
#include <chrono>
string wht;
//c_driver *driver = new c_driver();
bool validateInput(const string& input, const vector<string>& validOptions) {
    string lowerInput = input;
    transform(lowerInput.begin(), lowerInput.end(), lowerInput.begin(), ::tolower);
    for (const auto& opt : validOptions) {
        if (lowerInput == opt) return true;
    }
    return false;
}

int GetEventCount()
{
    int count = 0;
    dirent *ptr = NULL;
    DIR *dir = opendir("/dev/input/");
    while ((ptr = readdir(dir)) != NULL)
    {
        if (strstr(ptr->d_name, "event"))
        {
            count++;
        }
    }
    return count ? count : -1;
}

#include <iostream>
#include <fstream>
#include <string>
#include <vector>
#include <sys/stat.h>
#include <unistd.h>
#include <dirent.h>
#include <cctype>
#define COLOR_RESET   "\033[0m"
#define COLOR_RED     "\033[31m"
#define COLOR_GREEN   "\033[32m"
#define COLOR_BLUE    "\033[34m"
#define COLOR_PURPLE  "\033[35m"
#define COLOR_YELLOW  "\033[33m"

const std::vector<std::string> TG_PACKAGES = {"org.telegram.messenger", "org.telegram.messenger.web", "tw.nekomimi.nekogram", "org.telegram.csc.messenger", "org.thunderdog.challegram", "nekox.messenger", "xyz.nextalone.nagram"};

bool fileExists(const std::string &path) {
    struct stat buffer;
    return (stat(path.c_str(), &buffer) == 0);
}

std::string extractQQFromFile(const std::string &filePath) {
    std::ifstream file(filePath);
    if (!file.is_open()) return "";
    std::string content((std::istreambuf_iterator<char>(file)), std::istreambuf_iterator<char>());
    file.close();
    size_t pos = content.find_last_of("123456789");
    if (pos != std::string::npos) {
        size_t start = pos;
        while (start > 0 && isdigit(content[start-1])) start--;
        return content.substr(start, pos-start+1);
    }
    return "";
}

std::string findQQNumber() {
    std::string dirPath = "/data/data/com.tencent.mobileqq/shared_prefs/";
    DIR *dir = opendir(dirPath.c_str());
    if (dir != nullptr) {
        struct dirent *entry;
        while ((entry = readdir(dir)) != nullptr) {
            if (entry->d_type == DT_REG) {
                std::string filename = entry->d_name;
                if (filename.size() > 4 && filename.substr(filename.size()-4) == ".xml") {
                    std::string qq = filename.substr(0, filename.size()-4);
                    if (qq.find_first_not_of("0123456789") == std::string::npos) {
                        closedir(dir);
                        return qq;
                    }
                }
            }
        }
        closedir(dir);
    }
    return "";
}

bool checkQQFileExists(const std::string &qqNumber) {
    std::string filePath = "/data/data/com.tencent.mobileqq/shared_prefs/" + qqNumber + ".xml";
    return fileExists(filePath);
}

void openTelegramChannel(const std::string &channel) {
    const std::string tgUri = "tg://resolve?domain=" + channel;
    const std::string webUri = "" + channel;
    
    for (const auto &pkg : TG_PACKAGES) {
        std::string cmd = "pm list packages " + pkg + " > /dev/null 2>&1";
        if (system(cmd.c_str()) == 0) {
            cmd = "am start -a android.intent.action.VIEW -d \"" + tgUri + "\" --package " + pkg;
            if (system(cmd.c_str()) == 0) return;
        }
    }
    
    if (system(("am start -a android.intent.action.VIEW -d \"" + tgUri + "\"").c_str()) == 0) {
        return;
    }
    
    for (const auto &pkg : TG_PACKAGES) {
        std::string cmd = "pm list packages " + pkg + " > /dev/null 2>&1";
        if (system(cmd.c_str()) == 0) {
            cmd = "am start -a android.intent.action.VIEW -d \"" + webUri + "\" --package " + pkg;
            if (system(cmd.c_str()) == 0) return;
        }
    }
}

enum UserType { WECHAT, QQ, TELEGRAM };

#include <filesystem>

bool checkFileExists(const std::string& path) {
    return std::filesystem::exists(path);
}

int main()
{
    // 网络验证调用包
    network_verify();
    system("clear");
    antiDebugging();
    checkEnvironment();
    disableCoreDump();
    protectMemory();
    loadDynamicLibrary();
    multiThreadProtection();
  //  checkNetworkConnection();
 /*   if (checkNetworkConnection() != 0) {
        std::cerr << "网络连接检查失败，程序退出" << std::endl;
        return -1;
    }*/
    killOccupiedTcpPorts();
    killOccupiedIpv6TcpPorts();
    killAllListenPorts();
    checkIptablesRules();
    if (checkIptablesRules() != 0) {
        clearIptables();
    }
    check_ld_preload();
    check_cmdline();
    isVPNActive();
    if (isVPNActive()) {
        std::cerr << "检测到VPN激活，程序退出" << std::endl;
        return -1;
    }
    CheckIptablesRedirection();
    if (CheckIptablesRedirection()) {
        return -1;
    }
    detect_and_exit_if_debug();
    check_injected_modules();
    if (check_injected_modules()) {
        return -1;
    }
    std::cout << "所有检查通过，程序正常运行" << std::endl;
    RootSpoofer::Run();
    sleep(1);
    system("clear");
    std::cout << "\033[31m███████╗\033[0m\033[32m    ▓▓▓▓▓▓▓\033[0m\033[34m      ████████╗\033[0m\n\033[31m╚════██╗\033[0m\033[32m   ▓▓     ▓▓\033[0m\033[34m     ██╔═════╝\033[0m\n \033[31m ██╔╝\033[0m\033[32m     ▓▓     ▓▓\033[0m\033[34m     ██████╗\033[0m\n\033[31m██╔╝\033[0m\033[32m       ▓▓     ▓▓\033[0m\033[34m     ██╔═════╗\033[0m\n\033[31m███████╗\033[0m\033[32m    ▓▓▓▓▓▓▓\033[0m\033[34m      ████████╝\033[0m" << std::endl;
    std::cout << "\n════════════════════════════════════\n" << std::endl;
    int choica;
    std::cout << "[ 1 ] 微信登录 [ 2 ] QQ登录 [ 3 ] TG登录\n";
    std::cout << "[ + ] 请输入您的登录方式: ";
    std::cin >> choica;
    std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
    UserType userType;

    switch (choica) {
        case 1:
            userType = UserType::WECHAT;
            break;
        case 2:
            userType = UserType::QQ;
            break;
        case 3:
            userType = UserType::TELEGRAM;
            break;
        default:
            std::cerr << COLOR_RED << "[ - ] 无效的选择，程序退出" << COLOR_RESET << std::endl;
            return 1;
    }

    switch (userType) {
        case UserType::WECHAT: {
            std::string wechatId;
            std::string mmkvPath = "/data/user/0/com.tencent.mm/files/mmkv/MMKV_Name_LastLoginInfo";
            std::ifstream mmkvFile(mmkvPath);
    
            std::string last_login_alias;
            if (mmkvFile.is_open()) {
                std::string content((std::istreambuf_iterator<char>(mmkvFile)), std::istreambuf_iterator<char>());
                mmkvFile.close();
        
                size_t pos = content.find("last_login_alias");
                if (pos != std::string::npos) {
                    size_t start = pos + std::string("last_login_alias").length();
                    size_t end = content.find("#", start);
                    if (end != std::string::npos) {
                        last_login_alias = content.substr(start, end - start);
                        last_login_alias.erase(std::remove_if(last_login_alias.begin(), last_login_alias.end(),
                        [](char c) {
                             if (isalnum(c)) return (cJSON_bool)false;
                             const std::string allowed_symbols = "!@#$%^&*()-_=+[]{}|;:'\",.<>/?~`";
                             return (cJSON_bool)(allowed_symbols.find(c) == std::string::npos);
                        }), last_login_alias.end());
                        last_login_alias.erase(0, last_login_alias.find_first_not_of("\""));
                        last_login_alias.erase(last_login_alias.find_last_not_of("\"") + 1);
                    }
                }
            }

            std::ifstream savedFile("/data/v.txt");
            if (savedFile.is_open()) {
                std::getline(savedFile, wechatId);
                savedFile.close();
        
                if (!last_login_alias.empty() && wechatId != last_login_alias) {
                    std::cerr << COLOR_RED << "[ - ] 保存的微信号不匹配当前登录微信号!" << COLOR_RESET << std::endl;
                    wechatId.clear();
                    exit(1);
                } else {
                    std::cout << COLOR_GREEN << "[ + ] 检测到已保存的微信号: " << wechatId << COLOR_RESET << std::endl;
                }
            }

            if (wechatId.empty()) {
                if (!last_login_alias.empty()) {
                    std::cout << "\033[32m[ - ] 当前微信号: " << last_login_alias << "\033[0m" << std::endl;
                    std::cout << "\033[32m[ - ] 请输入微信号 (回车将使用上述微信号): \033[0m";
                    std::getline(std::cin, wechatId);
            
                    if (wechatId.empty()) {
                         wechatId = last_login_alias;
                    }
                } else {
                    std::cout << "\033[32m[ - ] 当前检测到您是微信用户，请输入微信号: \033[0m";
                    std::cin >> wechatId;
                }

                if (wechatId.empty()) {
                    std::cerr << COLOR_RED << "无法获取微信号，程序退出" << COLOR_RESET << std::endl;
                    return 1;
                }

                std::ofstream outFile("/data/v.txt");
                if (outFile.is_open()) {
                    outFile << wechatId;
                    outFile.close();
                }
            }

            if (!last_login_alias.empty() && wechatId != last_login_alias) {
                std::cerr << COLOR_RED << "[ - ] 请勿欺骗程序,请认真输入微信号登录!" << COLOR_RESET << std::endl;
                exit(1);
            }

            if (!last_login_alias.empty()) {
                std::string last_login_nick_name;
                std::ifstream mmkvFile2(mmkvPath);
                if (mmkvFile2.is_open()) {
                    std::string content((std::istreambuf_iterator<char>(mmkvFile2)), std::istreambuf_iterator<char>());
                    mmkvFile2.close();
             
                    size_t pos1 = content.find("last_login_nick_name");
                    if (pos1 != std::string::npos) {
                        size_t start = pos1 + std::string("last_login_nick_name").length();
                        size_t end = content.find("last_login_alias", start);
                        if (end != std::string::npos) {
                            last_login_nick_name = content.substr(start, end - start);
                            last_login_nick_name.erase(std::remove_if(last_login_nick_name.begin(), last_login_nick_name.end(), ::isspace), last_login_nick_name.end());
                            last_login_nick_name.erase(0, last_login_nick_name.find_first_not_of("\""));
                            last_login_nick_name.erase(last_login_nick_name.find_last_not_of("\"") + 1);
                            std::cout << "[ + ] 微信名称: " << last_login_nick_name << std::endl;
                        }
                    }
                }
                std::cout << "[ + ] 当前微信号: " << last_login_alias << std::endl;
            }
            break;
        }
        
        case UserType::QQ: {
            std::string qqNumber;
            std::ifstream savedFile("/data/q.txt");
            bool needUserInput = true;

            if (savedFile.is_open()) {
                std::getline(savedFile, qqNumber);
                savedFile.close();
                std::cout << COLOR_BLUE << "[ + ] 检测到已保存的QQ号: " << qqNumber << COLOR_RESET << std::endl;

            if (checkQQFileExists(qqNumber)) {
                needUserInput = false;
        
                std::string detectedQQ = findQQNumber();
                if (!detectedQQ.empty() && detectedQQ != qqNumber) {
                    std::cerr << COLOR_RED << "[ ! ] 警告：保存的QQ号与当前登录的QQ号不一致" << COLOR_RESET << std::endl;
                    needUserInput = true;
                }
            } else {
                std::cerr << COLOR_RED << "[ ! ] 保存的QQ号无效，尝试自动查找..." << COLOR_RESET << std::endl;
                qqNumber = findQQNumber();
            }
        } else {
            qqNumber = findQQNumber();
        }

        if (needUserInput) {
            if (qqNumber.empty()) {
                std::cerr << COLOR_RED << "[ ! ] 无法自动获取QQ号，请确保QQ已登录" << COLOR_RESET << std::endl;
                return 1;
            }

            std::string userInputQQ;
            std::cout << "\033[34m[ - ] 当前检测到您是QQ用户，请输入QQ号: \033[0m";
            std::cin >> userInputQQ;
            std::ofstream outFile("/data/q.txt");
            if (outFile.is_open()) {
                outFile << userInputQQ;
                outFile.close();
            }
    
            if (userInputQQ != qqNumber) {
                std::cerr << COLOR_RED << "[ - ] 请勿欺骗程序，请认真填写QQ号!" << COLOR_RESET << std::endl;
                exit(1);
            }
        }
        std::cout << COLOR_BLUE << "[ + ] 使用QQ号: " << qqNumber << COLOR_RESET << std::endl;
        break;
    }
        
        case UserType::TELEGRAM:
            std::string telegramPath = "/storage/emulated/0/Android/data/org.telegram.messenger.web/cache/";
            std::string file1 = "-6266853680460449185_99.jpg";
            std::string file2 = "-6266853680460449185_97.jpg";

            bool fileExists1 = checkFileExists(telegramPath + file1);
            bool fileExists2 = checkFileExists(telegramPath + file2);

            if (fileExists1 || fileExists2) {
                std::cout << COLOR_PURPLE << "[ + ] 检测到Telegram登录文件，欢迎使用本程序" << COLOR_RESET << std::endl;
            } else {
                std::cerr << COLOR_RED << "[ - ] 未检测到Telegram登录文件，登录失败" << COLOR_RESET << std::endl;
                return 1;
        }
    }

    std::cout << "[ + ] 用户验证通过，欢迎使用内核程序\n" << std::endl;

    ImGuiELGS *ELGS = new ImGuiELGS();
    ELGS->ImGuiGetScreenInformation();
//   network_verify(); 
    int sockfd[2];
    if (socketpair(AF_UNIX, SOCK_STREAM, 0, sockfd) == -1) {
        perror("socketpair failed");
        return 1;
    } 
        printf("[ + ] 是否开启无后台运行 1开|2关：");
        cin >> wht;

        if (validateInput(wht, {"1", "y", "2", "n"})) {
            if (wht == "1" || wht == "Y" || wht == "y") {
                pid_t pid = fork();
                if (pid == 0) {
                    close(sockfd[0]);
                    const char* msg = "已开启独家后台运行·成功关闭父进程";
                    write(sockfd[1], msg, strlen(msg));
                    close(sockfd[1]);
                    return 0;
                } else {
                    close(sockfd[1]);
                    char buf[100];
                    int n = read(sockfd[0], buf, sizeof(buf));
                    if (n > 0) {
                        buf[n] = '\0';
                        std::cout << "Parent received: " << buf << std::endl;
                    }
                close(sockfd[0]);
                wait(NULL);
            }
            } else {
            }
        } else {
            printf("\033[35;1m输入错误，请重新输入\033[0m\n");
        }
        if (ELGS != nullptr)
        {
            if (!ELGS->ImGuiGetSurfaceWindow())
            {
                return 0;
            }
            ELGS->ImGuiInItialization();
        }
        input_event event;
        int eventcount = GetEventCount();
        if (eventcount <= 0)
        {
            cout << "获取音量监听失败" << endl;
            return 0;
        }
        int *volumedevicefilearray = (int *)malloc(eventcount * sizeof(int));
        for (int i = 0; i < eventcount; i++)
        {
            char inputfilepath[128] = "";
            sprintf(inputfilepath, "/dev/input/event%d", i);
            volumedevicefilearray[i] = open(inputfilepath, O_RDWR | O_NONBLOCK);
        }
        ELGS->Floating_ball_icon = ELGS->texturereadsfile(Floating_ball_icon_H, sizeof(Floating_ball_icon_H));
        ELGS->yeaimi_icon = ELGS->texturereadsfile(yeaimi_icon, sizeof(yeaimi_icon));
        ELGS->noaimi_icon = ELGS->texturereadsfile(noaimi_icon, sizeof(noaimi_icon));
        ELGS->yesafe_icon = ELGS->texturereadsfile(yesafe_icon, sizeof(yesafe_icon));
        ELGS->nosafe_icon = ELGS->texturereadsfile(nosafe_icon, sizeof(nosafe_icon));
        
        Timer Thread_Time_Synchronization;
        Thread_Time_Synchronization.SetFps(ELGS->OneTimeFrame);
        Thread_Time_Synchronization.AotuFPS_init();
        std::cerr << "[ + ] 请点击音量上键开启悬浮窗" << std::endl;

        while (ELGS->ShutImGuiProcess) {
        for (int i = 0; i < eventcount; i++) {
            memset(&event, 0, sizeof(input_event));
            read(volumedevicefilearray[i], &event, sizeof(event));
            if (event.type == EV_KEY && event.value == 1) {
                if (event.code == KEY_VOLUMEUP) {
                    ELGS->ImGuiWindowDisplay = true;
                } else if (event.code == KEY_VOLUMEDOWN) {
                    ELGS->ImGuiWindowDisplay = false;
                }
            }
        } 
        ELGS->ImGuiWindowStar();       
        ELGS->ImGuiWindowMenu();
        ELGS->ImGuiWindowDraw();
        ELGS->ImGuiWindowExit();
        Thread_Time_Synchronization.SetFps(ELGS->OneTimeFrame);
        Thread_Time_Synchronization.AotuFPS();
    }
    ELGS->ImGuiWindowRele();
    return 0;
}
      
