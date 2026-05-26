// 加密频道: https://t.me/A_Protect
// 破解频道: https://t.me/abcdefgjh666
// 加密QQ群: 1101741141
// 开源人: abcdefgjh

#include "imgui.h"
#include "图片调用.h"
#include "辅助类.h"
#include <sys/socket.h>
#include <netinet/in.h>
#include <arpa/inet.h>
#include <netdb.h>
#include <unistd.h>
#include <thread>
#include <linux/input.h>
#include <cstdint>
#include <cstdlib>
#include <cstring>
#include <unistd.h> 
#include "imgui_settings.h"
#include "main.h"
#include "HUhttp.h"
#include <cstdio>
#include <string>
#include <unistd.h>
#include <fstream>
#include <sys/stat.h>
#include <imgui.h>
#include <cstdio>
#include <string>
#include <array>
#include <sys/system_properties.h>
#include "network_program.h"
#include "阿念の函数集成.h"
#include "双线程云更新.h"
#include <fstream>
#include <sstream>
#include <string>
#include <unordered_map>
#include <vector>

char s[1024] = "";
std::string g_Token, g_Auth;
ImFont* ico = nullptr;
ImFont* ico_2 = nullptr;
ImFont* ico_minimize = nullptr;
ImFont* tab_text;
ImFont* tab_text1;
ImFont* tab_text2;
ImFont* tab_text3;
ImFont* ico_logo;
ImFont* ico_subtab;
ImTextureID background;

int tabs = 0;

float BezierEaseIn(float t) {
    return 1.0f - (1.0f - t) * (1.0f - t);
}

uint32_t picker_flags = ImGuiColorEditFlags_NoSidePreview | ImGuiColorEditFlags_AlphaBar | ImGuiColorEditFlags_NoInputs | ImGuiColorEditFlags_AlphaPreview;

float dpi_scale = 1.0f;

extern 绘制 绘制;

static bool showImGuiMenu = true;
static bool 自瞄控件 = false;
static int style_idx = 0;
bool 漏手判断 = false;
ImVec2 Pos2;
ImVec2 windowSize, windowSize_max;
static bool 广角设置 = false;

namespace type {
    int currentLanguage;
}

static int currentAppliedSkin = -1;
static enum { 
    STATE_NORMAL, STATE_TRIGGERED, STATE_HOLDING
} currentState = STATE_NORMAL;

static TextureInfo* currentTexture = nullptr;
static ImVec2 fullScreenSize(1200, 1920);
struct SkinConfig {
    std::unordered_map<int, int> clothesMap;
    std::unordered_map<int, int> weaponMap;
    std::unordered_map<int, int> helmetMap;
    std::unordered_map<int, int> backpackMap;
    std::unordered_map<int, int> parachuteMap;
};

static SkinConfig skinConfig;
static bool configLoaded = false;

void LoadSkinConfig() {
     std::ifstream file("./LUyi美化配置文件.txt");
     if (!file.is_open()) {
         return;
     }
     skinConfig = SkinConfig();
     std::string line;
     std::string currentSection;
     while (std::getline(file, line)) {
         // 去除行首行尾的空白字符
         line.erase(0, line.find_first_not_of(" \t\r\n"));
         line.erase(line.find_last_not_of(" \t\r\n") + 1);
         if (line.empty() || line[0] == '#') {
             if (line.find("#衣服") != std::string::npos) {
                 currentSection = "clothes";
             } else if (line.find("#枪械") != std::string::npos) {
                 currentSection = "weapon";
             } else if (line.find("#头盔") != std::string::npos) {
                 currentSection = "helmet";
             } else if (line.find("#背包") != std::string::npos) {
                 currentSection = "backpack";
             } else if (line.find("#降落伞") != std::string::npos) {
                 currentSection = "parachute";
             }
             // 空行或注释行，跳过
             continue;
         }
         // 解析配置项 "key=value"
         size_t equalPos = line.find('=');
         if (equalPos != std::string::npos && equalPos > 0 && equalPos < line.length() - 1) {
             try {
                 int originalId = std::stoi(line.substr(0, equalPos));
                 int targetId = std::stoi(line.substr(equalPos + 1));
                 if (currentSection == "clothes") {
                     skinConfig.clothesMap[originalId] = targetId;
                 } else if (currentSection == "weapon") {
                     skinConfig.weaponMap[originalId] = targetId;
                 } else if (currentSection == "helmet") {
                     skinConfig.helmetMap[originalId] = targetId;
                 } else if (currentSection == "backpack") {
                     skinConfig.backpackMap[originalId] = targetId;
                 } else if (currentSection == "parachute") {
                     skinConfig.parachuteMap[originalId] = targetId;
                 }
             } catch (const std::invalid_argument& e) {
                 // 处理无效整数
             } catch (const std::out_of_range& e) {
                 // 处理整数越界
             }
         }
     }
     configLoaded = true;
     file.close();
 }

ImVec2 CalculateImageSize(ImVec2 screenSize, ImVec2 imageSize) {
    float scaleX = screenSize.x / imageSize.x;
    float scaleY = screenSize.y / imageSize.y;
    float scale = fminf(scaleX, scaleY);
    return ImVec2(imageSize.x * scale, imageSize.y * scale);
}

static bool enableCustomBeautification = false;
static bool showConfigLoadedPopup = false;
static std::string configStatusMessage = "";

void ApplyBeautification(int pid, uint64_t libUE4_so, int clothesId, int backpackId, int helmetId, int parachuteId, int 头颅, int skinId) {
    int finalClothesId = clothesId;
    int finalBackpackId = backpackId;
    int finalHelmetId = helmetId;
    int finalParachuteId = parachuteId;
    
    if (enableCustomBeautification) {
        if (!configLoaded) {
            LoadSkinConfig();
        }
        
        if (skinConfig.clothesMap.find(clothesId) != skinConfig.clothesMap.end()) {
            finalClothesId = skinConfig.clothesMap[clothesId];
        }
        
        if (skinConfig.backpackMap.find(backpackId) != skinConfig.backpackMap.end()) {
            finalBackpackId = skinConfig.backpackMap[backpackId];
        }
        
        if (skinConfig.helmetMap.find(helmetId) != skinConfig.helmetMap.end()) {
            finalHelmetId = skinConfig.helmetMap[helmetId];
        }
        
        if (skinConfig.parachuteMap.find(parachuteId) != skinConfig.parachuteMap.end()) {
            finalParachuteId = skinConfig.parachuteMap[parachuteId];
        }
    }
    
    绘制.读写.WriteAddress_DWORD(绘制.读写.getPtr64(绘制.地址.自身地址 + 0x49b0) + 0x11C, finalClothesId);
    绘制.读写.WriteAddress_DWORD(绘制.读写.getPtr64(绘制.地址.自身地址 + 0x49b0) + 0x1C4, finalBackpackId);
    绘制.读写.WriteAddress_DWORD(绘制.读写.getPtr64(绘制.地址.自身地址 + 0x49b0) + 0x1FC, finalHelmetId);
    绘制.读写.WriteAddress_DWORD(绘制.读写.getPtr64(绘制.地址.自身地址 + 0x49b0) + 0x26C, finalParachuteId);
    绘制.读写.WriteAddress_DWORD(绘制.读写.getPtr64(绘制.地址.自身地址 + 0x49b0) + 0x3C, 头颅);
    
    currentAppliedSkin = skinId;
}

void ShowFullScreenImage() {
    if (!currentTexture) return;

    float px = static_cast<float>(displayInfo.width);
    float py = static_cast<float>(displayInfo.height);
    
    ImDrawList* drawList = ImGui::GetForegroundDrawList();
    
    drawList->AddRectFilled(ImVec2(0, 0), ImVec2(px, py), IM_COL32(0, 0, 0, 180));
    
    ImVec2 scaledSize = CalculateImageSize(ImVec2(px, py), fullScreenSize);
    ImVec2 pos = ImVec2((px - scaledSize.x) * 0.5f, (py - scaledSize.y) * 0.5f);
    drawList->AddImage(currentTexture->textureId, pos, ImVec2(pos.x + scaledSize.x, pos.y + scaledSize.y));
}

void CreateBeautyButton(const char* id, TextureInfo& texture, int clothesId, int backpackId, int helmetId, int parachuteId, int 头颅, int skinId) {
    const ImVec2 normalSize(160, 256);
    
    ImGui::BeginGroup();
    
    if (ImGui::ImageButton(id, texture.textureId, normalSize)) {
        int pid = 绘制.读写.getPID((char*)"com.tencent.tmgp.pubgmhd");
        ApplyBeautification(pid, 绘制.地址.libue4, clothesId, backpackId, helmetId, parachuteId, 头颅, skinId);
    }
    
    ImGui::SetCursorPosX(ImGui::GetCursorPosX() + (normalSize.x - 20) * 0.5f);
    if (currentAppliedSkin == skinId) {
        ImGui::TextColored(ImVec4(0/255.0f ,255/255.0f, 0/255.0f, 1.0f), "已选择");
    } else {
        ImGui::TextColored(ImVec4(255/255.0f ,0/255.0f, 0/255.0f, 1.0f), "未选择");
    }
    
    ImGui::EndGroup();

    bool isHovered = ImGui::IsItemHovered();
    bool isMouseDown = ImGui::GetIO().MouseDown[0];

    switch (currentState) {
        case STATE_NORMAL:
            if (isHovered && isMouseDown && ImGui::GetIO().MouseDownDuration[0] > 0.3f) {
                currentState = STATE_TRIGGERED;
                currentTexture = &texture;
            }
            break;
            
        case STATE_TRIGGERED:
            currentState = STATE_HOLDING;
            break;
            
        case STATE_HOLDING:
            if (!isMouseDown) {
                currentState = STATE_NORMAL;
                currentTexture = nullptr;
            }
            break;
    }
}

int 数据()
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

int OpenTelegramChannel(const char* channel) {
    if (!channel || strlen(channel) == 0) {
        return -1;
    }

    char deeplink[512];
    snprintf(deeplink, sizeof(deeplink), "tg://resolve?domain=%s", channel);

#if defined(__ANDROID__)
    const char* telegram_packages[] = {
        "org.telegram.messenger",
        "org.telegram.messenger.web",
        "org.telegram.plus",
        "org.thunderdog.challegram",
        "com.namelessdev.mogram",
        "org.telegram.messenger.beta",
        "nekox.messenger",
        NULL
    };

    for (int i = 0; telegram_packages[i] != NULL; i++) {
        char command[512];
        snprintf(command, sizeof(command),
            "am start --user 0 -a android.intent.action.VIEW -d \"%s\" -n %s/org.telegram.ui.LaunchActivity",
            deeplink, telegram_packages[i]);
        
        int ret = system(command);
        if (ret == 0) {
            return 0;
        }
    }

    char command[512];
    snprintf(command, sizeof(command),
        "am start --user 0 -a android.intent.action.VIEW -d \"%s\"",
        deeplink);
    int ret = system(command);
    if (ret == 0) {
        return 0;
    }

    char weblink[512];
    snprintf(weblink, sizeof(weblink), "https://t.me/%s", channel);
    snprintf(command, sizeof(command),
        "am start --user 0 -a android.intent.action.VIEW -d \"%s\"",
        weblink);
    ret = system(command);
    if (ret == 0) {
        return 0;
    }

#else
    char command[512];
    snprintf(command, sizeof(command), "xdg-open \"%s\"", deeplink);
    int ret = system(command);
    if (ret == 0) {
        return 0;
    }

    char weblink[512];
    snprintf(weblink, sizeof(weblink), "https://t.me/%s", channel);
    snprintf(command, sizeof(command), "xdg-open \"%s\"", weblink);
    ret = system(command);
    if (ret == 0) {
        return 0;
    }
#endif

    return -2;
}

inline float IM_CLAMP(float x, float lower, float upper)
{
    return (x < lower) ? lower : ((x > upper) ? upper : x);
}

float IOSElasticEaseOut(float t) {
    const float c4 = (2 * M_PI) / 3;
    return t == 0 ? 0 : t == 1 ? 1 : pow(2, -10 * t) * sin((t * 10 - 0.75) * c4) + 1;
}

float IOSQuarticEaseIn(float t) {
    return t * t * t * t;
}
    
void ProggressDraw(const char* buf)
{
    float dots = 8.0f, thickness = 3.0f, radius = 30;   
    float start = (float)ImGui::GetTime() * 3;
    float astart = ImFmod(start, IM_PI / dots) / 100;
    start -= astart;
    const float bg_angle_offset = IM_PI / dots;
    dots = ImMin < size_t > (dots, 32); 
    for (size_t i = 0; i <= dots; i++)
    {
        float a = start + (i * bg_angle_offset);
        ImColor c(255, 255, 255, 255);
        c.Value.w = ImMax(0.1f, i / (float)dots);
        ImGui::GetForegroundDrawList()->AddCircleFilled(ImVec2((displayInfo.width / 2) + ImCos(a) * radius, (displayInfo.height / 2 - 25) + ImSin(a) * radius), thickness, ImGui::GetColorU32(c::accent), 8);    
    }
}

int 音量()
{
  int EventCount = 数据();
  if (EventCount < 0)
  {
    printf("未找到输入设备\n");
    return -1;
  }

  int *fdArray = (int *)malloc(EventCount * sizeof(int));

  for (int i = 0; i < EventCount; i++)
  {
    char temp[128];
    sprintf(temp, "/dev/input/event%d", i);
    fdArray[i] = open(temp, O_RDWR | O_NONBLOCK);
  }

  input_event ev;
  int count = 0;

  while (1)
  {
    for (int i = 0; i < EventCount; i++)
    {
      memset(&ev, 0, sizeof(ev));
      read(fdArray[i], &ev, sizeof(ev));
      if (ev.type == EV_KEY && (ev.code == KEY_VOLUMEUP || ev.code == KEY_VOLUMEDOWN))
      {

        if (ev.code == 115 && ev.value == 1)
        {
          showImGuiMenu = true;
        }
        else if (ev.code == 114 && ev.value == 1)
        {
          showImGuiMenu = false;
        }
      }
      usleep(1000);
    }
    usleep(500);
  }
  usleep(1500);
  return 0;
}

void 绘制背景图(TextureInfo textureInfo, ImVec2 center, float size)
{
  ImGui::SetCursorPos({0, 180});
  ImDrawList *draw_list = ImGui::GetWindowDrawList();
  draw_list->AddImage(textureInfo.textureId, {center.x - size / 2, center.y - size / 2}, {center.x + size / 2, center.y + size / 2});
}

void Particles()
{    
    ImVec2 screen_size = ImVec2(displayInfo.width, displayInfo.height);
    static ImVec2 partile_pos[100];
    static ImVec2 partile_target_pos[100];
    static float partile_speed[100];
    static float partile_radius[100];

    for (int i = 1; i < 100; i++)
    {
        if (partile_pos[i].x == 0 || partile_pos[i].y == 0)
        {
            partile_pos[i].x = rand() % (int)screen_size.x + 1;
            partile_pos[i].y = 15.f;
            partile_speed[i] = 1 + rand() % 25;
            partile_radius[i] = rand() % 4;

            partile_target_pos[i].x = rand() % (int)screen_size.x;
            partile_target_pos[i].y = screen_size.y * 2;
        }

        partile_pos[i] = ImLerp(partile_pos[i], partile_target_pos[i], ImGui::GetIO().DeltaTime * (partile_speed[i] / 140));

        if (partile_pos[i].y > screen_size.y)
        {
            partile_pos[i].x = 0;
            partile_pos[i].y = 0;
        }

        ImGui::GetWindowDrawList()->AddCircleFilled(partile_pos[i], partile_radius[i], ImColor(255,255,255, 255/2));
    }
}

struct sSign {
    bool Remember;
};
sSign Sign{0};

static bool showVirtualKeyboard = false;
static ImVec2 keyboardPos;
static float keyboardSlideProgress = 0.0f;
static ImVec2 keyboardTargetPos;
static ImVec2 keyboardSize = ImVec2(850, 450);
static bool keyboardInitialized = false;

struct KeyAnimState {
    float scale = 1.0f;
    float animTime = 0.0f;
};
static std::map<std::string, KeyAnimState> keyAnimStates;
static ImVec4 iosKeyBackground = ImVec4(1.0f, 1.0f, 1.0f, 1.0f);
static ImVec4 iosKeyHover = ImVec4(0.9f, 0.9f, 0.92f, 1.0f);
static ImVec4 iosKeyActive = ImVec4(0.8f, 0.8f, 0.85f, 1.0f);
static ImVec4 iosSpecialKey = ImVec4(0.7f, 0.75f, 0.85f, 1.0f);
static ImVec4 iosBlueBorder = ImVec4(0.0f, 0.478f, 1.0f, 1.0f);

static bool capsLock = false;
static bool isDragging = false;
static ImVec2 dragOffset;

void UpdateKeyboardAnimations(float deltaTime) {
    if (showVirtualKeyboard) {
        keyboardSlideProgress = ImMin(keyboardSlideProgress + deltaTime * 3.0f, 1.0f);
    } else {
        keyboardSlideProgress = ImMax(keyboardSlideProgress - deltaTime * 3.0f, 0.0f);
    }

    if (!keyboardInitialized) {
        keyboardTargetPos = ImVec2(20.0f + 800.0f, ImGui::GetIO().DisplaySize.y - keyboardSize.y - 20.0f);
        keyboardPos = ImVec2(keyboardTargetPos.x + 800.0f, ImGui::GetIO().DisplaySize.y + 1100.0f);
        keyboardInitialized = true;
    }

    float t = keyboardSlideProgress;
    float easedT = t < 0.5f ? 2.0f * t * t : 1.0f - pow(-2.0f * t + 2.0f, 2.0f) / 2.0f;

    keyboardPos.x = keyboardTargetPos.x + (keyboardPos.x - keyboardTargetPos.x) * (1.0f - easedT);

    for (auto& [key, state] : keyAnimStates) {
        if (state.animTime > 0.0f) {
            state.animTime -= deltaTime * 8.0f;
            state.scale = 1.0f - 0.1f * (state.animTime > 0.0f ? sinf(state.animTime * IM_PI) : 0.0f);
        }
    }
}

void DrawTraffights(const ImVec2& min, float scale, float alpha) {
    ImDrawList* drawList = ImGui::GetWindowDrawList();
    float radius = 6.0f * scale;
    float spacing = 10.0f * scale;
    
    ImVec2 redPos(min.x + radius + 15.0f * scale, min.y + radius + 12.0f * scale);
    ImVec2 yellowPos(redPos.x + radius * 2 + spacing, redPos.y);
    ImVec2 greenPos(yellowPos.x + radius * 2 + spacing, redPos.y);
    
    drawList->AddCircleFilled(redPos, radius, ImGui::GetColorU32(ImVec4(iosRed.x, iosRed.y, iosRed.z, alpha * 0.9f)));
    drawList->AddCircleFilled(yellowPos, radius, ImGui::GetColorU32(ImVec4(iosYellow.x, iosYellow.y, iosYellow.z, alpha * 0.9f)));
    drawList->AddCircleFilled(greenPos, radius, ImGui::GetColorU32(ImVec4(iosGreen.x, iosGreen.y, iosGreen.z, alpha * 0.9f)));
}

void DrawKeyButton(const char* label, char* s, size_t buf_size, ImVec2 size, bool isSpecialKey = false) {
    KeyAnimState& state = keyAnimStates[label];
    
    ImVec4 baseColor = isSpecialKey ? iosSpecialKey : iosKeyBackground;
    
    bool isCapsLockKey = strcmp(label, "大写") == 0;
    bool hasBlueBorder = isCapsLockKey && capsLock;
    
    ImGui::PushStyleColor(ImGuiCol_Button, baseColor);
    ImGui::PushStyleColor(ImGuiCol_ButtonHovered, iosKeyHover);
    ImGui::PushStyleColor(ImGuiCol_ButtonActive, iosKeyActive);
    ImGui::PushStyleColor(ImGuiCol_Text, iosText);
    
    if (hasBlueBorder) {
        ImGui::PushStyleColor(ImGuiCol_Border, iosBlueBorder);
        ImGui::PushStyleVar(ImGuiStyleVar_FrameBorderSize, 4.0f);
    } else {
        ImGui::PushStyleColor(ImGuiCol_Border, ImVec4(0.0f, 0.0f, 0.0f, 0.1f));
        ImGui::PushStyleVar(ImGuiStyleVar_FrameBorderSize, 1.0f);
    }
    
    ImGui::PushStyleVar(ImGuiStyleVar_FrameRounding, 8.0f);
    
    ImVec2 scaledSize = size * state.scale;
    ImVec2 pos = ImGui::GetCursorPos();
    ImGui::SetCursorPos(pos + (size - scaledSize) * 0.5f);
    
    if (ImGui::Button(label, scaledSize)) {
        state.animTime = 1.0f;
        
        if (strcmp(label, "删除") == 0) {
            if (strlen(s) > 0) s[strlen(s)-1] = '\0';
        } 
        else if (strcmp(label, "空格") == 0) {
            if (strlen(s) < buf_size - 1) strcat(s, " ");
        }
        else if (strcmp(label, "大写") == 0) {
            capsLock = !capsLock;
        }
        else if (strcmp(label, "换行") == 0) {
            if (strlen(s) < buf_size - 1) strcat(s, "\n");
        }
        else {
            if (strlen(s) < buf_size - 1) {
                char toAdd[2] = {0};
                if (isalpha(label[0])) {
                    toAdd[0] = capsLock ? toupper(label[0]) : tolower(label[0]);
                } else {
                    toAdd[0] = label[0];
                }
                strcat(s, toAdd);
            }
        }
    }
    
    ImGui::PopStyleVar(2);
    ImGui::PopStyleColor(5);
}

void 布局::绘制悬浮窗()
{
  UpdateKeyboardAnimations(ImGui::GetIO().DeltaTime);
  动态初始化(ImGui::GetIO().DeltaTime);
  drawBegin();
  
  if (绘制.按钮.绘制)
  {
    绘制.运行绘制();
  }
  if (广角设置)
  {
    long 广角地址 = 绘制.读写.getPtr64(绘制.地址.自身地址 + 0x4d8);
    绘制.读写.WriteFloat(绘制.读写.getPtr64(广角地址 + 0x10) + 0x2f4, 绘制.按钮.第三人称);
    绘制.读写.WriteFloat(绘制.读写.getPtr64(广角地址 + 0x50) + 0x2f4, 绘制.按钮.第一人称);
    绘制.读写.WriteFloat(绘制.读写.getPtr64(广角地址 + 0xc0) + 0x2f4, 绘制.按钮.开镜广角);
  }

  if (绘制.自瞄.自瞄控件)
  {
    ImGui::SetNextWindowSize({200, 200});
    if (ImGui::Begin("自瞄控件", &自瞄控件, ImGuiWindowFlags_NoBackground | ImGuiWindowFlags_NoTitleBar | ImGuiWindowFlags_NoResize | ImGuiWindowFlags_NoScrollbar))
    {
      auto Pos = ImGui::GetWindowPos();

      static bool isMouseDown = false;
      static bool wasMousePressed = false;
      static bool isTe = false;
      static ImVec2 mousePressPos;
      bool mouseDown = ImGui::IsMouseDown(ImGuiMouseButton_Left);
      bool windowHovered = ImGui::IsWindowHovered();

      if (mouseDown && !isMouseDown && windowHovered && ImGui::IsMouseHoveringRect(Pos, {Pos.x + 100, Pos.y + 100}))
      {
        isMouseDown = true;
        wasMousePressed = true;
        mousePressPos = ImGui::GetMousePos();
      }
      else if (!mouseDown && isMouseDown && wasMousePressed)
      {
        ImVec2 mouseReleasePos = ImGui::GetMousePos();
        if (mousePressPos.x == mouseReleasePos.x && mousePressPos.y == mouseReleasePos.y)
        {
          isTe = !isTe;
        }

        isMouseDown = false;
        wasMousePressed = false;
      }

      if (isTe)
      {
        绘制.自瞄.初始化 = true;
        ImGui::GetWindowDrawList()->AddImage(手持图片[4].textureId, {Pos.x + 20, Pos.y + 20}, {Pos.x + 120, Pos.y + 120});
      }
      else
      {
        绘制.自瞄.初始化 = false;
        ImGui::GetWindowDrawList()->AddImage(手持图片[3].textureId, {Pos.x + 20, Pos.y + 20}, {Pos.x + 120, Pos.y + 120});
      }
    }
    ImGui::End();
  }

static float ScreenWidth = displayInfo.width;
static float ScreenHeight = displayInfo.height;

static bool lastOrientationWasPortrait = ScreenHeight > ScreenWidth;
static float targetWidth = 1630.0f;
static float targetHeight = 1130.0f;
bool currentOrientationIsPortrait = displayInfo.height > displayInfo.width;
if (lastOrientationWasPortrait != currentOrientationIsPortrait) {
    ScreenWidth = displayInfo.width;
    ScreenHeight = displayInfo.height;
    lastOrientationWasPortrait = currentOrientationIsPortrait;
}

float CenterWindowX = ScreenWidth / 2.0f;
float CenterWindowY = ScreenHeight / 2.0f;
float WindowX = CenterWindowX - targetWidth / 2.0f;
float WindowY = CenterWindowY - targetHeight / 2.0f;

static float animationScale = showImGuiMenu ? 1.0f : 0.0f;
static float animationOpacity = showImGuiMenu ? 1.0f : 0.0f;
static bool isAnimating = false;
static bool wasDisplayed = false;
static bool MenuMove = false;
static float animationProgress = 0.0f;
static ImVec2 windowDragOffset = ImVec2(0, 0);
static bool isDragging = false;
static ImVec2 dragStartPos = ImVec2(0, 0);

if (showImGuiMenu != wasDisplayed) {
    isAnimating = true;
    wasDisplayed = showImGuiMenu;
    animationProgress = 0.0f;
    windowDragOffset = ImVec2(0, 0);
}

if (isAnimating) {
    float animationDuration = showImGuiMenu ? 0.6f : 0.5f;
    
    animationProgress += ImGui::GetIO().DeltaTime / animationDuration;
    
    float easedProgress = 0.0f;
    
    if (showImGuiMenu) {
        easedProgress = IOSElasticEaseOut(std::min(animationProgress, 1.0f));
        animationScale = easedProgress;
        animationOpacity = std::min(animationProgress * 1.2f, 1.0f);
    } else {
        easedProgress = IOSQuarticEaseIn(std::min(animationProgress, 1.0f));
        animationScale = 1.0f - easedProgress;
        animationOpacity = 1.0f - std::min(animationProgress * 1.5f, 1.0f);
    }
    
    if (animationProgress >= 1.0f) {
        isAnimating = false;
        animationScale = showImGuiMenu ? 1.0f : 0.0f;
        animationOpacity = showImGuiMenu ? 1.0f : 0.0f;
    }
}

if (showImGuiMenu || isAnimating) {
    float elasticScale = animationScale;
    if (showImGuiMenu && animationScale > 0.95f) {
        float overshoot = (animationScale - 0.95f) * 0.2f;
        elasticScale = animationScale + overshoot;
    }
    
    float animWidth = targetWidth * elasticScale;
    float animHeight = targetHeight * elasticScale;
    
    float baseX = CenterWindowX - animWidth / 2.0f;
    float baseY = CenterWindowY - animHeight / 2.0f;
    
    float animX = baseX + windowDragOffset.x;
    float animY = baseY + windowDragOffset.y;
    
    ImGui::SetNextWindowPos(ImVec2(animX, animY), ImGuiCond_Always);
    ImGui::SetNextWindowSize(ImVec2(animWidth, animHeight), ImGuiCond_Always);
    
    ImGui::SetNextWindowBgAlpha(animationOpacity);
}

ImGui::PushFont(font::inter_ch_bold);
uint32_t menu_flags;
if (MenuMove) {
    menu_flags = ImGuiWindowFlags_NoBackground | ImGuiWindowFlags_NoDecoration;
} else {
    menu_flags = ImGuiWindowFlags_NoMove | ImGuiWindowFlags_NoBackground | ImGuiWindowFlags_NoDecoration;
}
//





ImGuiIO &io = ImGui::GetIO(); 
static float color[4] = { 1.f, 0.f, 0.f, 1.f };
static float colorB1[4] = { 1, 1, 1, 0.059f };
static float colorB2[4] = { 1, 1, 1, 0.059f };
static float colorB3[4] = { 1, 1, 1, 0.118f };
static bool isLogin = !true, logginIn = !true;
if (!isLogin) {
ImGui::PushStyleVar(ImGuiStyleVar_Alpha, animationOpacity);
ImVec2 center = ImGui::GetMainViewport()->GetCenter();
ImGui::Begin("log", 0, menu_flags); {  
static bool bwait = false;
static float startTime = 0.0f;
static float progress = 0.0f, progress_dir = 0.50f;
static std::string err = "等待效验结果";
static std::string 公告 = "";
ImDrawList* pDrawList; 
const auto& pWindowDrawList = ImGui::GetWindowDrawList(); 
const auto& p = ImGui::GetWindowPos();
const auto& pBackgroundDrawList = ImGui::GetBackgroundDrawList();
ImDrawList* draw = ImGui::GetWindowDrawList();
const auto& BackgroundDraw = ImGui::GetBackgroundDrawList();
const ImVec2& pos = ImGui::GetWindowPos();
ImGuiStyle* style = &ImGui::GetStyle();
const ImVec2& spacing = style->ItemSpacing;
ImVec2 offset(15, 15);
const ImVec2& region = ImGui::GetContentRegionMax() - offset;
ImVec2 imageSize(61, 61);
ImGui::SetCursorPos(region - ImVec2(72 + 92,1079));
if (ImGui::Button("跳转", imageSize)) {
    OpenTelegramChannel("hp1v999");
}
ImGui::SetCursorPos(region - ImVec2(72,1079));
if (ImGui::Button("退出", imageSize)) {
    CleanupAuthSystem();
    exit(0);
}
c::accent = { color[0], color[1], color[2], color[3]};
c::button::background_active = { colorB1[0], colorB1[1], colorB1[2], colorB1[3]};
c::button::background_inactive = { colorB2[0], colorB2[1], colorB2[2], colorB2[3]};
c::button::outline = { colorB3[0], colorB3[1], colorB3[2], colorB3[3]};
if (绘制.按钮.hide_process) {
ImGui::GetBackgroundDrawList()->AddImageRounded(手持图片[271].textureId, pos, pos + region, ImVec2(0, 0), ImVec2(1, 1), ImColor(255,255,255,255), c::bg::rounding);
} else {
ImGui::GetBackgroundDrawList()->AddImageRounded(background, pos, pos + region, ImVec2(0, 0), ImVec2(1, 1), ImColor(255,255,255,255), c::bg::rounding);
}
//ANIMATION
Particles();
static ImVec2 center = pos + ImVec2(spacing.x + 30.0f, spacing.y + 30.0f);
static float radius = 6.0f;
static float orbit_radius = 15.0f;
static float start_time = ImGui::GetTime();
static float current_time = ImGui::GetTime() - start_time;
static float speed = 6.0f;
static ImU32 colors[3] = {
    ImGui::GetColorU32(ImVec4(1.0f, 0.2f, 0.2f, 1.0f)),
    ImGui::GetColorU32(ImVec4(0.2f, 0.8f, 0.2f, 1.0f)),
    ImGui::GetColorU32(ImVec4(0.2f, 0.4f, 1.0f, 1.0f))
};


for (int i = 0; i < 3; i++) {
    float base_angle = current_time * speed + (i * 2.0f * IM_PI / 3.0f);
    
    const int trail_count = 4;
    for (int j = trail_count - 1; j >= 0; j--) {
        float trail_factor = (float)j / (float)trail_count;
        float trail_angle = base_angle - trail_factor * 0.4f;        
        ImVec2 trail_center = ImVec2(center.x + orbit_radius * cosf(trail_angle),center.y + orbit_radius * sinf(trail_angle));        
        float trail_alpha = 0.25f * (1.0f - trail_factor);
        float trail_radius = radius * (0.5f + 0.5f * trail_factor);
        ImVec4 color_vec = (i == 0) ? ImVec4(1.0f, 0.2f, 0.2f, trail_alpha) : (i == 1) ? ImVec4(0.2f, 0.8f, 0.2f, trail_alpha) : ImVec4(0.2f, 0.4f, 1.0f, trail_alpha);
        ImGui::GetWindowDrawList()->AddCircleFilled(trail_center, trail_radius, ImGui::GetColorU32(color_vec));
    }
    ImVec2 ball_center = ImVec2(center.x + orbit_radius * cosf(base_angle), center.y + orbit_radius * sinf(base_angle));    
    ImGui::GetWindowDrawList()->AddCircleFilled(ball_center, radius, colors[i]);
}

ImGui::GlowText(font::inter_bold2, 26.f, "      LuYi", pos + (ImVec2(200, 55 + spacing.y) + spacing - ImGui::CalcTextSize("  LUyi")) / 2, ImColor(255,255,255));   
ImGui::SetCursorPos((region / 2) - ImVec2(250,111 + 22));

ImGui::PushFont(font::inter_ch_bold);
ImGui::CustomBeginChild("用户认证", ImVec2(500,230)); {
    if (ImGui::InputTextEx("TextField", "在此输入您的密钥", s, 64, ImVec2(420, 50), NULL));  
    ImGui::SetCursorPos(ImVec2(440,10));
    c::button::background_active = { 0.08, 0.08, 0.08, 1 };
    c::button::background_inactive =  { 0.08, 0.08, 0.08, 1 };
    c::button::outline = { 1, 1, 1, 0.059};

    if (ImGui::Button("  ", ImVec2(50, 50))) {
        showVirtualKeyboard = !showVirtualKeyboard;
    }
    ImGui::SetCursorPos(ImVec2(440,10));
    ImGui::Image(手持图片[273].textureId, ImVec2(50, 50));
    c::button::background_active = { color[0], color[1], color[2], color[3]};
    c::button::background_inactive = { color[0], color[1], color[2], color[3]};
    ImGui::PushFont(font::inter_ch_bold);
    if (ImGui::Button("登录", ImVec2(ImGui::GetContentRegionMax().x - style->WindowPadding.x, 50))) {
        bwait = true;
        startTime = ImGui::GetTime();
        progress = 0.0f;
        err = Login(s);
        
        if (err == "OK") {
            isLogin = true;
            g_Auth = login_token;
            g_Token = login_token;
        }
        
        文字传入(isLogin ? "卡密登录成功" : "卡密登录失败");
    }
    ImGui::PopFont();
    c::button::background_active = { colorB1[0], colorB1[1], colorB1[2], colorB1[3]};
    c::button::background_inactive = { colorB2[0], colorB2[1], colorB2[2], colorB2[3]};
    ImGui::SetCursorPosX(12);
    static char keyInput[64] = "";

    ImGui::Checkbox("读取上次密钥", &Sign.Remember);
    if (Sign.Remember) {
        FILE* file = fopen("/storage/emulated/0/Luyi", "r");
        if (file) {
            fscanf(file, "%63s", keyInput);
            fclose(file);
        
            if (s != keyInput) {
                strncpy(s, keyInput, 63);
                s[63] = '\0';
            }
            Sign.Remember = true;
        } else {
            Sign.Remember = false;
            ImGui::TextColored(ImVec4(1,0,0,1), "无法读取密钥文件");
        }
    }
    
    if (bwait) {
        float currentTime = ImGui::GetTime(); 
        float elapsedTime = currentTime - startTime; 
        switch (currentVerifyState) {
            case VerifyState::CheckHost:
                progress = IM_CLAMP(elapsedTime / 3.0f * 0.3f, 0.0f, 0.3f);
                break;
            case VerifyState::Login:
                progress = IM_CLAMP(0.3f + (elapsedTime / 3.0f * 0.7f), 0.3f, 1.0f);
                break;
            case VerifyState::Completed:
                if (elapsedTime < 2.0f) {
                    progress = IM_CLAMP(elapsedTime / 2.0f, 0.0f, 1.0f);
                } else {
                    progress = 1.0f;
                }
                break;
            case VerifyState::Failed:
                progress = 1.0f;
                break;
            default:
                progress = IM_CLAMP(elapsedTime / 3.0f, 0.0f, 1.0f);
        }

        float progress_saturated = IM_CLAMP(progress, 0.0f, 1.0f);
        char buf[32];
        sprintf(buf, "%d%s", (int)(progress_saturated * 100), "%");
        
        if ((int)(progress_saturated * 100) < 100 || (currentVerifyState == VerifyState::Completed && elapsedTime < 2.0f)) {
            if (绘制.按钮.hide_process) {
                ImGui::GetForegroundDrawList()->AddImageRounded(手持图片[271].textureId, pos, pos + region, ImVec2(0, 0), ImVec2(1, 1), ImColor(255,255,255,255), c::bg::rounding);
            } else {
                ImGui::GetForegroundDrawList()->AddImageRounded(background, pos, pos + region, ImVec2(0, 0), ImVec2(1, 1), ImColor(255,255,255,255), c::bg::rounding);
            }
            ProggressDraw(buf); 
        }
        
        if ((currentVerifyState == VerifyState::Failed) || (currentVerifyState == VerifyState::Completed && elapsedTime >= 2.0f)) {
            bwait = false;
        }
    }
}





/*

ImGui::CustomEndChild();
ImGui::SetCursorPos((region / 2) - ImVec2(48 + 462 + 66.5,111 + 22));
ImGui::CustomBeginChild("官方公告", ImVec2(250 + 66.5,230)); {
    ImGui::TextColored(ImVec4(0.0f, 0.0f, 1.0f, 1.0f), "感谢您的使用与支持");
    ImGui::TextColored(ImVec4(0.0f, 1.0f, 0.0f, 1.0f), "读取数据为右上角三角形");
    ImGui::TextColored(ImVec4(0.0f, 1.0f, 0.0f, 1.0f), "飞机图标为退出程序呀");
    ImGui::TextColored(ImVec4(0.0f, 1.0f, 0.0f, 1.0f), "登录页面飞机图标是跳转官网");
}
ImGui::CustomEndChild();
if (showVirtualKeyboard && keyboardSlideProgress > 0.01f) {
    ImVec2 keyboardPos = ImGui::GetCursorScreenPos();
    keyboardPos.y -= -100;
    keyboardSize = ImVec2(ImGui::GetContentRegionAvail().x, 0);

    ImGui::SetCursorScreenPos(keyboardPos);
    ImGui::BeginChild("##KeyboardContent", keyboardSize, false);
    
    const char* topRow[12] = {"1", "2", "3", "4", "5", "6", "7", "8", "9", "0", "-", "="};
    const char* upperRow[19] = {"Q", "W", "E", "R", "T", "Y", "U", "I", "O", "P", 
                               "A", "S", "D", "F", "G", "H", "J", "K", "L"};
    const char* bottomRow[7] = {"Z", "X", "C", "V", "B", "N", "M"};
    
    ImVec2 buttonSize = ImVec2(60, 55);
    float spacing = 6.0f;
    float rowSpacing = 8.0f;

    // 定义按键绘制函数（lambda表达式）
    auto DrawKeyButton = [&](const char* label, ImVec2 size, bool isSpecialKey = false) {
        ImVec4 baseColor = isSpecialKey ? iosSpecialKey : iosKeyBackground;
        bool isCapsLockKey = strcmp(label, "大写") == 0;
        bool hasBlueBorder = isCapsLockKey && capsLock;
        
        ImGui::PushStyleColor(ImGuiCol_Button, baseColor);
        ImGui::PushStyleColor(ImGuiCol_ButtonHovered, iosKeyHover);
        ImGui::PushStyleColor(ImGuiCol_ButtonActive, iosKeyActive);
        ImGui::PushStyleColor(ImGuiCol_Text, iosText);
        
        if (hasBlueBorder) {
            ImGui::PushStyleColor(ImGuiCol_Border, iosBlueBorder);
            ImGui::PushStyleVar(ImGuiStyleVar_FrameBorderSize, 4.0f);
        } else {
            ImGui::PushStyleColor(ImGuiCol_Border, ImVec4(0.0f, 0.0f, 0.0f, 0.1f));
            ImGui::PushStyleVar(ImGuiStyleVar_FrameBorderSize, 1.0f);
        }
        
        ImGui::PushStyleVar(ImGuiStyleVar_FrameRounding, 8.0f);
        
        if (ImGui::Button(label, size)) {
            size_t current_len = strlen(s);
            
            if (strcmp(label, "删除") == 0) {
                if (current_len > 0) s[current_len - 1] = '\0';
            } 
            else if (strcmp(label, "空格") == 0) {
                if (current_len < 64 - 1) {
                    s[current_len] = ' ';
                    s[current_len + 1] = '\0';
                }
            }
            else if (strcmp(label, "大写") == 0) {
                capsLock = !capsLock;
            }
            else if (strcmp(label, "换行") == 0) {
                if (current_len < 64 - 1) {
                    s[current_len] = '\n';
                    s[current_len + 1] = '\0';
                }
            }
            else if (strcmp(label, "测试") == 0) {
                const char* testText = "test_key";
                size_t testLen = strlen(testText);
                if (current_len + testLen < 64 - 1) {
                    strcat(s, testText);
                }
            }
            else {
                // 普通字符按键
                if (current_len < 64 - 1) {
                    char toAdd = label[0];
                    if (isalpha(toAdd)) {
                        toAdd = capsLock ? toupper(toAdd) : tolower(toAdd);
                    }
                    s[current_len] = toAdd;
                    s[current_len + 1] = '\0';
                }
            }
        }
        
        ImGui::PopStyleVar(2);
        ImGui::PopStyleColor(5);
    };

    float rowWidth = (buttonSize.x * 12 + spacing * 11);
    ImGui::SetCursorPosX((ImGui::GetContentRegionAvail().x - rowWidth) * 0.5f);
    for (int i = 0; i < 12; i++) {
        DrawKeyButton(topRow[i], buttonSize);
        if (i < 11) ImGui::SameLine(0, spacing);
    }

    ImGui::SetCursorPosY(ImGui::GetCursorPosY() + rowSpacing);
    rowWidth = (buttonSize.x * 19 + spacing * 18);
    ImGui::SetCursorPosX((ImGui::GetContentRegionAvail().x - rowWidth) * 0.5f);
    for (int i = 0; i < 19; i++) {
        DrawKeyButton(upperRow[i], buttonSize);
        if (i < 18) ImGui::SameLine(0, spacing);
    }

    ImGui::SetCursorPosY(ImGui::GetCursorPosY() + rowSpacing);
    rowWidth = (buttonSize.x * 7 + spacing * 6);
    ImGui::SetCursorPosX((ImGui::GetContentRegionAvail().x - rowWidth) * 0.5f);
    for (int i = 0; i < 7; i++) {
        DrawKeyButton(bottomRow[i], buttonSize);
        if (i < 6) ImGui::SameLine(0, spacing);
    }

    ImGui::SetCursorPosY(ImGui::GetCursorPosY() + rowSpacing);
    float funcKeysWidth = (buttonSize.x * 1.5f) + spacing + buttonSize.x + spacing + 
                         (buttonSize.x * 3) + spacing + buttonSize.x + spacing + 
                         (buttonSize.x * 1.5f);
    ImGui::SetCursorPosX((ImGui::GetContentRegionAvail().x - funcKeysWidth) * 0.5f);
    
    DrawKeyButton("大写", ImVec2(buttonSize.x * 1.5f, buttonSize.y), true);
    ImGui::SameLine(0, spacing);
    DrawKeyButton("测试", buttonSize);
    ImGui::SameLine(0, spacing);
    DrawKeyButton("空格", ImVec2(buttonSize.x * 3, buttonSize.y), true);
    ImGui::SameLine(0, spacing);
    DrawKeyButton("删除", buttonSize, true);
    ImGui::SameLine(0, spacing);
    DrawKeyButton("换行", ImVec2(buttonSize.x * 1.5f, buttonSize.y), true);

    ImGui::EndChild();
}

ImGui::SetCursorPos((region / 2) - ImVec2(55 - 315,111 + 22));
ImGui::CustomBeginChild("验证消息", ImVec2(250, 230)); 
{
    ImGui::TextColored(ImVec4(1.0f, 0.0f, 0.0f, 1.0f), "验证状态: %s", err.c_str());
}
ImGui::CustomEndChild();
ImGui::PopFont();
}
ImGui::End();
} else {  
if (!g_Token.empty() && !g_Auth.empty() && g_Token == g_Auth) {
ImGuiStyle *style = &ImGui::GetStyle();
c::accent = { color[0], color[1], color[2], 1.f};
static float holdTime = 0.0f;
if (showImGuiMenu || isAnimating) {
    ImGui::PushStyleVar(ImGuiStyleVar_Alpha, animationOpacity);
    ImGui::Begin("m", 0, menu_flags);{
    ImVec2 offset(15, 15);
    ImVec2 pos = ImGui::GetWindowPos() + offset;
    const ImVec2& spacing = style->ItemSpacing;
    const ImVec2& region = ImGui::GetContentRegionMax() - offset; 
    const ImVec2& windowPos = ImGui::GetWindowPos();
    const auto& pWindowDrawList = ImGui::GetWindowDrawList();
    ImDrawList* pDrawList = pWindowDrawList;

ImGui::PushStyleVar(ImGuiStyleVar_Alpha, 0.0f);
c::accent = { color[0], color[1], color[2], 0.f};
ImVec2 imageSize(61, 61);
ImGui::SetCursorPos(region - ImVec2(72 + 92,1079));
 

*/

if (ImGui::Button("##fuqp", imageSize)) {
    绘制.初始化绘制("com.tencent.tmgp.pubgmhd", abs_ScreenX, abs_ScreenY);
    绘制.按钮.绘制 = true;
    绘制.按钮.人数 = true;
    文字传入("成功读取游戏数据");
}
ImGui::SetCursorPos(region - ImVec2(72,1079));
if (ImGui::Button("##Close", imageSize)) {
    CleanupAuthSystem();
    exit(0);
}
c::accent = { color[0], color[1], color[2], 1.f};
ImGui::PopStyleVar();
if (绘制.按钮.hide_process) {
ImGui::GetBackgroundDrawList()->AddImageRounded(手持图片[271].textureId, pos, pos + region, ImVec2(0, 0), ImVec2(1, 1), ImColor(255,255,255,255), c::bg::rounding);
} else {
ImGui::GetBackgroundDrawList()->AddImageRounded(background, pos, pos + region, ImVec2(0, 0), ImVec2(1, 1), ImColor(255,255,255,255), c::bg::rounding);
}
ImGui::GetBackgroundDrawList()->AddRect(pos, pos + region, ImGui::GetColorU32(c::child::outline), c::bg::rounding);
//ANIMATION
Particles();
ImGui::GetBackgroundDrawList()->AddRectFilled(pos + spacing, pos + ImVec2(230, region.y - spacing.y), ImGui::GetColorU32(c::child::background), c::child::rounding);
ImGui::GetBackgroundDrawList()->AddRect(pos + spacing, pos + ImVec2(230, region.y - spacing.y), ImGui::GetColorU32(c::child::outline), c::child::rounding);
ImGui::GetBackgroundDrawList()->AddRectFilled(pos + ImVec2(230, 0) + spacing, pos + ImVec2(region.x - (spacing.x * 2) - 144, 62 + spacing.y), ImGui::GetColorU32(c::child::background), c::child::rounding);
ImGui::GetBackgroundDrawList()->AddRect(pos + ImVec2(230, 0) + spacing, pos + ImVec2(region.x - (spacing.x * 2) - 144, 62 + spacing.y), ImGui::GetColorU32(c::child::outline), c::child::rounding);
ImGui::GetBackgroundDrawList()->AddRectFilled(pos + ImVec2(region.x - (spacing.x * 2) - 144, 0) + spacing, pos + ImVec2(region.x - spacing.x - 82, 62 + spacing.y), ImGui::GetColorU32(c::child::background), c::child::rounding);
ImGui::GetBackgroundDrawList()->AddRect(pos + ImVec2(region.x - (spacing.x * 2) - 144, 0) + spacing, pos + ImVec2(region.x - spacing.x - 82, 62 + spacing.y), ImGui::GetColorU32(c::child::outline), c::child::rounding); 
//ENGLISH
ImGui::GetWindowDrawList()->AddImage(手持图片[272].textureId, pos + ImVec2(region.x - (spacing.x * 2) - 62 - 80, 0) + spacing + ImVec2(16, 16), pos + ImVec2(region.x - spacing.x - 80, 62 + spacing.y) - ImVec2(16, 16), ImVec2(0, 0), ImVec2(1, 1), ImGui::GetColorU32(c::accent));
//END
ImGui::GetBackgroundDrawList()->AddRectFilled(pos + ImVec2(region.x - (spacing.x * 2) - 62, 0) + spacing, pos + ImVec2(region.x - spacing.x, 62 + spacing.y), ImGui::GetColorU32(c::child::background), c::child::rounding);
ImGui::GetBackgroundDrawList()->AddRect(pos + ImVec2(region.x - (spacing.x * 2) - 62, 0) + spacing, pos + ImVec2(region.x - spacing.x, 62 + spacing.y), ImGui::GetColorU32(c::child::outline), c::child::rounding); 
ImGui::GetWindowDrawList()->AddImage(手持图片[265].textureId, pos + ImVec2(region.x - (spacing.x * 2) - 62, 0) + spacing + ImVec2(16, 16), pos + ImVec2(region.x - spacing.x, 62 + spacing.y) - ImVec2(16, 16), ImVec2(0, 0), ImVec2(1, 1), ImGui::GetColorU32(c::accent));

for (int i = 0; i < 3; i++) {
    float base_angle = current_time * speed + (i * 2.0f * IM_PI / 3.0f);
    const int trail_count = 13;
    for (int j = trail_count - 1; j >= 0; j--) {
        float trail_factor = (float)j / (float)trail_count;
        float trail_angle = base_angle - trail_factor * 0.3f;        
        ImVec2 trail_center = ImVec2(center.x + orbit_radius * cosf(trail_angle), center.y + orbit_radius * sinf(trail_angle));
        float trail_alpha = 0.3f * (1.0f - trail_factor);
        float trail_radius = radius * (0.6f + 0.4f * trail_factor);        
        ImU32 trail_color = ImColor((colors[i] & 0xFF) / 255.0f, ((colors[i] >> 8) & 0xFF) / 255.0f, ((colors[i] >> 16) & 0xFF) / 255.0f, trail_alpha);        
        ImGui::GetWindowDrawList()->AddCircleFilled(trail_center, trail_radius, trail_color);
    }
    ImVec2 ball_center = ImVec2(center.x + orbit_radius * cosf(base_angle), center.y + orbit_radius * sinf(base_angle));    
    ImGui::GetWindowDrawList()->AddCircleFilled(ball_center, radius, colors[i]);
}

ImGui::GlowText(font::inter_ch_bold2, 26.f, cheat_name, pos + (ImVec2(230, 62 + spacing.y) + spacing - ImGui::CalcTextSize(cheat_name)) / 2, ImColor(255,255,255));
static int tabs = 0;

ImGui::GetBackgroundDrawList()->AddLine(ImVec2(pos.x + 55,pos.y + 102), ImVec2(pos.x + 195,pos.y + 102), ImGui::GetColorU32(c::child::outline));
ImGui::SetCursorPos(ImVec2(spacing.x + 35, 117 + spacing.y));
ImGui::BeginGroup();
{
ImGui::PushStyleVar( ImGuiStyleVar_ItemSpacing, ImVec2(0, 20) );  
if (ImGui::Tabs(0 == tabs, 手持图片[263].textureId,  "视觉效果", ImVec2(190, 30), NULL)) tabs = 0;
if (ImGui::Tabs(1 == tabs, 手持图片[264].textureId,  "自动锁定", ImVec2(190, 30), NULL)) tabs = 1;
ImGui::PopStyleVar();
}
ImGui::EndGroup();
ImGui::GetBackgroundDrawList()->AddLine(ImVec2(pos.x + 55,pos.y + 222), ImVec2(pos.x + 195,pos.y + 222), ImGui::GetColorU32(c::child::outline));
ImGui::SetCursorPos(ImVec2(spacing.x + 35, 237 + spacing.y));
ImGui::BeginGroup();
{
ImGui::PushStyleVar( ImGuiStyleVar_ItemSpacing, ImVec2(0, 20) );  
if (ImGui::Tabs(2 == tabs, 手持图片[267].textureId,  "物资", ImVec2(190, 30), NULL)) tabs = 2;
if (ImGui::Tabs(3 == tabs, 手持图片[269].textureId,  "压枪", ImVec2(190, 30), NULL)) tabs = 3;
ImGui::PopStyleVar();
}
ImGui::EndGroup();
ImGui::GetBackgroundDrawList()->AddLine(ImVec2(pos.x + 55,pos.y + 342), ImVec2(pos.x + 195,pos.y + 342), ImGui::GetColorU32(c::child::outline));
ImGui::SetCursorPos(ImVec2(spacing.x + 35, 357 + spacing.y));
ImGui::BeginGroup();
{
ImGui::PushStyleVar( ImGuiStyleVar_ItemSpacing, ImVec2(0, 20) );  
if (ImGui::Tabs(4 == tabs, 手持图片[268].textureId,  "预判", ImVec2(190, 30), NULL)) tabs = 4;
if (ImGui::Tabs(5 == tabs, 手持图片[266].textureId,  "配置", ImVec2(190, 30), NULL)) tabs = 5;
if (ImGui::Tabs(6 == tabs, 手持图片[262].textureId,  "设置", ImVec2(190, 30), NULL)) tabs = 6;
ImGui::PopStyleVar();
}
ImGui::EndGroup();
ImGui::GetBackgroundDrawList()->AddLine(ImVec2(pos.x + 55,pos.y + 502), ImVec2(pos.x + 195,pos.y + 502), ImGui::GetColorU32(c::child::outline));
ImGui::SetCursorPos(ImVec2(spacing.x + 35, 507 + spacing.y));
ImGui::BeginGroup();
{
ImGui::PushStyleVar( ImGuiStyleVar_ItemSpacing, ImVec2(0, 20) );  
if (ImGui::Tabs(7 == tabs, 手持图片[268].textureId,  "美化(已失效)", ImVec2(190, 30), NULL)) tabs = 7;
ImGui::PopStyleVar();
}
ImGui::EndGroup();
ImGui::GetBackgroundDrawList()->AddLine(ImVec2(pos.x + 55,pos.y + 548), ImVec2(pos.x + 195,pos.y + 548), ImGui::GetColorU32(c::child::outline));

char android_version[PROP_VALUE_MAX];
__system_property_get("ro.build.version.release", android_version);
char version_display[64];
snprintf(version_display, sizeof(version_display), "Android %s", android_version);
ImGui::GetBackgroundDrawList()->AddText(font::inter_ch_bold, 27.f, pos + (ImVec2(190, 62 + 1054) + spacing - ImGui::CalcTextSize(" Luyi")) / 2, ImGui::GetColorU32(c::accent), version_display);

ImGui::GlowText(font::inter_ch_bold, 24.f, "Luyi", pos + (ImVec2(205, 62 + 1134) + spacing - ImGui::CalcTextSize(" Luyi")) / 2, ImColor(255,255,255));
ImGui::GlowText(font::inter_ch_bold, 23.f, "  V3.0.0 ", pos + (ImVec2(250.7, 62 + 1168) + spacing - ImGui::CalcTextSize(" Luyi")) / 2, ImGui::GetColorU32(c::accent));

if (tabs == 0) { 
ImGui::GetWindowDrawList()->AddImage(手持图片[263].textureId,pos + ImVec2(spacing.x + 10 + 230,spacing.y + 12),pos +  ImVec2(spacing.x + 50 + 230,spacing.y + 52), ImVec2(0, 0), ImVec2(1, 1), ImGui::GetColorU32(c::accent));
ImGui::GlowText(font::inter_ch_bold, 20.f, "视觉效果", pos + (ImVec2(292, 0 + 15.3) + spacing), ImColor(255,255,255));
ImGui::GlowText(font::inter_ch_bold, 12.f, "透过墙壁看到敌人", pos + (ImVec2(292, 20 + 15.3) + spacing), ImGui::GetColorU32(c::accent));

ImGui::SetCursorPos(ImVec2(225 + spacing.x, 67 + spacing.y) + spacing);
ImGui::BeginGroup();
{
ImGui::CustomBeginChild("人物功能", ImVec2(762.5 + 100,536.5)); {
if (ImGui::Checkbox("方框", &绘制.按钮.方框))
{
    文字传入(绘制.按钮.方框 ? "方框显示已开启" : "方框显示已关闭");
    绘制.保存配置("Luyi配置文件");
}
if (ImGui::Checkbox("骨骨", &绘制.按钮.骨骼))
{
    文字传入(绘制.按钮.骨骼 ? "骨骼显示已开启" : "骨骼显示已关闭");
    绘制.保存配置("Luyi配置文件");
}
if (ImGui::Checkbox("血量", &绘制.按钮.血量))
{
    文字传入(绘制.按钮.血量 ? "血量显示已开启" : "血量显示已关闭");
    绘制.保存配置("Luyi配置文件");
}
if (ImGui::Checkbox("手持", &绘制.按钮.手持))
{
    文字传入(绘制.按钮.手持 ? "手持显示已开启" : "手持显示已关闭");
    绘制.保存配置("Luyi配置文件");
}
if (ImGui::Checkbox("距离", &绘制.按钮.距离))
{
    文字传入(绘制.按钮.距离 ? "距离显示已开启" : "距离显示已关闭");
    绘制.保存配置("Luyi配置文件");
}
if (ImGui::Checkbox("射线", &绘制.按钮.射线))
{
    文字传入(绘制.按钮.射线 ? "射线显示已开启" : "射线显示已关闭");
    绘制.保存配置("Luyi配置文件");
}
if (ImGui::Checkbox("名字", &绘制.按钮.名字))
{
    文字传入(绘制.按钮.名字 ? "名字显示已开启" : "名字显示已关闭");
    绘制.保存配置("Luyi配置文件");
}
if (ImGui::Checkbox("背敌", &绘制.按钮.背敌预警))
{
    文字传入(绘制.按钮.背敌预警 ? "背敌预警已开启" : "背敌预警已关闭");
    绘制.保存配置("Luyi配置文件");
}
if (ImGui::Checkbox("穿戴", &绘制.按钮.头甲包显示))
{
    文字传入(绘制.按钮.头甲包显示 ? "头甲包显示已开启" : "头甲包显示已关闭");
    绘制.保存配置("Luyi配置文件");
}
if (ImGui::Checkbox("被锁预警", &绘制.按钮.被瞄预警))
{
    文字传入(绘制.按钮.被瞄预警 ? "被瞄预警已开启" : "被瞄预警已关闭");
    绘制.保存配置("Luyi配置文件");
}
}
ImGui::CustomEndChild();
}
ImGui::EndGroup(); 
ImGui::SetCursorPos(ImVec2(225 + spacing.x, 536.5 + 77 + spacing.y) + spacing);
ImGui::BeginGroup();
{
ImGui::CustomBeginChild("额外功能", ImVec2(762.5 + 100, 441)); {
if (ImGui::Checkbox("单透模式", &绘制.念宝.单透模式))
{
    文字传入(绘制.念宝.单透模式 ? "单透模式已开启" : "单透模式已关闭");
    绘制.保存配置("Luyi配置文件");
}
ImGui::Text("单透模式下不创建触摸驱动 不会被读取触摸");
if (ImGui::Checkbox("忽略人机", &绘制.按钮.忽略人机))
{
    文字传入(绘制.按钮.忽略人机 ? "忽略人机已开启" : "忽略人机已关闭");
    绘制.保存配置("Luyi配置文件");
}
if (ImGui::Checkbox("手雷预警", &绘制.按钮.手雷预警))
{
    文字传入(绘制.按钮.手雷预警 ? "手雷预警已开启" : "手雷预警已关闭");
    绘制.保存配置("Luyi配置文件");
}
if (ImGui::Checkbox("全图人数", &绘制.按钮.全图人数))
{
    文字传入(绘制.按钮.全图人数 ? "全图人数显示已开启" : "全图人数显示已关闭");
    绘制.保存配置("Luyi配置文件");
}
if (ImGui::Checkbox("绘制车辆", &绘制.按钮.车辆))
{
    文字传入(绘制.按钮.车辆 ? "车辆绘制已开启" : "车辆绘制已关闭");
    绘制.保存配置("Luyi配置文件");
}
if (ImGui::Checkbox("绘制车辆油量", &绘制.按钮.车辆油量))
{
    文字传入(绘制.按钮.车辆油量 ? "车辆油量显示已开启" : "车辆油量显示已关闭");
    绘制.保存配置("Luyi配置文件");
}      
}
ImGui::CustomEndChild();
}
ImGui::EndGroup(); 
ImGui::SetCursorPos(ImVec2(1007.5 + 100 + spacing.x, 67 + spacing.y) + spacing);
ImGui::BeginGroup();
{
ImGui::CustomBeginChild("绘制颜色", ImVec2(362.5 + 100, 336 + 66.5)); {
if (ImGui::ColorEdit4("玩家 - 方框", (float*)&绘制.Colorset[1].方框颜色, picker_flags))
{
    绘制.保存配置("Luyi配置文件");
}
if (ImGui::ColorEdit4("玩家 - 骨骨", (float*)&绘制.Colorset[1].骨骼颜色, picker_flags))
{
    绘制.保存配置("Luyi配置文件");
}
if (ImGui::ColorEdit4("人机 - 方框", (float*)&绘制.Colorset[0].方框颜色, picker_flags))
{
    绘制.保存配置("Luyi配置文件");
}
if (ImGui::ColorEdit4("人机 - 骨骨", (float*)&绘制.Colorset[0].骨骼颜色, picker_flags))
{
    绘制.保存配置("Luyi配置文件");
}
if (ImGui::ColorEdit4("玩家 - 射线", (float*)&绘制.Colorset[1].射线颜色, picker_flags))
{
    绘制.保存配置("Luyi配置文件");
}
if (ImGui::ColorEdit4("玩家 - 血条", (float*)&绘制.Colorset[1].血量颜色, picker_flags))
{
    绘制.保存配置("Luyi配置文件");
}
}
ImGui::CustomEndChild();
}
ImGui::EndGroup(); 
ImGui::SetCursorPos(ImVec2(1007.5 + 100 + spacing.x,336 + 77 + 66.5 + spacing.y) + spacing);
ImGui::BeginGroup();
{
ImGui::CustomBeginChild("绘图更换", ImVec2(362.5 + 100, 140 + 66.5)); {
static const char *boxes[] = {"默认", "圆形"};
if (ImGui::Button(boxes[绘制.按钮.血条样式], ImVec2(ImGui::GetContentRegionMax().x - style->WindowPadding.x, 40 + 66.5))) {
    文字传入(std::string("血条样式已切换为: ") + boxes[(绘制.按钮.血条样式 + 1) % 2]);
    绘制.按钮.血条样式 = (绘制.按钮.血条样式 + 1) % 2;
    绘制.保存配置("Luyi配置文件");
}
}
ImGui::CustomEndChild();
}
ImGui::EndGroup();
ImGui::SetCursorPos(ImVec2(1007.5 + 100 + spacing.x,476 + 87 + 66.5 + 66.5 + spacing.y) + spacing);
ImGui::BeginGroup();
{
ImGui::CustomBeginChild("背景图是否显示", ImVec2(362.5 + 100, 140 + 66.5)); {
static const char *botouxes[] = {"显示", "隐藏"};
if (ImGui::Button(botouxes[绘制.按钮.hide_process], ImVec2(ImGui::GetContentRegionMax().x - style->WindowPadding.x, 40 + 66.5))) {
    文字传入(std::string("背景图显示状态已切换为: ") + botouxes[(绘制.按钮.hide_process + 1) % 2]);
    绘制.按钮.hide_process = (绘制.按钮.hide_process + 1) % 2;
    绘制.保存配置("Luyi配置文件");
}
}
ImGui::CustomEndChild();
}
ImGui::EndGroup();
}
// ================================================================================================================================ //
if (tabs == 1) {
ImGui::GetWindowDrawList()->AddImage(手持图片[264].textureId,pos + ImVec2(spacing.x + 10 + 230,spacing.y + 12),pos +  ImVec2(spacing.x + 50 + 230,spacing.y + 52), ImVec2(0, 0), ImVec2(1, 1), ImGui::GetColorU32(c::accent));
ImGui::GlowText(font::inter_ch_bold, 20.f, "自动锁定", pos + (ImVec2(292, 0 + 15.3) + spacing), ImColor(255,255,255));
ImGui::GlowText(font::inter_ch_bold, 12.f, "Aimbot 和 Aim 功能", pos + (ImVec2(292, 20 + 15.3) + spacing), ImGui::GetColorU32(c::accent));
ImGui::SetCursorPos(ImVec2(225 + spacing.x, 67 + spacing.y) + spacing);
ImGui::BeginGroup();
{
    ImGui::CustomBeginChild("自瞄方案更换", ImVec2(382.5 + 66.5,96.5)); {
        static const char *typegrons[] = {"触摸锁定", "驱动锁定", "陀螺仪锁定"};
        if (ImGui::Button(typegrons[绘制.念宝.自瞄方案], ImVec2(ImGui::GetContentRegionMax().x - style->WindowPadding.x, 40))) {
            文字传入(std::string("自瞄方案已切换为: ") + typegrons[(绘制.念宝.自瞄方案 + 1) % 3]);
            绘制.念宝.自瞄方案 = (绘制.念宝.自瞄方案 + 1) % 3;
            绘制.保存配置("Luyi配置文件");
        }
    }
    ImGui::CustomEndChild();
}
ImGui::EndGroup();
//Ragebot
ImGui::SetCursorPos(ImVec2(225 + spacing.x, 67 + 116 + spacing.y) + spacing);
ImGui::BeginGroup();
{
ImGui::CustomBeginChild("锁定部分", ImVec2(382.5 + 66.5,855.5)); {
if (ImGui::Checkbox("启动锁定", &绘制.自瞄.初始化))
{
    文字传入(绘制.自瞄.初始化 ? "锁定功能已开启" : "锁定功能已关闭");
    绘制.自瞄.自瞄控件 = true;
    绘制.保存配置("Luyi配置文件");
}
if (ImGui::Checkbox("隐藏圆圈", &绘制.自瞄.隐藏自瞄圈))
{
    文字传入(绘制.自瞄.隐藏自瞄圈 ? "自瞄圈已隐藏" : "自瞄圈已显示");
    绘制.保存配置("Luyi配置文件");
}
if (ImGui::Checkbox("动态圆圈", &绘制.自瞄.动态自瞄))
{
    文字传入(绘制.自瞄.动态自瞄 ? "动态自瞄已开启" : "动态自瞄已关闭");
    绘制.保存配置("Luyi配置文件");
}
if (ImGui::Checkbox("持续锁定", &绘制.自瞄.三倍压枪))
{
    文字传入(绘制.自瞄.三倍压枪 ? "持续锁定已开启" : "持续锁定已关闭");
    绘制.保存配置("Luyi配置文件");
}
if (ImGui::Checkbox("准心射线", &绘制.自瞄.准星射线))
{
    文字传入(绘制.自瞄.准星射线 ? "准心射线已开启" : "准心射线已关闭");
    绘制.保存配置("Luyi配置文件");
}
if (ImGui::Checkbox("倒地不锁", &绘制.自瞄.倒地不瞄))
{
    文字传入(绘制.自瞄.倒地不瞄 ? "倒地不锁已开启" : "倒地不锁已关闭");
    绘制.保存配置("Luyi配置文件");
}
if (ImGui::Checkbox("人机不锁", &绘制.自瞄.人机不瞄))
{
    文字传入(绘制.自瞄.人机不瞄 ? "人机不锁已开启" : "人机不锁已关闭");
    绘制.保存配置("Luyi配置文件");
}
if (ImGui::Checkbox("烟雾不锁", &绘制.自瞄.烟雾不描))
{
    文字传入(绘制.自瞄.烟雾不描 ? "烟雾不锁已开启" : "烟雾不锁已关闭");
    绘制.保存配置("Luyi配置文件");
}
if (绘制.念宝.自瞄方案 != 2)
{
if (ImGui::Checkbox("随机触摸", &绘制.自瞄.随机触摸点))
{
    文字传入(绘制.自瞄.随机触摸点 ? "随机触摸已开启" : "随机触摸已关闭");
    绘制.保存配置("Luyi配置文件");
}
}
if (ImGui::Checkbox("喷子锁定", &绘制.自瞄.喷子自瞄))
{
    文字传入(绘制.自瞄.喷子自瞄 ? "喷子锁定已开启" : "喷子锁定已关闭");
    绘制.保存配置("Luyi配置文件");
}
if (ImGui::Checkbox("单发锁定", &绘制.自瞄.狙击自瞄))
{
    文字传入(绘制.自瞄.狙击自瞄 ? "单发锁定已开启" : "单发锁定已关闭");
    绘制.保存配置("Luyi配置文件");
}
if (ImGui::Checkbox("射手锁定", &绘制.念宝.射手自瞄))
{
    文字传入(绘制.念宝.射手自瞄 ? "射手锁定已开启" : "射手锁定已关闭");
    绘制.保存配置("Luyi配置文件");
}
if (ImGui::Checkbox("弓箭锁定", &绘制.念宝.弓弩自瞄))
{
    文字传入(绘制.念宝.弓弩自瞄 ? "弓箭锁定已开启" : "弓箭锁定已关闭");
    绘制.保存配置("Luyi配置文件");
}
if (ImGui::Checkbox("掉血锁定", &绘制.自瞄.掉血自瞄))
{
    文字传入(绘制.自瞄.掉血自瞄 ? "掉血锁定已开启" : "掉血锁定已关闭");
    绘制.保存配置("Luyi配置文件");
}
if (ImGui::Checkbox("框内锁定", &绘制.自瞄.框内自瞄))
{
    文字传入(绘制.自瞄.框内自瞄 ? "框内锁定已开启" : "框内锁定已关闭");
    绘制.保存配置("Luyi配置文件");
}
}
ImGui::CustomEndChild();
}
ImGui::EndGroup(); 
if (Config.Ragebot.Aimtype == EAimtype::Aimbot) {
ImGui::SetCursorPos(ImVec2(382.5 + 20 + 225 + 66.5 + spacing.x, 67 + spacing.y) + spacing);
ImGui::BeginGroup();
{
    ImGui::CustomBeginChild("自瞄连点调试", ImVec2(362.5 + 66.5,96.5)); {
        if (ImGui::Button("进入连点页面", ImVec2(ImGui::GetContentRegionMax().x - style->WindowPadding.x, 40))) {
            文字传入("已切换到连点页面");
            tabs = 10086;
        }
    }
    ImGui::CustomEndChild();
}
ImGui::EndGroup();
ImGui::SetCursorPos(ImVec2(382.5 + 20 + 225 + 66.5 + spacing.x, 67 + 116 + spacing.y) + spacing);
ImGui::BeginGroup();
{
ImGui::CustomBeginChild("主要参数 ", ImVec2(362.5 + 66.5, 855.5)); {

if (ImGui::SliderFloat("圆圈范围", &绘制.自瞄.自瞄范围, 0.0f, 500.f, "%.2f"))
{
    绘制.保存配置("Luyi配置文件");
}
if (ImGui::SliderFloat("站立压枪", &绘制.自瞄.压枪力度, 0.0f, 4.f, "%.2f"))
{
    绘制.保存配置("Luyi配置文件");
}
if (ImGui::SliderFloat("蹲下压枪", &绘制.念宝.蹲下压枪力度, 0.0f, 3.f, "%.2f"))
{
    绘制.保存配置("Luyi配置文件");
}
if (ImGui::SliderFloat("趴下压枪", &绘制.念宝.趴下压枪力度, 0.0f, 2.f, "%.2f"))
{
    绘制.保存配置("Luyi配置文件");
}
if (ImGui::SliderFloat("喷子压枪", &绘制.念宝.喷子压枪力度, 0.00f, 10.f, "%.2f"))
{
    绘制.保存配置("Luyi配置文件");
}
if (ImGui::SliderFloat("平滑速度", &绘制.自瞄.自瞄速度, 1.0f, 40.f, "%.2f"))
{
    绘制.保存配置("Luyi配置文件");
}
if (ImGui::SliderFloat("掉血概率", &绘制.自瞄.掉血自瞄数率, 5, 25, "%.0f"))
{
    绘制.保存配置("Luyi配置文件");
}
if (ImGui::SliderFloat("预判速度", &绘制.自瞄.预判力度, 0.0, 2.0, "%.2f"))
{
    绘制.保存配置("Luyi配置文件");
}
if (ImGui::SliderFloat("扫车预判", &绘制.预判度.扫车, 0.0, 4.f, "%.2f"))
{
    绘制.保存配置("Luyi配置文件");
}
if (ImGui::SliderFloat("腰射锁定距离", &绘制.自瞄.腰射距离限制, 0.0, 400, "%.2f"))
{
    绘制.保存配置("Luyi配置文件");
}
if (ImGui::SliderFloat("开镜锁定距离", &绘制.自瞄.自瞄距离限制, 0.0, 600, "%.2f"))
{
    绘制.保存配置("Luyi配置文件");
}
if (ImGui::SliderFloat("喷子距离限制", &绘制.自瞄.喷子距离限制, 0, 100, "%.0f"))
{
    绘制.保存配置("Luyi配置文件");
}
}
ImGui::CustomEndChild();
}
ImGui::EndGroup(); 
}
ImGui::SetCursorPos(ImVec2(492.5 + 492.5 + 20 + 66.5 +66.5 + spacing.x, 67 + spacing.y) + spacing);
ImGui::BeginGroup();
{
ImGui::CustomBeginChild("配置", ImVec2(362.5 + 66.5, 236)); {    
static const char *types[] = {"开火锁定", "开镜锁定", "开火开镜"};
if (ImGui::Button(types[绘制.自瞄.自瞄条件], ImVec2(ImGui::GetContentRegionMax().x - style->WindowPadding.x, 40))) {
    文字传入(std::string("自瞄条件已切换为: ") + types[(绘制.自瞄.自瞄条件 + 1) % 3]);
    绘制.自瞄.自瞄条件 = (绘制.自瞄.自瞄条件 + 1) % 3;
    绘制.保存配置("Luyi配置文件");
}
static const char *typves[] = {"充电口在右边", "充电口在左边"};
if (ImGui::Button(typves[绘制.自瞄.充电口方向], ImVec2(ImGui::GetContentRegionMax().x - style->WindowPadding.x, 40))) {
    文字传入(std::string("充电口方向已切换为: ") + typves[(绘制.自瞄.充电口方向 + 1) % 2]);
    绘制.自瞄.充电口方向 = (绘制.自瞄.充电口方向 + 1) % 2;
    绘制.保存配置("Luyi配置文件");
}
static const char *tys[] = {"准心锁定优先", "距离锁定优先"};
if (ImGui::Button(tys[绘制.自瞄.瞄准优先], ImVec2(ImGui::GetContentRegionMax().x - style->WindowPadding.x, 40))) {
    文字传入(std::string("瞄准优先已切换为: ") + tys[(绘制.自瞄.瞄准优先 + 1) % 2]);
    绘制.自瞄.瞄准优先 = (绘制.自瞄.瞄准优先 + 1) % 2;
    绘制.保存配置("Luyi配置文件");
}
}
ImGui::CustomEndChild();
}
ImGui::EndGroup(); 
ImGui::SetCursorPos(ImVec2(492.5 + 492.5 + 20 + 66.5 + 66.5 + spacing.x,236+ 10 + 67 + spacing.y) + spacing);
ImGui::BeginGroup();
{
ImGui::CustomBeginChild("优先级", ImVec2(362.5 + 66.5, 96 + 96)); {    
static const char *typess[] = {"漏哪打哪", "锁定胸部", "锁定屁股"};
if (ImGui::Button(typess[绘制.自瞄.瞄准部位], ImVec2(ImGui::GetContentRegionMax().x - style->WindowPadding.x, 40))) {
    文字传入(std::string("瞄准部位已切换为: ") + typess[(绘制.自瞄.瞄准部位 + 1) % 3]);
    绘制.自瞄.瞄准部位 = (绘制.自瞄.瞄准部位 + 1) % 3;
    绘制.保存配置("Luyi配置文件");
}
static const char *atypess[] = {"喷子持续锁定", "喷子开镜锁定", "喷子开火锁定"};
if (ImGui::Button(atypess[绘制.自瞄.喷子自瞄条件], ImVec2(ImGui::GetContentRegionMax().x - style->WindowPadding.x, 40))) {
    文字传入(std::string("喷子自瞄条件已切换为: ") + atypess[(绘制.自瞄.喷子自瞄条件 + 1) % 3]);
    绘制.自瞄.喷子自瞄条件 = (绘制.自瞄.喷子自瞄条件 + 1) % 3;
    绘制.保存配置("Luyi配置文件");
}
}
ImGui::CustomEndChild();
}
ImGui::EndGroup(); 
ImGui::SetCursorPos(ImVec2(492.5 + 492.5 + 20 +66.5 +66.5 + spacing.x,106+ 236+ 40 + 67 + 70 + spacing.y) + spacing);
ImGui::BeginGroup();
{
ImGui::CustomBeginChild("触摸", ImVec2(362.5 + 66.5, 161)); {    

if (绘制.念宝.自瞄方案 != 2)
{
if (ImGui::Checkbox("触摸位置", &绘制.自瞄.触摸位置))
{
    文字传入(绘制.自瞄.触摸位置 ? "触摸位置已开启" : "触摸位置已关闭");
    绘制.保存配置("Luyi配置文件");
}
if (ImGui::SliderFloat("触摸范围大小", &绘制.自瞄.触摸范围, 5, 600, "%.0f"))
{
    绘制.保存配置("Luyi配置文件");
}
} else {
ImGui::Text("你都开TO螺仪锁定了要触摸干鸡毛？");
}
}
ImGui::CustomEndChild();
}
ImGui::EndGroup(); 
ImGui::SetCursorPos(ImVec2(492.5 + 492.5 + 20 + 66.5 + 66.5 + spacing.x, 327 + 236 + 55 + 77 + spacing.y) + spacing);
ImGui::BeginGroup();
{
ImGui::CustomBeginChild("雷达", ImVec2(362.5 + 66.5, 355)); {    

        if (ImGui::Checkbox("绘制雷达", &绘制.按钮.雷达))
        {
            文字传入(绘制.按钮.雷达 ? "雷达绘制已开启" : "雷达绘制已关闭");
            绘制.保存配置("Luyi配置文件");
        }
        if (ImGui::SliderFloat("雷达左右位置", &绘制.按钮.雷达X, 0.0f, 2400.0f, "%.1f", 1))
        {
            绘制.保存配置("Luyi配置文件");
        }
        if (ImGui::SliderFloat("雷达上下位置", &绘制.按钮.雷达Y, 0.0f, 1080.0f, "%.1f", 2))
        {
            绘制.保存配置("Luyi配置文件");
        }
        if (ImGui::SliderFloat("雷达整体大小", &绘制.念宝.雷达大小, 50.0f, 300.0f, "%.1f"))
        {
            绘制.保存配置("Luyi配置文件");
        }
        if (ImGui::SliderFloat("雷达整体缩放", &绘制.念宝.雷达缩放, 0.0f, 2.0f, "%.1f"))
        {
            绘制.保存配置("Luyi配置文件");
        }
}
ImGui::CustomEndChild();
}
ImGui::EndGroup(); 
}
// ================================================================================================================================ //
if (tabs == 2) {
ImGui::GetWindowDrawList()->AddImage(手持图片[267].textureId,pos + ImVec2(spacing.x + 15 + 230,spacing.y + 10),pos +  ImVec2(spacing.x + 55 + 230,spacing.y + 50), ImVec2(0, 0), ImVec2(1, 1), ImGui::GetColorU32(c::accent));   
ImGui::GlowText(font::inter_ch_bold, 20.f, "物资", pos + (ImVec2(292, 0 + 15.3) + spacing), ImColor(255,255,255));
ImGui::GlowText(font::inter_ch_bold, 12.f, "物资部分绘制", pos + (ImVec2(292, 20 + 15.3) + spacing), ImGui::GetColorU32(c::accent));
//Vehicle
ImGui::SetCursorPos(ImVec2(225 + spacing.x, 67 + spacing.y) + spacing);
ImGui::BeginGroup();
{
ImGui::CustomBeginChild("地铁绘制", ImVec2(562.5 + 100,265.5)); {

        if (ImGui::Checkbox("绘制宝箱", &绘制.按钮.绘制宝箱))
        {
            文字传入(绘制.按钮.绘制宝箱 ? "宝箱绘制已开启" : "宝箱绘制已关闭");
            绘制.保存配置("Luyi配置文件");
        }
        if (ImGui::Checkbox("绘制药箱", &绘制.按钮.绘制药箱))
        {
            文字传入(绘制.按钮.绘制药箱 ? "药箱绘制已开启" : "药箱绘制已关闭");
            绘制.保存配置("Luyi配置文件");
        }
        if (ImGui::Checkbox("绘制武器箱", &绘制.按钮.绘制武器箱))
        {
            文字传入(绘制.按钮.绘制武器箱 ? "武器箱绘制已开启" : "武器箱绘制已关闭");
            绘制.保存配置("Luyi配置文件");
        }
        if (ImGui::Checkbox("超级物资箱", &绘制.按钮.超级物资箱))
        {
            文字传入(绘制.按钮.超级物资箱 ? "超级物资箱绘制已开启" : "超级物资箱绘制已关闭");
            绘制.保存配置("Luyi配置文件");
        }
        if (ImGui::Checkbox("隐藏已开启宝箱", &绘制.按钮.隐藏已开启))
        {
            文字传入(绘制.按钮.隐藏已开启 ? "已开启宝箱隐藏已开启" : "已开启宝箱隐藏已关闭");
            绘制.保存配置("Luyi配置文件");
        }
}
ImGui::CustomEndChild();
}
ImGui::EndGroup(); 
ImGui::SetCursorPos(ImVec2(225 + spacing.x, 265.5 + 77 + spacing.y) + spacing);
ImGui::BeginGroup();
{
ImGui::CustomBeginChild("基础物资 ", ImVec2(562.5 + 100, 527)); {

if (ImGui::Checkbox("其他物资", &绘制.按钮.其他物资))
{
    文字传入(绘制.按钮.其他物资 ? "其他物资绘制已开启" : "其他物资绘制已关闭");
}
        if (ImGui::Checkbox("显示步枪", &绘制.按钮.显示步枪))
        {
            文字传入(绘制.按钮.显示步枪 ? "步枪显示已开启" : "步枪显示已关闭");
            绘制.保存配置("Luyi配置文件");
        }
        if (ImGui::Checkbox("冲锋枪械", &绘制.按钮.冲锋枪械))
        {
            文字传入(绘制.按钮.冲锋枪械 ? "冲锋枪械显示已开启" : "冲锋枪械显示已关闭");
            绘制.保存配置("Luyi配置文件");
        }
        if (ImGui::Checkbox("单发枪械", &绘制.按钮.狙击枪械))
        {
            文字传入(绘制.按钮.狙击枪械 ? "狙击枪械显示已开启" : "狙击枪械显示已关闭");
            绘制.保存配置("Luyi配置文件");
        }
        if (ImGui::Checkbox("散弹枪械", &绘制.按钮.散弹枪械))
        {
            文字传入(绘制.按钮.散弹枪械 ? "散弹枪械显示已开启" : "散弹枪械显示已关闭");
            绘制.保存配置("Luyi配置文件");
        }
        if (ImGui::Checkbox("投掷物品", &绘制.按钮.投掷物品))
        {
            文字传入(绘制.按钮.投掷物品 ? "投掷物品显示已开启" : "投掷物品显示已关闭");
            绘制.保存配置("Luyi配置文件");
        }
        if (ImGui::Checkbox("绘制金插", &绘制.按钮.绘制金插))
        {
            文字传入(绘制.按钮.绘制金插 ? "金插绘制已开启" : "金插绘制已关闭");
            绘制.保存配置("Luyi配置文件");
        }
        if (ImGui::Checkbox("自救器", &绘制.按钮.自救器))
        {
            文字传入(绘制.按钮.自救器 ? "自救器显示已开启" : "自救器显示已关闭");
            绘制.保存配置("Luyi配置文件");
        }
        if (ImGui::Checkbox("信号枪", &绘制.按钮.绘制信号枪))
        {
            文字传入(绘制.按钮.绘制信号枪 ? "信号枪绘制已开启" : "信号枪绘制已关闭");
            绘制.保存配置("Luyi配置文件");
        }
}
ImGui::CustomEndChild();
}
ImGui::EndGroup(); 
ImGui::SetCursorPos(ImVec2(907.5 + spacing.x, 67 + spacing.y) + spacing);
ImGui::BeginGroup();
{
ImGui::CustomBeginChild("配件物资  ", ImVec2(662.5, 440)); {
        
        if (ImGui::Checkbox("显示子弹", &绘制.按钮.显示子弹))
        {
            文字传入(绘制.按钮.显示子弹 ? "子弹显示已开启" : "子弹显示已关闭");
            绘制.保存配置("Luyi配置文件");
        }
        if (ImGui::Checkbox("显示倍镜", &绘制.按钮.显示倍镜))
        {
            文字传入(绘制.按钮.显示倍镜 ? "倍镜显示已开启" : "倍镜显示已关闭");
            绘制.保存配置("Luyi配置文件");
        }
        if (ImGui::Checkbox("显示扩容", &绘制.按钮.显示扩容))
        {
            文字传入(绘制.按钮.显示扩容 ? "扩容显示已开启" : "扩容显示已关闭");
            绘制.保存配置("Luyi配置文件");
        }
        if (ImGui::Checkbox("显示配件", &绘制.按钮.显示配件))
        {
            文字传入(绘制.按钮.显示配件 ? "配件显示已开启" : "配件显示已关闭");
            绘制.保存配置("Luyi配置文件");
        }
        if (ImGui::Checkbox("显示药品", &绘制.按钮.显示药品))
        {
            文字传入(绘制.按钮.显示药品 ? "药品显示已开启" : "药品显示已关闭");
            绘制.保存配置("Luyi配置文件");
        }
        if (ImGui::Checkbox("显示防具", &绘制.按钮.显示防具))
        {
            文字传入(绘制.按钮.显示防具 ? "防具显示已开启" : "防具显示已关闭");
            绘制.保存配置("Luyi配置文件");
        }
        if (ImGui::Checkbox("空投", &绘制.按钮.空投))
        {
            文字传入(绘制.按钮.空投 ? "空投显示已开启" : "空投显示已关闭");
            绘制.保存配置("Luyi配置文件");
        }
        if (ImGui::Checkbox("迫机炮", &绘制.按钮.迫机炮))
        {
            文字传入(绘制.按钮.迫机炮 ? "迫机炮显示已开启" : "迫机炮显示已关闭");
            绘制.保存配置("Luyi配置文件");
        }
        if (ImGui::Checkbox("召回信号枪", &绘制.按钮.召回信号枪))
        {
            文字传入(绘制.按钮.召回信号枪 ? "召回信号枪显示已开启" : "召回信号枪显示已关闭");
            绘制.保存配置("Luyi配置文件");
        }
}
ImGui::CustomEndChild();
}
ImGui::EndGroup(); 
ImGui::SetCursorPos(ImVec2(907.5 + spacing.x,420 + 97 + spacing.y) + spacing);
ImGui::BeginGroup();
{
ImGui::CustomBeginChild("颜色                ", ImVec2(662.5, 140)); {
if (ImGui::Checkbox("死亡盒子", &绘制.按钮.盒子))
{
    文字传入(绘制.按钮.盒子 ? "死亡盒子显示已开启" : "死亡盒子显示已关闭");
    绘制.保存配置("Luyi配置文件");
}
if (ImGui::ColorEdit4("物资颜色", (float*)&绘制.物资颜色, picker_flags))
{
    绘制.保存配置("Luyi配置文件");
}
}
ImGui::CustomEndChild();
}
ImGui::EndGroup();
}

// ================================================================================================================================ //
if (tabs == 3) { 
ImGui::GetWindowDrawList()->AddImage(手持图片[269].textureId,pos + ImVec2(spacing.x + 15 + 230,spacing.y + 10),pos +  ImVec2(spacing.x + 55 + 230,spacing.y + 50), ImVec2(0, 0), ImVec2(1, 1), ImGui::GetColorU32(c::accent)); 
ImGui::GlowText(font::inter_ch_bold, 20.f, "压枪", pos + (ImVec2(292, 0 + 15.3) + spacing), ImColor(255,255,255));
ImGui::GlowText(font::inter_ch_bold, 12.f, "各武器压枪系数", pos + (ImVec2(292, 20 + 15.3) + spacing), ImGui::GetColorU32(c::accent));
//Weapons
ImGui::SetCursorPos(ImVec2(225 + spacing.x, 67 + spacing.y) + spacing);
ImGui::BeginGroup();
{
ImGui::CustomBeginChild("压枪    #   ", ImVec2(662.5,455.5)); {

if (ImGui::SliderFloat("M416", &绘制.压枪力.m416, 0.00f, 5.0f, "%.2f"))
{
    绘制.保存配置("Luyi配置文件");
}
        // scal
        if (ImGui::SliderFloat("scar_l", &绘制.压枪力.scar_l, 0.00f, 5.0f, "%.2f"))
{
    绘制.保存配置("Luyi配置文件");
}
        // aug
        if (ImGui::SliderFloat("aug", &绘制.压枪力.aug, 0.00f, 5.0f, "%.2f"))
{
    绘制.保存配置("Luyi配置文件");
}
        // famas
        if (ImGui::SliderFloat("famas", &绘制.压枪力.famas, 0.00f, 5.0f, "%.2f"))
{
    绘制.保存配置("Luyi配置文件");
}
        // g36c
        if (ImGui::SliderFloat("g36c", &绘制.压枪力.g36c, 0.00f, 5.0f, "%.2f"))
{
    绘制.保存配置("Luyi配置文件");
}
        // m249
        if (ImGui::SliderFloat("m249", &绘制.压枪力.m249, 0.00f, 5.0f, "%.2f"))
{
    绘制.保存配置("Luyi配置文件");
}
        if (ImGui::SliderFloat("akm", &绘制.压枪力.akm, 0.00f, 5.0f, "%.2f"))
{
    绘制.保存配置("Luyi配置文件");
}
}
ImGui::CustomEndChild();
}
ImGui::EndGroup(); 
ImGui::SetCursorPos(ImVec2(225 + spacing.x, 415.5 + 117 + spacing.y) + spacing);
ImGui::BeginGroup();
{
ImGui::CustomBeginChild("压枪  #  ", ImVec2(662.5, 377)); {

if (ImGui::SliderFloat("m762", &绘制.压枪力.m762, 0.00f, 5.0f, "%.2f"))
{
    绘制.保存配置("Luyi配置文件");
}
        // 蜜獾
        if (ImGui::SliderFloat("蜜獾", &绘制.压枪力.蜜獾, 0.00f, 5.0f, "%.2f"))
{
    绘制.保存配置("Luyi配置文件");
}
        // pkm
        if (ImGui::SliderFloat("pkm", &绘制.压枪力.pkm, 0.00f, 5.0f, "%.2f"))
{
    绘制.保存配置("Luyi配置文件");
}
        // mg3
        if (ImGui::SliderFloat("mg3", &绘制.压枪力.mg3, 0.00f, 5.0f, "%.2f"))
{
    绘制.保存配置("Luyi配置文件");
}
        // mg-36
        if (ImGui::SliderFloat("mg-36", &绘制.压枪力.mg_36, 0.00f, 5.0f, "%.2f"))
{
    绘制.保存配置("Luyi配置文件");
}
}
ImGui::CustomEndChild();
}
ImGui::EndGroup(); 
ImGui::SetCursorPos(ImVec2(907.5 + spacing.x, 67 + spacing.y) + spacing);
ImGui::BeginGroup();
{
ImGui::CustomBeginChild("压枪  #", ImVec2(662.5, 390)); {

if (ImGui::SliderFloat("p90", &绘制.压枪力.p90, 0.00f, 5.0f, "%.2f"))
{
    绘制.保存配置("Luyi配置文件");
}
        // uzi
        if (ImGui::SliderFloat("uzi", &绘制.压枪力.uzi, 0.00f, 5.0f, "%.2f"))
{
    绘制.保存配置("Luyi配置文件");
}
        // ump45
        if (ImGui::SliderFloat("ump45", &绘制.压枪力.ump45, 0.00f, 5.0f, "%.2f"))
{
    绘制.保存配置("Luyi配置文件");
}
        // vector
        if (ImGui::SliderFloat("vector", &绘制.压枪力.vector, 0.00f, 5.0f, "%.2f"))
{
    绘制.保存配置("Luyi配置文件");
}
        // 汤姆逊
        if (ImGui::SliderFloat("汤姆逊", &绘制.压枪力.汤姆逊, 0.00f, 5.0f, "%.2f"))
{
    绘制.保存配置("Luyi配置文件");
}
        // 野牛
        if (ImGui::SliderFloat("野牛", &绘制.压枪力.野牛, 0.00f, 5.0f, "%.2f"))
{
    绘制.保存配置("Luyi配置文件");
}
}
ImGui::CustomEndChild();
}
ImGui::EndGroup(); 
ImGui::SetCursorPos(ImVec2(907.5 + spacing.x,340 + 127 + spacing.y) + spacing);
ImGui::BeginGroup();
{
ImGui::CustomBeginChild(".压枪", ImVec2(662.5, 380)); {

if (ImGui::SliderFloat("mini14", &绘制.压枪力.mini14, 0.00f, 5.0f, "%.2f"))
{
    绘制.保存配置("Luyi配置文件");
}
        // sks
        if (ImGui::SliderFloat("sks", &绘制.压枪力.sks, 0.00f, 5.0f, "%.2f"))
{
    绘制.保存配置("Luyi配置文件");
}
        // m417
        if (ImGui::SliderFloat("m417", &绘制.压枪力.m417, 0.00f, 5.0f, "%.2f"))
{
    绘制.保存配置("Luyi配置文件");
}
        // mk20-h
        if (ImGui::SliderFloat("mk20-h", &绘制.压枪力.mk20_h, 0.00f, 5.0f, "%.2f"))
{
    绘制.保存配置("Luyi配置文件");
}
        // mk12
        if (ImGui::SliderFloat("mk12", &绘制.压枪力.mk12, 0.00f, 5.0f, "%.2f"))
{
    绘制.保存配置("Luyi配置文件");
}
        // vss
        if (ImGui::SliderFloat("vss", &绘制.压枪力.vss, 0.00f, 5.0f, "%.2f"))
{
    绘制.保存配置("Luyi配置文件");
}
}
ImGui::CustomEndChild();
}
ImGui::EndGroup();
}
// ================================================================================================================================ //
if (tabs == 4) { 
ImGui::GetWindowDrawList()->AddImage(手持图片[268].textureId,pos + ImVec2(spacing.x + 15 + 230,spacing.y + 10),pos +  ImVec2(spacing.x + 55 + 230,spacing.y + 50), ImVec2(0, 0), ImVec2(1, 1), ImGui::GetColorU32(c::accent));    
ImGui::GlowText(font::inter_ch_bold, 20.f, "预判", pos + (ImVec2(292, 0 + 15.3) + spacing), ImColor(255,255,255));
ImGui::GlowText(font::inter_ch_bold, 12.f, "单独武器的预判系数", pos + (ImVec2(292, 20 + 15.3) + spacing), ImGui::GetColorU32(c::accent));
//Ammunition
ImGui::SetCursorPos(ImVec2(225 + spacing.x, 67 + spacing.y) + spacing);
ImGui::BeginGroup();
{
ImGui::CustomBeginChild("武器 .", ImVec2(662.5,415.5)); {

if (ImGui::SliderFloat("M416", &绘制.预判度.m416, 0.00f, 5.0f, "%.2f"))
{
    绘制.保存配置("Luyi配置文件");
}
        // scal
        if (ImGui::SliderFloat("scar_l", &绘制.预判度.scar_l, 0.00f, 5.0f, "%.2f"))
{
    绘制.保存配置("Luyi配置文件");
}
        // aug
        if (ImGui::SliderFloat("aug", &绘制.预判度.aug, 0.00f, 5.0f, "%.2f"))
{
    绘制.保存配置("Luyi配置文件");
}
        // famas
        if (ImGui::SliderFloat("famas", &绘制.预判度.famas, 0.00f, 5.0f, "%.2f"))
{
    绘制.保存配置("Luyi配置文件");
}
        // g36c
        if (ImGui::SliderFloat("g36c", &绘制.预判度.g36c, 0.00f, 5.0f, "%.2f"))
{
    绘制.保存配置("Luyi配置文件");
}
        // m249
        if (ImGui::SliderFloat("m249", &绘制.预判度.m249, 0.00f, 5.0f, "%.2f"))
{
    绘制.保存配置("Luyi配置文件");
}
}
ImGui::CustomEndChild();
}
ImGui::EndGroup(); 
ImGui::SetCursorPos(ImVec2(225 + spacing.x, 415.5 + 77 + spacing.y) + spacing);
ImGui::BeginGroup();
{
ImGui::CustomBeginChild("武器..  ", ImVec2(662.5, 377)); {

if (ImGui::SliderFloat("akm", &绘制.预判度.akm, 0.00f, 5.0f, "%.2f"))
{
    绘制.保存配置("Luyi配置文件");
}
        // m762
        if (ImGui::SliderFloat("m762", &绘制.预判度.m762, 0.00f, 5.0f, "%.2f"))
{
    绘制.保存配置("Luyi配置文件");
}
        // 蜜獾
        if (ImGui::SliderFloat("蜜獾", &绘制.预判度.蜜獾, 0.00f, 5.0f, "%.2f"))
{
    绘制.保存配置("Luyi配置文件");
}
        // pkm
        if (ImGui::SliderFloat("pkm", &绘制.预判度.pkm, 0.00f, 5.0f, "%.2f"))
{
    绘制.保存配置("Luyi配置文件");
}
        // mg3
        if (ImGui::SliderFloat("mg3", &绘制.预判度.mg3, 0.00f, 5.0f, "%.2f"))
{
    绘制.保存配置("Luyi配置文件");
}
        // mg-36
        if (ImGui::SliderFloat("mg-36", &绘制.预判度.mg_36, 0.00f, 5.0f, "%.2f"))
{
    绘制.保存配置("Luyi配置文件");
}
}
ImGui::CustomEndChild();
}
ImGui::EndGroup(); 
ImGui::SetCursorPos(ImVec2(907.5 + spacing.x, 67 + spacing.y) + spacing);
ImGui::BeginGroup();
{
ImGui::CustomBeginChild("武器     . ", ImVec2(662.5, 415.5)); {

if (ImGui::SliderFloat("p90", &绘制.预判度.p90, 0.00f, 5.0f, "%.2f"))
{
    绘制.保存配置("Luyi配置文件");
}
        // uzi
        if (ImGui::SliderFloat("uzi", &绘制.预判度.uzi, 0.00f, 5.0f, "%.2f"))
{
    绘制.保存配置("Luyi配置文件");
}
        // ump45
        if (ImGui::SliderFloat("ump45", &绘制.预判度.ump45, 0.00f, 5.0f, "%.2f"))
{
    绘制.保存配置("Luyi配置文件");
}
        // vector
        if (ImGui::SliderFloat("vector", &绘制.预判度.vector, 0.00f, 5.0f, "%.2f"))
{
    绘制.保存配置("Luyi配置文件");
}
        // 汤姆逊
        if (ImGui::SliderFloat("汤姆逊", &绘制.预判度.汤姆逊, 0.00f, 5.0f, "%.2f"))
{
    绘制.保存配置("Luyi配置文件");
}
        // 野牛
        if (ImGui::SliderFloat("野牛", &绘制.预判度.野牛, 0.00f, 5.0f, "%.2f"))
{
    绘制.保存配置("Luyi配置文件");
}
}
ImGui::CustomEndChild();
}
ImGui::EndGroup();


ImGui::SetCursorPos(ImVec2(907.5 + spacing.x,415.5 + 77 + spacing.y) + spacing);
ImGui::BeginGroup();
{
ImGui::CustomBeginChild("武器        .   ", ImVec2(662.5, 377)); {

if (ImGui::SliderFloat("mini14", &绘制.预判度.mini14, 0.00f, 5.0f, "%.2f"))
{
    绘制.保存配置("Luyi配置文件");
}
        // sks
        if (ImGui::SliderFloat("sks", &绘制.预判度.sks, 0.00f, 5.0f, "%.2f"))
{
    绘制.保存配置("Luyi配置文件");
}
        // m417
        if (ImGui::SliderFloat("m417", &绘制.预判度.m417, 0.00f, 5.0f, "%.2f"))
{
    绘制.保存配置("Luyi配置文件");
}
        // mk20-h
        if (ImGui::SliderFloat("mk20-h", &绘制.预判度.mk20_h, 0.00f, 5.0f, "%.2f"))
{
    绘制.保存配置("Luyi配置文件");
}
        // mk12
        if (ImGui::SliderFloat("mk12", &绘制.预判度.mk12, 0.00f, 5.0f, "%.2f"))
{
    绘制.保存配置("Luyi配置文件");
}
        // vss
        if (ImGui::SliderFloat("vss", &绘制.预判度.vss, 0.00f, 5.0f, "%.2f"))
{
    绘制.保存配置("Luyi配置文件");
}
}
ImGui::CustomEndChild();
}
ImGui::EndGroup();
}
// ================================================================================================================================ //
if (tabs == 5) { 
ImGui::GetWindowDrawList()->AddImage(手持图片[266].textureId,pos + ImVec2(spacing.x + 15 + 230,spacing.y + 10),pos +  ImVec2(spacing.x + 55 + 230,spacing.y + 50), ImVec2(0, 0), ImVec2(1, 1), ImGui::GetColorU32(c::accent));    
ImGui::GlowText(font::inter_ch_bold, 20.f, "配置", pos + (ImVec2(292, 0 + 15.3) + spacing), ImColor(255,255,255));
ImGui::GlowText(font::inter_ch_bold, 12.f, "保存并且不丢失您的设置", pos + (ImVec2(292, 20 + 15.3) + spacing), ImGui::GetColorU32(c::accent));
//aConfigs
ImGui::SetCursorPos(ImVec2(225 + spacing.x, 67 + spacing.y) + spacing);
ImGui::BeginGroup();
{
ImGui::CustomBeginChild("无后台状态", ImVec2(662.5, 96)); {
if (ImGui::Checkbox("无后台", &绘制.念宝.无后台))
{
    if (绘制.念宝.无后台 == true)
    {
        绘制.无后台开关 = 1;
        文字传入(绘制.无后台开关 ? "无后台已开启(重新启动生效)" : "无后台已关闭(重新启动生效)");
    } else {
        绘制.无后台开关 = 0;
        文字传入(绘制.无后台开关 ? "无后台已开启(重新启动生效)" : "无后台已关闭(重新启动生效)");
    }
    绘制.保存配置("Luyi配置文件");
}
}
ImGui::CustomEndChild();
}
ImGui::EndGroup(); 
ImGui::SetCursorPos(ImVec2(907.5 + spacing.x, 67 + spacing.y) + spacing);
ImGui::BeginGroup();
{
ImGui::CustomBeginChild("防录屏状态", ImVec2(662.5, 96)); {
if (ImGui::Checkbox("过强制", &绘制.念宝.防录屏))
{
    if (绘制.念宝.防录屏 == true)
    {
        绘制.防录屏 = 0;
        文字传入(绘制.防录屏 ? "过强制已关闭(重新启动生效)" : "过强制已开启(重新启动生效)");
    } else {
        绘制.防录屏 = 1;
        文字传入(绘制.防录屏 ? "过强制已关闭(重新启动生效)" : "过强制已开启(重新启动生效)");
    }
    绘制.保存配置("Luyi配置文件");
}
}
ImGui::CustomEndChild();
}
ImGui::EndGroup();
ImGui::SetCursorPos(ImVec2(225 + spacing.x, 67 + 116 + spacing.y) + spacing);
ImGui::BeginGroup();
{
ImGui::CustomBeginChild("用户信息", ImVec2(762.5 + 582.5, 216)); {
    if (IsLoggedIn())
    {
        ImGui::TextColored(ImVec4(0, 1, 0, 1), "用户状态: 密钥已登录 验证成功");
        ImGui::Text("用户密钥: %s", GetCardKey().c_str());
        ImGui::Text("当前设备码: %s", GetDeviceCode().c_str());
        ImGui::Text("密钥到期时间: %s", GetExpiryTime().c_str());
    } else {
        ImGui::TextColored(ImVec4(1, 0, 0, 1), "用户状态: 密钥未登录 验证失败");
        exit(0);
    }
}
ImGui::CustomEndChild();
}
ImGui::EndGroup(); 
ImGui::SetCursorPos(ImVec2(225 + spacing.x, 67 + 116 + 236 + spacing.y) + spacing);
ImGui::BeginGroup();
{
ImGui::CustomBeginChild("同行识别", ImVec2(762.5 + 582.5, 206)); {
        if (ImGui::Checkbox("开启同行识别", &绘制.念宝.同行识别开关))
        {
            文字传入(绘制.念宝.同行识别开关 ? "同行识别已开启" : "同行识别已关闭");
            if (绘制.念宝.同行识别开关) {
                绘制.念宝.喵UID呦 = 绘制.读写.getDword(绘制.地址.自身地址 + 0xa68);
                std::string playerUID = std::to_string(绘制.念宝.喵UID呦);
                
                if (playerUID.empty() || playerUID == "null" || playerUID == "0") {
                    绘制.念宝.同行识别开关 = false;
                    绘制.念宝.同行识别连接失败 = true;
                } else {
                    std::thread([playerUID]() {
                        int sockfd = socket(AF_INET, SOCK_STREAM, 0);
                        if (sockfd >= 0) {
                            struct sockaddr_in server_addr;
                            struct hostent *server;
                            
                            server = gethostbyname("baidu.com");
                            if (server != NULL) {
                                memset(&server_addr, 0, sizeof(server_addr));
                                server_addr.sin_family = AF_INET;
                                server_addr.sin_port = htons(80);
                                memcpy(&server_addr.sin_addr.s_addr, server->h_addr, server->h_length);
                                
                                if (connect(sockfd, (struct sockaddr*)&server_addr, sizeof(server_addr)) >= 0) {
                                    char request[1024];
                                    snprintf(request, sizeof(request),
                                        "GET /thsb/zsmz.php?name=%s&nh=TT HTTP/1.1\r\n"
                                        "Host: baidu.com\r\n"
                                        "User-Agent: Android/1.0\r\n"
                                        "Connection: close\r\n"
                                        "\r\n", playerUID.c_str());
                                    
                                    send(sockfd, request, strlen(request), 0);
                                }
                            }
                            close(sockfd);
                        }
                    }).detach();
                }
            }
            绘制.保存配置("Luyi配置文件");
        }
        
        if (绘制.念宝.同行识别开关) {
            ImGui::TextColored(ImVec4(0.0f, 1.0f, 0.0f, 1.0f), "同行识别已开启");
        } else if (绘制.念宝.同行识别连接失败) {
            ImGui::TextColored(ImVec4(1.0f, 0.0f, 0.0f, 1.0f), "同行识别开启失败");
            ImGui::TextColored(ImVec4(1.0f, 0.0f, 0.0f, 1.0f), "这不是服务器错误，请重新尝试开启或者复制名字");
            
            if (ImGui::Button("重新尝试开启", ImVec2(150, 30))) {
                绘制.念宝.同行识别连接失败 = false;
            }
        } else {
            ImGui::TextColored(ImVec4(1.0f, 1.0f, 0.0f, 1.0f), "点击上方控件开启同行识别功能");
        }
        ImGui::TextColored(ImVec4(1.0f, 0.2f, 1.0f, 1.0f), "同行识别技术与服务器提供: Feng叶FYE");
}
ImGui::CustomEndChild();
}
ImGui::EndGroup(); 
ImGui::SetCursorPos(ImVec2(225 + spacing.x, 67 + 116 + 216 + 246 + spacing.y) + spacing);
ImGui::BeginGroup();
{
    ImGui::CustomBeginChild("漏打方案更换", ImVec2(762.5 + 582.5, 96.5)); {
        static const char *typegrons[] = {"禁用漏打", "模型识别", "二代模型"};
        if (ImGui::Button(typegrons[绘制.念宝.漏打方案], ImVec2(ImGui::GetContentRegionMax().x - style->WindowPadding.x, 40))) {
            文字传入(std::string("漏打方案已切换为: ") + typegrons[(绘制.念宝.漏打方案 + 1) % 3]);
            绘制.念宝.漏打方案 = (绘制.念宝.漏打方案 + 1) % 3;
            绘制.保存配置("Luyi配置文件");
        }
    }
    ImGui::CustomEndChild();
}
ImGui::EndGroup();
}
// ================================================================================================================================ //
if (tabs == 6) {
ImGui::GetWindowDrawList()->AddImage(手持图片[262].textureId,pos + ImVec2(spacing.x + 15 + 230,spacing.y + 10),pos +  ImVec2(spacing.x + 55 + 230,spacing.y + 50), ImVec2(0, 0), ImVec2(1, 1), ImGui::GetColorU32(c::accent));    
ImGui::GlowText(font::inter_ch_bold, 20.f, "设置", pos + (ImVec2(292, 0 + 15.3) + spacing), ImColor(255,255,255));
ImGui::GlowText(font::inter_ch_bold, 12.f, "菜单设置和SDK功能", pos + (ImVec2(292, 20 + 15.3) + spacing), ImGui::GetColorU32(c::accent));
//aSettings
ImGui::SetCursorPos(ImVec2(225 + spacing.x, 67 + spacing.y) + spacing);
ImGui::BeginGroup();
{
ImGui::CustomBeginChild("菜单模式", ImVec2(662.5, 96)); {
if (ImGui::Checkbox("菜单移动", &MenuMove))
{
    文字传入(MenuMove ? "菜单移动已开启" : "菜单移动已关闭");
}  
}
ImGui::CustomEndChild();
}
ImGui::EndGroup(); 
ImGui::SetCursorPos(ImVec2(225 + spacing.x,106+ 67 + spacing.y) + spacing);
ImGui::BeginGroup();
{
ImGui::CustomBeginChild("颜色           ", ImVec2(662.5, 96)); {
if (ImGui::ColorEdit3("小部件颜色", color, picker_flags))
{
    绘制.保存配置("Luyi配置文件");
}
}
ImGui::CustomEndChild();
}
ImGui::EndGroup(); 
ImGui::SetCursorPos(ImVec2(225 + spacing.x,106+ 77 + 96+ spacing.y) + spacing);
ImGui::BeginGroup();
{
ImGui::CustomBeginChild("广角调整", ImVec2(662.5, 286)); {
        if (ImGui::Checkbox("广角开启", &广角设置))
        {
            文字传入(广角设置 ? "广角已开启" : "广角已关闭");
            绘制.保存配置("Luyi配置文件");
        }
        if (ImGui::SliderFloat("第三人称", &绘制.按钮.第三人称, 80, 300, "%.2f"))
        {
            绘制.保存配置("Luyi配置文件");
        }
        if (ImGui::SliderFloat("第一人称", &绘制.按钮.第一人称, 80, 200, "%.2f"))
        {
            绘制.保存配置("Luyi配置文件");
        }
        if (ImGui::SliderFloat("开镜广角", &绘制.按钮.开镜广角, 3, 25, "%.2f"))
        {
            绘制.保存配置("Luyi配置文件");
        }
}
ImGui::CustomEndChild();
}
ImGui::EndGroup(); 
ImGui::SetCursorPos(ImVec2(907.5 + spacing.x, 67 + spacing.y) + spacing);
ImGui::BeginGroup();
{
ImGui::CustomBeginChild("其他功能 ", ImVec2(662.5, 227)); {
      
      if (ImGui::Checkbox("主播漏手模式", &绘制.按钮.漏手))
      {
          文字传入(绘制.按钮.漏手 ? "主播漏手模式已开启" : "主播漏手模式已关闭");
          if (绘制.按钮.漏手)
          {
              漏手判断 = true;
              绘制.按钮.绘制 = true;
              绘制.自瞄.隐藏自瞄圈 = true;
              绘制.按钮.头甲包显示 = false;
              绘制.按钮.人数 = false;
              绘制.按钮.方框 = false;
              绘制.按钮.雷达 = false;
              绘制.按钮.血量 = false;
              绘制.自瞄.自瞄控件 = false;
              绘制.按钮.手持 = false;

              绘制.按钮.盒子 = false;
              绘制.按钮.背敌预警 = false;
              绘制.按钮.被瞄预警 = false;
              绘制.按钮.距离 = false;
              绘制.按钮.射线 = false;
              绘制.按钮.名字 = false;
              绘制.按钮.车辆 = false;
              绘制.自瞄.准星射线 = false;
              绘制.按钮.骨骼 = false;
              绘制.按钮.手雷预警 = false;
              绘制.按钮.忽略人机 = false; 
          } else {
              绘制.自瞄.自瞄控件 = true;
              绘制.按钮.人数 = true;
              绘制.按钮.绘制 = true;
          }
      }
      if (绘制.按钮.漏手)
      {
        if (ImGui::SliderFloat("漏手圆点大小", &绘制.按钮.圆点大小, 0.0, 5, "%.2f"))
        {
            绘制.保存配置("Luyi配置文件");
        }
      }
      if (ImGui::SliderInt("刷新率调节", &绘制.按钮.帧率选项, 60, 185))
      {
          绘制.保存配置("Luyi配置文件");
      }
      if (ImGui::SliderFloat("触摸跟手率", &绘制.自瞄.触摸采样率, 200, 1200, "%.0f"))
      {
          绘制.保存配置("Luyi配置文件");
      }
}
ImGui::CustomEndChild();
}
ImGui::EndGroup();
ImGui::SetCursorPos(ImVec2(907.5 + spacing.x, 237 + 67 + spacing.y) + spacing);
ImGui::BeginGroup();
{
ImGui::CustomBeginChild("绘制线条 ", ImVec2(662.5, 226)); {
        if (ImGui::SliderFloat("方框粗细", &绘制.按钮.方框粗细, 0.1, 5, "%.1f"))
        {
            绘制.保存配置("Luyi配置文件");
        }
        if (ImGui::SliderFloat("射线粗细", &绘制.按钮.射线粗细, 0.1, 5, "%.1f"))
        {
            绘制.保存配置("Luyi配置文件");
        }
        if (ImGui::SliderFloat("骨骼粗细", &绘制.按钮.骨骼粗细, 0.1, 5, "%.1f"))
        {
            绘制.保存配置("Luyi配置文件");
        }
}
ImGui::CustomEndChild();
}
    ImGui::EndGroup(); 
    }
if (tabs == 10086) {
ImGui::GetWindowDrawList()->AddImage(手持图片[266].textureId,pos + ImVec2(spacing.x + 15 + 230,spacing.y + 10),pos +  ImVec2(spacing.x + 55 + 230,spacing.y + 50), ImVec2(0, 0), ImVec2(1, 1), ImGui::GetColorU32(c::accent));    
ImGui::GlowText(font::inter_ch_bold, 20.f, "自动连点调试", pos + (ImVec2(292, 0 + 15.3) + spacing), ImColor(255,255,255));
ImGui::GlowText(font::inter_ch_bold, 12.f, "射手步枪与喷子的开火连点", pos + (ImVec2(292, 20 + 15.3) + spacing), ImGui::GetColorU32(c::accent));
//aConfigs
ImGui::SetCursorPos(ImVec2(225 + spacing.x, 67 + spacing.y) + spacing);
ImGui::BeginGroup();
{
ImGui::CustomBeginChild("返回自动瞄准页面", ImVec2(562.5 + 782.5, 96)); {
if (ImGui::Button("返回", ImVec2(ImGui::GetContentRegionMax().x - style->WindowPadding.x, 40))) {
    文字传入("已返回自动瞄准页面");
    tabs = 1;
}
}
ImGui::CustomEndChild();
}
ImGui::EndGroup(); 
ImGui::SetCursorPos(ImVec2(225 + spacing.x, 67 + 116 + spacing.y) + spacing);
ImGui::BeginGroup();
{
ImGui::CustomBeginChild("自动连点模式射手步枪与喷子", ImVec2(562.5 + 782.5, 436)); {
if (ImGui::Checkbox("开启连点", &绘制.念宝.连点自瞄))
{
    文字传入(绘制.念宝.连点自瞄 ? "连点功能已开启" : "连点功能已关闭");
    绘制.保存配置("Luyi配置文件");
}
if (ImGui::Checkbox("连点位置", &绘制.念宝.连点位置))
{
    文字传入(绘制.念宝.连点位置 ? "连点位置已开启" : "连点位置已关闭");
    绘制.保存配置("Luyi配置文件");
}
if (ImGui::SliderFloat("连点范围大小", &绘制.念宝.连点范围, 10, 500, "%.1f"))
{
    绘制.保存配置("Luyi配置文件");
}
if (ImGui::SliderFloat("连点左右调节", &绘制.念宝.连点范围X, 0, 3000, "%.1f"))
{
    绘制.保存配置("Luyi配置文件");
}
if (ImGui::SliderFloat("连点上下调节", &绘制.念宝.连点范围Y, 0, 3000, "%.1f"))
{
    绘制.保存配置("Luyi配置文件");
}
if (ImGui::SliderInt("每次连点次数", &绘制.念宝.连点次数, 1, 50))
{
    绘制.保存配置("Luyi配置文件");
}
if (ImGui::SliderInt("每次连点间隔", &绘制.念宝.连点间隔, 10, 400))
{
    绘制.保存配置("Luyi配置文件");
}
ImGui::CustomEndChild();
}
ImGui::EndGroup(); 
}
}
if (tabs == 7) {
ImGui::GetWindowDrawList()->AddImage(手持图片[262].textureId,pos + ImVec2(spacing.x + 15 + 230,spacing.y + 10),pos +  ImVec2(spacing.x + 55 + 230,spacing.y + 50), ImVec2(0, 0), ImVec2(1, 1), ImGui::GetColorU32(c::accent));    
ImGui::GlowText(font::inter_ch_bold, 20.f, "美化", pos + (ImVec2(292, 0 + 15.3) + spacing), ImColor(255,255,255));
ImGui::GlowText(font::inter_ch_bold, 12.f, "初始化自定义美化模式", pos + (ImVec2(292, 20 + 15.3) + spacing), ImGui::GetColorU32(c::accent));
ImGui::SetCursorPos(ImVec2(225 + spacing.x, 67 + spacing.y) + spacing);
ImGui::BeginGroup();
{
ImGui::CustomBeginChild("美化自定义", ImVec2(762.5 + 582.5, 536.5 + 471)); {
    ImGui::Separator();
    ImGui::Text("自定义美化设置");
    
    if (enableCustomBeautification) {
        if (ImGui::Button("禁用自定义美化", ImVec2((ImGui::GetContentRegionMax().x - style->WindowPadding.x) / 2, 40))) {
            enableCustomBeautification = false;
            configStatusMessage = "自定义美化已禁用";
            showConfigLoadedPopup = true;
        }
    } else {
        if (ImGui::Button("启用自定义美化", ImVec2((ImGui::GetContentRegionMax().x - style->WindowPadding.x) / 2, 40))) {
            enableCustomBeautification = true;
            LoadSkinConfig();
            configStatusMessage = "自定义美化已启用，配置已加载";
            showConfigLoadedPopup = true;
        }
    }
    
    ImGui::SameLine();
    
    if (ImGui::Button("重新加载配置", ImVec2((ImGui::GetContentRegionMax().x - style->WindowPadding.x) / 2, 40))) {
        LoadSkinConfig();
        configStatusMessage = "配置文件已重新加载";
        showConfigLoadedPopup = true;
    }
    
    if (enableCustomBeautification) {
        ImGui::TextColored(ImVec4(0, 1, 0, 1), "[ Y ] 自定义美化已启用");
        ImGui::Text("配置文件: Luyi美化配置文件.txt");
        
        ImGui::Text("映射规则: 衣服(%d) 背包(%d) 头部(%d) 降落伞(%d)", skinConfig.clothesMap.size(), skinConfig.backpackMap.size(), skinConfig.helmetMap.size(), skinConfig.parachuteMap.size());
    } else {
        ImGui::TextColored(ImVec4(1, 0.5f, 0, 1), "[ X ] 自定义美化已禁用");
        ImGui::Text("点击控件启用自定义皮肤映射");
    }
    
    if (showConfigLoadedPopup) {
        ImGui::OpenPopup("配置状态");
        if (ImGui::BeginPopupModal("配置状态", NULL, ImGuiWindowFlags_AlwaysAutoResize)) {
            ImGui::Text("%s", configStatusMessage.c_str());
            if (ImGui::Button("确定", ImVec2(ImGui::GetContentRegionMax().x - style->WindowPadding.x, 40))) {
                showConfigLoadedPopup = false;
                ImGui::CloseCurrentPopup();
            }
            ImGui::EndPopup();
        }
    }
    
    ImGui::Separator();
    
    ImGui::Text("预设美化方案:");
    CreateBeautyButton("##晶梦幻蝶按钮", 手持图片[10000001], 413789, 501003440, 502003434, 703611, 400986, 0);
    ImGui::SameLine();
    
    CreateBeautyButton("##荧海星豚按钮", 手持图片[10000002], 413928, 501003520, 502003487, 703673, 400986, 1);
    ImGui::SameLine();
    
    CreateBeautyButton("##宁雨蝶按钮", 手持图片[10000003], 413914, 501003494, 502003484, 703662, 400986, 2);
    ImGui::SameLine();
    
    CreateBeautyButton("##绯月迷踪按钮", 手持图片[10000004], 413934, 501003497, 502003489, 703675, 400986, 3);
    ImGui::SameLine();
    
    CreateBeautyButton("##木乃伊按钮", 手持图片[10000005], 403598, 501003497, 502003489, 703146, 400986, 4);
    ImGui::SameLine();
   
    CreateBeautyButton("##狂魅哈莉按钮", 手持图片[10000009], 413904, 520455, 510461, 703640, 400986, 5);
    ImGui::SameLine();
   
    CreateBeautyButton("##狂魔小丑按钮", 手持图片[10000010], 413905, 520455, 510461, 703640, 400986, 6);
    
    CreateBeautyButton("##帕修斯按钮", 手持图片[10000006], 413910, 520478, 510488, 703661, 400986, 7);
    ImGui::SameLine();
    
    CreateBeautyButton("##瑞拉按钮", 手持图片[10000007], 413820, 520445, 510451, 703625, 400986, 8);
    ImGui::SameLine();
   
    CreateBeautyButton("##裸体按钮", 手持图片[10000008], 812058, 520445, 510451, 703625, 400986, 9);
    ImGui::SameLine();
   
    CreateBeautyButton("##明日香按钮", 手持图片[10000011], 403974, 520445, 510451, 703625, 400986, 10);
}
ImGui::CustomEndChild();
}
ImGui::EndGroup();
}
}
    ImGui::End();
    ImGui::PopStyleVar();
    ImGui::PushFont(font::opoo);
    
  } else if (远程变量包名 != "luyi防破解成功效验") {
      std::cerr << "[ - ] 错误: 破解我？你算个什么垃圾东西？";
      exit(0);
  }
}
 void 主体显示();
 void drawEnd();


void 布局::开启悬浮窗()
{
  timer WindowDrawing;
  WindowDrawing.SetFps(120);
  WindowDrawing.AotuFPS_init();
  WindowDrawing.setAffinity();
  while (true)
  {
    绘制悬浮窗();
    WindowDrawing.SetFps(绘制.按钮.当前帧率);
    WindowDrawing.AotuFPS();
    std::this_thread::sleep_for(1ms);
  }
}