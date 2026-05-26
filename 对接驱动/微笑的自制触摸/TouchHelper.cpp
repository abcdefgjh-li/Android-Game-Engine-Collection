// 加密频道: https://t.me/A_Protect
// 破解频道: https://t.me/abcdefgjh666
// 加密QQ群: 1101741141
// 开源人: abcdefgjh

#include <timer.h>
#include <imgui_internal.h>
#include <random>
#include <imgui.h>
#include <stdio.h>
#include <stdlib.h>
#include <errno.h>
#include <fcntl.h>
#include <paths.h>
#include <string.h>
#include <unistd.h>
#include <fcntl.h>
#include <errno.h>
#include <linux/input.h>
#include <linux/uinput.h>
#include <signal.h>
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
#include <time.h>
#include <pthread.h>
#include <thread>
#include <unistd.h>
#include <linux/input.h>
#include <linux/uinput.h>
#include <signal.h>
#include <TouchHelper.h>
#include <draw.h>
#include <dirent.h>
#include <set>

using namespace std;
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
events eventdata[EV_MAX + 1];

int thread_us = 20;
bool grabImGuiEvent = false;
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
    if (write(fd, &ev, sizeof(struct input_event)) < 0) {
		//char * mesg = strerror(errno);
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

bool bLock = false;
bool windowHasFoused = false;
void Upload(int slot) {
    if (dev_fd <= 0) {
		bLock = false;
		return; // 都没抢夺触摸屏上传你妈逼
	}    
    auto& Finger = Fingers[slot];
    if (Fingers[slot].status == FINGER_NO) {
		bLock = false;
        return;
	}    
	int TimeBlock = 0;
	while (true) {
		if (!bLock || TimeBlock >= 200) {
			break;
		}
		TimeBlock ++;
	}    
	bLock = true;	
    struct input_event event[16];
    // 开始上传数据	
    int32_t tmpCnt = 0;
    // 重置事件    
    if (Finger.status != FINGER_UP) {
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
    if (last_slot != slot) {
    // 设置触摸点的slot
    event[tmpCnt].type = EV_ABS;
    event[tmpCnt].code = ABS_MT_SLOT;
    event[tmpCnt].value = slot;
    tmpCnt++;
    last_slot = slot;
    }
    // 设置触摸点的跟踪ID
    event[tmpCnt].type = EV_ABS;
    event[tmpCnt].code = ABS_MT_TRACKING_ID;
    event[tmpCnt].value = -1; // 通常跟踪ID设置为-1表示该触摸点不再被跟踪
    tmpCnt++;
    // 发送同步报告，确保之前的数据被处理
    event[tmpCnt].type = EV_SYN;
    event[tmpCnt].code = SYN_REPORT;
    event[tmpCnt].value = 0;
    tmpCnt++;
    // 重置触摸状态
    touch_status = false;
    }    
    for (int i = 0; i < tmpCnt; i ++) {
        event[i].time = Finger.time;
    }   
    Finger.status = FINGER_NO;       
	bLock = false;	
	write(dev_fd, event, sizeof(struct input_event) * tmpCnt);
}

void Touch_Down(int slot, int x,int y){
    auto& Finger = Fingers[slot];	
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
    Upload(slot);
}

void Touch_Move(int slot, int x,int y){
    Touch_Down(slot, x,y);
}

void Touch_Up(int slot){
    auto& Finger = Fingers[slot];
	Finger.status = FINGER_UP;
    gettimeofday(&Finger.time, 0);
	Upload(slot);
}

ImGuiIO* io;

bool IsHandleTouchEvent = false;

void HandleTouchEvent() {
    int input_id = GetEventId();  // GetTouchEventNum();
	char devicepath[64];
	sprintf(devicepath, "/dev/input/event%d", input_id);
	printf("[+]触控驱动位置: %s \n", devicepath);	
    fb = open(devicepath, O_RDONLY | O_NONBLOCK);
	struct input_absinfo absX;
	struct input_absinfo absY;
	ioctl(fb, EVIOCGABS(ABS_MT_POSITION_X), &absX);
	ioctl(fb, EVIOCGABS(ABS_MT_POSITION_Y), &absY);
	float Width = absX.maximum + 1;
	float Height = absY.maximum + 1;	
	int scr_x = displayInfo.width;
	int scr_y = displayInfo.height;	
	if(scr_x > scr_y){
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
	timer loopAutoSleep;
    loopAutoSleep.SetFps(700);
    loopAutoSleep.AotuFPS_init();
    loopAutoSleep.setAffinity();
	GrabTouchScreen();	
   while (true) {
        loopAutoSleep.SetFps(Smile_main->自瞄数据.触摸采样率);
		loopAutoSleep.AotuFPS();
		UpdatePointers.clear();	   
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
    loopAutoSleep.AotuFPS();
  }
}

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
}

bool GrabTouchScreen() {
	if (ioctl(fb, 0x40044590uLL, 1))
	{
		char *v1 = strerror(*__errno());
		printf("[-]创建触摸屏失败 %s.\n", v1);
		return false;
	} else {
		puts("[+]创建触摸屏成功");		
		// 创建驱动	
		static int uinp_fd;
		struct uinput_user_dev uinp;
		struct input_event event;		
		uinp_fd = open("/dev/uinput", O_WRONLY|O_NONBLOCK);		
		if (uinp_fd == 0) { // 打开uinput
			puts("[-]无法打开 /dev/uinput 请检查是否有root权限\n");
			return false;
		}		
		dev_fd = uinp_fd; 				
		// configure touch device event properties
		memset(&uinp, 0, sizeof(uinp));   
		char name[16];
		randstr(name, 15);
        strncpy(uinp.name, name, UINPUT_MAX_NAME_SIZE);
    	uinp.id.vendor = rand() % 3;
        uinp.id.product = rand() % 3;
        uinp.id.version = (rand() % 2 == 0 ? 0 : 0x100);        
        ioctl(uinp_fd, UI_SET_PHYS, name);
    	struct input_absinfo absX;
    	struct input_absinfo absY;
    	ioctl(fb, EVIOCGABS(ABS_MT_POSITION_X), &absX);
    	ioctl(fb, EVIOCGABS(ABS_MT_POSITION_Y), &absY);    
        uinp.absmin[ABS_MT_SLOT] = 0;
		uinp.absmax[ABS_MT_SLOT] = 9;
		uinp.absmin[ABS_MT_TRACKING_ID] = 0;//按键码ID累计叠加最小值
		uinp.absmax[ABS_MT_TRACKING_ID] = 68950;//按键码ID累计叠加最大值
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
        //随机注册
        for (int ii = 0; ii < 41; ii++) {
            int i = rand() % 41;
            switch (i)
            {
            case 0:
            ioctl(uinp_fd, UI_SET_ABSBIT, ABS_X);
                break;
            case 1:
            ioctl(uinp_fd, UI_SET_ABSBIT, ABS_Y);
                break;
            case 2:
            ioctl(uinp_fd, UI_SET_ABSBIT, ABS_Z);
                break;
            case 3:
            ioctl(uinp_fd, UI_SET_ABSBIT, ABS_RX);
                break;
            case 4:
            ioctl(uinp_fd, UI_SET_ABSBIT, ABS_RY);
                break;
            case 5:
            ioctl(uinp_fd, UI_SET_ABSBIT, ABS_RZ);    
                break;
            case 6:
            ioctl(uinp_fd, UI_SET_ABSBIT, ABS_THROTTLE);
                break;
            case 7:
            ioctl(uinp_fd, UI_SET_ABSBIT, ABS_RUDDER);
                break;
            case 8:
            ioctl(uinp_fd, UI_SET_ABSBIT, ABS_WHEEL);
                break;
            case 9:
            ioctl(uinp_fd, UI_SET_ABSBIT, ABS_GAS);
                break;
            case 10:
            ioctl(uinp_fd, UI_SET_ABSBIT, ABS_BRAKE);
                break;
            case 11:
            ioctl(uinp_fd, UI_SET_ABSBIT, ABS_HAT0Y);    
                break;
            case 12:
            ioctl(uinp_fd, UI_SET_ABSBIT, ABS_HAT1X);    
                break;
            case 13:
            ioctl(uinp_fd, UI_SET_ABSBIT, ABS_HAT1Y);    
                break;
            case 14:
            ioctl(uinp_fd, UI_SET_ABSBIT, ABS_HAT2X);    
                break;
            case 15:
            ioctl(uinp_fd, UI_SET_ABSBIT, ABS_HAT2Y);    
                break;
            case 16:
            ioctl(uinp_fd, UI_SET_ABSBIT, ABS_HAT3X);    
                break;
            case 17:
            ioctl(uinp_fd, UI_SET_ABSBIT, ABS_HAT3Y);    
                break;
            case 18:
            ioctl(uinp_fd, UI_SET_ABSBIT, ABS_PRESSURE);    
                break;
            case 19:
            ioctl(uinp_fd, UI_SET_ABSBIT, ABS_DISTANCE);    
                break;
            case 20:
            ioctl(uinp_fd, UI_SET_ABSBIT, ABS_TILT_X);    
                break;
            case 21:
            ioctl(uinp_fd, UI_SET_ABSBIT, ABS_TILT_Y);    
                break;
            case 22:
            ioctl(uinp_fd, UI_SET_ABSBIT, ABS_TOOL_WIDTH);    
                break;
            case 23:
            ioctl(uinp_fd, UI_SET_ABSBIT, ABS_VOLUME);    
                break;
            case 24:
            ioctl(uinp_fd, UI_SET_ABSBIT, ABS_MISC);    
                break;
            case 25:
            ioctl(uinp_fd, UI_SET_ABSBIT, ABS_MT_TOUCH_MAJOR);    
                break;
            case 26:
            ioctl(uinp_fd, UI_SET_ABSBIT, ABS_MT_TOUCH_MINOR);    
                break;
            case 27:
            ioctl(uinp_fd, UI_SET_ABSBIT, ABS_MT_WIDTH_MAJOR);    
                break;
            case 28:
            ioctl(uinp_fd, UI_SET_ABSBIT, ABS_MT_WIDTH_MINOR);    
                break;
            case 29:
            ioctl(uinp_fd, UI_SET_ABSBIT, ABS_MT_ORIENTATION);    
                break;
            case 30:
            ioctl(uinp_fd, UI_SET_ABSBIT, ABS_MT_POSITION_X);    
                break;
            case 31:
            ioctl(uinp_fd, UI_SET_ABSBIT, ABS_MT_POSITION_Y);    
                break;
            case 32:
            ioctl(uinp_fd, UI_SET_ABSBIT, ABS_MT_TOOL_TYPE);    
                break;
            case 33:
            ioctl(uinp_fd, UI_SET_ABSBIT, ABS_MT_BLOB_ID);    
                break;
            case 34:
            ioctl(uinp_fd, UI_SET_ABSBIT, ABS_MT_TRACKING_ID);    
                break;
            case 35:
            ioctl(uinp_fd, UI_SET_ABSBIT, ABS_MT_PRESSURE);    
                break;
            case 36:
            ioctl(uinp_fd, UI_SET_ABSBIT, ABS_MT_DISTANCE);    
                break;
            case 37:
            ioctl(uinp_fd, UI_SET_ABSBIT, ABS_MT_TOOL_X);    
                break;
            case 38:
            ioctl(uinp_fd, UI_SET_ABSBIT, ABS_MT_TOOL_Y);    
                break;
            case 39:
            ioctl(uinp_fd, UI_SET_ABSBIT, ABS_MAX);    
                break;
            case 40:
            ioctl(uinp_fd, UI_SET_ABSBIT, ABS_CNT);
                break;
            }           
        }
        uint8_t *bits = NULL;
        ssize_t bits_size = 0;
        int res, j, k;
        while (1) {
            res = ioctl(fb, EVIOCGBIT(EV_KEY, bits_size), bits);
            if (res < bits_size)
                break;
            bits_size = res + 16;
            bits = (uint8_t *) realloc(bits, bits_size * 2);
            if (bits == NULL)
                exit(1);
        }
        for (j = 0; j < res; j++) {
            for (k = 0; k < 8; k++)
                if (bits[j] & 1 << k) {

                    if (j * 8 + k < 249 & j * 8 + k > -1) {
                        ioctl(uinp_fd, UI_SET_KEYBIT, j * 8 + k);
                    }

                }
        }
        ioctl(uinp_fd, UI_SET_EVBIT, EV_KEY);    
		/* Create input device into input sub-system */
		write(uinp_fd, &uinp, sizeof(uinp));
		ioctl(uinp_fd, UI_DEV_CREATE);
	}
	return true;
}

TouchFinger* getTouchFinger(int slot){
    return &Fingers[slot];
}

void TouchScreenHandle()
{
    std::thread touch_thread(HandleTouchEvent);
    touch_thread.detach();
}
