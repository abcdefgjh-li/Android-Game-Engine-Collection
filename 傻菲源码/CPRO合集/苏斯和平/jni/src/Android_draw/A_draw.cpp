// 加密频道: https://t.me/A_Protect
// 破解频道: https://t.me/abcdefgjh666
// 加密QQ群: 1101741141
// 开源人: abcdefgjh

#include "A_draw.h"
#include "Font.h"
// Var
EGLDisplay display = EGL_NO_DISPLAY;
EGLConfig config;
EGLSurface surface = EGL_NO_SURFACE;
EGLContext context = EGL_NO_CONTEXT;

ANativeWindow *native_window;

android::ANativeWindowCreator::DisplayInfo displayInfo;
uint32_t orientation = 0;
bool g_Initialized = false;
ImGuiWindow *g_window = nullptr;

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

bool initGUI_draw(uint32_t _screen_x, uint32_t _screen_y, bool IsOpenDraw) {
    orientation = displayInfo.orientation;
    /*if (!init_egl(_screen_x, _screen_y, log)) {
        return false;
    }*/
    InitVulkan();
    SetupVulkan();
    char name_temp[16] = "";
    char *native_window_name = randstr(name_temp, 15);
    
	if (IsOpenDraw) {
		native_window = android::ANativeWindowCreator::Create(name_temp, _screen_x, _screen_y);
	} else {
		native_window = android::ANativeWindowCreator::Create(name_temp, _screen_x, _screen_y, true);		
	}
    SetupVulkanWindow(native_window, (int) _screen_x, (int) _screen_y);  
    if (!ImGui_init()) {
        return false;
    }    
    
    UploadFonts();
    
    return true;
}



void screen_config() {
    displayInfo = android::ANativeWindowCreator::GetDisplayInfo();
}

bool ImGui_init() {
    if (g_Initialized) {
        return true;
    }
    IMGUI_CHECKVERSION();
    
    ImGui::CreateContext();
    
    ImGuiIO &io = ImGui::GetIO();
    io.IniFilename = NULL;
    
    ImGuiStyle & style = ImGui::GetStyle();
 //   style.ScrollbarRounding = 1;	// 滚动条抓取角的半径
 //   style.ScrollbarSize /= 1;   // 垂直滚动条的宽度，水平滚动条的高度
  //  style.TabRounding = 1;		// 圆角
 //   style.WindowTitleAlign = ImVec2(0.5, 0.5); // 设置标题居中   
    ImGui_ImplAndroid_Init(native_window);
  //  io.Fonts->AddFontFromMemoryTTF((void*)OPPOSans_H, OPPOSans_H_size, 29.89f, NULL, io.Fonts->GetGlyphRangesChineseFull());
     Android_LoadSystemFont(); //系统字体
    g_Initialized = true;
    return true;
}

void drawEnd() {
    ImGui::Render();
    FrameRender(ImGui::GetDrawData());
    FramePresent();
}


void shutdown() {
    if (!g_Initialized) {
        return;
    }
    // Cleanup
    DeviceWait();
    ImGui_ImplVulkan_Shutdown();
    ImGui_ImplAndroid_Shutdown();
    ImGui::DestroyContext();
    CleanupVulkanWindow();
    CleanupVulkan();
    ANativeWindow_release(native_window);
    ::g_Initialized = false;
}
