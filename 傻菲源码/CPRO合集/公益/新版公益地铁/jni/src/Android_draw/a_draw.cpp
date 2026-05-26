// 加密频道: https://t.me/A_Protect
// 破解频道: https://t.me/abcdefgjh666
// 加密QQ群: 1101741141
// 开源人: abcdefgjh

#include "a_draw.h"

// Var
EGLDisplay display = EGL_NO_DISPLAY;
EGLConfig config;
EGLSurface surface = EGL_NO_SURFACE;
EGLContext context = EGL_NO_CONTEXT;

ANativeWindow *native_window;

android::ANativeWindowCreator::DisplayInfo displayInfo;
uint32_t orientation = 0;
bool g_Initialized = false;
extern int 防录屏;
extern int the_midb;
ImGuiWindow *g_window = nullptr;

char *randstr(char *str, const int len)
{
    srand(time(NULL));
    for (int i = 0; i < len; ++i) {
        switch ((rand() % 3))
        {
        case 0:
            str[i] = 'b' + rand() % 25;
            break;   
        case 1:
            str[i] = 'A' + rand() % 26;
            break;
        case 2:
            str[i] = 'a' + rand() % 26;
            break;
        default:
            str[i] = '0' + rand() % 10;
            break;
        }
    }
    str[len] = '\0';
    return str;
}

bool initGUI_draw(uint32_t _screen_x, uint32_t _screen_y, bool log) {
    orientation = displayInfo.orientation;    
    InitVulkan();
    SetupVulkan();                       
    puts("\n是否开启防录屏运行[0/1]\n请按下方lm打开键盘:");    
    scanf("%d",&防录屏);
    
    if (防录屏 == 1){
native_window = android::ANativeWindowCreator::Create("鸡扒", _screen_x, _screen_y, false);		
    } else if (防录屏 == 0){
native_window = android::ANativeWindowCreator::Create("鸡扒", _screen_x, _screen_y, true);		
    }
    SetupVulkanWindow(native_window, (int) _screen_x, (int) _screen_y);  
    if (!ImGui_init()) {
        return false;
    }        
    UploadFonts();
    return true;
}

//随机字符串
char* generate_random_string(int length) {
    char charset[] = "abcdefghijklmnopqrstuvwxyzABCDEFGHIJKLMNOPQRSTUVWXYZ0123456789";
    int charset_length = sizeof(charset) - 1;
    srand(time(NULL));
    char* random_string = (char*)malloc((length + 1) * sizeof(char));
    if (random_string == NULL) {
        printf("内存分配失败\n");
    }
    for (int i = 0; i < length; i++) {
        random_string[i] = charset[rand() % charset_length];
    }
    random_string[length] = '\0';
    return random_string;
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
    
    ImGui::StyleColorsDark();
    ImGuiStyle & style = ImGui::GetStyle();
    style.ScrollbarRounding = 1;	// 滚动条抓取角的半径
    style.ScrollbarSize /= 1;   // 垂直滚动条的宽度，水平滚动条的高度
    style.TabRounding = 1;		// 圆角
    style.WindowTitleAlign = ImVec2(0.5, 0.5); // 设置标题居中    
   style.FrameBorderSize = 20;
   style.WindowBorderSize = 20;
 
    ImGui::怪异主题();
    ImGui_ImplAndroid_Init(native_window);
  
    io.Fonts->AddFontFromMemoryTTF((void*)OPPOSans_H, OPPOSans_H_size, 40.0f, NULL, io.Fonts->GetGlyphRangesChineseFull());
   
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
