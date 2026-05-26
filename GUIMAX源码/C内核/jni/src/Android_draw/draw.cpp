// 加密频道: https://t.me/A_Protect
// 破解频道: https://t.me/abcdefgjh666
// 加密QQ群: 1101741141
// 开源人: abcdefgjh

#include <draw.h>
#include "include.h"
#include "内存图片/悬浮窗.h"
#include "内存图片/内存图片工具.h"
#include "内存图片/自瞄按钮1.h"
#include "内存图片/自瞄按钮2.h"
#include "封装绘图.h"
#include "结构体.h"
#include "ANativeWindowCreator.h"
#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>
#include <signal.h>
#include <fcntl.h>
#include <linux/input.h>
#include <dirent.h>
#include <iostream>
#include <thread>
#include <vector>
#include <mutex>
#include <functional>
#include <chrono>
#include <vector>
#include <random>
#include "kernel.h"

#define _PROCESS_VM_READV 270
#define _PROCESS_VM_WRITEV 271       // 假设您已经有了这些数据结构定义//
std::vector<std::thread> threadPool; // 线程池//
std::mutex mtx;                      // 用于同步的互斥锁
float 狗子自瞄;
int 自身动作;
int 进程进程;
float fov;
int GetEventCount3()
{
    DIR *dir = opendir("/dev/input/");
    dirent *ptr = NULL;
    int count = 0;
    while ((ptr = readdir(dir)) != NULL)
    {
        if (strstr(ptr->d_name, "event"))
            count++;
    }
    return count ? count : -1;
}
bool kang = true;

bool voice = true;

int ipid;
long int Modules;
long int Modification;
long int Objaddr, range;
int fbl;
int cnm_x, cnm_y;
long int BoxArray;
bool 菜单 = true;
int 数量;
float 数量选择;
void *handle; // 动态库方案
EGLDisplay display = EGL_NO_DISPLAY;
EGLConfig config;
EGLSurface surface = EGL_NO_SURFACE;
EGLContext context = EGL_NO_CONTEXT;
float NumIo[999];
ANativeWindow *native_window;
android::ANativeWindowCreator::DisplayInfo displayInfo{0};
int FPS;
timer FPS限制;
float FPF显示;
float 游戏;
bool 测试[50];
bool 物资[50];
Screen full_screen;
int Orientation = 0;
int screen_x = 0, screen_y = 0;
int init_screen_x = 0, init_screen_y = 0;
bool g_Initialized = false;
int p, o, a, b, c, d, e, f, g, h;
string exec(string command)
{
    char buffer[128];
    string result = "";
    // Open pipe to file
    FILE *pipe = popen(command.c_str(), "r");
    if (!pipe)
    {
        return "popen failed!";
    }
    // read till end of process:
    while (!feof(pipe))
    {
        // use buffer to read and add to result
        if (fgets(buffer, 128, pipe) != nullptr)
        {
            result += buffer;
        }
    }
    pclose(pipe);
    return result;
}

int init_egl(int _screen_x, int _screen_y, bool log)
{

    native_window = android::ANativeWindowCreator::Create("Ssage", _screen_x, _screen_y, false);
    // native_window = createNativeWindow("Ssage", _screen_x, _screen_y, 1, 0x0, false);
    ANativeWindow_acquire(native_window);
    display = eglGetDisplay(EGL_DEFAULT_DISPLAY);
    if (display == EGL_NO_DISPLAY)
    {
        printf("eglGetDisplay error=%u\n", glGetError());
        return -1;
    }
    if (log)
    {
        printf("eglGetDisplay ok\n");
    }
    if (eglInitialize(display, 0, 0) != EGL_TRUE)
    {
        printf("eglInitialize error=%u\n", glGetError());
        return -1;
    }
    if (log)
    {
        printf("eglInitialize ok\n");
    }
    EGLint num_config = 0;
    const EGLint attribList[] = {
        EGL_SURFACE_TYPE, EGL_WINDOW_BIT,
        EGL_RENDERABLE_TYPE, EGL_OPENGL_ES2_BIT,
        EGL_BLUE_SIZE, 5,    //-->delete
        EGL_GREEN_SIZE, 6,   //-->delete
        EGL_RED_SIZE, 5,     //-->delete
        EGL_BUFFER_SIZE, 32, //-->new field
        EGL_DEPTH_SIZE, 16,
        EGL_STENCIL_SIZE, 8,
        EGL_NONE};
    if (eglChooseConfig(display, attribList, nullptr, 0, &num_config) != EGL_TRUE)
    {
        printf("eglChooseConfigerror=%u\n", glGetError());
        return -1;
    }
    if (log)
    {
        printf("num_config=%d\n", num_config);
    }
    if (!eglChooseConfig(display, attribList, &config, 1, &num_config))
    {
        printf("eglChooseConfigerror=%u\n", glGetError());
        return -1;
    }
    if (log)
    {
        printf("eglChooseConfig ok\n");
    }
    EGLint egl_format;
    eglGetConfigAttrib(display, config, EGL_NATIVE_VISUAL_ID, &egl_format);
    ANativeWindow_setBuffersGeometry(native_window, 0, 0, egl_format);
    const EGLint attrib_list[] = {EGL_CONTEXT_CLIENT_VERSION, 3, EGL_NONE};
    context = eglCreateContext(display, config, EGL_NO_CONTEXT, attrib_list);
    if (context == EGL_NO_CONTEXT)
    {
        printf("eglCreateContexterror = %u\n", glGetError());
        return -1;
    }
    if (log)
    {
        printf("eglCreateContext ok\n");
    }
    surface = eglCreateWindowSurface(display, config, native_window, nullptr);
    if (surface == EGL_NO_SURFACE)
    {
        printf("eglCreateWindowSurfaceerror = %u\n", glGetError());
        return -1;
    }
    if (log)
    {
        printf("eglCreateWindowSurface ok\n");
    }
    if (!eglMakeCurrent(display, surface, surface, context))
    {
        printf("eglMakeCurrenterror = %u\n", glGetError());
        return -1;
    }
    if (log)
    {
        printf("eglMakeCurrent ok\n");
    }
    return 1;
}

int getRandomNumber(int min, int max) {
    std::random_device rd;
    std::mt19937 gen(rd());
    std::uniform_int_distribution<> distrib(min, max);
    return distrib(gen);
}

void __process_vm_readv(pid_t pid, uintptr_t remote_addr, size_t len, void *local_addr)
{
    struct iovec local_iov = {
        .iov_base = local_addr,
        .iov_len = len,
    };
    struct iovec remote_iov = {
        .iov_base = (void *)remote_addr,
        .iov_len = len,
    };
    ssize_t ret;

    __asm__ __volatile__(
        "mov x0, %1\n"
        "mov x1, %2\n"
        "mov x2, %3\n"
        "mov x3, %4\n"
        "mov x4, %5\n"
        "mov x5, %6\n"
        "mov x8, %7\n"
        "svc #0\n"
        "mov %0, x0\n"
        : "=r"(ret)
        : "r"(pid), "r"(&local_iov), "r"(1UL), "r"(&remote_iov), "r"(1UL), "r"(0UL), "r"(_PROCESS_VM_READV)
        : "memory", "x0", "x1", "x2", "x3", "x4", "x5", "x8");

    if (ret == -1)
    {
        perror("process_vm_readv");
        printf("errno: %d\n", errno);
        exit(EXIT_FAILURE);
    }
}

void __process_vm_writev(pid_t pid, uintptr_t remote_addr, size_t len, void *local_addr)
{
    struct iovec local_iov = {
        .iov_base = local_addr,
        .iov_len = len,
    };
    struct iovec remote_iov = {
        .iov_base = (void *)remote_addr,
        .iov_len = len,
    };
    ssize_t ret;

    __asm__ __volatile__(
        "mov x0, %1\n"
        "mov x1, %2\n"
        "mov x2, %3\n"
        "mov x3, %4\n"
        "mov x4, %5\n"
        "mov x5, %6\n"
        "mov x8, %7\n"
        "svc #0\n"
        "mov %0, x0\n"
        : "=r"(ret)
        : "r"(pid), "r"(&local_iov), "r"(1UL), "r"(&remote_iov), "r"(1UL), "r"(0UL), "r"(_PROCESS_VM_WRITEV)
        : "memory", "x0", "x1", "x2", "x3", "x4", "x5", "x8");

    if (ret == -1)
    {
        perror("process_vm_writev");
        printf("errno: %d\n", errno);
        exit(EXIT_FAILURE);
    }
}

float getFloat(long int addr)
{
    float var = 0;
    __process_vm_readv(ipid, addr, 4, &var);
    return var;
}

int getDword(long int addr)
{
    int var = 0;
    __process_vm_readv(ipid, addr, 4, &var);
    return var;
}
// 64位指针
long int lsp64(long int addr)
{
    long int var = 0;
    __process_vm_readv(ipid, addr, 8, &var);
    return var;
}
// D类型
int WriteAddress_DWORD(long int addr, int value)
{
    __process_vm_writev(ipid, addr, 4, &value);
    return 0;
}
// F类型
float WriteAddress_FLOAT(long int addr, float value)
{
    __process_vm_writev(ipid, addr, 4, &value);
    return 0;
}

void screen_config()
{
    std::string window_size = exec("wm size");
    sscanf(window_size.c_str(), "Physical size: %dx%d", &screen_x, &screen_y);
    full_screen.ScreenX = screen_x;
    full_screen.ScreenY = screen_y;
    std::thread *orithread = new std::thread([&]
                                             {
while(true){
Orientation = atoi(exec("dumpsys display | grep 'mCurrentOrientation' | cut -d'=' -f2").c_str());

if(Orientation == 0 || Orientation == 2){
screen_x = full_screen.ScreenX;
screen_y = full_screen.ScreenY;
}
if(Orientation == 1 || Orientation == 3){
screen_x = full_screen.ScreenY;
screen_y = full_screen.ScreenX;
}
std::this_thread::sleep_for(0.5s);
} });
    orithread->detach();
}

void NumIoSave(const char *name)
{
    if (numSave == nullptr)
    {
        string SaveFile = "/data";
        SaveFile += "/";
        SaveFile += name;

        numSave = fopen(SaveFile.c_str(), "wb+");
    }
    fseek(numSave, 0, SEEK_SET);
    fwrite(&Config, sizeof(Config), 1, numSave);
    fwrite(&FPS, sizeof(FPS), 1, numSave);
    fwrite(&NumIo, sizeof(NumIo), 1, numSave);
    fwrite(&物资, sizeof(物资), 1, numSave);
    fwrite(&人机骨骼颜色, sizeof(人机骨骼颜色), 1, numSave);
    fwrite(&真人骨骼颜色, sizeof(真人骨骼颜色), 1, numSave);
    fwrite(&人机射线颜色, sizeof(人机射线颜色), 1, numSave);
    fwrite(&真人射线颜色, sizeof(真人射线颜色), 1, numSave);
    fwrite(&人机方框颜色, sizeof(人机方框颜色), 1, numSave);
    fwrite(&真人方框颜色, sizeof(真人方框颜色), 1, numSave);
    fwrite(&人机信息颜色, sizeof(人机信息颜色), 1, numSave);
    fwrite(&真人信息颜色, sizeof(真人信息颜色), 1, numSave);
    fwrite(&人机骨骼粗细, sizeof(人机骨骼粗细), 1, numSave);
    fwrite(&真人骨骼粗细, sizeof(真人骨骼粗细), 1, numSave);
    fwrite(&人机方框粗细, sizeof(人机方框粗细), 1, numSave);
    fwrite(&真人方框粗细, sizeof(真人方框粗细), 1, numSave);
    fwrite(&人机射线粗细, sizeof(人机射线粗细), 1, numSave);
    fwrite(&真人射线粗细, sizeof(真人射线粗细), 1, numSave);
    fflush(numSave);
    fsync(fileno(numSave));
}

void NumIoLoad(const char *name)
{
    if (numSave == nullptr)
    {
        string SaveFile = "/data";
        SaveFile += "/";
        SaveFile += name;
        numSave = fopen(SaveFile.c_str(), "rb+");
    }
    if (numSave != nullptr)
    {
        fseek(numSave, 0, SEEK_SET);
        fread(&Config, sizeof(Config), 1, numSave);
        fread(&FPS, sizeof(FPS), 1, numSave);
    fread(&NumIo, sizeof(NumIo), 1, numSave);
    fread(&物资, sizeof(物资), 1, numSave);
    fread(&人机骨骼颜色, sizeof(人机骨骼颜色), 1, numSave);
    fread(&真人骨骼颜色, sizeof(真人骨骼颜色), 1, numSave);
    fread(&人机射线颜色, sizeof(人机射线颜色), 1, numSave);
    fread(&真人射线颜色, sizeof(真人射线颜色), 1, numSave);
    fread(&人机方框颜色, sizeof(人机方框颜色), 1, numSave);
    fread(&真人方框颜色, sizeof(真人方框颜色), 1, numSave);
    fread(&人机信息颜色, sizeof(人机信息颜色), 1, numSave);
    fread(&真人信息颜色, sizeof(真人信息颜色), 1, numSave);
    fread(&人机骨骼粗细, sizeof(人机骨骼粗细), 1, numSave);
    fread(&真人骨骼粗细, sizeof(真人骨骼粗细), 1, numSave);
    fread(&人机方框粗细, sizeof(人机方框粗细), 1, numSave);
    fread(&真人方框粗细, sizeof(真人方框粗细), 1, numSave);
    fread(&人机射线粗细, sizeof(人机射线粗细), 1, numSave);
    fread(&真人射线粗细, sizeof(真人射线粗细), 1, numSave);
    }
    else
    {
        Config.自动瞄准.优先方式 = 2.0f;
        Config.自动瞄准.瞄准部位 = 0.0f;
        Config.预警绘制.雷达X轴 = 300.0f;
        Config.预警绘制.雷达Y轴 = 400.0f;
        Config.自动瞄准.自瞄范围 = 175.0f;
        Config.自动瞄准.触摸位置Y = 1500.0f;
        Config.自动瞄准.触摸位置X = 650.0f;
        Config.自动瞄准.触摸范围 = 135.0f;
        Config.自动瞄准.锁定强度 = 3.5f;
        Config.自动瞄准.瞄准速度 = 15.0f;
        Config.自动瞄准.子弹速度 = 300.0f;
        Config.自动瞄准.压枪参数 = 1.9f;
        Config.自动瞄准.预判参数 = 0.7f;
        Config.自动瞄准.子弹下坠预判 = 0.0f;
        Config.预警绘制.缩放 = 200.0f;
        Config.预警绘制.雷达大小 = 150.0f;
        Config.自动瞄准.范围粗细 = 3.5f;
        Config.自动瞄准.自瞄距离 = 300.0f;
        Config.自动瞄准.腰射距离 = 300.0f;
        Config.自动瞄准.喷子自瞄距离 = 50.0f;
        人机骨骼颜色 = ImColor(205, 0, 0, 255);
    真人骨骼颜色 = ImColor(205, 0, 0, 255);
    人机射线颜色 = ImColor(205, 0, 0, 255);
    真人射线颜色 = ImColor(205, 0, 0, 255);
    人机方框颜色 = ImColor(205, 0, 0, 255);
    真人方框颜色 = ImColor(205, 0, 0, 255);
    人机信息颜色 = ImColor(205, 0, 0, 255);
    真人信息颜色 = ImColor(205, 0, 0, 255);
    人机骨骼粗细 = 0.5f;
    真人骨骼粗细 = 0.5f;
    人机方框粗细 = 0.5f;
    真人方框粗细 = 0.5f;
    人机射线粗细 = 0.5f;
    真人射线粗细 = 0.5f;
    }
}

void ImGuiMenustyle()
{
    Config.自动瞄准.优先方式 = 2.0f;
    Config.自动瞄准.瞄准部位 = 0.0f;
    Config.预警绘制.雷达X轴 = 300.0f;
    Config.预警绘制.雷达Y轴 = 400.0f;
    Config.自动瞄准.自瞄范围 = 175.0f;
    Config.自动瞄准.触摸位置Y = 1500.0f;
    Config.自动瞄准.触摸位置X = 650.0f;
    Config.自动瞄准.触摸范围 = 135.0f;
    Config.自动瞄准.锁定强度 = 3.5f;
    Config.自动瞄准.瞄准速度 = 15.0f;
    Config.自动瞄准.子弹速度 = 300.0f;
    Config.自动瞄准.压枪参数 = 1.9f;
    Config.自动瞄准.子弹下坠预判 = 0.0f;
    Config.预警绘制.缩放 = 200.0f;
    Config.预警绘制.雷达大小 = 150.0f;
    Config.自动瞄准.范围粗细 = 3.5f;
    Config.自动瞄准.自瞄距离 = 300.0f;
    Config.自动瞄准.预判参数 = 0.7f;
    Config.自动瞄准.腰射距离 = 300.0f;
    Config.自动瞄准.喷子自瞄距离 = 50.0f;
    FPS = 120;
    物资[1] = 1.0f;
    物资[2] = 1.0f;
    物资[3] = 1.0f;
    物资[4] = 1.0f;
    物资[5] = 1.0f;
    NumIo[5] = 650.0f;
    NumIo[7] = 600.0f;
    NumIo[8] = 2.0f;
    NumIo[9] = 10.0f;
    NumIo[11] = 1000.0f;
    NumIo[13] = 0.0f;
    NumIo[14] = 380.0f;
    NumIo[15] = 525.0f;
    NumIo[16] = 203.0f;
    NumIo[17] = 5.0f;
    NumIo[18] = 400.0f;
    NumIo[19] = 50.0f;
    NumIo[30] = 200.0f;
    NumIo[31] = 50.0f;
    NumIo[50] = 2.0f;
    人机骨骼颜色 = ImColor(205, 0, 0, 255);
    真人骨骼颜色 = ImColor(205, 0, 0, 255);
    人机射线颜色 = ImColor(205, 0, 0, 255);
    真人射线颜色 = ImColor(205, 0, 0, 255);
    人机方框颜色 = ImColor(205, 0, 0, 255);
    真人方框颜色 = ImColor(205, 0, 0, 255);
    人机信息颜色 = ImColor(205, 0, 0, 255);
    真人信息颜色 = ImColor(205, 0, 0, 255);
    人机骨骼粗细 = 0.5f;
    真人骨骼粗细 = 0.5f;
    人机方框粗细 = 0.5f;
    真人方框粗细 = 0.5f;
    人机射线粗细 = 0.5f;
    真人射线粗细 = 0.5f;
}

void ImGui_init()
{
    if (g_Initialized)
    {
        return;
    }
    IMGUI_CHECKVERSION();
    ImGui::CreateContext();
    ImGuiIO &io = ImGui::GetIO();
    io.IniFilename = NULL;
    // ImGui::StyleColorsDark();
    onButton = ImAgeHeadFile(FunnelIcon5, sizeof(FunnelIcon5));
    offButton = ImAgeHeadFile(FunnelIcon4, sizeof(FunnelIcon4));
    FloatBall = ImAgeHeadFile(icon, sizeof(icon));
    ImGui_ImplAndroid_Init(native_window);
    ImGui_ImplOpenGL3_Init("#version 300 es");
    io.Fonts->AddFontFromMemoryTTF((void *)OPPOSans_H, OPPOSans_H_size, 38.0f, NULL, io.Fonts->GetGlyphRangesChineseFull());
    ImGui::GetStyle().ScaleAllSizes(3.0f);
    ImGuiMenustyle();
    ColorInitialization();
    g_Initialized = true;
    颜色初始化();
    NumIoLoad("AWMZMSaveNum");
    加载图片();
}

struct AimStruct
{
    Vector3A ObjAim;
    Vector3A MyObjAim;
    Vector3A AimMovement;
    float ScreenDistance = 0;
    float WodDistance = 0;
    char Name[32];
} Aim[100];

bool IsAimLongAim = false;
char AimName[32];

// 遍历自瞄对象
int findminat()
{
    float min = Config.自动瞄准.自瞄范围;
    int minAt = 999;
    for (int i = 0; i < MaxPlayerCount; i++)
    {

        if (Aim[i].ScreenDistance < min && Aim[i].ScreenDistance != 0)
        {

            min = Aim[i].ScreenDistance;
            minAt = i;
        }
    }
    if (minAt == 999)
    {
        Gmin = -1;
        return -1;
    }

    Gmin = minAt;
    WorldDistance = Aim[minAt].WodDistance;
    return minAt;
}

float GetPitch(float Fov)
{
    if (Fov > 75 && Fov <= 130) // 不开镜
    {
        return (0.7f / 30) * Config.自动瞄准.瞄准速度;
    }
    else if (Fov == 70 || Fov == 75) // 机瞄 ，侧瞄
    {
        return (1.8f / 30) * Config.自动瞄准.瞄准速度;
    }
    else if (Fov == 55 || Fov == 60) // 红点 ，全息
    {
        return (1.8f / 30) * Config.自动瞄准.瞄准速度;
    }
    else if ((int)Fov == 44) // 2倍
    {
        return (5.3f / 30) * Config.自动瞄准.瞄准速度;
    }
    else if ((int)Fov == 26) // 3倍
    {
        return (7.2f / 30) * Config.自动瞄准.瞄准速度;
    }
    else if ((int)Fov == 20) // 4倍
    {
        return (8.6f / 30) * Config.自动瞄准.瞄准速度;
    }
    else if ((int)Fov == 13) // 6倍
    {
        return (14.1f / 30) * Config.自动瞄准.瞄准速度;
    }
    return (2.5f / 30) * Config.自动瞄准.瞄准速度; // 8倍
}
Vector2A vpvp;
float fwjl = Config.自动瞄准.自瞄范围;
float xzb = Config.自动瞄准.触摸位置X;
float yzb = Config.自动瞄准.触摸位置Y;

void AimBotAuto()
{
    bool isDown = false;
    // 是否按下触摸
    double leenx = 0.0f;
    // x轴速度
    double leeny = 0.0f;
    // y轴速度
    double de = 1.5f;
    // 顶部不可触摸区域

    double tx = Config.自动瞄准.触摸位置X, ty = Config.自动瞄准.触摸位置Y;
    // 触摸点位置

    float SpeedMin = 2.0f;
    // 临时触摸速度

    double w = 0.0f, h = 0.0f, cmp = 0.0f;
    // 宽度 高度 正切

    double ScreenX, ScreenY;

    if (fbl == 1)
    {
        if (screen_x < screen_y)
        {
            ScreenX = screen_x;
            ScreenY = screen_y;
        }
        else
        {
            ScreenX = screen_y;
            ScreenY = screen_x;
        }
    }
    else if (fbl == 2)
    {
        ScreenX = cnm_x;
        ScreenY = cnm_y;
    }

    double ScrXH = ScreenX / 2.0f;
    // 一半屏幕X

    double ScrYH = ScreenY / 2.0f;
    // 一半屏幕X

    static float TargetX = 0;
    static float TargetY = 0;
    // 触摸目标位置

    Vector3A obj;

    float NowCoor[3];

    TouchScreenHandle();

    while (1)
    {
        std::srand(static_cast<unsigned int>(std::time(nullptr)));

        // 生成随机浮点数
        float randomNumber = static_cast<float>(std::rand()) / static_cast<float>(RAND_MAX / 20.0) - 10.0;

        yzb = Config.自动瞄准.触摸位置Y + randomNumber;

        randomNumber = static_cast<float>(std::rand()) / static_cast<float>(RAND_MAX / 20.0) - 10.0;

        xzb = Config.自动瞄准.触摸位置X + randomNumber;

        usleep(1000000 / 120);

        ImGuiIO &iooi = ImGui::GetIO();

        if (Config.自动瞄准.触摸位置 && iooi.MouseDown[0] && iooi.MousePos.x <= Config.自动瞄准.触摸位置Y + Config.自动瞄准.触摸范围 && iooi.MousePos.y <= screen_y - Config.自动瞄准.触摸位置X + Config.自动瞄准.触摸范围 && iooi.MousePos.x >= Config.自动瞄准.触摸位置Y - Config.自动瞄准.触摸范围 && iooi.MousePos.y >= screen_y - Config.自动瞄准.触摸位置X - Config.自动瞄准.触摸范围)
        {
            usleep(30000);
            if (Config.自动瞄准.触摸位置 && iooi.MouseDown[0] && iooi.MousePos.x <= Config.自动瞄准.触摸位置Y + Config.自动瞄准.触摸范围 && iooi.MousePos.y <= screen_y - Config.自动瞄准.触摸位置X + Config.自动瞄准.触摸范围 && iooi.MousePos.x >= Config.自动瞄准.触摸位置Y - Config.自动瞄准.触摸范围 && iooi.MousePos.y >= screen_y - Config.自动瞄准.触摸位置X - Config.自动瞄准.触摸范围)
            {
                while (Config.自动瞄准.触摸位置 && iooi.MouseDown[0] && iooi.MousePos.x <= Config.自动瞄准.触摸位置Y + Config.自动瞄准.触摸范围 && iooi.MousePos.y <= screen_y - Config.自动瞄准.触摸位置X + Config.自动瞄准.触摸范围 && iooi.MousePos.x >= Config.自动瞄准.触摸位置Y - Config.自动瞄准.触摸范围 && iooi.MousePos.y >= screen_y - Config.自动瞄准.触摸位置X - Config.自动瞄准.触摸范围)
                {
                    Config.自动瞄准.触摸位置Y = iooi.MousePos.x;
                    Config.自动瞄准.触摸位置X = screen_y - iooi.MousePos.y;
                    TouchingColor = ImColor(0, 220, 0, 150);
                    usleep(500);
                }
                TouchingColor = ImColor(255, 0, 0, 150);
            }
        }

        if (!Config.自动瞄准.自瞄开关)
        {

            if (isDown == true)
            {
                usleep(1000);
                tx = xzb, ty = yzb;
                // 恢复变量
                Touch_Up(6);
                // 抬起
                isDown = false;
            }
            usleep(Config.自动瞄准.锁定强度 * 1000);
            usleep(randomNumber + 20);
            continue;
        }

        findminat();
        // 获取目标

        if (Gmin == -1)
        {

            if (isDown == true)
            {

                tx = xzb, ty = yzb;
                // 恢复变量
                Touch_Up(6);
                // 抬起
                isDown = false;
            }

            continue;
        }
        fov = 驱动->读取浮点数(驱动->读取指针(驱动->读取指针(自身结构体 + 0x46d0) + 0x5d0) + 0x5f0); //Fov
        float ToReticleDistance = Aim[Gmin].ScreenDistance;
        float FlyTime = Aim[Gmin].WodDistance / Config.自动瞄准.子弹速度;
        float DropM = 0.0f * FlyTime * FlyTime;
        int Firing;
        if (识别动作判断(自身动作) == 1.0f)
        {
            if (Aim[Gmin].WodDistance <= Config.自动瞄准.腰射距离)
            {
                if (Config.自动瞄准.喷子自瞄 && 识别喷子(MyWeapon) == 1.0f && Aim[Gmin].WodDistance <= Config.自动瞄准.喷子自瞄距离)
                {
                    Firing = 1;
                }
                else
                {
                    Firing = 驱动->读取整数(自身结构体 + 0x1e30); // 开火
                }
            }
            else
            {
                Firing = 0;
            }
        }
        else
        {
            if (Config.自动瞄准.喷子自瞄 && 识别喷子(MyWeapon) == 1.0f && Aim[Gmin].WodDistance <= Config.自动瞄准.喷子自瞄距离)
            {
                Firing = 1;
            }
            else
            {
                Firing = 驱动->读取整数(自身结构体 + 0x1e30); // 开火
            }
        }

        // int Firing = 驱动->读取整数(自身结构体 + 0x1dc8); //开火
        int Aiming = 驱动->读取整数(自身结构体 + 0x14F8); // 开镜
        NowCoor[0] = Aim[Gmin].ObjAim.X;
        NowCoor[1] = Aim[Gmin].ObjAim.Y;
        NowCoor[2] = Aim[Gmin].ObjAim.Z;
        obj.X = NowCoor[0] + (Aim[Gmin].AimMovement.X * FlyTime * Config.自动瞄准.预判参数);
        obj.Y = NowCoor[1] + (Aim[Gmin].AimMovement.Y * FlyTime * Config.自动瞄准.预判参数);
        obj.Z = NowCoor[2] + (Aim[Gmin].AimMovement.Z * FlyTime * Config.自动瞄准.预判参数) + DropM;

        if (Firing)
            obj.Z -= Aim[Gmin].WodDistance * Config.自动瞄准.压枪参数 * GetWeaponId(MyWeapon);
        float cameras = matrix[3] * obj.X + matrix[7] * obj.Y + matrix[11] * obj.Z + matrix[15];

        vpvp = WorldToScreen(obj, matrix, cameras);
        float AimDs = sqrt(pow(px - vpvp.X, 2) + pow(py - vpvp.Y, 2));
        
        if (Config.自动瞄准.动态范围 && Aiming == 1 || Firing == 1 && Aiming == 257 || Firing == 1)
        {

            fwjl = AimDs;
        }
        else
        {
            fwjl = Config.自动瞄准.自瞄范围;
        }
        zm_y = vpvp.X;
        zm_x = ScreenX - vpvp.Y;

        float Aimspeace = Config.自动瞄准.瞄准速度;

        if (zm_x <= 0 || zm_x >= ScreenX || zm_y <= 0 || zm_y >= ScreenY)
        {

            if (isDown == true)
            {
                usleep(1000);
                tx = xzb, ty = yzb;
                // 恢复变量
                Touch_Up(6);
                // 抬起
                isDown = false;
            }
            usleep(Config.自动瞄准.锁定强度 * 1000);
            usleep(randomNumber + 20);
            continue;
        }

        if (ToReticleDistance <= Config.自动瞄准.自瞄范围 || AimDs <= Config.自动瞄准.自瞄范围)
        {
            switch ((int)Config.自动瞄准.优先方式)
            {
            case 0:
                if (Firing != 1)
                {

                    if (isDown == true)
                    {
                        usleep(1000);
                        usleep(randomNumber + 20);
                        tx = xzb, ty = yzb;
                        // 恢复变量
                        Touch_Up(6);
                        isDown = false;
                    }
                    usleep(Config.自动瞄准.锁定强度 * 1000);
                    continue;
                }
                break;
            case 1:
                if (Aiming != 1 && Aiming != 257)
                {

                    if (isDown == true)
                    {
                        usleep(1000);
                        tx = xzb, ty = yzb;
                        // 恢复变量
                        Touch_Up(6);
                        isDown = false;
                    }
                    usleep(Config.自动瞄准.锁定强度 * 1000);

                    continue;
                }
                break;
            case 2:
                if (Firing != 1 && Aiming != 1 && Aiming != 257)
                {

                    if (isDown == true)
                    {
                        usleep(1000);
                        tx = xzb, ty = yzb;
                        // 恢复变量
                        Touch_Up(6);
                        isDown = false;
                    }
                    usleep(Config.自动瞄准.锁定强度 * 1000);

                    continue;
                }
                break;
            case 3:

                break;
            }

            float Acc = getScopeAcc((int)(90 / fov));

            if (isDown == false)
            {
                usleep(1000);
                usleep(randomNumber + 20);
                if (Config.自动瞄准.屏幕位置 == 0.0f)
                    Touch_Move(6, tx, ty);
                else
                    Touch_Move(6, screen_y - tx, screen_x - ty);
                isDown = true;
                usleep(1000);
            }

            if (zm_x > ScrXH)
            {
                TargetX = -(ScrXH - zm_x) / Config.自动瞄准.瞄准速度 * Acc;
                if (TargetX + ScrXH > ScrXH * 2)
                {
                    TargetX = 0;
                }
            }
            else if (zm_x < ScrXH)
            {
                TargetX = (zm_x - ScrXH) / Config.自动瞄准.瞄准速度 * Acc;
                if (TargetX + ScrXH < 0)
                {
                    TargetX = 0;
                }
            }

            if (zm_y > ScrYH)
            {
                TargetY = -(ScrYH - zm_y) / Config.自动瞄准.瞄准速度 * Acc;
                if (TargetY + ScrYH > ScrYH * 2)
                {
                    TargetY = 0;
                }
            }
            else if (zm_y < ScrYH)
            {
                TargetY = (zm_y - ScrYH) / Config.自动瞄准.瞄准速度 * Acc;
                if (TargetY + ScrYH < 0)
                {
                    TargetY = 0;
                }
            }

            if (TargetY >= 35 || TargetX >= 35 || TargetY <= -35 || TargetX <= -35)
            {
                usleep(1000);
                usleep(randomNumber + 20);
                tx = xzb, ty = yzb;
                // 恢复变量
                Touch_Up(6);
                isDown = false;
                // usleep(Config.自动瞄准.锁定强度 * 1000);
                continue;
            }

            tx += TargetX;
            ty += TargetY;

            if (tx >= xzb + Config.自动瞄准.触摸范围 || tx <= xzb - Config.自动瞄准.触摸范围 || ty >= yzb + Config.自动瞄准.触摸范围 || ty <= yzb - Config.自动瞄准.触摸范围)
            {

                // 只要滑屏达到了边界，直接还原至中心
                Touch_Up(6);
                // 抬起
                tx = xzb, ty = yzb;
                // 恢复变量

                usleep(randomNumber + 20);
                // 延迟
                if (!Config.自动瞄准.屏幕位置)
                    Touch_Move(6, tx, ty);
                else
                    Touch_Move(6, screen_y - tx, screen_x - ty);
                // 按下
                isDown = true;

                tx += TargetX;
                ty += TargetY;

                usleep(1000);
            }

            if (!Config.自动瞄准.屏幕位置)
                Touch_Move(6, tx, ty);
            else
                Touch_Move(6, screen_y - tx, screen_x - ty);

            isDown = true;

            usleep(Config.自动瞄准.锁定强度 * 1000);
            usleep(randomNumber + 20);
        }
        else
        {

            if (isDown)
            {
                tx = xzb, ty = yzb;
                // 恢复变量
                Touch_Up(6);
                // 抬起
                isDown = false;
                // 延时
                usleep(Config.自动瞄准.锁定强度 * 1000);
            }
        }
    }
}

int DrawInt()
{

    pid = 驱动->获取进程ID((char *)"com.tencent.tmgp.pubgmhd");

    if (pid <= 0 || pid > 99999)
    {
        printf("\n未检测到进程已退出 \n");
        exit(0);
    }

    驱动->initialize(pid);

    memset(matrix, 0, 16);

        基址头 = 驱动->获取基址头((char *)"libUE4.so");
    
    return 0;
}

void DrawPlayer(ImDrawList *draw)
{
    if (fbl == 1)
    {
        if (screen_x > screen_y)
        {
            py = screen_y / 2;
            px = screen_x / 2;
        }
        else
        {
            py = screen_x / 2;
            px = screen_y / 2;
        }
    }
    else if (fbl == 2)
    {
        py = cnm_x / 2;
        px = cnm_y / 2;
    }
    // 自瞄范围
    if(Config.自动瞄准.自瞄开关){
if(Config.自动瞄准.动态范围){
ImGui::GetForegroundDrawList()->AddCircle({px, py}, fwjl,ImColor(255,0,0,255),0,1.f); 
} else {
ImGui::GetForegroundDrawList()->AddCircle({px, py}, Config.自动瞄准.自瞄范围,ImColor(255,0,0,255),0,1.f); 
    }
}

    if (Config.自动瞄准.触摸位置)
    {
        ImGui::GetForegroundDrawList()->AddRectFilled({0, 0}, {px * 2, py * 2}, ImColor(0, 0, 0, 110));
        std::string ssf;
        ssf += "勿放控件，长按拖动";
        ImGui::GetForegroundDrawList()->AddRectFilled({Config.自动瞄准.触摸位置Y - Config.自动瞄准.触摸范围 / 2, py * 2 - Config.自动瞄准.触摸位置X + Config.自动瞄准.触摸范围 / 2}, {Config.自动瞄准.触摸位置Y + Config.自动瞄准.触摸范围 / 2, py * 2 - Config.自动瞄准.触摸位置X - Config.自动瞄准.触摸范围 / 2}, TouchingColor);
        ImGui::GetForegroundDrawList()->AddText(NULL, 32, {Config.自动瞄准.触摸位置Y - 12, py * 2 - Config.自动瞄准.触摸位置X + 12}, ImColor(255, 255, 255), ssf.c_str());
    }
    Gname = 驱动->读取指针(基址头 + 0xd8d0358);
    long int 矩阵地址 = 驱动->读取指针(驱动->读取指针(基址头 + 0xDD32E48) + 0x20) + 0x270; // 矩阵
    long int 世界地址 = 驱动->读取指针(基址头 + 0xDD61F78);                                // 读取游戏世界
    long int 对象列阵 = 驱动->读取指针(世界地址 + 0x90);
    long int ActorArray = 驱动->读取指针(对象列阵 + 0xA0);
    long int 对象数量 = 驱动->读取整数(对象列阵 + 0xA8);
	
    自身结构体 = 驱动->读取指针(驱动->读取指针(驱动->读取指针(驱动->读取指针(世界地址 + 0x98) + 0x88)+0x30)+0x2DA0); // 自身对象
    int 自身队伍 = 驱动->读取整数(自身结构体 + 0xa70); // 自身队编
    memset(matrix, 0, 16);
    驱动->read(矩阵地址, matrix, 16 * 4);
	int playerCount = 0;
    int ObjectCount = 0;
    玩家数量 = 0;
    人机数量 = 0;
    全部数量 = 0;
    狗子数量 = 0;
    附近玩家数量 = 0;
    AimCount = 0;
    AimCount1 = 0;
    AimObjCount = 0;
    int PlayerCount =0;
    for (int i = 0; i < 对象数量; i++)
    {
        long int 对象结构体 = 驱动->读取指针(ActorArray + 0x8 * i); // 遍历数量次数
        if (对象结构体 <= 0xffff || 对象结构体 == 0 || 对象结构体 <= 0x10000000 || 对象结构体 % 4 != 0 || 对象结构体 >= 0x10000000000)
        {
            continue;
        }

        char *s_name = 获取类名(对象结构体);
        // 载具特征
        int VHPD = 驱动->读取整数(对象结构体 +  0x230);
//载具ID
int VHID = 驱动->读取整数(对象结构体 + 0x17e8);
        // int 盒子 = 驱动->读取整数(驱动->读取指针(对象结构体 + 0x5c8) + 0x5e0);
        Vector3A Z;
        驱动->read(驱动->读取指针(自身结构体 + 0x268) + 0x1B0, &Z, sizeof(Z));

        Vector3A D;
        驱动->read(驱动->读取指针(对象结构体 + 0x268) + 0x1B0, &D, sizeof(D));

        Vector3A Movement;
        long int CurrentVehicle = 驱动->读取指针(对象结构体 + 0xfe0);
        if (CurrentVehicle)
        {
            驱动->read(CurrentVehicle + 0xb60, &Movement, sizeof(Movement)); // 车辆向量
        }
        else
        {
            驱动->read(对象结构体 + 0xec4, &Movement, sizeof(Movement)); // 敌人向量
        }

        camera = matrix[3] * D.X + matrix[7] * D.Y + matrix[11] * D.Z + matrix[15];
        r_x = px + (matrix[0] * D.X + matrix[4] * D.Y + matrix[8] * D.Z + matrix[12]) / camera * px;
        r_y = py - (matrix[1] * D.X + matrix[5] * D.Y + matrix[9] * (D.Z - 5) + matrix[13]) / camera * py;
        r_w = py - (matrix[1] * D.X + matrix[5] * D.Y + matrix[9] * (D.Z + 205) + matrix[13]) / camera * py;

        float X = r_x - (r_y - r_w) / 4;
        float Y = r_y;
        float W = (r_y - r_w) / 2;

        float MIDDLE = X + W / 2;
        float BOTTOM = Y + W;
        float TOP = Y - W;

        float 距离 = sqrt(pow(D.X - Z.X, 2) + pow(D.Y - Z.Y, 2) + pow(D.Z - Z.Z, 2)) * 0.01;
        float Distance = sqrt(pow(D.X - Z.X, 2) + pow(D.Y - Z.Y, 2) + pow(D.Z - Z.Z, 2)) * 0.01;

        float left = (X + W / 2) - W / 2.6f;
        float right = X + W / 1.12f;

        if (驱动->读取浮点数(对象结构体 + 0x2d60) == 479.5f)
        {

            // 玩家名称
            getUTF8(PlayerName, 驱动->读取指针(对象结构体 + 0x9f0));
            // 去除自身及队友
            int 敌人阵营 = 驱动->读取整数(对象结构体 + 0xA70);
            // 人机判断
            int 人机判断 = 驱动->读取整数(对象结构体 + 0xa8c);
            // 人物状态
            int 人物状态 = 驱动->读取整数(对象结构体 + 0x1340); // 动作

            自身动作 = 驱动->读取整数(自身结构体 + 0x1368);
            // 血量
            float MinHealth = 驱动->读取浮点数(对象结构体 + 0xdd8);
float MaxHealth = 驱动->读取浮点数(对象结构体 + 0xde0);


            MyWeapon = 驱动->读取指针(驱动->读取指针(驱动->读取指针(自身结构体 + 0x2a10) + 0x5D8) + 0xa90); // 手持武器id
            int scwq = 驱动->读取指针(驱动->读取指针(驱动->读取指针(对象结构体 + 0x2a10) + 0x5D8) + 0xa90); // 手持武器id
            int sczd = 驱动->读取指针(驱动->读取指针(驱动->读取指针(对象结构体 + 0x2a10) + 0x5D8) + 0x1198);
            int zdmax = 驱动->读取指针(驱动->读取指针(驱动->读取指针(对象结构体 + 0x2a10) + 0x5D8) + 0x119c);
            int 死亡判断 = 驱动->读取整数(对象结构体 + 0x1368);

            float angle = 驱动->读取浮点数(自身结构体 +  0x198) - 90;
			
            Vector2A Radar = rotateCoord(angle, (Z.X - D.X) / Config.预警绘制.缩放, (Z.Y - D.Y) / Config.预警绘制.缩放);
             
			
			
            if (自身队伍 == 敌人阵营)
            {
                continue;
            }
			
		    
		
            if (死亡判断 == 1048592 || 死亡判断 == 1048576)
            {
                continue; // 判断是否死亡或成盒
            }

            if (MaxHealth <= 0)
            {
                continue;
            }

            if (敌人阵营 <= 0)
            {
                continue;
            }

            // if (人机判断 == 1)
            // {
                // 颜色1 = ImColor(255, 255, 255, 185);
            // }
            // else
            // {
                // 颜色1 = ImColor(队伍颜色(敌人阵营));
            // }
            
            if (人机判断 == 1)
            {
                // 颜色1 = ImColor(255, 255, 255, 185);
                骨骼颜色 = 人机骨骼颜色;
                射线颜色 = 人机射线颜色;
                方框颜色 = 人机方框颜色;
                信息颜色 = 人机信息颜色;
                骨骼粗细 = 人机骨骼粗细;
                方框粗细 = 人机方框粗细;
                射线粗细 = 人机射线粗细;
                人机数量++;
            }
            else
            {
                // 颜色1 = ImColor(队伍颜色(敌人阵营));
                骨骼颜色 = 真人骨骼颜色;
                射线颜色 = 真人射线颜色;
                方框颜色 = 真人方框颜色;
                信息颜色 = 真人信息颜色;
                骨骼粗细 = 真人骨骼粗细;
                方框粗细 = 真人方框粗细;
                射线粗细 = 真人射线粗细;
                玩家数量++;
            }

            long int Mesh = 驱动->读取指针(对象结构体 + 0x5c8);
             // 骨骼阵列
            long int human = Mesh + 0x1a0;
            // 骨骼指针0x6c8+0x30
            long int Bone = 驱动->读取指针(Mesh + 0x6d8) + 0x30;
            // 计算骨节
            int BoneCount = 驱动->读取指针(Mesh + 0x6d8+8);
             if (Bone <= 0xffff)
	        {
              continue;
            }
			PlayerCount++;
            int p = (BoneCount == 68) ? 33 : 32;
            int o = (BoneCount == 68) ? 34 : 33;
            int a = (BoneCount == 68) ? 13 : 63;
            int b = (BoneCount == 68) ? 35 : 62;
            int c = (BoneCount == 68) ? 55 : 52;
            int d = (BoneCount == 68) ? 59 : 56;
            int e = (BoneCount == 68) ? 56 : 53;
            int f = (BoneCount == 68) ? 60 : 57;
            int g = (BoneCount == 68) ? 57 : 54;
            int h = (BoneCount == 68) ? 61 : 58;
           
	   // 计算骨节
       FTransform meshtrans = getBone(human);
	   FMatrix c2wMatrix = TransformToMatrix(meshtrans);
	   
	   // 头部   
	   FTransform headtrans = getBone(Bone + 5 * 48);
	   FMatrix boneMatrix = TransformToMatrix(headtrans);
	   Vector3A relLocation = MarixToVector(MatrixMulti(boneMatrix, c2wMatrix));
	   relLocation.Z += 7;	// 脖子长度
	   Head = WorldToScreen(relLocation, matrix, camera);
	   // 胸部	   
	   FTransform chesttrans = getBone(Bone + 4 * 48);
	   FMatrix boneMatrix1 = TransformToMatrix(chesttrans);
	   Vector3A relLocation1 = MarixToVector(MatrixMulti(boneMatrix1, c2wMatrix));
	   Chest = WorldToScreen(relLocation1, matrix, camera);				
	   
	   // 盆骨
	   FTransform pelvistrans = getBone(Bone + 1 * 48);
	   FMatrix boneMatrix2 = TransformToMatrix(pelvistrans);
	   Vector3A LrelLocation1 = MarixToVector(MatrixMulti(boneMatrix2, c2wMatrix));
	   Pelvis = WorldToScreen(LrelLocation1, matrix, camera);	    
	   
	   // 左肩膀
	   FTransform lshtrans = getBone(Bone + 11 * 48);
	   FMatrix boneMatrix3 = TransformToMatrix(lshtrans);
       Vector3A relLocation2 = MarixToVector(MatrixMulti(boneMatrix3, c2wMatrix));
       Left_Shoulder = WorldToScreen(relLocation2, matrix, camera);		
	   
	   // 右肩膀
	   FTransform rshtrans = getBone(Bone + p * 48);
	   FMatrix boneMatrix4 = TransformToMatrix(rshtrans);
	   Vector3A relLocation3 = MarixToVector(MatrixMulti(boneMatrix4, c2wMatrix));
	   Right_Shoulder = WorldToScreen(relLocation3, matrix, camera);		
	   
	   // 左手肘
	   FTransform lelbtrans = getBone(Bone + 12 * 48);
	   FMatrix boneMatrix5 = TransformToMatrix(lelbtrans);
	   Vector3A relLocation4 = MarixToVector(MatrixMulti(boneMatrix5, c2wMatrix));
	   Left_Elbow = WorldToScreen(relLocation4, matrix, camera);		    
	   
	   // 右手肘
	   FTransform relbtrans = getBone(Bone + o * 48);
	   FMatrix boneMatrix6 = TransformToMatrix(relbtrans);
	   Vector3A relLocation5 = MarixToVector(MatrixMulti(boneMatrix6, c2wMatrix));
	   Right_Elbow = WorldToScreen(relLocation5, matrix, camera);		 
	   
	   // 左手腕
	   FTransform lwtrans = getBone(Bone + a * 48);
	   FMatrix boneMatrix7 = TransformToMatrix(lwtrans);
	   Vector3A relLocation6 = MarixToVector(MatrixMulti(boneMatrix7, c2wMatrix));
	   Left_Wrist = WorldToScreen(relLocation6, matrix, camera);				
	   
	   // 右手腕
	   FTransform rwtrans = getBone(Bone + b * 48);
	   FMatrix boneMatrix8 = TransformToMatrix(rwtrans);
	   Vector3A relLocation7 = MarixToVector(MatrixMulti(boneMatrix8, c2wMatrix));
	   Right_Wrist = WorldToScreen(relLocation7, matrix, camera);		
	   
	   // 左大腿
	   FTransform Llshtrans = getBone(Bone + c * 48);
	   FMatrix boneMatrix9 = TransformToMatrix(Llshtrans);
	   Vector3A LrelLocation2 = MarixToVector(MatrixMulti(boneMatrix9, c2wMatrix));
	   Left_Thigh = WorldToScreen(LrelLocation2, matrix, camera);		
	   
	   // 右大腿
	   FTransform Lrshtrans = getBone(Bone + d * 48);
	   FMatrix boneMatrix10 = TransformToMatrix(Lrshtrans);
	   Vector3A LrelLocation3 = MarixToVector(MatrixMulti(boneMatrix10, c2wMatrix));
	   Right_Thigh = WorldToScreen(LrelLocation3, matrix, camera);
		
	   // 左膝盖
	   FTransform Llelbtrans = getBone(Bone + e * 48);
	   FMatrix boneMatrix11 = TransformToMatrix(Llelbtrans);
	   Vector3A LrelLocation4 = MarixToVector(MatrixMulti(boneMatrix11, c2wMatrix));
	   Left_Knee = WorldToScreen(LrelLocation4, matrix, camera);		
		
	   // 右膝盖
	   FTransform Lrelbtrans = getBone(Bone + f * 48);
	   FMatrix boneMatrix12 = TransformToMatrix(Lrelbtrans);
	   Vector3A LrelLocation5 = MarixToVector(MatrixMulti(boneMatrix12, c2wMatrix));
       Right_Knee = WorldToScreen(LrelLocation5, matrix, camera);
		
	   // 左脚腕
	   FTransform Llwtrans = getBone(Bone + g * 48);
	   FMatrix boneMatrix13 = TransformToMatrix(Llwtrans);
	   Vector3A LrelLocation6 = MarixToVector(MatrixMulti(boneMatrix13, c2wMatrix));
	   Left_Ankle = WorldToScreen(LrelLocation6, matrix, camera);
		
	   // 右脚腕
	   FTransform Lrwtrans = getBone(Bone + h * 48);
	   FMatrix boneMatrix14 = TransformToMatrix(Lrwtrans);
	   Vector3A LrelLocation7 = MarixToVector(MatrixMulti(boneMatrix14, c2wMatrix));
	   Right_Ankle = WorldToScreen(LrelLocation7, matrix, camera);	    
	   
	   if (LrelLocation6.Z < LrelLocation7.Z)
	   {
		   LrelLocation7.Z = LrelLocation6.Z;
            }

            // 自瞄头部
            FTransform headtransA = getBone(Bone + 5 * 48);
            FMatrix boneMatrixA1 = TransformToMatrix(headtransA);
            Vector3A relLocationA1 = MarixToVector(MatrixMulti(boneMatrixA1, c2wMatrix));
            AimHead = WorldToScreen(relLocationA1, matrix, camera);
            // 自瞄胸部
            FTransform chesttransA = getBone(Bone + 4 * 48);
            FMatrix boneMatrixA2 = TransformToMatrix(chesttransA);
            Vector3A relLocationA2 = MarixToVector(MatrixMulti(boneMatrixA2, c2wMatrix));
            AimChest = WorldToScreen(relLocationA2, matrix, camera);
            // 自瞄盆骨
            FTransform pelvistransA = getBone(Bone + 1 * 48);
            FMatrix boneMatrixA3 = TransformToMatrix(pelvistransA);
            Vector3A LrelLocationA3 = MarixToVector(MatrixMulti(boneMatrixA3, c2wMatrix));
            AimPelvis = WorldToScreen(LrelLocationA3, matrix, camera);

            char Nam[32];
            if (测试[2])
            {
                if (W > 0)
                {
                    for (L = 0; L < 100; L++)
                    {
                        FTransform chesttrans1 = getBone(Bone + L * 48);
                        FMatrix boneMatrix12 = TransformToMatrix(chesttrans1);
                        Vector3A relLocation12 = MarixToVector(MatrixMulti(boneMatrix12, c2wMatrix));
                        GGChest = WorldToScreen(relLocation12, matrix, camera);
                        sprintf(Nam, "%d", L);
                        draw->AddText(NULL, 23, {GGChest.X, GGChest.Y}, ImColor(255, 255, 255, 255), Nam);
                    }
                }
            }
            if (LrelLocation6.Z < LrelLocation7.Z)
            {
                LrelLocation7.Z = LrelLocation6.Z;
            }

            float top1 = Pelvis.Y - Head.Y;
            float top = Pelvis.Y - top1 - W / 5;

            if (Left_Ankle.Y < Right_Ankle.Y)
            {
                float bottom = Right_Ankle.Y + W / 10;
            }
            else
            {
                float bottom = Left_Ankle.Y + W / 10;
            }

            if (W > 0)
            {
            int HDS,CDS,PDS;
            if(Config.自动瞄准.自瞄开关){
                if ((Config.自动瞄准.忽略倒地 == false || (Config.自动瞄准.忽略倒地 && MinHealth > 0)) && (Config.自动瞄准.忽略人机 == false || (Config.自动瞄准.忽略人机 && 人机判断 == 0)) && 距离 <= Config.自动瞄准.自瞄距离)
                {
                	
                    Aim[AimCount].WodDistance = Distance;
                    Aim[AimCount].AimMovement = Movement;
                    if (Config.自动瞄准.瞄准部位 == 0.0f)
                    {
                    	HDS = sqrt(pow(px - AimHead.X, 2) + pow(py - AimHead.Y, 2));
                    	CDS = sqrt(pow(px - AimChest.X, 2) + pow(py - AimChest.Y, 2));
                    	PDS = sqrt(pow(px - AimPelvis.X, 2) + pow(py - AimPelvis.Y, 2));
				        if(HDS < CDS && HDS < PDS){
				        	Aim[AimCount].ObjAim = relLocationA1;
                        	Aim[AimCount].ScreenDistance = sqrt(pow(px - AimHead.X, 2) + pow(py - AimHead.Y, 2));
				        }
				        else if(CDS < HDS && CDS < PDS){
				        	Aim[AimCount].ObjAim = relLocationA2;
                        	Aim[AimCount].ScreenDistance = sqrt(pow(px - AimChest.X, 2) + pow(py - AimChest.Y, 2));
                        	
				        }
				        else if(PDS < HDS && PDS < CDS){
				        	Aim[AimCount].ObjAim = LrelLocationA3;
                        	Aim[AimCount].ScreenDistance = sqrt(pow(px - AimPelvis.X, 2) + pow(py - AimPelvis.Y, 2));
                        	
				        }
                    }
                    else if (Config.自动瞄准.瞄准部位 == 1.0f)
                    {
                        Aim[AimCount].ObjAim = relLocationA1;
                        Aim[AimCount].ScreenDistance = sqrt(pow(px - AimHead.X, 2) + pow(py - AimHead.Y, 2));
                       
                    }
                    else if (Config.自动瞄准.瞄准部位 == 2.0f)
                    {
                        Aim[AimCount].ObjAim = relLocationA2;
                        Aim[AimCount].ScreenDistance = sqrt(pow(px - AimChest.X, 2) + pow(py - AimChest.Y, 2));
                       
                    }
                    else if (Config.自动瞄准.瞄准部位 == 3.0f)
                    {
                        Aim[AimCount].ObjAim = LrelLocationA3;
                        Aim[AimCount].ScreenDistance = sqrt(pow(px - AimPelvis.X, 2) + pow(py - AimPelvis.Y, 2));
                    }
                }
                    //绘制自瞄线
if(findminat()==AimCount) {
if(Config.自动瞄准.瞄准射线){
	if(Config.自动瞄准.瞄准部位 == 1.0f){
		ImGui::GetForegroundDrawList()->AddLine({px , py}, {Head.X, Head.Y}, ImColor(255,0,0,255), 1.f);
	}else if (Config.自动瞄准.瞄准部位 == 2.0f){
		ImGui::GetForegroundDrawList()->AddLine({px , py}, {Chest.X, Chest.Y}, ImColor(255,0,0,255), 1.f);
	}else if (Config.自动瞄准.瞄准部位 == 3.0f){
		ImGui::GetForegroundDrawList()->AddLine({px , py}, {Pelvis.X, Pelvis.Y}, ImColor(255,0,0,255), 1.f);
	}else{
		if(HDS < CDS && HDS < PDS){
			ImGui::GetForegroundDrawList()->AddLine({px , py}, {Head.X, Head.Y}, ImColor(255,0,0,255), 1.f);
		}
		else if(CDS < HDS && CDS < PDS){
			ImGui::GetForegroundDrawList()->AddLine({px , py}, {Chest.X, Chest.Y}, ImColor(255,0,0,255), 1.f);
		}
		else if(PDS < HDS && PDS < CDS){
			ImGui::GetForegroundDrawList()->AddLine({px , py}, {Pelvis.X, Pelvis.Y}, ImColor(255,0,0,255), 1.f);
		}
	}
}
}
AimCount++;
}
}
            // 雷达背景
/*
            if (Config.预警绘制.绘制雷达)
            {
                {
                    if (Distance <= NumIo[18])
                    {
                        float radius = 200.0f;
                        ImVec2 center = {NumIo[15], NumIo[16]};
                        // 添加雷达扫描动画
                        static float angle1 = 0.0f;
                        static float angle2 = 1.0472f;   // 3.1415926f / 3，每条线相隔120度
                        static float scanSpeed = 0.001f; // 修改扫描速度，较小的值会使动画变慢
                        ImVec2 scanStart1 = ImVec2(center.x + radius * cosf(angle1), center.y + radius * sinf(angle1));
                        ImVec2 scanEnd1 = ImVec2(center.x + radius * cosf(angle1 + 3.1415926f), center.y + radius * sinf(angle1 + 3.1415926f)); // 初始化扫描线的起始点和结束点
                        ImVec2 scanStart2 = ImVec2(center.x + radius * cosf(angle2), center.y + radius * sinf(angle2));
                        ImVec2 scanEnd2 = ImVec2(center.x + radius * cosf(angle2 + 3.1415926f), center.y + radius * sinf(angle2 + 3.1415926f));

                        // 雷达画笔
                        
                        if (人机判断 == 1) // 等于人机
                        {
                            std::string ssd;
                            ssd += "[Ai] ";
                            ssd += std::to_string((int)Distance);
                            ssd += " M";
                            auto textSize = ImGui::CalcTextSize(ssd.c_str(), 0, 25);
                            ImGui::GetForegroundDrawList()->AddCircleFilled({NumIo[15] + Radar.X, NumIo[16] + Radar.Y}, NumIo[17], ImColor(255, 255, 255));
                            ImGui::GetForegroundDrawList()->AddText(NULL, 25, {NumIo[15] + Radar.X + 5, NumIo[16] + Radar.Y}, ImColor(53, 255, 0), ssd.c_str());
                        }
                        else
                        {
                            std::string ssd;
                            ssd += "[玩家] ";
                            ssd += std::to_string((int)Distance);
                            ssd += " M";
                            auto textSize = ImGui::CalcTextSize(ssd.c_str(), 0, 25);
                            ImGui::GetForegroundDrawList()->AddCircleFilled({NumIo[15] + Radar.X, NumIo[16] + Radar.Y}, NumIo[17], ImColor(0, 255, 0,255));
                            ImGui::GetForegroundDrawList()->AddText(NULL, 25, {NumIo[15] + Radar.X + 5, NumIo[16] + Radar.Y}, ImColor(0, 255, 0,255), ssd.c_str());
                        }
                        ImGui::GetForegroundDrawList()->AddCircleFilled({NumIo[15], NumIo[16]}, 200, ImColor(0, 0, 0, 0));
                        ImGui::GetForegroundDrawList()->AddCircle({NumIo[15], NumIo[16]}, 200, ImColor(255, 40, 40, 90));
                        ImGui::GetForegroundDrawList()->AddCircle({NumIo[15], NumIo[16]}, 90, ImColor(255, 40, 40, 90));
                        ImGui::GetForegroundDrawList()->AddLine({NumIo[15] + 200, NumIo[16]}, {NumIo[15] - 200, NumIo[16]}, ImColor(255, 40, 40, 90), 2);
                        ImGui::GetForegroundDrawList()->AddLine({NumIo[15], NumIo[16] + 200}, {NumIo[15], NumIo[16] - 200}, ImColor(255, 40, 40, 90), 2);
                        ImGui::GetForegroundDrawList()->AddLine(scanStart1, scanEnd1, ImColor(255, 40, 40, 90), 2.0f);
                        ImGui::GetForegroundDrawList()->AddLine(scanStart2, scanEnd2, ImColor(255, 40, 40, 90), 2.0f);
                        angle1 += scanSpeed;
                        angle2 += scanSpeed;

                        if (angle1 >= 2 * 3.1415926f)
                        {
                            angle1 = 0.0f;
                        }
                        if (angle2 >= 2 * 3.1415926f)
                        {
                            angle2 = 0.0f;
                        }
                        
                        

                  
                
                    }
                }
            }
            */
            /*
   if (Config.预警绘制.绘制雷达)
{
    {
        if (Distance <= NumIo[18])
        {
            float radius = 200.0f;
            ImVec2 center = {NumIo[15], NumIo[16]};
            // 添加雷达扫描动画
            static float angle1 = 0.0f;
            static float angle2 = 1.0472f;   // 3.1415926f / 3，每条线相隔120度
            static float scanSpeed = 0.001f; // 修改扫描速度，较小的值会使动画变慢
            ImVec2 scanStart1 = ImVec2(center.x + radius * cosf(angle1), center.y + radius * sinf(angle1));
            ImVec2 scanEnd1 = ImVec2(center.x + radius * cosf(angle1 + 3.1415926f), center.y + radius * sinf(angle1 + 3.1415926f)); // 初始化扫描线的起始点和结束点
            ImVec2 scanStart2 = ImVec2(center.x + radius * cosf(angle2), center.y + radius * sinf(angle2));
            ImVec2 scanEnd2 = ImVec2(center.x + radius * cosf(angle2 + 3.1415926f), center.y + radius * sinf(angle2 + 3.1415926f));

            // 雷达画笔

            if (人机判断 == 1) // 等于人机
            {
                std::string ssd;
                ssd += "[Ai] ";
                ssd += std::to_string((int)Distance);
                ssd += " M";
                auto textSize = ImGui::CalcTextSize(ssd.c_str(), 0, 25);
                ImGui::GetForegroundDrawList()->AddCircleFilled({NumIo[15] + Radar.X, NumIo[16] + Radar.Y}, NumIo[17], ImColor(255, 255, 255));
                ImGui::GetForegroundDrawList()->AddText(NULL, 25, {NumIo[15] + Radar.X + 5, NumIo[16] + Radar.Y}, ImColor(53, 255, 0), ssd.c_str());
            }
            else
            {
                std::string ssd;
                ssd += "[玩家] ";
                ssd += std::to_string((int)Distance);
                ssd += " M";
                auto textSize = ImGui::CalcTextSize(ssd.c_str(), 0, 25);
                ImGui::GetForegroundDrawList()->AddCircleFilled({NumIo[15] + Radar.X, NumIo[16] + Radar.Y}, NumIo[17], ImColor(0, 255, 0, 255));
                ImGui::GetForegroundDrawList()->AddText(NULL, 25, {NumIo[15] + Radar.X + 5, NumIo[16] + Radar.Y}, ImColor(0, 255, 0, 255), ssd.c_str());
            }
            ImGui::GetForegroundDrawList()->AddCircleFilled({NumIo[15], NumIo[16]}, 200, ImColor(255, 255, 255, 0)); // 修改为透明填充
            ImGui::GetForegroundDrawList()->AddCircle({NumIo[15], NumIo[16]}, 200, ImColor(255, 255, 255, 0));       // 修改为透明边框
            ImGui::GetForegroundDrawList()->AddCircle({NumIo[15], NumIo[16]}, 90, ImColor(255, 255, 255, 0));        // 修改为透明边框
            ImGui::GetForegroundDrawList()->AddLine({NumIo[15] + 200, NumIo[16]}, {NumIo[15] - 200, NumIo[16]}, ImColor(255, 255, 255, 0), 2); // 修改为透明线条
            ImGui::GetForegroundDrawList()->AddLine({NumIo[15], NumIo[16] + 200}, {NumIo[15], NumIo[16] - 200}, ImColor(255, 255, 255, 0), 2); // 修改为透明线条
            ImGui::GetForegroundDrawList()->AddLine(scanStart1, scanEnd1, ImColor(255, 255, 255, 0), 2.0f);              // 修改为透明线条
            ImGui::GetForegroundDrawList()->AddLine(scanStart2, scanEnd2, ImColor(255, 255, 255, 0), 2.0f);              // 修改为透明线条
            angle1 += scanSpeed;
            angle2 += scanSpeed;

            if (angle1 >= 2 * 3.1415926f)
            {
                angle1 = 0.0f;
            }
            if (angle2 >= 2 * 3.1415926f)
            {
                angle2 = 0.0f;
            }
        }
    }
}         
            
*/
/*
if (Config.预警绘制.绘制雷达)
{
    {
        if (Distance <= NumIo[18])
        {
            float radius = 200.0f;
            ImVec2 center = {NumIo[15], NumIo[16]};
            // 添加雷达扫描动画
            static float angle1 = 0.0f;
            static float angle2 = 1.0472f;   // 3.1415926f / 3，每条线相隔120度
            static float scanSpeed = 0.001f; // 修改扫描速度，较小的值会使动画变慢
            ImVec2 scanStart1 = ImVec2(center.x + radius * cosf(angle1), center.y + radius * sinf(angle1));
            ImVec2 scanEnd1 = ImVec2(center.x + radius * cosf(angle1 + 3.1415926f), center.y + radius * sinf(angle1 + 3.1415926f)); // 初始化扫描线的起始点和结束点
            ImVec2 scanStart2 = ImVec2(center.x + radius * cosf(angle2), center.y + radius * sinf(angle2));
            ImVec2 scanEnd2 = ImVec2(center.x + radius * cosf(angle2 + 3.1415926f), center.y + radius * sinf(angle2 + 3.1415926f));

            // 雷达画笔
            ImU32 radarColor = ImColor(255, 255, 255, 200); // 雷达颜色
            ImU32 radarCircleColor = ImColor(255, 0, 0, 150); // 雷达圆圈颜色
            ImU32 radarLineColor = ImColor(255, 0, 0, 150); // 雷达线条颜色
            if (人机判断 == 1) // 等于人机
            {
                std::string ssd = "[Ai] " + std::to_string((int)Distance) + " M";
                auto textSize = ImGui::CalcTextSize(ssd.c_str(), 0, 25);
                ImGui::GetForegroundDrawList()->AddCircleFilled({NumIo[15] + Radar.X, NumIo[16] + Radar.Y}, NumIo[17], ImColor(255, 255, 255, 255));
                ImGui::GetForegroundDrawList()->AddText(NULL, 25, {NumIo[15] + Radar.X + 5, NumIo[16] + Radar.Y}, ImColor(255, 255, 255, 255), ssd.c_str());
            }
            else
            {
                std::string ssd = "[玩家] " + std::to_string((int)Distance) + " M";
                auto textSize = ImGui::CalcTextSize(ssd.c_str(), 0, 25);
                ImGui::GetForegroundDrawList()->AddCircleFilled({NumIo[15] + Radar.X, NumIo[16] + Radar.Y}, NumIo[17], ImColor(255, 0, 0, 255));
                ImGui::GetForegroundDrawList()->AddText(NULL, 25, {NumIo[15] + Radar.X + 5, NumIo[16] + Radar.Y}, ImColor(255, 0, 0, 255), ssd.c_str());
            }
            ImGui::GetForegroundDrawList()->AddCircleFilled(center, 200, ImColor(255, 255, 255, 50)); // 雷达范围填充颜色
            ImGui::GetForegroundDrawList()->AddCircle(center, 200, radarCircleColor, 2.0f); // 大圆
            ImGui::GetForegroundDrawList()->AddCircle(center, 90, radarCircleColor, 2.0f);  // 小圆
            ImGui::GetForegroundDrawList()->AddLine({NumIo[15] + 200, NumIo[16]}, {NumIo[15] - 200, NumIo[16]}, radarLineColor, 2); // 水平线
            ImGui::GetForegroundDrawList()->AddLine({NumIo[15], NumIo[16] + 200}, {NumIo[15], NumIo[16] - 200}, radarLineColor, 2); // 垂直线
            ImGui::GetForegroundDrawList()->AddLine(scanStart1, scanEnd1, radarLineColor, 2.0f); // 扫描线1
            ImGui::GetForegroundDrawList()->AddLine(scanStart2, scanEnd2, radarLineColor, 2.0f); // 扫描线2
            angle1 += scanSpeed;
            angle2 += scanSpeed;

            if (angle1 >= 2 * 3.1415926f)
            {
                angle1 = 0.0f;
            }
            if (angle2 >= 2 * 3.1415926f)
            {
                angle2 = 0.0f;
            }
        }
    }
}
*/

if (Config.预警绘制.绘制雷达 || Config.预警绘制.绘制雷达昵称)
{
    if (Distance <= NumIo[18])
    {
        float radius = 200.0f;
        ImVec2 center = {NumIo[15], NumIo[16]};
        // 添加雷达扫描动画
        static float angle1 = 0.0f;
        static float angle2 = 1.0472f;   // 3.1415926f / 3，每条线相隔120度
        static float scanSpeed = 0.001f; // 修改扫描速度，较小的值会使动画变慢
        ImVec2 scanStart1 = ImVec2(center.x + radius * cosf(angle1), center.y + radius * sinf(angle1));
        ImVec2 scanEnd1 = ImVec2(center.x + radius * cosf(angle1 + 3.1415926f), center.y + radius * sinf(angle1 + 3.1415926f)); // 初始化扫描线的起始点和结束点
        ImVec2 scanStart2 = ImVec2(center.x + radius * cosf(angle2), center.y + radius * sinf(angle2));
        ImVec2 scanEnd2 = ImVec2(center.x + radius * cosf(angle2 + 3.1415926f), center.y + radius * sinf(angle2 + 3.1415926f));

        // 雷达画笔
        ImU32 radarColor = ImColor(255, 255, 255, 30); // 雷达颜色，透明度30
ImU32 radarCircleColor = ImColor(255, 0, 0, 30); // 雷达圆圈颜色，透明度30
ImU32 radarLineColor = ImColor(255, 0, 0, 30); // 雷达线条颜色，透明度30


        if (Config.预警绘制.绘制雷达)
        {
            ImGui::GetForegroundDrawList()->AddCircle(center, 200, ImColor(255, 255, 255, 10), 100, 1.0f); // 添加雷达背景，透明度30，线条细
ImGui::GetForegroundDrawList()->AddCircleFilled(center, 200, ImColor(255, 255, 255, 10)); // 雷达范围填充颜色，透明度30

ImGui::GetForegroundDrawList()->AddCircle(center, 200, radarCircleColor, 1.0f); // 大圆，线条细
ImGui::GetForegroundDrawList()->AddCircle(center, 90, radarCircleColor, 1.0f);  // 小圆，线条细
ImGui::GetForegroundDrawList()->AddLine({NumIo[15] + 200, NumIo[16]}, {NumIo[15] - 200, NumIo[16]}, radarLineColor, 1); // 水平线，线条细
ImGui::GetForegroundDrawList()->AddLine({NumIo[15], NumIo[16] + 200}, {NumIo[15], NumIo[16] - 200}, radarLineColor, 1); // 垂直线，线条细
ImGui::GetForegroundDrawList()->AddLine(scanStart1, scanEnd1, radarLineColor, 1.0f); // 扫描线1，线条细
ImGui::GetForegroundDrawList()->AddLine(scanStart2, scanEnd2, radarLineColor, 1.0f); // 扫描线2，线条细

            /*
            std::string nickname = "";
        //    std::string distanceStr = std::to_string((int)Distance) + " M";
            std::string text = "" + nickname + "";

            auto textSize = ImGui::CalcTextSize(text.c_str(), 0, 25);
            ImGui::GetForegroundDrawList()->AddCircleFilled({NumIo[15] + Radar.X, NumIo[16] + Radar.Y}, NumIo[17], ImColor(255, 0, 0, 255));
          //  ImGui::GetForegroundDrawList()->AddText(NULL, 25, {NumIo[15] + Radar.X + 5, NumIo[16] + Radar.Y}, ImColor(255, 0, 0, 255), text.c_str());
          */
          
          if (人机判断 == 1) // 等于人机
            {
                std::string ssd;
                ssd += "[Ai] ";
                ssd += std::to_string((int)Distance);
                ssd += " M";
                auto textSize = ImGui::CalcTextSize(ssd.c_str(), 0, 25);
                ImGui::GetForegroundDrawList()->AddCircleFilled({NumIo[15] + Radar.X, NumIo[16] + Radar.Y}, NumIo[17], ImColor(255, 255, 255));
            //    ImGui::GetForegroundDrawList()->AddText(NULL, 25, {NumIo[15] + Radar.X + 5, NumIo[16] + Radar.Y}, ImColor(53, 255, 0), ssd.c_str());
            }
            else
            {
                std::string ssd;
                ssd += "[玩家] ";
                ssd += std::to_string((int)Distance);
                ssd += " M";
                auto textSize = ImGui::CalcTextSize(ssd.c_str(), 0, 25);
                ImGui::GetForegroundDrawList()->AddCircleFilled({NumIo[15] + Radar.X, NumIo[16] + Radar.Y}, NumIo[17], ImColor(0, 255, 0, 255));
               // ImGui::GetForegroundDrawList()->AddText(NULL, 25, {NumIo[15] + Radar.X + 5, NumIo[16] + Radar.Y}, ImColor(0, 255, 0, 255), ssd.c_str());
            }
            
            angle1 += scanSpeed;
            angle2 += scanSpeed;

            if (angle1 >= 2 * 3.1415926f)
            {
                angle1 = 0.0f;
            }
            if (angle2 >= 2 * 3.1415926f)
            {
                angle2 = 0.0f;
            }
        }

        if (Config.预警绘制.绘制雷达昵称)
        {
            std::string nickname = "玩家";
            std::string distanceStr = std::to_string((int)Distance) + " M";
            std::string text = "" + nickname + "" +distanceStr;

            auto textSize = ImGui::CalcTextSize(text.c_str(), 0, 25);
         //   ImGui::GetForegroundDrawList()->AddCircleFilled({NumIo[15] + Radar.X, NumIo[16] + Radar.Y}, NumIo[17], ImColor(255, 0, 0, 255));
            ImGui::GetForegroundDrawList()->AddText(NULL, 25, {NumIo[15] + Radar.X + 5, NumIo[16] + Radar.Y}, ImColor(255, 0, 0, 255), text.c_str());
        }
    }
}



            if (Config.预警绘制.背敌预警)
            {
                std::string ssd;
                ssd += std::to_string((int)距离);
                ssd += "m";
                auto textSize = ImGui::CalcTextSize(ssd.c_str(), nullptr, true);
                if (人机判断 == 1)
                {
                    if (X + W / 2 < 0)
                    {
                        ImGui::GetForegroundDrawList()->AddRect({0, Head.Y - 31}, {0 + 61, Head.Y + 31}, ImColor(255, 0, 0, 225), 1.0f);
                        ImGui::GetForegroundDrawList()->AddRectFilled({0, Head.Y - 30}, {0 + 60, Head.Y + 30}, ImColor(255, 0, 0, 255));
                        ImGui::GetForegroundDrawList()->AddText(nullptr, 35, {5, Head.Y - 20}, ImColor(255, 000, 000, 255), ssd.c_str());
                    }
                    else if (W > 0 && X > px * 2)
                    {
                        ImGui::GetForegroundDrawList()->AddRect({px * 2 - 61, Head.Y - 31}, {px * 2, Head.Y + 31}, ImColor(255, 0, 0, 225), 1.0f);
                        ImGui::GetForegroundDrawList()->AddRectFilled({px * 2 - 60, Head.Y - 30}, {px * 2, Head.Y + 30}, ImColor(255, 0, 0, 255));
                        ImGui::GetForegroundDrawList()->AddText(nullptr, 35, {px * 2 - 50, Head.Y - 20}, ImColor(255, 000, 000, 255), ssd.c_str());
                    }
                    else if (W > 0 && Y + W < 0)
                    {
                        ImGui::GetForegroundDrawList()->AddRect({Head.X - 61, 0}, {Head.X + 41, 0 + 61}, ImColor(255, 0, 0, 255), 1.0f);
                        ImGui::GetForegroundDrawList()->AddRectFilled({Head.X - 60, 0}, {Head.X + 40, 0 + 60}, ImColor(255, 0, 0, 255));
                        ImGui::GetForegroundDrawList()->AddText(nullptr, 35, {Head.X - 30, 10}, ImColor(255, 000, 000, 255), ssd.c_str());
                    }
                    else if (W < 0)
                    {
                        ImGui::GetForegroundDrawList()->AddRect({px * 2 - Head.X - 61, py * 2 - 41}, {px * 2 - Head.X + 41, py * 2}, ImColor(255, 0, 0, 255), 1.0f);
                        ImGui::GetForegroundDrawList()->AddRectFilled({px * 2 - Head.X - 60, py * 2 - 40}, {px * 2 - Head.X + 40, py * 2}, ImColor(255, 0, 0, 255));
                        ImGui::GetForegroundDrawList()->AddText(nullptr, 35, {px * 2 - Head.X - 30, py * 2 - 30}, ImColor(255, 000, 000, 255), ssd.c_str());
                    }
                }
                else
                {
                    if (X + W / 2 < 0)
                    {
                        ImGui::GetForegroundDrawList()->AddRect({0, Head.Y - 31}, {0 + 61, Head.Y + 31}, ImColor(255, 0, 0, 225), 1.0f);
                        ImGui::GetForegroundDrawList()->AddRectFilled({0, Head.Y - 30}, {0 + 60, Head.Y + 30}, ImColor(队伍颜色(敌人阵营)));
                        ImGui::GetForegroundDrawList()->AddText(nullptr, 35, {5, Head.Y - 20}, ImColor(255, 000, 000, 255), ssd.c_str());
                    }
                    else if (W > 0 && X > px * 2)
                    {
                        ImGui::GetForegroundDrawList()->AddRect({px * 2 - 61, Head.Y - 31}, {px * 2, Head.Y + 31}, ImColor(255, 0, 0, 225), 1.0f);
                        ImGui::GetForegroundDrawList()->AddRectFilled({px * 2 - 60, Head.Y - 30}, {px * 2, Head.Y + 30}, ImColor(队伍颜色(敌人阵营)));
                        ImGui::GetForegroundDrawList()->AddText(nullptr, 35, {px * 2 - 50, Head.Y - 20}, ImColor(255, 000, 000, 255), ssd.c_str());
                    }
                    else if (W > 0 && Y + W < 0)
                    {
                        ImGui::GetForegroundDrawList()->AddRect({Head.X - 61, 0}, {Head.X + 41, 0 + 61}, ImColor(255, 0, 0, 225), 1.0f);
                        ImGui::GetForegroundDrawList()->AddRectFilled({Head.X - 60, 0}, {Head.X + 40, 0 + 60}, ImColor(队伍颜色(敌人阵营)));
                        ImGui::GetForegroundDrawList()->AddText(nullptr, 35, {Head.X - 30, 10}, ImColor(255, 000, 000, 255), ssd.c_str());
                    }
                    else if (W < 0)
                    {
                        ImGui::GetForegroundDrawList()->AddRect({px * 2 - Head.X - 61, py * 2 - 41}, {px * 2 - Head.X + 41, py * 2}, ImColor(255, 0, 0, 225), 1.0f);
                        ImGui::GetForegroundDrawList()->AddRectFilled({px * 2 - Head.X - 60, py * 2 - 40}, {px * 2 - Head.X + 40, py * 2}, ImColor(队伍颜色(敌人阵营)));
                        ImGui::GetForegroundDrawList()->AddText(nullptr, 35, {px * 2 - Head.X - 30, py * 2 - 30}, ImColor(255, 000, 000, 255), ssd.c_str());
                    }
                }
            }

            if (W > 0)
            {

                if (Config.人物绘制.绘制方框)
                {
                    ImGui::GetForegroundDrawList()->AddRect({X, TOP}, {X + W, BOTTOM}, 方框颜色, 0, 0, 方框粗细);
                    
                }

                if (Config.人物绘制.绘制射线)
                {
                    // 射线
                    if (LINE == LINE::line1)
                    {
                        ImGui::GetForegroundDrawList()->AddLine({px, 120.0f}, {Head.X, TOP - 50}, 射线颜色, 射线粗细);
                    }
                    if (LINE == LINE::line2)
                    {
                        ImGui::GetForegroundDrawList()->AddLine({px, py}, {Head.X, Head.Y}, 射线颜色, 射线粗细);
                    }
                    if (LINE == LINE::line3)
                    {
                        ImGui::GetForegroundDrawList()->AddLine({px, 1000}, {Head.X, Head.Y}, 射线颜色, 射线粗细);
                    }
                }

                if (Config.人物绘制.绘制骨骼)
                {
                 ImGui::GetForegroundDrawList()->AddCircle({Head.X, Head.Y}, W / 14, 骨骼颜色, 255);
                    ImGui::GetForegroundDrawList()->AddLine({Head.X, Head.Y}, {Chest.X, Chest.Y}, 骨骼颜色, 骨骼粗细);
                    ImGui::GetForegroundDrawList()->AddLine({Chest.X, Chest.Y}, {Pelvis.X, Pelvis.Y}, 骨骼颜色, 骨骼粗细);
                    ImGui::GetForegroundDrawList()->AddLine({Chest.X, Chest.Y}, {Left_Shoulder.X, Left_Shoulder.Y}, 骨骼颜色, 骨骼粗细);
                    ImGui::GetForegroundDrawList()->AddLine({Chest.X, Chest.Y}, {Right_Shoulder.X, Right_Shoulder.Y}, 骨骼颜色, 骨骼粗细);
                    ImGui::GetForegroundDrawList()->AddLine({Left_Shoulder.X, Left_Shoulder.Y}, {Left_Elbow.X, Left_Elbow.Y}, 骨骼颜色, 骨骼粗细);
                    ImGui::GetForegroundDrawList()->AddLine({Right_Shoulder.X, Right_Shoulder.Y}, {Right_Elbow.X, Right_Elbow.Y}, 骨骼颜色, 骨骼粗细);
                    ImGui::GetForegroundDrawList()->AddLine({Left_Elbow.X, Left_Elbow.Y}, {Left_Wrist.X, Left_Wrist.Y}, 骨骼颜色, 骨骼粗细);
                    ImGui::GetForegroundDrawList()->AddLine({Right_Elbow.X, Right_Elbow.Y}, {Right_Wrist.X, Right_Wrist.Y}, 骨骼颜色, 骨骼粗细);
                    ImGui::GetForegroundDrawList()->AddLine({Pelvis.X, Pelvis.Y}, {Left_Thigh.X, Left_Thigh.Y}, 骨骼颜色, 骨骼粗细);
                    ImGui::GetForegroundDrawList()->AddLine({Pelvis.X, Pelvis.Y}, {Right_Thigh.X, Right_Thigh.Y}, 骨骼颜色, 骨骼粗细);
                    ImGui::GetForegroundDrawList()->AddLine({Left_Thigh.X, Left_Thigh.Y}, {Left_Knee.X, Left_Knee.Y}, 骨骼颜色, 骨骼粗细);
                    ImGui::GetForegroundDrawList()->AddLine({Right_Thigh.X, Right_Thigh.Y}, {Right_Knee.X, Right_Knee.Y}, 骨骼颜色, 骨骼粗细);
                    ImGui::GetForegroundDrawList()->AddLine({Left_Knee.X, Left_Knee.Y}, {Left_Ankle.X, Left_Ankle.Y}, 骨骼颜色, 骨骼粗细);
                    ImGui::GetForegroundDrawList()->AddLine({Right_Knee.X, Right_Knee.Y}, {Right_Ankle.X, Right_Ankle.Y}, 骨骼颜色, 骨骼粗细);
                }

                if (Config.人物绘制.绘制信息)
                {

                    int CurHP = (int)std::max(0, std::min((int)MinHealth, 100));
                    char *名字12;
                    if (人机判断 == 1)
                    {
                        名字12 = "RaBot";
                    }
                    else
                    {
						
                        名字12 = PlayerName;
                    }
                    char 名字[256];
                    sprintf(名字, "%d.%s", 敌人阵营, 名字12);
                    auto textSize = ImGui::CalcTextSize2(名字, 0, 25);
					ImGui::GetForegroundDrawList()->AddRectFilled({MIDDLE-45,top-30},{MIDDLE-45 + 0.9f * CurHP,top-25},ImColor(255, 0,0));
                    ImGui::GetForegroundDrawList()->AddRect({MIDDLE-45,top-30},{MIDDLE+45,top-25},ImColor(0,0,0));
                    ImGui::GetForegroundDrawList()->AddText(NULL, 25, ImVec2(MIDDLE - (textSize.x / 2), TOP - 48 - (textSize.y / 2)), 信息颜色, 名字);
					
                }

                if (Config.人物绘制.绘制距离)
                {
                    std::string s;
                    s += std::to_string((int)距离);
                    s += "M";
                    auto textSize2 = ImGui::CalcTextSize2(s.c_str(), 0, 18);

                    绘制加粗文本(18, MIDDLE - (textSize2.x / 2), BOTTOM + 10, 信息颜色, 黑色, s.c_str());
                }
               char *名称;
                
				
				
                if (Config.人物绘制.手持武器){
                   std::string s;
                  /*  s += " ";
                    s += 获取人物动作(人物状态);*/
                    if (scwq != 0)
                    {
                        s += GetHol(scwq);
                        s += " [";
                        s += "子弹:";
                        s += std::to_string((int)sczd);
                        s += "]";
                    }
                    
                    auto textSize = ImGui::CalcTextSize(s.c_str(), 0, 23.f);
           		ImGui::GetForegroundDrawList()->AddText(NULL, 23.f, {MIDDLE - 50, TOP -80 },信息颜色, s.c_str());
                  
                }
            }

            ObjectCount++;
              
       // draw->AddCircleFilled({px , 125}, 3.1, sColor, 0);
    }
        char *CasName;
        if (W > 0)
        {

            if (strstr(s_name, "PickUpListWrapperActor") || strstr(s_name, "_SuperPeopleDeadBox_C") != nullptr)
            {
                if (距离 > 80.0f)
                {
                    continue;
                }

                if (Config.其他绘制.盒子物资 && Config.其他绘制.盒子绘制)
                {
                    int BoxCount = 0;

                    BoxArray = 驱动->读取指针(对象结构体 + 0x9b8);

                    for (int 遍历 = 0; 遍历 < 驱动->读取整数(BoxArray + 0x8); 遍历++)
                    {
                        long int Boxaddr = BoxArray + 遍历 * 0x38;
                        int BoxID = 驱动->读取整数(Boxaddr + 0x4);
                        int BoxNum = 驱动->读取整数(Boxaddr + 0x18);

                        if (GetBoxItem(BoxID, &BoxName, &物资颜色))
                        {
                            BoxCount += 1;
                            string a = "";
                            a += BoxName;
                            a += "*";
                            a += to_string((int)BoxNum);
                            auto textSize2 = ImGui::CalcTextSize2(a.c_str(), 0, 20);
                            绘制加粗文本(20, MIDDLE - (textSize2.x / 2), Y - 10 - (textSize2.y / 2) - BoxCount * 18, 物资颜色, 绿色, a.c_str());
                        }
                    }
                }
            }

            if (物资[5] && xinhao(s_name, &CasName))
            {
                string ss;
                ss += CasName;
                ss += std::to_string((int)距离);
                ss += "m";
                auto textSize = ImGui::CalcTextSize2(ss.c_str(), 0, 20);
               draw->AddText(NULL, 20, {MIDDLE - (textSize.x / 2), Y}, ImColor(255, 0, 0), ss.c_str());
              //  draw->AddRectFilled({MIDDLE - (textSize.x / 2), Y - (textSize.y / 2)}, {MIDDLE + (textSize.x / 2), Y + 20}, ImColor(0, 0, 0, 100));
            }
            
            if (物资[6] && jincang(s_name, &CasName))
            {
                string ss;
                ss += CasName;
                ss += std::to_string((int)距离);
                ss += "m";
                auto textSize = ImGui::CalcTextSize2(ss.c_str(), 0, 20);
               draw->AddText(NULL, 20, {MIDDLE - (textSize.x / 2), Y}, ImColor(255, 0, 0), ss.c_str());
              //  draw->AddRectFilled({MIDDLE - (textSize.x / 2), Y - (textSize.y / 2)}, {MIDDLE + (textSize.x / 2), Y + 20}, ImColor(0, 0, 0, 100));
            }

            if (物资[4] && baozines(s_name, &CasName))
            {
                string ss;
                ss += CasName;
                ss += std::to_string((int)距离);
                ss += "m";
                auto textSize = ImGui::CalcTextSize2(ss.c_str(), 0, 20);
                draw->AddText(NULL, 20, {MIDDLE - (textSize.x / 2), Y}, Col->防具颜色, ss.c_str());
             //   draw->AddRectFilled({MIDDLE - (textSize.x / 2), Y - (textSize.y / 2)}, {MIDDLE + (textSize.x / 2), Y + 20}, ImColor(0, 0, 0, 100));
            }

            if (Config.预警绘制.手雷预警 && GetGrenadeInfo(s_name, &CasName))
            {
                string name;
                name += CasName;
                if (距离 < 100)
                {
                    name += "[";
                    name += std::to_string((int)距离);
                    name += "米]";
                    auto textSize = ImGui::CalcTextSize2(name.c_str(), 0, 20);
                    draw->AddText(NULL, 20, {MIDDLE - (textSize.x / 2), Y}, ImColor(255, 0, 0, 255), name.c_str());
                    // draw->AddRectFilled({MIDDLE - (textSize.x / 2), Y - (textSize.y / 2)}, {MIDDLE + (textSize.x / 2), Y + 20}, ImColor(0, 0, 0, 100));
                    ImGui::GetForegroundDrawList()->AddLine({px, py}, {MIDDLE, Y}, ImColor(255, 000, 000, 255), {2});
                    // Draw3DBox(350.0f, 350.0f, 45.0f, 50.0f, camera, D, D, ImColor(255, 0, 0, 255), matrix);
                }
            }

            if (Config.其他绘制.盒子绘制 && baozinb(s_name, &CasName))
            {
                string name;
                name += CasName;
                name += "[";
                name += std::to_string((int)距离);
                name += "米]";
                auto textSize = ImGui::CalcTextSize2(name.c_str(), 0, 20);
               draw->AddText(NULL, 20, {MIDDLE - (textSize.x / 2), Y}, ImColor(0, 255, 0), name.c_str());
            //    draw->AddRectFilled({MIDDLE - (textSize.x / 2), Y - (textSize.y / 2)}, {MIDDLE + (textSize.x / 2), Y + 20}, ImColor(0, 0, 0, 100));
            }

            if (物资[2] && baozinbq(s_name, &CasName))
            {
                string name;
                name += CasName;
                name += "[";
                name += std::to_string((int)距离);
                name += "米]";
                auto textSize = ImGui::CalcTextSize2(name.c_str(), 0, 20);
                draw->AddText(NULL, 20, {MIDDLE - (textSize.x / 2), Y}, ImColor(0, 255, 0), name.c_str());
              //  draw->AddRectFilled({MIDDLE - (textSize.x / 2), Y - (textSize.y / 2)}, {MIDDLE + (textSize.x / 2), Y + 20}, ImColor(0, 0, 0, 100));
            }

            if (物资[5] && baozinbc(s_name, &CasName))
            {
                string name;
                name += CasName;
                name += "[";
                name += std::to_string((int)距离);
                name += "米]";
                auto textSize = ImGui::CalcTextSize2(name.c_str(), 0, 20);
                draw->AddText(NULL, 20, {MIDDLE - (textSize.x / 2), Y}, ImColor(0, 255, 0), name.c_str());
              // draw->AddRectFilled({MIDDLE - (textSize.x / 2), Y - (textSize.y / 2)}, {MIDDLE + (textSize.x / 2), Y + 20}, ImColor(0, 0, 0, 100));
            }

            if (物资[3] && baozinbd(s_name, &CasName))
            {
                string name;
                name += CasName;
                name += "[";
                name += std::to_string((int)距离);
                name += "米]";
                auto textSize = ImGui::CalcTextSize2(name.c_str(), 0, 20);
                draw->AddText(NULL, 20, {MIDDLE - (textSize.x / 2), Y}, Col->药物颜色, name.c_str());
              //  draw->AddRectFilled({MIDDLE - (textSize.x / 2), Y - (textSize.y / 2)}, {MIDDLE + (textSize.x / 2), Y + 20}, ImColor(0, 0, 0, 100));
            }

            if (测试[1])
            {

                char 测试[128];
                sprintf(测试, "%lx", 对象结构体);
                绘制字体描边(22.5, X - 25, Y, ImColor(248, 248, 255), 测试);
            }

            if (测试[3])
            {
                static char info1[128];
                sprintf(info1, "%s", s_name);
                auto textSize2 = ImGui::CalcTextSize2(info1, 0, 23);
                绘制加粗文本(23, MIDDLE - (textSize2.x / 2), Y, 黄色, 黑色, info1);
            }

            if (Config.载具绘制.绘制载具 && VHPD == 1077936128)
            {
                std::string s = GetVehicle(s_name);
                if(s != "未收录"){
                s += std::to_string((int)距离);
                s += "M";
                if (距离 > 400.0f)
                {
                    continue;
                }
                if (驱动->读取浮点数(对象结构体 + 0x2D20) == 479.5f)
                {
                    continue;
                }
                auto textSize2 = ImGui::CalcTextSize2(s.c_str(), 0, 20);
                绘制字体描边(20, MIDDLE - (textSize2.x / 2), Y, Col->载具颜色, s.c_str());
                // draw->AddImage(当前手持.车辆, ImVec2(MIDDLE - 10, Y - 50), ImVec2(MIDDLE + 10, Y - 15));
            }
            }
        }

        if (Config.预警绘制.手雷预警 && strstr(s_name, "ojGrenade_BP_C[]") || strstr(s_name, "ojBurn_BP_C[]") != nullptr)
        {
            if (距离 < 100)
            {
                draw->AddImage(当前手持.警告, ImVec2(px - 550, py - 350), ImVec2(px - 450, py - 250));
                draw->AddText(NULL, 45, {px - 440, py - 325}, ImColor(0, 255, 0, 255), "小心投掷");
            }
        }
    }

    MaxPlayerCount = AimCount;

    // draw->AddImage(当前手持.警告,ImVec2(px - 120, 50),ImVec2(px + 120,150));
    // draw->AddImage(当前手持.真人,ImVec2(px - 220, 50),ImVec2(px - 120,150));
  //  draw->AddImage(当前手持.人机,ImVec2(px + 120, 50),ImVec2(px + 220,150));
      
    char 真人[128];
        char 人机[128];
        sprintf(人机, "%d", 人机数量);
        sprintf(真人, "%d", 玩家数量);
        auto textSize = ImGui::CalcTextSize2(真人, 0, 80);
        auto textSize2 = ImGui::CalcTextSize2(人机, 0, 80);
        if ((人机数量 + 玩家数量) <= 0)
        {
            auto textSize = ImGui::CalcTextSize2("安全", 0, 80);
            绘制字体描边(80, px - (textSize.x / 2), 100 - (textSize.y / 2), 绿色, "安全");
        }
        else if (人机数量 <= 0 && 玩家数量 >= 1)
        {
            绘制字体描边(80, px - (textSize.x / 2), 100 - (textSize.y / 2), 红色, 真人);
        }
        else if (人机数量 >= 1 && 玩家数量 <= 0)
        {
            绘制字体描边(80, px - (textSize2.x / 2), 100 - (textSize2.y / 2), 绿色, 人机);
        }
        else if (人机数量 >= 1 && 玩家数量 >= 1)
        {
            绘制字体描边(80, px + 90 - (textSize2.x / 2), 100 - (textSize2.y / 2), 绿色, 人机);
            绘制字体描边(80, px - 90 - (textSize.x / 2), 100 - (textSize.y / 2), 红色, 真人);
        }

    char FText1[100];
    char FText2[100];
}
void DrawLogo(ImVec2 center, float size)
{
    ImGui::SetCursorPos({0, 180});
    ImGui::SetCursorPos({0, 180});
    ImDrawList *draw_list = ImGui::GetWindowDrawList();
    // draw_list->AddImage(FloatBall, {center.x - size / 1, center.y - size / 1}, {center.x + size / 1, center.y + size / 1});
    string logos = "AWM";
    auto logosize = ImGui::CalcTextSize(logos.c_str(), 0, size);
    draw_list->AddText(NULL,size,{center.x - logosize.x /2, center.y - logosize.y/2},红色,logos.c_str());
}

bool Tabb, interface3, isDown, isTe;
void tick()
{
    ImGuiIO &io = ImGui::GetIO();
    if (display == EGL_NO_DISPLAY)
        return;
    static ImVec4 clear_color = ImVec4(0, 0, 0, 0);
    ImGui_ImplOpenGL3_NewFrame();
    ImGui_ImplAndroid_NewFrame(init_screen_x, init_screen_y);
    ImGui::NewFrame();
    ImGuiStyle &style = ImGui::GetStyle();
  ImGui::StyleColorsDark();
    static int driver_flag = 0;
    if(driver_flag == 0)
	{	
		if(file_exists_in_dev("/dev/AWMUSB") == true)
		{
			驱动 = new c_driver();
			driver_flag = 1;
			return ;
		}
		static int witch_driver;
		
		ImGui::SetNextWindowSize(ImVec2(700, 500));
		ImGui::Begin("C内核破解版", NULL,ImGuiWindowFlags_NoResize);
		ImGui::Text("未检测到驱动，请刷入驱动");
		ImGui::Combo("", &witch_driver, " 4.14.117\0 4.14.180\0 4.14.186\0 4.14.186b\0 4.14.186c\0 4.19.113\0 4.19.113c\0 4.19.157\0 4.19.157b\0 4.19.191-oppo\0 4.19.81\0 4.9.186\0 5.10a\0 5.10b\0 5.10c\0 5.15\0 5.4a\0 5.4b\0 5.4c\0 6.1\0");
		// printf("witch_driver = %d\n", witch_driver);
		ImGui::SameLine();
		if(ImGui::Button("装载", ImVec2(100, 0)))
		{
			if(true == insmod_ko(witch_driver))
			{
				// driver_flag = 1;
			}
		}
        ImGui::End();
        // printf("ddddd\n");
        ImGui::Render();
        FPS = FPS;
        glViewport(0, 0, (int)io.DisplaySize.x, (int)io.DisplaySize.y);
        glClearColor(clear_color.x * clear_color.w, clear_color.y * clear_color.w, clear_color.z * clear_color.w, clear_color.w);
        glClear(GL_COLOR_BUFFER_BIT | GL_DEPTH_BUFFER_BIT);
        ImGui_ImplOpenGL3_RenderDrawData(ImGui::GetDrawData());
        eglSwapBuffers(display, surface);
		return ;
	}
static bool IsBall = true;

        if (IsBall)
        {
            style.WindowRounding = 20.0f;
            if (ImGui::Begin("C Kernel｜【免责声明】"))
            {
                auto Pos = ImGui::GetWindowPos();
               ImGui::SetWindowSize(ImVec2(950, 1000));
                if (ImGui::BeginChild("##主菜单", ImVec2(800, 0), false, ImGuiWindowFlags_NoScrollbar))
                {
                  
                    if (ImGui::Button("主页", ImVec2(100, 58)))
                    {
                        MenuTab = 1;
                    }
               //     ImGui::SameLine();
                    if (ImGui::Button("绘制", ImVec2(100, 58)))
                    {
                        MenuTab = 2;
                    }
             //       ImGui::SameLine();
              /*      if (ImGui::Button("物资", ImVec2(100, 58)))
                    {
                        MenuTab = 3;
                    }*/
           //         ImGui::SameLine();
                    if (ImGui::Button("自瞄", ImVec2(100, 58)))
                    {
                        MenuTab = 4;
                    }
            //        ImGui::SameLine();
              /*      if (ImGui::Button("缩小", ImVec2(100, 58)))
                    {
                        IsBall = false;
                        ImGui::SetWindowPos("Ball", Pos, ImGuiCond_Always);
                    }*/
                }

                Window = ImGui::GetCurrentWindow();
                ImDrawList *draw_list = ImGui::GetWindowDrawList();
                ImGui::PushStyleVar(ImGuiStyleVar_WindowPadding, {25, 25});
               ImGui::SameLine();
ImGui::SeparatorEx(ImGuiSeparatorFlags_Vertical);
ImGui::SameLine();
ImGui::PushStyleVar(ImGuiStyleVar_WindowPadding, {25 , 25});
ImGui::SameLine();
                 if (ImGui::BeginChild("##主菜单", ImVec2(-1, -1), false, ImGuiWindowFlags_NoScrollbar))
                {
                        switch (MenuTab)
                    {
                    case 1:
                    {
                        std::thread a1(ImGuiLayout1);
                        a1.join();
                    }
                    break;
                    case 2:
                    {
                        std::thread a2(ImGuiLayout2);
                        a2.join();
                    }
                    break;
                    case 3:
                    {
                        std::thread a3(ImGuiLayout3);
                        a3.join();
                    }
                    break;
                    
                    case 4:
                    {
                        std::thread a4(ImGuiLayout4);
                        a4.join();
                    }
                    break;
                    
                    }
                }
                
       /*         if (ImGui::BeginChild("##主菜单", ImVec2(-1, -1), false, ImGuiWindowFlags_NoScrollbar))
{
    switch (MenuTab)
    {
    case 1:
    {
        // 设置下一个窗口的大小为(900, 900)
        ImGui::SetNextWindowSize(ImVec2(850, 950));
        ImGuiLayout1();
    }
    break;
    case 2:
    {
        // 设置下一个窗口的大小为(900, 900)
        ImGui::SetNextWindowSize(ImVec2(850, 950));
        ImGuiLayout2();
    }
    break;
    case 3:
    {
        // 设置下一个窗口的大小为(900, 900)
        ImGui::SetNextWindowSize(ImVec2(850, 950));
        ImGuiLayout3();
    }
    break;
    case 4:
    {
        // 设置下一个窗口的大小为(900, 900)
        ImGui::SetNextWindowSize(ImVec2(850, 950));
        ImGuiLayout4();
    }
    break;
    }
}
*/



























                // ImGui::EndChild();
                // ImGui::PopStyleVar(1);
                // ImGui::SameLine();
                // ImGui::SeparatorEx(ImGuiSeparatorFlags_Vertical);
                // ImGui::SameLine();
                // ImGui::PushStyleVar(ImGuiStyleVar_WindowPadding, {25, 25});
                // ImGui::SameLine()
                // ImGui::PopStyleVar(1);
            }
            
            
            ImGui::End();
        }
        if (IsWin)
        {
            IsWin = false;
            IsLoGin = false;
            BallSwitch = false;
            ImGui::SetWindowSize("Ball", {120.0f, 150.0f});
        }
    // DrawPlayer(ImGui::GetForegroundDrawList());
    // if(driver_flag = 1)
    // {}
    std::thread 线程1(DrawPlayer, ImGui::GetForegroundDrawList());
    线程1.join();

    ImGui::End();
    ImGui::Render();
    FPS = FPS;
    glViewport(0, 0, (int)io.DisplaySize.x, (int)io.DisplaySize.y);
    glClearColor(clear_color.x * clear_color.w, clear_color.y * clear_color.w, clear_color.z * clear_color.w, clear_color.w);
    glClear(GL_COLOR_BUFFER_BIT | GL_DEPTH_BUFFER_BIT);
    ImGui_ImplOpenGL3_RenderDrawData(ImGui::GetDrawData());
    eglSwapBuffers(display, surface);
}

void 分辨率(){
fbl = 1;
// printf("\n自动识别分辨率 [1]\n自定义分辨率 [2]\n");
// printf("\n请输入序号: ");
// cin>>fbl;
// if(fbl==1){
	
// }
// if(fbl==2){	


    // // 从用户手动输入分辨率
    // std::cout << "请输入分辨率的宽度：";
    // std::cin >> cnm_x;

    // std::cout << "请输入分辨率的高度：";
    // std::cin >> cnm_y;


// }
}


void shutdown() {
if (!g_Initialized) {
return;
}
ImGui_ImplOpenGL3_Shutdown();
ImGui_ImplAndroid_Shutdown();
ImGui::DestroyContext();
if (display != EGL_NO_DISPLAY){
eglMakeCurrent(display, EGL_NO_SURFACE, EGL_NO_SURFACE, EGL_NO_CONTEXT);
if (context != EGL_NO_CONTEXT){
eglDestroyContext(display, context);
}
if (surface != EGL_NO_SURFACE){
eglDestroySurface(display, surface);
}
eglTerminate(display);
}
display = EGL_NO_DISPLAY;
context = EGL_NO_CONTEXT;
surface = EGL_NO_SURFACE;
ANativeWindow_release(native_window);
}


void ImGuiLayout1() {

    if (ImGui::BeginChild("主页", ImVec2(ImGui::GetWindowWidth(), -1)))
    {
if (链接驱动)
	
	
                    {
						
						static float values[90] = {};
          static int values_offset = 0;
          static double refresh_time = 0.0;
          while( refresh_time < ImGui::GetTime() )
          {
            static float phase = 0.0f;
            values[values_offset] = cosf( phase );
            values_offset = ( values_offset + 1 ) % IM_ARRAYSIZE( values );
            phase += 0.10f * values_offset;
            refresh_time += 1.0f / 90.0f;
          }

          char overlay[256] = "";
                       ImGui::PlotLines("", values, IM_ARRAYSIZE( values ), values_offset, overlay, -1.0f, 1.0f, ImVec2( 900,50.0f ) );
		  ImGui::SliderInt("帧率调节", &FPS, 10.0f, 144.0f, "%0.2f");
                        ImGui::Button("服务器连接成功", {-1, 55});
                    }
                    else
                    {
                        if (ImGui::Button("连接服务器", {-1, 55}))
                        {
                            DrawInt();
                            链接驱动 = true;
                        }
                    }                                      
                   
     
                               
if (ImGui::Button("保存配置",{-1,70})) {
NumIoSave("AWMZMSaveNum");
}
if (ImGui::Button("重置配置",{-1,70})) {
ImGuiMenustyle();
system("rm -rf /data/AWMZMSaveNum");
}
if (ImGui::Button("退出程序",{-1,70})) {
system("rm /data/lost+found/caofeibao > /dev/null 2>&1");
exit(0);
}
}
ImGui::End();
}

/*
void ImGuiLayout2()
{
    if (ImGui::BeginChild("绘制", ImVec2(ImGui::GetWindowWidth(), -1)))
    {

        ImGui::Separator();
        if (ImGui::Button("绘制初始化", {-1, 80}))
        {
            Config.人物绘制.绘制方框 = true;
            Config.人物绘制.绘制射线 = true;
            Config.人物绘制.绘制骨骼 = true;
            Config.人物绘制.绘制信息 = true;
            Config.人物绘制.绘制血量 = true;
            Config.人物绘制.绘制距离 = true;
            Config.人物绘制.手持武器 = true;
            Config.载具绘制.绘制载具 = true;
            Config.预警绘制.背敌预警 = true;
			Config.其他绘制.盒子绘制 = true;
			Config.预警绘制.绘制雷达 = true;
			//Config.预警绘制.手雷预警 = true;
        }

ImGui::Checkbox("方框", &Config.人物绘制.绘制方框);
ImGui::SameLine();
ImGui::Checkbox("射线", &Config.人物绘制.绘制射线);
ImGui::Separator();

ImGui::Checkbox("骨骼", &Config.人物绘制.绘制骨骼);
ImGui::SameLine();
ImGui::Checkbox("信息", &Config.人物绘制.绘制信息);
ImGui::Separator();

ImGui::Checkbox("背敌", &Config.预警绘制.背敌预警);
ImGui::SameLine();
ImGui::Checkbox("距离", &Config.人物绘制.绘制距离);
ImGui::Separator();

ImGui::Checkbox("手持", &Config.人物绘制.手持武器);
ImGui::SameLine();
ImGui::Checkbox("雷达", &Config.预警绘制.绘制雷达);
ImGui::Separator();

ImGui::Checkbox("手雷", &Config.预警绘制.手雷预警);
ImGui::SameLine();
ImGui::Checkbox("盒子", &Config.其他绘制.盒子绘制);
ImGui::Separator();

       
        
    }
}
*/

void ImGuiLayout2()
{
    if (ImGui::BeginChild("绘制", ImVec2(ImGui::GetWindowWidth(), -1)))
    {
     /*   ImGui::Separator();

        // 绘制初始化按钮
        if (ImGui::Button("显示全部",{-1,75})) 
                    {  
            Config.人物绘制.绘制方框 = true;
            Config.人物绘制.绘制射线 = true;
            Config.人物绘制.绘制骨骼 = true;
            Config.人物绘制.绘制信息 = true;
            Config.人物绘制.绘制血量 = true;
            Config.人物绘制.绘制距离 = true;
            Config.人物绘制.手持武器 = true;
            Config.载具绘制.绘制载具 = true;
            Config.预警绘制.背敌预警 = true;
            Config.其他绘制.盒子绘制 = true;
            Config.预警绘制.绘制雷达 = true;
             Config.预警绘制.手雷预警 = true;
        }

        ImGui::Separator();

        // 绘制方框和射线*/
        ImGui::Checkbox("方框", &Config.人物绘制.绘制方框);
        ImGui::SameLine();
        ImGui::Checkbox("射线", &Config.人物绘制.绘制射线);
        ImGui::SameLine();
        // 绘制骨骼和信息
        ImGui::Checkbox("骨骼", &Config.人物绘制.绘制骨骼);
        ImGui::SameLine();
        ImGui::Checkbox("信息", &Config.人物绘制.绘制信息);
        ImGui::SameLine();
        // 绘制背敌和距离
        ImGui::Checkbox("背敌", &Config.预警绘制.背敌预警);
        ImGui::Checkbox("距离", &Config.人物绘制.绘制距离);
   //     ImGui::SameLine();
        // 绘制手持武器和雷达
        ImGui::Checkbox("手持", &Config.人物绘制.手持武器);
    //    ImGui::SameLine();
        ImGui::Checkbox("雷达", &Config.预警绘制.绘制雷达);
        ImGui::SameLine();
        // 绘制手雷和盒子
        ImGui::Checkbox("手雷", &Config.预警绘制.手雷预警);
        ImGui::SameLine();
        ImGui::Checkbox("盒子", &Config.其他绘制.盒子绘制);
ImGui::Checkbox("载具", &Config.载具绘制.绘制载具);
ImGui::SameLine();
ImGui::Checkbox("物资", &物资[1]);
ImGui::Separator();

ImGui::Checkbox("枪械", &物资[2]);
//ImGui::SameLine();
ImGui::Checkbox("药品", &物资[3]);
ImGui::SameLine();
ImGui::Checkbox("护具", &物资[4]);
//ImGui::SameLine();
ImGui::Checkbox("信号枪", &物资[5]);
ImGui::SameLine();
ImGui::Checkbox("金叉", &物资[6]);
        ImGui::Separator();
        
        if (ImGui::CollapsingHeader("颜色配置"))
        {
        ImGui::ColorEdit4("人机骨骼颜色", (float*)&人机骨骼颜色);
        // ImGui::SameLine();
        ImGui::ColorEdit4("玩家骨骼颜色", (float*)&真人骨骼颜色);
        
        ImGui::Separator();
        
        ImGui::ColorEdit4("人机射线颜色", (float*)&人机射线颜色);
        // ImGui::SameLine();
        ImGui::ColorEdit4("玩家射线颜色", (float*)&真人射线颜色);
        
        ImGui::Separator();
        
        ImGui::ColorEdit4("人机方框颜色", (float*)&人机方框颜色);
        // ImGui::SameLine();
        ImGui::ColorEdit4("玩家方框颜色", (float*)&真人方框颜色);
        
        ImGui::Separator();
        
        ImGui::ColorEdit4("人机信息颜色", (float*)&人机信息颜色);
        // ImGui::SameLine();
        ImGui::ColorEdit4("玩家信息颜色", (float*)&真人信息颜色);
        }
        if (ImGui::CollapsingHeader("粗细配置"))
        {
        ImGui::SliderFloat("人机骨骼粗细", &人机骨骼粗细, 0.5f, 10.0f, "%.1f", 3);
        ImGui::SliderFloat("玩家骨骼粗细", &真人骨骼粗细, 0.5f, 10.0f, "%.1f", 3);
        ImGui::Separator();
        ImGui::SliderFloat("人机方框粗细", &人机方框粗细, 0.5f, 10.0f, "%.1f", 3);
        ImGui::SliderFloat("玩家方框粗细", &真人方框粗细, 0.5f, 10.0f, "%.1f", 3);
        ImGui::Separator();
        ImGui::SliderFloat("人机射线粗细", &人机射线粗细, 0.5f, 10.0f, "%.1f", 3);
        ImGui::SliderFloat("玩家射线粗细", &真人射线粗细, 0.5f, 10.0f, "%.1f", 3);
        }
                   if (ImGui::CollapsingHeader("雷达配置"))
            {       
                    ImGui::SliderFloat("雷达X位置", &NumIo[15], 0.0f, 2248.0f, "%.1f", 1);
                    ImGui::SliderFloat("雷达Y位置", &NumIo[16], 0.0f, 1080.0f, "%.1f", 2);
                    ImGui::SliderFloat("雷达点大小", &NumIo[17], 0.1f, 15.0f, "%.1f", 3);
                    ImGui::SliderFloat("雷达显示距离", &NumIo[18], 0.0f, 500.0f, "%.1f", 4);

}
                   
                   // if (ImGui::CollapsingHeader("帧率设置"))
                             
                          // if (ImGui::SliderInt("帧率调节", &FPS, 10.0f, 144.0f, "%0.2f"));
                          // }
      
    // }
}
ImGui::End();
}
        /*
        ImGui::Checkbox("方框", &Config.人物绘制.绘制方框);
        ImGui::SameLine();
        ImGui::Checkbox("射线", &Config.人物绘制.绘制射线);

        ImGui::Checkbox("骨骼", &Config.人物绘制.绘制骨骼);
        ImGui::SameLine();
        ImGui::Checkbox("信息", &Config.人物绘制.绘制信息);

        ImGui::Checkbox("背敌", &Config.预警绘制.背敌预警);
        ImGui::SameLine();
        ImGui::Checkbox("距离", &Config.人物绘制.绘制距离);

        ImGui::Checkbox("手持", &Config.人物绘制.手持武器);
        ImGui::SameLine();
        ImGui::Checkbox("雷达", &Config.预警绘制.绘制雷达);

        ImGui::Checkbox("手雷", &Config.预警绘制.手雷预警);
        ImGui::SameLine();
        ImGui::Checkbox("盒子", &Config.其他绘制.盒子绘制);
        ImGui::Separator();
*/


void ImGuiLayout3()
{

    if (ImGui::BeginChild("绘制物资", ImVec2(ImGui::GetWindowWidth(), -1)))
    {
    ImGui::Separator();
ImGui::Checkbox("载具", &Config.载具绘制.绘制载具);
ImGui::SameLine();
ImGui::Checkbox("物资", &物资[1]);
ImGui::Separator();

ImGui::Checkbox("枪械", &物资[2]);
ImGui::SameLine();
ImGui::Checkbox("药品", &物资[3]);
ImGui::SameLine();
ImGui::Checkbox("护具", &物资[4]);
ImGui::SameLine();
ImGui::Checkbox("信号枪", &物资[5]);
ImGui::SameLine();
ImGui::Checkbox("金叉", &物资[6]);
ImGui::Separator();

        }
        ImGui::End();
}


void ImGuiLayout4()
{
/*
    if (ImGui::BeginChild("自瞄", ImVec2(ImGui::GetWindowWidth(), -1)))
    {

        ImGui::Checkbox("自瞄开关", &Config.自动瞄准.自瞄开关);
        ImGui::SameLine();
        ImGui::Checkbox("散弹枪自瞄", &Config.自动瞄准.喷子自瞄);
        ImGui::Checkbox("自瞄射线", &Config.自动瞄准.瞄准射线);

        ImGui::Checkbox("动态自瞄", &Config.自动瞄准.动态范围);
        ImGui::SameLine();
        ImGui::Checkbox("触摸位置", &Config.自动瞄准.触摸位置);
        ImGui::Checkbox("忽略倒地", &Config.自动瞄准.忽略倒地);
        ImGui::SameLine();
        ImGui::Checkbox("忽略人机", &Config.自动瞄准.忽略人机);
        ImGui::BulletText("优先方式");
        ImGui::RadioButton("开火", &Config.自动瞄准.优先方式, 0.0f);
        ImGui::SameLine();
        ImGui::RadioButton("开镜", &Config.自动瞄准.优先方式, 1.0f);
        ImGui::SameLine();
        ImGui::RadioButton("开火开镜", &Config.自动瞄准.优先方式, 2.0f);
if (ImGui::CollapsingHeader("自瞄部位"))
            {
        ImGui::RadioButton("头部", &Config.自动瞄准.瞄准部位, 1.0f);
        ImGui::SameLine();
        ImGui::RadioButton("胸部", &Config.自动瞄准.瞄准部位, 0.0f);
        ImGui::SameLine();
        ImGui::RadioButton("腹部", &Config.自动瞄准.瞄准部位, 2.0f);
}
        ImGui::RadioButton("触摸右屏", &Config.自动瞄准.屏幕位置, 0.0f);
        ImGui::SameLine();
        ImGui::RadioButton("触摸左屏", &Config.自动瞄准.屏幕位置, 1.0f);
        ImGui::Separator();
if (ImGui::CollapsingHeader("自瞄距离"))
            {
        (ImGui::SliderFloat("自瞄距离", &Config.自动瞄准.自瞄距离, 10.0f, 500.0f, "%0.2f"));

        (ImGui::SliderFloat("腰射距离", &Config.自动瞄准.腰射距离, 10.0f, 500.0f, "%0.2f"));

        (ImGui::SliderFloat("喷子距离", &Config.自动瞄准.喷子自瞄距离, 10.0f, 500.0f, "%0.2f"));

        (ImGui::SliderFloat("自瞄范围", &Config.自动瞄准.自瞄范围, 10.0f, 800.0f, "%0.1f"));

        (ImGui::SliderFloat("范围粗细", &Config.自动瞄准.范围粗细, 0.5f, 10.0f, "%0.1f"));
}
if (ImGui::CollapsingHeader("自瞄参数"))
            {    
        (ImGui::SliderFloat("锁定强度", &Config.自动瞄准.锁定强度, 0.1f, 10.0f, "%0.1f"));

        (ImGui::SliderFloat("瞄准速度", &Config.自动瞄准.瞄准速度, 12.0f, 30.0f, "%0.1f"));

        (ImGui::SliderFloat("触摸范围", &Config.自动瞄准.触摸范围, 50.01f, 200.05f, "%0.2f"));

        (ImGui::SliderFloat("子弹速度", &Config.自动瞄准.子弹速度, 0.0f, 600.0f, "%0.1f"));
        (ImGui::SliderFloat("压枪力度", &Config.自动瞄准.压枪参数, 0.1f, 8.0f, "%.1f", 5));

        (ImGui::SliderFloat("预判调节", &Config.自动瞄准.预判参数, 0.1f, 2.0f, "%.1f", 5));
    }
    }
*/
/*
if (ImGui::BeginChild("自瞄", ImVec2(ImGui::GetWindowWidth(), -1)))
{
    ImGui::Columns(2, nullptr, false); // 创建两列布局

    ImGui::Checkbox("自瞄开关", &Config.自动瞄准.自瞄开关);
    ImGui::NextColumn();
    ImGui::Checkbox("散弹枪自瞄", &Config.自动瞄准.喷子自瞄);

    ImGui::Checkbox("自瞄射线", &Config.自动瞄准.瞄准射线);
    ImGui::NextColumn();
    ImGui::Checkbox("动态自瞄", &Config.自动瞄准.动态范围);

    ImGui::Checkbox("触摸位置", &Config.自动瞄准.触摸位置);
    ImGui::NextColumn();
    ImGui::Checkbox("忽略倒地", &Config.自动瞄准.忽略倒地);

    ImGui::Checkbox("忽略人机", &Config.自动瞄准.忽略人机);
    ImGui::NextColumn();
    ImGui::BulletText("优先方式");
    ImGui::RadioButton("开火", &Config.自动瞄准.优先方式, 0.0f);
    ImGui::SameLine();
    ImGui::RadioButton("开镜", &Config.自动瞄准.优先方式, 1.0f);
    ImGui::SameLine();
    ImGui::RadioButton("开火开镜", &Config.自动瞄准.优先方式, 2.0f);

    ImGui::Columns(1); // 恢复为单列布局

    if (ImGui::CollapsingHeader("自瞄部位"))
    {
        ImGui::RadioButton("头部", &Config.自动瞄准.瞄准部位, 1.0f);
        ImGui::SameLine();
        ImGui::RadioButton("胸部", &Config.自动瞄准.瞄准部位, 0.0f);
        ImGui::SameLine();
        ImGui::RadioButton("腹部", &Config.自动瞄准.瞄准部位, 2.0f);
    }

    if (ImGui::CollapsingHeader("自瞄参数"))
    {
        ImGui::SliderFloat("锁定强度", &Config.自动瞄准.锁定强度, 0.1f, 10.0f, "%0.1f");
        ImGui::SliderFloat("瞄准速度", &Config.自动瞄准.瞄准速度, 12.0f, 30.0f, "%0.1f");
        ImGui::SliderFloat("触摸范围", &Config.自动瞄准.触摸范围, 50.01f, 200.05f, "%0.2f");
        ImGui::SliderFloat("子弹速度", &Config.自动瞄准.子弹速度, 0.0f, 600.0f, "%0.1f");
        ImGui::SliderFloat("压枪力度", &Config.自动瞄准.压枪参数, 0.1f, 8.0f, "%.1f", 5);
        ImGui::SliderFloat("预判调节", &Config.自动瞄准.预判参数, 0.1f, 2.0f, "%.1f", 5);
    }

    if (ImGui::CollapsingHeader("自瞄距离"))
    {
        ImGui::SliderFloat("自瞄距离", &Config.自动瞄准.自瞄距离, 10.0f, 500.0f, "%0.2f");
        ImGui::SliderFloat("腰射距离", &Config.自动瞄准.腰射距离, 10.0f, 500.0f, "%0.2f");
        ImGui::SliderFloat("喷子距离", &Config.自动瞄准.喷子自瞄距离, 10.0f, 500.0f, "%0.2f");
        ImGui::SliderFloat("自瞄范围", &Config.自动瞄准.自瞄范围, 10.0f, 800.0f, "%0.1f");
        ImGui::SliderFloat("范围粗细", &Config.自动瞄准.范围粗细, 0.5f, 10.0f, "%0.1f");
    }
}
*/

if (ImGui::BeginChild("自瞄", ImVec2(ImGui::GetWindowWidth(), -1)))
{
/*
// 第一列
ImGui::BeginGroup();
ImGui::Checkbox("自瞄开关", &Config.自动瞄准.自瞄开关);
ImGui::SeparatorEx(ImGuiSeparatorFlags_Horizontal); // 分隔线
ImGui::Text("忽略人机");
ImGui::Checkbox("##IgnoreBots", &Config.自动瞄准.忽略人机);
ImGui::EndGroup();

ImGui::SameLine();
*/
/*
// 第一列
ImGui::BeginGroup();
ImGui::Checkbox("自瞄开关", &Config.自动瞄准.自瞄开关);
float buttonWidth = ImGui::CalcTextSize("自瞄开关").x; // 计算按钮文本的宽度
ImGui::SeparatorEx(ImGuiSeparatorFlags_Horizontal, buttonWidth); // 添加水平分隔线，设置长度为按钮文本的宽度
ImGui::Checkbox("散弹枪自瞄", &Config.自动瞄准.喷子自瞄);
buttonWidth = ImGui::CalcTextSize("散弹枪自瞄").x; // 计算按钮文本的宽度
ImGui::SeparatorEx(ImGuiSeparatorFlags_Horizontal, buttonWidth); // 添加水平分隔线，设置长度为按钮文本的宽度
ImGui::Checkbox("自瞄射线", &Config.自动瞄准.瞄准射线);
buttonWidth = ImGui::CalcTextSize("自瞄射线").x; // 计算按钮文本的宽度
ImGui::SeparatorEx(ImGuiSeparatorFlags_Horizontal, buttonWidth); // 添加水平分隔线，设置长度为按钮文本的宽度
ImGui::Checkbox("动态自瞄", &Config.自动瞄准.动态范围);
buttonWidth = ImGui::CalcTextSize("动态自瞄").x; // 计算按钮文本的宽度
ImGui::SeparatorEx(ImGuiSeparatorFlags_Horizontal, buttonWidth); // 添加水平分隔线，设置长度为按钮文本的宽度
ImGui::Checkbox("触摸位置", &Config.自动瞄准.触摸位置);
buttonWidth = ImGui::CalcTextSize("触摸位置").x; // 计算按钮文本的宽度
ImGui::SeparatorEx(ImGuiSeparatorFlags_Horizontal, buttonWidth); // 添加水平分隔线，设置长度为按钮文本的宽度
ImGui::Checkbox("忽略倒地", &Config.自动瞄准.忽略倒地);
buttonWidth = ImGui::CalcTextSize("忽略倒地").x; // 计算按钮文本的宽度
ImGui::SeparatorEx(ImGuiSeparatorFlags_Horizontal, buttonWidth); // 添加水平分隔线，设置长度为按钮文本的宽度
ImGui::Checkbox("忽略人机", &Config.自动瞄准.忽略人机);
buttonWidth = ImGui::CalcTextSize("忽略人机").x; // 计算按钮文本的宽度
ImGui::SeparatorEx(ImGuiSeparatorFlags_Horizontal, buttonWidth); // 添加水平分隔线，设置长度为按钮文本的宽度
ImGui::EndGroup();

ImGui::SameLine();
*/
// 第一列
    // ImGui::BeginGroup();
    ImGui::Checkbox("自瞄开关", &Config.自动瞄准.自瞄开关);
    ImGui::Checkbox("散弹自瞄", &Config.自动瞄准.喷子自瞄);
    ImGui::SameLine();
    ImGui::Checkbox("自瞄射线", &Config.自动瞄准.瞄准射线);
    ImGui::SameLine();
    ImGui::Checkbox("动态自瞄", &Config.自动瞄准.动态范围);
    ImGui::Checkbox("触摸位置", &Config.自动瞄准.触摸位置);
    ImGui::SameLine();
    ImGui::Checkbox("忽略倒地", &Config.自动瞄准.忽略倒地);
    ImGui::SameLine();
    ImGui::Checkbox("忽略人机", &Config.自动瞄准.忽略人机);

    // 第二列
    // ImGui::BeginGroup();
    ImGui::BulletText("自瞄方式");
    ImGui::RadioButton("开火", &Config.自动瞄准.优先方式, 0.0f); ImGui::SameLine();
    ImGui::RadioButton("开镜", &Config.自动瞄准.优先方式, 1.0f); ImGui::SameLine();
    ImGui::RadioButton("开火开镜", &Config.自动瞄准.优先方式, 2.0f);
    if (ImGui::CollapsingHeader("自瞄部位"))
    {
        ImGui::RadioButton("准心", &Config.自动瞄准.瞄准部位, 0.0f); ImGui::SameLine();
        ImGui::RadioButton("头部", &Config.自动瞄准.瞄准部位, 1.0f); ImGui::SameLine();
        ImGui::RadioButton("胸部", &Config.自动瞄准.瞄准部位, 2.0f); ImGui::SameLine();
        ImGui::RadioButton("腹部", &Config.自动瞄准.瞄准部位, 3.0f);
    }
if (ImGui::CollapsingHeader("自瞄距离"))
{
    ImGui::Text("自瞄距离"); ImGui::SameLine(150); // 调整位置以对齐
    ImGui::SliderFloat("##自瞄距离", &Config.自动瞄准.自瞄距离, 10.0f, 500.0f, "%.2f");

    ImGui::Text("腰射距离"); ImGui::SameLine(150);
    ImGui::SliderFloat("##腰射距离", &Config.自动瞄准.腰射距离, 10.0f, 500.0f, "%.2f");

    ImGui::Text("喷子距离"); ImGui::SameLine(150);
    ImGui::SliderFloat("##喷子距离", &Config.自动瞄准.喷子自瞄距离, 10.0f, 500.0f, "%.2f");

    ImGui::Text("自瞄范围"); ImGui::SameLine(150);
    ImGui::SliderFloat("##自瞄范围", &Config.自动瞄准.自瞄范围, 10.0f, 800.0f, "%.1f");

    ImGui::Text("范围粗细"); ImGui::SameLine(150);
    ImGui::SliderFloat("##范围粗细", &Config.自动瞄准.范围粗细, 0.5f, 10.0f, "%.1f");
}
if (ImGui::CollapsingHeader("自瞄参数"))
{
    ImGui::Text("锁定强度"); ImGui::SameLine(150);
    ImGui::SliderFloat("##锁定强度", &Config.自动瞄准.锁定强度, 0.1f, 10.0f, "%.1f");

    ImGui::Text("瞄准速度"); ImGui::SameLine(150);
    ImGui::SliderFloat("##瞄准速度", &Config.自动瞄准.瞄准速度, 12.0f, 30.0f, "%.1f");

    ImGui::Text("触摸范围"); ImGui::SameLine(150);
    ImGui::SliderFloat("##触摸范围", &Config.自动瞄准.触摸范围, 50.01f, 200.05f, "%.2f");

    ImGui::Text("子弹速度"); ImGui::SameLine(150);
    ImGui::SliderFloat("##子弹速度", &Config.自动瞄准.子弹速度, 0.0f, 600.0f, "%.1f");

    ImGui::Text("压枪力度"); ImGui::SameLine(150);
    ImGui::SliderFloat("##压枪力度", &Config.自动瞄准.压枪参数, 0.1f, 8.0f, "%.1f", ImGuiSliderFlags_AlwaysClamp);

    ImGui::Text("预判调节"); ImGui::SameLine(150);
    ImGui::SliderFloat("##预判调节", &Config.自动瞄准.预判参数, 0.1f, 2.0f, "%.1f", ImGuiSliderFlags_AlwaysClamp);
}

}







    ImGui::End();
}
