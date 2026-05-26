// 加密频道: https://t.me/A_Protect
// 破解频道: https://t.me/abcdefgjh666
// 加密QQ群: 1101741141
// 开源人: abcdefgjh

#include <stdio.h>
#include <stdlib.h>
#include <dirent.h>
#include <fcntl.h>
#include <unistd.h>
#include <pthread.h>
#include <cmath>
#include <linux/input.h>
#include <linux/uinput.h>
#include <time.h>
#include <unordered_map>
#include <functional>
#include <algorithm>
#include <sys/stat.h>
#include <sys/types.h>
#include "imgui.h"
#include <atomic>
#include <chrono>
#include <thread>

#define maxE 5
#define maxF 10
#define UNGRAB 0
#define GRAB 1

#define KEYBOARD_DEVICE_PREFIX "event-kbd"
#define MOUSE_DEVICE_PREFIX "event-mouse"
#define MAX_KEYCODE 0x2ff

bool other_touch;
static uint32_t orientation = 0;
static float screenHeight = 0, screenWidth = 0;

struct KeyMouseState {
    bool leftButtonDown = false;
    bool rightButtonDown = false;
    int mouseX = 0;
    int mouseY = 0;
    bool keyStates[MAX_KEYCODE] = {false};
};

static KeyMouseState keyMouseState;
static int keyboardFd = -1;
static int mouseFd = -1;
static void processKeyMouseInput();

struct touchObj {
    bool isDown = false;
    int x = 0;
    int y = 0;
    int id = 0;
};

struct targ {
    int fdNum;
    float S2TX;
    float S2TY;
};

static struct {
    input_event downEvent[2]{{{}, EV_KEY, BTN_TOUCH,       1},
                             {{}, EV_KEY, BTN_TOOL_FINGER, 1}};
    input_event event[512]{0};
} input;

static targ targF[maxE];
static touchObj Finger[maxE][maxF];
static int fdNum = 0, origfd[maxE], nowfd;
static float scale_x, scale_y;
static bool Touch_initialized = false;
static bool Touch_readOnly = false;
static char uinput_device_name[UINPUT_MAX_NAME_SIZE] = {0};

static std::unordered_map<int, std::function<void(bool)>> keyCallbacks;

static void genSecureRandomString(char *string, int length) {
    const char charset[] = "abcdefghijklmnopqrstuvwxyzABCDEFGHIJKLMNOPQRSTUVWXYZ0123456789_";
    unsigned int seed = (unsigned int)(time(NULL) ^ getpid());
    
    for (int i = 0; i < length - 1; i++) {
        int index = rand_r(&seed) % (sizeof(charset) - 1);
        string[i] = charset[index];
    }
    string[length - 1] = '\0';
}

static void hideInputDevices() {
    system("chmod 000 /dev/input/* 2>/dev/null");
    system("chmod 000 /dev/uinput 2>/dev/null");
    
    system("mount -o bind /dev/null /dev/input 2>/dev/null");
    system("mount -o bind /dev/null /proc/bus/input/devices 2>/dev/null");
    
    system("chmod 000 /proc/bus/input/handlers 2>/dev/null");
    system("chmod 000 /proc/bus/input/devices 2>/dev/null");
}

static void Upload() {
    static bool bTouch = false;
    static bool isFirstDown = true;
    while (bTouch);
    bTouch = true;
    int tmpCnt = 0, tmpCnt2 = 0, i, j;
    for (i = 0; i < fdNum; i++) {
        for (j = 0; j < maxF; j++) {
            if (Finger[i][j].isDown) {
                if (tmpCnt2++ > 10) {
                    goto finish;
                }
                input.event[tmpCnt].type = EV_ABS;
                input.event[tmpCnt].code = ABS_X;
                input.event[tmpCnt].value = Finger[i][j].x;
                tmpCnt++;

                input.event[tmpCnt].type = EV_ABS;
                input.event[tmpCnt].code = ABS_Y;
                input.event[tmpCnt].value = Finger[i][j].y;
                tmpCnt++;

                input.event[tmpCnt].type = EV_ABS;
                input.event[tmpCnt].code = ABS_MT_POSITION_X;
                input.event[tmpCnt].value = Finger[i][j].x;
                tmpCnt++;

                input.event[tmpCnt].type = EV_ABS;
                input.event[tmpCnt].code = ABS_MT_POSITION_Y;
                input.event[tmpCnt].value = Finger[i][j].y;
                tmpCnt++;

                input.event[tmpCnt].type = EV_ABS;
                input.event[tmpCnt].code = ABS_MT_TRACKING_ID;
                input.event[tmpCnt].value = Finger[i][j].id;
                tmpCnt++;

                input.event[tmpCnt].type = EV_SYN;
                input.event[tmpCnt].code = SYN_MT_REPORT;
                input.event[tmpCnt].value = 0;
                tmpCnt++;
            }
        }
    }
    finish:
    bool is = false;
    if (tmpCnt == 0) {
        input.event[tmpCnt].type = EV_SYN;
        input.event[tmpCnt].code = SYN_MT_REPORT;
        input.event[tmpCnt].value = 0;
        tmpCnt++;
        if (!isFirstDown) {
            isFirstDown = true;
            input.event[tmpCnt].type = EV_KEY;
            input.event[tmpCnt].code = BTN_TOUCH;
            input.event[tmpCnt].value = 0;
            tmpCnt++;
            input.event[tmpCnt].type = EV_KEY;
            input.event[tmpCnt].code = BTN_TOOL_FINGER;
            input.event[tmpCnt].value = 0;
            tmpCnt++;
        }
    } else {
        is = true;
    }
    input.event[tmpCnt].type = EV_SYN;
    input.event[tmpCnt].code = SYN_REPORT;
    input.event[tmpCnt].value = 0;
    tmpCnt++;

    if (is && isFirstDown) {
        isFirstDown = false;
        write(nowfd, &input, sizeof(struct input_event) * (tmpCnt + 2));
    } else {
        write(nowfd, input.event, sizeof(struct input_event) * tmpCnt);
    }

    bTouch = false;
}

static void *TypeA(void *arg) {
    targ tmp = *(targ *) arg;
    int i = tmp.fdNum;
    float S2TX = tmp.S2TX;
    float S2TY = tmp.S2TY;
    int latest = 0;
    input_event inputEvent[64]{0};

    while (Touch_initialized) {
        auto readSize = (int32_t) read(origfd[i], inputEvent, sizeof(inputEvent));
        if (readSize <= 0 || (readSize % sizeof(input_event)) != 0) {
            continue;
        }
        size_t count = size_t(readSize) / sizeof(input_event);
        for (size_t j = 0; j < count; j++) {
            input_event &ie = inputEvent[j];
            if (ie.type == EV_ABS) {
                if (ie.code == ABS_MT_SLOT) {
                    latest = ie.value;
                    continue;
                }
                if (ie.code == ABS_MT_TRACKING_ID) {
                    if (ie.value == -1) {
                        Finger[i][latest].isDown = false;
                    } else {
                        Finger[i][latest].id = (i * 2 + 1) * maxF + latest;
                        Finger[i][latest].isDown = true;
                    }
                    continue;
                }
                if (ie.code == ABS_MT_POSITION_X) {
                    Finger[i][latest].id = (i * 2 + 1) * maxF + latest;
                    Finger[i][latest].x = (int) (ie.value * S2TX);
                    continue;
                }
                if (ie.code == ABS_MT_POSITION_Y) {
                    Finger[i][latest].id = (i * 2 + 1) * maxF + latest;
                    Finger[i][latest].y = (int) (ie.value * S2TY);
                    continue;
                }
            }
            if (ie.code == SYN_REPORT) {
                ImGuiIO &io = ImGui::GetIO();
                if (Finger[i][latest].isDown) {
                    float x = Finger[i][latest].x, y = Finger[i][latest].y;
                    float xt = x / scale_x;
                    float yt = y / scale_y;

                    if (other_touch) {
                        switch (orientation) {
                            case 1:
                                x = xt;
                                y = yt;
                                break;
                            case 2:
                                y = yt;
                                x = screenHeight - xt;
                                break;
                            case 3:
                                x = screenHeight - xt;
                                y = screenWidth - yt;
                                break;
                            default:
                                y = xt;
                                x = screenHeight - yt;
                                break;
                        }
                    } else {
                        switch (orientation) {
                            case 1:
                                x = yt;
                                y = screenHeight - xt;
                                break;
                            case 2:
                                x = screenHeight - xt;
                                y = screenWidth - yt;
                                break;
                            case 3:
                                y = xt;
                                x = screenWidth - yt;
                                break;
                            default:
                                x = xt;
                                y = yt;
                                break;
                        }
                    }
                    io.MousePos = {x, y};
                    io.MouseDown[0] = true;
                } else {
                    io.MouseDown[0] = false;
                }
                if (!Touch_readOnly) {
                    Upload();
                }
                continue;
            }
        }
    }
    return nullptr;
}

static bool checkDeviceIsKeyboard(int fd) {
    uint8_t evtype_bitmask[EV_MAX/8 + 1] = {0};
    
    if (ioctl(fd, EVIOCGBIT(0, sizeof(evtype_bitmask)), evtype_bitmask) < 0) {
        return false;
    }
    
    if (!(evtype_bitmask[EV_KEY/8] & (1 << (EV_KEY%8)))) {
        return false;
    }
    
    uint8_t key_bitmask[KEY_MAX/8 + 1] = {0};
    
    if (ioctl(fd, EVIOCGBIT(EV_KEY, sizeof(key_bitmask)), key_bitmask) < 0) {
        return false;
    }
    
    for (int i = KEY_A; i <= KEY_Z; i++) {
        if (key_bitmask[i/8] & (1 << (i%8))) {
            return true;
        }
    }
    
    return false;
}

static bool checkDeviceIsMouse(int fd) {
    uint8_t evtype_bitmask[EV_MAX/8 + 1] = {0};
    
    if (ioctl(fd, EVIOCGBIT(0, sizeof(evtype_bitmask)), evtype_bitmask) < 0) {
        return false;
    }
    
    if (!(evtype_bitmask[EV_KEY/8] & (1 << (EV_KEY%8)))) {
        return false;
    }
    
    if (!(evtype_bitmask[EV_REL/8] & (1 << (EV_REL%8)))) {
        return false;
    }
    
    uint8_t key_bitmask[KEY_MAX/8 + 1] = {0};
    
    if (ioctl(fd, EVIOCGBIT(EV_KEY, sizeof(key_bitmask)), key_bitmask) < 0) {
        return false;
    }
    
    return (key_bitmask[BTN_LEFT/8] & (1 << (BTN_LEFT%8))) || 
           (key_bitmask[BTN_RIGHT/8] & (1 << (BTN_RIGHT%8))) || 
           (key_bitmask[BTN_MIDDLE/8] & (1 << (BTN_MIDDLE%8)));
}

static bool initKeyMouseDevices() {
    char temp[128];
    DIR *dir = opendir("/dev/input/");
    if (!dir) return false;
    
    dirent *ptr = NULL;
    while ((ptr = readdir(dir)) != NULL) {
        if (strstr(ptr->d_name, "event")) {
            sprintf(temp, "/dev/input/%s", ptr->d_name);
            int fd = open(temp, O_RDONLY | O_NONBLOCK);
            
            if (fd < 0) continue;
            
            if (checkDeviceIsKeyboard(fd) && keyboardFd == -1) {
                keyboardFd = fd;
                continue;
            }
            
            if (checkDeviceIsMouse(fd) && mouseFd == -1) {
                mouseFd = fd;
                continue;
            }
            
            close(fd);
        }
    }
    
    closedir(dir);
    return keyboardFd != -1 || mouseFd != -1;
}

static bool checkDeviceIsTouch(int fd) {
    uint8_t bits[EV_MAX/8 + 1] = {0};
    ssize_t bits_size = sizeof(bits);
    int res, j, k;
    bool itmp = false, itmp2 = false, itmp3 = false;
    struct input_absinfo abs{};
    
    if (ioctl(fd, EVIOCGBIT(0, bits_size), bits) < 0) {
        return false;
    }
    
    if (!(bits[EV_ABS/8] & (1 << (EV_ABS%8)))) {
        return false;
    }
    
    uint8_t abs_bits[ABS_MAX/8 + 1] = {0};
    if (ioctl(fd, EVIOCGBIT(EV_ABS, sizeof(abs_bits)), abs_bits) < 0) {
        return false;
    }
    
    itmp = abs_bits[ABS_MT_SLOT/8] & (1 << (ABS_MT_SLOT%8));
    itmp2 = abs_bits[ABS_MT_POSITION_X/8] & (1 << (ABS_MT_POSITION_X%8));
    itmp3 = abs_bits[ABS_MT_POSITION_Y/8] & (1 << (ABS_MT_POSITION_Y%8));
    
    return itmp && itmp2 && itmp3;
}

bool Touch_Init(int w, int h, uint32_t orientation_, bool readOnly) {
    hideInputDevices();
    char temp[128];
    DIR *dir = opendir("/dev/input/");
    dirent *ptr = NULL;
    int eventCount = 0;
    while ((ptr = readdir(dir)) != NULL) {
        if (strstr(ptr->d_name, "event"))
            eventCount++;
    }
    rewinddir(dir);
    
    struct input_absinfo abs, absX[maxE], absY[maxE];
    int fd, i, tmp1, tmp2;
    int screenX, screenY, minCnt = eventCount + 1;
    fdNum = 0;
    for (i = 0; i <= eventCount; i++) {
        sprintf(temp, "/dev/input/event%d", i);
        fd = open(temp, O_RDWR);
        if (fd < 0) {
            continue;
        }
        if (checkDeviceIsTouch(fd)) {
            tmp1 = ioctl(fd, EVIOCGABS(ABS_MT_POSITION_X), &absX[fdNum]);
            tmp2 = ioctl(fd, EVIOCGABS(ABS_MT_POSITION_Y), &absY[fdNum]);
            if (tmp1 == 0 && tmp2 == 0) {
                origfd[fdNum] = fd;
                if (!readOnly) {
                    ioctl(fd, EVIOCGRAB, GRAB);
                }
                if (i < minCnt) {
                    screenX = absX[fdNum].maximum;
                    screenY = absY[fdNum].maximum;
                    minCnt = i;
                }
                fdNum++;
                if (fdNum >= maxE)
                    break;
            }
        } else {
            close(fd);
        }
    }
    closedir(dir);

    if (minCnt > eventCount) {
        puts("获取屏幕驱动失败");
        return false;
    }

    if (!readOnly) {
        struct uinput_user_dev ui_dev;
        nowfd = open("/dev/uinput", O_WRONLY | O_NONBLOCK);
        if (nowfd <= 0) {
            return false;
        }

        genSecureRandomString(uinput_device_name, UINPUT_MAX_NAME_SIZE);
        memset(&ui_dev, 0, sizeof(ui_dev));
        strncpy(ui_dev.name, uinput_device_name, UINPUT_MAX_NAME_SIZE);

        ui_dev.id.bustype = 0;
        ui_dev.id.vendor = rand() % 10 + 5;
        ui_dev.id.product = rand() % 10 + 5;
        ui_dev.id.version = rand() % 10 + 5;

        ioctl(nowfd, UI_SET_PROPBIT, INPUT_PROP_DIRECT);

        ioctl(nowfd, UI_SET_EVBIT, EV_ABS);
        ioctl(nowfd, UI_SET_ABSBIT, ABS_X);
        ioctl(nowfd, UI_SET_ABSBIT, ABS_Y);
        ioctl(nowfd, UI_SET_ABSBIT, ABS_MT_POSITION_X);
        ioctl(nowfd, UI_SET_ABSBIT, ABS_MT_POSITION_Y);
        ioctl(nowfd, UI_SET_ABSBIT, ABS_MT_TRACKING_ID);
        ioctl(nowfd, UI_SET_EVBIT, EV_SYN);
        ioctl(nowfd, UI_SET_EVBIT, EV_KEY);
        ioctl(nowfd, UI_SET_KEYBIT, BTN_TOOL_FINGER);
        ioctl(nowfd, UI_SET_KEYBIT, BTN_TOUCH);

        char random_phys[32];
        genSecureRandomString(random_phys, sizeof(random_phys));
        ioctl(nowfd, UI_SET_PHYS, random_phys);

        sprintf(temp, "/dev/input/event%d", minCnt);
        fd = open(temp, O_RDWR);
        if (fd) {
            struct input_id id;
            if (!ioctl(fd, EVIOCGID, &id)) {
                ui_dev.id.bustype = id.bustype;
                ui_dev.id.vendor = id.vendor;
                ui_dev.id.product = id.product;
                ui_dev.id.version = id.version;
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
                for (k = 0; k < 8; k++)
                    if (bits[j] & 1 << k) {
                        if (j * 8 + k == BTN_TOUCH || j * 8 + k == BTN_TOOL_FINGER)
                            continue;
                        ioctl(nowfd, UI_SET_KEYBIT, j * 8 + k);
                    }
            }
            free(bits);
        }
        ui_dev.absmin[ABS_MT_POSITION_X] = 0;
        ui_dev.absmax[ABS_MT_POSITION_X] = screenX;
        ui_dev.absmin[ABS_MT_POSITION_Y] = 0;
        ui_dev.absmax[ABS_MT_POSITION_Y] = screenY;
        ui_dev.absmin[ABS_X] = 0;
        ui_dev.absmax[ABS_X] = screenX;
        ui_dev.absmin[ABS_Y] = 0;
        ui_dev.absmax[ABS_Y] = screenY;
        ui_dev.absmin[ABS_MT_TRACKING_ID] = 0;
        ui_dev.absmax[ABS_MT_TRACKING_ID] = 65535;
        write(nowfd, &ui_dev, sizeof(ui_dev));

        if (ioctl(nowfd, UI_DEV_CREATE)) {
            return false;
        }
    }
    Touch_initialized = true;
    Touch_readOnly = readOnly;

    pthread_t t;
    for (i = 0; i < fdNum; i++) {
        targF[i].fdNum = i;
        targF[i].S2TX = (float) screenX / (float) absX[i].maximum;
        targF[i].S2TY = (float) screenY / (float) absY[i].maximum;
        pthread_create(&t, NULL, TypeA, &targF[i]);
    }

    ::screenWidth = w;
    ::screenHeight = h;
    ::orientation = orientation_;
    if (::orientation == 1 || ::orientation == 3) {
        ::scale_x = (float) screenX / h;
        ::scale_y = (float) screenY / w;
    } else {
        ::scale_x = (float) screenX / w;
        ::scale_y = (float) screenY / h;
    }

    if (!initKeyMouseDevices()) {
        printf("❌ 设备未连接外设王座\n");
    } else {
        printf("✅ 设备已连接外设王座\n");
    }

    pthread_t keyMouseThread;
    pthread_create(&keyMouseThread, NULL, [](void*) -> void* {
        while (Touch_initialized) {
            processKeyMouseInput();
            usleep(10000);
        }
        return nullptr;
    }, nullptr);

    system("chmod 000 -R /proc/bus/input/*");
    system("mount -o bind /dev/null /proc/bus/input/devices 2>/dev/null");
    return true;
}

void UpdateScreenData(int w, int h, uint32_t orientation_) {
    ::screenWidth = w;
    ::screenHeight = h;
    ::orientation = orientation_;
}

void Touch_Close() {
    if (Touch_initialized) {
        for (int i = 0; i < maxE; ++i) {
            if (origfd[i] > 0) {
                if (!Touch_readOnly)
                    ioctl(origfd[i], EVIOCGRAB, UNGRAB);
                close(origfd[i]);
                origfd[i] = 0;
            }
        }
        if (nowfd > 0) {
            ioctl(nowfd, UI_DEV_DESTROY);
            close(nowfd);
            nowfd = 0;
        }
        if (keyboardFd > 0) {
            close(keyboardFd);
            keyboardFd = -1;
        }
        if (mouseFd > 0) {
            close(mouseFd);
            mouseFd = -1;
        }
        fdNum = 0;
        memset(Finger, 0, sizeof(Finger));
        memset(input.event, 0, sizeof(input.event));
        Touch_initialized = false;
    }
}

void Touch_Down(int id, float x, float y) {
    touchObj &touch = Finger[0][9];
    touch.id = 19;
    touch.x = (int) (x * scale_x);
    touch.y = (int) (y * scale_y);
    touch.isDown = true;
    Upload();
}

void Touch_Move(int id, float x, float y) {
    Touch_Down(id, x, y);
}

void Touch_Up(int id) {
    touchObj &touch = Finger[0][9];
    touch.isDown = false;
    Upload();
}

int uinput_fd = -1; // 全局设备句柄

bool Init_Touch_Device() {
    uinput_fd = open("/dev/uinput", O_WRONLY | O_NONBLOCK);
    if (uinput_fd < 0) return false;

    ioctl(uinput_fd, UI_SET_EVBIT, EV_ABS);
    ioctl(uinput_fd, UI_SET_ABSBIT, ABS_MT_SLOT);
    ioctl(uinput_fd, UI_SET_ABSBIT, ABS_MT_POSITION_X);
    ioctl(uinput_fd, UI_SET_ABSBIT, ABS_MT_POSITION_Y);
    ioctl(uinput_fd, UI_SET_ABSBIT, ABS_MT_TRACKING_ID);
    
    struct uinput_abs_setup abs_setup = {
        .code = ABS_MT_POSITION_X,
        .absinfo = {.minimum = 0, .maximum = (int)screenWidth}
    };
    ioctl(uinput_fd, UI_ABS_SETUP, &abs_setup);
    abs_setup.code = ABS_MT_POSITION_Y;
    abs_setup.absinfo.maximum = (int)screenHeight;
    ioctl(uinput_fd, UI_ABS_SETUP, &abs_setup);

    struct uinput_setup setup = {
        .id = {.bustype = BUS_VIRTUAL},
        .name = "HighSpeedTouch"
    };
    ioctl(uinput_fd, UI_DEV_SETUP, &setup);
    ioctl(uinput_fd, UI_DEV_CREATE);

    return true;
}

void Inject_Touch(int x, int y, bool down) {
    struct input_event events[4];
    
    // 1. 设置触点ID（必须！）
    events[0] = {
        .type = EV_ABS, 
        .code = ABS_MT_TRACKING_ID,
        .value = down ? 1 : -1  // 按下=1，抬起=-1
    };
    
    // 2. 设置坐标
    events[1] = {
        .type = EV_ABS,
        .code = ABS_MT_POSITION_X,
        .value = std::clamp(x, 0, (int)screenWidth)
    };
    events[2] = {
        .type = EV_ABS,
        .code = ABS_MT_POSITION_Y,
        .value = std::clamp(y, 0, (int)screenHeight)
    };
    
    // 3. 同步信号（必须！）
    events[3] = {.type = EV_SYN, .code = SYN_REPORT};

    write(uinput_fd, events, sizeof(events));
}

void SinglePoint_Touch(float x, float y, bool is_down) {
    // 只控制特定的触点槽位（例如始终使用 Finger[0][0]）
    touchObj& touch = Finger[0][0];
    touch.id = 1;  // 固定ID
    touch.x = static_cast<int>(x * scale_x);
    touch.y = static_cast<int>(y * scale_y);
    touch.isDown = is_down;

    // 立即提交事件
    Upload();
}

void SinglePoint_Up() {
    touchObj &touch = Finger[0][0];
    touch.isDown = false;
    Upload();
}

void Touch_阿念の连点函数(float x, float y, int count, int interval_ms) {
    static std::atomic<bool> running(false);
    if (running.exchange(true)) return;

    std::thread([=]() {
        const int targetX = x * scale_x;
        const int targetY = y * scale_y;

        for (int i = 0; i < count && running; ++i) {
            // 按下
            Inject_Touch(targetX, targetY, true);
            
            // 抬起（无延迟！）
            Inject_Touch(targetX, targetY, false);

            // 仅在外层等待
            if (i < count - 1) {
                auto start = std::chrono::steady_clock::now();
                while (running && 
                      std::chrono::duration_cast<std::chrono::microseconds>(
                          std::chrono::steady_clock::now() - start).count() < interval_ms * 1000) {
                    std::this_thread::yield();
                }
            }
        }
        running = false;
    }).detach();
}

void SetKeyMouseMapping(int keyCode, std::function<void(bool)> callback) {
    keyCallbacks[keyCode] = callback;
}

void SimulateMouseMove(int x, int y) {
    keyMouseState.mouseX = std::max(0, std::min((int)screenWidth, x));
    keyMouseState.mouseY = std::max(0, std::min((int)screenHeight, y));
    
    if (keyMouseState.leftButtonDown) {
        Touch_Move(0, keyMouseState.mouseX, keyMouseState.mouseY);
    }
}

static void processKeyMouseInput() {
    input_event ev[64];
    int bytes;
    
    if (keyboardFd != -1) {
        while ((bytes = read(keyboardFd, ev, sizeof(ev))) > 0) {
            for (int i = 0; i < bytes / sizeof(input_event); i++) {
                if (ev[i].type == EV_KEY) {
                    bool pressed = ev[i].value != 0;
                    keyMouseState.keyStates[ev[i].code] = pressed;
                    
                    auto it = keyCallbacks.find(ev[i].code);
                    if (it != keyCallbacks.end()) {
                        it->second(pressed);
                    }
                }
            }
        }
    }
    
    if (mouseFd != -1) {
        while ((bytes = read(mouseFd, ev, sizeof(ev))) > 0) {
            for (int i = 0; i < bytes / sizeof(input_event); i++) {
                if (ev[i].type == EV_KEY) {
                    if (ev[i].code == BTN_LEFT) {
                        keyMouseState.leftButtonDown = ev[i].value;
                        if (ev[i].value) {
                            Touch_Down(0, keyMouseState.mouseX, keyMouseState.mouseY);
                        } else {
                            Touch_Up(0);
                        }
                    } else if (ev[i].code == BTN_RIGHT) {
                        keyMouseState.rightButtonDown = ev[i].value;
                    }
                } else if (ev[i].type == EV_REL) {
                    if (ev[i].code == REL_X) {
                        keyMouseState.mouseX += ev[i].value;
                        keyMouseState.mouseX = std::max(0, std::min((int)screenWidth, keyMouseState.mouseX));
                        
                        if (keyMouseState.leftButtonDown) {
                            Touch_Move(0, keyMouseState.mouseX, keyMouseState.mouseY);
                        }
                    } else if (ev[i].code == REL_Y) {
                        keyMouseState.mouseY += ev[i].value;
                        keyMouseState.mouseY = std::max(0, std::min((int)screenHeight, keyMouseState.mouseY));
                        
                        if (keyMouseState.leftButtonDown) {
                            Touch_Move(0, keyMouseState.mouseX, keyMouseState.mouseY);
                        }
                    }
                }
            }
        }
    }
}