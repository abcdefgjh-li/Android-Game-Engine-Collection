#ifndef NATIVESURFACE_DRAW_H
#define NATIVESURFACE_DRAW_H
// 加密频道: https://t.me/A_Protect
// 破解频道: https://t.me/abcdefgjh666
// 加密QQ群: 1101741141
// 开源人: abcdefgjh

// System libs
#include <iostream>
#include <thread>
#include <chrono>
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
#include <EGL/egl.h>
#include <EGL/eglext.h>
#include <GLES/gl.h>
#include <GLES3/gl3platform.h>
#include <GLES3/gl3ext.h>
#include <GLES3/gl32.h>

// User libs
#include "ANativeWindowCreator.h"
#include "imgui.h"
#include "imgui_internal.h"
//#include "android_verify.h"
#include "imgui_impl_android.h"
#include "imgui_impl_vulkan.h"
#include "VulkanUtils.h"

// namespace
using namespace std;
using namespace std::chrono_literals;
//extern EGLDisplay display;
//extern EGLConfig config;
//extern EGLSurface surface;
//extern EGLContext context;
// 屏幕信息
extern android::ANativeWindowCreator::DisplayInfo displayInfo;
extern bool g_Initialized;

extern ImGuiWindow *g_window;

// Func
extern int native_window_screen_x;
extern int native_window_screen_y;

char *randstr(char *str, const int len);

bool init_egl(uint32_t _screen_x, uint32_t _screen_y, bool log = false);

bool initGUI_draw(uint32_t _screen_x, uint32_t _screen_y, bool IsOpenDraw);

bool ImGui_init();

void screen_config();

void drawEnd();

void shutdown();

#endif //NATIVESURFACE_DRAW_H
