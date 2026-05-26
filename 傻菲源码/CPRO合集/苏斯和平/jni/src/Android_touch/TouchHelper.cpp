// 加密频道: https://t.me/A_Protect
// 破解频道: https://t.me/abcdefgjh666
// 加密QQ群: 1101741141
// 开源人: abcdefgjh

#include <imgui_internal.h>
#include <random>
#include <imgui.h>
#include <set>
#include <cstdio>
#include <cstdlib>
#include <cerrno>
#include <fcntl.h>
#include <paths.h>
#include <cstring>
#include <unistd.h>
#include <fcntl.h>
#include <cerrno>
#include <linux/input.h>
#include <linux/uinput.h>
#include <csignal>
#include <sys/ioctl.h>
#include <sys/socket.h>
#include <sys/stat.h>
#include <sys/time.h>
#include <sys/types.h>
#include <sys/wait.h>
#include <sys/time.h>
#include <sys/ioctl.h>
#include <sys/types.h>
#include <linux/types.h>
#include <termios.h>
#include <pthread.h>
#include <thread>
#include <unistd.h>
#include <csignal>
#include <linux/input.h>
#include <linux/uinput.h>
#include "timer.h"
#include "TouchHelper.h"

//using namespace std;
using std::string;

struct eventinfo {
	int ID;
	bool io = false;
	struct input_absinfo data;
};

//触控设备数据结构
struct events {
	int ID;
	bool io = false;
	bool infoio = false;
	eventinfo eventmsg[KEY_MAX + 1];
};

float x_proportion, y_proportion;
int ScreenType = 0; // 竖屏 横屏
TouchFinger Fingers[10]; 
TouchFinger Aim_Fingers[10]; 
events eventdata[EV_MAX + 1];

int thread_us = 20;
bool grabImGuiEvent = false;
bool isaim_Fingersfinish = true;
bool IsRightMove = false;

// 获取设备输入事件的数量
int GetEventCount() {
    DIR *dir = opendir("/dev/input/");
    dirent *ptr = NULL;
    int count = 0;
    // 遍历/dev/input目录下的所有文件
    while ((ptr = readdir(dir)) != NULL) {
        // 如果文件名中包含"event"，则计数器加一
        if (strstr(ptr->d_name, "event"))
            count++;
    }
    closedir(dir); // 关闭目录流
    return count;
}

// 获取第一个检测到的绝对事件类型的设备ID
int GetEventId() {
    int eventCount = GetEventCount(); // 获取事件数量
    int *fdArray = (int *)malloc(eventCount * sizeof(int)); // 分配文件描述符数组内存
    if (fdArray == NULL) {
        perror("[-]内存分配失败"); // 输出错误信息
        exit(EXIT_FAILURE);
    }
    for (int i = 0; i < eventCount; i++) {
        char temp[128];
        // 构造设备文件路径
        sprintf(temp, "/dev/input/event%d", i);
        // 打开设备文件，设置为非阻塞模式
        fdArray[i] = open(temp, O_RDWR | O_NONBLOCK);
        if (fdArray[i] == -1) {
            perror("[-]打开设备文件失败"); // 输出错误信息
            // 关闭已打开的文件描述符
            for (int j = 0; j < i; j++) {
                close(fdArray[j]);
            }
            free(fdArray); // 释放内存
            exit(EXIT_FAILURE);
        }
    }
    input_event ev; // 定义输入事件结构体变量
    while (1) {
        for (int i = 0; i < eventCount; i++) {
            memset(&ev, 0, sizeof(ev)); // 清零输入事件结构体
            // 读取设备事件
            ssize_t bytesRead = read(fdArray[i], &ev, sizeof(ev));
            if (bytesRead > 0 && ev.type == EV_ABS) {
                // 找到绝对事件类型的事件，返回设备ID
                for (int j = 0; j < eventCount; j++) {
                    close(fdArray[j]); // 关闭所有打开的文件描述符
                }
                free(fdArray); // 释放内存
                return i;
            }
        }
    }
}

int fb,dev_fd;
int last_slot = -1;
bool touch_status = false;

static int device_writeEvent(int fd, uint16_t type, uint16_t keycode, int32_t value) {
    struct input_event ev;
  
    memset(&ev, 0, sizeof(struct input_event));
  
    ev.type = type;
    ev.code = keycode;
    ev.value = value;
  
    ssize_t bytes_written = write(fd, &ev, sizeof(struct input_event));
    if (bytes_written < 0) {
        perror("write failed");
        return 0;
    }
  
    return 1;
}

bool TouchLock = false;

int global_tracking_id = 0;

void (*callback)(TouchFinger*);

void setTouchCallback(void (*_callback)(TouchFinger*)){
    callback = _callback;
}

bool windowHasFoused = false;

void Upload(int slot) {
    if (dev_fd <= 0) {
        return; // 设备文件描述符无效
    }    
    auto& Finger = Fingers[slot];
    if (Finger.status == FINGER_NO) {
        return; // 该触摸点无数据上传
    }
    struct input_event event[16];
    int32_t tmpCnt = 0;    
    // 重置事件
    memset(&event[0], 0, sizeof(event));    
    if (Finger.status != FINGER_UP) {
        // 如果是移动或滑动的状态
        if (!touch_status) {
            touch_status = true;
            event[tmpCnt].type = EV_KEY;
            event[tmpCnt].code = BTN_TOUCH;
            event[tmpCnt].value = 1;
            tmpCnt++;
        }
        if (last_slot != slot) {
            event[tmpCnt].type = EV_ABS;
            event[tmpCnt].code = ABS_MT_SLOT;
            event[tmpCnt].value = slot;
            tmpCnt++;
            last_slot = slot;
        }
        event[tmpCnt].type = EV_ABS;
        event[tmpCnt].code = ABS_MT_TRACKING_ID;
        event[tmpCnt].value = Finger.tracking_id;
        tmpCnt++;
        bool x_update = Finger.status == FINGER_X_UPDATE || Finger.status == FINGER_XY_UPDATE;
        bool y_update = Finger.status == FINGER_Y_UPDATE || Finger.status == FINGER_XY_UPDATE;
        if (x_update) {
            event[tmpCnt].type = EV_ABS;
            event[tmpCnt].code = ABS_MT_POSITION_X;
            event[tmpCnt].value = Finger.x;
            tmpCnt++;
        }
        if (y_update) {
            event[tmpCnt].type = EV_ABS;
            event[tmpCnt].code = ABS_MT_POSITION_Y;
            event[tmpCnt].value = Finger.y;
            tmpCnt++;
        }
        event[tmpCnt].type = EV_SYN;
        event[tmpCnt].code = SYN_REPORT;
        event[tmpCnt].value = 0;
        tmpCnt++;
    } else {
        // 如果是抬起的状态
        if (last_slot != slot) {
            event[tmpCnt].type = EV_ABS;
            event[tmpCnt].code = ABS_MT_SLOT;
            event[tmpCnt].value = slot;
            tmpCnt++;
            last_slot = slot;
        }
        event[tmpCnt].type = EV_ABS;
        event[tmpCnt].code = ABS_MT_TRACKING_ID;
        event[tmpCnt].value = -1;
        tmpCnt++;
        event[tmpCnt].type = EV_SYN;
        event[tmpCnt].code = SYN_REPORT;
        event[tmpCnt].value = 0;
        tmpCnt++;
        touch_status = false; // 重置触摸状态
    }    
    for (int i = 0; i < tmpCnt; i++) {
        event[i].time = Finger.time;
    }    
    Finger.status = FINGER_NO; // 重置触摸点状态    
    // 写入输入事件
    write(dev_fd, event, sizeof(struct input_event) * tmpCnt);
}

int aimslot = 0;
void Touch_Down(int slot, int x, int y){
	aimslot = slot;
    auto& Finger = Aim_Fingers[slot];
	
    if (Finger.x != x && Finger.y != y)
		Finger.status = FINGER_XY_UPDATE;
	else if (Finger.x != x)
		Finger.status = FINGER_X_UPDATE;
	else if (Finger.y != y)
		Finger.status = FINGER_Y_UPDATE;
		
    Finger.x = x * x_proportion;
    Finger.y = y * y_proportion;
	
    Finger.tracking_id = slot;
    
    gettimeofday(&Finger.time, 0);
}

void Touch_Move(int slot, int x,int y){
    Touch_Down(slot,x,y);
}

void Touch_Up(int slot){
	aimslot = slot;
    auto& Finger = Aim_Fingers[slot];
	
	Finger.status = FINGER_UP;
    gettimeofday(&Finger.time, 0);
}

AimBotTouch *BotSeting = nullptr;
int AimBotCount = 0;
void setAimBot(int x, int y) {
	if (BotSeting == nullptr)
		return;
    BotSeting[AimBotCount].x = x;
    BotSeting[AimBotCount].y = y;
	AimBotCount ++;
}

void CallAimBot() {
	if (BotSeting == nullptr)
		return;
    if (BotSeting[0].x == -1 || BotSeting[0].y == -1) {
        Touch_Up(8);      
    } else {
        Touch_Move(8, BotSeting[0].x, BotSeting[0].y);
    }
	AimBotCount --;
}

timer loopAutoSleep;
ImGuiIO* io;

bool IsHandleTouchEvent = false;
/*
char *randstr(char *str, const int len)
{
	bool 输出检测=false;
	if(!输出检测){
    srand(time(NULL));
    const char charset[] = "ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789";
    const int charset_len = sizeof(charset) - 1;

    for (int i = 0; i < len; ++i)
    {
        int index = rand() % charset_len;
        str[i] = charset[index];
    }
    str[len] = '\0'; // 修正错误，应该是 str[len] 而不是 str[i]
	输出检测=true;
	}
    return str;
}*/

void HandleTouchEvent() {
    int input_id = GetEventId();  // GetTouchEventNum();
	char devicepath[64];
	sprintf(devicepath, "/dev/input/event%d", input_id);
//	printf("[+]触控路径: %s \n", devicepath);
    fb = open(devicepath, O_RDONLY | O_NONBLOCK);
	struct input_absinfo absX;
	struct input_absinfo absY;
	ioctl(fb, EVIOCGABS(ABS_MT_POSITION_X), &absX);
	ioctl(fb, EVIOCGABS(ABS_MT_POSITION_Y), &absY);
	float Width = absX.maximum + 1;
	float Height = absY.maximum + 1;	
	int scr_x = displayInfo.width;
	int scr_y = displayInfo.height;	
	if (scr_x > scr_y) {
	    int t = scr_y;
	    scr_y = scr_x;
	    scr_x = t;
	}    
    x_proportion = Width / scr_x;
    y_proportion = Height / scr_y;
    struct input_event in_ev, last_in_ev;
	int slot = 0, tracking_id = 0;
	int type, code, value;	
	IsHandleTouchEvent = true;
	std::set<int> UpdatePointers;	
	GrabTouchScreen();	
	BotSeting = new AimBotTouch [128];	
	timer TouchingFPS;
    TouchingFPS.SetFps(700);
    TouchingFPS.AotuFPS_init();
    TouchingFPS.setAffinity();
	bool Temp_IsRightMove = false;
	while (true) {	
		TouchingFPS.SetFps(ChickenMain->Settings.TouchFPS);
		TouchingFPS.AotuFPS();		
		for (int i = 0; i < 9; i ++) {
			auto& Finger = Fingers[slot];
			if (Finger.status != FINGER_UP) {
				if (displayInfo.orientation == 1) {
					if (Finger.y / y_proportion > scr_y / 2) {
						Temp_IsRightMove = true;
					}
				} else {
					if (scr_y - Finger.y / y_proportion > scr_y / 2) {
						Temp_IsRightMove = true;
					}
				}
			}
		}		
		IsRightMove = Temp_IsRightMove;
		Temp_IsRightMove = false;		
		UpdatePointers.clear();	   		
		if (AimBotCount > 0) {
			CallAimBot();		
			Fingers[aimslot] = Aim_Fingers[aimslot];
			Upload(aimslot);				
		}	        
		while (true) {
        io = &ImGui::GetIO();
        read(fb, &in_ev, sizeof(in_ev));
        if (in_ev.code != SYN_REPORT) {
            type = in_ev.type;
            code = in_ev.code;
            value = in_ev.value;
            auto& Finger = Fingers[slot];
            Finger.time = in_ev.time;
            switch (code) {
                case ABS_MT_POSITION_Y:
                    if (slot == 0) {
                        switch (displayInfo.orientation) {
                            case 0:
                                io->MousePos.y = value / y_proportion;
                                break;
                            case 1:
                                io->MousePos.x = value / y_proportion;
                                break;
                            case 2:
                                io->MousePos.x = scr_y - value / y_proportion;
                                break;
                        }
                    }
                    Finger.y = value;
                    Finger.status |= FINGER_Y_UPDATE;
                    UpdatePointers.insert(slot);
                    break;
                case ABS_MT_POSITION_X:
                    if (slot == 0) {
                        switch (displayInfo.orientation) {
                            case 0:
                                io->MousePos.x = value / x_proportion;
                                break;
                            case 1:
                                io->MousePos.y = scr_x - value / x_proportion;
                                break;
                            case 2:
                                io->MousePos.y = value / x_proportion;
                                break;
                        }
                    }
                    Finger.x = value;
                    Finger.status |= FINGER_X_UPDATE;
                    UpdatePointers.insert(slot);
                    break;
                case ABS_MT_TRACKING_ID:
                    if (value == -1) {
                        if (slot == 0) {
                            io->MouseDown[0] = false;
                        }
                        Finger.status = FINGER_UP;
                        UpdatePointers.insert(slot);
                    } else {
                        if (slot == 0) {
                            io->MouseDown[0] = true;
                        }
                        Finger.tracking_id = global_tracking_id++;
                    }
                    break;
                case ABS_MT_SLOT:
                    slot = value;
                    break;
            }
        } else {
            for (auto i = UpdatePointers.begin(); i != UpdatePointers.end(); ++i) {
                Upload(*i);
            }
            break;
        }
    }
	}
}

bool GrabTouchScreen() {
    char temp[128];
    if (ioctl(fb, 0x40044590uLL, 1)) {
        char *v1 = strerror(*__errno());
 //       printf("[-]创建触摸屏失败 %s.\n", v1);
        return false;
    } else {
        // 创建驱动
        static int uinp_fd;
        struct uinput_user_dev uinp;
        struct input_event event;

        uinp_fd = open("/dev/uinput", O_WRONLY | O_NONBLOCK);
        if (uinp_fd == 0) { // 打开uinput
            puts("[-]无法打开 /dev/uinput 请检查是否有root权限");
            return false;
        }

        dev_fd = uinp_fd;

        // configure touch device event properties
        memset(&uinp, 0, sizeof(uinp));
        struct input_absinfo absX;
        struct input_absinfo absY;
        ioctl(fb, EVIOCGABS(ABS_MT_POSITION_X), &absX);
        ioctl(fb, EVIOCGABS(ABS_MT_POSITION_Y), &absY);

        uinp.id.bustype = 0;
        uinp.id.vendor = rand() % 10 + 3;
        uinp.id.product = rand() % 10 + 4;
        uinp.id.version = rand() % 10 + 5;
        char name[16];
        strncpy(uinp.name, randstr(name, 15), UINPUT_MAX_NAME_SIZE);
        ioctl(uinp_fd, UI_SET_PHYS, name);

        int fd = fb;
        if (fd) {
            struct input_id id;
            if (!ioctl(fd, EVIOCGID, &id)) {
                uinp.id.bustype = id.bustype;
                uinp.id.vendor = id.vendor;
                uinp.id.product = id.product;
                uinp.id.version = id.version;
            }
            uint8_t *bits = NULL;
            ssize_t bits_size = 0;
            int res, j, k;
            while (1) {
                res = ioctl(fd, EVIOCGBIT(EV_KEY, bits_size), bits);
                if (res < bits_size)
                    break;
                bits_size = res + 16;
                bits = (uint8_t *) realloc(bits, bits_size * 2);
            }
            for (j = 0; j < res; j++) {
                for (k = 0; k < 8; k++) {
                    if (bits[j] & 1 << k) {
                        if (j * 8 + k == BTN_TOUCH || j * 8 + k == BTN_TOOL_FINGER)
                            continue;
                        ioctl(uinp_fd, UI_SET_KEYBIT, j * 8 + k);
                    }
                }
            }
            free(bits);
        }

        uinp.absmin[ABS_MT_SLOT] = 0;
        uinp.absmax[ABS_MT_SLOT] = 9;
        uinp.absmin[ABS_MT_TRACKING_ID] = 0;
        uinp.absmax[ABS_MT_TRACKING_ID] = 65535; // 按键码ID累计叠加最大值
        uinp.absmin[ABS_MT_POSITION_X] = 0;
        uinp.absmax[ABS_MT_POSITION_X] = absX.maximum;
        uinp.absmin[ABS_MT_POSITION_Y] = 0;
        uinp.absmax[ABS_MT_POSITION_Y] = absY.maximum;
        ioctl(uinp_fd, UI_SET_PROPBIT, INPUT_PROP_DIRECT);
        ioctl(uinp_fd, UI_SET_EVBIT, EV_ABS);
        ioctl(uinp_fd, UI_SET_ABSBIT, ABS_MT_SLOT);
        ioctl(uinp_fd, UI_SET_ABSBIT, ABS_MT_POSITION_X);
        ioctl(uinp_fd, UI_SET_ABSBIT, ABS_MT_POSITION_Y);
        ioctl(uinp_fd, UI_SET_ABSBIT, ABS_MT_TRACKING_ID);
        ioctl(uinp_fd, UI_SET_EVBIT, EV_SYN);

        // Create input device into input sub-system
        write(uinp_fd, &uinp, sizeof(uinp));
        if (ioctl(uinp_fd, UI_DEV_CREATE)) {
            return false;
        }
    }
    puts("\n庭中三千梨花树 再无一颗入我心\n");
    return true;
}
TouchFinger* getTouchFinger(int slot){
    return &Fingers[slot];
}

void TouchScreenHandle()
{
    thread touch_thread(HandleTouchEvent);
    touch_thread.detach();
}
