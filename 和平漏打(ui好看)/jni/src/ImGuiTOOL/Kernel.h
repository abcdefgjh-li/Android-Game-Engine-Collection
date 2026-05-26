// 加密频道: https://t.me/A_Protect
// 破解频道: https://t.me/abcdefgjh666
// 加密QQ群: 1101741141
// 开源人: abcdefgjh

#include <fstream>
#include <fcntl.h>
#include <iostream>
#include <unistd.h>
#include <dirent.h>
#include <sys/stat.h>
#include <sys/sysmacros.h>
#include <sys/socket.h>
#include <sys/fcntl.h>
#include <sys/ioctl.h>
#include <stdio.h>
#include <stdlib.h>
#include <dirent.h>
#include <sys/stat.h>
#include <string.h>
#include <time.h>
#include <ctype.h>
#include <shared_mutex>
#include "Zoe.h"
using namespace std;
typedef unsigned short UTF16;
#if defined(__aarch64__) && defined(__ANDROID__)
#include "Log.h"
#include "VecTool.h"
#endif

struct Transform {
    VecTor3 Scale3D;
    VecTor4 Rotation;
   	VecTor3 Translation;
};

struct FMatrix {
    float M[4][4];
};

class ImGuiTOOL {
	public:
	pid_t Pid = -1;
	int FileDescriPtion = -1;
	float Matrix[4][4] = {0};
	UTF16 BUFFER16[16] = {0};
	Transform MeshTrans, MeshTran;
	uintptr_t ModulesBase[10] = {0}, infdata = 0 ,libTemp_address = 0, CodePtr;
	
	c_driver* driver = new c_driver();
	
	TOUCH_INFORMATION touch_information;
	FMatrix XMatrix, BoneMatrix, OutcMatrix;
	uintptr_t MeshAddress = 0, BoneAddress = 0;
	RESOLUTION_INFORMATION resolution_information;
	IMGUISWITCH_INFORMATION imguiswitch_information;
	
	int ContainsDigit(char *str);
	int FindAndCreateDeviceNode();
	int GetMainDeviceNumber(char *path);
	
	int readcount(int *c, int num) {
        ++*c;
        return num;
    }
	void initialize() {
        driver->initialize(Pid);
    }
	bool read(uintptr_t address, void *buffer, size_t size) {
		initialize();
		return driver->read(address, buffer, size);
	}
	
	bool write(uintptr_t address, void *buffer, size_t size) {
		return driver->write(address, buffer, size);
	}
	
	template <typename start>
    start read(uintptr_t address) {
        start buffer;
        if (read(address, &buffer, sizeof(start))) {
            return buffer;
		}
        return {};
    }
	
	template<typename start>
    bool read(uintptr_t address, start *buffer) {
      	return read(address, buffer, sizeof(start));
    }
	
	template<typename... s>
    uintptr_t GetPointer(uintptr_t address, s... args) {
        int count = 0;
		uintptr_t last_address = 0;
        int array[] = {(readcount(&count, args))...};
        read(address + array[0], &last_address);
        for (int i = 1; i < count; i++) {
            if (i == count - 1) {
                last_address += array[i];
                return last_address;
            }
            read(last_address + array[i], &last_address);
        }
        return last_address;
    }
	
	void GetPid(const char* name) {
		char buffer[0x100] = "pidof ";
		strcat(buffer, name);
		FILE* file = popen(buffer, "r");
		if (file) {
			fscanf(file, "%d", &Pid);
			initialize();
		}
		pclose(file);
    }
	
	uintptr_t GetModuleAddressOne(const char* name) {
            long addr = 0;
        	char filename[32];
        	char line[1024];
         	if (Pid < 0) {
         		snprintf(filename, sizeof(filename), "/proc/self/maps (pid<0 pid=%d)", Pid);
        	} else {
        		snprintf(filename, sizeof(filename), "/proc/%d/maps", Pid);
        	}
        	FILE *fp = fopen(filename, "r");
        	if (fp != NULL) {
         		while (fgets(line, sizeof(line), fp)) {
         			if (strstr(line, name)) {
        				sscanf(line,"%lx-%*lx",&addr);
         				break;
        			}
        		}
        		fclose(fp);
        	}
         	return addr;
	}
	
	int getDword(uintptr_t addr) {
        int var = 0;
        driver->read(addr, &var, 4);
        return var;
    }
    
    int getZZ(long addr) {
    	long long var[1] = {0};
    	driver->read(addr, var, 8);
    	return var[0];
    }
	
	uintptr_t getPtr64(uintptr_t addr) {
        unsigned long var = 0;
        driver->read(addr, &var, 8);
        return (var);
    }
	
	uintptr_t GetModuleAddressTwo(char* name) {
		return driver->get_module_base(name);
	}
	
	ImGuiTOOL() {
		memset(&touch_information, 0, sizeof(TOUCH_INFORMATION));
		memset(&resolution_information, 0, sizeof(RESOLUTION_INFORMATION));
		memset(&imguiswitch_information, 0, sizeof(IMGUISWITCH_INFORMATION));
	}
};

