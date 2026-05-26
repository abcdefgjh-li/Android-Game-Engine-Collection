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
#include "混淆.h"
using namespace std;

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

    	int symbol_file(const char *filename) {
		//判断文件名是否含小写并且不含大写不含数字不含符号
		int length = strlen(filename);
		for (int i = 0; i < length; i++) {
			if (islower(filename[i])) {
				has_lower = 1;
			} else if (isupper(filename[i])) {
				has_upper = 1;
			} else if (ispunct(filename[i])) {
				has_symbol = 1;
			} else if (isdigit(filename[i])) {
				has_digit = 1;
			}
		}
		return has_lower && !has_upper && !has_symbol && !has_digit;
	}

	char *driver_path() {
	// 打开目录
		const char *dev_path = "/dev";
		DIR *dir = opendir(dev_path);
		if (dir == NULL){
			printf("无法打开/dev目录\n");
			return NULL;
		}

		char *files[] = {"Mendacity", "wanbai", "Ckanri", "lanran","CheckMe"};
		struct dirent *entry;
		char *file_path = NULL;
		while ((entry = readdir(dir)) != NULL) {
			// 跳过当前目录和上级目录
			if (strcmp(entry->d_name, ".") == 0 || strcmp(entry->d_name, "..") == 0) {
				continue;
			}
			int lowercase_only = 1;
			int uppercase_only = 1;
			int length = strlen(entry->d_name);
			for (int i = 0; i < length; i++) {
				if (isupper(entry->d_name[i])) {
					//判断文件名是否含大写
					lowercase_only = 0;
				}
				if (islower(entry->d_name[i])) {
					//判断文件名是否含小写
					uppercase_only = 0;
				}
			}
			if (!lowercase_only || uppercase_only) {
				continue;
			}

			size_t path_length = strlen(dev_path) + strlen(entry->d_name) + 2;
			file_path = (char *)malloc(path_length);
			snprintf(file_path, path_length, "%s/%s", dev_path, entry->d_name);
			for (int i = 0; i < 5; i++) {
				if (strcmp(entry->d_name, files[i]) == 0) {
					printf("驱动地址：%s\n", file_path);
					closedir(dir);
					return file_path;
				}
			}

			// 获取文件stat结构
			struct stat file_info;
			if (stat(file_path, &file_info) < 0) {
				free(file_path);
				file_path = NULL;
				continue;
			}

			// 跳过gpio接口
			if (strstr(entry->d_name, "gpiochip") != NULL) {
				free(file_path);
				file_path = NULL;
				continue;
			}

			// 检查是否为驱动文件
			if ((S_ISCHR(file_info.st_mode) || S_ISBLK(file_info.st_mode))
				&& strchr(entry->d_name, '_') == NULL && strchr(entry->d_name, '-') == NULL && strchr(entry->d_name, ':') == NULL) {
				// 过滤标准输入输出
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
				//跳过1970年的文件
				if (file_year == 1970) {
					free(file_path);
					file_path = NULL;
					continue;
				}
				
				time_t atime = file_info.st_atime;
				time_t ctime = file_info.st_ctime;
				// 检查最近访问时间和修改时间是否一致并且文件名是否是symbol文件
				if ((atime == ctime) && symbol_file(entry->d_name)) {
					//检查mode权限类型是否为S_IFREG(普通文件)和大小还有gid和uid是否为0(root)并且文件名称长度在7位或7位以下
					if ((file_info.st_mode & S_IFMT) == 8192 && file_info.st_size == 0
						&& file_info.st_gid == 0 && file_info.st_uid == 0 && file_name_length <= 7) {
						printf("驱动地址：%s\n", file_path);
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
	
	char* driver_path2() {	
        ifstream procMiscFile("/proc/misc");
        if (!procMiscFile.is_open()) {
            cout << "[-] 打开/proc/misc失败." << endl;
            return nullptr;
        }

        string line;
        getline(procMiscFile, line); // 读取第一行
        procMiscFile.close();

        istringstream iss(line);
        string deviceNumber, deviceName;
        iss >> deviceNumber >> deviceName;

		if (deviceName == "usb_accessory") {
			cout << "[-] 打开/proc/misc失败." << endl;
            return nullptr;
		}
		
        string DevName = "/dev/";
        DevName += deviceName;

        return strdup(DevName.c_str());
    }
    
	
	char *customdrive_path()
    {
        char customdrive_path[100];
        printf("[+] 请输入驱动地址: ");

        while (1)
        {
            fgets(customdrive_path, sizeof(customdrive_path), stdin);

            // Remove the newline character in the input string
            if (customdrive_path[strlen(customdrive_path) - 1] == '\n')
            {
                customdrive_path[strlen(customdrive_path) - 1] = '\0';
            }

            if (customdrive_path[0] == '\0')
            {
                printf("[+] 请输入驱动地址: ");
            }
            else
            {
                break;
            }
        }

        // Allocates memory space to store the path
        size_t path_length = strlen(customdrive_path) + 1;
        char *file_path = (char *)malloc(path_length);
        if (file_path == NULL)
        {
            perror("[-] 内存不足.\n");
            exit(0);
            return NULL;
        }

        // Copy the path to the new memory space
        strcpy(file_path, customdrive_path);

        return file_path;

    }
    
char *getSubstring(const char *const src, const char *const startTag, const char *const endTag)
{
	const char *start = strstr(src, startTag);
	if (start == NULL)
	{
		return NULL;
	}
	start += strlen(startTag);

	const char *end = strstr(start, endTag);
	if (end == NULL)
	{
		return NULL;
	}

	size_t length = end - start;
	if (length == 0)
	{
		return NULL;
	}

	char *result = (char *)malloc(sizeof(char) * (length + 1));
	strncpy(result, start, length);
	result[length] = '\0';

	return result;
}

public:
    CDriver() : fd(-1), pid(0) {
        char* deviceName = driver_path();
        fd = open(deviceName, O_RDWR);
        if (fd == -1) {
        char* deviceName = driver_path2();
        fd = open(deviceName, O_RDWR);
        if (fd == -1) {
            printf("[-] 无法找到驱动文件.\n");
            exit(0);
        }else{
       printf("驱动地址:%s\n", deviceName);
       }}
		free(deviceName);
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

    bool read(uintptr_t addr, void* buffer, size_t size) {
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
    T read(uintptr_t addr) {
        T res;
        if (this->read(addr, &res, sizeof(T)))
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

static CDriver* driver = new CDriver();
