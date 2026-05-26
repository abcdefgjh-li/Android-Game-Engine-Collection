// 加密频道: https://t.me/A_Protect
// 破解频道: https://t.me/abcdefgjh666
// 加密QQ群: 1101741141
// 开源人: abcdefgjh

#include "Includes.h"
ImGuiStyle* style;
bool g_Initialized;
ANativeWindow *window;
static pthread_t t2;
using namespace std;
char g_LogTag[] = "ImGuiExample";
EGLDisplay g_EglDisplay = EGL_NO_DISPLAY;
EGLSurface g_EglSurface = EGL_NO_SURFACE;
EGLContext g_EglContext = EGL_NO_CONTEXT;
struct MenuPos {
    float w;
    float h;
    float x;
    float y;
} menuPos;
MyInputEvent inputEvent;


const EGLint attribs1[] = {
        EGL_SURFACE_TYPE, EGL_WINDOW_BIT,
        EGL_RENDERABLE_TYPE, EGL_OPENGL_ES2_BIT,
        EGL_BLUE_SIZE, 5,   
        EGL_GREEN_SIZE, 6,  
        EGL_RED_SIZE, 5,    
        EGL_BUFFER_SIZE, 32, 
        EGL_DEPTH_SIZE, 16,
        EGL_STENCIL_SIZE, 8,
        EGL_NONE
};


#define TAG "BearsMenu"
#define LOGD(...) __android_log_print(ANDROID_LOG_DEBUG,"TAG" ,__VA_ARGS__) // 定义LOGD类型
#define LOGI(...) __android_log_print(ANDROID_LOG_INFO,TAG ,__VA_ARGS__) // 定义LOGI类型
#define LOGW(...) __android_log_print(ANDROID_LOG_WARN,TAG ,__VA_ARGS__) // 定义LOGW类型
#define LOGE(...) __android_log_print(ANDROID_LOG_ERROR,TAG ,__VA_ARGS__) // 定义LOGE类型
#define LOGF(...) __android_log_print(ANDROID_LOG_FATAL,TAG ,__VA_ARGS__) // 定义LOGF类型



void SaveIni() {
    FILE *fp;
    if ((fp = fopen("/data/data/com.Skillz.imGui/Config.txt", "wt+")) != nullptr) {
        char temp[2048];
        sprintf(temp,
                "showBox=%d\nboxType=%d\nshowBone=%d\nshowRay=%d\nshowInfo=%d\nshowRadar=%d\nshowVehicle=%d\nshowGrenade=%d\nshowWarning=%d\nshowTarget=%d\nshowCounts=%d",
                showBox, boxType, showBone, showRay, showInfo, showRadar, showVehicle, showGrenade,
                showWarning, showTarget, showCounts);
        fputs(temp, fp);
        sprintf(temp,
                "\nshowRifle=%d\nshowSubmachine=%d\nshowSniper=%d\n5.56MM=%d\n7.62MM=%d\nshowMirror=%d\nshowExpansion=%d\nshowOtherParts=%d\nshowDrug=%d\nshowArmor=%d\nshowChest=%d\nshowDrop=%d",
                showRifle, showSubmachine, showSniper, show556, show762, showMirror, showExpansion,
                showOtherParts, showDrug, showArmor, showChest, showDrop);
        fputs(temp, fp);
        sprintf(temp,
                "\ndieNoAim=%d\naimShortDis=%d\naimbot=%d\naimType=%d\naimFire=%d\naimOpen=%d\nshowRange=%d\naimRange=%f\nSmooth=%f\nRecoil=%f\nshowtouch=%d\naimbotdist=%d",
                dieNoAim, aimShortDis, aimbot, aimType, aimFire, aimOpen, showRange, aimRange,
                SpeedAim, Recoil, showtouch, aimbotdist);
        fputs(temp, fp);
        sprintf(temp,
                "\nshowImg=%d\nshowText=%d\nesp_color.x=%0.f,%0.f.%0.f\nesp_color.y=%0.f,%0.f.%0.f\nesp_color.z=%0.f,%0.f.%0.f\n射綫顔色=%0.f,%0.f.%0.f\n車輛顔色=%0.f,%0.f.%0.f\n步槍顔色=%0.f,%0.f.%0.f\n衝鋒槍顔色=%0.f,%0.f.%0.f\n狙擊槍顔色=%0.f,%0.f.%0.f\n盒子顔色=%0.f,%0.f.%0.f\n空投顔色=%0.f,%0.f.%0.f\n藥品顔色=%0.f,%0.f.%0.f\n防具顔色=%0.f,%0.f.%0.f\n5.56MM顔色=%0.f,%0.f.%0.f\n7.62MM顔色=%0.f,%0.f.%0.f\n倍鏡顔色=%0.f,%0.f.%0.f\n快擴顔色=%0.f,%0.f.%0.f\n配件顔色=%0.f,%0.f.%0.f",
                showImg, showText, esp_color.x * 255.f, esp_color.y * 255.f, esp_color.z * 255.f,
                bot_color.x * 255.f, bot_color.y * 255.f, bot_color.z * 255.f, bone_color.x * 255.f,
                bone_color.y * 255.f, bone_color.z * 255.f, ray_color.x * 255.f,
                ray_color.y * 255.f, ray_color.z * 255.f, vehicle_color.x * 255.f,
                vehicle_color.y * 255.f, vehicle_color.z * 255.f, rifle_color.x * 255.f,
                rifle_color.y * 255.f, rifle_color.z * 255.f, submachine_color.x * 255.f,
                submachine_color.y * 255.f, submachine_color.z * 255.f, snipe_color.x * 255.f,
                snipe_color.y * 255.f, snipe_color.z * 255.f, box_color.x * 255.f,
                box_color.y * 255.f, box_color.z * 255.f, drop_color.x * 255.f,
                drop_color.y * 255.f, drop_color.z * 255.f, drug_color.x * 255.f,
                drug_color.y * 255.f, drug_color.z * 255.f, armor_color.x * 255.f,
                armor_color.y * 255.f, armor_color.z * 255.f, color_556.x * 255.f,
                color_556.y * 255.f, color_556.z * 255.f, color_762.x * 255.f, color_762.y * 255.f,
                color_762.z * 255.f, mirror_color.x * 255.f, mirror_color.y * 255.f,
                mirror_color.z * 255.f, expansion_color.x * 255.f, expansion_color.y * 255.f,
                expansion_color.z * 255.f, otherparts_color.x * 255.f, otherparts_color.y * 255.f,
                otherparts_color.z * 255.f);
        fputs(temp, fp);
        sprintf(temp,
                "\nStrokeText:=%d\nespWidth:=%d\nboneWidth=%d\nshowItem=%d\naimLocation=%d\nradarLocation2=%f\ntouchY=%f",
                stroke, espWidth, boneWidth,
                showItem, aimLocation, radarLocation, radarLocation2);
        fputs(temp, fp);
    }
    fclose(fp);
}

void GetIni() {
    FILE *fp;
    if ((fp = fopen("/data/data/com.Skillz.imGui/Config.txt", "r")) != nullptr) {
        char temp[2048];
        if (fgets(temp, sizeof(temp), fp) != nullptr)
            showBox = atoi(strstr(temp, "=") + 1);
        if (fgets(temp, sizeof(temp), fp) != nullptr)
            boxType = atoi(strstr(temp, "=") + 1);
        if (fgets(temp, sizeof(temp), fp) != nullptr)
            showBone = atoi(strstr(temp, "=") + 1);
        if (fgets(temp, sizeof(temp), fp) != nullptr)
            showRay = atoi(strstr(temp, "=") + 1);
        if (fgets(temp, sizeof(temp), fp) != nullptr)
            showInfo = atoi(strstr(temp, "=") + 1);
        if (fgets(temp, sizeof(temp), fp) != nullptr)
            showRadar = atoi(strstr(temp, "=") + 1);
        if (fgets(temp, sizeof(temp), fp) != nullptr)
            showVehicle = atoi(strstr(temp, "=") + 1);
        if (fgets(temp, sizeof(temp), fp) != nullptr)
            showGrenade = atoi(strstr(temp, "=") + 1);
        if (fgets(temp, sizeof(temp), fp) != nullptr)
            showWarning = atoi(strstr(temp, "=") + 1);
        if (fgets(temp, sizeof(temp), fp) != nullptr)
            showTarget = atoi(strstr(temp, "=") + 1);
		if (fgets(temp, sizeof(temp), fp) != nullptr)
            showCounts = atoi(strstr(temp, "=") + 1);	
        if (fgets(temp, sizeof(temp), fp) != nullptr)
            showRifle = atoi(strstr(temp, "=") + 1);
        if (fgets(temp, sizeof(temp), fp) != nullptr)
            showSubmachine = atoi(strstr(temp, "=") + 1);
        if (fgets(temp, sizeof(temp), fp) != nullptr)
            showSniper = atoi(strstr(temp, "=") + 1);
        if (fgets(temp, sizeof(temp), fp) != nullptr)
            show556 = atoi(strstr(temp, "=") + 1);
        if (fgets(temp, sizeof(temp), fp) != nullptr)
            show762 = atoi(strstr(temp, "=") + 1);
        if (fgets(temp, sizeof(temp), fp) != nullptr)
            showMirror = atoi(strstr(temp, "=") + 1);
        if (fgets(temp, sizeof(temp), fp) != nullptr)
            showExpansion = atoi(strstr(temp, "=") + 1);
        if (fgets(temp, sizeof(temp), fp) != nullptr)
            showOtherParts = atoi(strstr(temp, "=") + 1);
        if (fgets(temp, sizeof(temp), fp) != nullptr)
            showDrug = atoi(strstr(temp, "=") + 1);
        if (fgets(temp, sizeof(temp), fp) != nullptr)
            showArmor = atoi(strstr(temp, "=") + 1);
        if (fgets(temp, sizeof(temp), fp) != nullptr)
            showChest = atoi(strstr(temp, "=") + 1);
        if (fgets(temp, sizeof(temp), fp) != nullptr)
            showDrop = atoi(strstr(temp, "=") + 1);
        if (fgets(temp, sizeof(temp), fp) != nullptr)
            dieNoAim = atoi(strstr(temp, "=") + 1);
        if (fgets(temp, sizeof(temp), fp) != nullptr)
            aimShortDis = atoi(strstr(temp, "=") + 1);
        if (fgets(temp, sizeof(temp), fp) != nullptr)
            aimbot = atoi(strstr(temp, "=") + 1);
        if (fgets(temp, sizeof(temp), fp) != nullptr)
            aimType = atoi(strstr(temp, "=") + 1);
        if (fgets(temp, sizeof(temp), fp) != nullptr)
            aimFire = atoi(strstr(temp, "=") + 1);
        if (fgets(temp, sizeof(temp), fp) != nullptr)
            aimOpen = atoi(strstr(temp, "=") + 1);
        if (fgets(temp, sizeof(temp), fp) != nullptr)
            showRange = atoi(strstr(temp, "=") + 1);
        if (fgets(temp, sizeof(temp), fp) != nullptr)
            aimRange = atof(strstr(temp, "=") + 1);
        if (fgets(temp, sizeof(temp), fp) != nullptr)
            SpeedAim = atof(strstr(temp, "=") + 1);
        if (fgets(temp, sizeof(temp), fp) != nullptr)
            Recoil = atof(strstr(temp, "=") + 1);
        if (fgets(temp, sizeof(temp), fp) != nullptr)
            showtouch = atof(strstr(temp, "=") + 1);
        if (fgets(temp, sizeof(temp), fp) != nullptr)
            aimbotdist = atoi(strstr(temp, "=") + 1);	
		if (fgets(temp, sizeof(temp), fp) != nullptr)
            showImg = atoi(strstr(temp, "=") + 1);
        if (fgets(temp, sizeof(temp), fp) != nullptr)
            showText = atoi(strstr(temp, "=") + 1);
        if (fgets(temp, sizeof(temp), fp) != nullptr)
            esp_color = ImVec4(atoi(strstr(temp, "=") + 1) / 255.f,
                               atoi(strstr(temp, ",") + 1) / 255.f,
                               atoi(strstr(temp, ".") + 1) / 255.f, 1.f);
        if (fgets(temp, sizeof(temp), fp) != nullptr)
            bot_color = ImVec4(atoi(strstr(temp, "=") + 1) / 255.f,
                               atoi(strstr(temp, ",") + 1) / 255.f,
                               atoi(strstr(temp, ".") + 1) / 255.f, 1.f);
        if (fgets(temp, sizeof(temp), fp) != nullptr)
            bone_color = ImVec4(atoi(strstr(temp, "=") + 1) / 255.f,
                                atoi(strstr(temp, ",") + 1) / 255.f,
                                atoi(strstr(temp, ".") + 1) / 255.f, 1.f);
        if (fgets(temp, sizeof(temp), fp) != nullptr)
            ray_color = ImVec4(atoi(strstr(temp, "=") + 1) / 255.f,
                               atoi(strstr(temp, ",") + 1) / 255.f,
                               atoi(strstr(temp, ".") + 1) / 255.f, 1.f);
        if (fgets(temp, sizeof(temp), fp) != nullptr)
            vehicle_color = ImVec4(atoi(strstr(temp, "=") + 1) / 255.f,
                                   atoi(strstr(temp, ",") + 1) / 255.f,
                                   atoi(strstr(temp, ".") + 1) / 255.f, 1.f);
        if (fgets(temp, sizeof(temp), fp) != nullptr)
            rifle_color = ImVec4(atoi(strstr(temp, "=") + 1) / 255.f,
                                 atoi(strstr(temp, ",") + 1) / 255.f,
                                 atoi(strstr(temp, ".") + 1) / 255.f, 1.f);
        if (fgets(temp, sizeof(temp), fp) != nullptr)
            submachine_color = ImVec4(atoi(strstr(temp, "=") + 1) / 255.f,
                                      atoi(strstr(temp, ",") + 1) / 255.f,
                                      atoi(strstr(temp, ".") + 1) / 255.f, 1.f);
        if (fgets(temp, sizeof(temp), fp) != nullptr)
            snipe_color = ImVec4(atoi(strstr(temp, "=") + 1) / 255.f,
                                 atoi(strstr(temp, ",") + 1) / 255.f,
                                 atoi(strstr(temp, ".") + 1) / 255.f, 1.f);
        if (fgets(temp, sizeof(temp), fp) != nullptr)
            box_color = ImVec4(atoi(strstr(temp, "=") + 1) / 255.f,
                               atoi(strstr(temp, ",") + 1) / 255.f,
                               atoi(strstr(temp, ".") + 1) / 255.f, 1.f);
        if (fgets(temp, sizeof(temp), fp) != nullptr)
            drop_color = ImVec4(atoi(strstr(temp, "=") + 1) / 255.f,
                                atoi(strstr(temp, ",") + 1) / 255.f,
                                atoi(strstr(temp, ".") + 1) / 255.f, 1.f);
        if (fgets(temp, sizeof(temp), fp) != nullptr)
            drug_color = ImVec4(atoi(strstr(temp, "=") + 1) / 255.f,
                                atoi(strstr(temp, ",") + 1) / 255.f,
                                atoi(strstr(temp, ".") + 1) / 255.f, 1.f);
        if (fgets(temp, sizeof(temp), fp) != nullptr)
            armor_color = ImVec4(atoi(strstr(temp, "=") + 1) / 255.f,
                                 atoi(strstr(temp, ",") + 1) / 255.f,
                                 atoi(strstr(temp, ".") + 1) / 255.f, 1.f);
        if (fgets(temp, sizeof(temp), fp) != nullptr)
            color_556 = ImVec4(atoi(strstr(temp, "=") + 1) / 255.f,
                               atoi(strstr(temp, ",") + 1) / 255.f,
                               atoi(strstr(temp, ".") + 1) / 255.f, 1.f);
        if (fgets(temp, sizeof(temp), fp) != nullptr)
            color_762 = ImVec4(atoi(strstr(temp, "=") + 1) / 255.f,
                               atoi(strstr(temp, ",") + 1) / 255.f,
                               atoi(strstr(temp, ".") + 1) / 255.f, 1.f);
        if (fgets(temp, sizeof(temp), fp) != nullptr)
            mirror_color = ImVec4(atoi(strstr(temp, "=") + 1) / 255.f,
                                  atoi(strstr(temp, ",") + 1) / 255.f,
                                  atoi(strstr(temp, ".") + 1) / 255.f, 1.f);
        if (fgets(temp, sizeof(temp), fp) != nullptr)
            expansion_color = ImVec4(atoi(strstr(temp, "=") + 1) / 255.f,
                                     atoi(strstr(temp, ",") + 1) / 255.f,
                                     atoi(strstr(temp, ".") + 1) / 255.f, 1.f);
        if (fgets(temp, sizeof(temp), fp) != nullptr)
            otherparts_color = ImVec4(atoi(strstr(temp, "=") + 1) / 255.f,
                                      atoi(strstr(temp, ",") + 1) / 255.f,
                                      atoi(strstr(temp, ".") + 1) / 255.f, 1.f);
        if (fgets(temp, sizeof(temp), fp) != nullptr)
            stroke = atoi(strstr(temp, "=") + 1);
        if (fgets(temp, sizeof(temp), fp) != nullptr)
            espWidth = atoi(strstr(temp, "=") + 1);
        if (fgets(temp, sizeof(temp), fp) != nullptr)
            boneWidth = atoi(strstr(temp, "=") + 1);
        if (fgets(temp, sizeof(temp), fp) != nullptr)
            showItem = atoi(strstr(temp, "=") + 1);
        if (fgets(temp, sizeof(temp), fp) != nullptr)
            aimLocation = atoi(strstr(temp, "=") + 1);
        if (fgets(temp, sizeof(temp), fp) != nullptr)
            radarLocation = atof(strstr(temp, "=") + 1);
        if (fgets(temp, sizeof(temp), fp) != nullptr)
            radarLocation2 = atof(strstr(temp, "=") + 1);
        fclose(fp);
    }
}
void InitMenu() {
	ImGuiIO &io = ImGui::GetIO();
	ImGuiStyle& style = ImGui::GetStyle();
	style.WindowRounding = 10.0f;
	style.FrameRounding = 6.0f;  
    style.GrabRounding = 3.0f;  //横条托选框中间调整调边框圆角
	style.FrameBorderSize = 3.0f;  //拖动条边框圆角
    style.ScrollbarRounding = 10; // 设置滚动条圆角
    style.FrameRounding = 8.0f;
    style.GrabRounding = 4.0f;
		
	  ImVec4 *colors = style.Colors;
      colors[ImGuiCol_Text]                 = ImVec4(255, 255, 255, 255);
      colors[ImGuiCol_TextDisabled]         = ImVec4(255, 255, 255, 255);
      colors[ImGuiCol_WindowBg]             = ImVec4(0.0, 0.0, 0.0, 0.90);
      colors[ImGuiCol_PopupBg]              = ImVec4(0.0, 0.0, 0.0, 0.90);
      colors[ImGuiCol_Border]               = ImVec4(0.00, 0.00, 0.00, 0.00);
      colors[ImGuiCol_BorderShadow]         = ImVec4(0.00, 0.00, 0.00, 0.00);
      colors[ImGuiCol_FrameBg]              = ImVec4(0.0196, 0.5608, 1.0, 0.37);
      colors[ImGuiCol_FrameBgHovered]       = ImVec4(0.0196, 0.5608, 1.0, 0.37);
      colors[ImGuiCol_FrameBgActive]        = ImVec4(0.0196, 0.5608, 1.0, 0.37);
      colors[ImGuiCol_TitleBg]              = ImVec4(0.0, 0.0, 0.0, 0.58);
      colors[ImGuiCol_TitleBgActive]        = ImVec4(0.0, 0.0, 0.0, 0.58);
      colors[ImGuiCol_TitleBgCollapsed]     = ImVec4(0.0, 0.0, 0.0, 0.58);
      colors[ImGuiCol_MenuBarBg]            = ImVec4(255, 255, 255, 255);
      colors[ImGuiCol_ScrollbarBg]          = ImVec4(0.0, 0.0, 0.0, 0.0);
      colors[ImGuiCol_ScrollbarGrab]        = ImVec4(0.4118, 0.4431, 0.4706,0.78);
      colors[ImGuiCol_ScrollbarGrabHovered] = ImVec4(0.4118, 0.4431, 0.4706,0.78);
      colors[ImGuiCol_ScrollbarGrabActive]  = ImVec4(0.4118, 0.4431, 0.4706,0.78);
      colors[ImGuiCol_CheckMark]            = ImVec4(0.0196, 0.5608, 1.0, 0.98);
      colors[ImGuiCol_SliderGrab]           = ImVec4(0.0196, 0.5608, 1.0, 0.98);
      colors[ImGuiCol_SliderGrabActive]     = ImVec4(0.0196, 0.5608, 1.0, 0.98);
      colors[ImGuiCol_Button]               = ImVec4(0.0196, 0.5608, 1.0, 0.37);
      colors[ImGuiCol_ButtonHovered]        = ImVec4(0.0196, 0.5608, 1.0, 0.37);
      colors[ImGuiCol_ButtonActive]         = ImVec4(0.0196, 0.5608, 1.0, 0.37);

      colors[ImGuiCol_Header]               = ImVec4(1.00, 0.76, 0.00, 0.00);
      colors[ImGuiCol_HeaderHovered]        = ImVec4(0.0196, 0.5608, 1.0, 0.80);
      colors[ImGuiCol_HeaderActive]         = ImVec4(0.0196, 0.5608, 1.0, 0.90);
      colors[ImGuiCol_Separator]            = ImVec4(1.0, 1.0, 1.0, 0.0);
      colors[ImGuiCol_SeparatorHovered]     = ImVec4(1.0, 1.0, 1.0, 0.0);
      colors[ImGuiCol_SeparatorActive]      = ImVec4(1.0, 1.0, 1.0, 0.0);
      colors[ImGuiCol_ResizeGrip]           = ImVec4(0.0196, 0.5608, 1.0, 0.80);
      colors[ImGuiCol_ResizeGripHovered]    = ImVec4(0.0196, 0.5608, 1.0, 0.80);
      colors[ImGuiCol_ResizeGripActive]     = ImVec4(0.0196, 0.5608, 1.0, 0.80);
      colors[ImGuiCol_PlotLines]            = ImVec4(0.00, 0.01, 0.00, 1.00);
      colors[ImGuiCol_PlotLinesHovered]     = ImVec4(0.00, 1.00, 0.5843, 0.78);
      colors[ImGuiCol_PlotHistogram]        = ImVec4(0.78, 0.61, 0.03, 1.00);
      colors[ImGuiCol_PlotHistogramHovered] = ImVec4(1.00, 0.60, 0.00, 1.00);
      colors[ImGuiCol_TextSelectedBg]       = ImVec4(0.14, 0.14, 0.14, 0.35);

static int num = 0;
static bool ipOn = false;
     if (ImGui::Begin("Starkskillz Gui Project v1.0", 0, ImGuiWindowFlags_NoSavedSettings)) 
	{
		if (num == 0) {
         num = 1;
         ImGui::SetWindowSize(ImVec2{1000, 1000});
         ImGui::SetWindowFontScale(1.7f);
    }
	if (aimType == 1 && !isRunAim) {
        pthread_create(&t2, NULL, aimThread, NULL);
        isRunAim = true;
    }
		//set scrolling
		//if (ImGui::BeginTabBar("Tab", ImGuiTabBarFlags_FittingPolicyScroll)) {
			//menu title
			if (ImGui::CollapsingHeader("Basic", ImGuiTreeNodeFlags_DefaultOpen)) {
				/*ImGui::Checkbox("InGame-Proc", &gameProc);
				if (gameProc && !ipOn) {
					FILE* pipe = popen("su -c kill com.pubg.imobile", "r");
					pclose(pipe);
					//system("su - c base64 -d <<< c3UgLWMgaXB0YWJsZXMgLUYNCmlwdGFibGVzIC1GDQpzdSAtYyBpcHRhYmxlcyAtLWZsdXNoDQppcHRhYmxlcyAtLWZsdXNoDQppcHRhYmxlcyAtRg0KaXB0YWJsZXMgLVgNCmlwNnRhYmxlcyAtLWZsdXNoDQppcDZ0YWJsZXMgLUYNCnN1IC1jIGlwdGFibGVzIC1GDQpzdSAtYyBpcHRhYmxlcyAtWA0Kc3UgLWMgaXA2dGFibGVzIC0tZmx1c2gNCnN1IC1jIGlwNnRhYmxlcyAtRg0KaXB0YWJsZXMgLUkgSU5QVVQgLXAgdGNwIC0tZHBvcnQgODAgLWogUkVKRUNUDQppcHRhYmxlcyAtSSBJTlBVVCAtcCB0Y3AgLS1kcG9ydCA4MDgwIC1qIFJFSkVDVA0KaXB0YWJsZXMgLUkgSU5QVVQgLXAgdGNwIC0tZHBvcnQgMTgwODEgLWogUkVKRUNUDQppcHRhYmxlcyAtSSBJTlBVVCAtcCB0Y3AgLS1kcG9ydCAzMDEzIC1qIFJFSkVDVA0KaXB0YWJsZXMgLUkgSU5QVVQgLXAgdGNwIC0tZHBvcnQgMTExMiAtaiBSRUpFQ1QNCmlwdGFibGVzIC1JIElOUFVUIC1wIHRjcCAtLWRwb3J0IDExNDQzIC1qIFJFSkVDVA0KaXB0YWJsZXMgLUkgSU5QVVQgLXAgdGNwIC0tZHBvcnQgMTc1MDAgLWogUkVKRUNUDQppcHRhYmxlcyAtSSBPVVRQVVQgLXAgdGNwIC0tZHBvcnQgMTc1MDAgLWogUkVKRUNUDQppcHRhYmxlcyAtSSBPVVRQVVQgLXAgdGNwIC0tZHBvcnQgODAgLWogUkVKRUNUDQppcHRhYmxlcyAtSSBPVVRQVVQgLXAgdGNwIC0tZHBvcnQgODA4MCAtaiBSRUpFQ1QNCmlwdGFibGVzIC1JIE9VVFBVVCAtcCB0Y3AgLS1kcG9ydCAxODA4MSAtaiBSRUpFQ1QNCmlwdGFibGVzIC1JIE9VVFBVVCAtcCB0Y3AgLS1kcG9ydCAzMDEzIC1qIFJFSkVDVA0KaXB0YWJsZXMgLUkgT1VUUFVUIC1wIHRjcCAtLWRwb3J0IDExMTIgLWogUkVKRUNUDQppcHRhYmxlcyAtSSBPVVRQVVQgLXAgdGNwIC0tZHBvcnQgMTE0NDMgLWogUkVKRUNUDQppcHRhYmxlcyAtSSBPVVRQVVQgLXAgdWRwIC0tZHBvcnQgODEgLWogUkVKRUNUDQppcHRhYmxlcyAtSSBPVVRQVVQgLXAgdWRwIC0tZHBvcnQgODAxMSAtaiBSRUpFQ1QNCmlwdGFibGVzIC1JIE9VVFBVVCAtcCB1ZHAgLS1kcG9ydCAxMTEgLWogUkVKRUNUDQppcHRhYmxlcyAtSSBPVVRQVVQgLXAgdWRwIC0tZHBvcnQgMTEwMzggLWogUkVKRUNUDQppcHRhYmxlcyAtSSBPVVRQVVQgLXAgdWRwIC0tZHBvcnQgODAxMSAtaiBSRUpFQ1QNCmlwdGFibGVzIC1JIE9VVFBVVCAtcCB1ZHAgLS1kcG9ydCAyMDAwMSAtaiBSRUpFQ1QNCmlwdGFibGVzIC1JIElOUFVUIC1wIHRjcCAtLWRwb3J0IDgwIC1qIFJFSkVDVA0KaXB0YWJsZXMgLUkgSU5QVVQgLXAgdGNwIC0tZHBvcnQgODA4MCAtaiBSRUpFQ1QNCmlwdGFibGVzIC1JIElOUFVUIC1wIHRjcCAtLWRwb3J0IDgwODUgLWogUkVKRUNUDQppcHRhYmxlcyAtSSBJTlBVVCAtcCB0Y3AgLS1kcG9ydCA4MDg2IC1qIFJFSkVDVA0KaXB0YWJsZXMgLUkgSU5QVVQgLXAgdGNwIC0tZHBvcnQgODA4OCAtaiBSRUpFQ1QNCmlwdGFibGVzIC1JIElOUFVUIC1wIHRjcCAtLWRwb3J0IDE4MDgxIC1qIFJFSkVDVA0KaXB0YWJsZXMgLUkgSU5QVVQgLXAgdGNwIC0tZHBvcnQgMzAxMyAtaiBSRUpFQ1QNCmlwdGFibGVzIC1JIElOUFVUIC1wIHRjcCAtLWRwb3J0IDExMTIgLWogUkVKRUNUDQppcHRhYmxlcyAtSSBJTlBVVCAtcCB0Y3AgLS1kcG9ydCAxMTQ0MyAtaiBSRUpFQ1QNCmlwdGFibGVzIC1JIElOUFVUIC1wIHRjcCAtLWRwb3J0IDE3NTAwIC1qIFJFSkVDVA0KaXB0YWJsZXMgLUkgT1VUUFVUIC1wIHRjcCAtLWRwb3J0IDE3NTAwIC1qIFJFSkVDVA0KaXB0YWJsZXMgLUkgT1VUUFVUIC1wIHRjcCAtLWRwb3J0IDgwIC1qIFJFSkVDVA0KaXB0YWJsZXMgLUkgT1VUUFVUIC1wIHRjcCAtLWRwb3J0IDgwODAgLWogUkVKRUNUDQppcHRhYmxlcyAtSSBPVVRQVVQgLXAgdGNwIC0tZHBvcnQgODA4NSAtaiBSRUpFQ1QNCmlwdGFibGVzIC1JIE9VVFBVVCAtcCB0Y3AgLS1kcG9ydCA4MDg2IC1qIFJFSkVDVA0KaXB0YWJsZXMgLUkgT1VUUFVUIC1wIHRjcCAtLWRwb3J0IDgwODggLWogUkVKRUNUDQppcHRhYmxlcyAtSSBPVVRQVVQgLXAgdGNwIC0tZHBvcnQgMTgwODEgLWogUkVKRUNUDQppcHRhYmxlcyAtSSBPVVRQVVQgLXAgdGNwIC0tZHBvcnQgMzAxMyAtaiBSRUpFQ1QNCmlwdGFibGVzIC1JIE9VVFBVVCAtcCB0Y3AgLS1kcG9ydCAxMTEyIC1qIFJFSkVDVA0KaXB0YWJsZXMgLUkgT1VUUFVUIC1wIHRjcCAtLWRwb3J0IDExNDQzIC1qIFJFSkVDVA0KaXB0YWJsZXMgLUkgSU5QVVQgLXAgdGNwIC0tZHBvcnQgMTcwMDAgLWogUkVKRUNUDQppcHRhYmxlcyAtSSBPVVRQVVQgLXAgdGNwIC0tZHBvcnQgMTcwMDAgLWogUkVKRUNUDQppcHRhYmxlcyAtSSBJTlBVVCAtcCB0Y3AgLS1kcG9ydCAxODYwMCAtaiBSRUpFQ1QNCmlwdGFibGVzIC1JIE9VVFBVVCAtcCB0Y3AgLS1kcG9ydCAxODYwMCAtaiBSRUpFQ1Q= | sh");
					ipOn = true;
				}*/
			    ImGui::Checkbox("Box", &showBox);
				if(showBox){
					boxType = 1;
				}
				ImGui::SameLine();
				ImGui::Checkbox("Count", &showCounts);
				ImGui::SameLine();
				ImGui::Checkbox("Stroke", &stroke);
				 if (ImGui::BeginTable("split", 2)) {
					 ImGui::TableSetupColumn("", ImGuiTableColumnFlags_WidthStretch);
            	     ImGui::TableSetupColumn("", ImGuiTableColumnFlags_WidthStretch);
					 ImGui::TableNextColumn();
					 ImGui::Checkbox("Bone", &showBone);
					 ImGui::TableNextColumn();
					 ImGui::Checkbox("Line", &showRay);
					 ImGui::TableNextColumn();
					 ImGui::Checkbox("Bar Status", &showInfo);
					 ImGui::TableNextColumn();
					 ImGui::Checkbox("Radar", &showRadar);
					 ImGui::TableNextColumn();
					 ImGui::Checkbox("Vehicles", &showVehicle);
					 if(showItem || showVehicle){
					     showText = true;
					 }
					 ImGui::TableNextColumn();
					 ImGui::Checkbox("Items", &showItem);
					 ImGui::TableNextColumn();
					 ImGui::Checkbox("Grenade", &showGrenade);
					 ImGui::TableNextColumn();
					 ImGui::Checkbox("360 Alert", &showWarning);
					 ImGui::EndTable();
				 }
			 }
			if (ImGui::CollapsingHeader("Equipment", ImGuiTreeNodeFlags_DefaultOpen)) {
				 if (ImGui::BeginTable("split", 2)) {
            ImGui::TableNextColumn();
            ImGui::Checkbox("Refile", &showRifle);
            ImGui::TableNextColumn();
            ImGui::Checkbox("SMG", &showSubmachine);
			ImGui::TableNextColumn();
            ImGui::Checkbox("Sniper", &showSniper);
			ImGui::TableNextColumn();
			ImGui::Checkbox("5.56MM", &show556);
            ImGui::TableNextColumn();
            ImGui::Checkbox("7.62MM", &show762);
			ImGui::TableNextColumn();
            ImGui::Checkbox("Scope", &showMirror);
            ImGui::TableNextColumn();
            ImGui::Checkbox("Magazine", &showExpansion);
			ImGui::TableNextColumn();
            ImGui::Checkbox("Attachment", &showOtherParts);
			ImGui::TableNextColumn();
			ImGui::Checkbox("Medikit", &showDrug);
			ImGui::TableNextColumn();
			ImGui::Checkbox("Armor", &showArmor);
			ImGui::TableNextColumn();
			ImGui::Checkbox("Crate Box", &showChest);
			ImGui::TableNextColumn();
			ImGui::Checkbox("Air Drop", &showDrop);
			ImGui::EndTable();
        }
    }
	   if (ImGui::CollapsingHeader("Aimbot")) {
        ImGui::Checkbox("Enable Aimbot", &aimbot);
        if (aimbot == true) {
            showRange = true;
        } else {
            showRange = false;
        }
        ImGui::TableNextColumn();
        ImGui::RadioButton("Aimbot 2.0", &aimType, 1);
        ImGui::TableNextColumn();
        if (aimType == 1) {
            ImGui::Text("Touch Orientation");
            ImGui::RadioButton("Charging port right", &chargingPort, 0.0f);
            ImGui::RadioButton("Charging port left", &chargingPort, 1.0f);
            ImGui::SliderInt("Range", &aimbotdist, 50, 600);
            ImGui::TableNextColumn();
            ImGui::Checkbox("Firing", &aimFire);
            ImGui::Checkbox("Aiming", &aimOpen);
            ImGui::TableNextColumn();
            ImGui::Checkbox("Ignore Knock", &dieNoAim);
            ImGui::TableNextColumn();
            ImGui::RadioButton("Head", &aimLocation, 0);
            ImGui::RadioButton("Chest", &aimLocation, 1);
            ImGui::TableNextColumn();
            ImGui::SliderFloat("Recoil", &Recoil, 0.000f, 1.f);
        	if (aimType == 1) {
            	ImGui::Checkbox("Touch Position", &showtouch);
            		if (showtouch) {
                		ImGui::SliderFloat("Position X", &radarLocation2, 0.f, 1850.f);
                		ImGui::SliderFloat("Position Y", &radarLocation, 0.f, 1100.f);
            		}
            	ImGui::SliderFloat("Fov Range", &aimRange, 0.0f, 1000.0f);
            	ImGui::SliderFloat("Aiming Speed", &SpeedAim, -10.f, 80.f);
        } // Closing brace for if (aimType == 1)
    } // Closing brace for if (ImGui::BeginTable("split", 2))    
} // Closing brace for if (ImGui::CollapsingHeader("AIM"))

if (ImGui::CollapsingHeader("Color Settings")) {
        ImGui::ColorEdit4("Bot Color", (float*) &bot_color);
        ImGui::ColorEdit4("Line Color", (float*) &ray_color);
        ImGui::ColorEdit4("Bone Color", (float*) &esp_color);
 	}

if (ImGui::CollapsingHeader("Other Settings")) {
    if (ImGui::Button("SAVE ALL SET", ImVec2(500, 80))) {
        SaveIni();
    }
}
ImGui::Text("All Rights Reserved to @Starkskillz");
}; // Closing brace for if (ImGui::CollapsingHeader("Other Settings")) // Closing brace for if (ImGui::Begin("Starkskillz Gui Project v1.0"))
menuPos.w = ImGui::GetWindowWidth();
menuPos.h = ImGui::GetWindowHeight();
menuPos.x = ImGui::GetWindowPos().x;
menuPos.y = ImGui::GetWindowPos().y;
}
void *init(void *args) {
    if (!g_Initialized) {
        ANativeWindow_acquire(window);
        {
            g_EglDisplay = eglGetDisplay(EGL_DEFAULT_DISPLAY);
            if (g_EglDisplay == EGL_NO_DISPLAY)
                __android_log_print(ANDROID_LOG_ERROR, g_LogTag, "%s",
                                    "eglGetDisplay(EGL_DEFAULT_DISPLAY) returned EGL_NO_DISPLAY");

            if (eglInitialize(g_EglDisplay, 0, 0) != EGL_TRUE)
                __android_log_print(ANDROID_LOG_ERROR, g_LogTag, "%s",
                                    "eglInitialize() returned with an error");

            EGLint num_configs = 0;
            if (eglChooseConfig(g_EglDisplay, attribs1, nullptr, 0, &num_configs) != EGL_TRUE)
                __android_log_print(ANDROID_LOG_ERROR, g_LogTag, "%s",
                                    "eglChooseConfig() returned with an error");
            if (num_configs == 0)
                __android_log_print(ANDROID_LOG_ERROR, g_LogTag, "%s",
                                    "eglChooseConfig() returned 0 matching config");

            EGLConfig egl_config;
            eglChooseConfig(g_EglDisplay, attribs1, &egl_config, 1, &num_configs);
            EGLint egl_format;
            eglGetConfigAttrib(g_EglDisplay, egl_config, EGL_NATIVE_VISUAL_ID, &egl_format);
            ANativeWindow_setBuffersGeometry(window, 0, 0, egl_format);

            const EGLint egl_context_attributes[] = {EGL_CONTEXT_CLIENT_VERSION, 3, EGL_NONE};
            g_EglContext = eglCreateContext(g_EglDisplay, egl_config, EGL_NO_CONTEXT,
                                            egl_context_attributes);

            if (g_EglContext == EGL_NO_CONTEXT)
                __android_log_print(ANDROID_LOG_ERROR, g_LogTag, "%s",
                                    "eglCreateContext() returned EGL_NO_CONTEXT");

            g_EglSurface = eglCreateWindowSurface(g_EglDisplay, egl_config, window, NULL);
            eglMakeCurrent(g_EglDisplay, g_EglSurface, g_EglSurface, g_EglContext);
        }
        IMGUI_CHECKVERSION();
        ImGui::CreateContext();
        ImGuiIO &io = ImGui::GetIO();
        ImGui::StyleColorsClassic();
        ImGui_ImplAndroid_Init(window);
        ImGui_ImplOpenGL3_Init("#version 300 es");
        ImFont *font = io.Fonts->AddFontFromFileTTF(
                "/data/data/com.Skillz.imGui/files/fonts/DroidSansFallback.ttf", 25.0f, NULL,
        io.Fonts->GetGlyphRangesDefault());
        IM_ASSERT(font != NULL);
        ImGui::GetStyle().ScaleAllSizes(3.0f);
        g_Initialized = true;
    }
    InitTexture();
    ImGuiIO &io = ImGui::GetIO();
    ImGui_ImplOpenGL3_NewFrame();
    glViewport(0, 0, (int) io.DisplaySize.x, (int) io.DisplaySize.y);
    glClearColor(0.0f, 0.0f, 0.0f, 0.0f);
    GetIni();
    while (true) {
        ImGui_ImplAndroid_NewFrame();
        ImGui::NewFrame();
        InitMenu();
        RenderData();
        ImGui::Render();
        glClear(GL_COLOR_BUFFER_BIT);
        ImGui_ImplOpenGL3_RenderDrawData(ImGui::GetDrawData());
        eglSwapBuffers(g_EglDisplay, g_EglSurface);
    }
}



void shutdown() {
    if (!g_Initialized)
        return;

    // Cleanup
    ImGui_ImplOpenGL3_Shutdown();
    ImGui_ImplAndroid_Shutdown();
    ImGui::DestroyContext();

    if (g_EglDisplay != EGL_NO_DISPLAY) {
        eglMakeCurrent(g_EglDisplay, EGL_NO_SURFACE, EGL_NO_SURFACE, EGL_NO_CONTEXT);

        if (g_EglContext != EGL_NO_CONTEXT)
            eglDestroyContext(g_EglDisplay, g_EglContext);

        if (g_EglSurface != EGL_NO_SURFACE)
            eglDestroySurface(g_EglDisplay, g_EglSurface);

        eglTerminate(g_EglDisplay);
    }
    g_EglDisplay = EGL_NO_DISPLAY;
    g_EglContext = EGL_NO_CONTEXT;
    g_EglSurface = EGL_NO_SURFACE;
    ANativeWindow_release(window);

    g_Initialized = false;
}

int32_t handleInputEvent(MyInputEvent inputEvent) {
    return ImGui_ImplAndroid_HandleInputEvent(inputEvent);
}
