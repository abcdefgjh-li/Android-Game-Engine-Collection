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
#include<ctype.h>
#include "过缺页.h"
#define FileCount 4
#include <regex.h>
uintptr_t 基址头,世界地址,矩阵地址,自身结构体,控制器地址,对象阵列,对象结构体,Gworld,阵列偏移,骨骼指针,骨骼节点,玩家控制器,敌人手持,当前子弹,最大子弹;
int pid,对象数量,人物数量,物资数量;
float 矩阵节点[16];
float 过滤物资,人物血量,最大血量,人物距离,TOP,雷达角度,当前血量;

int 队伍编号,人机判断,自身队伍,动作编码,开火状态,死亡判断,开镜判断;
char 人物昵称[100];
float top;
float MIDDLE;


//#define DEVICE_NAME "/dev/wanbai"
bool 已挂载 = false;
class c_driver 
{
private:

	int has_upper = 0;
	int has_lower = 0;
	int has_symbol = 0;
	int has_digit = 0;
    int fd;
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


int symbol_file(const char *filename)
	{
		int length = strlen(filename);

		for (int i = 0; i < length; i++)
		{
			if (isupper(filename[i]))
			{
				has_upper = 1;
			}
			else if (islower(filename[i]))
			{
				has_lower = 1;
			}
			else if (ispunct(filename[i]))
			{
				has_symbol = 1;
			}
			else if (isdigit(filename[i]))
			{
				has_digit = 1;
			}
		}

		return has_upper && has_lower && !has_symbol && !has_digit;
	}

    char *execCom(const char *shell)
    {
        FILE *fp = popen(shell, "r");

        if (fp == NULL)
        {
            perror("popen failed");
            return NULL;
        }

        char buffer[256];
        char *result = (char *)malloc(1000); // allocate memory for the result string
        result[0] = '\0';                    // initialize as an empty string

        // Read and append output of the first command to result
        while (fgets(buffer, sizeof(buffer), fp) != NULL)
        {
            strcat(result, buffer);
        }
        pclose(fp);
        return result;
    }

    int findFirstMatchingPath(const char *path, regex_t *regex, char *result)
    {
        DIR *dir;
        struct dirent *entry;

        if ((dir = opendir(path)) != NULL)
        {
            while ((entry = readdir(dir)) != NULL)
            {
                char fullpath[1024]; // 适当调整数组大小
                snprintf(fullpath, sizeof(fullpath), "%s/%s", path, entry->d_name);
                if (entry->d_type == DT_LNK)
                {
                    // 对链接文件进行处理
                    char linkpath[1024]; // 适当调整数组大小
                    ssize_t len = readlink(fullpath, linkpath, sizeof(linkpath) - 1);
                    if (len != -1)
                    {
                        linkpath[len] = '\0';
                        // printf("%s\n", linkpath);
                        // 对链接的实际路径进行正则匹配
                        if (regexec(regex, linkpath, 0, NULL, 0) == 0)
                        {
                            strcpy(result, fullpath);
                            closedir(dir);
                            return 1;
                        }
                    }
                    else
                    {
                        perror("readlink");
                    }
                }
            }
            closedir(dir);
        }
        else
        {
            perror("Unable to open directory");
        }

        return 0;
    }

    // 修复createDriverNode和removeDeviceNode函数
    void createDriverNode(char *path, int major_number, int minor_number)
    {
        std::string command = "mknod " + std::string(path) + " c " + std::to_string(major_number) + " " + std::to_string(minor_number);
        system(command.c_str());
    }

    // 删除驱动节点
    // 新的函数，用于删除设备节点
    void removeDeviceNode(char *path)
    {
        // printf("%s\n",path);
        if (unlink(path) == 0)
        {
            // printf("[-] 驱动安全守护已激活\n");
            // cerr << "已删除设备节点：" << devicePath << endl;
        }
        else
        {
            printf("[-] 驱动安全守护执行错误\n");
            // perror("删除设备节点时发生错误");
        }
    }
    
    char *driver_path() {
	// 打开目录
		const char *dev_path = "/dev";
		DIR *dir = opendir(dev_path);
		if (dir == NULL){
			printf("无法打开/dev目录\n");
			return NULL;
		}

		char *files[] = { "wanbai", "CheckMe", "Ckanri", "lanran","video188"};
		struct dirent *entry;
		char *file_path = NULL;
		while ((entry = readdir(dir)) != NULL) {
			// 跳过当前目录和上级目录
			if (strcmp(entry->d_name, ".") == 0 || strcmp(entry->d_name, "..") == 0) {
				continue;
			}

			size_t path_length = strlen(dev_path) + strlen(entry->d_name) + 2;
			file_path = (char *)malloc(path_length);
			snprintf(file_path, path_length, "%s/%s", dev_path, entry->d_name);
			for (int i = 0; i < 5; i++) {
				if (strcmp(entry->d_name, files[i]) == 0) {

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
				//跳过1980年前的文件
				if (file_year <= 1980) {
					free(file_path);
					file_path = NULL;
					continue;
				}
				
				time_t atime = file_info.st_atime;
				time_t ctime = file_info.st_ctime;
				// 检查最近访问时间和修改时间是否一致并且文件名是否是symbol文件
				if ((atime == ctime)/* && symbol_file(entry->d_name)*/) {
					//检查mode权限类型是否为S_IFREG(普通文件)和大小还有gid和uid是否为0(root)并且文件名称长度在7位或7位以下
					if ((file_info.st_mode & S_IFMT) == 8192 && file_info.st_size == 0
						&& file_info.st_gid == 0 && file_info.st_uid == 0 && file_name_length <= 9) {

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




public:
 /*   c_driver() {
        fd = open(DEVICE_NAME, O_RDWR);
        if (fd == -1) {
            printf("[-] 未安装驱动\n");
            已挂载 = false;
        }
        if (fd != -1){
        printf("[+] 链接驱动成功\n");
        已挂载 = true;
        }
    }

*/

	c_driver()
	{
        char *device_name = "/dev/AWMUSB";
		fd = open(device_name, O_RDWR);
		if(fd < 0)
		{
			perror("open error");
			exit(0);
		}
	// int 选择值;
	// printf("[1]NET驱动\n[2]Dev驱动\n");
	// scanf("%d",&选择值);
	// if(选择值==1){
	// char *device_name = driver_path();
	// 	fd = open(device_name, O_RDWR);
		
	// 	if (fd == -1) {
	// 		printf("[-] open driver failed\n");
	// 		free(device_name);
	// 		exit(0);
	// 	}
	// 	free(device_name);
	// 	}else if(选择值==2){
	// char *output = execCom("ls -l /proc/*/exe 2>/dev/null | grep -E \"/data/[a-z]{6} \\(deleted\\)\"");
    //     char filePath[256];
    //     char pid[56];
    //     if (output != NULL)
    //     {
    //         char *procStart = strstr(output, "/proc/");

    //         // Extracting process ID
    //         char *pidStart = procStart + 6; // Move to the position after "/proc/"
    //         char *pidEnd = strchr(pidStart, '/');

    //         strncpy(pid, pidStart, pidEnd - pidStart);
    //         pid[pidEnd - pidStart] = '\0';

    //         char *arrowStart = strstr(output, "->");
    //         // Extracting file path
    //         char *start = arrowStart + 3;        // Move to the position after "->"
    //         char *end = strchr(output, '(') - 1; // Find the position before '('
    //         strncpy(filePath, start, end - start + 1);
    //         filePath[end - start] = '\0';

    //         // Replace "data" with "dev" in filePath
    //         char *replacePtr = strstr(filePath, "data");
    //         if (replacePtr != NULL)
    //         {
    //             memmove(replacePtr + 2, replacePtr + 3, strlen(replacePtr + 3) + 1);
    //             memmove(replacePtr, "dev", strlen("dev"));
    //         }
    //         // Print the results
    //         // printf("Driver Path: %s\n", filePath);
    //     }
    //     else
    //     {
    //         printf("Error executing scripts.\n");
    //     }
    //     char fdPath[256]; // fd路径
    //     // const char *pattern = "^/dev/.*\\s*\\(deleted\\)";  // ^/dev/[a-z]{6}\\s*\\(deleted\\) 不清楚这样为啥有问题....
    //     char pattern[100];
    //     snprintf(pattern, sizeof(pattern), ".*%s.*", filePath + 5);  // 从字符串 "/dev/abcdef" 中提取 "abcdef"
    //     // printf("pattern: %s\n", pattern);
    //     int major_number = 0;
    //     int minor_number = 0;
    //     snprintf(fdPath, sizeof(fdPath), "/proc/%s/fd", pid);
    //     // printf("fdpath:%s\n",fdPath);
    //     regex_t regex;
    //     if (regcomp(&regex, pattern, 0) != 0)
    //     {
    //         fprintf(stderr, "Failed to compile regex\n");
    //     }
    //     char result[1024]; // 适当调整数组大小
    //     if (findFirstMatchingPath(fdPath, &regex, result))
    //     {
    //         char cmd[256];
    //         // Construct the command to get fdInfo using the extracted pid
    //         sprintf(cmd, "ls -AL -l  %s | grep -Eo '[0-9]{3},' | grep  -Eo '[0-9]{3}'", result);
    //         // Execute the command and get fdInfo
    //         char *fdInfo = execCom(cmd);
    //         fdInfo[strlen(fdInfo)-1] = '\0';
    //         major_number = atoi(fdInfo);
    //         // 释放动态分配的内存
    //         free(fdInfo);
    //     }
    //     else
    //     {
    //         printf("No matching path found.\n");
    //     }
    //     regfree(&regex);
    
    //     if (filePath != "\0")
    //     {
    //         // std::cout << "创建 /dev/" << driverInfo.deviceID << std::endl;
    //         createDriverNode(filePath, major_number, 0);
    //         fd = open(filePath, O_RDWR); // Use c_str() to get a C-style string
    //         // printf("%d",fd);
    //         if (fd == -1)
    //         {

    //             printf("\n[-] 驱动链接失败\n");
    //             removeDeviceNode(filePath);
    //            // return -1;
    //            exit(0);
    //         }
    //         else
    //         {
    //             // printf("\n[-] 驱动已经启动\n");
    //             removeDeviceNode(filePath);
    //            // return 1;
    //         }
    //     }
	// }
	}




    ~c_driver() {
        //wont be called
        if (fd > 0)
            close(fd);
    }
    
    
    
    uintptr_t get_module_base(char *name)
	{
		MODULE_BASE mb;
		char buf[0x100];
		strcpy(buf, name);
		mb.pid = this->pid;
		mb.name = buf;

		if (ioctl(fd, OP_MODULE_BASE, &mb) != 0)
		{
			return 0;
		}
		return mb.base;
	}
	
    


    void initialize(pid_t pid) {
        this->pid = pid;
    }

    bool init_key(char* key) {
        char buf[0x100];
        strcpy(buf,key);
        if (ioctl(fd, OP_INIT_KEY, buf) != 0) {
            return false;
        }
        return true;
    }




    bool read(uintptr_t addr, void *buffer, size_t size) {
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


    bool write(uintptr_t addr, void *buffer, size_t size) {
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
    
    
	template < typename T > T read(uintptr_t addr)
	{
		T res;
		if (this->read(addr, &res, sizeof(T)))
			return res;
		return
		{
		};
	}

	template < typename T > bool write(uintptr_t addr, T value)
	{
		return this->write(addr, &value, sizeof(T));
	}
	
	    
    
    int 是否可读(uintptr_t addr)
{
    if (addr < 0x1000000000 || addr>0xefffffffff || addr % 0x8 != 0)
        return 0;
    return 1;
}
   
    
     
      
       
        
         
           
    long 读取指针(long 地址){
    long res;
    if (this->read(地址,&res,sizeof(uintptr_t))){
        return res;
        }
    return {};
    }

    int 读取整数(long 地址){
         int data;
    
    if (this->read(地址,&data,sizeof(data))){
         return data;
        }
    return {};
    }
    
    
 	char 读取字符类(long 地址){
    char var;
    
    if (this->read(地址,&var,sizeof(var))){
         return var;
        }
    return {};
    }
	uint8_t 读取短字符(long 地址){
    uint8_t var;
    
    if (this->read(地址,&var,sizeof(var))){
         return var;
        }
    return {};
    }

    float 读取浮点数(long 地址){
    float var;
    
    if (this->read(地址,&var,sizeof(var))){
         return var;
        }
    return {};
    }
            
    
    
    
    
    
    pid_t 获取进程ID(const char*packageName)
{
	int id = -1;
	DIR*dir;
	FILE*fp;
	char filename[64];
	char cmdline[64];
	struct dirent*entry;
	dir = opendir("/proc");
	while((entry = readdir(dir))!=NULL)
	{
		id = atoi(entry->d_name);
		if(id!=0)
		{
			sprintf(filename,"/proc/%d/cmdline",id);
			fp = fopen(filename,"r");
			if(fp)
			{
				fgets(cmdline,sizeof(cmdline),fp);
				fclose(fp);
				if(strcmp(packageName,cmdline)==0)
				{
					return id;
				}
			}
		}
	}
	closedir(dir);
	return-1;
}

uintptr_t 获取基址头(char* name) {
        MODULE_BASE mb;
        char buf[0x100];
        strcpy(buf,name);
        mb.pid = this->pid;
        mb.name = buf;

        if (ioctl(fd, OP_MODULE_BASE, &mb) != 0) {
            return 0;
        }
        return mb.base;
    }
    

    
    
};

static c_driver *驱动 = NULL;
