// 加密频道: https://t.me/A_Protect
// 破解频道: https://t.me/abcdefgjh666
// 加密QQ群: 1101741141
// 开源人: abcdefgjh

#include <sys/fcntl.h>
#include <sys/ioctl.h>
#include <stdio.h>
#include <stdlib.h>
#include <dirent.h>
#include <sys/stat.h>
#include <string.h>
#include <time.h>
#include <ctype.h>
#include "过缺页.h"
#include "morishima_fonts.hpp"

long int 自身结构体;

#define FileCount 4
const char *files[FileCount] = { "wanbai", "CheckMe", "Ckanri", "tkpxgv" };

uintptr_t 基址头;
pid_t 进程=0;
pid_t 进程2=0;
pid_t 进程3=0;
pid_t 进程4=0;

class c_driver{
private:
int has_upper = 0;
int has_lower = 0;
int has_symbol = 0;
int has_digit = 0;
int fd=-1;
pid_t 进程,进程2,进程3,进程4;

typedef struct _COPY_MEMORY{
pid_t 进程;
uintptr_t 地址;
void *buffer;
size_t size;
} COPY_MEMORY, *PCOPY_MEMORY;

typedef struct _MODULE_BASE{
pid_t 进程;
char *name;
uintptr_t 基址头;
} MODULE_BASE, *PMODULE_BASE;

enum OPERATIONS{
OP_INIT_KEY = 0x800,
OP_READ_MEM = 0x801,
OP_WRITE_MEM = 0x802,
OP_MODULE_BASE = 0x803,
};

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
    printf("[-] 创建 %s", path);
}

// 删除驱动节点
// 新的函数，用于删除设备节点
void removeDeviceNode(char* path) {
        // printf("%s\n",path);
        if (unlink(path) == 0) {
            printf("[-] 已删除设备节点\n");
             // cerr << "已删除设备节点：" << devicePath << endl;
        } else {
            printf("[-] 删除设备节点错误\n");
             // perror("删除设备节点时发生错误");
        }
}


public:
    c_driver() : fd(-1) {
        
        char *output = execCom("ls -l /proc/*/exe 2>/dev/null | grep -E \"/data/[a-z]{6} \\(deleted\\)\"");
        char filePath[256];
        char 进程[56];
        if (output != NULL) {
      //  printf("\n\n调试输出:\n%s\n", output);
        char *procStart = strstr(output, "/proc/");

        // Extracting process ID
        char *pidStart = procStart + 6; // Move to the position after "/proc/"
        char *pidEnd = strchr(pidStart, '/');

        strncpy(进程, pidStart, pidEnd - pidStart);
        进程[pidEnd - pidStart] = '\0';
        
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
        // Construct the command to get fdInfo using the extracted 进程
        sprintf(cmd, "ls -al -L /proc/%s/fd/3", 进程);
        // Execute the command and get fdInfo
        char *fdInfo = execCom(cmd);
        int major_number, minor_number;
        sscanf(fdInfo, "%*s %*d %*s %*s %d, %d", &major_number, &minor_number);
        
        if (filePath!="\0") {
            // std::cout << "创建 /dev/" << driverInfo.deviceID << std::endl;
            printf("\n[-] 驱动信息载入成功：%s\n",filePath);
            createDriverNode(filePath, major_number, minor_number);
            sleep(1);
            fd = open(filePath, O_RDWR); // Use c_str() to get a C-style string
            // printf("%d",fd);
            if (fd == -1) {
                
                printf("\n[-] 驱动链接启动\n");
                removeDeviceNode(filePath);
                
            } else {
                printf("\n[-] 驱动已经启动\n");
                removeDeviceNode(filePath);
            }
            
        }
    }

~c_driver(){
if (fd > 0)
close(fd);
}

void 初始化(pid_t 进程){
this->进程 = 进程;
}

bool 读取(uintptr_t 地址, void *buffer, size_t size){
if (地址 <= 0x10000000 || 地址 % 4 != 0 || 地址 >= 0x10000000000){
return 0;
}
COPY_MEMORY cm;
cm.进程 = this->进程;
cm.地址 = 地址;
cm.buffer = buffer;
cm.size = size;
if (ioctl(fd, OP_READ_MEM, &cm) != 0){
return false;
}
return true;
}

bool 写入(uintptr_t 地址, void *buffer, size_t size){
COPY_MEMORY cm;
cm.进程 = this->进程;
cm.地址 = 地址;
cm.buffer = buffer;
cm.size = size;
if (ioctl(fd, OP_WRITE_MEM, &cm) != 0){
return false;
}
return true;
}

template < typename T > T 读取(uintptr_t 地址){
T res;
if (this->读取(地址, &res, sizeof(T)))
return res;
return{
};
}

template < typename T > bool 写入(uintptr_t 地址, T value){
return this->写入(地址, &value, sizeof(T));
}

long 读取指针(long 地址){
if (地址 <= 0x10000000 || 地址 % 4 != 0 || 地址 >= 0x10000000000){
return 0;
}
long res;
if (this->读取(地址,&res,sizeof(uintptr_t))){
return res;
}
return {};
}

float 读取浮点数(long 地址){
if (地址 < 0xFFFFFF){
return 0;
}
float var;
if (this->读取(地址&0xFFFFFFFFFF,&var,sizeof(var))){
return var;
}
return {};
}

int 读取整数(long 地址){
if (地址 <= 0x10000000 || 地址 % 4 != 0 || 地址 >= 0x10000000000){
return 0;
}
int 数据;
if (this->读取(地址&0xFFFFFFFFFF,&数据,sizeof(数据))){
return 数据;
}
return {};
}

// 写入F类内存
void 写入F类内存(unsigned long 地址, float 数据){
this->写入(地址, &数据, 4);
}
// 写入D类内存
void 写入D类内存(unsigned long 地址, int 数据){
this->写入(地址, &数据, 4);
}

pid_t 获取进程(char *name){
FILE *fp;
pid_t 进程;
char cmd[0x100] = "pidof ";
strcat(cmd, name);
fp = popen(cmd, "r");
fscanf(fp, "%d", &进程);
pclose(fp);
return 进程;
}

uintptr_t 获取基址头(char *name){
MODULE_BASE mb;
char buf[0x100];
strcpy(buf, name);
mb.进程 = this->进程;
mb.name = buf;
if (ioctl(fd, OP_MODULE_BASE, &mb) != 0){
return 0;
}
return mb.基址头;
}

};//结束

static c_driver *驱动 = new c_driver();

