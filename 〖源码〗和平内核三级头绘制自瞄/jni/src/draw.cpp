// 加密频道: https://t.me/A_Protect
// 破解频道: https://t.me/abcdefgjh666
// 加密QQ群: 1101741141
// 开源人: abcdefgjh

#include "辅助类.h"
#include <iostream>
#include <fstream>
#include <iostream>
#include <fstream>
#include <cstdio>
#include <iostream>
#include "font.h"
extern 绘制 绘制;

// Var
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
    /*
  string strbool;
  cout << endl << "[-] 是否开启防录屏(Y/N):";
  cin >> strbool;
  cout << endl;
  
  if (strbool == "y" || strbool == "1" || strbool == "Y")
  {
    native_window = android::ANativeWindowCreator::Create("AImGui", _screen_x, _screen_y,true);
  } else {
    native_window = android::ANativeWindowCreator::Create("AImGui", _screen_x, _screen_y);
  }
    */
    orientation = displayInfo.orientation;
    /*
        InitVulkan();
        SetupVulkan();
        ::native_window = android::ANativeWindowCreator::Create("AImGui", _screen_x, _screen_y);
        SetupVulkanWindow(::native_window, (int) _screen_x, (int) _screen_y);
        */
        if (!init_egl(_screen_x, _screen_y, log)) {
            return false;
        }
    if (!ImGui_init()) {
        return false;
    }   
        //UploadFonts();
    return true;
}

bool init_egl(uint32_t _screen_x, uint32_t _screen_y, bool log) {
    //::native_window = android::ANativeWindowCreator::Create("AImGui", _screen_x, _screen_y, true);
    string strbool;
  cout << endl << "[ - ] <辅助是否开启 防止截屏/防止录屏 模式> 开启输入1 不开启输入2 ：";
  cin >> strbool;
  cout << endl;
  
  if (strbool == "y" || strbool == "1" || strbool == "Y")//等于y和1就开启防录屏
  {
    ::native_window = android::ANativeWindowCreator::Create("AImGui", _screen_x, _screen_y,true);
  } else {
    ::native_window = android::ANativeWindowCreator::Create("AImGui", _screen_x, _screen_y);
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
    // 定义系统字体文件路径
    const char* systemFontPath = "/system/fonts/NotoSansCJK-Regular.ttc";

    // 打开系统字体文件
    int fd = open(systemFontPath, O_RDONLY);
    if (fd == -1) {
        return false;
    }

    // 获取系统字体文件的大小
    struct stat fileStat;
    if (fstat(fd, &fileStat) == -1) {
        close(fd);
        return false;
    }
    off_t fileSize = fileStat.st_size;

    // 映射系统字体文件到内存
    void* fileData = mmap(NULL, fileSize, PROT_READ, MAP_PRIVATE, fd, 0);
    if (fileData == MAP_FAILED) {
        close(fd);
        return false;
    }

    // 加载系统字体文件
    ImGuiIO& io = ImGui::GetIO();
    ImFontConfig fontCfg;
    fontCfg.FontDataOwnedByAtlas = false;
    io.Fonts->AddFontFromMemoryTTF(fileData, fileSize, 32.0f, &fontCfg, io.Fonts->GetGlyphRangesChineseFull());

    // 解除内存映射和关闭文件
    munmap(fileData, fileSize);
    close(fd);

    return true;
}

bool ImGui_init() {
    if (g_Initialized) {
        return true;
    }
    /*
    if (绘制.Cloudcheck() == 0) {
      return false;
    }
    */
    IMGUI_CHECKVERSION();
    ImGui::CreateContext();
   ImGui::StyleColorsLight();
    
 //   style->GrabRounding = 8.0f;
    ImGui_ImplAndroid_Init(native_window);
    ImGui_ImplOpenGL3_Init("#version 300 es");
    ImGuiIO &io = ImGui::GetIO();
    io.IniFilename = NULL;
    // 加载系统字体
    // bool success = loadSystemFont();
    // if (!success) {
        // 处理加载字体失败的情况
        // return false;
    // }
    io.Fonts->AddFontFromMemoryTTF((void *) font_data, font_size, 35.0f, NULL, io.Fonts->GetGlyphRangesChineseFull());
    ImGui::GetStyle().ScaleAllSizes(2.5);
    ImGui::GetStyle().ScrollbarSize = 20.0f;
    ::g_Initialized = true;
    return true;
}

int 布局::初始化程序() {
    //获取屏幕信息
    screen_config(); 
    ::abs_ScreenX = (displayInfo.height > displayInfo.width ? displayInfo.height : displayInfo.width);
    ::abs_ScreenY = (displayInfo.height < displayInfo.width ? displayInfo.height : displayInfo.width);
    
    ::native_window_screen_x = (displayInfo.height > displayInfo.width ? displayInfo.height : displayInfo.width);
    ::native_window_screen_y = (displayInfo.height > displayInfo.width ? displayInfo.height : displayInfo.width);
    // 初始化imgui
    if (!initGUI_draw(native_window_screen_x, native_window_screen_y, true)) {
        return -1;
    }        
    Touch_Init(displayInfo.width, displayInfo.height, displayInfo.orientation, false);
    return 0;
}


void drawBegin() {
    screen_config();
    
    if (::orientation != displayInfo.orientation) {
        ::orientation = displayInfo.orientation;
        UpdateScreenData(displayInfo.width, displayInfo.height, displayInfo.orientation);
        //g_window->Pos.x = 100;
        //g_window->Pos.y = 125;
        }
        
      //ImGui_ImplVulkan_NewFrame();
      ImGui_ImplOpenGL3_NewFrame();
     ImGui_ImplAndroid_NewFrame(native_window_screen_x, native_window_screen_y);
    ImGui::NewFrame();
}

void drawEnd() {
    ImGui::Render();
    
    glClear(GL_COLOR_BUFFER_BIT);
        ImGui_ImplOpenGL3_RenderDrawData(ImGui::GetDrawData());
        eglSwapBuffers(display, surface);
    /*
    FrameRender(ImGui::GetDrawData());
    FramePresent();
    */
}

/*
void shutdown() {
    if (!g_Initialized) {
        return;
    }
    DeviceWait();
    ImGui_ImplVulkan_Shutdown();
    ImGui_ImplAndroid_Shutdown();
    ImGui::DestroyContext();
    CleanupVulkanWindow();
    CleanupVulkan();
    
    if (native_window != nullptr) {
        ANativeWindow_release(native_window);
        android::ANativeWindowCreator::Destroy(native_window);
        native_window = nullptr;
    }

    g_Initialized = false;
}
*/
