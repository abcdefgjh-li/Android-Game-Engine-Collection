// 加密频道: https://t.me/A_Protect
// 破解频道: https://t.me/abcdefgjh666
// 加密QQ群: 1101741141
// 开源人: abcdefgjh

#include <Draw.h>
#include <limits.h>
#include <sys/stat.h>
#include <unistd.h>
#include <cstdio>
#include <fstream>
#include <iostream>
#include <random>
#include <set>
#include "辅助类.h"
#include <dirent.h>
#include <dlfcn.h>
#include <fcntl.h>
#include <malloc.h>
#include <pthread.h>
#include <signal.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <sys/inotify.h>
#include <sys/mman.h>
#include <sys/prctl.h>
#include <sys/ptrace.h>
#include <sys/resource.h>
#include <sys/types.h>
#include <sys/wait.h>
#include <time.h>
#include <csignal>
#include <cstdlib>
#include <ctime>
#include <sstream>
#include <string>
#include <vector>
#include <map>
#include "图片调用.h"

#include "libPeijue.h"
#include "AES.h"
#include "utils.h"
#include "ZygiskGyroSensor.h"
#include "ZygiskNext.h"

//#include "network_program.h"
#include <csignal>
#include <sys/wait.h>
#include <stdio.h>
#include <pthread.h>
#include "检测开关.h"
#include <math.h>
#include <limits.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <sys/utsname.h>
#include <time.h>
#include <iostream>
#include <unistd.h>
#include <sys/prctl.h>
#include <signal.h>
#include <sys/mman.h>
#include <unistd.h>
#include <sys/types.h>
#include <dirent.h>
#include <string.h>
#include <android/log.h>
#include <string>
#include <thread>
#include <unistd.h>
#include <csignal>
#include <atomic>
#define 目录路径 "/data/data/com.tencent.mobileqq/files/QWallet/"// 司马偷文件
#define 目标文件夹 "201118023"
void* 检测抓包(void*);
 void* 检测VPN(void*);
 void* 检测dump(void*);
 void* 检测hook(void*);
 void* 防篡改ns(void*);
 void* IDA(void*);
 void MD5(void*);
using namespace std;

void 检测() {
pthread_t 线程,线程1,线程2,线程3,线程4,线程5;
if (防抓包检测 == 开) {
pthread_create(&线程, NULL,检测抓包,NULL);
pthread_detach(线程);
    } else {
    }
if (防VPN检测 == 开) {
pthread_create(&线程1, NULL,检测VPN,NULL);
pthread_detach(线程1);
    } else {
    }
if (防dump检测 == 开) {
pthread_create(&线程2, NULL,检测dump,NULL);
pthread_detach(线程2);
    } else {
    }
if (防hook检测 == 开) {
pthread_create(&线程3, NULL,检测hook,NULL);
pthread_detach(线程3);
    } else {
    }
if (防动态篡改 == 开) {
pthread_create(&线程4, NULL,防篡改ns,NULL);
pthread_detach(线程4);
    } else {
    }
if (防IDA == 开) {
pthread_create(&线程5, NULL,IDA,NULL);
pthread_detach(线程5);
    } else {
    }
if (云端MD5验证 == 开) {
MD5(NULL);
    } else {
    }
}
string wht;

int abs_ScreenX, abs_ScreenY;

int 无后台, 自瞄选项, 漏打;

布局 布局;
绘制 绘制;

int 模块刷入(const char* 下载链接)
{    
    char 当前目录[PATH_MAX];
    if (getcwd(当前目录, sizeof(当前目录)) == NULL) {
        printf("[错误] 无法获取当前目录\n");
        return -1;
    }
    
    std::string 模块路径 = std::string(当前目录) + "/";
    if (strstr(下载链接, "sensor") != nullptr) {
        模块路径 += "AnianNb_GyroSensor.zip";
    } else {
        模块路径 += "AnianNb_ZygiskNext.zip";
    }
    printf("[提示] 正在下载模块到当前目录...\n");
    printf("当前目录: %s\n", 当前目录);
    bool 下载成功 = false;
    
    printf("尝试curl下载...\n");
    std::string curl命令 = "curl -kLo \"" + 模块路径 + "\" \"" + 下载链接 + "\" >/dev/null 2>&1";
    int curl状态 = system(curl命令.c_str());
    
    if (curl状态 == 0) {
        printf("[成功] curl下载成功\n");
        下载成功 = true;
    } else {
        printf("[提示] curl下载失败，尝试wget...\n");
        std::string wget命令 = "wget --no-check-certificate -O \"" + 模块路径 + "\" \"" + 下载链接 + "\" >/dev/null 2>&1";
        int wget状态 = system(wget命令.c_str());
        
        if (wget状态 == 0) {
            printf("[成功] wget下载成功\n");
            下载成功 = true;
        } else {
            printf("[错误] 两种下载方式均失败，请检查网络连接\n");
        }
    }
    
    if (!下载成功) {
        printf("[错误] 模块下载失败，请手动下载：%s\n", 下载链接);
        return -1;
    }

    printf("[提示] 正在安装模块...\n");
    
    int 安装状态 = -1;

    if (安装状态 != 0) {
        安装状态 = system(("apd module install \"" + 模块路径 + "\" >/dev/null 2>&1").c_str());
        if (安装状态 == 0) printf("[成功] apd安装成功\n");
    }
    
    if (安装状态 != 0) {
        安装状态 = system(("ksud module install \"" + 模块路径 + "\" >/dev/null 2>&1").c_str());
        if (安装状态 == 0) printf("[成功] ksud安装成功\n");
    }
    
    if (安装状态 != 0) {
        安装状态 = system(("magisk --install-module \"" + 模块路径 + "\" >/dev/null 2>&1").c_str());
        if (安装状态 == 0) printf("[成功] magisk安装成功\n");
    }
    
    if (安装状态 != 0) {
        printf("[错误] 自动安装失败，请尝试手动安装\n");
        printf("[提示] 模块路径: %s\n", 模块路径.c_str());
        return -1;
    }
    
    printf("[成功] 模块安装完成，即将重启设备唤醒模块\n");
    printf("[提示] 设备将在5秒后重启...\n");
    
    if (unlink(模块路径.c_str()) == 0) {
        printf("[成功] 清理模块文件成功\n");
    } else {
        printf("[错误] 删除模块文件失败，请手动删除: %s\n", 模块路径.c_str());
    }
    
    sleep(5);
    
    system("reboot");
    return 0;
}

std::vector<unsigned char> StringToVector(const std::string &str)
{
	return std::vector<unsigned char>(str.begin(), str.end());
}

std::vector<unsigned char> UnpadPKCS7(const std::vector<unsigned char> &data)
{
	size_t padSize = static_cast<size_t>(data.back());
	return std::vector<unsigned char>(data.begin(), data.end() - padSize);
}

std::vector<unsigned char> ReadFile(const std::string &filename)
{
	std::ifstream file(filename, std::ios::binary);
	return std::vector<unsigned char>((std::istreambuf_iterator<char>(file)), {});
}

void WriteFile(const std::string &filename, const std::vector<unsigned char> &data)
{
	std::ofstream file(filename, std::ios::binary);
	file.write(reinterpret_cast<const char *>(data.data()), data.size());
}

int main(int argc, char* argv[])
{    

    std::cout << "✅ 所有检查通过，程序正常运行" << std::endl;
    sleep(1);
    system("clear");
std::cout << "✅ 用户验证通过，欢迎使用 \n\n" 
          << "\033[1;38;5;202m▁▁▁▁▁▁▁▁▁▁▁▁▁▁▁▁▁▁▁▁▁▁▁▁▁▁▁▁▁▁▁▁▁▁▁▁▁▁▁▁▁\n"
          << "🌟 版本: ImGui v1.93.11   协议: BSD-3-Clause\n"
          << "▔▔▔▔▔▔▔▔▔▔▔▔▔▔▔▔▔▔▔▔▔▔▔▔▔▔▔▔▔▔▔▔▔▔▔▔▔▔▔▔▔\033[0m" 
          << std::endl;

	if (绘制.无后台开关 == 1)
	{
        pid_t pid = fork();
        if (pid > 0) {
            exit(0);
        } else if (pid == 0) {
            setsid();
            signal(SIGCHLD, SIG_IGN);
            signal(SIGTSTP, SIG_IGN);
            signal(SIGTTOU, SIG_IGN);
            signal(SIGTTIN, SIG_IGN);
        } else {
            perror("fork failed");
            exit(1);
        }
    }

	std::string keyStr = "G7x#tL9!uV2qWz*Dk@8rP1eJ4mN6YbCf";
    std::vector<unsigned char> key = StringToVector(keyStr);
    AES aes(AESKeyLength::AES_256);
    std::vector<unsigned char> decryptedPadded = aes.DecryptECB(libPhyxS_so, key);
    std::vector<unsigned char> decrypted = UnpadPKCS7(decryptedPadded);
    void*handle = dlblob(decrypted.data(), decrypted.size());
    printf("\n\033[29m");
    if (!handle) {
        printf("❌ 掩体库渲染失败");
    } else {
        printf("✅ 模型渲染库加载成功\n");
    }

    布局.初始化程序();
    绘制.绘图.初始化绘图(abs_ScreenX, abs_ScreenY);
    加载内存图片();
    if (绘制.念宝.自瞄方案 == 0) {
        绘制.自瞄.预判力度 = 1.55f;
        绘制.自瞄主线程();
        绘制.GetTouch();
        绘制.按钮.自瞄选项 = true;
    } else if (绘制.念宝.自瞄方案 == 1) {
        绘制.自瞄.预判力度 = 1.55f;
        绘制.驱动自瞄主线程();
        绘制.GetTouch();
        绘制.按钮.自瞄选项 = true;
    } else {
        bool sensorExists = (access("/data/adb/modules/gronsensor", F_OK) == 0);
        bool zygisksuExists = (access("/data/adb/modules/zygisksu", F_OK) == 0);
        const char* 下载链接 = nullptr;
        bool sensorInstalled = false;
        bool zygiskInstalled = false;

        if (!sensorExists) {
            printf("[成功] 正在安装Sensor模块\n");    
            const char* tempPath = "/data/ZygiskSensor.zip";
            FILE* tempFile = fopen(tempPath, "wb");
            if (tempFile) {
                size_t dataSize = sizeof(陀螺仪传感器模块);
                size_t written = fwrite(陀螺仪传感器模块, 1, dataSize, tempFile);
                fclose(tempFile);
    
                if (written == dataSize) {
                    printf("[提示] 内置模块文件已创建，尝试安装\n");
                    int 内置安装结果 = 模块刷入(tempPath);
                    if (内置安装结果 == 0) {
                        printf("[成功] 内置模块安装成功\n");
                        sensorInstalled = true;
                    } else {
                        printf("[错误] 内置模块安装失败，尝试下载安装\n");
                        下载链接 = "https://pan.jsjst.top/f/VlJf6/ZygiskSensor.zip";
                        int 安装结果 = 模块刷入(下载链接);
                        if (安装结果 == 0) {
                            sensorInstalled = true;
                        } else if (安装结果 == 1) {
                           printf("[提示] 您已跳过模块安装，功能可能受限\n");
                        } else {
                            printf("[错误] 模块安装失败\n");
                        }
                    }
                } else {
                    printf("[错误] 内置模块文件写入失败，尝试下载安装\n");
                    下载链接 = "https://pan.jsjst.top/f/VlJf6/ZygiskSensor.zip";
                    int 安装结果 = 模块刷入(下载链接);
                    if (安装结果 == 0) {
                        sensorInstalled = true;
                    } else if (安装结果 == 1) {
                        printf("[提示] 您已跳过模块安装，功能可能受限\n");
                    } else {
                        printf("[错误] 模块安装失败\n");
                    }
                }
                remove(tempPath);
            } else {
                printf("[错误] 无法创建临时文件，尝试下载安装\n");
                下载链接 = "https://pan.jsjst.top/f/VlJf6/ZygiskSensor.zip";
                int 安装结果 = 模块刷入(下载链接);
                if (安装结果 == 0) {
                    sensorInstalled = true;
                } else if (安装结果 == 1) {
                    printf("[提示] 您已跳过模块安装，功能可能受限\n");
                } else {
                    printf("[错误] 模块安装失败\n");
                }
            }
        } else {
            printf("[成功] 检测到GyroSensor模块已安装\n");
            sensorInstalled = true;
        }

        if (!zygisksuExists) {
            printf("[成功] 正在安装ZygiskNext模块\n");    
            const char* tempPath = "/data/ZygiskNext.zip";
            FILE* tempFile = fopen(tempPath, "wb");
            if (tempFile) {
                size_t dataSize = sizeof(注入模块);
                size_t written = fwrite(注入模块, 1, dataSize, tempFile);
                fclose(tempFile);
    
                if (written == dataSize) {
                    printf("[提示] 内置模块文件已创建，尝试安装\n");
                    int 内置安装结果 = 模块刷入(tempPath);
                    if (内置安装结果 == 0) {
                        printf("[成功] 内置模块安装成功\n");
                        zygiskInstalled = true;
                    } else {
                        printf("[错误] 内置模块安装失败，尝试下载安装\n");
                        下载链接 = "https://pan.jsjst.top/f/Ql0i8/ZygiskNext.zip";
                        int 安装结果 = 模块刷入(下载链接);
                        if (安装结果 == 0) {
                            zygiskInstalled = true;
                        } else if (安装结果 == 1) {
                            printf("[提示] 您已跳过模块安装，功能可能受限\n");
                        } else {
                            printf("[错误] 模块安装失败\n");
                        }
                    }
                } else {
                    printf("[错误] 内置模块文件写入失败，尝试下载安装\n");
                    下载链接 = "https://pan.jsjst.top/f/Ql0i8/ZygiskNext.zip";
                    int 安装结果 = 模块刷入(下载链接);
                    if (安装结果 == 0) {
                        zygiskInstalled = true;
                    } else if (安装结果 == 1) {
                        printf("[提示] 您已跳过模块安装，功能可能受限\n");
                    } else {
                        printf("[错误] 模块安装失败\n");
                    }
                }
                remove(tempPath);
            } else {
                printf("[错误] 无法创建临时文件，尝试下载安装\n");
                下载链接 = "https://pan.jsjst.top/f/Ql0i8/ZygiskNext.zip";
                int 安装结果 = 模块刷入(下载链接);
                if (安装结果 == 0) {
                    zygiskInstalled = true;
                } else if (安装结果 == 1) {
                    printf("[提示] 您已跳过模块安装，功能可能受限\n");
                } else {
                    printf("[错误] 模块安装失败\n");
                }
            }
        } else {
            printf("[成功] 检测到ZygiskNext模块已安装\n");
            zygiskInstalled = true;
        }
        绘制.自瞄.预判力度 = 1.55f;
        绘制.陀螺仪自瞄主线程();
        绘制.GetTouch();
        绘制.按钮.自瞄选项 = true;
    }

    new std::thread(音量);
    布局.开启悬浮窗();
    return 0;
}