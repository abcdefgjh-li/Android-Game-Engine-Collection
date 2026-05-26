// 加密频道: https://t.me/A_Protect
// 破解频道: https://t.me/abcdefgjh666
// 加密QQ群: 1101741141
// 开源人: abcdefgjh

    #include "shou.hpp"
#include <sched.h>
#include <unistd.h>
#include <time.h>
#include <thread>
#include <random>
#include <linux/types.h>
#include <fcntl.h>
#include <sys/stat.h>
#include <fstream>
#include <sys/mman.h>
#include <sys/syscall.h>
#include <linux/input.h>
#include <linux/uinput.h>
#include <unordered_map>
#include <EGL/egl.h>
#include <GLES2/gl2.h>
#include <thread>
#include <array>
#include <android/native_window_jni.h>
#include "imgui.h"



uintptr_t 数组 = 0;

bool 初始化 = false;

int 测试 = 0;

uintptr_t 模块地址 = 0x0;

void 温迪(){
		ImGuiStyle * style = &ImGui::GetStyle();
		style->Colors[ImGuiCol_TitleBg] = ImColor(153, 255, 153,255); // 标题栏背景颜色改为浅蓝色
        style->Colors[ImGuiCol_TitleBgActive] = ImColor(153, 255, 153,255);//激活的标题栏背景颜色
        style->Colors[ImGuiCol_TitleBgCollapsed] = ImColor(153, 255, 153,255);//折叠的标题栏背景颜色
        style->Colors[ImGuiCol_ResizeGripHovered] = ImColor(63, 87, 13,255);//动的时候右下角拖动大小那个颜色
        style->Colors[ImGuiCol_ResizeGrip] = ImColor(0, 255, 0,255);//不动的调整大小手柄颜色
        style->Colors[ImGuiCol_Text] = ImColor(0, 0, 0, 255);//文本颜色
        style->Colors[ImGuiCol_WindowBg] = ImColor(255, 255, 255, 255);//窗口背景颜色
        style->Colors[ImGuiCol_PopupBg] = ImVec4(0, 255, 0,255);//弹出窗口背景颜色
        style->Colors[ImGuiCol_Border] = ImColor(0, 255, 0,255); // 整体边框颜色
        style->Colors[ImGuiCol_FrameBg] = ImColor(0, 255, 0,255);//框架背景颜色(按钮没动的颜色)
        style->Colors[ImGuiCol_FrameBgActive] = ImColor(0, 255, 0,255);//激活的框架背景颜色
        style->Colors[ImGuiCol_FrameBgHovered] = ImColor(0, 255, 0,255);//鼠标悬停的框架背景颜色
        style->Colors[ImGuiCol_ScrollbarBg] = ImColor(255, 255, 255, 255);//滚动区域背景颜色
        style->Colors[ImGuiCol_ScrollbarGrab] = ImColor(153, 255, 153,255);//滚动条抓取颜色
        style->Colors[ImGuiCol_ScrollbarGrabHovered] = ImColor(0, 255, 0,255);//鼠标悬停时的滚动条抓取颜色
        style->Colors[ImGuiCol_ScrollbarGrabActive] = ImColor(153, 255, 153,255);//激活时的滚动条抓取颜色
        style->Colors[ImGuiCol_CheckMark] = ImColor(153, 255, 153,255);//选中标记颜色
        style->Colors[ImGuiCol_SliderGrab] = ImColor(153, 255, 153,255);//滑块抓取颜色
        style->Colors[ImGuiCol_SliderGrabActive] = ImColor(153, 255, 153,255);//激活时的滑块抓取颜色
        style->Colors[ImGuiCol_Separator] = ImColor(63, 87, 13,255);//分隔线颜色
        style->Colors[ImGuiCol_SeparatorActive] = ImColor(63, 87, 13,255);//激活时的分隔线颜色//深灰色
        style->Colors[ImGuiCol_SeparatorHovered] = ImColor(63, 87, 13,255);//鼠标悬停时的分隔线颜色
        style->Colors[ImGuiCol_Button] = ImColor(0, 255, 0,255);//正常按钮颜色//酷安绿
        style->Colors[ImGuiCol_ButtonActive] = ImColor(153, 255, 153,255);//激活的按钮颜色//微信绿
        style->Colors[ImGuiCol_ButtonHovered] = ImColor(153, 255, 153,255);//鼠标悬停时的按钮颜色
        style->Colors[ImGuiCol_HeaderActive] = ImColor(0, 255, 0,255);//激活的标题颜色
        style->Colors[ImGuiCol_HeaderHovered] = ImColor(0, 255, 0,255);//鼠标悬停时的标题颜色
		style->Colors[ImGuiCol_TextSelectedBg] = ImColor(0, 255, 0,255);//选中文本背景颜色
		style->Colors[ImGuiCol_Header] = ImColor(0, 255, 0,255);//设置下展标题颜色
}


void 橙色() {
ImGuiStyle * style = &ImGui::GetStyle();
style->Colors[ImGuiCol_Text] = ImColor(255, 255, 255, 255);
    style->Colors[ImGuiCol_WindowBg] = ImColor(10, 10, 10, 220);
    style->Colors[ImGuiCol_Button] = ImColor(233, 87, 33, 255);
    style->Colors[ImGuiCol_ButtonHovered] = ImColor(253, 107, 53, 255);
    style->Colors[ImGuiCol_ButtonActive] = ImColor(213, 67, 13, 255);
    style->Colors[ImGuiCol_FrameBg] = ImColor(54, 54, 54, 150);
    style->Colors[ImGuiCol_FrameBgActive] = ImColor(42, 42, 42, 150);
    style->Colors[ImGuiCol_FrameBgHovered] = ImColor(100, 100, 100, 150);
    style->Colors[ImGuiCol_CheckMark] = ImColor(233, 87, 33, 255);
    style->Colors[ImGuiCol_SliderGrab] = ImColor(233, 87, 33, 255);
    style->Colors[ImGuiCol_SliderGrabActive] = ImColor(213, 67, 13, 255);
    style->Colors[ImGuiCol_Header] = ImColor(233, 87, 33, 255);
    style->Colors[ImGuiCol_HeaderHovered] = ImColor(253, 107, 53, 255);
    style->Colors[ImGuiCol_HeaderActive] = ImColor(213, 67, 13, 255);
    style->Colors[ImGuiCol_Separator] = ImColor(150, 150, 150, 200);
}