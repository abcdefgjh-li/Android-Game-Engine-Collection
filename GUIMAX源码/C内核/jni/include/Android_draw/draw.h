#ifndef NATIVESURFACE_DRAW_H
#define NATIVESURFACE_DRAW_H
// 加密频道: https://t.me/A_Protect
// 破解频道: https://t.me/abcdefgjh666
// 加密QQ群: 1101741141
// 开源人: abcdefgjh


#include <iostream>
#include <thread>
#include <chrono>
#include <EGL/egl.h>
#include <GLES/gl.h>
#include <dlfcn.h>
#include <unistd.h>
#include <sys/mman.h>
#include <sys/types.h>
#include <sys/stat.h>
#include <fcntl.h>
#include <cstdio>
#include <cstring>
#include <cerrno>
#include <android/native_window.h>
#include "imgui.h"
#include "imgui_internal.h"
#include "imgui_impl_opengl3.h"
#include "imgui_impl_android.h"
#include <EGL/eglext.h>
#include <GLES3/gl3platform.h>
#include <GLES3/gl3ext.h>
#include <GLES3/gl32.h>
#include <sys/system_properties.h>
#include "ANativeWindowCreator.h"
#include<iostream>
#include<ctime>
#include "timer.h"

using namespace std;
using namespace std::chrono_literals;
extern void *handle;// 动态库方案


extern EGLDisplay display;
extern EGLConfig config;
extern EGLSurface surface;
extern ANativeWindow *native_window;
extern EGLContext context;
struct Screen {
    float ScreenX;
    float ScreenY;
};
extern int FPS;
extern timer FPS限制;
extern float FPF显示;
extern bool 菜单;
extern int 进程进程;
extern float NumIo[999];
extern Screen full_screen;
extern int Orientation;
extern int screen_x, screen_y;
extern int init_screen_x, init_screen_y;
extern bool g_Initialized;
string exec(string command);
int init_egl(int _screen_x,int _screen_y, bool log = false);
void screen_config();
void shutdown();
void tick();
void ImGui_init();
void DrawPlayer(ImDrawList *Draw);
//void AimBotAuto(ImDrawList *Draw);
//void DrawPlayer();
void AimBotAuto();
void Getxfctouch();
void touch1();
void *AimCalcu();
void 游戏进程();
void DrawInit();
int DrawInt();
void 分辨率();
#endif
