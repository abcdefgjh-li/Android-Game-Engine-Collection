#define NEKO_H
// 加密频道: https://t.me/A_Protect
// 破解频道: https://t.me/abcdefgjh666
// 加密QQ群: 1101741141
// 开源人: abcdefgjh

#include <sys/fcntl.h>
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





class c_driver
{
  private:
	int has_upper = 0;
	int has_lower = 0;
	int has_symbol = 0;
	int has_digit = 0;

	int fd;
	pid_t pid = -1;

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

	enum OPERATIONS
	{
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
	
		char *kernel()
  {
    struct utsname unameData;      
    if (uname(&unameData) == 0){
        return unameData.release; //sysname：操作系统名称  nodename：计算机网络名称  release：操作系统发行版本  version：操作系统内核版本  machine：硬件架构  domainname：域名
    }else{
    printf("\033[31m");
        printf("[-]无法获取内核版本。");
		exit(0);
        return NULL;
    }
  }

	char *driver_path1()
	{
		// 打开目录
		const char *dev_path = "/dev";
		DIR *dir = opendir(dev_path);

		if (dir == NULL)
		{
			printf("[-] open /dev failed.\n");
			return NULL;
		}

		struct dirent *entry;
		char *file_path = NULL;

		while ((entry = readdir(dir)) != NULL)
		{
			// Skip the current directory and superior directory
			if (strcmp(entry->d_name, ".") == 0 || strcmp(entry->d_name, "..") == 0)
			{
				continue;
			}

			size_t path_length = strlen(dev_path) + strlen(entry->d_name) + 2;
			file_path = (char *)malloc(path_length);
			snprintf(file_path, path_length, "%s/%s", dev_path, entry->d_name);

			int lowercase_only = 1;
			int uppercase_only = 1;
			int length = strlen(entry->d_name);

			for (int i = 0; i < length; i++)
			{
				if (isupper(entry->d_name[i]))
				{
					lowercase_only = 0;
				}
				if (islower(entry->d_name[i]))
				{
					uppercase_only = 0;
				}
			}

			if (lowercase_only || uppercase_only)
			{
				continue;
			}

			// Get the stat structure file
			struct stat file_info;

			if (stat(file_path, &file_info) < 0)
			{
				free(file_path);
				file_path = NULL;
				continue;
			}

			// Skip the gpio interface
			if (strstr(entry->d_name, "gpiochip") != NULL)
			{
				free(file_path);
				file_path = NULL;
				continue;
			}

			// Check for driver file
			if ((S_ISCHR(file_info.st_mode) || S_ISBLK(file_info.st_mode))
				&& strchr(entry->d_name, '_') == NULL && strchr(entry->d_name, '-') == NULL
				&& strchr(entry->d_name, ':') == NULL)
			{

				// Filter standard input and output
				if (strcmp(entry->d_name, "stdin") == 0 || strcmp(entry->d_name, "stdout") == 0
					|| strcmp(entry->d_name, "stderr") == 0)
				{
					free(file_path);
					file_path = NULL;
					continue;
				}

				size_t file_name_length = strlen(entry->d_name);
				time_t current_time;
				time(&current_time);
				int current_year = localtime(&current_time)->tm_year + 1900;
				int file_year = localtime(&file_info.st_ctime)->tm_year + 1900;

				if (file_year == 1970)
				{
					free(file_path);
					file_path = NULL;
					continue;
				}
				time_t atime = file_info.st_atime;
				time_t ctime = file_info.st_ctime;

				// Check whether the access and modification time recently is
				// consistent and file name is a symbol file
				if ((atime == ctime) && symbol_file(entry->d_name))
				{
					// Check for S_IFREG mode access type (normal file) and
					// the size and the uid and gid is 0 (root) and
					if ((file_info.st_mode & S_IFMT) == 8192 && file_info.st_size == 0
						&& file_info.st_gid == 0 && file_info.st_uid == 0 && file_name_length <= 7)
					{
						closedir(dir);
						return file_path;
					}
				}
			}

			free(file_path);
			file_path = NULL;
			return NULL;
		}

		closedir(dir);
		return NULL;
	}

	char *driver_path2()
	{
		// open /proc/misc
		FILE *misc_file = fopen("/proc/misc", "r");
		if (misc_file == NULL)
		{
			perror("[-] open /proc/misc failed.\n");
			return NULL;
		}

		// Get the first line
		char first_line[256];
		if (fgets(first_line, sizeof(first_line), misc_file) != NULL)
		{
			// Remove the first 4 characters
			char *trimmed_line = first_line + 4;

			char dev_path[256] = "/dev/";
			strcat(dev_path, trimmed_line);

			size_t path_length = strlen(dev_path) + 1;	// +1 for the null
			// terminator
			char *file_path = (char *)malloc(path_length);
			if (file_path == NULL)
			{
				perror("[-] malloc failed.\n");
				fclose(misc_file);
				return NULL;
			}

			strcpy(file_path, dev_path);

			// Remove the newline character if it exists
			size_t len = strlen(file_path);
			if (file_path[len - 1] == '\n')
			{
				file_path[len - 1] = '\0';
			}

			fclose(misc_file);
			return file_path;
		}

		fclose(misc_file);
		return NULL;
	}
	char *driver_path3()
	{
		FILE *fp;
		char NAME[64] = "\0";
		char *QX_path = (char *)malloc(sizeof(char) * 128);
		fp = popen
			("ls -l /dev/ | grep 'crw-------.*1 root.*root.*,.*0 20..-..-.. ..:.. .*' | awk '{if(length($9)==6){print $9}}'",
			 "r");
		fscanf(fp, "%s", &NAME);
		pclose(fp);
		if (strlen(NAME) == 0)
		{
		printf("\033[31m");
			printf("[-] No finded driver\n");
			free(QX_path);
			return NULL;
		}
		snprintf(QX_path, sizeof(char) * 128, "/dev/%s", NAME);
		return QX_path;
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
								 || strchr(Neko2->d_name, ':') != NULL
								 || !strcmp(Neko2->d_name, "system")
								 || !strcmp(Neko2->d_name, "common")))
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
									printf("\033[31m");
									printf("遍历分配驱动节点路径.Randomly assign drive name：%s\n", dev);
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


	char *customdrive_path()
	{
		char customdrive_path[100];
		printf("[-] Please enter the custom driver path: ");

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
			printf("\033[31m");
				printf("[-] Please enter the custom driver path: ");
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
		printf("\033[31m");
			perror("[-] malloc failed.\n");
			return NULL;
		}

		// Copy the path to the new memory space
		strcpy(file_path, customdrive_path);

		return file_path;

	}


  public:
    c_driver()
    {
        char *device_name = NULL;
        if (device_name == NULL)
        {
                fd = Neko_QxV8();
                if (fd == -1)
                {
                printf("\033[31m");
                    printf("%s", "驱动对接失败，请刷入qx驱动或自研驱动\n");
            char *kernel_version = kernel();
    printf("读取当前设备内核版本：%s\n\n", kernel_version);
                }
                else
                {
                printf("\033[31m");
              //      printf("%s", "遍历分配驱动成功Randomly assign drive\n");
                                char *kernel_version = kernel();
    printf("当前设备内核版本：%s\n\n", kernel_version);
                }
        }
	}

	~c_driver()
	{
		if (fd > 0)
			close(fd);
	}

	void initialize(pid_t pid)
	{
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
template <class T> T WriteAddress(long int addr, T value)
    {
    char lj[128];
    sprintf(lj, "/proc/%d/mem", pid);
    long int handle = open(lj, O_RDWR | O_SYNC);
    pwrite64(handle, &value, sizeof(T), addr);
    close(handle);
    return 0;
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

static c_driver* driver = new c_driver();