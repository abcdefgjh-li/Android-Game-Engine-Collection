// 加密频道: https://t.me/A_Protect
// 破解频道: https://t.me/abcdefgjh666
// 加密QQ群: 1101741141
// 开源人: abcdefgjh

#include "ImGuiELGS.h"
#include "变量全局.h"
#include "Loader.h"
#include <random>
#include "main.h"
#include "Arabic.h"
#include "imgui_edited.hpp"
#include "My_Font/Font.h" //oppo
#include "My_Font/font_binary.hpp"
#include "My_Font/byte_array.h"
#include "struct.h"
#include <string>
#include <cstdlib>
#include <ctime>
#include <imgui.h>
#include <cmath>
#include <arpa/inet.h>
#include <codecvt>
#include <dirent.h>
#include <fcntl.h>
#include <iostream>
#include <locale>
#include <malloc.h>
#include <math.h>
#include <netdb.h>
#include <netinet/in.h>
#include <pthread.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <string>
#include <sys/socket.h>
#include <sys/stat.h>
#include <sys/types.h>
#include <thread>
#include <unistd.h>
#include <stdio.h>
#include <cstdlib>
#include <string>
#include <iostream>
#include <fstream>
#include <vector>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <dirent.h>
#include <unistd.h>
#include <vector>
#include <string>
#include <fstream>
#include "xm.h"

bool FileExists(const std::string& path) {
    std::ifstream file(path);
    return file.good();
}

std::string GetLoginMethod() {
    if (FileExists("/data/v.txt")) {
        return "微信登录";
    } else if (FileExists("/data/q.txt")) {
        return "QQ登录";
    } else {
        return "Telegram登录";
    }
}
void GenerateBaguazhangTexture(unsigned char* data, int size) {
    const float center = size / 2.0f;
    const float radius = center * 0.9f;
    
    for (int y = 0; y < size; y++) {
        for (int x = 0; x < size; x++) {
            int idx = (y * size + x) * 4;
            float dx = (x - center) / radius;
            float dy = (y - center) / radius;
            float dist = dx*dx + dy*dy;
            
            if (dist <= 1.0f) {
                float angle = atan2f(dy, dx);
                bool is_white = (angle > 0) ^ (dist < 0.25f);
                
                if ((fabsf(x - center*0.5f) < 3 && fabsf(y - center) < 3) || 
                    (fabsf(x - center*1.5f) < 3 && fabsf(y - center) < 3)) {
                    is_white = !is_white;
                }
                
                data[idx] = is_white ? 0xFF : 0x00;   // R
                data[idx+1] = is_white ? 0xFF : 0x00; // G
                data[idx+2] = is_white ? 0xFF : 0x00; // B
                data[idx+3] = 0xFF; // A
            } else {
                memset(data + idx, 0, 4);
            }
        }
    }
}
// 创建纹理
ImTextureID CreateBaguazhangTexture() {
    unsigned char dynamic_data[32*32*4];
    GenerateBaguazhangTexture(dynamic_data, 32); // 使用动态生成
    
    GLuint texture_id;
    glGenTextures(1, &texture_id);
    glBindTexture(GL_TEXTURE_2D, texture_id);
    
    glTexParameteri(GL_TEXTURE_2D, GL_TEXTURE_MIN_FILTER, GL_LINEAR);
    glTexParameteri(GL_TEXTURE_2D, GL_TEXTURE_MAG_FILTER, GL_LINEAR);
    glTexImage2D(GL_TEXTURE_2D, 0, GL_RGBA, 32, 32, 0, 
                GL_RGBA, GL_UNSIGNED_BYTE, dynamic_data);
    
    return (ImTextureID)(intptr_t)texture_id;
}

#define MAX_FILES 100
#define MAX_PATH_LEN 256

#define CREATE_COLOR(r, g, b, a) new float[4]{(float)r, (float)g, (float)b, (float)a};
const float clear_color_with_alpha[4] = { 0.f, 0.f, 0.f, 0.f };  // 完整的4个值

static float tab_switch_time = 0.0f;
static int prev_active_tab = -1;
static std::map<std::string, float> item_animations;
static float container_anim_progress[18] = {0};
static bool first_frame_after_switch = false;
std::string GetItemID(const char* label, const char* tooltip = "") {
    return std::string(label) + "##" + std::to_string(ImGui::GetID(label)) + tooltip;
}
static float progressValue = 0.5f;
// 动画项模板函数
template<typename Func>
void AnimatedItem(const char* label, const char* tooltip, float container_progress, Func&& content) {
    std::string id = GetItemID(label, tooltip);
    float item_progress = container_progress;
    
    if (item_animations.find(id) == item_animations.end()) {
        item_animations[id] = 0.0f;
    } else {
        float speed = first_frame_after_switch ? 5.0f : 3.0f;
        item_animations[id] = ImMin(item_animations[id] + ImGui::GetIO().DeltaTime * speed, container_progress);
        item_progress = item_animations[id];
    }
    
    float start_pos = -30.0f * (1.0f - item_progress);
    ImGui::SetCursorPosY(ImGui::GetCursorPosY() + start_pos);
    
    // 执行实际的内容函数
    content();
    
    // 添加间距
    ImGui::Spacing();
}

// 添加这个函数到你的代码中
float ImBezierEasing(float p1x, float p1y, float p2x, float p2y, float t) {
    // 简单的三次贝塞尔曲线计算
    float u = 1.0f - t;
    float tt = t * t;
    float uu = u * u;
    float uuu = uu * u;
    float ttt = tt * t;
    
    float res = uuu * 0.0f; // 起点 (0,0)
    res += 3 * uu * t * p1y;
    res += 3 * u * tt * p2y;
    res += ttt * 1.0f; // 终点 (1,1)
    
    return res;
}

float BezierEaseOut(float t) {
    return 1.0f - (1.0f - t) * (1.0f - t) * (1.0f - t);
}

std::string GetCurrentTime()
{
	using namespace std::chrono;
	auto now = system_clock::now();
	auto now_c = system_clock::to_time_t(now);
	struct tm now_tm;
	localtime_r(&now_c, &now_tm);
	char buffer[32];
	strftime(buffer, sizeof(buffer), "%Y-%m-%d %H:%M:%S", &now_tm);
	return std::string(buffer);
}

void ImGuiELGS::ImGuiInItialization() {
	IMGUI_CHECKVERSION();
    ImGui::CreateContext();
    ImGui::StyleColorsDark();
	InitializeFoundationConfiGuration();
    static float color[4] = { 0.110f, 0.565f, 0.953f, 1.f };
    static float colorB1[4] = { 1, 1, 1, 0.059f };
    static float colorB2[4] = { 1, 1, 1, 0.059f };
    static float colorB3[4] = { 1, 1, 1, 0.118f };
    ImGuiIO& io = ImGui::GetIO();
    io.IniFilename = NULL;
	ImGuiStyle & style = ImGui::GetStyle();
    ImGui::StyleColorsDark();

    ImGui_ImplAndroid_Init(native_window);
    ImGui_ImplOpenGL3_Init("#version 300 es");

    io.Fonts->AddFontFromMemoryTTF((void*)font_binary, sizeof(font_binary), 20.f);
    io.Fonts->AddFontFromMemoryTTF((void*)icons_binary, sizeof(icons_binary), 21.f);
    io.Fonts->AddFontFromMemoryTTF((void*)font_bold_binary, sizeof(font_bold_binary), 20.f);
    io.Fonts->AddFontFromMemoryTTF((void*)OPPOSans_H, OPPOSans_H_size, 22.0f, NULL, io.Fonts->GetGlyphRangesChineseFull());
  
    ImFontConfig font_config;
	font_config.PixelSnapH = false;
	font_config.OversampleH = 5;
	font_config.OversampleV = 5;
	font_config.RasterizerMultiply = 1.2f;

	static const ImWchar icons_ranges[] = {0xf000, 0xf3ff, 0};

	font_config.GlyphRanges = icons_ranges;
    ImFontConfig cfg;
	ImGui::GetIO().Fonts->AddFontFromMemoryCompressedTTF(Tahomabd_data, Tahomabd_size, 17.f, &cfg); 
    font::lexend_general_bold = io.Fonts->AddFontFromMemoryTTF(lexend_bold, sizeof(lexend_bold), 18.f, &cfg, io.Fonts->GetGlyphRangesCyrillic());
    font::lexend_bold = io.Fonts->AddFontFromMemoryTTF(lexend_regular, sizeof(lexend_regular), 17.f, &cfg, io.Fonts->GetGlyphRangesCyrillic());
    font::lexend_regular = io.Fonts->AddFontFromMemoryTTF(lexend_regular, sizeof(lexend_regular), 14.f, &cfg, io.Fonts->GetGlyphRangesCyrillic());
    font::icomoon = io.Fonts->AddFontFromMemoryTTF(icomoon, sizeof(icomoon), 20.f, &cfg, io.Fonts->GetGlyphRangesCyrillic());
    font::icomoon_widget = io.Fonts->AddFontFromMemoryTTF(icomoon_widget, sizeof(icomoon_widget), 15.f, &cfg, io.Fonts->GetGlyphRangesCyrillic());
    font::icomoon_widget2 = io.Fonts->AddFontFromMemoryTTF(icomoon, sizeof(icomoon), 16.f, &cfg, io.Fonts->GetGlyphRangesCyrillic());
    memset(&Config, 0, sizeof(sConfig));
	IM_ASSERT(ImGui::GetIO().Fonts != NULL);
	LoadFile("Zoe_deploy");
	
}
struct SCROLL_MSG
{
	float max, now;
} ScrollMsg;

void ImGuiELGS::ImGuiWindowMenu()
{
uintptr_t Controlle = GetPointer(ModulesBase[0], 0x11259798, 0x98, 0x88, 0x30, 0);
        uintptr_t SelfAddres = read<uintptr_t>(Controlle + 0x3150);
        int 我的手持 = read<int>(read<uintptr_t>(read<uintptr_t>(SelfAddres + 0x2EB0) + 0x668) + 0xBA0);
if (initializeaimi)
{
    static bool AimiDown = false;
    static ImVec2 AimiPos = {0, 0};
    
    if (ImGui::Begin("Aimi", &initializeaimi,  ImGuiWindowFlags_NoDecoration |  ImGuiWindowFlags_NoBackground | ImGuiWindowFlags_NoMove))
    {
        ImGui::SetCursorPos(ImVec2(0, 0));
        ImGui::InvisibleButton("##window_dragger", ImVec2(110, 110));

        if (ImGui::IsItemActive())
        {
            if (ImGui::IsMouseClicked(ImGuiMouseButton_Left))
            {
                AimiDown = true;
                AimiPos = ImGui::GetWindowPos();
            }

            if (ImGui::IsMouseDragging(ImGuiMouseButton_Left))
            {
                const ImVec2 delta = ImGui::GetMouseDragDelta();
                ImGui::SetWindowPos(AimiPos + delta);
            }
        }
        else if (AimiDown && ImGui::IsMouseReleased(ImGuiMouseButton_Left))
        {
            AimiDown = false;
            
            const ImVec2 new_pos = ImGui::GetWindowPos();
            const float dist_sq = ImLengthSqr(AimiPos - new_pos);
            if (dist_sq < 3.0f)
            {
                imguiswitch_information.intswitch[59] ^= 1;
            }
        }

        ImGui::SetCursorPos((ImGui::GetWindowSize() - ImVec2(100, 100)) * 0.5f);
        if (ImGui::ImageButton(
            imguiswitch_information.intswitch[59] ? noaimi_icon : yeaimi_icon,
            ImVec2{100, 100},
            ImVec2{0, 0}, 
            ImVec2{1, 1},
            0))
        {
            imguiswitch_information.intswitch[59] ^= 1;
        }
    }
    ImGui::End();
}

static float ScreenWidth = resolution_information.ScreenWidth;
static float ScreenHeight = resolution_information.ScreenHeiht;
static bool lastOrientationWasPortrait = ScreenHeight > ScreenWidth;
float targetWidth = 1480.0f;
float targetHeight = 910.0f;
bool currentOrientationIsPortrait = resolution_information.ScreenHeiht > resolution_information.ScreenWidth;
if (lastOrientationWasPortrait != currentOrientationIsPortrait) {
    ScreenWidth = resolution_information.ScreenWidth;
    ScreenHeight = resolution_information.ScreenHeiht;
    lastOrientationWasPortrait = currentOrientationIsPortrait;
}

float CenterWindowX = ScreenWidth / 2.0f;
float CenterWindowY = ScreenHeight / 2.0f;
float WindowX = CenterWindowX - targetWidth / 2.0f;
float WindowY = CenterWindowY - targetHeight / 2.0f;

static float animationScale = ImGuiWindowDisplay ? 1.0f : 0.0f;
static bool isAnimating = false;
static bool wasDisplayed = false;
static float animationProgress = 0.0f;

if (ImGuiWindowDisplay != wasDisplayed) {
    isAnimating = true;
    wasDisplayed = ImGuiWindowDisplay;
    animationProgress = 0.0f;
}

if (isAnimating) {
    float animationDuration = ImGuiWindowDisplay ? 0.5f : 0.4f;
    animationProgress += ImGui::GetIO().DeltaTime / animationDuration;
    float easedProgress = BezierEaseOut(std::min(animationProgress, 1.0f));    
    if (ImGuiWindowDisplay) {
        animationScale = easedProgress;
    } else {
        animationScale = 1.0f - easedProgress;
    }    
    if (animationProgress >= 1.0f) {
        isAnimating = false;
        animationScale = ImGuiWindowDisplay ? 1.0f : 0.0f;
    }
}

if (ImGuiWindowDisplay || isAnimating) {
    float animWidth = targetWidth * animationScale;
    float animHeight = targetHeight * animationScale;
    float animX = CenterWindowX - animWidth / 2.0f;
    float animY = CenterWindowY - animHeight / 2.0f;
    
    ImGui::SetNextWindowPos(ImVec2(animX, animY), ImGuiCond_Always);
    ImGui::SetNextWindowSize(ImVec2(animWidth, animHeight), ImGuiCond_Always);
}

ImGui::PushFont(ImGui::GetIO().Fonts->Fonts[3]);
static bool backgroundInitialized = false;
static GLuint backgroundTextureID = 0;
static bool hasBackground = false;

#include <iostream> // 用于 std::cout
#ifdef __ANDROID__
#include <android/log.h> // 用于 Android logcat 输出
#endif

if (!backgroundInitialized) {
    backgroundInitialized = true;
    std::string backgroundPath = "/storage/emulated/0/背景.png";
    
    FILE* file = fopen(backgroundPath.c_str(), "rb");
    if (file) {
        fclose(file);
        
        int width, height, channels;
        unsigned char* data = stbi_load(backgroundPath.c_str(), &width, &height, &channels, 4);
        if (data) {
            glGenTextures(1, &backgroundTextureID);
            glBindTexture(GL_TEXTURE_2D, backgroundTextureID);
            glTexParameteri(GL_TEXTURE_2D, GL_TEXTURE_MIN_FILTER, GL_LINEAR);
            glTexParameteri(GL_TEXTURE_2D, GL_TEXTURE_MAG_FILTER, GL_LINEAR);
            glTexParameteri(GL_TEXTURE_2D, GL_TEXTURE_WRAP_S, GL_CLAMP_TO_EDGE);
            glTexParameteri(GL_TEXTURE_2D, GL_TEXTURE_WRAP_T, GL_CLAMP_TO_EDGE);
            glTexImage2D(GL_TEXTURE_2D, 0, GL_RGBA, width, height, 0, GL_RGBA, GL_UNSIGNED_BYTE, data);
            
            stbi_image_free(data);
            hasBackground = true;

#ifdef __ANDROID__
            __android_log_print(ANDROID_LOG_INFO, "ImGui", "\033[1;32m成功获取背景图片 - 背景.png\033[0m");
#else
            std::cout << "\033[1;32m成功获取背景图片 - 背景.png\033[0m" << std::endl;
#endif
        }
    } else {
#ifdef __ANDROID__
        __android_log_print(ANDROID_LOG_WARN, "ImGui", "\033[1;34m未找到背景图片 - 背景.png\033[0m");
#else
        std::cout << "\033[1;34m未找到背景图片 - 背景.png\033[0m" << std::endl;
#endif
    }
}

if (ImGuiWindowDisplay || isAnimating) {
    if (!ImGuiWindowDisplay && animationScale <= 0.0f) {
    } else {
        ImGui::Begin("IMGUI!", &ImGuiWindowDisplay, ImGuiWindowFlags_NoDecoration | ImGuiWindowFlags_NoBackground | ImGuiWindowFlags_NoMove);
        {
            const auto& windowSize = ImGui::GetWindowSize();
            const ImVec2& windowPos = ImGui::GetWindowPos();
            const ImVec2& region = ImGui::GetContentRegionMax();
            const ImVec2& spacing = ImGui::GetStyle().ItemSpacing;
            const auto& pWindowDrawList = ImGui::GetWindowDrawList();
            ImDrawList* pDrawList = pWindowDrawList;
            
    static float deltaTime = ImGui::GetIO().DeltaTime * 3.0f;
    
    if (hasBackground && backgroundTextureID != 0) {
        pDrawList->AddImage(
            (void*)(intptr_t)backgroundTextureID,
            windowPos,
            ImVec2(windowPos.x + windowSize.x, windowPos.y + windowSize.y),
            ImVec2(0, 0),
            ImVec2(1, 1),
            IM_COL32(255, 255, 255, 255)
        );
    }
    
    static const int numParticles = 115;
    static ImVec2 particlePositions[numParticles];
    static ImVec2 particleVelocities[numParticles];
    static float particleSizes[numParticles];
    
    static bool initialized = false;

if (!initialized)
{
    for (int i = 0; i < numParticles; ++i)
    {
        particlePositions[i] = ImVec2(
            windowPos.x + windowSize.x * static_cast<float>(rand()) / RAND_MAX,
            windowPos.y - 10.0f);
        particleVelocities[i] = ImVec2(
            static_cast<float>((rand() % 40) - 20),
            static_cast<float>(rand() % 30 + 30));
        particleSizes[i] = 1.0f + static_cast<float>(rand() % 5);
    }
    initialized = true;
}

for (int i = 0; i < numParticles; ++i)
{
    particlePositions[i].x += particleVelocities[i].x * deltaTime;
    particlePositions[i].y += particleVelocities[i].y * deltaTime;
    
    if (particlePositions[i].y > windowPos.y + windowSize.y)
    {
        particlePositions[i].y = windowPos.y - 10.0f;
        particlePositions[i].x = windowPos.x + windowSize.x * static_cast<float>(rand()) / RAND_MAX;
        particleSizes[i] = 1.0f + static_cast<float>(rand() % 5);
    }
    
    if (particlePositions[i].x < windowPos.x)
        particlePositions[i].x = windowPos.x + windowSize.x;
    else if (particlePositions[i].x > windowPos.x + windowSize.x)
        particlePositions[i].x = windowPos.x;
    pDrawList->AddCircleFilled(particlePositions[i], particleSizes[i], IM_COL32(255, 255, 255, 200));
}

    
    static bool marqueeEffect = true;
static float marqueeOffset = 0.0f;
const float borderThickness = 8.0f;

if (marqueeEffect) {
    marqueeOffset += 0.01f;
    if (marqueeOffset > 1.0f) marqueeOffset = 0.0f;
    
    // 使用时间函数生成动态颜色
    float time = ImGui::GetTime();
    ImU32 borderColor1 = ImColor::HSV(fmodf(time * 0.2f, 1.0f), 1.0f, 1.0f);
    ImU32 borderColor2 = ImColor::HSV(fmodf(time * 0.2f + 0.25f, 1.0f), 1.0f, 1.0f);
    ImU32 borderColor3 = ImColor::HSV(fmodf(time * 0.2f + 0.5f, 1.0f), 1.0f, 1.0f);
    ImU32 borderColor4 = ImColor::HSV(fmodf(time * 0.2f + 0.75f, 1.0f), 1.0f, 1.0f);
    
    pDrawList->AddRectFilledMultiColor(
        windowPos,
        ImVec2(windowPos.x + windowSize.x, windowPos.y + borderThickness),
        borderColor1, borderColor2, borderColor2, borderColor1
    );
    
    pDrawList->AddRectFilledMultiColor(
        ImVec2(windowPos.x + windowSize.x - borderThickness, windowPos.y),
        ImVec2(windowPos.x + windowSize.x, windowPos.y + windowSize.y),
        borderColor2, borderColor3, borderColor3, borderColor2
    );
    
    pDrawList->AddRectFilledMultiColor(
        ImVec2(windowPos.x, windowPos.y + windowSize.y - borderThickness),
        ImVec2(windowPos.x + windowSize.x, windowPos.y + windowSize.y),
        borderColor3, borderColor4, borderColor4, borderColor3
    );
    
    pDrawList->AddRectFilledMultiColor(
        windowPos,
        ImVec2(windowPos.x + borderThickness, windowPos.y + windowSize.y),
        borderColor4, borderColor1, borderColor1, borderColor4
    );
} else {
    ImU32 borderColor = IM_COL32(0, 0, 0, 255);
    
    pDrawList->AddRectFilled(
        windowPos,
        ImVec2(windowPos.x + windowSize.x, windowPos.y + borderThickness),
        borderColor
    );
    
    pDrawList->AddRectFilled(
        ImVec2(windowPos.x + windowSize.x - borderThickness, windowPos.y),
        ImVec2(windowPos.x + windowSize.x, windowPos.y + windowSize.y),
        borderColor
    );
    
    pDrawList->AddRectFilled(
        ImVec2(windowPos.x, windowPos.y + windowSize.y - borderThickness),
        ImVec2(windowPos.x + windowSize.x, windowPos.y + windowSize.y),
        borderColor
    );
    
    pDrawList->AddRectFilled(
        windowPos,
        ImVec2(windowPos.x + borderThickness, windowPos.y + windowSize.y),
        borderColor
    );
}

for (int i = 0; i < numParticles; ++i) {
    pDrawList->AddCircleFilled(
        particlePositions[i],
        particleSizes[i],
        IM_COL32(255, 255, 255, 200)
    );
}
        
ImGui::GetBackgroundDrawList()->AddImageRounded(aLogo1, windowPos, windowPos + region, ImVec2(0, 0), ImVec2(1, 1), ImColor(255,255,255,255), c::background::rounding);
ImGui::GetBackgroundDrawList()->AddRect(windowPos, windowPos + region, ImGui::GetColorU32(c::background::stroke), c::background::rounding);
                 ImGui::BeginGroup();
                 std::vector<std::vector<std::string>> tab_columns = {
                 {"l", "a", "c", "b", "f", "o"},
                 {"主页", "绘制", "自瞄", "配置", "物资", "设置"},
                 {"程序主页", "蓝光绘制", "自动瞄准", "自瞄配置", "绘制显示", "设置与颜色"},
                 { "Invincible English", "Have you switched to the Aimbot tab? You're just crazy!", "Have you switched to the Visuals tab, do you want to get banned?", "You switched to the skins tab, why do you need self-deception??", "You switched over.. And yes, to hell with it, come up with a script yourself.", "You switched over.. And yes, to hell with it, come up with a script yourself." , "无用" , "无"}
                 };
                 for (int i = 0; i < tab_columns[0].size(); ++i) {
                 ImVec2 anniupos = ImGui::GetCursorPos();
                 ImGui::SetCursorPos(ImVec2(anniupos.x + 18.0f, anniupos.y + 10.0f));
                 if (edited::Tab(page == i, tab_columns[0][i].c_str(), tab_columns[1][i].c_str(), tab_columns[2][i].c_str(), ImVec2(160, 50))) {
                     page = i;
                     }
                 }
                 ImVec2 buttonSize(60, 30);
                 ImGui::SetCursorPosX(ImGui::GetWindowWidth() - buttonSize.x -  ImGui::GetStyle().WindowPadding.x - 910);
                 ImGui::SetCursorPosY(ImGui::GetWindowHeight() - buttonSize.y - ImGui::GetStyle().WindowPadding.y - 32);

                 ImVec4 color_start = ImVec4(1.0f, 0.0f, 0.0f, 1.0f);
                 ImVec4 color_end = ImVec4(0.0f, 0.0f, 1.0f, 1.0f);
                ImGui::EndGroup();
                tab_alpha = ImLerp(tab_alpha, (page == active_tab) ? 1.f : 0.f, 15.f * ImGui::GetIO().DeltaTime);
                if (tab_alpha < 0.01f && tab_add < 0.01f) active_tab = page;

                ImGui::SetCursorPos(ImVec2(200, 100 - (tab_alpha * 100)));


ImGui::PushStyleVar(ImGuiStyleVar_Alpha, tab_alpha * ImGui::GetStyle().Alpha);
{
    // 检测标签页切换
    if (prev_active_tab != active_tab) {
        tab_switch_time = ImGui::GetTime();
        prev_active_tab = active_tab;
        // 不清空item_animations，保留之前的动画状态
    }
    
    float time_since_switch = ImGui::GetTime() - tab_switch_time;
    const float animation_duration = 0.6f; // 动画总时长
    
    if (active_tab == 0) {
        
        edited::BeginChild("##Container865", ImVec2((c::background::size.x) / 2, c::background::size.y), NULL);
        {       
            ImGui::TextColored(ImColor(ImGui::GetColorU32(c::elements::text)), "Pointout");
            ImGui::Text("落痕-漏打公告");
            ImGui::BulletText("精品内部，寄存器漏打");
            ImGui::BulletText("本项目主打高端，用户反馈听取");
            ImGui::BulletText("多人直播测试，给用户最佳体验");
            ImGui::ItemSize({0.f, 7.f});
            ImGui::Text("落痕-漏打使用教程");
            ImGui::BulletText("1.必须刷入驱动");
            ImGui::BulletText("2.进入内核后在腾讯页读取数据");
            ImGui::BulletText("3.掩体初始化必须在腾讯Logo页读取");
            ImGui::BulletText("4.触摸位置必须放在屏幕右侧区域");
            ImGui::BulletText("5.使用破解版如果没效果活该");
            ImGui::ItemSize({0.f, 7.f});
            ImGui::Text("落痕-漏打答疑解惑");
            ImGui::BulletText("1.读取后没效果是什么问题？");
            ImGui::BulletText("答:使用非官方正版渠道包-破解版");
            ImGui::BulletText("2.使用正版包读取后也没效果为什么？");
            ImGui::BulletText("答:驱动是否使用正确，驱动识别.txt是否修改");
            ImGui::BulletText("3.为什么自瞄没效果？");
            ImGui::BulletText("答:可能是驱动问题也可能是ColorOS系统问题");
        }
        edited::EndChild();
        ImGui::SameLine(0, 0);
        
        edited::BeginChild("##Container771", ImVec2((c::background::size.x) / 2, c::background::size.y), NULL);
        {
            ImGui::TextColored(ImColor(ImGui::GetColorU32(c::elements::text)), "Settingset");
            static bool readGameData = false;
            ImVec2 buttonSize(600.0f, 60.0f);
            ImGui::Text("[ + ]   游戏数据获取部分");
            if (edited::checkboxP("初始化游戏数据", &readGameData, buttonSize))
            {
                if (readGameData) {
                    initializedraw = !initializedraw;
                    if (!initializedraw)
                    {
                        Pid = 0;
                        ModulesBase[0] = 0;
                    } else if (initializedraw)
                    {
                        if (strcmp(远程变量包名, "tencent.tmgp.pubgmhd") != 0) 
                        {
                            std::cerr << "[错误] 操你妈的破解我程序给你妈操死" << std::endl;
                            exit(EXIT_FAILURE);
                        }
                        const char *和平 = "tencent.tmgp.pubgmhd";
                        char 包名[256];
                        sprintf(包名, "%s%s", 远程变量, 和平);
                        GetPid((char *)包名);
                        ModulesBase[0] = GetModuleAddressOne("libUE4.so");
                        char *xgVipSecurityName = "libxgVipSecurity.so";
                        libTemp_address = GetModuleAddressOne(xgVipSecurityName);
                        if (ModulesBase[0] == 0)
                        {
                            ModulesBase[0] = GetModuleAddressTwo("libUE4.so");
                        }
                        if (libTemp_address == 0)
                        {
                            libTemp_address = GetModuleAddressTwo(xgVipSecurityName);
                        }
                    }
                }
            }
            static bool LouDe = false;
            if (edited::checkboxP("初始化掩体[腾讯页面]", &LouDe, buttonSize))
            {
                if (LouDe)
                {
                    imguiswitch_information.boolswitch[108] = true;
                    initGame_callpthread();
                }
            }
            static bool LUzhion = false;
            if (edited::checkboxP("开启屏幕录制", &LUzhion, buttonSize))
            {
                if (LUzhion)
                {
                    屏幕录制 = true;
                    停止录制 = false;
                }
            }
            static bool LUzhioff = false;
            if (edited::checkboxP("停止屏幕录制", &LUzhioff, buttonSize))
            {
                if (LUzhioff)
                {
                    屏幕录制 = false;
                    停止录制 = true;
                }
            }
            static bool TUIchu = false;
            if (edited::checkboxP("注销程序并退出", &TUIchu, buttonSize))
            {
                if (TUIchu)
                {
                    _exit(0);
                }
            }
            ImGui::ItemSize({0.f, 5.f});
	        ImGui::Text("注: 开启屏幕录制后不要先点击退出程序否则卡屏要点停止后再退出！");
            ImGui::Text("ImGuiPid: %d", Pid);
            ImGui::Text("模块头地址: %p",ModulesBase[0]);
            ImGui::Text("漏打地址: %p",libTemp_address);        
            ImGui::Text("寄存器地址: %p",infdata);        
            ImGui::TextColored(ImGui::GetStyle().Colors[ImGuiCol_Text], "设备分辨率: %dx%d", displayinformation.width, displayinformation.height);        
            ImGui::Text("ImGuiFrames: %0.2fFPS %0.2fms", ImGui::GetIO().Framerate, 1000.f / ImGui::GetIO().Framerate);
        }
        edited::EndChild();
   }
   else if (active_tab == 1) {
        container_anim_progress[0] = ImClamp(time_since_switch / animation_duration, 0.0f, 1.0f);
        container_anim_progress[0] = BezierEaseOut(container_anim_progress[0]);
        
        edited::BeginChild("##Container0", ImVec2((c::background::size.x) / 2, c::background::size.y), NULL);
        {
        
            ImGui::TextColored(ImColor(ImGui::GetColorU32(c::elements::text)), "Weapons");
            {
                std::string id = GetItemID("骨骼");
                float item_progress = container_anim_progress[0];
                if (item_animations.find(id) == item_animations.end()) {
                    item_animations[id] = 0.0f;
                } else {
                    item_animations[id] = ImMin(item_animations[id] + ImGui::GetIO().DeltaTime * 3.0f, container_anim_progress[0]);
                    item_progress = item_animations[id];
                }
                
                float start_pos = -30.0f * (1.0f - item_progress);
                ImGui::SetCursorPosY(ImGui::GetCursorPosY() + start_pos);
                if (edited::Checkbox("骨骼", "蓝光骨骼绘制增加骨骼点", &imguiswitch_information.boolswitch[0])) {
                    imguiswitch_information.intswitch[90] = 500;
                    SaveFile("Zoe_deploy");
                }
            }
            
            {
                std::string id = GetItemID("方框");
                float item_progress = container_anim_progress[0];
                if (item_animations.find(id) == item_animations.end()) {
                    item_animations[id] = 0.0f;
                } else {
                    item_animations[id] = ImMin(item_animations[id] + ImGui::GetIO().DeltaTime * 3.0f, container_anim_progress[0]);
                    item_progress = item_animations[id];
                }
                
                float start_pos = -30.0f * (1.0f - item_progress);
                ImGui::SetCursorPosY(ImGui::GetCursorPosY() + start_pos);
                if (edited::Checkbox("方框", "玩家身体上部方框绘制", &imguiswitch_information.boolswitch[1])) {
                    SaveFile("Zoe_deploy");
                }
            }
            
            {
                std::string id = GetItemID("射线");
                float item_progress = container_anim_progress[0];
                if (item_animations.find(id) == item_animations.end()) {
                    item_animations[id] = 0.0f;
                } else {
                    item_animations[id] = ImMin(item_animations[id] + ImGui::GetIO().DeltaTime * 3.0f, container_anim_progress[0]);
                    item_progress = item_animations[id];
                }
                
                float start_pos = -30.0f * (1.0f - item_progress);
                ImGui::SetCursorPosY(ImGui::GetCursorPosY() + start_pos);
                if (edited::Checkbox("射线", "绘制在玩家头顶的细射线", &imguiswitch_information.boolswitch[2])) {
                    SaveFile("Zoe_deploy");
                }
            }
            
            {
                std::string id = GetItemID("血条");
                float item_progress = container_anim_progress[0];
                if (item_animations.find(id) == item_animations.end()) {
                    item_animations[id] = 0.0f;
                } else {
                    item_animations[id] = ImMin(item_animations[id] + ImGui::GetIO().DeltaTime * 3.0f, container_anim_progress[0]);
                    item_progress = item_animations[id];
                }
                
                float start_pos = -30.0f * (1.0f - item_progress);
                ImGui::SetCursorPosY(ImGui::GetCursorPosY() + start_pos);
                if (edited::Checkbox("血条", "玩家血条血量实时绘图", &imguiswitch_information.boolswitch[6])) {
                    SaveFile("Zoe_deploy");
                }
            }
            
            {
                std::string id = GetItemID("距离");
                float item_progress = container_anim_progress[0];
                if (item_animations.find(id) == item_animations.end()) {
                    item_animations[id] = 0.0f;
                } else {
                    item_animations[id] = ImMin(item_animations[id] + ImGui::GetIO().DeltaTime * 3.0f, container_anim_progress[0]);
                    item_progress = item_animations[id];
                }
                
                float start_pos = -30.0f * (1.0f - item_progress);
                ImGui::SetCursorPosY(ImGui::GetCursorPosY() + start_pos);
                if (edited::Checkbox("距离", "敌人距离玩家的距离米数", &imguiswitch_information.boolswitch[7])) {
                    SaveFile("Zoe_deploy");
                }
            }
            
            {
                std::string id = GetItemID("名称");
                float item_progress = container_anim_progress[0];
                if (item_animations.find(id) == item_animations.end()) {
                    item_animations[id] = 0.0f;
                } else {
                    item_animations[id] = ImMin(item_animations[id] + ImGui::GetIO().DeltaTime * 3.0f, container_anim_progress[0]);
                    item_progress = item_animations[id];
                }
                
                float start_pos = -30.0f * (1.0f - item_progress);
                ImGui::SetCursorPosY(ImGui::GetCursorPosY() + start_pos);
                if (edited::Checkbox("名称", "敌方头顶的名称文本显示", &imguiswitch_information.boolswitch[8])) {
                    SaveFile("Zoe_deploy");
                }
            }
            
            {
                std::string id = GetItemID("手持");
                float item_progress = container_anim_progress[0];
                if (item_animations.find(id) == item_animations.end()) {
                    item_animations[id] = 0.0f;
                } else {
                    item_animations[id] = ImMin(item_animations[id] + ImGui::GetIO().DeltaTime * 3.0f, container_anim_progress[0]);
                    item_progress = item_animations[id];
                }
                
                float start_pos = -30.0f * (1.0f - item_progress);
                ImGui::SetCursorPosY(ImGui::GetCursorPosY() + start_pos);
                if (edited::Checkbox("手持", "敌方当前手持的武器类型", &imguiswitch_information.boolswitch[9])) {
                    SaveFile("Zoe_deploy");
                }
            }
            AnimatedItem("人机过滤", "过滤人机的绘制效果", container_anim_progress[0], [&](){
            if (edited::Checkbox("人机过滤", "过滤人机的绘制效果", &imguiswitch_information.boolswitch[356])) {
                SaveFile("Zoe_deploy");
            }
        });
        AnimatedItem("淘汰盒子", "物资显示", container_anim_progress[0], [&](){
            if (edited::Checkbox("淘汰盒子", "物资显示", &imguiswitch_information.boolswitch[82])) {
                SaveFile("Zoe_deploy");
            }
        });
        }
        edited::EndChild();
        ImGui::SameLine(0, 0);
        
        container_anim_progress[1] = ImClamp((time_since_switch - 0.1f) / animation_duration, 0.0f, 1.0f);
        container_anim_progress[1] = BezierEaseOut(container_anim_progress[1]);
        
        edited::BeginChild("##Container1", ImVec2((c::background::size.x) / 2, c::background::size.y), NULL);
        {
            
            ImGui::TextColored(ImColor(ImGui::GetColorU32(c::elements::text)), "Selection");
            
            {
                std::string id = GetItemID("漏手模式");
                float item_progress = container_anim_progress[1];
                if (item_animations.find(id) == item_animations.end()) {
                    item_animations[id] = 0.0f;
                } else {
                    item_animations[id] = ImMin(item_animations[id] + ImGui::GetIO().DeltaTime * 3.0f, container_anim_progress[1]);
                    item_progress = item_animations[id];
                }
                
                float start_pos = -30.0f * (1.0f - item_progress);
                ImGui::SetCursorPosY(ImGui::GetCursorPosY() + start_pos);
                static bool auv;
                if (edited::Checkbox("漏手模式", "开启后不显示任何绘制只有自瞄效果", &auv)) {
                    if (auv == true)
                    {
                        imguiswitch_information.intswitch[58] = 1;
                       	imguiswitch_information.boolswitch[2] = false;
                       	imguiswitch_information.boolswitch[0] = false;
                        imguiswitch_information.boolswitch[1] = true;
                       	imguiswitch_information.boolswitch[3] = false;
                      	imguiswitch_information.boolswitch[4] = false;
                  		imguiswitch_information.boolswitch[5] = false;
                       	imguiswitch_information.boolswitch[6] = false;
                     	imguiswitch_information.boolswitch[7] = false;
                       	imguiswitch_information.boolswitch[8] = false;
                       	imguiswitch_information.boolswitch[9] = false;
                       	imguiswitch_information.boolswitch[12] = false;
                   		imguiswitch_information.boolswitch[11] = false;
                   		imguiswitch_information.boolswitch[14] = false;
                   		imguiswitch_information.boolswitch[82] = false;
                       	imguiswitch_information.boolswitch[71] = false;
                      	imguiswitch_information.boolswitch[62] = false;
                     	imguiswitch_information.boolswitch[67] = false;
                       	imguiswitch_information.boolswitch[76] = false;
                     	imguiswitch_information.boolswitch[93] = false;
                       	imguiswitch_information.boolswitch[73] = false;
                    	imguiswitch_information.boolswitch[84] = false;
                       	imguiswitch_information.boolswitch[78] = false;
                      	imguiswitch_information.boolswitch[52] = false;
                       	imguiswitch_information.boolswitch[50] = false;
                        imguiswitch_information.boolswitch[51] = false;
                       	imguiswitch_information.boolswitch[85] = false;
                    } else if (auv == false)
                    {
                        imguiswitch_information.intswitch[58] = 0;
                        imguiswitch_information.boolswitch[93] = true;
                    }
                }
            }
            
            {
                std::string id = GetItemID("绘制帧率");
                float item_progress = container_anim_progress[1];
                if (item_animations.find(id) == item_animations.end()) {
                    item_animations[id] = 0.0f;
                } else {
                    item_animations[id] = ImMin(item_animations[id] + ImGui::GetIO().DeltaTime * 3.0f, container_anim_progress[1]);
                    item_progress = item_animations[id];
                }
                
                float start_pos = -30.0f * (1.0f - item_progress);
                ImGui::SetCursorPosY(ImGui::GetCursorPosY() + start_pos);
                if (edited::SliderInt("绘制帧率", "游戏绘制帧率请保持与游戏内相同", &OneTimeFrame, 30, 165)) {
                    SaveFile("Zoe_deploy");
                }
            }
            
            {
                std::string id = GetItemID("屏幕采样率");
                float item_progress = container_anim_progress[1];
                if (item_animations.find(id) == item_animations.end()) {
                    item_animations[id] = 0.0f;
                } else {
                    item_animations[id] = ImMin(item_animations[id] + ImGui::GetIO().DeltaTime * 3.0f, container_anim_progress[1]);
                    item_progress = item_animations[id];
                }
                
                float start_pos = -30.0f * (1.0f - item_progress);
                ImGui::SetCursorPosY(ImGui::GetCursorPosY() + start_pos);
                if (edited::SliderFloat("屏幕采样率", "屏幕陀螺仪采样率", &touch_information.floatswitch[0], 100, 2000, "%.1f")) {
                    SaveFile("Zoe_deploy");
                }
            }
            
            {
                std::string id = GetItemID("背敌");
                float item_progress = container_anim_progress[1];
                if (item_animations.find(id) == item_animations.end()) {
                    item_animations[id] = 0.0f;
                } else {
                    item_animations[id] = ImMin(item_animations[id] + ImGui::GetIO().DeltaTime * 3.0f, container_anim_progress[1]);
                    item_progress = item_animations[id];
                }
                
                float start_pos = -30.0f * (1.0f - item_progress);
                ImGui::SetCursorPosY(ImGui::GetCursorPosY() + start_pos);
                if (edited::Checkbox("背敌", "敌方如果在背后则预警", &imguiswitch_information.boolswitch[4])) {
                    SaveFile("Zoe_deploy");
                }
            }
            
            {
                std::string id = GetItemID("雷达");
                float item_progress = container_anim_progress[1];
                if (item_animations.find(id) == item_animations.end()) {
                    item_animations[id] = 0.0f;
                } else {
                    item_animations[id] = ImMin(item_animations[id] + ImGui::GetIO().DeltaTime * 3.0f, container_anim_progress[1]);
                    item_progress = item_animations[id];
                }
                
                float start_pos = -30.0f * (1.0f - item_progress);
                ImGui::SetCursorPosY(ImGui::GetCursorPosY() + start_pos);
                if (edited::Checkbox("雷达", "屏幕雷达显示百米之内的敌人位置", &imguiswitch_information.boolswitch[3])) {
                    SaveFile("Zoe_deploy");
                }
            }
            
            {
                std::string id = GetItemID("观透");
                float item_progress = container_anim_progress[1];
                if (item_animations.find(id) == item_animations.end()) {
                    item_animations[id] = 0.0f;
                } else {
                    item_animations[id] = ImMin(item_animations[id] + ImGui::GetIO().DeltaTime * 3.0f, container_anim_progress[1]);
                    item_progress = item_animations[id];
                }
                
                float start_pos = -30.0f * (1.0f - item_progress);
                ImGui::SetCursorPosY(ImGui::GetCursorPosY() + start_pos);
                if (edited::Checkbox("观透", "使用户在观战状态下能够显示敌人", &观透)) {
                    SaveFile("Zoe_deploy");
                }
            }
            
            {
                std::string id = GetItemID("手雷预警");
                float item_progress = container_anim_progress[1];
                if (item_animations.find(id) == item_animations.end()) {
                    item_animations[id] = 0.0f;
                } else {
                    item_animations[id] = ImMin(item_animations[id] + ImGui::GetIO().DeltaTime * 3.0f, container_anim_progress[1]);
                    item_progress = item_animations[id];
                }
                
                float start_pos = -30.0f * (1.0f - item_progress);
                ImGui::SetCursorPosY(ImGui::GetCursorPosY() + start_pos);
                if (edited::Checkbox("手雷预警", "预警手雷爆炸范围与倒计时", &imguiswitch_information.boolswitch[14])) {
                    SaveFile("Zoe_deploy");
                }
            }
            
            {
                std::string id = GetItemID("手雷轨迹");
                float item_progress = container_anim_progress[1];
                if (item_animations.find(id) == item_animations.end()) {
                    item_animations[id] = 0.0f;
                } else {
                    item_animations[id] = ImMin(item_animations[id] + ImGui::GetIO().DeltaTime * 3.0f, container_anim_progress[1]);
                    item_progress = item_animations[id];
                }
                
                float start_pos = -30.0f * (1.0f - item_progress);
                ImGui::SetCursorPosY(ImGui::GetCursorPosY() + start_pos);
                if (edited::Checkbox("手雷轨迹", "手雷投掷出去后经过的位置", &imguiswitch_information.boolswitch[15])) {
                    SaveFile("Zoe_deploy");
                }
            }
            
            {
                std::string id = GetItemID("载具绘制");
                float item_progress = container_anim_progress[1];
                if (item_animations.find(id) == item_animations.end()) {
                    item_animations[id] = 0.0f;
                } else {
                    item_animations[id] = ImMin(item_animations[id] + ImGui::GetIO().DeltaTime * 3.0f, container_anim_progress[1]);
                    item_progress = item_animations[id];
                }
                
                float start_pos = -30.0f * (1.0f - item_progress);
                ImGui::SetCursorPosY(ImGui::GetCursorPosY() + start_pos);
                if (edited::Checkbox("绘制载具", "绘制百米内的载具位置与血条", &imguiswitch_information.boolswitch[11])) {
                    if (imguiswitch_information.boolswitch[11]) {
                        imguiswitch_information.boolswitch[12] = true;
                        imguiswitch_information.boolswitch[13] = true;
                    } else {
                        imguiswitch_information.boolswitch[12] = false;
                        imguiswitch_information.boolswitch[13] = false;
                    }
                    SaveFile("Zoe_deploy");
                }
            }
        }
        edited::EndChild();
    }
    else if (active_tab == 2) {
    // 左侧容器动画
    container_anim_progress[2] = ImClamp(time_since_switch / animation_duration, 0.0f, 1.0f);
    container_anim_progress[2] = BezierEaseOut(container_anim_progress[2]);
    
    edited::BeginChild("##Container2", ImVec2((c::background::size.x) / 2, c::background::size.y), NULL);
    {
    
        ImGui::TextColored(ImColor(ImGui::GetColorU32(c::elements::text)), "SelfAiming");
        
        AnimatedItem("触摸自瞄", "通过模拟用户的虚拟设备轨迹进行瞄准", container_anim_progress[2], [&](){
            if (edited::Checkbox("触摸自瞄", "通过模拟用户的虚拟设备轨迹进行瞄准", &initializeaimi)) {
                imguiswitch_information.boolswitch[38] = true;
                if (imguiswitch_information.boolswitch[38])
	            {
					imguiswitch_information.floatswitch2[0] = touch_information.floatswitch[1];
				   	imguiswitch_information.floatswitch2[1] = touch_information.floatswitch[2];
					imguiswitch_information.floatswitch2[2] = imguiswitch_information.floatswitch[53];
					imguiswitch_information.floatswitch2[3] = imguiswitch_information.floatswitch[54];
					imguiswitch_information.floatswitch2[5] = touch_information.floatswitch[3];
					imguiswitch_information.floatswitch2[6] = imguiswitch_information.floatswitch[55];									
				}
				else
				{
					touch_information.floatswitch[1] = imguiswitch_information.floatswitch2[0];
					touch_information.floatswitch[2] = imguiswitch_information.floatswitch2[1];
					imguiswitch_information.floatswitch[53] = imguiswitch_information.floatswitch2[2];
			    	imguiswitch_information.floatswitch[54] = imguiswitch_information.floatswitch2[3];
					touch_information.floatswitch[3] = imguiswitch_information.floatswitch2[5];
					imguiswitch_information.floatswitch[55] = imguiswitch_information.floatswitch2[6];
		    	}
                SaveFile("Zoe_deploy");
            }
        });
        // 自瞄圆圈控件
        AnimatedItem("自瞄圆圈", "瞄准圆圈内最接近中心点的目标自瞄", container_anim_progress[2], [&](){
            if (edited::Checkbox("自瞄圆圈", "瞄准圆圈内最接近中心点的目标自瞄", &imguiswitch_information.boolswitch[51])) {
                SaveFile("Zoe_deploy");
            }
        });
        
        // 喷子自瞄控件
        AnimatedItem("喷子自瞄", "喷子在设定的距离内进行腰射自瞄", container_anim_progress[2], [&](){
            if (edited::Checkbox("喷子自瞄", "喷子在设定的距离内进行腰射自瞄", &imguiswitch_information.boolswitch[16])) {
                SaveFile("Zoe_deploy");
            }
        });
        
        // 狙击自瞄控件
        AnimatedItem("狙击自瞄", "使狙击枪在开镜状态下进行瞄准", container_anim_progress[2], [&](){
            if (edited::Checkbox("狙击自瞄", "使狙击枪在开镜状态下进行瞄准", &imguiswitch_information.boolswitch[19])) {
                if (imguiswitch_information.boolswitch[19]) {
                    imguiswitch_information.boolswitch[18] = true;
                    imguiswitch_information.boolswitch[20] = true;
                } else {
                    imguiswitch_information.boolswitch[18] = false;
                    imguiswitch_information.boolswitch[20] = false;
                }
                SaveFile("Zoe_deploy");
            }
        });
        
        // 掉血自瞄控件
        AnimatedItem("掉血自瞄", "用户如果正在掉血则启用自瞄", container_anim_progress[2], [&](){
            if (edited::Checkbox("掉血自瞄", "用户如果正在掉血则启用自瞄", &imguiswitch_information.boolswitch[37])) {
                SaveFile("Zoe_deploy");
            }
        });
        
        // 框内自瞄控件
        AnimatedItem("框内自瞄", "目标如果在方框内则自瞄", container_anim_progress[2], [&](){
            if (edited::Checkbox("框内自瞄", "目标如果在方框内则自瞄", &imguiswitch_information.boolswitch[39])) {
                SaveFile("Zoe_deploy");
            }
        });
        AnimatedItem("烟雾不瞄", "目标在烟雾内不进行自瞄操作", container_anim_progress[2], [&](){
            if (edited::Checkbox("烟雾不瞄", "目标在烟雾内不进行自瞄操作", &imguiswitch_information.boolswitch[36])) {
                SaveFile("Zoe_deploy");
            }
        });
        AnimatedItem("目标射线", "瞄准敌方目标绘制一条射线", container_anim_progress[2], [&](){
            if (edited::Checkbox("目标射线", "瞄准敌方目标绘制一条射线", &imguiswitch_information.boolswitch[52])) {
                SaveFile("Zoe_deploy");
            }
        });
    }
    edited::EndChild();

    // 右侧容器动画
    ImGui::SameLine(0, 0);
    container_anim_progress[3] = ImClamp((time_since_switch - 0.1f) / animation_duration, 0.0f, 1.0f);
    container_anim_progress[3] = BezierEaseOut(container_anim_progress[3]);
    
    edited::BeginChild("##Container3", ImVec2((c::background::size.x) / 2, c::background::size.y), NULL);
    {
    
        ImGui::TextColored(ImColor(ImGui::GetColorU32(c::elements::text)), "AimingAdjustment");
        
        AnimatedItem("触摸位置", "触摸自瞄的区域位置调试", container_anim_progress[3], [&](){
            if (edited::Checkbox("触摸位置", "触摸自瞄的区域位置调试", &imguiswitch_information.boolswitch[50])) {
                SaveFile("Zoe_deploy");
            }
        });
        AnimatedItem("雷达缩放", "雷达显示敌人的缩放程度", container_anim_progress[3], [&](){
            if (edited::SliderFloat("雷达缩放", "雷达显示敌人的缩放程度", &imguiswitch_information.floatswitch[42], 0.f, 500.f, "%.2f")) {
                SaveFile("Zoe_deploy");
            }
        });
        
        // 雷达大小控件
        AnimatedItem("雷达大小", "雷达的窗口大小调试", container_anim_progress[3], [&](){
            if (edited::SliderFloat("雷达大小", "雷达的窗口大小调试", &imguiswitch_information.floatswitch[43], 100.f, 300.f, "%.2f")) {
                SaveFile("Zoe_deploy");
            }
        });
        
        // 雷达左右控件
        AnimatedItem("雷达左右", "雷达的显示位置的左右移动", container_anim_progress[3], [&](){
            if (edited::SliderFloat("雷达左右", "雷达的显示位置的左右移动", &imguiswitch_information.floatswitch[40], -1000.f, 1000.f, "%.2f")) {
                SaveFile("Zoe_deploy");
            }
        });
        
        // 雷达上下控件
        AnimatedItem("雷达上下", "雷达显示的位置的上下移动", container_anim_progress[3], [&](){
            if (edited::SliderFloat("雷达上下", "雷达显示的位置的上下移动", &imguiswitch_information.floatswitch[41], -1000.f, 1000.f, "%.2f")) {
                SaveFile("Zoe_deploy");
            }
        });
        AnimatedItem("触摸左右", "触摸的区域位置的左右移动", container_anim_progress[3], [&](){
            if (edited::SliderFloat("触摸左右", "触摸的区域位置的左右移动", &touch_information.TouchPoints.y, 0.f, 1.f, "%.2f")) {
                touch_information.TouchOrientationControl = true;
                SaveFile("Zoe_deploy");
            }
        });
        
        // 触摸上下控件
        AnimatedItem("触摸上下", "触摸的区域位置的上下移动", container_anim_progress[3], [&](){
            if (edited::SliderFloat("触摸上下", "触摸的区域位置的上下移动", &touch_information.TouchPoints.x, 0.f, 1.f, "%.2f")) {
                touch_information.TouchOrientationControl = true;
                SaveFile("Zoe_deploy");
            }
        });
        ImGui::Text("手持武器后打开本页面有独立压枪与预判");
         if (我的手持 == 101004){
            if (edited::SliderFloat("M416 -反", "自瞄压枪力度调整.", &imguiswitch_information.floatswitch[92], 0.01f, 0.3f, "%.2f")) {
                SaveFile("Zoe_deploy");
            }
            if (edited::SliderFloat("M416", "自瞄预判系数", &imguiswitch_information.floatswitch[59], 0.01f, 0.3f, "%.2f")) {
                SaveFile("Zoe_deploy");
            }
            } else if (我的手持 == 101003) {
            if (edited::SliderFloat("SCAR-L -反", "自瞄压枪力度调整.", &imguiswitch_information.floatswitch[93], 0.01f, 0.3f, "%.2f")) {
                SaveFile("Zoe_deploy");
            }
            if (edited::SliderFloat("SCAR-L", "自瞄预判系数", &imguiswitch_information.floatswitch[60], 0.01f, 0.3f, "%.2f")) {
                SaveFile("Zoe_deploy");
            }
            } else if (我的手持 == 101006) {
            if (edited::SliderFloat("AUG", "自瞄预判系数", &imguiswitch_information.floatswitch[61], 0.01f, 0.3f, "%.2f")) {
                SaveFile("Zoe_deploy");
            }
            if (edited::SliderFloat("AUG -反", "自瞄压枪力度调整.", &imguiswitch_information.floatswitch[94], 0.01f, 0.3f, "%.2f")) {
                SaveFile("Zoe_deploy");
            }
            } else if (我的手持 == 101001) {
            if (edited::SliderFloat("AKM", "自瞄压枪力度调整.", &imguiswitch_information.floatswitch[95], 0.00f, 0.3f, "%.2f")) {
                SaveFile("Zoe_deploy");
            }
            if (edited::SliderFloat("AK预判", "自瞄预判系数", &imguiswitch_information.floatswitch[62], 0.01f, 0.3f, "%.2f")) {
                SaveFile("Zoe_deploy");
            }
            }else if (我的手持 == 101008) {
            if (edited::SliderFloat("M762", "自瞄压枪力度调整.", &imguiswitch_information.floatswitch[96], 0.00f, 0.3f, "%.2f")) {
                SaveFile("Zoe_deploy");
            }
            if (edited::SliderFloat("M762预判", "自瞄预判系数", &imguiswitch_information.floatswitch[63], 0.01f, 0.3f, "%.2f")) {
                SaveFile("Zoe_deploy");
            }
            } else if (我的手持 == 101009) {
            if (edited::SliderFloat("MK14", "自瞄压枪力度调整.", &imguiswitch_information.floatswitch[97], 0.00f, 0.3f, "%.2f")) {
                SaveFile("Zoe_deploy");
            }
            if (edited::SliderFloat("MK14预判", "自瞄预判系数", &imguiswitch_information.floatswitch[64], 0.01f, 0.3f, "%.2f")) {
                SaveFile("Zoe_deploy");
            }
            } else if (我的手持 == 105002) {
            if (edited::SliderFloat("DP-28", "自瞄预判系数", &imguiswitch_information.floatswitch[65], 0.01f, 0.3f, "%.2f")) {
                SaveFile("Zoe_deploy");
            }
            } else if (我的手持 == 105001) {
            if (edited::SliderFloat("M249", "自瞄压枪力度调整.", &imguiswitch_information.floatswitch[99], 0.01f, 0.3f, "%.2f")) {
                SaveFile("Zoe_deploy");
            }
            if (edited::SliderFloat("M249预判", "自瞄预判系数", &imguiswitch_information.floatswitch[66], 0.01f, 0.3f, "%.2f")) {
                SaveFile("Zoe_deploy");
            }
            } else if (我的手持 == 101012) {
            if (edited::SliderFloat("HoneyJar", "自瞄压枪力度调整.", &imguiswitch_information.floatswitch[210], 0.00f, 0.3f, "%.2f")) {
                SaveFile("Zoe_deploy");
            }
            if (edited::SliderFloat("HoneyJar预判", "自瞄预判系数", &imguiswitch_information.floatswitch[68], 0.01f, 0.3f, "%.2f")) {
                SaveFile("Zoe_deploy");
            }
            } else if (我的手持 == 101005) {
            if (edited::SliderFloat("GROZA", "自瞄压枪力度调整.", &imguiswitch_information.floatswitch[211], 0.00f, 0.3f, "%.2f")) {
                SaveFile("Zoe_deploy");
            }
            if (edited::SliderFloat("GROZA预判", "自瞄预判系数", &imguiswitch_information.floatswitch[69], 0.01f, 0.3f, "%.2f")) {
                SaveFile("Zoe_deploy");
            }
            } else if (我的手持 == 102001) {
            if (edited::SliderFloat("UZI -反", "自瞄压枪力度调整.", &imguiswitch_information.floatswitch[212], 0.00f, 0.3f, "%.2f")) {
                SaveFile("Zoe_deploy");
            }
            if (edited::SliderFloat("UZI", "自瞄预判系数", &imguiswitch_information.floatswitch[74], 0.00f, 0.3f, "%.2f")) {
                SaveFile("Zoe_deploy");
            }
            } else if (我的手持 == 102003) {
            if (edited::SliderFloat("Vector -反", "自瞄压枪力度调整.", &imguiswitch_information.floatswitch[213], 0.00f, 0.3f, "%.2f")) {
                SaveFile("Zoe_deploy");
            }
            if (edited::SliderFloat("Vector", "自瞄预判系数", &imguiswitch_information.floatswitch[75], 0.01f, 0.3f, "%.2f")) {
                SaveFile("Zoe_deploy");
            }
            } else if (我的手持 == 102002) {
            if (edited::SliderFloat("UMP45 -反", "自瞄压枪力度调整.", &imguiswitch_information.floatswitch[214], 0.00f, 0.3f, "%.2f")) {
                SaveFile("Zoe_deploy");
            }
            if (edited::SliderFloat("UMP45", "自瞄预判系数", &imguiswitch_information.floatswitch[76], 0.00f, 0.3f, "%.2f")) {
                SaveFile("Zoe_deploy");
            }
            } else if (我的手持 == 102004) {
            if (edited::SliderFloat("Thomson -反", "自瞄压枪力度调整.", &imguiswitch_information.floatswitch[215], 0.00f, 0.3f, "%.2f")) {
                SaveFile("Zoe_deploy");
            }
            if (edited::SliderFloat("Thomson", "自瞄预判系数", &imguiswitch_information.floatswitch[77], 0.01f, 0.3f, "%.2f")) {
                SaveFile("Zoe_deploy");
            }
            } else if (我的手持 == 102105) {
            if (edited::SliderFloat("P90 -反", "自瞄压枪力度调整.", &imguiswitch_information.floatswitch[216], 0.00f, 0.3f, "%.2f")) {
                SaveFile("Zoe_deploy");
            }
            if (edited::SliderFloat("P90", "自瞄预判系数", &imguiswitch_information.floatswitch[78], 0.00f, 0.3f, "%.2f")) {
                SaveFile("Zoe_deploy");
            }
            } else if (我的手持 == 102005) {
            if (edited::SliderFloat("野牛 -反", "自瞄压枪力度调整.", &imguiswitch_information.floatswitch[57], 0.00f, 0.3f, "%.2f")) {
                SaveFile("Zoe_deploy");
            }
            if (edited::SliderFloat("野牛", "自瞄预判系数", &imguiswitch_information.floatswitch[79], 0.01f, 0.3f, "%.2f")) {
                SaveFile("Zoe_deploy");
            }
            } else if (我的手持 == 105012) {
            if (edited::SliderFloat("PKM -反", "自瞄压枪力度调整.", &imguiswitch_information.floatswitch[100], 0.00f, 0.3f, "%.2f")) {
                SaveFile("Zoe_deploy");
            }
            if (edited::SliderFloat("PKM", "自瞄预判系数", &imguiswitch_information.floatswitch[80], 0.00f, 0.3f, "%.2f")) {
                SaveFile("Zoe_deploy");
            }
            } else if (我的手持 == 105010) {
            if (edited::SliderFloat("MG3 - 反", "自瞄压枪力度调整", &imguiswitch_information.floatswitch[81], 0.01f, 0.3f, "%.2f")) {
                SaveFile("Zoe_deploy");
            }
            } else if (我的手持 == 105013) {
            if (edited::SliderFloat("MG36 - 反", "自瞄压枪力度调整", &imguiswitch_information.floatswitch[82], 0.00f, 0.3f, "%.2f")) {
                SaveFile("Zoe_deploy");
            }
            } else if (我的手持 == 101013) {
            if (edited::SliderFloat("FAMAS - 反", "自瞄压枪力度调整", &imguiswitch_information.floatswitch[83], 0.00f, 0.3f, "%.2f")) {
                SaveFile("Zoe_deploy");
            }
            } else if (我的手持 == 103014) {
            if (edited::SliderFloat("MK20 -反", "自瞄压枪力度调整.", &imguiswitch_information.floatswitch[90], 0.00f, 4.0f, "%.2f")) {
                SaveFile("Zoe_deploy");
            }
            } else if (我的手持 == 103013) {
            if (edited::SliderFloat("M417 -反", "自瞄压枪力度调整.", &imguiswitch_information.floatswitch[91], 0.00f, 3.0f, "%.2f")) {
                SaveFile("Zoe_deploy");
            }
            } else if (我的手持 == 103100) {
            if (edited::SliderFloat("MK12", "自瞄压枪力度调整.", &imguiswitch_information.floatswitch[86], 0.00f, 2.0f, "%.2f")) {
                SaveFile("Zoe_deploy");
            }
            } else if (我的手持 == 103004) {
            if (edited::SliderFloat("SKS", "自瞄压枪力度调整.", &imguiswitch_information.floatswitch[87], 0.00f, 2.0f, "%.2f")) {
                SaveFile("Zoe_deploy");
            }
            } else if (我的手持 == 103005) {
            if (edited::SliderFloat("VSS -反", "自瞄压枪力度调整.", &imguiswitch_information.floatswitch[88], 0.00f, 2.0f, "%.2f")) {
                SaveFile("Zoe_deploy");
            }
        }
    }
    edited::EndChild();
}
                    else if (active_tab == 3) {
    // 左侧容器动画
    container_anim_progress[4] = ImClamp(time_since_switch / animation_duration, 0.0f, 1.0f);
    container_anim_progress[4] = BezierEaseOut(container_anim_progress[4]);
    
    edited::BeginChild("##Container4", ImVec2((c::background::size.x) / 2, c::background::size.y), NULL);
    {
    
        ImGui::TextColored(ImColor(ImGui::GetColorU32(c::elements::text)), "Self-aiming");
        
        // 自瞄范围控件
        AnimatedItem("自瞄范围", "自瞄圆圈的大小与触发自瞄的范围", container_anim_progress[4], [&](){
  //          ImGui::TextColored(ImGui::GetStyle().Colors[ImGuiCol_Text], "自瞄范围");
            if (edited::SliderFloat("自瞄范围", "自瞄圆圈的大小与触发自瞄的范围", &imguiswitch_information.floatswitch[50], 10.f, 800.f, "%.2f")) {
                SaveFile("Zoe_deploy");
            }
        });
        
        // 自瞄预判控件
        AnimatedItem("自瞄预判", "自瞄预判敌人下一步移动的位置数值", container_anim_progress[4], [&](){
     //       ImGui::TextColored(ImGui::GetStyle().Colors[ImGuiCol_Text], "自瞄预判");
            if (edited::SliderFloat("自瞄预判", "自瞄预判敌人下一步移动的位置数值", &imguiswitch_information.floatswitch[52], 0.01f, 0.20f, "%.2f")) {
                SaveFile("Zoe_deploy");
            }
        });
        
        AnimatedItem("线性拉枪速度", "自瞄系统的总拉枪线性速度", container_anim_progress[4], [&](){
            if (edited::SliderFloat("线性拉枪速度", "自瞄系统的总拉枪线性速度", &touch_information.floatswitch[3], 0.01f, 1.00f, "%.2f")) {
                touch_information.TouchOrientationControl = true;
                SaveFile("Zoe_deploy");
            }
        });
        
        AnimatedItem("拉枪X轴速度", "拉枪X轴滑动灵敏度拉枪速度", container_anim_progress[4], [&](){
            if (edited::SliderFloat("拉枪X轴旋转", "拉枪X轴滑动灵敏度拉枪速度", &touch_information.floatswitch[1], 0.01f, 0.15f, "%.2f")) {
                SaveFile("Zoe_deploy");
            }
        });
        
        AnimatedItem("拉枪Y轴速度", "拉枪Y轴滑动灵敏度拉枪速度", container_anim_progress[4], [&](){
            if (edited::SliderFloat("拉枪Y轴旋转", "拉枪Y轴滑动灵敏度拉枪速度", &touch_information.floatswitch[2], 0.01f, 0.30f, "%.3f")) {
                SaveFile("Zoe_deploy");
            }
        });
        
        // 腰射自瞄距离控件
        AnimatedItem("腰射自瞄距离", "腰射瞄准的最大距离限度", container_anim_progress[4], [&](){
    //        ImGui::TextColored(ImGui::GetStyle().Colors[ImGuiCol_Text], "腰射自瞄距离");
            if (edited::SliderFloat("腰射自瞄距离", "腰射瞄准的最大距离限度", &imguiswitch_information.floatswitch[51], 0.f, 300.f, "%.2f")) {
                SaveFile("Zoe_deploy");
            }
        });
        
        // 开镜自瞄距离控件
        AnimatedItem("开镜自瞄距离", "开镜瞄准的最大距离限度", container_anim_progress[4], [&](){
         //   ImGui::TextColored(ImGui::GetStyle().Colors[ImGuiCol_Text], "开镜自瞄距离");
            if (edited::SliderFloat("开镜自瞄距离", "开镜瞄准的最大距离限度", &imguiswitch_information.floatswitch[56], 0.f, 600.f, "%.2f")) {
                SaveFile("Zoe_deploy");
            }
        });
        
        // 喷子自瞄距离控件
        AnimatedItem("喷子自瞄距离", "喷子腰射瞄准的最大距离限度", container_anim_progress[4], [&](){
          //  ImGui::TextColored(ImGui::GetStyle().Colors[ImGuiCol_Text], "喷子自瞄距离");
            if (edited::SliderFloat("喷子自瞄距离", "喷子腰射瞄准的最大距离限度", &imguiswitch_information.floatswitch[58], 1.f, 150.f, "%.2f")) {
                SaveFile("Zoe_deploy");
            }
        });
        AnimatedItem("轻型握把 -反", "自瞄压枪力度调整", container_anim_progress[4], [&](){
            if (edited::SliderFloat("轻型握把 -反", "自瞄压枪力度调整.", &imguiswitch_information.floatswitch[218], 0.00f, 3.f, "%.2f")) {
                SaveFile("Zoe_deploy");
            }
        });
        
        AnimatedItem("垂直握把 -反", "自瞄压枪力度调整", container_anim_progress[4], [&](){
            if (edited::SliderFloat("垂直握把 -反", "自瞄压枪力度调整.", &imguiswitch_information.floatswitch[84], 0.00f, 3.f, "%.2f")) {
                SaveFile("Zoe_deploy");
            }
        });
        
        AnimatedItem("直角握把 -反", "自瞄压枪力度调整", container_anim_progress[4], [&](){
            if (edited::SliderFloat("直角握把 -反", "自瞄压枪力度调整.", &imguiswitch_information.floatswitch[85], 0.00f, 3.f, "%.2f")) {
                SaveFile("Zoe_deploy");
            }
        });
    }
    edited::EndChild();

    // 右侧容器动画
    ImGui::SameLine(0, 0);
    container_anim_progress[5] = ImClamp((time_since_switch - 0.1f) / animation_duration, 0.0f, 1.0f);
    container_anim_progress[5] = BezierEaseOut(container_anim_progress[5]);
    
    edited::BeginChild("##Container5", ImVec2((c::background::size.x) / 2, c::background::size.y), NULL);
    {
    
        ImGui::TextColored(ImColor(ImGui::GetColorU32(c::elements::text)), "OtherConfig");
        
        // 站立压枪控件
        AnimatedItem("站立压枪", "人物站立下的自动压枪系数", container_anim_progress[5], [&](){
 //           ImGui::TextColored(ImGui::GetStyle().Colors[ImGuiCol_Text], "站立压枪");
            if (edited::SliderFloat("站立压枪", "人物站立下的自动压枪系数", &imguiswitch_information.floatswitch[53], 0.00f, 4.0f, "%.2f")) {
                SaveFile("Zoe_deploy");
            }
        });
        
        // 蹲下压枪控件
        AnimatedItem("蹲下压枪", "人物蹲下的自动压枪系数", container_anim_progress[5], [&](){
          //  ImGui::TextColored(ImGui::GetStyle().Colors[ImGuiCol_Text], "蹲下压枪");
            if (edited::SliderFloat("蹲下压枪", "人物蹲下的自动压枪系数", &imguiswitch_information.floatswitch[54], 0.00f, 3.0f, "%.2f")) {
                SaveFile("Zoe_deploy");
            }
        });
        
        // 趴下压枪控件
        AnimatedItem("趴下压枪", "人物趴下的自动压枪系数", container_anim_progress[5], [&](){
         //   ImGui::TextColored(ImGui::GetStyle().Colors[ImGuiCol_Text], "趴下压枪");
            if (edited::SliderFloat("趴下压枪", "人物趴下的自动压枪系数", &imguiswitch_information.floatswitch[55], 0.00f, 2.0f, "%.2f")) {
                SaveFile("Zoe_deploy");
            }
        });
        
        // 扫车预判控件
        AnimatedItem("扫车预判", "扫车状态下的预判程度系数", container_anim_progress[5], [&](){
         //   ImGui::TextColored(ImGui::GetStyle().Colors[ImGuiCol_Text], "扫车预判");
            if (edited::SliderFloat("扫车预判", "扫车状态下的预判程度系数", &imguiswitch_information.floatswitch[72], 0.f, 2.f, "%.3f")) {
                SaveFile("Zoe_deploy");
            }
        });
        AnimatedItem("霰弹枪压枪", "自瞄压枪力度调整", container_anim_progress[4], [&](){
            if (edited::SliderFloat("霰弹枪压枪", "自瞄压枪力度调整.", &imguiswitch_information.floatswitch[89], 0.00f, 10.f, "%.2f")) {
                SaveFile("Zoe_deploy");
            }
        });
        
        AnimatedItem("狙击枪压枪", "自瞄压枪力度调整", container_anim_progress[4], [&](){
            if (edited::SliderFloat("狙击枪压枪", "自瞄压枪力度调整.", &imguiswitch_information.floatswitch[109], -10.00f, 10.f, "%.2f")) {
                SaveFile("Zoe_deploy");
            }
        });
        
        AnimatedItem("拇指握把 -反", "自瞄压枪力度调整", container_anim_progress[4], [&](){
            if (edited::SliderFloat("拇指握把 -反", "自瞄压枪力度调整.", &imguiswitch_information.floatswitch[217], 0.00f, 3.f, "%.2f")) {
                SaveFile("Zoe_deploy");
            }
        });
        
        // 自瞄优先控件
        AnimatedItem("自瞄优先", "自瞄优先级敌人选择", container_anim_progress[5], [&](){
          //  ImGui::TextColored(ImGui::GetStyle().Colors[ImGuiCol_Text], "自瞄优先");
            const char* ensure_items[3]{ "视角", "距离", "暂未开发"};
            if (edited::Combo("自瞄优先", "自瞄优先级敌人选择", &imguiswitch_information.intswitch[53], ensure_items, IM_ARRAYSIZE(ensure_items), 3)) {
                SaveFile("Zoe_deploy");
            }
        });
        
        // 瞄准部位控件
        AnimatedItem("自瞄部位", "自动瞄准的部位选择", container_anim_progress[5], [&](){
         //   ImGui::TextColored(ImGui::GetStyle().Colors[ImGuiCol_Text], "瞄准部位");
            const char* ensuan[3]{ "头部", "胸部", "暂未开发"};
            if (edited::Combo("自瞄部位", "自动瞄准的部位选择", &imguiswitch_information.intswitch[51], ensuan, IM_ARRAYSIZE(ensuan), 3)) {
                SaveFile("Zoe_deploy");
            }
        });
        
        AnimatedItem("自瞄倒地", "是否自动锁定倒地敌人", container_anim_progress[5], [&](){
         //   ImGui::TextColored(ImGui::GetStyle().Colors[ImGuiCol_Text], "瞄准部位");
            const char* ensuan1[3]{ "瞄准", "不瞄", "暂未开发"};
            if (edited::Combo("自瞄倒地", "是否自动锁定倒地敌人", &imguiswitch_information.intswitch[52], ensuan1, IM_ARRAYSIZE(ensuan1), 3)) {
                SaveFile("Zoe_deploy");
            }
        });
        
        AnimatedItem("自瞄人机", "是否自动锁定机器人", container_anim_progress[5], [&](){
         //   ImGui::TextColored(ImGui::GetStyle().Colors[ImGuiCol_Text], "瞄准部位");
            const char* ensu1an[3]{ "锁定", "不锁", "暂未开发"};
            if (edited::Combo("自瞄人机", "是否自动锁定机器人", &imguiswitch_information.intswitch[54], ensu1an, IM_ARRAYSIZE(ensu1an), 3)) {
                SaveFile("Zoe_deploy");
            }
        });
    }
    edited::EndChild();
}
else if (active_tab == 4) {
    // 左侧容器动画 - Materials No.1
    container_anim_progress[12] = ImClamp(time_since_switch / animation_duration, 0.0f, 1.0f);
    container_anim_progress[12] = BezierEaseOut(container_anim_progress[12]);
    
    edited::BeginChild("##Container12", ImVec2((c::background::size.x) / 2, c::background::size.y), NULL);
    {
    
        AnimatedItem("Materials No.1", "", container_anim_progress[12], [&](){
            ImGui::TextColored(ImColor(ImGui::GetColorU32(c::elements::text)), "Materials No.1");
        });
        
        AnimatedItem("5.56 枪械", "物资显示", container_anim_progress[12], [&](){
  //          ImGui::TextColored(ImGui::GetStyle().Colors[ImGuiCol_Text], "5.56枪械");
            if (edited::Checkbox("5.56 枪械", "物资显示", &imguiswitch_information.boolswitch[61])) {
                SaveFile("Zoe_deploy");
            }
        });
        
        AnimatedItem("7.62 枪械", "物资显示", container_anim_progress[12], [&](){
   //         ImGui::TextColored(ImGui::GetStyle().Colors[ImGuiCol_Text], "7.62枪械");
            if (edited::Checkbox("7.62 枪械", "物资显示", &imguiswitch_information.boolswitch[60])) {
                SaveFile("Zoe_deploy");
            }
        });
        
        AnimatedItem("冲锋枪", "物资显示", container_anim_progress[12], [&](){
//            ImGui::TextColored(ImGui::GetStyle().Colors[ImGuiCol_Text], "冲锋枪");
            if (edited::Checkbox("冲锋枪", "物资显示", &imguiswitch_information.boolswitch[62])) {
                SaveFile("Zoe_deploy");
            }
        });
        
        AnimatedItem("霰弹枪", "物资显示", container_anim_progress[12], [&](){
 //           ImGui::TextColored(ImGui::GetStyle().Colors[ImGuiCol_Text], "霰弹枪");
            if (edited::Checkbox("霰弹枪", "物资显示", &imguiswitch_information.boolswitch[63])) {
                SaveFile("Zoe_deploy");
            }
        });
        
        AnimatedItem("5.56 子弹", "物资显示", container_anim_progress[12], [&](){
 //           ImGui::TextColored(ImGui::GetStyle().Colors[ImGuiCol_Text], "5.56弹药");
            if (edited::Checkbox("5.56 子弹", "物资显示", &imguiswitch_information.boolswitch[67])) {
                SaveFile("Zoe_deploy");
            }
        });
        
        AnimatedItem("7.62 子弹", "物资显示", container_anim_progress[12], [&](){
//            ImGui::TextColored(ImGui::GetStyle().Colors[ImGuiCol_Text], "7.62弹药");
            if (edited::Checkbox("7.62 子弹", "物资显示", &imguiswitch_information.boolswitch[64])) {
                SaveFile("Zoe_deploy");
            }
        });
        
        AnimatedItem(".45 子弹", "物资显示", container_anim_progress[12], [&](){
 //           ImGui::TextColored(ImGui::GetStyle().Colors[ImGuiCol_Text], ".45弹药");
            if (edited::Checkbox(".45 子弹", "物资显示", &imguiswitch_information.boolswitch[66])) {
                SaveFile("Zoe_deploy");
            }
        });
        
        AnimatedItem("12口径霰弹", "物资显示", container_anim_progress[12], [&](){
  //          ImGui::TextColored(ImGui::GetStyle().Colors[ImGuiCol_Text], "12口径");
            if (edited::Checkbox("12口径霰弹", "物资显示", &imguiswitch_information.boolswitch[65])) {
                SaveFile("Zoe_deploy");
            }
        });
        AnimatedItem("肾上腺素", "物资显示", container_anim_progress[13], [&](){
          //  ImGui::TextColored(ImGui::GetStyle().Colors[ImGuiCol_Text], "肾上腺素");
            if (edited::Checkbox("肾上腺素", "物资显示", &imguiswitch_information.boolswitch[77])) {
                SaveFile("Zoe_deploy");
            }
        });
        
        AnimatedItem("弹夹", "物资显示", container_anim_progress[13], [&](){
   //         ImGui::TextColored(ImGui::GetStyle().Colors[ImGuiCol_Text], "弹夹");
            if (edited::Checkbox("弹夹", "物资显示", &imguiswitch_information.boolswitch[68])) {
                SaveFile("Zoe_deploy");
            }
        });
        
        AnimatedItem("握把", "物资显示", container_anim_progress[13], [&](){
  //          ImGui::TextColored(ImGui::GetStyle().Colors[ImGuiCol_Text], "握把");
            if (edited::Checkbox("握把", "物资显示", &imguiswitch_information.boolswitch[69])) {
                SaveFile("Zoe_deploy");
            }
        });
        
        AnimatedItem("倍镜", "物资显示", container_anim_progress[13], [&](){
   //         ImGui::TextColored(ImGui::GetStyle().Colors[ImGuiCol_Text], "倍镜");
            if (edited::Checkbox("倍镜", "物资显示", &imguiswitch_information.boolswitch[70])) {
                SaveFile("Zoe_deploy");
            }
        });
    }
    edited::EndChild();

    // 右侧容器动画 - Materials No.2
    ImGui::SameLine(0, 0);
    container_anim_progress[13] = ImClamp((time_since_switch - 0.1f) / animation_duration, 0.0f, 1.0f);
    container_anim_progress[13] = BezierEaseOut(container_anim_progress[13]);
    
    edited::BeginChild("##Container13", ImVec2((c::background::size.x) / 2, c::background::size.y), NULL);
    {
    
        AnimatedItem("Materials No.2", "", container_anim_progress[13], [&](){
            ImGui::TextColored(ImColor(ImGui::GetColorU32(c::elements::text)), "Materials No.2");
        });
        
        AnimatedItem("信号枪", "物资显示", container_anim_progress[13], [&](){
  //          ImGui::TextColored(ImGui::GetStyle().Colors[ImGuiCol_Text], "信号枪");
            if (edited::Checkbox("信号枪", "物资显示", &imguiswitch_information.boolswitch[78])) {
                SaveFile("Zoe_deploy");
            }
        });
        
        AnimatedItem("金色插件", "物资显示", container_anim_progress[13], [&](){
  //          ImGui::TextColored(ImGui::GetStyle().Colors[ImGuiCol_Text], "金色插件");
            if (edited::Checkbox("金色插件", "物资显示", &imguiswitch_information.boolswitch[79])) {
                SaveFile("Zoe_deploy");
            }
        });
        
        AnimatedItem("自救器", "物资显示", container_anim_progress[13], [&](){
 //           ImGui::TextColored(ImGui::GetStyle().Colors[ImGuiCol_Text], "自救器");
            if (edited::Checkbox("自救器", "物资显示", &imguiswitch_information.boolswitch[80])) {
                SaveFile("Zoe_deploy");
            }
        });
        
        AnimatedItem("武器箱", "地铁 物资显示", container_anim_progress[13], [&](){
    //        ImGui::TextColored(ImGui::GetStyle().Colors[ImGuiCol_Text], "地铁武器箱");
            if (edited::Checkbox("武器箱", "地铁 物资显示", &imguiswitch_information.boolswitch[83])) {
                SaveFile("Zoe_deploy");
            }
        });
        
        AnimatedItem("物资箱", "地铁 物资显示", container_anim_progress[13], [&](){
   //         ImGui::TextColored(ImGui::GetStyle().Colors[ImGuiCol_Text], "地铁物资箱");
            if (edited::Checkbox("物资箱", "地铁 物资显示", &imguiswitch_information.boolswitch[84])) {
                SaveFile("Zoe_deploy");
            }
        });
        
            AnimatedItem("医疗箱", "地铁 物资显示", container_anim_progress[13], [&](){
        //    ImGui::TextColored(ImGui::GetStyle().Colors[ImGuiCol_Text], "地铁医疗箱");
            if (edited::Checkbox("医疗箱", "地铁 物资显示", &imguiswitch_information.boolswitch[85])) {
                SaveFile("Zoe_deploy");
            }
        });
        AnimatedItem("急救包", "物资显示", container_anim_progress[13], [&](){
 //           ImGui::TextColored(ImGui::GetStyle().Colors[ImGuiCol_Text], "急救包");
            if (edited::Checkbox("急救包", "物资显示", &imguiswitch_information.boolswitch[74])) {
                SaveFile("Zoe_deploy");
            }
        });
        
        AnimatedItem("止痛药", "物资显示", container_anim_progress[13], [&](){
          //  ImGui::TextColored(ImGui::GetStyle().Colors[ImGuiCol_Text], "止痛药");
            if (edited::Checkbox("止痛药", "物资显示", &imguiswitch_information.boolswitch[76])) {
                SaveFile("Zoe_deploy");
            }
        });
        
        AnimatedItem("能量饮料", "物资显示", container_anim_progress[13], [&](){
          //  ImGui::TextColored(ImGui::GetStyle().Colors[ImGuiCol_Text], "能量饮料");
            if (edited::Checkbox("能量饮料", "物资显示", &imguiswitch_information.boolswitch[75])) {
                SaveFile("Zoe_deploy");
            }
        });
        
        AnimatedItem("医疗箱", "物资显示", container_anim_progress[13], [&](){
          //  ImGui::TextColored(ImGui::GetStyle().Colors[ImGuiCol_Text], "医疗箱");
            if (edited::Checkbox("医疗箱", "物资显示", &imguiswitch_information.boolswitch[73])) {
                SaveFile("Zoe_deploy");
            }
        });
        AnimatedItem("二级头甲包", "物资显示", container_anim_progress[13], [&](){
//            ImGui::TextColored(ImGui::GetStyle().Colors[ImGuiCol_Text], "二级头甲包");
            if (edited::Checkbox("二级头甲包", "物资显示", &imguiswitch_information.boolswitch[71])) {
                SaveFile("Zoe_deploy");
            }
        });
        
        AnimatedItem("三级头甲包", "物资显示", container_anim_progress[13], [&](){
//            ImGui::TextColored(ImGui::GetStyle().Colors[ImGuiCol_Text], "三级头甲包");
            if (edited::Checkbox("三级头甲包", "物资显示", &imguiswitch_information.boolswitch[72])) {
                SaveFile("Zoe_deploy");
            }
        });
    }
    edited::EndChild();
}
else if (active_tab == 5) {
    // 左侧容器动画 - Setup No.1
    container_anim_progress[16] = ImClamp(time_since_switch / animation_duration, 0.0f, 1.0f);
    container_anim_progress[16] = BezierEaseOut(container_anim_progress[16]);
    
    edited::BeginChild("##Container16", ImVec2((c::background::size.x) / 2, c::background::size.y), NULL);
    {
    
        AnimatedItem("Setup No.1", "", container_anim_progress[16], [&](){
            ImGui::TextColored(ImColor(ImGui::GetColorU32(c::elements::text)), "Setup No.1");
        });
        if (edited::ColorEdit4("UI整体色调", "UI整体样式颜色调整", (float *)&clear_color_with_alpha[4], ImGuiColorEditFlags_NoSidePreview | ImGuiColorEditFlags_AlphaBar | ImGuiColorEditFlags_NoInputs | ImGuiColorEditFlags_AlphaPreview))
		{
			SaveFile("Zoe_deploy");
		}
		if (edited::ColorEdit4("真人天线颜色", "真人玩家的射线颜色调整", (float *)&imguiswitch_information.colorswitch1[2], ImGuiColorEditFlags_NoSidePreview | ImGuiColorEditFlags_AlphaBar | ImGuiColorEditFlags_NoInputs | ImGuiColorEditFlags_AlphaPreview))
		{
			SaveFile("Zoe_deploy");
		}
		if (edited::ColorEdit4("真人方框颜色", "真人玩家的方框色彩调整",  (float *)&imguiswitch_information.colorswitch1[3], ImGuiColorEditFlags_NoSidePreview | ImGuiColorEditFlags_AlphaBar | ImGuiColorEditFlags_NoInputs | ImGuiColorEditFlags_AlphaPreview))
		{
			SaveFile("Zoe_deploy");
		}
		if (edited::ColorEdit4("真人骨骼颜色", "真人玩家的骨骼颜色调整", (float *)&imguiswitch_information.colorswitch[4], ImGuiColorEditFlags_NoSidePreview | ImGuiColorEditFlags_AlphaBar | ImGuiColorEditFlags_NoInputs | ImGuiColorEditFlags_AlphaPreview))
		{
			SaveFile("Zoe_deploy");
		}
		if (edited::ColorEdit4("人机天线颜色", "虚拟人机的射线颜色调整", (float *)&imguiswitch_information.colorswitch1[4], ImGuiColorEditFlags_NoSidePreview | ImGuiColorEditFlags_AlphaBar | ImGuiColorEditFlags_NoInputs | ImGuiColorEditFlags_AlphaPreview))
		{
			SaveFile("Zoe_deploy");
		}
		if (edited::ColorEdit4("人机方框颜色", "虚拟人机的方框颜色调整",(float *)&imguiswitch_information.colorswitch1[5], ImGuiColorEditFlags_NoSidePreview | ImGuiColorEditFlags_AlphaBar | ImGuiColorEditFlags_NoInputs | ImGuiColorEditFlags_AlphaPreview))
		{
			SaveFile("Zoe_deploy");
		}
		if (edited::ColorEdit4("人机骨骼颜色", "虚拟人机的骨骼颜色调整",(float *)&imguiswitch_information.colorswitch[6], ImGuiColorEditFlags_NoSidePreview | ImGuiColorEditFlags_AlphaBar | ImGuiColorEditFlags_NoInputs | ImGuiColorEditFlags_AlphaPreview))
		{
			SaveFile("Zoe_deploy");
		}
            if (edited::SliderFloat("骨骼粗细", "敌人人物骨骼的粗细程度调节", &imguiswitch_information.floatswitch[8], 1.f, 5.f, "%.2f")) {
                SaveFile("Zoe_deploy");
            }
    }
    edited::EndChild();

    // 右侧容器动画 - Music
    ImGui::SameLine(0, 0);
    container_anim_progress[17] = ImClamp((time_since_switch - 0.1f) / animation_duration, 0.0f, 1.0f);
    container_anim_progress[17] = BezierEaseOut(container_anim_progress[17]);
    
    edited::BeginChild("##Container17", ImVec2((c::background::size.x) / 2, c::background::size.y), NULL);
    {    
        AnimatedItem("Music", "", container_anim_progress[17], [&](){
            ImGui::TextColored(ImColor(ImGui::GetColorU32(c::elements::text)), "Music");
        });
    }
    edited::EndChild();
}

edited::EndChild();
ImGui::PopStyleVar();
                }
                ImGui::End();
            }
        }

            ImGui::PushFont(font::lexend_bold);

            const float cheat_name_size = ImGui::CalcTextSize(cheat_name).x;
            const float developer_size = ImGui::CalcTextSize(developer).x;
            const float role_size = ImGui::CalcTextSize(role).x;
            const float ping_size = ImGui::CalcTextSize(ping).x;
            const float fps_size = ImGui::CalcTextSize(fps).x;
            const float world_time_size = ImGui::CalcTextSize(world_time).x;
            const float bar_size = ImGui::CalcTextSize("|").x;

            const float ibar_size = cheat_name_size + bar_size + developer_size + bar_size + role_size + bar_size + ping_size + fps_size + developer_size + bar_size + world_time_size * 2 + bar_size * 3;

            ImGui::SetNextWindowPos(ImVec2(ImGui::GetIO().DisplaySize.x - (ibar_size + 15), 15));

            ImGui::Begin("info-bar", nullptr, ImGuiWindowFlags_AlwaysAutoResize | ImGuiWindowFlags_NoBackground | ImGuiWindowFlags_NoDecoration);
            {
                const ImVec2& pos = ImGui::GetWindowPos(), spacing = ImGui::GetStyle().ItemSpacing, region = ImGui::GetContentRegionMax();

                ImGui::GetBackgroundDrawList()->AddRectFilled(pos, pos + region, ImGui::GetColorU32(c::background::filling), c::elements::rounding);
                ImGui::GetBackgroundDrawList()->AddRect(pos, pos + region, ImGui::GetColorU32(c::background::stroke), c::elements::rounding);

                const char* info_set[6] = { cheat_name, developer, role, ping, fps, world_time };

                ImGui::SetCursorPos(ImVec2(spacing.x, (45 - ImGui::CalcTextSize(developer).y) / 2));
                ImGui::BeginGroup();
                {
                }
                ImGui::EndGroup();
            }
            ImGui::End();
            ImGui::PopFont();
            ImGui::Render();
      }
}