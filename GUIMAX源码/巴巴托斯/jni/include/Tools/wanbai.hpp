// 加密频道: https://t.me/A_Protect
// 破解频道: https://t.me/abcdefgjh666
// 加密QQ群: 1101741141
// 开源人: abcdefgjh

#include <iostream>
#include <fstream>
#include <sstream>
#include <vector>
#include <string>
#include <cstring>
#include <fcntl.h>
#include <unistd.h>
#include <sys/ioctl.h>
#include <sys/utsname.h>
#include <stdlib.h>

using namespace std;
char output[200];
//微笑开源TG:@weixiaosmile
class CDriver {
private:
    int fd;
    int has_upper = 0;
	int has_lower = 0;
	int has_symbol = 0;
	int has_digit = 0;
    pid_t pid;

    typedef struct _COPY_MEMORY {
        pid_t pid;
        uintptr_t addr;
        void* buffer;
        size_t size;
    } COPY_MEMORY, *PCOPY_MEMORY;

    typedef struct _MODULE_BASE {
        pid_t pid;
        char* name;
        uintptr_t base;
    } MODULE_BASE, *PMODULE_BASE;

    enum OPERATIONS {
        OP_INIT_KEY = 0x800,
        OP_READ_MEM = 0x801,
        OP_WRITE_MEM = 0x802,
        OP_MODULE_BASE = 0x803,
    };
	
        char* driver_path() {	
        ifstream procMiscFile("/proc/misc");
        if (!procMiscFile.is_open()) {
            cout << "[-] 方案一失败.\n[+] 开始尝试方案二." << endl;
            return nullptr;
        }

        string line;
        getline(procMiscFile, line); // 读取第一行
        procMiscFile.close();

        istringstream iss(line);
        string deviceNumber, deviceName;
        iss >> deviceNumber >> deviceName;

		if (deviceName == "usb_accessory") {
			cout << "[-] 方案一失败\n[+] 开始尝试方案二." << endl;
            return nullptr;
		}
		
        string DevName = "/dev/";
        DevName += deviceName;

        return strdup(DevName.c_str());
    }
    int symbol_file(const char *filename) {
    int length = strlen(filename);
    
    for (int i = 0; i < length; i++) {
        if (isupper(filename[i])) {
            has_upper = 1;
        } else if (islower(filename[i])) {
            has_lower = 1;
        } else if (ispunct(filename[i])) {
            has_symbol = 1;
        } else if (isdigit(filename[i])) {
            has_digit = 1;
        }
    }

    return has_upper && has_lower && !has_symbol && !has_digit;
}

char* execCom(const char* shell)
{
    FILE *fp = popen(shell, "r");

    if (fp == NULL)
    {
        perror("popen failed");
        return NULL;
    }

    char buffer[256];
    char *result = (char *)malloc(1000); // allocate memory for the result string
    result[0] = '\0';                  // initialize as an empty string

    // Read and append output of the first command to result
    while (fgets(buffer, sizeof(buffer), fp) != NULL)
    {
        strcat(result, buffer);
    }
    pclose(fp);
    return result;
}

// 修复createDriverNode和removeDeviceNode函数
void createDriverNode(char *path, int major_number, int minor_number)
{
    std::string command = "mknod " + std::string(path) + " c " + std::to_string(major_number) + " " + std::to_string(minor_number);
    system(command.c_str());
    //printf("[-] 创建 %s，主设备号：%d，次设备号：%d", path, major_number, minor_number);
}

// 删除驱动节点
// 新的函数，用于删除设备节点
void removeDeviceNode(char* path) {
        // printf("%s\n",path);
        if (unlink(path) == 0) {
          //  printf("[+] 已删除设备节点");
             // cerr << "已删除设备节点：" << devicePath << endl;
        } else {
            printf("[-] 删除设备节点时发生错误\n");
            exit(0);
             // perror("删除设备节点时发生错误");
        }
}



public:
    CDriver() : fd(-1), pid(0) {
        printf("[+] 开始检测驱动[预计时间15s]\n");
		char* deviceName = driver_path();
        fd = open(deviceName, O_RDWR);
		if (fd <= 0) {
            char *output = execCom("ls -l /proc/*/exe 2>/dev/null | grep -E \"/data/[a-z]{6} \\(deleted\\)\"");
        char filePath[256];
        char pid[56];
        if (output != NULL) {
        //printf("\n\n调试输出:\n%s\n", output);
        char *procStart = strstr(output, "/proc/");

        // Extracting process ID
        char *pidStart = procStart + 6; // Move to the position after "/proc/"
        char *pidEnd = strchr(pidStart, '/');

        strncpy(pid, pidStart, pidEnd - pidStart);
        pid[pidEnd - pidStart] = '\0';
        
        char *arrowStart = strstr(output, "->");
        // Extracting file path
        char *start = arrowStart + 3; // Move to the position after "->"
        char *end = strchr(output, '(') - 1; // Find the position before '('
        strncpy(filePath, start, end - start + 1);
        filePath[end - start] = '\0';

        // Replace "data" with "dev" in filePath
        char *replacePtr = strstr(filePath, "data");
        if (replacePtr != NULL) {
            memmove(replacePtr + 2, replacePtr + 3, strlen(replacePtr + 3) + 1);
            memmove(replacePtr, "dev", strlen("dev"));
        }
        // Print the results
        // printf("Driver Path: %s\n", filePath);
        } else {
            printf("Error executing scripts.\n");
        }
        
        char cmd[256];
        // Construct the command to get fdInfo using the extracted pid
        sprintf(cmd, "ls -al -L /proc/%s/fd/3", pid);
        // Execute the command and get fdInfo
        char *fdInfo = execCom(cmd);
        int major_number, minor_number;
        sscanf(fdInfo, "%*s %*d %*s %*s %d, %d", &major_number, &minor_number);
        
        if (filePath!="\0") {
            // std::cout << "创建 /dev/" << driverInfo.deviceID << std::endl;
            printf("[+] 已检测到驱动~o(〃'▽'〃)o\n驱动路径:%s\n",filePath);
            createDriverNode(filePath, major_number, minor_number);
            sleep(1);
            fd = open(filePath, O_RDWR); // Use c_str() to get a C-style string
            // printf("%d",fd);
            if (fd == -1) {
                
                //printf("\n[+] 驱动链接启动\n");
                removeDeviceNode(filePath);
                
            } else {
                //printf("\n[+] 驱动已经启动\n");
                removeDeviceNode(filePath);
            }
            
        }
        }else{
        printf("[+] 已检测到驱动~o(〃'▽'〃)o\n驱动路径:%s\n",deviceName);
        }
    }

    ~CDriver() {
        if (fd > 0)
            close(fd);
    }

    void initialize(pid_t pid) {
        this->pid = pid;
    }

    bool initKey(const char* key) {
        if (ioctl(fd, OP_INIT_KEY, key) != 0) {
            return false;
        }
        return true;
    }

    bool 读取指针(uintptr_t addr, void* buffer, size_t size) {
        COPY_MEMORY cm;
        cm.pid = this->pid;
        cm.addr = addr;
        cm.buffer = buffer;
        cm.size = size;

        if (ioctl(fd, OP_READ_MEM, &cm) != 0) {
            return false;
        }
        return true;
    }

    bool write(uintptr_t addr, void* buffer, size_t size) {
        COPY_MEMORY cm;
        cm.pid = this->pid;
        cm.addr = addr;
        cm.buffer = buffer;
        cm.size = size;

        if (ioctl(fd, OP_WRITE_MEM, &cm) != 0) {
            return false;
        }
        return true;
    }

    template <typename T>
    T 读取指针(uintptr_t addr) {
        T res;
        if (this->读取指针(addr, &res, sizeof(T)))
            return res;
        return {};
    }

    template <typename T>
    bool write(uintptr_t addr, T value) {
        return this->write(addr, &value, sizeof(T));
    }
    uintptr_t getModuleBase(const char* name) {
        MODULE_BASE mb;
        mb.pid = this->pid;
        mb.name = strdup(name);

        if (ioctl(fd, OP_MODULE_BASE, &mb) != 0) {
            free(mb.name);
            return 0;
        }
		
        uintptr_t base = mb.base;
        free(mb.name);
        return base;
    }
};

static CDriver* 落叶 = new CDriver();
