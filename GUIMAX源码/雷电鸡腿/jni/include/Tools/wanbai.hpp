// 加密频道: https://t.me/A_Protect
// 破解频道: https://t.me/abcdefgjh666
// 加密QQ群: 1101741141
// 开源人: abcdefgjh


#ifndef TEST_H
#define TEST_H
#include <sys/fcntl.h>
#include <sys/ioctl.h>
#include <stdio.h>
#include <stdlib.h>
#include <dirent.h>
#include <sys/stat.h>
#include <string.h>
#include <time.h>
#include<ctype.h>
/*
**channel @NekoSama233
by neko
*/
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

            size_t path_length = strlen(dev_path) + 1;  // +1 for the null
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
           /* //printf("[-] 是否对接驱动? [y/n]: ");
            char choice[3]="y";
            fgets(choice, sizeof(choice), stdin);
            if (choice[strlen(choice) - 1] == '\n')
            {
                choice[strlen(choice) - 1] = '\0';
            }

            if (strcmp(choice, "y") == 0 || strcmp(choice, "Y") == 0)
            {*/
                fd = Neko_QxV8();
                if (fd == -1)
                {
                    printf("%s", "[-] 驱动对接失败，请刷入qx驱动v8及以上\n");
                    exit(0);
                }
                else
                {
                    printf("%s", "[-] 驱动加载成功\n");
                }
            //}
           /* else
            {
                device_name = driver_path1();
                if (device_name == NULL)
                {
                    device_name = driver_path3();
                    if (device_name == NULL)
                    {
                        printf("[-] Do you want to custom path? [y/n]: ");
                        char choice[3];
                        fgets(choice, sizeof(choice), stdin);

                        // Remove the newline character in the input string
                        if (choice[strlen(choice) - 1] == '\n')
                        {
                            choice[strlen(choice) - 1] = '\0';
                        }

                        if (strcmp(choice, "y") == 0 || strcmp(choice, "Y") == 0)
                        {
                            device_name = customdrive_path();
                        }
                        else
                        {
                            printf("有问题联系电报@EACnb");
                            device_name = driver_path2();
                        }
                    }
                }
                fd = open(device_name, O_RDWR);
                if (fd == -1)
                {
                    printf("[-] 驱动安装失败.\n\n");
                    free(device_name);
                    exit(0);
                }
                else
                {
                    printf("[-] 驱动已经被加载.\n");
                    printf("[-] 驱动文件：%s\n\n", device_name);
                    free(device_name);
                }
            }*/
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


 bool 读取指针(uintptr_t addr, void *buffer, size_t size)
 {
  COPY_MEMORY cm;

  cm.pid = this->pid;
  cm.addr = addr;
  cm.buffer = buffer;
  cm.size = size;

  if (ioctl(fd, OP_READ_MEM, &cm) != 0)
  {
   return false;
  }
  return true;
 }

 bool write(uintptr_t addr, void *buffer, size_t size)
 {
  COPY_MEMORY cm;

  cm.pid = this->pid;
  cm.addr = addr;
  cm.buffer = buffer;
  cm.size = size;

  if (ioctl(fd, OP_WRITE_MEM, &cm) != 0)
  {
   return false;
  }
  return true;
 }

 template < typename T > T 读取指针(uintptr_t addr)
 {
  T res;
  if (this->读取指针(addr, &res, sizeof(T)))
   return res;
  return
  {
  };
 }

template < typename T > bool write(uintptr_t addr, T value)
 {
  return this->write(addr, &value, sizeof(T));
 }
 pid_t get_name_pid(char *name)
 {
  FILE *fp;
  pid_t pid;
  char cmd[0x100] = "pidof ";

  strcat(cmd, name);
  fp = popen(cmd, "r");
  fscanf(fp, "%d", &pid);
  pclose(fp);
  return pid;
 }
 uintptr_t getModuleBase(char *name)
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
};

static c_driver *落叶 = new c_driver();
#endif
