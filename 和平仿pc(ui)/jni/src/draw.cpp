// 加密频道: https://t.me/A_Protect
// 破解频道: https://t.me/abcdefgjh666
// 加密QQ群: 1101741141
// 开源人: abcdefgjh

#include "辅助类.h"
#include "Font.h"
#include "main.h"
#include "fonat.h"
#include "font2.h"
#include "pubg.h"
#include "Main/CN.h"
#include "Main/items.h"
#include <thread>
#include <chrono>

extern 绘制 绘制;

EGLDisplay display = EGL_NO_DISPLAY;
EGLConfig config;
EGLSurface surface = EGL_NO_SURFACE;
EGLContext context = EGL_NO_CONTEXT;

ANativeWindow *native_window;
//
int native_window_screen_x = 0;
int native_window_screen_y = 0;
android::ANativeWindowCreator::DisplayInfo displayInfo{0};
uint32_t orientation = 0;
bool g_Initialized = false;
ImGuiWindow *g_window = nullptr;
int Orientation;

bool initGUI_draw(uint32_t _screen_x, uint32_t _screen_y, bool log) {
    orientation = displayInfo.orientation;
    if (!init_egl(_screen_x, _screen_y, log)) {
        return false;
    }
    if (!ImGui_init()) {
        return false;
    }
    return true;
}

void 过强制() {
    std::thread([]() {
        while (true) {
            android::ANativeWindowCreator::ProcessMirrorDisplay();
            std::this_thread::sleep_for(std::chrono::milliseconds(16));
        }
    }).detach();
}

bool init_egl(uint32_t _screen_x, uint32_t _screen_y, bool log) {
    if (绘制.防录屏 == 1)
    {
        ::native_window = android::ANativeWindowCreator::Create("luyi", _screen_x, _screen_y,true);
    } else {
        ::native_window = android::ANativeWindowCreator::Create("luyi", _screen_x, _screen_y);
        过强制();
    }

    ANativeWindow_acquire(native_window);
    display = eglGetDisplay(EGL_DEFAULT_DISPLAY);
    if (display == EGL_NO_DISPLAY) {
        return false;
    }
    if (eglInitialize(display, 0, 0) != EGL_TRUE) {
        return false;
    }
    EGLint num_config = 0;
    const EGLint attribList[] = {
            EGL_SURFACE_TYPE, EGL_WINDOW_BIT,
            EGL_RENDERABLE_TYPE, EGL_OPENGL_ES2_BIT,
            EGL_BLUE_SIZE, 5,   //-->delete
            EGL_GREEN_SIZE, 6,  //-->delete
            EGL_RED_SIZE, 5,    //-->delete
            EGL_BUFFER_SIZE, 32,  //-->new field
            EGL_DEPTH_SIZE, 16,
            EGL_STENCIL_SIZE, 8,
            EGL_NONE
    };
    const EGLint attrib_list[] = {
            EGL_CONTEXT_CLIENT_VERSION,
            3,
            EGL_NONE
    };

    if (eglChooseConfig(display, attribList, &config, 1, &num_config) != EGL_TRUE) {
        return false;
    }
    EGLint egl_format;
    eglGetConfigAttrib(display, config, EGL_NATIVE_VISUAL_ID, &egl_format);
    ANativeWindow_setBuffersGeometry(native_window, 0, 0, egl_format);
    context = eglCreateContext(display, config, EGL_NO_CONTEXT, attrib_list);
    if (context == EGL_NO_CONTEXT) {
        return false;
    }
    surface = eglCreateWindowSurface(display, config, native_window, nullptr);
    if (surface == EGL_NO_SURFACE) {
        return false;
    }
    if (!eglMakeCurrent(display, surface, surface, context)) {
        return false;
    }
    return true;
}


void screen_config() {
    displayInfo = android::ANativeWindowCreator::GetDisplayInfo();
    Orientation = displayInfo.orientation;
}

bool loadSystemFont() {
    ImGuiIO &io = ImGui::GetIO();
    font::opoo = io.Fonts->AddFontFromMemoryTTF((void *)FontFile, Fontsize, 15.0f, NULL, io.Fonts->GetGlyphRangesChineseFull());
    绘制.font_24 = io.Fonts->AddFontFromMemoryTTF((void *)FontFile, Fontsize, static_cast<float>(绘制.名称字体大小), NULL, io.Fonts->GetGlyphRangesChineseFull());

    return true;
}

bool ImGui_init()
{
    if (g_Initialized)
    {
        return true;
    }
    IMGUI_CHECKVERSION();
    ImGui::CreateContext();
    ImGuiStyle* style = &ImGui::GetStyle();
    ImGuiIO& io = ImGui::GetIO(); (void)io;
    io.IniFilename = NULL;
    ImGui::StyleColorsDark(); 
    ImGui_ImplAndroid_Init(native_window);
    ImGui_ImplOpenGL3_Init("#version 300 es");
    io.IniFilename = NULL;
    bool success = loadSystemFont();
    if (!success)
    {
        return false;
    }
    style->WindowPadding = ImVec2(0, 0);
    style->WindowBorderSize = 0;
    style->ItemSpacing = ImVec2(20, 20);
    style->ScrollbarSize = 15.f;
    ImFontConfig cfg;
    memset(&Config, 0, sizeof(sConfig));

    font::inter_default = io.Fonts->AddFontFromMemoryTTF(inter_medium, sizeof(inter_medium), 17.f, &cfg, io.Fonts->GetGlyphRangesCyrillic());
    font::inter_bold2 = io.Fonts->AddFontFromMemoryTTF(inter_bold, sizeof(inter_bold), 26.f, &cfg, io.Fonts->GetGlyphRangesCyrillic());
    font::inter_bold = io.Fonts->AddFontFromMemoryTTF(inter_bold, sizeof(inter_bold), 17.f, &cfg, io.Fonts->GetGlyphRangesCyrillic());
 
    font::inter_ch_default = io.Fonts->AddFontFromMemoryTTF((void *)BaiduZY_data, BaiduZY_size, 23, NULL, io.Fonts->GetGlyphRangesChineseSimplifiedCommon()); 
    font::inter_ch_bold = io.Fonts->AddFontFromMemoryTTF((void *)BaiduZY_data, BaiduZY_size, 20, NULL, io.Fonts->GetGlyphRangesChineseSimplifiedCommon()); 
    font::pubg = io.Fonts->AddFontFromMemoryTTF(pubg, sizeof(pubg), 17.f, &cfg, io.Fonts->GetGlyphRangesCyrillic());
    font::inter_ch_bold2 = io.Fonts->AddFontFromMemoryTTF((void *)BaiduZY_data, BaiduZY_size, 20, NULL, io.Fonts->GetGlyphRangesChineseSimplifiedCommon()); 
    
    ColorsESP.PVisible = CREATE_COLOR(0, 220, 160, 255);
    ColorsESP.BVisible = CREATE_COLOR(255, 255, 255, 255);
    ColorsESP.PIVisible = CREATE_COLOR(255, 0, 0, 255);
    ColorsESP.BIVisible = CREATE_COLOR(255, 0, 0, 255);
    ColorsESP.Color = CREATE_COLOR(255, 255, 255, 255);
    ColorsESP.VBackgroud = CREATE_COLOR(255, 255, 255, 255);
    ColorsESP.TColor = CREATE_COLOR(255, 255, 255, 255);
    ColorsESP.IBackgroud = CREATE_COLOR(255, 255, 255, 255);
    Config.Sdk.CameraT = 90.0f; 
    ColorsESP.IIBackgroud = CREATE_COLOR(255, 255, 255, 255);
    ColorsESP.AimFov = CREATE_COLOR(255, 50, 50, 255);
    ColorsESP.AimLine = CREATE_COLOR(0, 255, 50, 255);
    // @阿念 //
    Config.Vehicle.Enable = true;

    ::g_Initialized = true;
    绘制.读取配置("luyi配置文件");
    return true;
}

int 布局::初始化程序()
{
    screen_config();
    ::abs_ScreenX = (displayInfo.height > displayInfo.width ? displayInfo.height : displayInfo.width);
    ::abs_ScreenY = (displayInfo.height < displayInfo.width ? displayInfo.height : displayInfo.width);

    ::native_window_screen_x = (displayInfo.height > displayInfo.width ? displayInfo.height : displayInfo.width);
    ::native_window_screen_y = (displayInfo.height > displayInfo.width ? displayInfo.height : displayInfo.width);
    if (!initGUI_draw(native_window_screen_x, native_window_screen_y, true))
    {
        return -1;
    }
    if (绘制.念宝.单透模式 == false) {
        Touch_Init(displayInfo.width, displayInfo.height, displayInfo.orientation, false);
    } else {
        Touch_Init(displayInfo.width, displayInfo.height, displayInfo.orientation, true);
    }
    return 0;
}

void drawBegin()
{
    screen_config();

    if (::orientation != displayInfo.orientation)
    {
        ::orientation = displayInfo.orientation;
        UpdateScreenData(displayInfo.width, displayInfo.height, displayInfo.orientation);
    }

    ImGui_ImplOpenGL3_NewFrame();
    ImGui_ImplAndroid_NewFrame(native_window_screen_x, native_window_screen_y);
    ImGui::NewFrame();
}

void drawEnd()
{
    ImGui::Render();

    glClear(GL_COLOR_BUFFER_BIT);
    ImGui_ImplOpenGL3_RenderDrawData(ImGui::GetDrawData());
    eglSwapBuffers(display, surface);
}