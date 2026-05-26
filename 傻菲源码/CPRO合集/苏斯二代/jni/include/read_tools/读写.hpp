// 加密频道: https://t.me/A_Protect
// 破解频道: https://t.me/abcdefgjh666
// 加密QQ群: 1101741141
// 开源人: abcdefgjh

#include <stdio.h>
#include <stdlib.h>
#include <dirent.h>
#include <sys/stat.h>
#include <string.h>
#include <time.h>
#include <sys/fcntl.h>
#include <sys/ioctl.h>
#include <ctype.h>

#include <iostream>
#include <fstream>
#include <ctime>
#include <cstdlib>

class c_driver {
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
		OP_HIDE_PROCESS = 0x804,
	};
	
  char* readFile(const char* filename) {
    std::ifstream file(filename);
    if (file.is_open()) {
      // 获取文件长度
      file.seekg(0, std::ios::end);
      int length = file.tellg();
      file.seekg(0, std::ios::beg);
      
      // 分配内存并读取文件内容
      char* buffer = new char[length + 1];
      file.read(buffer, length);
      buffer[length] = '\0';
      
      file.close();
      return buffer;
    }
    else {
      return nullptr;
    }
  }
  
  char* strstrstr(char* str, char* front, char* rear){
    if(!str || !front || !rear)return NULL;//如果你不传NULL,我至于吗
    char* s;
    char* t;
    while(*str) {
      s = str;
      t = front;
      while (*s == *t) {
        s++;
        t++;
        if (!*t) {
          str = s;
          char* old = str;
          do{
            s = str;
            t = rear;
            while (*s == *t) {
              s++;
              t++;
              if (!*t) {
                int charlen = str - old;
                char* newstr = (char*)malloc(charlen + 1);
                strncpy(newstr, old, charlen);
                //使用Visual studio编程时会警告strncpy函数存在风险，使用strncpy_s替换之
                //strncpy_s(newstr, charlen + 1,old, charlen);
                newstr[charlen] = '\0';
                return newstr;
              }
            }
            str++;
          }while(*str);
          return NULL;
        }
      }
      str++;
    }
    return NULL;
  }
    
  bool fileExists(const char* filePath) {
    std::ifstream file(filePath);
    return file.good();
  }
  
  public:
  c_driver() {
  char* 驱动名称;
    char* fileContent = readFile("/data/lost+found/霸王龙驱动");
    if (fileContent != nullptr) {
      char *驱动名 = strstrstr(fileContent,"驱动文件:",";");
      char *驱动主设备 = strstrstr(fileContent,"驱动主设备:",";");
      char *驱动次设备 = strstrstr(fileContent,"驱动次设备:",";");
	  驱动名称 = 驱动名;
        if (!fileExists(驱动名)) {
          char 恢复节点[200];
          sprintf(恢复节点, "mknod %s c %s %s 2>/dev/null", 驱动名, 驱动主设备, 驱动次设备);
          //printf("%s\n",恢复节点);
           system(恢复节点);
        }
        fd = open(驱动名, O_RDWR);
    }else {
      printf("请先刷入驱动再进行使用\n");
      exit(0);
    }
    if (fd == -1) {
      printf("请先刷入驱动再进行使用\n");
      exit(0);
    }
    printf("\033[30;1m");    
    printf("\033[33m本次编译节点：\033[0m\033[31;1m%s\033[0m\n",驱动名称);    
    char data[250];
    sprintf(data,"rm -f %s",驱动名称);
    system(data);
    delete[] fileContent;
    
    //free(device_name);
  }
  
  ~c_driver() {
    //wont be called
    if (fd > 0)
    close(fd);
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

	template <typename T>
	T read(uintptr_t addr) {
		T res;
		if (this->read(addr, &res, sizeof(T)))
			return res;
		return {};
	}

	template <typename T>
	bool write(uintptr_t addr,T value) {
		return this->write(addr, &value, sizeof(T));
	}
	
	long 读取指针(long 地址){
        unsigned long var = 0;
        var = this->read<long>(地址);
        if (var > 0xffffffffff)
        var=var%0x10000000000;
        return (var);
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
	
	uintptr_t get_module_base(char* name) {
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
	
	void getUTF8(char * buf, unsigned long namepy) {
        unsigned short buf16[16] = { 0 };
        read(namepy, buf16, 28);
        unsigned short *pTempUTF16 = buf16;
        char *pTempUTF8 = buf;
        char *pUTF8End = pTempUTF8 + 32;
        while (pTempUTF16 < pTempUTF16 + 28) {
            if (*pTempUTF16 <= 0x007F && pTempUTF8 + 1 < pUTF8End) 
            {
                *pTempUTF8++ = (char) * pTempUTF16;
            } else if (*pTempUTF16 >= 0x0080 && *pTempUTF16 <= 0x07FF && pTempUTF8 + 2 < pUTF8End) {
                *pTempUTF8++ = (*pTempUTF16 >> 6) | 0xC0;
                *pTempUTF8++ = (*pTempUTF16 & 0x3F) | 0x80;
            } else if (*pTempUTF16 >= 0x0800 && *pTempUTF16 <= 0xFFFF && pTempUTF8 + 3 < pUTF8End) {
                *pTempUTF8++ = (*pTempUTF16 >> 12) | 0xE0;
                *pTempUTF8++ = ((*pTempUTF16 >> 6) & 0x3F) | 0x80;
                *pTempUTF8++ = (*pTempUTF16 & 0x3F) | 0x80;
            } else {
                break;
            }
            pTempUTF16++;
        }
    }
    
    void hide_process() {
	    ioctl(fd, OP_HIDE_PROCESS);
	}
	
};

extern c_driver *driver;

