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
#include <sys/utsname.h>


class Fireworks {
  private:
  char *kernel()
  {
    struct utsname unameData;      
    if (uname(&unameData) == 0){
        return unameData.release; //sysname：操作系统名称  nodename：计算机网络名称  release：操作系统发行版本  version：操作系统内核版本  machine：硬件架构  domainname：域名
    }else{
        printf("[-]无法获取内核版本。");
        return NULL;
    }
  }

  void write(const char *文件路径, unsigned long 偏移, const char *内容) {      
    FILE *文件 = fopen(文件路径, "rb+");
    if (文件 == NULL) {
        printf("无法打开文件: %s\n", 文件路径);
        return;
    }
    fseek(文件, 偏移, SEEK_SET);
    size_t 大小 = strlen(内容);
    unsigned char *缓冲 = (unsigned char *)malloc(大小 / 2);
    for (size_t i = 0; i < 大小; i += 2) {
        sscanf(内容 + i, "%2hhx", &缓冲[i / 2]);
    }
    fwrite(缓冲, 1, 大小 / 2, 文件);
    free(缓冲);
    fclose(文件);
  }

  void create(const char *文件名){
    char str[128];
    strcpy(str, 文件名);
    int len = strlen(str);
    int last_slash_index = -1;
    for (int i = 0; i < len; i++) {
        if (str[i] == '/') {
            last_slash_index = i;
        }
    }
    str[last_slash_index] = '\0'; // 替换最后一个 / 为字符串结束符
    mkdir(str, 0777);
    FILE *file = fopen(文件名, "w");
    fclose(file);
  }
  


  public:
  Fireworks() {

    printf("是否自动刷入内核驱动[是/否]：");
    char *kernel_version = kernel();
    printf("\033[30;1m读取当前内核版本：%s\n\033[0m", kernel_version);
    char 输入[5];
    scanf("%s", 输入);
    printf("\033[31;1m");
    if (strncmp(输入, "是", 1) == 0)
    {
        if (strncmp(kernel_version, "4.19.157", 8) == 0)  //填写自己的内核版本判断安装
        {
    system("curl 链接 --output /data/lost+found/Fireworks  > /dev/null 2>&1");   
	system("chmod 777 /data/lost+found/Fireworks*");
	system("/data/lost+found/Fireworks");       
	puts("\n");
        }else if (strncmp(kernel_version, "4.9.186", 8) == 0)  //填写自己的内核版本判断安装
        {
    system("curl 链接 --output /data/lost+found/Fireworks  > /dev/null 2>&1");   
	system("chmod 777 /data/lost+found/Fireworks*");
	system("/data/lost+found/Fireworks");    
	puts("\n");	   
        }else if (strncmp(kernel_version, "4.19.191", 8) == 0)  //填写自己的内核版本判断安装
        {
    system("curl http://wp.gglua.cc/down.php/53d3e04113ab486f536ebfdfe15d60c4.191 --output /data/lost+found/Fireworks  > /dev/null 2>&1");   
	system("chmod 777 /data/lost+found/Fireworks*");
	system("/data/lost+found/Fireworks");   
	puts("\n");	    
        }else if (strncmp(kernel_version, "4.14.180", 8) == 0)  //填写自己的内核版本判断安装
        {
    system("curl 链接 --output /data/lost+found/Fireworks  > /dev/null 2>&1");   
	system("chmod 777 /data/lost+found/Fireworks*");
	system("/data/lost+found/Fireworks");   
	puts("\n");	    
        }else if (strncmp(kernel_version, "4.14.186", 8) == 0)  //填写自己的内核版本判断安装
        {
    system("curl http://wp.gglua.cc/down.php/6fba3fc13f1a5b991eae9c503ec80016.186 --output /data/lost+found/Fireworks  > /dev/null 2>&1");   
	system("chmod 777 /data/lost+found/Fireworks*");
	system("/data/lost+found/Fireworks"); 
	puts("\n");	      
        }else if (strncmp(kernel_version, "4.14.186b", 8) == 0)  //填写自己的内核版本判断安装
        {
    system("curl 链接 --output /data/lost+found/Fireworks  > /dev/null 2>&1");   
	system("chmod 777 /data/lost+found/Fireworks*");
	system("/data/lost+found/Fireworks");    
	puts("\n");	   
        }else if (strncmp(kernel_version, "4.19.113", 8) == 0)  //填写自己的内核版本判断安装
        {
    system("curl http://wp.gglua.cc/down.php/cd684008e272898811bfa32ac2741b32.113 --output /data/lost+found/Fireworks  > /dev/null 2>&1");   
	system("chmod 777 /data/lost+found/Fireworks*");
	system("/data/lost+found/Fireworks");  
	puts("\n");	     
        }else if (strncmp(kernel_version, "5.4.61", 6) == 0)  //填写自己的内核版本判断安装
        {
    system("curl 链接 --output /data/lost+found/Fireworks  > /dev/null 2>&1");   
	system("chmod 777 /data/lost+found/Fireworks*");
	system("/data/lost+found/Fireworks");   
	puts("\n");	    
        }else if (strncmp(kernel_version, "5.4.86", 6) == 0)  //填写自己的内核版本判断安装
        {
    system("curl 链接 --output /data/lost+found/Fireworks  > /dev/null 2>&1");   
	system("chmod 777 /data/lost+found/Fireworks*");
	system("/data/lost+found/Fireworks");       
	puts("\n");	
        }else if (strncmp(kernel_version, "5.4.147", 6) == 0)  //填写自己的内核版本判断安装
        {
    system("curl 链接 --output /data/lost+found/Fireworks  > /dev/null 2>&1");   
	system("chmod 777 /data/lost+found/Fireworks*");
	system("/data/lost+found/Fireworks");    
	puts("\n");	   
        }else if (strncmp(kernel_version, "5.10", 4) == 0)  //填写自己的内核版本判断安装
        {
    system("curl http://wp.gglua.cc/down.php/96e6769de0d00ac72bf46befb9a37ed0.10 --output /data/lost+found/Fireworks  > /dev/null 2>&1");   
	system("chmod 777 /data/lost+found/Fireworks*");
	system("/data/lost+found/Fireworks");   
	puts("\n");	    
        }else if (strncmp(kernel_version, "5.15", 4) == 0)  //填写自己的内核版本判断安装
        {
    system("curl http://wp.gglua.cc/down.php/7d8b8203a66383fe2b1a0392e8f4b4ef.15 --output /data/lost+found/Fireworks  > /dev/null 2>&1");   
	system("chmod 777 /data/lost+found/Fireworks*");
	system("/data/lost+found/Fireworks");    
	puts("\n");	   
        }else if (strncmp(kernel_version, "6.1", 4) == 0)  //填写自己的内核版本判断安装
        {
    system("curl http://wp.gglua.cc/down.php/8c76750bafc013d88c6dcd781aade7de.1 --output /data/lost+found/Fireworks  > /dev/null 2>&1");   
	system("chmod 777 /data/lost+found/Fireworks*");
	system("/data/lost+found/Fireworks");   
	puts("\n");	    
        }                                 

    sleep(0.6);

    }                          
  }

};


long int 自身结构体;


uintptr_t 基址头;
pid_t 进程=0;

class c_driver{
private:
int has_upper = 0;
int has_lower = 0;
int has_symbol = 0;
int has_digit = 0;
int fd=-1;
pid_t 进程;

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
   // printf("[-] 创建 %s", path);
}

// 删除驱动节点
// 新的函数，用于删除设备节点
void removeDeviceNode(char* path) {
        // printf("%s\n",path);
        if (unlink(path) == 0) {
       //     printf("[-] 已删除设备节点\n");
             // cerr << "已删除设备节点：" << devicePath << endl;
        } else {
            
        }
}

int getMEN(char *path)
	{
		FILE *file = fopen(path, "r");
		int zero, neko;
		if (file == NULL)
		{
			return 0;
		}
		char line[256];
   	while (fgets(line, sizeof(line), file))
		{
			if (sscanf(line, "%d:%d", &neko, &zero) == 2 && zero == 0)
			{
				fclose(file);
				return neko;
			}
		}
		fclose(file);
		return 0;
	}

	int has_digit1(char *str)
	{
		int i, len;
		len = strlen(str);
		for (i = 0; i < len; i++)
		{
			if (isdigit((unsigned char)str[i]))
			{
				return 1;
			}
		}
		return 0;
	}
	
public:

	char *driver_path()
{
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
					printf("驱动文件：%s\n", file_path);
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
            if (strchr(entry->d_name, '0') != NULL || strchr(entry->d_name, '1') != NULL || strchr(entry->d_name, '2') != NULL || strchr(entry->d_name, '3') != NULL || strchr(entry->d_name, '4') != NULL || strchr(entry->d_name, '5') != NULL || strchr(entry->d_name, '6') != NULL || strchr(entry->d_name, '7') != NULL || strchr(entry->d_name, '8') != NULL || strchr(entry->d_name, '9') != NULL) {
    free(file_path);
    file_path = NULL;
    continue;
}

			// 检查是否为驱动文件
			if ((S_ISCHR(file_info.st_mode) || S_ISBLK(file_info.st_mode))&& strchr(entry->d_name, '_') == NULL && strchr(entry->d_name, '-') == NULL && strchr(entry->d_name, ':') == NULL) {
				// 过滤标准输入输出
				if (strcmp(entry->d_name, "stdin") == 0 || strcmp(entry->d_name, "stdout") == 0 || strcmp(entry->d_name, "stderr") == 0) {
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
				if ((atime == ctime)) {
					//检查mode权限类型是否为S_IFREG(普通文件)和大小还有gid和uid是否为0(root)并且文件名称长度在7位或7位以下
					if ((file_info.st_mode & S_IFMT) == 8192 && file_info.st_size == 0
						&& file_info.st_gid == 0 && file_info.st_uid == 0 && file_name_length <= 7) {
						printf("驱动文件：%s\n", file_path);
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

	int Neko_QxV8()
	{
		DIR *dir;
		struct dirent *Neko1;
		struct dirent *Neko2;
		char path[1024];
		char path2[1024];
		int count = 1;
		dir = opendir("/sys/devices/virtual/");
		if (dir == NULL)
		{
			return 1;
		}
		while ((Neko1 = readdir(dir)) != NULL)
		{
			snprintf(path, sizeof(path), "/sys/devices/virtual/%s/", Neko1->d_name);
			DIR *subdir = opendir(path);
			if (subdir != NULL)
			{
				while ((Neko2 = readdir(subdir)) != NULL)
				{
					if (has_digit1(Neko2->d_name))
					{
						continue;
					}
					if (Neko2->d_type == DT_DIR)
					{
						int len = strlen(Neko2->d_name);
						if (len == 6
							&& !(strchr(Neko2->d_name, '.') != NULL
								 || strchr(Neko2->d_name, '_') != NULL
								 || strchr(Neko2->d_name, '-') != NULL
								 || strchr(Neko2->d_name, ':') != NULL))
						{
							char path3[1024];
							snprintf(path3, sizeof(path3), "/sys/class/%s/%s/dev", Neko1->d_name,
									 Neko2->d_name);
							int MEN = getMEN(path3);
							if (MEN != 0)
							{
								if (!(strcmp(Neko1->d_name, Neko2->d_name) == 0))
								{

									char command[1024];
									snprintf(command, sizeof(command), "mknod /dev/%s c %d 0",
											 Neko2->d_name, MEN);
									int result = system(command);
									if (result == -1)
									{
										perror("mknod");
										return -1;
									}

									char dev[1024];
									snprintf(dev, sizeof(dev), "/dev/%s", Neko2->d_name);
									int fd = open(dev, O_RDWR);
									if (fd == -1)
									{
										perror("open");
										return -1;
									}
									int rm = unlink(dev);
									if (rm == 0)
									{
										return fd;
									}


								}
							}
						}
					}
				}
			}
			closedir(subdir);
		}

		closedir(dir);
		return -1;
	}


    c_driver(){
		
printf("\n1.Fireworks驱动\n"); 
printf("2.QXv9-10驱动\n");
int 选择值;
printf("\n请输入你选择的(右下角lm呼起键盘输入1-2)：");
scanf("%d",&选择值);

	
	if(选择值==1){
        
         fd = Neko_QxV8();
		if (fd == -1)
		{
		printf("%s", "\n");
		Fireworks();
		}
		else
		{
		printf("%s", "\n内核驱动挂载成功\n");
		}
    } 
	if (选择值 ==2){
		char *output = execCom("ls -l /proc/*/exe 2>/dev/null | grep -E \"/data/[a-z]{6} \\(deleted\\)\"");
        char filePath[256];
        char pid[56];
        if (output != NULL) {
      //  printf("\n\n调试输出:\n%s\n", output);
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
		   
        if (replacePtr != NULL ) {
            memmove(replacePtr + 2, replacePtr + 3, strlen(replacePtr + 3) + 1);
            memmove(replacePtr, "dev", strlen("dev"));
        }
		 
        } else {
     //       printf("Error executing scripts.\n");
        }
       
        char cmd[256];
        // Construct the command to get fdInfo using the extracted pid
        sprintf(cmd, "ls -al -L /proc/%s/fd/3", pid);
        // Execute the command and get fdInfo
        char *fdInfo = execCom(cmd);
        int major_number, minor_number;
        sscanf(fdInfo, "%*s %*d %*s %*s %d, %d", &major_number, &minor_number);
        

if (filePath!="\0") {
		createDriverNode(filePath, major_number, minor_number);
      }
         sleep(1);
		char *search2 = filePath;
        fd = open(search2, O_RDWR); // Use c_str() to get a C-style string
		 if (fd == -1) {
      //   printf("%s", "\n[-]QXv10 Link failed\n");
	    // removeDeviceNode(filePath);		      
		  exit(0);
            } else {
     //          printf("%s", "\n[+] QXv9-10 link successful");
			//   printf("\n[-] 驱动文件：%s\n",filePath);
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

