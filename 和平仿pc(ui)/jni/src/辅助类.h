#ifndef 辅助类_H
#define 辅助类_H
// 加密频道: https://t.me/A_Protect
// 破解频道: https://t.me/abcdefgjh666
// 加密QQ群: 1101741141
// 开源人: abcdefgjh


#include <iostream>
#include <pthread.h>
#include <dirent.h>
#include <regex.h>
#include <sys/types.h>
#include <sys/stat.h>
#include <fstream>
#include <vector>
#include <map>
#include <cstdio>
#include <stdio.h>
#include <sys/syscall.h>
#include <sys/socket.h>
#include <linux/netlink.h>

#include "模块.h"
#include "P模块.h"
#include <ctype.h>
#include <dirent.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <sys/fcntl.h>
#include <sys/ioctl.h>
#include <sys/mman.h>
#include <sys/stat.h>
#include <time.h>
#include <unistd.h>

#include "api.h"
#include "./CPUaffinity/timer.h"
#include "obfuscate.h"
#include <sys/uio.h>
#include <sys/socket.h>
#include <netinet/in.h>
#include <arpa/inet.h>
#include <iostream>
#include <fcntl.h>
#include <unistd.h>

#define PI 3.141592653589793238

#include <iostream>
#include <string>
#include <cstring>
#include <cstdlib>
#include <cstdio>
#include <unistd.h>
#include <dirent.h>
#include <sys/stat.h>
#include <sys/types.h>
#include <fcntl.h>
#include <sys/ioctl.h>
#include <ctime>
#include <arpa/inet.h>
#include <netinet/in.h>

using namespace std;

class Kernel
{
private:
    int has_upper = 0;
    int has_lower = 0;
    int has_symbol = 0;
    int has_digit = 0;
    int fd;
    pid_t pid;
    
    typedef struct _COPY_MEMORY
    {
        pid_t pid;
        uintptr_t addr;
        void *buffer;
        size_t size;
    } COPY_MEMORY, *PCOPY_MEMORY;
  
    typedef struct _MODULE_BASE
    {
        pid_t pid;
        char *name;
        uintptr_t base;
    } MODULE_BASE, *PMODULE_BASE;

    long OP_INIT_KEY;
    long OP_READ_MEM;
    long OP_WRITE_MEM;
    long OP_MODULE_BASE;
    long OP_HIDE_PROCESS;
    long OP_GET_IDZT;

    void set_opcodes(const std::string& mode) {
        if (mode == "dev") {
            OP_INIT_KEY = 0x800;
            OP_READ_MEM = 0x801;
            OP_WRITE_MEM = 0x802;
            OP_MODULE_BASE = 0x803;
            OP_HIDE_PROCESS = 0x804;
        } else if (mode == "渲染") {
            OP_INIT_KEY = 0x6660;
            OP_READ_MEM = 0x6661;
            OP_WRITE_MEM = 0x6662;
            OP_MODULE_BASE = 0x6663;
            OP_GET_IDZT = 0x6664;
        } else {
            OP_INIT_KEY = 0x900;
            OP_READ_MEM = 0x901;
            OP_WRITE_MEM = 0x902;
            OP_MODULE_BASE = 0x903;
            OP_HIDE_PROCESS = 0x904;
        }
    }

public:
    std::string mode;
    char* driver_path() {
        const char *dev_path = "/proc";
        DIR *dir = opendir(dev_path);
        if (dir == NULL) {
            printf("open /proc failed\n");
            return NULL;
        }
        struct dirent *entry;
        static char file_path[256];
    
        while ((entry = readdir(dir)) != NULL) {
            if (strcmp(entry->d_name, ".") == 0 || strcmp(entry->d_name, "..") == 0) {
                continue;
            }
        
            if (strlen(dev_path) + strlen(entry->d_name) + 2 > sizeof(file_path)) {
                continue;
            }
        
            snprintf(file_path, sizeof(file_path), "%s/%s", dev_path, entry->d_name);
            struct stat file_info;
            if (stat(file_path, &file_info) < 0) {
                continue;
            }
        
            size_t file_name_length = strlen(entry->d_name);
            if ((file_info.st_mode & S_IFMT) == S_IFREG && file_info.st_size == 0) {
                if (file_info.st_blksize == 1024 && file_info.st_nlink == 1 && (file_info.st_mode & S_IRUSR) == S_IRUSR && file_info.st_uid == 0 && (file_info.st_mode & (S_IRGRP | S_IWGRP | S_IXGRP | S_IROTH | S_IWOTH | S_IXOTH)) == 0 && file_info.st_gid == 0) {
                    if (file_info.st_atime == file_info.st_ctime && file_name_length == 8) {
                        closedir(dir);
                        printf("Path:%s\n", file_path);
                        return file_path;
                    }
                }
            }
        }
        closedir(dir);
        return NULL;
    }
    
    char* find_driver_path() {
        const char *dev_path = "/dev";
        DIR *dir = opendir(dev_path);
        if (dir == NULL) {
            printf("无法打开/dev目录\n");
            return NULL;
        }
        char *files[] = { "CheckMe", "Ckanri", "lanran","video188"};
        struct dirent *entry;
        char *file_path = NULL;
        while ((entry = readdir(dir)) != NULL) {
            if (strcmp(entry->d_name, ".") == 0 || strcmp(entry->d_name, "..") == 0) {
                continue;
            }

            size_t path_length = strlen(dev_path) + strlen(entry->d_name) + 2;
            file_path = (char *)malloc(path_length);
            snprintf(file_path, path_length, "%s/%s", dev_path, entry->d_name);
            struct stat file_info;
            if (stat(file_path, &file_info) < 0) {
                free(file_path);
                file_path = NULL;
                continue;
            }
            if (strstr(entry->d_name, "gpiochip") != NULL) {
                free(file_path);
                file_path = NULL;
                continue;
            }
            if ((S_ISCHR(file_info.st_mode) || S_ISBLK(file_info.st_mode))
                && strchr(entry->d_name, '_') == NULL && strchr(entry->d_name, '-') == NULL && strchr(entry->d_name, ':') == NULL) {
                if (strcmp(entry->d_name, "stdin") == 0 || strcmp(entry->d_name, "stdout") == 0
                    || strcmp(entry->d_name, "stderr") == 0) {
                    free(file_path);
                    file_path = NULL;
                    continue;
                }
                
                size_t file_name_length = strlen(entry->d_name);
                time_t current_time;
                time(&current_time);
                int current_year = localtime(&current_time)->tm_year + 1900;
                int file_year = localtime(&file_info.st_ctime)->tm_year + 1900;
                if (file_year <= 1980) {
                    free(file_path);
                    file_path = NULL;
                    continue;
                }
                
                time_t atime = file_info.st_atime;
                time_t ctime = file_info.st_ctime;
                if ((atime == ctime)) {
                    if ((file_info.st_mode & S_IFMT) == 8192 && file_info.st_size == 0
                        && file_info.st_gid == 0 && file_info.st_uid == 0 && file_name_length <= 6) {
                        printf("Path：%s\n", file_path);
                        closedir(dir);
                        return file_path;
                    }
                }
            }
            free(file_path);
            file_path = NULL;
        }
        closedir(dir);
        return NULL;
    }
    
    Kernel() {
        int choice;
        std::cout << "[ 1 ] LKM驱动(内置刷入)\n" << "[ 2 ] Proc驱动(隐藏性高)\n" << "[ 3 ] Devioctl驱动(过加密)\n" << "\n[ * ] 输入对应数字后按回车：";
        std::cin >> choice;

        switch (choice) {
            case 1: mode = "渲染"; break;
            case 2: mode = "proc"; break;
            case 3: mode = "dev"; break;
            default:
                std::cerr << "[ - ] 无效选择\n";
        }
        
        if (mode == "渲染") {
            fd = open("/dev/niuto01", O_RDWR);
            if (fd <= 0) {
                cout << "\033[37m[ - ] 未刷入LKM驱动 等待加载...\033[30m" << endl;
                模块刷入();
            }
        } else if (mode == "proc") {
            char *device_name = driver_path();
            fd = open(device_name, O_RDWR);
            if (fd <= 0) {
                cout << "\033[37m[ - ] 未刷入PROC驱动 请退出加载...\033[30m" << endl;
                P模块刷入();
            }
        } else if (mode == "dev") {
            char *device_namedin = find_driver_path();
            fd = open(device_namedin, O_RDWR);
            if (fd <= 0) {
                cout << "\033[37m[ - ] 未刷入DEVCLASS驱动 请退出加载...\033[30m" << endl;
                exit(0);
            }
        }
        set_opcodes(mode);
        cout << "\033[35m[ + ] 驱动初始化完成 驱动节点已hook\033[30m" << endl;
    }

    ~Kernel() {  
        if (fd > 0)
            close(fd);
    }
    
    void init_key(char* key) {
        char buf[0x100] = {0};
        strncpy(buf, key, sizeof(buf)-1);
        buf[sizeof(buf)-1] = '\0';
        ioctl(fd, OP_INIT_KEY, buf);
    }

    void 初始化读写(pid_t pid) {
        this->pid = pid;
        if (this->pid <= 0) {
            cout << "❌ 选定游戏进程失败\n";
        } else {
            cout << "✅ 读写Pid初始化成功\n";
        }
    }

    bool read(uintptr_t addr, void *buffer, size_t size) {
        if (addr < 0x10000000 || addr > 0xFFFFFFFFFF || addr <= 0xfff || addr == 0 || addr % 4 != 0) {return false;}
        COPY_MEMORY cm;
        cm.pid = this->pid;
        cm.addr = addr;
        cm.buffer = buffer;
        cm.size = size;
        ioctl(fd, OP_READ_MEM, &cm);
        return true;
    }

    bool writev(uintptr_t addr, void *buffer, size_t size) {
        if (addr < 0x10000000 || addr > 0xFFFFFFFFFF || addr <= 0xfff || addr == 0 || addr % 4 != 0) {return false;}
        COPY_MEMORY cm;
        cm.pid = this->pid;
        cm.addr = addr;
        cm.buffer = buffer;
        cm.size = size;
        ioctl(fd, OP_WRITE_MEM, &cm);
        return true;  
    }

    uintptr_t get_module_base(char* name) {  
        char* pch;
        char line[1024] = {0};
        uintptr_t address = 0;
        char filename[64] = {0};
    
        snprintf(filename, sizeof(filename), "/proc/%d/maps", pid);
    
        FILE* file = fopen(filename, "r");
        if (file != nullptr) {
            while (fgets(line, sizeof(line), file)) {
                if (strstr(line, name)) {
                    pch = strtok(line, "-");
                    if (pch != nullptr) {
                        address = strtoul(pch, NULL, 16);
                        if (address == 0x8000) {
                            address = 0;
                        }
                    }
                    break;
                }
            }
            fclose(file);
        }
        return address;
    }
    
    int WriteDword(long int addr, int value) {
        writev(addr, &value, 4);
        return 0;
    }

    float WriteFloat(long int addr, float value) {
        writev(addr, &value, 4);
        return 0;
    }

    template<typename T>
    T Read(uintptr_t addr) {
        T data;
        read(addr, &data, sizeof(T));
        return data;
    }

    float getFloat(uintptr_t addr) {
        float var = 0;
        read(addr, &var, 4);
        return var;
    }

    int getDword(uintptr_t addr) {
        int var = 0;
        read(addr, &var, 4);
        return var;
    }

    uintptr_t getPtr32(uintptr_t addr) {
        unsigned int var = 0;
        read(addr & 0xFFFFFFFFFF, &var, 4);
        return (var & 0xFFFFFFFFFF);
    }

    uintptr_t getPtr64(uintptr_t addr) {
        unsigned long var = 0;
        read(addr, &var, 8);
        return (var);
    }

    char getByte(unsigned long addr) {
        char var = 0;
        read(addr, &var, 1);
        return (var);
    }

    void writefloat(unsigned long addr, float data) {
        writev(addr, &data, 4);
    }

    void writedword(unsigned long addr, int data) {
        writev(addr, &data, 4);
    }

    void writeptr(unsigned long addr, uintptr_t data) {
        writev(addr, &data, 8);
    }
    
    int WriteAddress_DWORD(long addr,int value)
    {
        char lj[64];
        int handle;
        sprintf(lj, "/proc/%d/mem", pid);
        handle = open(lj, O_RDWR);
        lseek(handle, 0, SEEK_SET);
        pwrite64(handle, &value, 4, addr);
        close(handle);
        return 0;
    }

    int getPID(const char* packageName) {
        int id = -1;
        DIR* dir;
        FILE* fp;
        char filename[64];
        char cmdline[256];
    
        dir = opendir("/proc");
        if (dir == nullptr) return -1;
    
        struct dirent* entry;
        while ((entry = readdir(dir)) != NULL) {
            id = atoi(entry->d_name);
            if (id != 0) {
                snprintf(filename, sizeof(filename), "/proc/%d/cmdline", id);
                fp = fopen(filename, "r");
                if (fp) {
                    if (fgets(cmdline, sizeof(cmdline), fp)) {
                        if (strcmp(packageName, cmdline) == 0) {
                            fclose(fp);
                            closedir(dir);
                            return id;
                        }
                    }
                    fclose(fp);
                }
            }
        }
        closedir(dir);
        return -1;
    }

    void getUTF8(char * buf, unsigned long namepy) {
        unsigned short buf16[28] = { 0 };
        read(namepy, buf16, sizeof(buf16));
    
        unsigned short *pTempUTF16 = buf16;
        char *pTempUTF8 = buf;
        char *pUTF8End = pTempUTF8 + 32;
    
        while (pTempUTF16 < buf16 + 28 && pTempUTF8 < pUTF8End - 3) {
            if (*pTempUTF16 <= 0x007F) {
                *pTempUTF8++ = (char) * pTempUTF16;
            } else if (*pTempUTF16 >= 0x0080 && *pTempUTF16 <= 0x07FF) {
                *pTempUTF8++ = (*pTempUTF16 >> 6) | 0xC0;
                *pTempUTF8++ = (*pTempUTF16 & 0x3F) | 0x80;
            } else if (*pTempUTF16 >= 0x0800 && *pTempUTF16 <= 0xFFFF) {
                *pTempUTF8++ = (*pTempUTF16 >> 12) | 0xE0;
                *pTempUTF8++ = ((*pTempUTF16 >> 6) & 0x3F) | 0x80;
                *pTempUTF8++ = (*pTempUTF16 & 0x3F) | 0x80;
            } else {
                break;
            }
            pTempUTF16++;
        }
        *pTempUTF8 = '\0';
    }
};

#include "Draw.h"
#include "imgui_impl_opengl3.h"
#include "结构体.h"
#include "骨骼.hpp"
struct smokeObject
{
    float screenDistance;
    Vec3 worldPos;
    Vec2 screenPos[8];
};
extern std::vector<smokeObject> smokeObjects;
extern std::vector<smokeObject> aimSmokeObjects;
class StringFloatMap
{
private:
    map<string, vector<float>> data;

public:
    void add(string key, float value1, float value2)
    {
        vector<float> values;
        values.push_back(value1);
        values.push_back(value2);
        data[key] = values;
    }

    void remove(string key)
    {
        data.erase(key);
    }

    bool exists(string key)
    {
        return data.find(key) != data.end();
    }

    string calculateKey(float 坐标X, float 坐标Y)
    {
        int maps = 999;
        string 键名;
        for (const auto &pair : data)
        {
            const vector<float> &values = pair.second;
            int result = (int)sqrt(pow(坐标X - values[0], 2) + pow(坐标Y - values[1], 2)) * 0.01;
            // printf("测试值:%f \n",result);
            if (result < maps)
            {
                // return pair.first;
                maps = result;
                键名 = pair.first;
                // break;
            }
        }
        if (maps < 20)
        {
            return 键名;
        }
        return ""; // 如果没有满足条件的键名，则返回空字符串
    }
};

class Timer
{
private:
    std::map<std::string, int> timers;

public:
    void addTimer(const std::string &name, int seconds)
    {
        if (timers.find(name) == timers.end())
        {
            timers[name] = seconds;
        }
    }

    void updateTimers()
    {
        for (auto &timer : timers)
        {
            timer.second++;
        }
    }

    void checkAndRemoveTimers()
    {
        for (auto it = timers.begin(); it != timers.end();)
        {
            if (it->second == 1500)
            {
                it = timers.erase(it);
            }
            else
            {
                ++it;
            }
        }
    }

    int getTimerSeconds(const std::string &name)
    {
        auto it = timers.find(name);
        if (it != timers.end())
        {
            return it->second;
        }
        return -1;
    }

    void removeTimer(const std::string &name)
    {
        timers.erase(name);
    }

    bool hasTimer(const std::string &name)
    { // 判断是否存在
        return timers.find(name) != timers.end();
    }

    void renameTimer(const std::string &oldName, const std::string &newName)
    {
        if (timers.find(oldName) != timers.end())
        {
            timers[newName] = timers[oldName];
            timers.erase(oldName);
        }
    }
};

class 计算
{
public:
    int 计算距离(D3DVector 自身坐标, D3DVector 对方坐标);
    D4DVector 计算屏幕坐标(float 矩阵[16], D3DVector 人物坐标, float px, float py);
    D2DVector 计算屏幕坐标2(float 矩阵[16], D3DVector 人物坐标, float px, float py);
    float 计算屏幕距离(D2DVector &坐标, float px, float py);
    骨骼数据 计算骨骼(float (&矩阵)[16], D3DVector (&骨骼)[17], float px, float py);
    D2DVector rotateCoord(float angle, float objRadar_x, float objRadar_y, float Zoom);
    D2DVector rotateCoord(D3DVector Enemy, D3DVector RealPerson);
};
// 绘图
class 绘图
{
public:
    struct 颜色
    {
        ImColor 红色 = ImColor(255, 0, 0, 255);
        ImColor 白色 = ImColor(255, 255, 255, 255);
        ImColor 蓝色 = ImColor(0, 0, 255, 255);
        ImColor 绿色 = ImColor(0, 255, 0, 255);
        ImColor 黄色 = ImColor(255, 255, 0, 255);
        ImColor 黑色 = ImColor(0, 0, 0, 255);
    };

    struct VecTor2
    {
        float x;
        float y;
        VecTor2()
        {
            this->x = 0;
            this->y = 0;
        }
        VecTor2(float x, float y)
        {
            this->x = x;
            this->y = y;
        }
        bool operator!=(const VecTor2 &Pos)
        {
            if (this->x != Pos.x || this->y != Pos.y)
            {
                return true;
            }
            return false;
        }
        VecTor2 operator+(float v) const
        {
            return VecTor2(x + v, y + v);
        }
        VecTor2 operator-(float v) const
        {
            return VecTor2(x - v, y - v);
        }
        VecTor2 operator*(float v) const
        {
            return VecTor2(x * v, y * v);
        }
        VecTor2 operator/(float v) const
        {
            return VecTor2(x / v, y / v);
        }
        VecTor2 &operator+=(float v)
        {
            x += v;
            y += v;
            return *this;
        }
        VecTor2 &operator-=(float v)
        {
            x -= v;
            y -= v;
            return *this;
        }
        VecTor2 &operator*=(float v)
        {
            x *= v;
            y *= v;
            return *this;
        }
        VecTor2 &operator/=(float v)
        {
            x /= v;
            y /= v;
            return *this;
        }
        VecTor2 operator+(const VecTor2 &v) const
        {
            return VecTor2(x + v.x, y + v.y);
        }
        VecTor2 operator-(const VecTor2 &v) const
        {
            return VecTor2(x - v.x, y - v.y);
        }
        VecTor2 operator*(const VecTor2 &v) const
        {
            return VecTor2(x * v.x, y * v.y);
        }
        VecTor2 operator/(const VecTor2 &v) const
        {
            return VecTor2(x / v.x, y / v.y);
        }
        VecTor2 &operator+=(const VecTor2 &v)
        {
            x += v.x;
            y += v.y;
            return *this;
        }
        VecTor2 &operator-=(const VecTor2 &v)
        {
            x -= v.x;
            y -= v.y;
            return *this;
        }
        VecTor2 &operator*=(const VecTor2 &v)
        {
            x *= v.x;
            y *= v.y;
            return *this;
        }
        VecTor2 &operator/=(const VecTor2 &v)
        {
            x /= v.x;
            y /= v.y;
            return *this;
        }
        
    };
    struct VecTor3
    {
        float x;
        float y;
        float z;
        
        float Length() const {
            return sqrtf(x*x + y*y + z*z);
        }
        
        VecTor3()
        {
            this->x = 0;
            this->y = 0;
            this->z = 0;
        }
        VecTor3(float x, float y, float z)
        {
            this->x = x;
            this->y = y;
            this->z = z;
        }
        bool operator!=(const VecTor3 &Pos)
        {
            if (this->x != Pos.x || this->y != Pos.y || this->z != Pos.z)
            {
                return true;
            }
            return false;
        }
        VecTor3 operator+(float v) const
        {
            return VecTor3(x + v, y + v, z + v);
        }
        VecTor3 operator-(float v) const
        {
            return VecTor3(x - v, y - v, z - v);
        }
        VecTor3 operator*(float v) const
        {
            return VecTor3(x * v, y * v, z * v);
        }
        VecTor3 operator/(float v) const
        {
            return VecTor3(x / v, y / v, z / v);
        }
        bool operator==(const VecTor3& other) const {
            return x == other.x && y == other.y && z == other.z;
        }    
        bool operator<(const VecTor3& other) const {
            if (x != other.x) return x < other.x;
            if (y != other.y) return y < other.y;
            return z < other.z;
        }        
        VecTor3 &operator+=(float v)
        {
            x += v;
            y += v;
            z += v;
            return *this;
        }
        VecTor3 &operator-=(float v)
        {
            x -= v;
            y -= v;
            z -= v;
            return *this;
        }
        VecTor3 &operator*=(float v)
        {
            x *= v;
            y *= v;
            z *= v;
            return *this;
        }
        VecTor3 &operator/=(float v)
        {
            x /= v;
            y /= v;
            z /= v;
            return *this;
        }
        VecTor3 operator+(const VecTor3 &v) const
        {
            return VecTor3(x + v.x, y + v.y, z + v.z);
        }
        VecTor3 operator-(const VecTor3 &v) const
        {
            return VecTor3(x - v.x, y - v.y, z - v.z);
        }
        VecTor3 operator*(const VecTor3 &v) const
        {
            return VecTor3(x * v.x, y * v.y, z * v.z);
        }
        VecTor3 operator/(const VecTor3 &v) const
        {
            return VecTor3(x / v.x, y / v.y, z / v.z);
        }
        VecTor3 &operator+=(const VecTor3 &v)
        {
            x += v.x;
            y += v.y;
            z += v.z;
            return *this;
        }
        VecTor3 &operator-=(const VecTor3 &v)
        {
            x -= v.x;
            y -= v.y;
            z -= v.z;
            return *this;
        }
        VecTor3 &operator*=(const VecTor3 &v)
        {
            x *= v.x;
            y *= v.y;
            z *= v.z;
            return *this;
        }
        VecTor3 &operator/=(const VecTor3 &v)
        {
            x /= v.x;
            y /= v.y;
            z /= v.z;
            return *this;
        }
    };

    struct VecTor4
    {
        float x;
        float y;
        float z;
        float w;
        VecTor4()
        {
            this->x = 0;
            this->y = 0;
            this->z = 0;
            this->w = 0;
        }
        VecTor4(float x, float y, float z, float w)
        {
            this->x = x;
            this->y = y;
            this->z = z;
            this->w = w;
        }
        bool operator!=(const VecTor4 &Pos)
        {
            if (this->x != Pos.x || this->y != Pos.y || this->z != Pos.z || this->w != Pos.w)
            {
                return true;
            }
            return false;
        }
        VecTor4 operator+(float v) const
        {
            return VecTor4(x + v, y + v, z + v, w + v);
        }
        VecTor4 operator-(float v) const
        {
            return VecTor4(x - v, y - v, z - v, w - v);
        }
        VecTor4 operator*(float v) const
        {
            return VecTor4(x * v, y * v, z * v, w * v);
        }
        VecTor4 operator/(float v) const
        {
            return VecTor4(x / v, y / v, z / v, w / v);
        }
        VecTor4 &operator+=(float v)
        {
            x += v;
            y += v;
            z += v;
            w += v;
            return *this;
        }
        VecTor4 &operator-=(float v)
        {
            x -= v;
            y -= v;
            z -= v;
            w -= v;
            return *this;
        }
        VecTor4 &operator*=(float v)
        {
            x *= v;
            y *= v;
            z *= v;
            w *= v;
            return *this;
        }
        VecTor4 &operator/=(float v)
        {
            x /= v;
            y /= v;
            z /= v;
            w /= v;
            return *this;
        }
        VecTor4 operator+(const VecTor4 &v) const
        {
            return VecTor4(x + v.x, y + v.y, z + v.z, w + v.w);
        }
        VecTor4 operator-(const VecTor4 &v) const
        {
            return VecTor4(x - v.x, y - v.y, z - v.z, w - v.w);
        }
        VecTor4 operator*(const VecTor4 &v) const
        {
            return VecTor4(x * v.x, y * v.y, z * v.z, w * v.w);
        }
        VecTor4 operator/(const VecTor4 &v) const
        {
            return VecTor4(x / v.x, y / v.y, z / v.z, w / v.w);
        }
        VecTor4 &operator+=(const VecTor4 &v)
        {
            x += v.x;
            y += v.y;
            z += v.z;
            w += v.w;
            return *this;
        }
        VecTor4 &operator-=(const VecTor4 &v)
        {
            x -= v.x;
            y -= v.y;
            z -= v.z;
            w -= v.w;
            return *this;
        }
        VecTor4 &operator*=(const VecTor4 &v)
        {
            x *= v.x;
            y *= v.y;
            z *= v.z;
            w *= v.w;
            return *this;
        }
        VecTor4 &operator/=(const VecTor4 &v)
        {
            x /= v.x;
            y /= v.y;
            z /= v.z;
            w /= v.w;
            return *this;
        }
    };
    
    struct GrenadeTrajectory {
        std::vector<VecTor3> path;
        float animationProgress = 0.0f;
        float lifetime = 0.0f;
        bool isActive = true;
    };

    颜色 颜色; // 颜色的类
    float PX, PY;
    float MIDDLE, BOTTOM, TOP;
    float left, right, top, top1, bottom;
    bool isAiming;
    void 初始化绘图(int X, int Y);
    void 初始化坐标(D4DVector &屏幕坐标, 骨骼数据 &骨骼);
    void 绘制方框(bool isboot);
    void 绘制人数(int 人机, int 真人);
    void 绘制距离(int 距离);
    void 绘制射线(骨骼数据 &骨骼);
    void 绘制血量(float 最大血量, float 当前血量, float 敌人距离);
    void 绘制骨骼(骨骼数据 &骨骼, D4DVector &屏幕坐标, bool LineOfSightTo[15], int 距离, int Bonecount);
    void 绘制手持(int 手持, int 状态);
    void 绘制穿戴(int 头, int 甲, int 包);
    void 绘制漏手(bool isboot);
    void 绘制车辆(D4DVector 屏幕坐标, int 距离, int CarrierID);
    void 绘制自瞄触摸范围(float 触摸范围, float 触摸范围X, float 触摸范围Y);
    void 绘制连点触摸圆点(float 连点X, float 连点Y, float 连点次数, float 连点间隔);
    void 绘制加粗文本(float size, float x, float y, ImColor color, ImColor color1, const char *str);
    void 绘制字体描边(float size, int x, int y, ImVec4 color, const char *str);
    void RenderRadarScan(ImDrawList *draw_list, ImVec2 center, float radius, int numSegments, float &rotationAngle, float lineLength);
    void 绘制瞄准信息();

    bool WorldTurnScreen(VecTor2 &Screen, VecTor3 World, float Matrix[]);

    void ExplosionRange(D3DVector Obj, ImColor color, float Range, float thickn, float Matrix[]);

    void Parabola(VecTor3 obj, float Matrix[]);
    static void UpdateTrajectories(float deltaTime);
    static std::map<VecTor3, GrenadeTrajectory> grenadeTrajectories;
    static const int MAX_PATH_POINTS = 50;
    static const float ANIMATION_SPEED;
    static const float TRAJECTORY_LIFETIME;    
    static ImColor GetGrenadeColor(float progress);
    static void DrawSmoothTrail(const std::vector<VecTor2>& screenPath, float animationProgress);
    static void DrawHeadEffect(VecTor2 position, float pulse);
};
// 绘制

class 念宝
{
public:
    bool 单透模式 = false;
    float 雷达大小 = 150;
    float 雷达缩放 = 200.0f;
    float 雷达大致 = 1.0f;
    bool 同行识别开关 = false;
    bool 同行识别连接失败 = false;
    int 当前子弹数量;
    int 自瞄方案 = 0;
    int 漏打方案 = 0;
    bool 射手自瞄 = false;
    bool 弓弩自瞄 = false;
    float 趴下压枪力度 = 0.65f;
    float 蹲下压枪力度 = 1.85f;
    float 喷子压枪力度 = 3.50f;
    uintptr_t CameraCache;
    uintptr_t CameraCachebjolu;
    bool BoneVis[15];
    bool 连点位置 = false;
    bool 连点自瞄 = false;
    float 连点范围X = 1600.0f;
    float 连点范围Y = 750.0f;
    float 连点范围 = 200.0f;
    int 连点次数 = 20;
    int 连点间隔 = 60;
    int 喵UID呦;
    bool 防录屏 = false;
    bool 无后台 = false;
    bool 高级人机;
};

class 绘制
{
    Vec2 WorldToScreen(Vec3 obj);
    bool SmokeLine(D2DVector Poin, float distance);
    struct ColorTable {
        ImColor 方框颜色 = ImColor(255, 255, 255, 255);
        ImColor 骨骼颜色 = ImColor(255, 0, 0, 255);
        ImColor 射线颜色 = ImColor(255, 255, 255, 255);
        ImColor 血量颜色 = ImColor(0, 255, 0, 255);
        ImColor 阵营颜色 = ImColor(255, 255, 0, 255);
        ImColor 距离颜色 = ImColor(255, 255, 255, 255);
        ImColor 名称颜色 = ImColor(255, 255, 255, 255);
    };

    struct map_node
    {
        long int start_addr;   // 起始地址
        long int end_addr;     // 结束地址
        struct map_node *next; // 下一个节点
    };

    struct 压枪
    {
        float m416;
        float scar_l;
        float aug;
        float famas;
        float g36c;
        float m249;
        float akm;
        float m762;
        float 蜜獾;
        float pkm;
        float mg3;
        float mg_36;
        float p90;
        float uzi;
        float ump45;
        float vector;
        float 汤姆逊;
        float 野牛;
        float mini14;
        float sks;
        float m417;
        float mk20_h;
        float mk12;
        float vss;
        float 扫车 = 1.2f;
    };

public:
    float mk20, m417 = 1.0f;
    float 轻型压枪力度 = 1.f;
    float 拇指压枪力度 = 0.2f;
    float 垂直压枪力度 = 0.2f;
    float 直角压枪力度 = 0.2f;
    int 距离字体大小 = 18;
    int 名称字体大小 = 18;
    int 手持字体大小 = 18;
    int 动作字体大小 = 18;
    int 世界数量;
    float 骨骼距离限制 = 300;
    int 漏打模式, 防录屏, 自瞄模式, 无后台开关, 控制延迟;
    char 卡密[250];
    bool 漏打开关;
    bool Winorlose = false;
    ImVec2 Pos;
    int winWidth = 684;
    int winHeith = 896;

    压枪 压枪力;
    压枪 预判度;
    float 握把[100];

    uintptr_t 解密数组;
    long int 解密模式 = 0x4000;

    int 被瞄准对象数量 = 0;

    FILE *numSave = nullptr;

    char 悬浮窗标题[200];

    ColorTable Colorset[2]; // 颜色配置
    int pid;
    bool 线程 = 0; // 用于判断更新数据显示是否加载
    float PX, PY;  // 绘制用的分辨率
    float 真实PX, 真实PY;
    bool Validate;
    Kernel 读写; // 创建读写结构体

    ImColor 物资颜色 = ImColor(0, 255, 0, 255);
    float 车辆颜色 = ImColor(0, 255, 0, 255);
    float 手持颜色 = ImColor(255, 255, 255, 255);

    StringFloatMap 手雷类;
    Timer 计时器; // 计时器

    bool Shelter[14];
    ImFont *font_24 = nullptr; // 24像素字体
    地址 地址;
    开关 按钮;
    计算 计算;
    念宝 念宝;
    骨骼 *骨骼;
    绘图 绘图;
    自瞄 自瞄;
    备份 备份;
    std::mutex mtx;
    自瞄信息 自瞄函数[100];
    瞄准信息 被瞄信息[100];
    自身数据 自身数据; // 创建自身数据结构体
    对象地址 对象地址; // 创建对象地址结构体
    对象信息 对象信息; // 创建敌人信息结构体数组
    void 初始化绘制(char* 包名, int 真实X, int 真实Y);
    void 自瞄主线程();
    void 驱动自瞄主线程();
    void 陀螺仪自瞄主线程();
    int findminat();
    void 更新地址数据();
    void 多线程更新地址();
    void 更新对象地址();
    void 更新对象数据();
    void 绘制载具信息();
    void 运行绘制();

    void hide_process();
    string getBoxName(int id);
    void OffScreen(ImDrawList *ImDraw, D4DVector Obj, float camear, ImU32 color, float Radius, float 距离);
    void GetTouch();
    static string GetFilePath(const char* name) {
        return "/sdcard/Android/" + string(name);
    }
    void ReadsSaveData(ifstream& file);
    void WriteSaveData(ofstream& file);
    void 保存配置(const char* name);
    void 读取配置(const char* name);
    bool 自瞄触发(float 距离);
    const char *getMaterialName(char *name);
    int Cloudcheck();
    const char *Level(char *name);
    int Acquisitionsite();
    D3DVector Missedtyping();
    void 掩体线程();
    void InitShoot();

    void InitMaps();
    void print_maps(struct map_node *head);
    void free_maps(struct map_node *head);
    void readmaps_v(struct map_node **head);
};

class 布局
{
public:
    // 布局UI
    void 开启悬浮窗();
    void 绘制悬浮窗();
    int 初始化程序();
};

#endif
