// 加密频道: https://t.me/A_Protect
// 破解频道: https://t.me/abcdefgjh666
// 加密QQ群: 1101741141
// 开源人: abcdefgjh

#include "ImGuiELGS.h"
#include "touch.h"
#include "手持.h"
#include "物资ID.h"
#include <android/sensor.h>
#include <android/log.h>
#include <cstdlib>
#include <sys/types.h>
#include <sys/wait.h>
#include <cstdlib>
#include <signal.h>
#include <chrono>

bool hasFired = false;
float randomDelayTime = 0.0f;
uint64_t fireStartTime = 0;
ImVec4 currentColor = ImVec4(1.0f, 0.0f, 0.0f, 1.0f);
auto lastTime = std::chrono::high_resolution_clock::now();
float hue = 0.0f;

void DrawPlayerDot(ImDrawList* drawlist, float x, float y, float radius, ImU32 fillColor, ImU32 outlineColor, float outlineThickness) {
    drawlist->AddCircle(ImVec2(x, y), radius + outlineThickness, outlineColor, 0, outlineThickness);
    drawlist->AddCircleFilled(ImVec2(x, y), radius, fillColor);
}

float top, right, left, bottom, top1;
static int getLength(const char* str) {
    int len = 0;
    while (*str) {
        if ((*str & 0xC0) != 0x80) {
            len++;
        }
        ++str;
    }
    return len;
}

unordered_map<int, ImColor> colorMap;

ImColor RandomColor()
{
  int R, G, B, A = 255;
  R = (random() % 255);
  G = (random() % 255);
  B = (random() % 255);
  return ImColor(R, G, B, A);
}
ImColor GetRandomColorById(int id) {
  if (colorMap.find(id) != colorMap.end()) {
    return colorMap[id];
  } else {
    ImColor color = RandomColor();
    colorMap[id] = color;
    return color;
  }
}

#include <atomic>
#include <thread>
#include <string>
#include <random>
#include <chrono>
#include <cstdlib>
#include <csignal>
#include <unistd.h>
static std::atomic<bool> isRecording(false);

std::string generateRandomString(int length) {
    const char charset[] =
        "0123456789"
        "ABCDEFGHIJKLMNOPQRSTUVWXYZ"
        "abcdefghijklmnopqrstuvwxyz";
    std::string random_string;
    std::random_device rd;
    std::mt19937 generator(rd());
    std::uniform_int_distribution<> distribution(0, sizeof(charset) - 2);

    for (int i = 0; i < length; ++i) {
        random_string += charset[distribution(generator)];
    }
    return random_string;
}

void startScreenRecording() {
    static std::string randomPrefix = "Zoe_" + generateRandomString(6);
    static std::atomic<int> recordingTimeElapsed(0);
    static pid_t screenrecord_pid = -1;

    if (!isRecording.load()) {
        isRecording.store(true);
        recordingTimeElapsed.store(0);
        
        std::thread([]() {
            std::string command = "screenrecord --size 2560x1440 --bit-rate 12000000 " + 
                     randomPrefix + ".mp4";
            
            screenrecord_pid = fork();
            if (screenrecord_pid == 0) {
                execlp("screenrecord", "screenrecord", "--size", "1920x1080",
                      "--bit-rate", "8000000", (randomPrefix + ".mp4").c_str(), nullptr);
                exit(EXIT_FAILURE);
            }
            
            while (isRecording.load()) {
                std::this_thread::sleep_for(std::chrono::seconds(1));
                recordingTimeElapsed.fetch_add(1);
            }
            
            if (screenrecord_pid > 0) {
                kill(screenrecord_pid, SIGINT);
                waitpid(screenrecord_pid, nullptr, 0);
            }
        }).detach();
    }
}

#include <chrono>

struct AnimationState {
    std::chrono::steady_clock::time_point startTime;
    bool wasActive = false;
    float progress = 0.0f;
};

// 声明全局实例
AnimationState killAnimState;
AnimationState textAnimState;
AnimationState grenadeAnimState;
float grenadeTimer = 0.0f;  // 当前剩余时间

// 全局状态定义
struct GrenadeState {
    std::chrono::steady_clock::time_point startTime;
    bool isActive = false;      // 是否处于激活状态（倒计时中）
    bool isAnimating = false;   // 是否正在播放动画
    float progress = 0.0f;      // 动画进度(0-1)
} grenadeState;

struct Particle {
    ImVec2 position;
    ImVec2 velocity;
    float lifetime;
    float maxLifetime;
};

struct ParticleSystem {
    std::vector<Particle> particles;
    
    void spawn(ImVec2 center, int count) {
        std::random_device rd;
        std::mt19937 gen(rd());
        std::uniform_real_distribution<float> angleDist(0.0f, 6.2831853f);
        std::uniform_real_distribution<float> speedDist(1.0f, 5.0f);
        std::uniform_real_distribution<float> lifeDist(0.8f, 1.5f);
        
        particles.clear();
        for (int i = 0; i < count; ++i) {
            float angle = angleDist(gen);
            float speed = speedDist(gen);
            float lifetime = lifeDist(gen);
            
            particles.push_back({
                center,
                ImVec2(std::cos(angle) * speed, std::sin(angle) * speed),
                lifetime,
                lifetime
            });
        }
    }
    
    void update(float deltaTime) {
        for (auto& p : particles) {
            p.position.x += p.velocity.x * deltaTime;
            p.position.y += p.velocity.y * deltaTime;
            p.lifetime -= deltaTime;
        }
        
        particles.erase(
            std::remove_if(particles.begin(), particles.end(),
                [](const Particle& p) { return p.lifetime <= 0.0f; }),
            particles.end()
        );
    }
    
    void draw(ImDrawList* drawlist) {
        for (const auto& p : particles) {
            float progress = p.lifetime / p.maxLifetime;
            int alpha = static_cast<int>(255 * progress);
            drawlist->AddCircleFilled(
                p.position, 
                2.0f + 3.0f * (1.0f - progress),
                IM_COL32(255, 200, 50, alpha)
            );
        }
    }
};

ParticleSystem killParticles;
std::chrono::steady_clock::time_point killTime;
std::string killedPlayerName;
std::string killedWeaponName;

float easeOutBack(float t) {
    const float c1 = 1.70158f;
    const float c3 = c1 + 1.0f;
    return 1.0f + c3 * std::pow(t - 1.0f, 3.0f) + c1 * std::pow(t - 1.0f, 2.0f);
}

#include <chrono>
#include <string>

// [1] 贝塞尔曲线绘制函数（放在文件顶部）
static void DrawBezierCurve(ImDrawList* drawList, const ImVec2& p1, const ImVec2& p2,
                          const ImVec2& p3, const ImVec2& p4, ImU32 col, float thickness) {
    const int segments = 30;
    ImVec2 prev = p1;
    for (int i = 1; i <= segments; i++) {
        float t = (float)i / (float)segments;
        float u = 1.0f - t;
        ImVec2 next = {
            u*u*u*p1.x + 3*u*u*t*p2.x + 3*u*t*t*p3.x + t*t*t*p4.x,
            u*u*u*p1.y + 3*u*u*t*p2.y + 3*u*t*t*p3.y + t*t*t*p4.y
        };
        drawList->AddLine(prev, next, col, thickness);
        prev = next;
    }
}

// [2] 动画状态跟踪（全局或类成员）
struct {
    float progress = 0.f;
    bool wasActive = false;
    std::chrono::steady_clock::time_point startTime;
} animState;
/**
 * @brief 绘制带样式的文字（适配ImGui）
 * @param nullPtr   预留指针（可传0）
 * @param fontSize  字体大小（像素）
 * @param pos       屏幕坐标（ImVec2）
 * @param color     RGBA颜色（int格式，0xAABBGGRR）
 * @param text      要绘制的字符串（std::string）
 */
// 合并文本绘制操作
void DrawTextX(uintptr_t Null, float fontSize, ImVec2 pos, int color, std::string text) {
    const char *str = text.c_str();
    ImVec2 vec2 = pos;
    
    // 合并绘制调用
    ImU32 outlineColor = ImColor(0,0,0,255);
    ImDrawList* drawlist = ImGui::GetForegroundDrawList();
    
    // 一次性计算所有偏移位置
    ImVec2 offsets[] = {{1.1f, 1.1f}, {-1.1f, -1.1f}, {1.1f, -1.1f}, {-1.1f, 1.1f}};
    for (auto& offset : offsets) {
        drawlist->AddText(ImGui::GetIO().Fonts->Fonts[0], fontSize, 
                         ImVec2(vec2.x + offset.x, vec2.y + offset.y), 
                         outlineColor, str);
    }
    
    drawlist->AddText(ImGui::GetIO().Fonts->Fonts[0], fontSize, vec2, color, str);
}

ImVec4 HSVtoRGB(float h, float s, float v) {
    int i = int(h * 6);
    float f = h * 6 - i;
    float p = v * (1 - s);
    float q = v * (1 - f * s);
    float t = v * (1 - (1 - f) * s);

    switch (i % 6) {
        case 0: return ImVec4(v, t, p, 1.0f);
        case 1: return ImVec4(q, v, p, 1.0f);
        case 2: return ImVec4(p, v, t, 1.0f);
        case 3: return ImVec4(p, q, v, 1.0f);
        case 4: return ImVec4(t, p, v, 1.0f);
        case 5: return ImVec4(v, p, q, 1.0f);
    }
    return ImVec4(1.0f, 0.0f, 0.0f, 1.0f); // 应该不会到这里
}

constexpr float BORDER_THICKNESS = 2.0f;

void DrawIndicator(ImDrawList* drawlist, ImVec2 pos, ImVec2 size, ImColor fill, ImColor border, const string& text)
{
    drawlist->AddRectFilled(pos, ImVec2(pos.x + size.x, pos.y + size.y), fill);
    drawlist->AddRect(pos, ImVec2(pos.x + size.x, pos.y + size.y), border, 0.0f, 0, BORDER_THICKNESS);
    ImVec2 textSize = ImGui::CalcTextSize(text.c_str());
    ImVec2 textPos(pos.x + (size.x - textSize.x) / 2, pos.y + (size.y - textSize.y) / 2);
    drawlist->AddText(ImVec2(textPos.x + 1, textPos.y + 1), ImColor(0,0,0,150), text.c_str());
    drawlist->AddText(textPos, ImColor(255,255,255,220), text.c_str());
}

void UpdateColorGradually() {
    auto currentTime = std::chrono::high_resolution_clock::now();
    auto elapsed = std::chrono::duration_cast<std::chrono::milliseconds>(currentTime - lastTime).count();

    if (elapsed >= 35) {
        lastTime = currentTime;

        // 更新色相值
        hue += 0.01f;
        if (hue > 1.0f) hue -= 1.0f;

        // 根据新的色相值更新颜色
        currentColor = HSVtoRGB(hue, 1.0f, 1.0f);
    }
}

float tm = 127/255.f;
ImVec4 arr[] = {{144/255.f,238/255.f,144/255.f,tm},{135/255.f,206/255.f,255/255.f,tm},{255/255.f,0/255.f,0/255.f,tm},{0/255.f,255/255.f,0/255.f,tm},{0 /255.f,255/255.f, 127/255.f,tm}
                      ,{255/255.f,182/255.f,193/255.f,tm},{218/255.f,112/255.f,214/255.f,tm},{248/255.f,248/255.f,255/255.f,tm},{0/255.f,255/255.f,255/255.f,tm},{255/255.f,165/255.f,0/255.f,tm}
                      ,{153/255.f,204/255.f,255/255.f,tm},{204/255.f,255/255.f,153/255.f,tm},{255/255.f,255/255.f,153/255.f,tm},{255/255.f,153/255.f,153/255.f,tm},{153/255.f,153/255.f,204/255.f,tm}
                      ,{204/255.f,204/255.f,204/255.f,tm},{102/255.f,204/255.f,153/255.f,tm},{255/255.f,102/255.f,0/255.f,tm},{102/255.f,204/255.f,204/255.f,tm},{153/255.f,204/255.f,255/255.f,tm}
};
int length = sizeof(arr) / 16;

int botcount = 0;
int playercount = 0;

touch touchdriven;
const int max_obj_number = 500;
int scid;
//int 自身武器;
int fov;
int zm;
bool zmxl;
int 自身动作;
int MyWeapon;
float previousHp;
float Health5;
int Distance5;
float z_x[20];
float z_y[20];
float z_w[20];
float JL1[20];
float 矩阵判断;
int 数量判断;
float 后坐力;
int 握把判断;

ImColor ArrayColor[100];
void InitializeColor()
{
    for (int Count = 0; Count < 100; Count++)
    {
        ArrayColor[Count] = RandomColor();
    }
}

ImColor TeamColor(int Count)
{
    if (Count < 100 && Count > 0)
    {
        return ArrayColor[Count];
    }
    else
    {
        return ImColor(100, 255, 100, 180);
    }
}

float 识别射手(int WeaponId)
{
    switch (WeaponId)
    {
    case 103006:
        return 1.0;
        break;
    case 9815015:
        return 1.0;
        break;
    case 9815016:
        return 1.0;
        break;
    case 9815017:
        return 1.0;
        break;
    case 9815018:
        return 1.0;
        break;
    case 9815008:
        return 1.0;
        break;
    case 9815009:
        return 1.0;
        break;
    case 9815010:
        return 1.0;
        break;
    case 9815011:
        return 1.0;
        break;
    case 9815029:
        return 1.0;
        break;
    case 9815030:
        return 1.0;
        break;
    case 9815031:
        return 1.0;
        break;
    case 9815032:
        return 1.0;
        break;
    case 9815033:
        return 1.0;
        break;
    case 9815034:
        return 1.0;
        break;
    case 9815035:
        return 1.0;
        break;
    case 9815036:
        return 1.0;
        break;
    case 9815037:
        return 1.0;
        break;
    case 9815038:
        return 1.0;
        break;
    case 9815039:
        return 1.0;
        break;
    case 9815043:
        return 1.0;
        break;
    case 9815044:
        return 1.0;
        break;
    case 9815045:
        return 1.0;
        break;
    case 9815046:
        return 1.0;
        break;
    case 9815047:
        return 1.0;
        break;
    case 9815048:
        return 1.0;
        break;
    case 9815049:
        return 1.0;
        break;
    case 9815050:
        return 1.0;
        break;
    case 9815051:
        return 1.0;
        break;
    case 9815052:
        return 1.0;
        break;
    case 9815053:
        return 1.0;
        break;
    case 9815054:
        return 1.0;
        break;
    case 9815055:
        return 1.0;
        break;
    case 9815056:
        return 1.0;
        break;
    case 9815065:
        return 1.0;
        break;
    case 9815066:
        return 1.0;
        break;
    case 9815067:
        return 1.0;
        break;
    case 9815068:
        return 1.0;
        break;
    case 9815069:
        return 1.0;
        break;
    case 9815070:
        return 1.0;
        break;
    case 9815001:
        return 1.0;
        break;
    case 9815002:
        return 1.0;
        break;
    case 9815003:
        return 1.0;
        break;
    case 9815004:
        return 1.0;
        break;
    case 9815005:
        return 1.0;
        break;
    case 9815006:
        return 1.0;
        break;
    case 9815084:
        return 1.0;
        break;
    case 9815086:
        return 1.0;
        break;
    case 9815087:
        return 1.0;
        break;
    case 9815088:
        return 1.0;
        break;
    case 9815089:
        return 1.0;
        break;
    case 9815090:
        return 1.0;
        break;
    case 9815091:
        return 1.0;
        break;
    case 9815092:
        return 1.0;
        break;
    case 9815093:
        return 1.0;
        break;
    case 9815094:
        return 1.0;
        break;
    case 9815095:
        return 1.0;
        break;
    case 103009:
        return 1.0;
        break;
    case 103013:
        return 1.0;
        break;
    case 103014:
        return 1.0;
        break;
    case 103100:
        return 1.0;
        break;
    case 103010:
        return 1.0;
        break;
    case 103004:
        return 1.0;
        break;
    }
    return 0.0; // 不是喷子
}

float 识别狙击(int WeaponId)
{
    switch (WeaponId)
    {
    case 103003:
        return 1.0;
        break;
    case 103001:
        return 1.0;
        break;
    case 103002:
        return 1.0;
        break;
    case 103008:
        return 1.0;
        break;
    case 103012:
        return 1.0;
        break;
    case 103015:
        return 1.0;
        break;
    case 103011:
        return 1.0;
        break;
    case 9814001:
        return 1.0;
        break;
    case 9814002:
        return 1.0;
        break;
    case 9814003:
        return 1.0;
        break;
    case 9814008:
        return 1.0;
        break;
    case 9814009:
        return 1.0;
        break;
    case 9814010:
        return 1.0;
        break;
    case 9814011:
        return 1.0;
        break;
    case 9814012:
        return 1.0;
        break;
    case 9814013:
        return 1.0;
        break;
    case 9814014:
        return 1.0;
        break;
    case 9814015:
        return 1.0;
        break;
    case 9814016:
        return 1.0;
        break;
    case 9814017:
        return 1.0;
        break;
    case 9814018:
        return 1.0;
        break;
    case 9814019:
        return 1.0;
        break;
    case 9814020:
        return 1.0;
        break;
    case 9814022:
        return 1.0;
        break;
    case 9814023:
        return 1.0;
        break;
    case 9814024:
        return 1.0;
        break;
    case 9814029:
        return 1.0;
        break;
    case 9814030:
        return 1.0;
        break;
    case 9814031:
        return 1.0;
        break;
    case 9814036:
        return 1.0;
        break;
    case 9814037:
        return 1.0;
        break;
    case 9814038:
        return 1.0;
        break;
    case 9814039:
        return 1.0;
        break;
    case 9814040:
        return 1.0;
        break;
    case 9814041:
        return 1.0;
        break;
    case 9814043:
        return 1.0;
        break;
    case 9814044:
        return 1.0;
        break;
    case 9814045:
        return 1.0;
        break;
    case 9814046:
        return 1.0;
        break;
    case 9814047:
        return 1.0;
        break;
    case 9814048:
        return 1.0;
        break;
    case 9814049:
        return 1.0;
        break;
    case 9814050:
        return 1.0;
        break;
    case 9814051:
        return 1.0;
        break;
    case 9814052:
        return 1.0;
        break;
    case 9814053:
        return 1.0;
        break;
    case 9814054:
        return 1.0;
        break;
    case 9814055:
        return 1.0;
        break;
    case 9814056:
        return 1.0;
        break;
    case 9814057:
        return 1.0;
        break;
    case 9814066:
        return 1.0;
        break;
    case 9814067:
        return 1.0;
        break;
    case 9814068:
        return 1.0;
        break;
    case 9814069:
        return 1.0;
        break;
    case 9814070:
        return 1.0;
        break;
    case 9814071:
        return 1.0;
        break;
    case 9814072:
        return 1.0;
        break;
    case 9814073:
        return 1.0;
        break;
    case 9814074:
        return 1.0;
        break;
    case 9814075:
        return 1.0;
        break;
    }
    return 0.0; // 不是喷子
}
float 弓弩(int WeaponId)
{
    switch (WeaponId)
    {
    case 107001:
        return 1.0;
        break;
    case 107007:
        return 1.0;
        break;
    case 107008:
        return 1.0;
        break;
    case 107006:
        return 1.0;
        break;
    case 9809010:
        return 1.0;
        break;
    case 9809009:
        return 1.0;
        break;
    case 30107007:
        return 1.0;
        break;
    }
    return 0.0; // 不是喷子
}

float 识别喷子(int WeaponId)
{
    switch (WeaponId)
    {
    case 104005:
        return 1.0;
        break;
    case 104001:
        return 1.0;
        break;
    case 104002:
        return 1.0;
        break;
    case 104003:
        return 1.0;
        break;
    case 104004:
        return 1.0;
        break;
    case 104100:
        return 1.0;
        break;
    case 104101:
        return 1.0;
        break;
    case 104102:
        return 1.0;
        break;
    case 9810001:
        return 1.0;
        break;
    case 9810002:
        return 1.0;
        break;
    case 9810003:
        return 1.0;
        break;
    case 9810008:
        return 1.0;
        break;
    case 9810009:
        return 1.0;
        break;
    case 9810010:
        return 1.0;
        break;
    case 9810015:
        return 1.0;
        break;
    case 9810016:
        return 1.0;
        break;
    case 9810017:
        return 1.0;
        break;
    case 9810018:
        return 1.0;
        break;
    case 9810022:
        return 1.0;
        break;
    case 9810023:
        return 1.0;
        break;
    case 9810024:
        return 1.0;
        break;
    case 9810025:
        return 1.0;
        break;
    case 9810029:
        return 1.0;
        break;
    case 9810030:
        return 1.0;
        break;
    case 9810031:
        return 1.0;
        break;
    case 9810032:
        return 1.0;
        break;
    case 9810036:
        return 1.0;
        break;
    case 9810037:
        return 1.0;
        break;
    case 9810038:
        return 1.0;
        break;
    case 9810041:
        return 1.0;
        break;
    case 9810042:
        return 1.0;
        break;
    case 9810043:
        return 1.0;
        break;
    }
    return 0.0; // 不是喷子
}

float 识别动作判断(int dzid)
{
    switch (dzid)
    {
    case 272:
        return 1.0;
        break;
    case 273:
    case 279:
        return 1.0;
        break;
    case 4368:
        return 1.0;
        break;
    case 4369:
        return 1.0;
        break;
    case 288:
        return 1.0;
        break;
    case 289:
        return 1.0;
        break;
    case 4384:
        return 1.0;
        break;
    case 4385:

        return 1.0;
        break;
    case 320:
        return 1.0;
        break;
    case 400:
        return 1.0;
        break;

    case 401:
    case 403:
        return 1.0;
        break;

    case 125183184:
        return 1.0;
        break;
    }
    return 1.0; // 不是腰射
}

std::string getBoxName(int id)
{
    if (id <= 0 || id >= 100086110 || id == 108001 || id == 108002 || id == 108003 || id == 108004)
        return "拳头";
    if (id == 108004)
        return "平底锅";
    if (id == 108003)
        return "镰刀";
    if (id == 108002)
        return "撬棍";
    if (id == 108001)
        return "大砍刀";
    if (id == 107010)
        return "突击盾牌";
    if (id == 501001)
        return "一级包";
    if (id == 501002)
        return "二级包";
    if (id == 501003)
        return "三级包";
    if (id == 603001)
        return "汽油";
    if (id == 403990)
        return "吉利服";
    if (id == 403187)
        return "吉利服";
    if (id == 106005)
        return "R45";
    if (id == 106010)
        return "沙漠之鹰";
    if (id == 106011)
        return "TMP-9";
    if (id == 106008)
        return "蝎式手枪";
    if (id == 106004)
        return "P18C";
    if (id == 106002)
        return "R1911";
    if (id == 106001)
        return "P92";
    if (id == 107001)
        return "十字弩";
    if (id == 103003)
        return "AWM";
    if (id == 103001)
        return "Kar98K";
    if (id == 103002)
        return "M24";
    if (id == 103006)
        return "Mini14";
    if (id == 103008)
        return "Win94";
    if (id == 103009)
        return "SLR";
    if (id == 103012)
        return "AMR狙击枪";
    if (id == 103013)
        return "M417";
    if (id == 103014)
        return "MK20-H";
    if (id == 103100)
        return "MK12";
    if (id == 103010)
        return "QBU";
    if (id == 103004)
        return "SKS";
    if (id == 103007)
        return "MK14";
    if (id == 103015)
        return "M200";
    if (id == 103011)
        return "莫辛狙击枪";
    if (id == 107007)
        return "爆炸猎弓";
    if (id == 101012)
        return "蜜獾";
    if (id == 101008)
        return "M762";
    if (id == 101011)
        return "VC-VAL突击步枪";
    if (id == 101010)
        return "G36C步枪";
    if (id == 101013)
        return "Famas突击步枪";
    if (id == 105002)
        return "DP28";
    if (id == 101005)
        return "狗砸";
    if (id == 101001)
        return "AKM";
    if (id == 101007)
        return "QBZ";
    if (id == 101009)
        return "MK47";
    if (id == 101006)
        return "AUG";
    if (id == 101002)
        return "M16A4";
    if (id == 101003)
        return "SCAR";
    if (id == 101004)
        return "M416";
    if (id == 105001)
        return "M249";
    if (id == 105012)
        return "PKM";
    if (id == 105010)
        return "MG3";
    if (id == 102001)
        return "UZI";
    if (id == 102004)
        return "汤姆逊冲锋枪";
    if (id == 102003)
        return "维克托";
    if (id == 102002)
        return "UMP9";
    if (id == 103005)
        return "VSS射手步枪";
    if (id == 102005)
        return "野牛冲锋枪";
    if (id == 102007)
        return "MP5K";
    if (id == 102105)
        return "P90冲锋枪";
    if (id == 106003)
        return "R1895";
    if (id == 106006)
        return "短管散弹枪";
    if (id == 104003)
        return "S12K";
    if (id == 104002)
        return "S1897";
    if (id == 104001)
        return "双管猎枪";
    if (id == 104004)
        return "DBS";
    if (id == 104100)
        return "SPAS-12";
    if (id == 104005)
        return "AA12-G";
    return "未收录";
}

ImColor 浅蓝 = ImColor(ImVec4(36 / 255.f, 249 / 255.f, 217 / 255.f, 255 / 255.f));
ImColor 蓝色 = ImColor(ImVec4(170 / 255.f, 203 / 255.f, 244 / 255.f, 0.95f));
ImColor 白色 = ImColor(ImVec4(255 / 255.f, 255 / 255.f, 258 / 255.f, 0.5f));
ImColor 浅粉 = ImColor(ImVec4(255 / 255.f, 200 / 255.f, 250 / 255.f, 0.5f));
ImColor 黑色 = ImColor(ImVec4(0 / 255.f, 0 / 255.f, 0 / 255.f, 0.7f));
ImColor 半黑 = ImColor(ImVec4(0 / 255.f, 0 / 255.f, 0 / 255.f, 0.18f));
ImColor 血色 = ImColor(ImVec4(0 / 255.f, 249 / 255.f, 0 / 255.f, 0.35f));
ImColor 红色 = ImColor(ImVec4(233 / 255.f, 55 / 255.f, 51 / 255.f, 0.55f));
ImColor 绿色 = ImColor(ImVec4(50 / 255.f, 222 / 215.f, 50 / 255.f, 0.5f));
ImColor 黄色 = ImColor(ImVec4(255 / 255.f, 255 / 255.f, 0 / 255.f, 0.95f));
ImColor 橘黄 = ImColor(ImVec4(255 / 255.f, 150 / 255.f, 30 / 255.f, 0.5f));
ImColor 粉红 = ImColor(ImVec4(220 / 255.f, 108 / 255.f, 1202 / 255.f, 0.95f));
ImColor 紫色 = ImColor(ImVec4(169 / 255.f, 120 / 255.f, 223 / 255.f, 0.95f));
ImColor 空白 = ImColor(ImVec4(1.0 / 255.f, 1.0 / 255.f, 1.0 / 255.f, 0.0f));
ImColor 血量颜色;

struct SHARED_INFORMATION
{
    int Team;
    int Death;
    int IsBoot;
    int 动作盘;
    int 乘坐载具;
    bool zmxr = false;
    int Blindage[2];
    float Health;
    float Distance;
    float ScreenCamera;
    VecTor3 WorldPosition; // 世界坐标
    VecTor3 Velocity;      // 速度
    char PlayerName[128];
    ImColor ColorChanGeable;
    char HandheldWeaponName[128];
    char SelfHandheldWeaponValue[128];
    float HeadSkeletonCoordinates;
    struct VecTor2 RadarCoordinates;
    struct VecTor4 ScreenCoordinates;
    struct VecTor2 ScreenCoordinateshou;//屏幕坐标0.3
    struct VecTor2 ScreenSkeletonSta[14];
    struct VecTor2 ScreenSkeletonEnd[14];
    struct VecTor2 BottomLeftFootSkeleton;
    struct VecTor2 BottomRihtFootSkeleton;
    struct VecTor3 WorldSkeletonCoordinates[4];
    struct VecTor2 ScreenSkeletonCoordinates[4];
};
struct SHARED_INFORMATION Shared_Information[max_obj_number];

struct VEHICLE_INFORMATION
{
    float Fuel;
    int 乘坐载具;
    bool zmxr = false;
    float Health;
    float Distance;
    float ScreenCamera;
    struct VecTor4 ScreenCoordinates;
};
struct VEHICLE_INFORMATION Vehicle_Information[max_obj_number];

struct THROW_INFORMATION
{
    float Distance;
    float ScreenCamera;
    struct VecTor4 ScreenCoordinates;
};
struct THROW_INFORMATION Throw_Information[max_obj_number];

struct SUNDRIES_INFORMATION
{
    float Distance;
    float ScreenCamera;
    struct VecTor4 ScreenCoordinates;
};
struct SUNDRIES_INFORMATION Sundries_Information[max_obj_number];

struct RESOURCE_INFORMATION
{
    float Distance;
    float ScreenCamera;
    struct VecTor4 ScreenCoordinates;
};
struct RESOURCE_INFORMATION Resource_Information[max_obj_number];

int aimitar = -1;
int closestIndex = -1;
int aiminur = -1;
float aimi_abs = 0;
float aimi_x_abs = 0;
float aimi_y_abs = 0;
bool aimibot = false;
bool aimifal = false;
bool aimidage = false;
string aiminame = "";
struct Timer aimitiem;
float aimidistance = 0;
bool aimiswitch = false;
bool gyroAimSwitch = false;
unsigned long looptime = 0;
struct VecTor3 aimista = {0, 0, 0};
struct VecTor3 aimiend = {0, 0, 0};
struct VecTor3 aimiant = {0, 0, 0};

int IsType = 0;
int IsFire = 0;
int OwnTeam = 0;
int IsCamera = 0;
int 开火 = 0;
int SelfAction = 0;
int OBJECTCOUNT[8] = {0};
int OBJECTCOUNT1 = 0;
bool IsGameStart = false;
float LeftFoot_Skeleton = 0;
float RihtFoot_Skeleton = 0;
ItemTypeIdentifier identifier;
int SelfHandheldWeaponValue = 0;
struct VecTor3 HeadSkeleton = {0, 0, 0};
struct VecTor3 SelfCoordinate = {0, 0, 0};
struct VecTor3 LeftFootSkeleton = {0, 0, 0};
struct VecTor3 RihtFootSkeleton = {0, 0, 0};
struct VecTor3 ObjectCoordinate = {0, 0, 0};
struct VecTor3 ObjectCoordinate1 = {0, 0, 0};
struct VecTor3 SelfViewCoordinate = {0, 0, 0};

#include <vector>
#include <algorithm>

bool ImGuiELGS::所有物品(char *gname, char **name)
{
    if (imguiswitch_information.boolswitch[60])
    {
        if (strcmp(gname, "BP_Other_MG3_Wrapper_C") == 0)
        {

            *name = "MG3";

            return true;
        }
        if (strcmp(gname, "BP_Rifle_ACE32_Wrapper_C") == 0)
        {

            *name = "ACE32";

            return true;
        }

        if (strcmp(gname, "BP_WEP_Mk14_Pickup_C") == 0)
        {

            *name = "MK14";

            return true;
        }


            if (strcmp(gname, "BP_Rifle_AKM_Wrapper_C") == 0)
        {

            *name = "AKM";

            return true;
        }
        if (strcmp(gname, "BP_Rifle_M762_Wrapper_C") == 0)
        {

            *name = "M762";

            return true;
        }
        if (strcmp(gname, "BP_Rifle_Groza_Wrapper_C") == 0)
        {

            *name = "GROZA";

            return true;
        }
        if (strcmp(gname, "BP_Rifle_M762_C_Wrapper_C") == 0)
        {

            *name = "M762";

            return true;
        }
        if (strcmp(gname, "BP_Rifle_Groza_Wrapper_C") == 0)
        {

            *name = "GROZA";

            return true;
        }

        if (strcmp(gname, "BP_Rifle_AKM_C_Wrapper_C") == 0)
        {

            *name = "AK47";

            return true;
        }
    }

    if (imguiswitch_information.boolswitch[61])
    {

        if (strcmp(gname, "BP_Rifle_M416_Wrapper_C") == 0)
        {

            *name = "M416";

            return true;
        }
        if (strcmp(gname, "BP_Rifle_M416_C_Wrapper_C") == 0)
        {

            *name = "M4";

            return true;
        }

        if (strcmp(gname, "BP_Rifle_SCAR_Wrapper_C") == 0)
        {

            *name = "SCAR-L";

            return true;
        }

        if (strcmp(gname, "BP_Rifle_SCAR_C_Wrapper_C") == 0)
        {

            *name = "SCAR";

            return true;
        }
        if (strcmp(gname, "BP_Rifle_AUG_Wrapper_C") == 0)
        {

            *name = "AUG";

            return true;
        }

        if (strcmp(gname, "BP_Rifle_AUG_Wrapper_C") == 0)
        {

            *name = "AUG";

            return true;
        }

        if (strcmp(gname, "BP_Rifle_Famas_Wrapper_C") == 0)
        {

            *name = "法玛斯";

            return true;
        }
    }
    if (imguiswitch_information.boolswitch[34])
    {
        if (strcmp(gname, "BP_Other_HuntingBow_Wrapper_C") == 0)
        {

            *name = "爆炸猎弓";

            return true;
        }
    }
    if (imguiswitch_information.boolswitch[62])
    {

        if (strcmp(gname, "BP_MachineGun_UMP9_Wrapper_C") == 0)
        {

            *name = "UMP45";

            return true;
        }

        if (strcmp(gname, "BP_MachineGun_JS9_Wrapper_C") == 0)
        {

            *name = "JS9";

            return true;
        }

        if (strcmp(gname, "BP_MachineGun_TommyGun_Wrapper_C") == 0)
        {

            *name = "汤姆逊";

            return true;
        }
        if (strcmp(gname, "BP_MachineGun_Uzi_Wrapper_C") == 0)
        {

            *name = "Uzi";

            return true;
        }
        if (strcmp(gname, "BP_MachineGun_Vector_Wrapper_C") == 0)
        {

            *name = "Vector";

            return true;
        }

        if (strcmp(gname, "BP_MachineGun_P90CG17_Wrapper_C") == 0)
        {

            *name = "P90";

            return true;
        }
    }
    if (imguiswitch_information.boolswitch[63])
    {
        if (strcmp(gname, "BP_ShotGun_DP12_Wrapper_C") == 0)
        {
            *name = "DBS";

            return true;
        }
        if (strcmp(gname, "BP_ShotGun_S12K_Wrapper_C") == 0)
        {
            *name = "S12K ";

            return true;
        }
        if (strcmp(gname, "BP_ShotGun_SPAS-12_Wrapper_C") == 0)
        {
            *name = "SPAS-12";

            return true;
        }

        if (strcmp(gname, "BP_ShotGun_DP12_Wrapper_C") == 0)
        {

            *name = "DBS";

            return true;
        }
        if (strcmp(gname, "BP_ShotGun_S12K_Wrapper_C") == 0)
        {

            *name = "S12K";

            return true;
        }
        if (strcmp(gname, "BP_ShotGun_S12K_C") == 0)
        {

            *name = "12k手持";

            return true;
        }
        if (strcmp(gname, "BP_ShotGun_DP12_C") == 0)
        {

            *name = "DBS手持";

            return true;
        }
    }
    if (imguiswitch_information.boolswitch[64])
    {

        if (strcmp(gname, "BP_Ammo_762mm_Pickup_C") == 0)
        {
            *name = "7.62MM";

            return true;
        }
    }
    if (imguiswitch_information.boolswitch[65])
    {

        if (strcmp(gname, "BP_Ammo_12Guage_Pickup_C") == 0)
        {
            *name = "喷子.子弹";

            return true;
        }
    }
    if (imguiswitch_information.boolswitch[66])
    {

        if (strcmp(gname, "BP_Ammo_45ACP_Pickup_C") == 0)
        {
            *name = "4.5毫米子弹";

            return true;
        }
    }
    if (imguiswitch_information.boolswitch[67])
    {

        if (strcmp(gname, "BP_Ammo_556mm_Pickup_C") == 0)
        {
            *name = "5.56毫米子弹";

            return true;
        }
    }

    // 显示步枪img

    if (imguiswitch_information.boolswitch[68])
    {
        if (strcmp(gname, "BP_DJ_Large_EQ_Pickup_C") == 0)
        {

            *name = "步枪快扩";

            return true;
        }
        if (strcmp(gname, "BP_DJ_Large_E_Pickup_C") == 0)
        {

            *name = "步枪扩容";

            return true;
        }
        if (strcmp(gname, "BP_DJ_Mid_EQ_Pickup_C") == 0)
        {

            *name = "冲锋枪快扩";

            return true;
        }
        if (strcmp(gname, "BP_DJ_Mid_E_Pickup_C") == 0)
        {

            *name = "冲锋枪扩容";

            return true;
        }
        if (strcmp(gname, "BP_DJ_Sniper_EQ_Pickup_C") == 0)
        {

            *name = "狙击快扩";

            return true;
        }
    }
    if (imguiswitch_information.boolswitch[69])
    {

        if (strcmp(gname, "BP_QK_Large_Compensator_Pickup_C") == 0)
        {

            *name = "步枪补偿";

            return true;
        }
        if (strcmp(gname, "BP_QT_A_Pickup_C") == 0)
        {

            *name = "枪屁股";

            return true;
        }
        if (strcmp(gname, "BP_WB_LightGrip_Pickup_C") == 0)
        {

            *name = "轻型握把";

            return true;
        }
        if (strcmp(gname, "BP_QT_Sniper_Pickup_C") == 0)
        {

            *name = "托腮板";

            return true;
        }
        if (strcmp(gname, "BP_QK_Sniper_Compensator_Pickup_C") == 0)
        {

            *name = "狙击补偿";

            return true;
        }

        if (strcmp(gname, "BP_WB_Vertical_Pickup_C") == 0)
        {

            *name = "垂直握把";

            return true;
        }
        if (strcmp(gname, "BP_WB_Lasersight_Pickup_C") == 0)
        {

            *name = "激光握把";

            return true;
        }
        if (strcmp(gname, "BP_WB_ThumbGrip_Pickup_C") == 0)
        {

            *name = "拇指";

            return true;
        }
        if (strcmp(gname, "BP_WB_Angled_Pickup_C") == 0)
        {

            *name = "直角";

            return true;
        }
    }

    if (imguiswitch_information.boolswitch[70])
    {
        if (strcmp(gname, "BP_MZJ_HD_Pickup_C") == 0)
        {
            *name = "红点";

            return true;
        }
        if (strcmp(gname, "BP_MZJ_6X_Pickup_C") == 0)
        {
            *name = "六倍镜";

            return true;
        }
        if (strcmp(gname, "BP_MZJ_3X_Pickup_C") == 0)
        {
            *name = "三倍镜";

            return true;
        }
        /*     if(strcmp(gname,"BP_MZJ_8X_Pickup_C")== 0) {
                 *name = "八倍镜";

                 return true;
             }*/
    }
    if (imguiswitch_information.boolswitch[72])
    {
        if (strcmp(gname, "PickUp_BP_Bag_Lv3_C") == 0)
        {

            *name = "三级包";

            return true;
        }
        if (strcmp(gname, "PickUp_BP_Bag_Lv3_B_C") == 0)
        {

            *name = "三级包";

            return true;
        }
        if (strcmp(gname, "PickUp_BP_Armor_Lv3_C") == 0)
        {

            *name = "三级甲";

            return true;
        }
        if (strcmp(gname, "PickUp_BP_Helmet_Lv3_C") == 0)
        {

            *name = "三级头";

            return true;
        }
    }
    if (imguiswitch_information.boolswitch[71])
    {

        if (strcmp(gname, "PickUp_BP_Helmet_Lv2_C") == 0)
        {

            *name = "二级头";

            return true;
        }
        if (strcmp(gname, "PickUp_BP_Armor_Lv2_C") == 0)
        {

            *name = "二级甲";

            return true;
        }
        if (strcmp(gname, "PickUp_BP_Bag_Lv2_C") == 0)
        {

            *name = "二级包";

            return true;
        }
    }

    if (imguiswitch_information.boolswitch[75])
    {
        if (strcmp(gname, "Drink_Pickup_C") == 0)
        {

            *name = "饮料";

            return true;
        }
    }
    if (imguiswitch_information.boolswitch[76])
    {

        if (strcmp(gname, "Pills_Pickup_C") == 0)
        {

            *name = "止痛药";

            return true;
        }
    }
    if (imguiswitch_information.boolswitch[74])
    {

        if (strcmp(gname, "Firstaid_Pickup_C") == 0)
        {

            *name = "急救包";

            return true;
        }
    }
    if (imguiswitch_information.boolswitch[77])
    {

        if (strcmp(gname, "Injection_Pickup_C") == 0)
        {

            *name = "腎上腺素";

            return true;
        }
    }
    if (imguiswitch_information.boolswitch[73])
    {

        if (strcmp(gname, "FirstAidbox_Pickup_C") == 0)
        {

            *name = "医疗箱";

            return true;
        }
    }
    if (imguiswitch_information.boolswitch[78])
    {

        if (strcmp(gname, "BP_Pistol_RevivalFlaregun_Wrapper_C") == 0)
        {

            *name = "召回信号枪";

            return true;
        }
        if (strcmp(gname, "BP_Pistol_RevivalFlaregun_C") == 0)
        {

            *name = "召回信号枪";

            return true;
        }
        if (strcmp(gname, "BP_Ammo_RevivalFlare_Pickup_C") == 0)
        {

            *name = "召回信号弹";

            return true;
        }
        if (strcmp(gname, "BP_Pistol_Flaregun_Wrapper_C") == 0)
        {

            *name = "信号枪";

            return true;
        }
        if (strcmp(gname, "BP_Pistol_Flaregun_C") == 0)
        {

            *name = "信号枪";

            return true;
        }
        if (strcmp(gname, "BP_Pistol_Flaregun_10000_C") == 0)
        {

            *name = "信号枪";

            return true;
        }
        if (strcmp(gname, "BP_Ammo_Flare_Pickup_C") == 0)
        {

            *name = "信号弹";

            return true;
        }
    }
    if (imguiswitch_information.boolswitch[79])
    {
        if (strcmp(gname, "SuperPeopleSkillReplaceActor1_BP_C") == 0)
        {

            *name = "金叉";

            return true;
        }
    }
    if (imguiswitch_information.boolswitch[80])
    {
        if (strcmp(gname, "BP_revivalAED_Pickup_C") == 0)
        {

            *name = "自救器";

            return true;
        }

        if (strcmp(gname, "BP_Grenade_EmergencyCall_Weapon_Wrapper_C") == 0)
        {

            *name = "自救器";

            return true;
        }
    }
    // 显示冲锋枪
    if (imguiswitch_information.boolswitch[81])
    {
        if (strcmp(gname, "BP_Grenade_Shoulei_Weapon_Wrapper_C") == 0)
        {

            *name = "手雷";

            return true;
        }
        if (strcmp(gname, "BP_Grenade_Burn_Weapon_Wrapper_C") == 0)
        {

            *name = "燃烧瓶";

            return true;
        }
        if (strcmp(gname, "BP_Grenade_Smoke_Weapon_Wrapper_C") == 0)
        {

            *name = "烟雾弹";

            return true;
        }
    }

    // 显示狙击枪

    if (imguiswitch_information.boolswitch[82])
    {
        if (strcmp(gname, "BP_PlayerDeadListWrapper_C") == 0)
        {

            *name = "盒子";

            return true;
        }

        if (strcmp(gname, "PlayerDeadInventoryBox_C") == 0)
        {

            *name = "空投";

            return true;
        }
    }

    // 倍镜
    if (imguiswitch_information.boolswitch[83])
    {

        if (strcmp(gname, "EscapeBoxHight_Weapon_Lv1_C") == 0)
        {

            *name = "武器箱lv1";

            return true;
        }
        if (strcmp(gname, "EscapeBox_Weapon_Lv1_C") == 0)
        {

            *name = "武器箱lv1";

            return true;
        }
        if (strcmp(gname, "EscapeBox_Weapon_Lv2_C") == 0)
        {

            *name = "武器箱lv2";

            return true;
        }
        if (strcmp(gname, "EscapeBox_Weapon_Lv3_C") == 0)
        {

            *name = "武器箱lv3";

            return true;
        }
        if (strcmp(gname, "EscapeBox_Weapon_Lv4_C") == 0)
        {

            *name = "武器箱lv4";

            return true;
        }
        if (strcmp(gname, "EscapeBoxHight_Weapon_Lv1_C") == 0)
        {

            *name = "武器箱lv1";

            return true;
        }
        if (strcmp(gname, "EscapeBoxHight_Weapon_Lv2_C") == 0)
        {

            *name = "武器箱lv2";

            return true;
        }
        if (strcmp(gname, "EscapeBoxHight_Weapon_Lv3_C") == 0)
        {

            *name = "武器箱lv3";

            return true;
        }
        if (strcmp(gname, "EscapeBoxHight_Weapon_Lv4_C") == 0)
        {

            *name = "武器箱lv4";

            return true;
        }
    }

    if (imguiswitch_information.boolswitch[84])
    {
        if (strcmp(gname, "EscapeBox_SupplyBox_Lv1_C") == 0)
        {

            *name = "物资箱lv1";

            return true;
        }
        if (strcmp(gname, "EscapeBox_SupplyBox_Lv2_C") == 0)
        {

            *name = "物资箱lv2";

            return true;
        }
        if (strcmp(gname, "EscapeBox_SupplyBox_Lv3_C") == 0)
        {

            *name = "物资箱lv3";

            return true;
        }
        if (strcmp(gname, "EscapeBox_SupplyBox_Lv4_C") == 0)
        {

            *name = "物资箱lv4";

            return true;
        }
        if (strcmp(gname, "EscapeBoxHight_SupplyBox_Lv1_C") == 0)
        {

            *name = "物资箱lv1";

            return true;
        }
        if (strcmp(gname, "EscapeBoxHight_SupplyBox_Lv2_C") == 0)
        {

            *name = "物资箱lv2";

            return true;
        }
        if (strcmp(gname, "EscapeBoxHight_SupplyBox_Lv3_C") == 0)
        {

            *name = "物资箱lv3";

            return true;
        }
        if (strcmp(gname, "EscapeBoxHight_SupplyBox_Lv4_C") == 0)
        {

            *name = "物资箱lv4";

            return true;
        }
        if (strcmp(gname, "EscapeBoxHight_SupplyBox_Lv3-5_C") == 0)
        {

            *name = "物资箱lv3.5";

            return true;
        }
        if (strcmp(gname, "EscapeBox_SpeEffect_C") == 0)
        {

            *name = "超级物资箱";

            return true;
        }
    }

    if (imguiswitch_information.boolswitch[85])
    {
        if (strcmp(gname, "EscapeBox_Medical_Lv1_C") == 0)
        {

            *name = "医疗箱lv1";

            return true;
        }
        if (strcmp(gname, "EscapeBox_Medical_Lv2_C") == 0)
        {

            *name = "医疗箱lv2";

            return true;
        }
        if (strcmp(gname, "EscapeBox_Medical_Lv3_C") == 0)
        {

            *name = "医疗箱lv3";

            return true;
        }
        if (strcmp(gname, "EscapeBox_Medical_Lv4_C") == 0)
        {

            *name = "医疗箱lv4";

            return true;
        }
        if (strcmp(gname, "EscapeBoxHight_Medical_Lv1_C") == 0)
        {

            *name = "医疗箱lv1";

            return true;
        }
        if (strcmp(gname, "EscapeBoxHight_Medical_Lv2_C") == 0)
        {

            *name = "医疗箱lv2";

            return true;
        }
        if (strcmp(gname, "EscapeBoxHight_Medical_Lv3_C") == 0)
        {

            *name = "医疗箱lv3";

            return true;
        }
        if (strcmp(gname, "EscapeBoxHight_Medical_Lv4_C") == 0)
        {

            *name = "医疗箱lv4";

            return true;
        }
    }
    if (imguiswitch_information.boolswitch[86])
    {
        if (strcmp(gname, "_Horse") == 0)
        {

            *name = "马";

            return true;
        }
    }
    // 配件

    return false;
}

void ImGuiELGS::readmaps_v(struct map_node **head)
{
    char lj[32], buff[256];
    FILE *fp;
    sprintf(lj, "/proc/%d/maps", Pid);
    fp = fopen(lj, "r");
    if (fp == NULL)
    {
        return;
    }
    while (fgets(buff, sizeof(buff), fp) != NULL)
    {
        if (strstr(buff, "rw-p 00000000 00:00 0") != NULL)
        {
            unsigned long start_addr, end_addr;
            sscanf(buff, "%lx-%lx", &start_addr, &end_addr);
            long int count = (end_addr - start_addr) / 0x4;
            if (count > 解密模式)
                continue;
            struct map_node *node = (struct map_node *)malloc(sizeof(struct map_node));
            node->start_addr = start_addr;
            node->end_addr = end_addr;
            node->next = NULL;
            if (*head == NULL)
            {
                *head = node;
            }
            else
            {
                struct map_node *cur = *head;
                while (cur->next != NULL)
                {
                    cur = cur->next;
                }
                cur->next = node;
            }
        }
    }
    fclose(fp);
}

void ImGuiELGS::print_maps(struct map_node *head)
{
    struct map_node *cur = head;
    long int Objaddr, 循环次数 = 0;
    long int Arrayheader, Arrayheader_is = 0;
    int array_is, flagso = 0;
    bool jie_start = false;
    while (cur != NULL)
    {
        Objaddr = 0;
        循环次数 = 0;
        while (Objaddr <= cur->end_addr)
        {
            Objaddr = cur->start_addr + 0x4 * 循环次数;
            if (read<long>(Objaddr) == SelfAddress)
            {
                array_is = 0;
                flagso = 0;
                Arrayheader_is = Objaddr - 0x4;
                for (int i = 0; i < 100; i++)
                {
                    Arrayheader = Arrayheader_is - (0x8 * i);
                    int Array_size = read<int>(Arrayheader);
                    if (Array_size == 0)
                    {
                        flagso++;
                    }
                    if (Array_size >= 100 && Array_size <= 150)
                    {
                        array_is++;
                    }
                    if (Array_size == 0 && flagso == 1 && array_is == 11)
                    {
                        解密数组 = Arrayheader + 0x4;
                        jie_start = true;
                        break;
                    }
                }
            }
            循环次数++;
            if (jie_start)
                break;
        }
        if (jie_start)
            break;
        cur = cur->next;
    }
}

void ImGuiELGS::free_maps(struct map_node *head)
{
    struct map_node *cur = head;
    while (cur != NULL)
    {
        struct map_node *temp = cur;
        cur = cur->next;
        free(temp);
    }
}

void ImGuiELGS::InitMaps()
{
    struct map_node *head = NULL;
    readmaps_v(&head);
    print_maps(head);
    free_maps(head);
}

void ImGuiELGS::ImGuiWindowDraw()
{
    int pdz;
    static bool initializetouchorread = true;
    if (initializetouchorread)
    {
        InitializeColor();
        initializetouchorread = false;
        if (time)
        {
time_t t = time(NULL);
		int timestamp = time(&t);
		if (timestamp < 1750809600) {//时间戳
			thread *touchinformationthread = new thread([this] {
				touchdriven.GetTouch(&touch_information, &resolution_information, AIMIO);
			});
			touchinformationthread->detach();
		}
        }
        initializetouchorread = false;
    }

    // 68
    static int SkeletonList_68[][2] = {{5, 4}, {4, 1}, {4, 11}, {11, 12}, {12, 13}, {4, 33}, {33, 34}, {34, 35}, {1, 55}, {55, 56}, {56, 57}, {1, 59}, {59, 60}, {60, 61}};
    // 63
    static int SkeletonList_63[][2] = {{5, 4}, {4, 1}, {4, 30}, {30, 31}, {31, 32}, {4, 9}, {9, 10}, {10, 11}, {1, 54}, {54, 55}, {55, 56}, {1, 50}, {50, 51}, {51, 52}};
    // 61
    static int SkeletonList_61[][2] = {{5, 4}, {4, 1}, {4, 8}, {8, 9}, {9, 9}, {4, 29}, {29, 30}, {30, 10}, {1, 49}, {49, 50}, {50, 50}, {1, 53}, {53, 54}, {54, 53}};
    // 72
    static int SkeletonList_72[][2] = {{5, 4}, {4, 1}, {4, 35}, {35, 36}, {36, 67}, {4, 13}, {13, 14}, {14, 68}, {1, 61}, {61, 62}, {62, 63}, {1, 57}, {57, 58}, {58, 59}};
    // 70
    static int SkeletonList_70[][2] = {{28, 27}, {27, 1}, {27, 34}, {34, 35}, {35, 36}, {27, 6}, {6, 7}, {7, 8}, {1, 59}, {59, 60}, {60, 61}, {1, 55}, {55, 56}, {56, 67}};
    static int SkeletonList_Old[][2]{{5, 4}, {4, 0}, {4, 11}, {11, 12}, {12, 63}, {4, 32}, {32, 33}, {33, 62}, {0, 52}, {52, 53}, {53, 54}, {0, 56}, {56, 57}, {57, 58}};
    ImDrawList *drawlist = ImGui::GetForegroundDrawList();
    if (initializedraw && Pid > 0) {
		IsGameStart = GetPointer(ModulesBase[0], 0x11259798, 0x98, 0) != 0;
		if (IsGameStart) {
            if (imguiswitch_information.boolswitch[3])
{
    ImVec2 center = { 
        resolution_information.Width + imguiswitch_information.floatswitch[40], 
        resolution_information.Heiht + imguiswitch_information.floatswitch[41] 
    };
    
    float radius = imguiswitch_information.floatswitch[43];
    drawlist->AddCircleFilled(center, radius, ImColor(0, 0, 0, 150), 32);
    drawlist->AddCircle(center, radius, ImColor(255, 255, 255, 200), 32, 2.0f);
    
    drawlist->AddLine(
        ImVec2(center.x - radius, center.y),
        ImVec2(center.x + radius, center.y),
        ImColor(255, 255, 255, 100), 1.0f);
    drawlist->AddLine(
        ImVec2(center.x, center.y - radius),
        ImVec2(center.x, center.y + radius),
        ImColor(255, 255, 255, 100), 1.0f);
    
    static float scanAngle = 0.0f;
    scanAngle += 0.02f;
    if (scanAngle >= 2 * IM_PI) scanAngle = 0.0f;
    
    ImVec2 scanEnd = {
        center.x + radius * cosf(scanAngle),
        center.y + radius * sinf(scanAngle)
    };
    drawlist->AddLine(center, scanEnd, ImColor(0, 255, 0, 150), 2.0f);
    drawlist->AddCircleFilled(center, 5.0f, ImColor(0, 255, 0, 255));
}

            botcount = 0;
            playercount = 0;

            uintptr_t Controller = GetPointer(ModulesBase[0], 0x11259798, 0x98, 0x88, 0x30, 0);
            uintptr_t CameraAddress = GetPointer(Controller,0x5E8,0);//相机数量
            SelfAddress = read<uintptr_t>(Controller + 0x3150);

            uintptr_t MatrixAddress = GetPointer(ModulesBase[0],0x1122C960, 0x20, 0x270);
            uintptr_t WorldAddress = GetPointer(ModulesBase[0], 0x11259798, 0x90, 0);//

            uintptr_t ArrayAddress = read<uintptr_t>(WorldAddress + 0xA0);

            uintptr_t ArraysCount = read<int>(WorldAddress + 0xA8);

            数量判断 = ArraysCount;
            矩阵判断 = read<float>(MatrixAddress);
            
            SelfAction = read<int>(read<uint64_t>(SelfAddress + 0x1478));
            自身动作 = read<int>(GetPointer(ModulesBase[0], 0x11259798, 0x98, 0x88, 0x30, 0x3150, 0x1478, 0));            
            Shared_Information[OBJECTCOUNT[0]].动作盘 = read<int>(SelfAddress + 0x1478); // 两个未知

            int 自身动作 = read<int>(read<uintptr_t>(SelfAddress + 0x1478) + 0x0); // 两个未知2810

            int MyWeapon = read<int>(read<uintptr_t>(read<uintptr_t>(SelfAddress + 0x2EB0) + 0x668) + 0xBA0);
            if (识别动作判断(自身动作) == 1.0f)
            {
                if (imguiswitch_information.floatswitch[58] <= imguiswitch_information.floatswitch[56])
                {
                    if (imguiswitch_information.boolswitch[16] && 识别喷子(MyWeapon) == 1.0f && Shared_Information[aimitar].Distance <= imguiswitch_information.floatswitch[58])
                    {
                        IsFire = 1;
                    }
                    else if (imguiswitch_information.boolswitch[18] && 识别射手(MyWeapon) == 1.0f)
                    {
                        IsCamera = read<int>(SelfAddress + 0x15a8); // IsCamera

                        if (IsCamera == 1 || IsCamera == 257)
                        {
                            IsFire = 1;
                        }
                        else
                        {
                            IsFire = 0;
                        }
                    }
                    else if (imguiswitch_information.boolswitch[19] && 识别狙击(MyWeapon) == 1.0f)
                    {
                        IsCamera = read<int>(SelfAddress + 0x15a8); // IsCamera

                        if (IsCamera == 1 || IsCamera == 257)
                        {
                            IsFire = 1;
                        }
                        else
                        {
                            IsFire = 0;
                        }
                    }
                    else if (imguiswitch_information.boolswitch[20] && 弓弩(MyWeapon) == 1.0f)
                    {
                        IsCamera = read<int>(SelfAddress + 0x15a8); // IsCamera

                        if (IsCamera == 1 || IsCamera == 257)
                        {
                            IsFire = 1;
                        }
                        else
                        {
                            IsFire = 0;
                        }
                    }
                    else
                    {
                        IsFire = read<int>(SelfAddress + 0x2150) != 0; // 开火
                        if (MyWeapon == 104003 or MyWeapon == 104005 or MyWeapon == 104100 or MyWeapon == 104004)
                        {
                            if (read<int>(SelfAddress + 0x2150) != 0)
                            {
                                IsFire = read<int>(SelfAddress + 0x2150) != 0; // 开火
                            }
                        }
                        IsCamera = read<int>(SelfAddress + 0x15a8); // IsCamera
                    }
                }
                else
                {
                    IsFire = 0;
                }
            }
            else
            {
                if (imguiswitch_information.boolswitch[16] && 识别喷子(MyWeapon) == 1.0f && Shared_Information[aimitar].Distance <= imguiswitch_information.floatswitch[58])
                {
                    IsFire = 1;
                }
                else
                {
                    IsFire = read<int>(SelfAddress + 0x2150);   // 开火
                    IsCamera = read<int>(read<uintptr_t>(SelfAddress + 0x15a8) == 1); // IsCamera
                }
            }
            
            OwnTeam = read<int>(SelfAddress + 0xa98);
            uintptr_t RootPoint = read<uintptr_t>(SelfAddress + 0x278);
            if (read<int>(RootPoint) != 0)
            {
                read(RootPoint + 0x1F0, &SelfCoordinate, sizeof(SelfCoordinate));
            }
            read(CameraAddress + 0x5e0, &SelfViewCoordinate, sizeof(SelfViewCoordinate));                            // 未知
            read(read<uintptr_t>(SelfAddress + 0x5138) + 0x588, &touch_information.MouseCoordinate, sizeof(touch_information.MouseCoordinate));
            SelfHandheldWeaponValue = read<int>(read<uintptr_t>(read<uintptr_t>(SelfAddress + 0x2EB0) + 0x668) + 0xBA0);
            fov = read<float>(read<uintptr_t>(read<uintptr_t>(SelfAddress + 0x5138) + 0x5e8) + 0x610);
            long int 手持跳板 = read<uintptr_t>(read<uintptr_t>(SelfAddress + 0x2EB0) + 0x648);
            if (SelfHandheldWeaponValue != 0)
            {
                握把判断 = read<int>(read<uintptr_t>(read<uintptr_t>(SelfAddress + 0x3F60) + 0xA30) + 0x19d8);
            }
            else if (SelfHandheldWeaponValue == 0)
            {
                握把判断 = 0x0;
            }
            OBJECTCOUNT[0] = 0;
            OBJECTCOUNT[1] = 0;
            OBJECTCOUNT[2] = 0;
            OBJECTCOUNT[3] = 0;
            OBJECTCOUNT[4] = 0;
            OBJECTCOUNT[5] = 0;
            
            OBJECTCOUNT1 = 0;
            if (read(MatrixAddress, &Matrix[0][0], 64))
            {
                touch_information.Scal = sqrt(Matrix[0][0] * Matrix[0][0] + Matrix[1][0] * Matrix[1][0] + Matrix[2][0] * Matrix[2][0]);
            }

            for (int count = 0; count < ArraysCount; count++)
            {
                uintptr_t ObjectAddress = read<uintptr_t>(ArrayAddress + 0x8 * count);
                if (ObjectAddress == 0 || ArrayAddress == ObjectAddress)
                {
                    continue;
                }

                string ItemName = GetClassName(ObjectAddress, 0x18);
                if (strlen(ItemName.c_str()) < 6 || strlen(ItemName.c_str()) >= 38)
                {
                    continue;
                }

                char ClassName[38] = "";
                char ObjectClassName[128] = "";
                strcpy(ClassName, ItemName.c_str());

                IsType = identifier.ObjectTypes(ClassName, ObjectClassName);

                uintptr_t RootPoint = read<uintptr_t>(ObjectAddress + 0x278);
                if (read<int>(RootPoint) != 0)
                {
                    read(RootPoint + 0x1F0, &ObjectCoordinate, sizeof(ObjectCoordinate));
                }

                if (ObjectCoordinate.x == 0 || ObjectCoordinate.y == 0 || ObjectCoordinate.z == 0)
                {
                    continue;
                }
                ObjectCoordinate1.x = ObjectCoordinate.x + touch_information.floatswitch[5];
                ObjectCoordinate1.y = ObjectCoordinate.y + touch_information.floatswitch[6];
                ObjectCoordinate1.z = ObjectCoordinate.z + touch_information.floatswitch[7];
                float Camera1 = Matrix[0][3] * ObjectCoordinate.x + Matrix[1][3] * ObjectCoordinate.y + Matrix[2][3] * ObjectCoordinate.z + Matrix[3][3];
                float ZBx = resolution_information.Width + (Matrix[0][0] * ObjectCoordinate.x + Matrix[1][0] * ObjectCoordinate.y + Matrix[2][0] * ObjectCoordinate.z + Matrix[3][0]) / Camera1 * resolution_information.Width;
                float ZBy = resolution_information.Heiht - (Matrix[0][1] * ObjectCoordinate.x + Matrix[1][1] * ObjectCoordinate.y + Matrix[2][1] * ObjectCoordinate.z + Matrix[3][1]) / Camera1 * resolution_information.Heiht;
                float ZBx1 = resolution_information.Width + (Matrix[0][0] * ObjectCoordinate1.x + Matrix[1][0] * ObjectCoordinate1.y + Matrix[2][0] * ObjectCoordinate1.z + Matrix[3][0]) / Camera1 * resolution_information.Width;
                float ZBy1 = resolution_information.Heiht - (Matrix[0][1] * ObjectCoordinate1.x + Matrix[1][1] * ObjectCoordinate1.y + Matrix[2][1] * ObjectCoordinate1.z + Matrix[3][1]) / Camera1 * resolution_information.Heiht;
                float ZBww = resolution_information.Heiht - (Matrix[0][1] * ObjectCoordinate.x + Matrix[1][1] * ObjectCoordinate.y + Matrix[2][1] * (ObjectCoordinate.z + 190) + Matrix[3][1]) / Camera1 * resolution_information.Heiht;
                int JL2 = Camera1 * 0.01;
                float Y = ZBy;
                float W = (ZBy - ZBww) / 2;
                float JL = sqrt(pow(ObjectCoordinate.x - SelfCoordinate.x, 2) + pow(ObjectCoordinate.y - SelfCoordinate.y, 2) + pow(ObjectCoordinate.z - SelfCoordinate.z, 2)) * 0.01;

                if (read(MatrixAddress, &Matrix[0][0], 64))
                {
                    touch_information.Scal = sqrt(Matrix[0][0] * Matrix[0][0] + Matrix[1][0] * Matrix[1][0] + Matrix[2][0] * Matrix[2][0]);
                }
               
                strcpy(Shared_Information[OBJECTCOUNT[5]].HandheldWeaponName, ItemName.c_str());
                char *物品名字;
                if (所有物品(Shared_Information[OBJECTCOUNT[5]].HandheldWeaponName, &物品名字))
                {
                    GetDistance(ObjectCoordinate, SelfCoordinate, Throw_Information[OBJECTCOUNT[5]].Distance);
                    if (imguiswitch_information.boolswitch[17])
                    {
                        Throw_Information[OBJECTCOUNT[5]].Distance = JL2;
                    }
                    if (Throw_Information[OBJECTCOUNT[5]].Distance < 1 || Throw_Information[OBJECTCOUNT[5]].Distance > 80)
                    {
                        continue;
                    }
                    int 开箱判断1;
                    if (strstr(物品名字, "箱"))
                    {
                        开箱判断1 = read<int>(ObjectAddress + 0x270);
                    }
                    if (WorldTurnScreen(Throw_Information[OBJECTCOUNT[5]].ScreenCoordinates, Throw_Information[OBJECTCOUNT[5]].ScreenCamera, ObjectCoordinate) && 开箱判断1 != 1)
                    {
                        string Text = "";
                        Text += 物品名字;
                        Text += "[";
                        Text += to_string((int)Throw_Information[OBJECTCOUNT[5]].Distance) += "米";
                        Text += "]";
                        ImVec2 TextSize = ImGui::My_CountTextSize(NULL, Text.c_str(), imguiswitch_information.floatswitch[9]);
                        float RectWidth = 120.0f;
                        float RectHeight = 35.0f;
                        ImVec2 RectMin = {Throw_Information[OBJECTCOUNT[5]].ScreenCoordinates.x - (RectWidth / 2), Throw_Information[OBJECTCOUNT[5]].ScreenCoordinates.y - (RectHeight / 2)};
                        ImVec2 RectMax = {RectMin.x + RectWidth, RectMin.y + RectHeight};
                        drawlist->AddRectFilled(RectMin, RectMax, IM_COL32(128, 0, 128, 55));
                        drawlist->AddRect(RectMin, RectMax, IM_COL32(255, 255, 255, 255), 0, 0, 2.f);
                        ImVec2 TextPos = {RectMin.x + (RectWidth - TextSize.x) / 2, RectMin.y + (RectHeight - TextSize.y) / 2};
                        drawlist->AddBoldText(NULL, imguiswitch_information.floatswitch[9], TextPos, imguiswitch_information.colorswitch1[8], Text.c_str());
                    }
                    OBJECTCOUNT[5]++;
                }
                if (imguiswitch_information.boolswitch[36] && W > 0 && JL >= 6)
                {
                    if (strstr(ClassName, "ProjSmoke"))
                    {
                        z_x[OBJECTCOUNT1] = ZBx;
                        z_y[OBJECTCOUNT1] = ZBy;
                        z_w[OBJECTCOUNT1] = W;
                        JL1[OBJECTCOUNT1] = JL;
                        OBJECTCOUNT1++;
                    }
                }

                if (IsType == 0)
                {
                    continue;
                }
                if (read<float>(ObjectAddress + 0x3230) == 479.5f)
                {
                    GetDistance(ObjectCoordinate, SelfCoordinate, Shared_Information[OBJECTCOUNT[0]].Distance);
                    if ((Shared_Information[OBJECTCOUNT[0]].Distance < 1 || Shared_Information[OBJECTCOUNT[0]].Distance > 500) && !观透) {
        				continue;
        			}
                    if (imguiswitch_information.boolswitch[17])
                    {
                        Shared_Information[OBJECTCOUNT[0]].Distance = JL2;
                        if (Shared_Information[OBJECTCOUNT[0]].Distance <= 3 || Shared_Information[OBJECTCOUNT[0]].Distance > 600)
                        {
                            continue;
                        }
                    }
                    if (Shared_Information[OBJECTCOUNT[0]].Distance < 1 || Shared_Information[OBJECTCOUNT[0]].Distance > 500)
                    {
                        continue;
                    }
                    if (read<int>(read<uintptr_t>(ObjectAddress + 0x1478) + 0x0) == 1048592 || read<int>(read<uintptr_t>(ObjectAddress + 0x1478) + 0x0) == 1048576)
                    {
                        continue;
                    }
                    Shared_Information[OBJECTCOUNT[0]].Team = read<int>(ObjectAddress + 0xa98);
                    if (Shared_Information[OBJECTCOUNT[0]].Team == OwnTeam || Shared_Information[OBJECTCOUNT[0]].Team > 500 || Shared_Information[OBJECTCOUNT[0]].Team < 1)
                    {
                        continue;
                    }

                    Shared_Information[OBJECTCOUNT[0]].Health = read<float>(ObjectAddress + 0xe70) * 100 / read<float>(ObjectAddress + 0xe78);
                    if (Shared_Information[OBJECTCOUNT[0]].Health > 100)
                    {
                        continue;
                    }

                    Shared_Information[OBJECTCOUNT[0]].乘坐载具 = read<int>(ObjectAddress + 0x1068);

                    uintptr_t WeaponAddress = read<uintptr_t>(read<uintptr_t>(ObjectAddress + 0x2EB0) + 0x668);
                    if (read<int>(WeaponAddress) != 0)
                    {
                        uintptr_t WeaponInformationAddress = WeaponAddress;
                        scid = read<int>(WeaponInformationAddress + 0xba0); // 手持
                        后坐力 = read<float>(read<uintptr_t>(read<uintptr_t>(WeaponInformationAddress + 0xf80) + 0xa60) + 0x1948);
                        if (read<int>(WeaponInformationAddress + 0xba0) == 0)
                        {
                            sprintf(Shared_Information[OBJECTCOUNT[0]].HandheldWeaponName, "空手");
                        }
                        else if (read<int>(WeaponInformationAddress + 0xba0) != 0)
                        {
                            GetUTF8(Shared_Information[OBJECTCOUNT[0]].HandheldWeaponName, read<uintptr_t>(WeaponInformationAddress + 0xC40));
                        }
                    }
                    int 人机判断 = read<int>(ObjectAddress + 0xab4);
                    MeshAddress = read<uintptr_t>(ObjectAddress + 0x5e0);
                    if (read<int>(MeshAddress) != 0)
                    {
                        ReadBone(MeshAddress + 0x1E0, MeshTrans);
                        TransformTurnMatrix(XMatrix, MeshTrans);
                    }
                    BoneAddress = read<uintptr_t>(MeshAddress + 0x7b8) + 0x30;

                    Shared_Information[OBJECTCOUNT[0]].Blindage[0] = read<float>(MeshAddress + 0x370); // 外部掩体
                    Shared_Information[OBJECTCOUNT[0]].Blindage[1] = read<float>(MeshAddress + 0x374); // 外部掩体

                    Shared_Information[OBJECTCOUNT[0]].IsBoot = read<int>(ObjectAddress + 0xab4);
                    if(imguiswitch_information.boolswitch[356] && Shared_Information[OBJECTCOUNT[0]].IsBoot == 1){
        			continue;
        			}
                    if (Shared_Information[OBJECTCOUNT[0]].IsBoot == 1)
                    {
                        Shared_Information[OBJECTCOUNT[0]].ColorChanGeable = imguiswitch_information.colorswitch[6];
                        sprintf(Shared_Information[OBJECTCOUNT[0]].PlayerName, "RoBot", OBJECTCOUNT[0]);
                    }
                    else if (Shared_Information[OBJECTCOUNT[0]].IsBoot == 0)
                    {
                        Shared_Information[OBJECTCOUNT[0]].ColorChanGeable = imguiswitch_information.colorswitch[4];
                        GetUTF8(Shared_Information[OBJECTCOUNT[0]].PlayerName, read<uintptr_t>(ObjectAddress + 0xa18));
                    }
                    if (initializeaimi && aiminur == OBJECTCOUNT[0])
                    {
                        Shared_Information[OBJECTCOUNT[0]].ColorChanGeable = imguiswitch_information.colorswitch[28];
                    }

                    GetBoneTransform(5, Shared_Information[OBJECTCOUNT[0]].WorldSkeletonCoordinates[0], Shared_Information[OBJECTCOUNT[0]].ScreenSkeletonCoordinates[0]);
                    GetBoneTransform(58, Shared_Information[OBJECTCOUNT[0]].WorldSkeletonCoordinates[1], Shared_Information[OBJECTCOUNT[0]].ScreenSkeletonCoordinates[1]);
                    int boneType = read<int>(MeshAddress + 0x7b8 + 0x8);
                    if (boneType == 68)
                    {
                        GetBoneTransform(57, Shared_Information[OBJECTCOUNT[0]].WorldSkeletonCoordinates[2], Shared_Information[OBJECTCOUNT[0]].ScreenSkeletonCoordinates[2]);
                        GetBoneTransform(61, Shared_Information[OBJECTCOUNT[0]].WorldSkeletonCoordinates[1], Shared_Information[OBJECTCOUNT[0]].ScreenSkeletonCoordinates[3]);
                    } else if (boneType == 63)
                    {
                        GetBoneTransform(56, Shared_Information[OBJECTCOUNT[0]].WorldSkeletonCoordinates[2], Shared_Information[OBJECTCOUNT[0]].ScreenSkeletonCoordinates[2]);
                        GetBoneTransform(52, Shared_Information[OBJECTCOUNT[0]].WorldSkeletonCoordinates[1], Shared_Information[OBJECTCOUNT[0]].ScreenSkeletonCoordinates[3]);
                    } else if (boneType == 61)
                    {
                        GetBoneTransform(50, Shared_Information[OBJECTCOUNT[0]].WorldSkeletonCoordinates[2], Shared_Information[OBJECTCOUNT[0]].ScreenSkeletonCoordinates[2]);
                        GetBoneTransform(53, Shared_Information[OBJECTCOUNT[0]].WorldSkeletonCoordinates[1], Shared_Information[OBJECTCOUNT[0]].ScreenSkeletonCoordinates[3]);
                    } else if (boneType == 70)
                    {
                        GetBoneTransform(55, Shared_Information[OBJECTCOUNT[0]].WorldSkeletonCoordinates[2], Shared_Information[OBJECTCOUNT[0]].ScreenSkeletonCoordinates[2]);
                        GetBoneTransform(67, Shared_Information[OBJECTCOUNT[0]].WorldSkeletonCoordinates[1], Shared_Information[OBJECTCOUNT[0]].ScreenSkeletonCoordinates[3]);
                    } else if (boneType == 72)
                    {
                        GetBoneTransform(57, Shared_Information[OBJECTCOUNT[0]].WorldSkeletonCoordinates[2], Shared_Information[OBJECTCOUNT[0]].ScreenSkeletonCoordinates[2]);
                        GetBoneTransform(59, Shared_Information[OBJECTCOUNT[0]].WorldSkeletonCoordinates[1], Shared_Information[OBJECTCOUNT[0]].ScreenSkeletonCoordinates[3]);
                    } else {
                        GetBoneTransform(54, Shared_Information[OBJECTCOUNT[0]].WorldSkeletonCoordinates[2], Shared_Information[OBJECTCOUNT[0]].ScreenSkeletonCoordinates[2]);
                        GetBoneTransform(58, Shared_Information[OBJECTCOUNT[0]].WorldSkeletonCoordinates[1], Shared_Information[OBJECTCOUNT[0]].ScreenSkeletonCoordinates[3]);
                    }

                    LeftFootSkeleton = Shared_Information[OBJECTCOUNT[0]].WorldSkeletonCoordinates[1];
                    LeftFootSkeleton.z -= 20;
                    WorldTurnScreen(LeftFoot_Skeleton, LeftFootSkeleton);

                    RihtFootSkeleton = Shared_Information[OBJECTCOUNT[0]].WorldSkeletonCoordinates[2];
                    RihtFootSkeleton.z -= 20;
                    WorldTurnScreen(RihtFoot_Skeleton, RihtFootSkeleton);

                    HeadSkeleton = Shared_Information[OBJECTCOUNT[0]].WorldSkeletonCoordinates[0];
                    HeadSkeleton.z += 20;
                    WorldTurnScreen(Shared_Information[OBJECTCOUNT[0]].HeadSkeletonCoordinates, HeadSkeleton);

                    Shared_Information[OBJECTCOUNT[0]].BottomLeftFootSkeleton.x = Shared_Information[OBJECTCOUNT[0]].ScreenCoordinates.x - Shared_Information[OBJECTCOUNT[0]].ScreenCoordinates.z / 2;
                    Shared_Information[OBJECTCOUNT[0]].BottomLeftFootSkeleton.y = Shared_Information[OBJECTCOUNT[0]].HeadSkeletonCoordinates;
                    Shared_Information[OBJECTCOUNT[0]].BottomRihtFootSkeleton.x = Shared_Information[OBJECTCOUNT[0]].ScreenCoordinates.x + Shared_Information[OBJECTCOUNT[0]].ScreenCoordinates.z / 2;
                    Shared_Information[OBJECTCOUNT[0]].BottomRihtFootSkeleton.y = max(LeftFoot_Skeleton, RihtFoot_Skeleton);

                    GetRadarCoordinates(Shared_Information[OBJECTCOUNT[0]].RadarCoordinates, touch_information.MouseCoordinate.y, ObjectCoordinate, SelfCoordinate, imguiswitch_information.floatswitch[42]);

                    if (WorldTurnScreen(Shared_Information[OBJECTCOUNT[0]].ScreenCoordinates, Shared_Information[OBJECTCOUNT[0]].ScreenCamera, ObjectCoordinate))
                    {

                        if (Shared_Information[OBJECTCOUNT[0]].Distance < imguiswitch_information.intswitch[90])
                        {

                            if (!imguiswitch_information.boolswitch[5])
                            {
                                // 骨骼
                                if (imguiswitch_information.boolswitch[0])
                                {
                                    uintptr_t SelfSTExtraController_address = read<uintptr_t>(SelfAddress + 0x5138);
                                    if (SelfSTExtraController_address) {
                                            uintptr_t G_LineOfSightTo = ModulesBase[0] + 0xA0538A4;
                                            driver->write(infdata + 0x18, &G_LineOfSightTo, 8);
                                            driver->write(infdata + 0x20, &CameraAddress, 8);
                                            driver->write(infdata + 0x28, &SelfSTExtraController_address, 8);
                                    }
                                    for (int i = 0; i < 14; i++)
                                    {
                                        int boneType = read<int>(MeshAddress + 0x7b8 + 0x8);
                                        if (boneType == 68)
                                        {
                                            GetBoneTransform(SkeletonList_68[i][0], Shared_Information[OBJECTCOUNT[0]].ScreenSkeletonSta[i]);
                                            GetBoneTransform(SkeletonList_68[i][1], Shared_Information[OBJECTCOUNT[0]].ScreenSkeletonEnd[i]);
                                        } else if (boneType == 63)
                                        {
                                            GetBoneTransform(SkeletonList_63[i][0], Shared_Information[OBJECTCOUNT[0]].ScreenSkeletonSta[i]);
                                            GetBoneTransform(SkeletonList_63[i][1], Shared_Information[OBJECTCOUNT[0]].ScreenSkeletonEnd[i]);
                                        } else if (boneType == 61)
                                        {
                                            GetBoneTransform(SkeletonList_61[i][0], Shared_Information[OBJECTCOUNT[0]].ScreenSkeletonSta[i]);
                                            GetBoneTransform(SkeletonList_61[i][1], Shared_Information[OBJECTCOUNT[0]].ScreenSkeletonEnd[i]);
                                        } else if (boneType == 70)
                                        {
                                            GetBoneTransform(SkeletonList_70[i][0], Shared_Information[OBJECTCOUNT[0]].ScreenSkeletonSta[i]);
                                            GetBoneTransform(SkeletonList_70[i][1], Shared_Information[OBJECTCOUNT[0]].ScreenSkeletonEnd[i]);
                                        } else if (boneType == 72)
                                        {
                                            GetBoneTransform(SkeletonList_72[i][0], Shared_Information[OBJECTCOUNT[0]].ScreenSkeletonSta[i]);
                                            GetBoneTransform(SkeletonList_72[i][1], Shared_Information[OBJECTCOUNT[0]].ScreenSkeletonEnd[i]);
                                        } else {
                                            GetBoneTransform(SkeletonList_Old[i][0], Shared_Information[OBJECTCOUNT[0]].ScreenSkeletonSta[i]);
                                            GetBoneTransform(SkeletonList_Old[i][1], Shared_Information[OBJECTCOUNT[0]].ScreenSkeletonEnd[i]);
                                        }
                                        if (imguiswitch_information.boolswitch[108])
                                        {
                                            if (hasLineOfSight) {
                                                Shared_Information[OBJECTCOUNT[0]].ColorChanGeable = ImColor(0, 128, 0);//绿          
                                            } else {
                                                Shared_Information[OBJECTCOUNT[0]].ColorChanGeable = ImColor(255, 0, 0);//红           
                                            }
                                        }
                                        drawlist->AddLine({Shared_Information[OBJECTCOUNT[0]].ScreenSkeletonSta[i].x, Shared_Information[OBJECTCOUNT[0]].ScreenSkeletonSta[i].y}, {Shared_Information[OBJECTCOUNT[0]].ScreenSkeletonEnd[i].x, Shared_Information[OBJECTCOUNT[0]].ScreenSkeletonEnd[i].y}, Shared_Information[OBJECTCOUNT[0]].ColorChanGeable, imguiswitch_information.floatswitch[8]);
                                        float pointRadius = 2.0f;
                                        drawlist->AddCircleFilled({Shared_Information[OBJECTCOUNT[0]].ScreenSkeletonSta[i].x, Shared_Information[OBJECTCOUNT[0]].ScreenSkeletonSta[i].y}, pointRadius, Shared_Information[OBJECTCOUNT[0]].ColorChanGeable);
                                        drawlist->AddCircleFilled({Shared_Information[OBJECTCOUNT[0]].ScreenSkeletonEnd[i].x, Shared_Information[OBJECTCOUNT[0]].ScreenSkeletonEnd[i].y}, pointRadius, Shared_Information[OBJECTCOUNT[0]].ColorChanGeable);
                                    }
                                }
                            }
                            switch (imguiswitch_information.intswitch[58])
	          				{
			    			case 0: {
                                if (imguiswitch_information.boolswitch[1])
                                {
                                    if (人机判断 == 1)
                                    {
                                        DrawPlayerBox(drawlist, Shared_Information[OBJECTCOUNT[0]].BottomLeftFootSkeleton.x, Shared_Information[OBJECTCOUNT[0]].BottomRihtFootSkeleton.x, Shared_Information[OBJECTCOUNT[0]].BottomRihtFootSkeleton.y, Shared_Information[OBJECTCOUNT[0]].HeadSkeletonCoordinates, Shared_Information[OBJECTCOUNT[0]].ScreenCoordinates.x, Shared_Information[OBJECTCOUNT[0]].ScreenCoordinates.y, imguiswitch_information.colorswitch1[5], imguiswitch_information.floatswitch[44]);
                                        drawlist->AddRectFilled(ImVec2(Shared_Information[OBJECTCOUNT[0]].BottomLeftFootSkeleton.x, Shared_Information[OBJECTCOUNT[0]].BottomRihtFootSkeleton.y),
                                        ImVec2(Shared_Information[OBJECTCOUNT[0]].BottomRihtFootSkeleton.x, Shared_Information[OBJECTCOUNT[0]].HeadSkeletonCoordinates), imguiswitch_information.colorswitch1[11]);
                                    } else {
                                        DrawPlayerBox(drawlist, Shared_Information[OBJECTCOUNT[0]].BottomLeftFootSkeleton.x, Shared_Information[OBJECTCOUNT[0]].BottomRihtFootSkeleton.x, Shared_Information[OBJECTCOUNT[0]].BottomRihtFootSkeleton.y, Shared_Information[OBJECTCOUNT[0]].HeadSkeletonCoordinates, Shared_Information[OBJECTCOUNT[0]].ScreenCoordinates.x, Shared_Information[OBJECTCOUNT[0]].ScreenCoordinates.y, imguiswitch_information.colorswitch1[3], imguiswitch_information.floatswitch[44]);
                                       drawlist->AddRectFilled(ImVec2(Shared_Information[OBJECTCOUNT[0]].BottomLeftFootSkeleton.x, Shared_Information[OBJECTCOUNT[0]].BottomRihtFootSkeleton.y),
                                       ImVec2(Shared_Information[OBJECTCOUNT[0]].BottomRihtFootSkeleton.x, Shared_Information[OBJECTCOUNT[0]].HeadSkeletonCoordinates), imguiswitch_information.colorswitch1[12]);
                                    }
                                }
                            }
                            break;
                            case 1: {
                                if (imguiswitch_information.boolswitch[1])
                                {
                                    float middleX = (Shared_Information[OBJECTCOUNT[0]].BottomLeftFootSkeleton.x + Shared_Information[OBJECTCOUNT[0]].BottomRihtFootSkeleton.x) / 2.0f;
                                    float middleY = (Shared_Information[OBJECTCOUNT[0]].BottomRihtFootSkeleton.y + Shared_Information[OBJECTCOUNT[0]].HeadSkeletonCoordinates) / 2.0f;    
                                    const float dotRadius = 6.0f;
                                    const float outlineWidth = 1.0f;    
                                        if (人机判断 == 1)
                                        {
                                            drawlist->AddCircleFilled(ImVec2(middleX, middleY), dotRadius, IM_COL32_WHITE);
                                            drawlist->AddCircle(ImVec2(middleX, middleY), dotRadius, IM_COL32_BLACK, 0, outlineWidth);
                                        } else {
                                            drawlist->AddCircleFilled(ImVec2(middleX, middleY), dotRadius, IM_COL32_BLACK);
                                            drawlist->AddCircle(ImVec2(middleX, middleY), dotRadius, IM_COL32_WHITE, 0, outlineWidth);
                                        }
                                    }
                                }
                            }
                        }

                        if (imguiswitch_information.boolswitch[2])
                        {
                            if (人机判断 == 1)
                            {
                                drawlist->AddLine({resolution_information.Width, 0}, {Shared_Information[OBJECTCOUNT[0]].ScreenCoordinates.x, Shared_Information[OBJECTCOUNT[0]].HeadSkeletonCoordinates - 55}, imguiswitch_information.colorswitch1[4], imguiswitch_information.floatswitch[45]);
                            }
                            else
                            {
                                drawlist->AddLine({resolution_information.Width, 0}, {Shared_Information[OBJECTCOUNT[0]].ScreenCoordinates.x, Shared_Information[OBJECTCOUNT[0]].HeadSkeletonCoordinates - 55}, imguiswitch_information.colorswitch1[2], imguiswitch_information.floatswitch[45]);
                            }
                        }
                        
                        if (zmxl)
                        {
                            Shared_Information[OBJECTCOUNT[0]].zmxr = true;
                        }
                        else
                        {
                            Shared_Information[OBJECTCOUNT[0]].zmxr = false;
                        }

                        if (imguiswitch_information.boolswitch[6])
                        {
                            float yOffset = 5.0f;
                            float heightIncrease = 5.0f;
                            float widthIncrease = 10.0f;
                            float outlineWidth = 5.0f;
                            float topY = Shared_Information[OBJECTCOUNT[0]].HeadSkeletonCoordinates - 17 + yOffset - heightIncrease/2;
                            float bottomY = Shared_Information[OBJECTCOUNT[0]].HeadSkeletonCoordinates - 14 + yOffset + heightIncrease/2;
                            float startX = Shared_Information[OBJECTCOUNT[0]].ScreenCoordinates.x - 45 - widthIncrease/2;
                            float fullWidth = 90.0f + widthIncrease;
                            float endX = startX + (0.9f * Shared_Information[OBJECTCOUNT[0]].Health / 100) * fullWidth;
                            float fullEndX = startX + fullWidth;
                            float rounding = 5.0f;
                            ImColor outlineColor = ImColor(255, 255, 255, 255);
                            ImColor healthColor;    
                            if (人机判断 == 1)
                            {
                                healthColor = ImColor(0, 128, 0, 255);
                        } else {
                            if (Shared_Information[OBJECTCOUNT[0]].Health < 50)
                            {
                                healthColor = ImColor(128, 0, 128, 255);
                        } else {
                                healthColor = ImColor(255, 0, 0, 255);
                            }
                        }    
                        float outlineOffset = 2.0f;
                        drawlist->AddRectFilled({startX - outlineOffset, topY - outlineOffset}, {fullEndX + outlineOffset, bottomY + outlineOffset}, outlineColor, rounding + outlineOffset, ImDrawFlags_RoundCornersAll);
                        drawlist->AddRectFilled({startX, topY}, {endX, bottomY}, healthColor, rounding, ImDrawFlags_RoundCornersAll);
                        }

                        if (imguiswitch_information.boolswitch[7])
                        {
                            string Text = "";
                            Text += to_string((int)Shared_Information[OBJECTCOUNT[0]].Distance) += "m";
                            ImVec2 TextSize = ImGui::My_CountTextSize(NULL, Text.c_str(), 20);
                            drawlist->AddText(NULL, 20, {Shared_Information[OBJECTCOUNT[0]].ScreenCoordinates.x - (TextSize.x / 2), Shared_Information[OBJECTCOUNT[0]].ScreenCoordinates.y + Shared_Information[OBJECTCOUNT[0]].ScreenCoordinates.z + 10}, imguiswitch_information.colorswitch[0], Text.c_str());
                        }
float rectWidth = 0;

if (imguiswitch_information.boolswitch[8])
{
    int teamID = (int)Shared_Information[OBJECTCOUNT[0]].Team;
    string NameText = Shared_Information[OBJECTCOUNT[0]].PlayerName;
    static ImU32 teamRectColors[100];
    static bool colorsInitialized = false;
    if (!colorsInitialized)
    {
        for (int i = 0; i < 100; i++)
        {
            teamRectColors[i] = IM_COL32(rand() % 256, rand() % 256, rand() % 256, 255);
        }
        colorsInitialized = true;
    }
    ImU32 rectColor = teamRectColors[teamID % 100];
    string TeamText = to_string(teamID);
    ImVec2 TeamTextSize = ImGui::My_CountTextSize(NULL, TeamText.c_str(), 14);
    ImVec2 NameTextSize = ImGui::My_CountTextSize(NULL, NameText.c_str(), 20);
    rectWidth = TeamTextSize.x + 7; // 更新 rectWidth
    float rectHeight = TeamTextSize.y + 7;
    ImVec2 rectPos = {Shared_Information[OBJECTCOUNT[0]].ScreenCoordinates.x - (rectWidth / 2) - 40, Shared_Information[OBJECTCOUNT[0]].HeadSkeletonCoordinates - 28 - imguiswitch_information.floatswitch[15] - (rectHeight / 2)};
    ImVec2 redRectPos = {rectPos.x - 7, rectPos.y};
    drawlist->AddRectFilled(redRectPos, {redRectPos.x + 3, redRectPos.y + rectHeight}, IM_COL32(255, 0, 0, 255));
    drawlist->AddRectFilled(rectPos, {rectPos.x + rectWidth, rectPos.y + rectHeight}, rectColor);
    ImVec2 TeamTextPos = {rectPos.x + (rectWidth - TeamTextSize.x) / 2, rectPos.y + (rectHeight - TeamTextSize.y) / 2};
    drawlist->AddText(NULL, 14, TeamTextPos, IM_COL32(255, 255, 255, 255), TeamText.c_str());
    ImVec2 NameTextPos = {rectPos.x + rectWidth + 10, rectPos.y + (rectHeight - NameTextSize.y) / 2};
    drawlist->AddText(NULL, 20, NameTextPos, IM_COL32(255, 255, 255, 255), NameText.c_str());
}

                        char *名称;
                        ImTextureID 图片;

                        if (imguiswitch_information.boolswitch[9] && 获取枪械信息1(scid, &图片, &名称))
                        {
                            long int sctz = read<uintptr_t>(read<uintptr_t>(ObjectAddress + 0x2EB0) + 0x668);
                            int scid = read<int>(sctz + 0xba0);
                            int dqzd = read<int>(sctz + 0x1800);
                            int zdzd = read<int>(sctz + 0x1804);
                            int 敌人动作 = read<int>(read<uintptr_t>(ObjectAddress + 0x1478) + 0x0);
                            string boxName = "";
                            ImVec2 TextSize = ImGui::My_CountTextSize(NULL, boxName.c_str(), 17);
                            float rectPosX = Shared_Information[OBJECTCOUNT[0]].ScreenCoordinates.x - (rectWidth / 2) - 40;
                            drawlist->AddBoldText(NULL, 17, {rectPosX, Shared_Information[OBJECTCOUNT[0]].HeadSkeletonCoordinates - 50 - imguiswitch_information.floatswitch[15] - (TextSize.y / 2)}, imguiswitch_information.colorswitch[2], boxName.c_str());
                            drawlist->AddImage(图片, ImVec2(Shared_Information[OBJECTCOUNT[0]].ScreenCoordinates.x - 50, Shared_Information[OBJECTCOUNT[0]].HeadSkeletonCoordinates - 105), ImVec2(Shared_Information[OBJECTCOUNT[0]].ScreenCoordinates.x + 60, Shared_Information[OBJECTCOUNT[0]].HeadSkeletonCoordinates - 70));
                        }

                        if (initializeaimi && imguiswitch_information.boolswitch[52] && aiminur == OBJECTCOUNT[0]) {
						drawlist->AddCircle({Shared_Information[OBJECTCOUNT[0]].ScreenSkeletonCoordinates[imguiswitch_information.intswitch[51]].x, Shared_Information[OBJECTCOUNT[0]].ScreenSkeletonCoordinates[imguiswitch_information.intswitch[51]].y}, 8, ImColor(255, 255, 255, 255), 12, 1.0f);
                        drawlist->AddLine({resolution_information.Width, resolution_information.Heiht * 2.0f}, {Shared_Information[OBJECTCOUNT[0]].ScreenSkeletonCoordinates[imguiswitch_information.intswitch[51]].x, Shared_Information[OBJECTCOUNT[0]].ScreenSkeletonCoordinates[imguiswitch_information.intswitch[51]].y}, ImColor(255, 255, 255, 255), 2);
						}
					}

                    // 背后
                    if (imguiswitch_information.boolswitch[4]) {//敌背绘制
					WorldTurnScreen(Shared_Information[OBJECTCOUNT[0]].ScreenCoordinateshou,ObjectCoordinate,false);
					if(Shared_Information[OBJECTCOUNT[0]].IsBoot == 0){
						OffScreen(VecTor2(Shared_Information[OBJECTCOUNT[0]].ScreenCoordinateshou.x, Shared_Information[OBJECTCOUNT[0]].ScreenCoordinateshou.y), Shared_Information[OBJECTCOUNT[0]].ScreenCamera, ImColor(arr[Shared_Information[OBJECTCOUNT[0]].Team % length]), imguiswitch_information.floatswitch[50] + dx + Shared_Information[OBJECTCOUNT[0]].Distance * 0.3 + 2.0f);
				} else {
					OffScreen(VecTor2(Shared_Information[OBJECTCOUNT[0]].ScreenCoordinateshou.x, Shared_Information[OBJECTCOUNT[0]].ScreenCoordinateshou.y), Shared_Information[OBJECTCOUNT[0]].ScreenCamera, ImColor(255, 255, 255, 255), imguiswitch_information.floatswitch[50] + dx + Shared_Information[OBJECTCOUNT[0]].Distance * 0.3 + 2.0f);
					}
					}

                    if (imguiswitch_information.boolswitch[3])
                    {
                        drawlist->AddCircleFilled({resolution_information.Width + imguiswitch_information.floatswitch[40], resolution_information.Heiht + imguiswitch_information.floatswitch[41]}, 5, ImColor(0, 0, 0, 255)); // 按钮颜色调

                        if (CapTivity(imguiswitch_information.floatswitch[43], Shared_Information[OBJECTCOUNT[0]].RadarCoordinates))
                        {
                            drawlist->AddCircleFilled({resolution_information.Width + imguiswitch_information.floatswitch[40] + Shared_Information[OBJECTCOUNT[0]].RadarCoordinates.x, resolution_information.Heiht + imguiswitch_information.floatswitch[41] + Shared_Information[OBJECTCOUNT[0]].RadarCoordinates.y}, 5, Shared_Information[OBJECTCOUNT[0]].ColorChanGeable);
                        }
                    }
                    if (Shared_Information[OBJECTCOUNT[0]].IsBoot == 1)
                    {
                        botcount++;
                    }
                    else
                    {
                        playercount++;
                    }
                    OBJECTCOUNT[0]++;
                }
                else if (IsType >= 10900 && IsType <= 10940)
                {
                    GetDistance(ObjectCoordinate, SelfCoordinate, Vehicle_Information[OBJECTCOUNT[1]].Distance);
                    if (imguiswitch_information.boolswitch[17])
                    {
                        Vehicle_Information[OBJECTCOUNT[1]].Distance = JL2;
                    }
                    // 车辆距离显示
                    if (Vehicle_Information[OBJECTCOUNT[1]].Distance < 5 || Vehicle_Information[OBJECTCOUNT[1]].Distance > 900)
                    {
                        continue;
                    }

                    uintptr_t VehicleAddress = read<uintptr_t>(ObjectAddress + 0xa98);
                    if (read<int>(VehicleAddress) == 0)
                    {
                        continue;
                    }
                    Vehicle_Information[OBJECTCOUNT[1]].Fuel = read<float>(VehicleAddress + 0x214) * 100 / read<float>(VehicleAddress + 0x210); // 耐久
                    if (Vehicle_Information[OBJECTCOUNT[1]].Fuel < 1 || Vehicle_Information[OBJECTCOUNT[1]].Fuel > 100)
                    {
                        continue;
                    }

                    Vehicle_Information[OBJECTCOUNT[1]].Health = read<float>(VehicleAddress + 0x1F0) * 100 / read<float>(VehicleAddress + 0x1ec); // 油量
                    if (Vehicle_Information[OBJECTCOUNT[1]].Health < 1 || Vehicle_Information[OBJECTCOUNT[1]].Health > 100)
                    {
                        continue;
                    }
                    
                    if (Vehicle_Information[OBJECTCOUNT[1]].Distance <= 10)
                    {
                        continue;
                    }
                    
                    if (WorldTurnScreen(Vehicle_Information[OBJECTCOUNT[1]].ScreenCoordinates, Vehicle_Information[OBJECTCOUNT[1]].ScreenCamera, ObjectCoordinate))
                    {
                        if (imguiswitch_information.boolswitch[11])
                        {
                            string Text = "";
                            Text += ObjectClassName;
                            Text += "";
                            Text += to_string((int)Vehicle_Information[OBJECTCOUNT[1]].Distance) += "m";
                            Text += "";
                            ImVec2 TextSize = ImGui::My_CountTextSize(NULL, Text.c_str(), 20);
                            drawlist->AddBoldText(NULL, 20, {Vehicle_Information[OBJECTCOUNT[1]].ScreenCoordinates.x - (TextSize.x / 2), Vehicle_Information[OBJECTCOUNT[1]].ScreenCoordinates.y - 45 - (TextSize.y / 2)}, ImColor(0, 255, 255, 255), Text.c_str());
                        }

                        if (imguiswitch_information.boolswitch[12])
                        {
                            drawlist->AddRectFilled({Vehicle_Information[OBJECTCOUNT[1]].ScreenCoordinates.x - 45, Vehicle_Information[OBJECTCOUNT[1]].ScreenCoordinates.y - 17}, {Vehicle_Information[OBJECTCOUNT[1]].ScreenCoordinates.x - 45 + 0.9f * Vehicle_Information[OBJECTCOUNT[1]].Fuel, Vehicle_Information[OBJECTCOUNT[1]].ScreenCoordinates.y - 14}, ImColor(255, 0, 255, 180));
                            drawlist->AddRectFilled({Vehicle_Information[OBJECTCOUNT[1]].ScreenCoordinates.x - 45, Vehicle_Information[OBJECTCOUNT[1]].ScreenCoordinates.y - 17}, {Vehicle_Information[OBJECTCOUNT[1]].ScreenCoordinates.x - 45 + 0.9f * Vehicle_Information[OBJECTCOUNT[1]].Fuel, Vehicle_Information[OBJECTCOUNT[1]].ScreenCoordinates.y - 14}, ImColor(255, 0, 255, 180));
                        }

                        if (imguiswitch_information.boolswitch[13])
                        {
                            drawlist->AddRectFilled({Vehicle_Information[OBJECTCOUNT[1]].ScreenCoordinates.x - 45, Vehicle_Information[OBJECTCOUNT[1]].ScreenCoordinates.y - 3}, {Vehicle_Information[OBJECTCOUNT[1]].ScreenCoordinates.x - 45 + Vehicle_Information[OBJECTCOUNT[1]].Health, Vehicle_Information[OBJECTCOUNT[1]].ScreenCoordinates.y}, ImColor(0, 255, 0, 180));
                        }
                    }
                    OBJECTCOUNT[1]++;
                }
                else if (IsType > 10800 && IsType < 10810)
                {
                    GetDistance(ObjectCoordinate, SelfCoordinate, Throw_Information[OBJECTCOUNT[2]].Distance);
                    if (imguiswitch_information.boolswitch[17])
                    {
                        Throw_Information[OBJECTCOUNT[2]].Distance = JL2;
                    }
                    if (Throw_Information[OBJECTCOUNT[2]].Distance < 1 || Throw_Information[OBJECTCOUNT[2]].Distance > 80)
                    {
                        continue;
                    }

                    if (WorldTurnScreen(Throw_Information[OBJECTCOUNT[2]].ScreenCoordinates, Throw_Information[OBJECTCOUNT[2]].ScreenCamera, ObjectCoordinate))
                    {
                        if (imguiswitch_information.boolswitch[14])
                        {
                             ExplosionRange({ObjectCoordinate.x, ObjectCoordinate.y, ObjectCoordinate.z}, ImColor(255, 0, 0), 210, 1.5f);
                             ExplosionRange({ObjectCoordinate.x, ObjectCoordinate.y, ObjectCoordinate.z}, ImColor(255, 255, 0), 400, 1.5f);
                             string Text = "";
                             Text += ObjectClassName;
                             Text += "[";
                             Text += to_string((int)Throw_Information[OBJECTCOUNT[2]].Distance) += "m";
                             Text += "]";
                             ImVec2 TextSize = ImGui::My_CountTextSize(NULL, Text.c_str(), 18);
                             drawlist->AddBoldText(NULL, 18, {Throw_Information[OBJECTCOUNT[2]].ScreenCoordinates.x - (TextSize.x / 2), Throw_Information[OBJECTCOUNT[2]].ScreenCoordinates.y - (TextSize.y / 2)}, imguiswitch_information.colorswitch1[7], Text.c_str());

                        if (Throw_Information[OBJECTCOUNT[2]].ScreenCamera)
                        {
                             drawlist->AddLine({resolution_information.Width, resolution_information.Heiht * 1.3f}, {Throw_Information[OBJECTCOUNT[2]].ScreenCoordinates.x, Throw_Information[OBJECTCOUNT[2]].ScreenCoordinates.y}, ImColor(255, 30, 30, 255), 2);
                             float oldFontScale = ImGui::GetFont()->Scale;
                             ImGui::GetFont()->Scale *= 2.0f;
                             ImGui::PushFont(ImGui::GetFont());
                             drawlist->AddText({resolution_information.Width - 120.0f, resolution_information.Heiht * 1.3f + 40.0f}, ImColor(255, 30, 30, 255), "用户请注意投掷物！");
                             ImGui::GetFont()->Scale = oldFontScale;
                             ImGui::PopFont();
                             }
                        }

                        if (imguiswitch_information.boolswitch[15])
                        {
                            Parabola({ObjectCoordinate.x, ObjectCoordinate.y, ObjectCoordinate.z});
                        }
                    }
                    OBJECTCOUNT[2]++;
                }
                else if (IsType > 10700 && IsType < 10710)
                {
                    GetDistance(ObjectCoordinate, SelfCoordinate, Sundries_Information[OBJECTCOUNT[3]].Distance);
                    if (imguiswitch_information.boolswitch[17])
                    {
                        Sundries_Information[OBJECTCOUNT[3]].Distance = JL2;
                    }
                    if (IsType == 10701)
                    {
                        if (Sundries_Information[OBJECTCOUNT[3]].Distance < 1 || Sundries_Information[OBJECTCOUNT[3]].Distance > 900)
                        {
                            continue;
                        }
                    }
                    else if (IsType >= 10702)
                    {
                        if (Sundries_Information[OBJECTCOUNT[3]].Distance < 1 || Sundries_Information[OBJECTCOUNT[3]].Distance > 100)
                        {
                            continue;
                        }
                    }
                }
                else if (IsType > 10000 && IsType < 10700)
                {
                    GetDistance(ObjectCoordinate, SelfCoordinate, Resource_Information[OBJECTCOUNT[4]].Distance);
                    if (imguiswitch_information.boolswitch[17])
                    {
                        Resource_Information[OBJECTCOUNT[4]].Distance = JL2;
                    }
                    if (Resource_Information[OBJECTCOUNT[4]].Distance < 3 || Resource_Information[OBJECTCOUNT[4]].Distance > 150)
                    {
                        continue;
                    }
                }
            }

            if (OBJECTCOUNT1 > 0)
            {
                double minDistance = DBL_MAX;
                closestIndex = -1;

                for (int i = 0; i < OBJECTCOUNT1; ++i)
                {
                    double distance = sqrt(pow(z_x[i] - resolution_information.Width, 2) + pow(z_y[i] - resolution_information.Heiht, 2));
                    if (distance < minDistance)
                    {
                        minDistance = distance;
                        closestIndex = i;
                    }
                }

                int AimDsx = abs(resolution_information.Width - z_x[closestIndex]);
                int AimDsy = abs(resolution_information.Heiht - z_y[closestIndex]);
                int AimDs1x = abs(z_x[closestIndex] - (z_x[closestIndex] + z_w[closestIndex] * 7));
                int AimDs1y = abs(z_y[closestIndex] - (z_y[closestIndex] + z_w[closestIndex] * 4));
                if (AimDsx < AimDs1x && AimDsy < AimDs1y && (JL1[closestIndex] - 5) <= Distance5 && z_y[closestIndex] > resolution_information.Heiht)
                {
                    pdz = 1;
                }
                else
                {
                    pdz = 0;
                }
            }

            if (imguiswitch_information.boolswitch[37]) 
            {
                static auto lastCheckTime = std::chrono::steady_clock::now();
                auto now = std::chrono::steady_clock::now();    
                if (std::chrono::duration_cast<std::chrono::milliseconds>(now - lastCheckTime).count() >= 10) 
                {
                    if (IsFire != 1) 
                    {
                        previousHp = Shared_Information[aimitar].Health;
                    }        
                    Health5 = Shared_Information[aimitar].Health;        
                    if (IsFire == 1) 
                    {
                        zm = (previousHp - Health5 > 5.0) ? 0 : 1;
                    }        
                    lastCheckTime = now;
                }
            } else {
                zm = 0;
            }
            
            数量判断 = Shared_Information[aimitar].乘坐载具;

           if (initializeaimi)
            {
                if (!aimiswitch)
                {
                    aimi_abs = 0;
                    aimitar = -1;
                    for (int i = 0; i < OBJECTCOUNT[0]; i++)
                    {
                        if (imguiswitch_information.intswitch[52] == 1)
                        {
                            if (Shared_Information[i].Health <= 0)
                            {
                                aimifal = false;
                            }
                            else
                            {
                                aimifal = false;
                            }
                        }
                        else
                        {
                            aimifal = false;
                        }
                        if (Shared_Information[i].动作盘 == 1048592 || Shared_Information[i].动作盘 == 1048576)
                        {
                            aimifal = false;
                        }
                        if (imguiswitch_information.intswitch[54] == 1)
                        {
                            if (Shared_Information[i].IsBoot == 1)
                            {
                                aimibot = true;
                            }
                            else
                            {
                                aimibot = false;
                            }
                        }
                        else
                        {
                            aimibot = false;
                        }
                        if (imguiswitch_information.intswitch[55] == 1)
                        {
                            if (Shared_Information[i].Blindage[0] - Shared_Information[i].Blindage[1] > 0.06)
                            {
                                aimidage = true;
                            }
                            else
                            {
                                aimidage = false;
                            }
                        }
                        else
                        {
                            aimidage = false;
                        }

                        aimi_x_abs = abs(resolution_information.Width - Shared_Information[i].ScreenSkeletonCoordinates[imguiswitch_information.intswitch[51]].x);
                        aimi_y_abs = abs(resolution_information.Heiht - Shared_Information[i].ScreenSkeletonCoordinates[imguiswitch_information.intswitch[51]].y);
                        if (Shared_Information[i].ScreenCamera > 0.01 && imguiswitch_information.intswitch[59] && !aimifal && !aimibot && !aimidage && aimi_x_abs < imguiswitch_information.floatswitch[50] && aimi_y_abs < imguiswitch_information.floatswitch[50])
                        {
                            switch (imguiswitch_information.intswitch[53])
                            {
                            case 0:
                            {
                                if (aimi_abs == 0)
                                {
                                    aimitar = i;
                                    aiminame = Shared_Information[i].PlayerName;
                                    aimi_abs = aimi_x_abs + aimi_y_abs;
                                }
                                else
                                {
                                    if (aimi_abs > aimi_x_abs + aimi_y_abs)
                                    {
                                        aimitar = i;
                                        aiminame = Shared_Information[i].PlayerName;
                                        aimi_abs = aimi_x_abs + aimi_y_abs;
                                    }
                                }
                            }
                            break;
                            case 1:
                            {
                                if (aimi_abs == 0)
                                {
                                    aimitar = i;
                                    aiminame = Shared_Information[i].PlayerName;
                                    aimidistance = Shared_Information[i].Distance;
                                    aimi_abs = aimi_x_abs + aimi_y_abs;
                                }
                                else
                                {
                                    if (aimidistance > Shared_Information[i].Distance)
                                    {
                                        aimitar = i;
                                        aiminame = Shared_Information[i].PlayerName;
                                        aimidistance = Shared_Information[i].Distance;
                                        aimi_abs = aimi_x_abs + aimi_y_abs;
                                    }
                                }
                            }
                            break;
                            }
                        }
                    }
                    if (aimitar == -1)
                    {
                        aimiswitch = false;
                    }
                    else if (aimitar > -1)
                    {
                        aimiswitch = true;
                        aimitiem.looptimesta();
                        aimista = Shared_Information[aimitar].WorldSkeletonCoordinates[imguiswitch_information.intswitch[51]];
                        aimiend = Shared_Information[aimitar].WorldSkeletonCoordinates[imguiswitch_information.intswitch[51]];
                    }
                    aiminur = aimitar;
                }

                if (imguiswitch_information.intswitch[52] == 1)
                {
                    if (Shared_Information[aimitar].Health <= 0)
                    {
                        aimifal = false;
                    }
                    else
                    {
                        aimifal = false;
                    }
                }
                else
                {
                    aimifal = false;
                }
                if (Shared_Information[aimitar].动作盘 == 1048592 || Shared_Information[aimitar].动作盘 == 1048576)
                {
                    aimifal = false;
                }

                if (imguiswitch_information.intswitch[54] == 1)
                {
                    if (Shared_Information[aimitar].IsBoot == 1)
                    {
                        aimibot = true;
                    }
                    else
                    {
                        aimibot = false;
                    }
                }
                else
                {
                    aimibot = false;
                }
                if (imguiswitch_information.intswitch[55] == 1)
                {
                    if (Shared_Information[aimitar].Blindage[0] - Shared_Information[aimitar].Blindage[1] > 0.06)
                    {
                        aimidage = true;
                    }
                    else
                    {
                        aimidage = false;
                    }
                }
                else
                {
                    aimidage = false;
                }
                aimi_x_abs = abs(resolution_information.Width - Shared_Information[aimitar].ScreenSkeletonCoordinates[imguiswitch_information.intswitch[51]].x);
                aimi_y_abs = abs(resolution_information.Heiht - Shared_Information[aimitar].ScreenSkeletonCoordinates[imguiswitch_information.intswitch[51]].y);

                if (pdz != 1 && (zm < 0.9 || zm > 1.1) && Shared_Information[aimitar].ScreenCamera > 0.01 && imguiswitch_information.intswitch[59] && !aimifal && !aimibot && !aimidage && !touch_information.TouchAimAtControl && aimiswitch && (IsFire == 1 || IsCamera == 1) && aimi_x_abs < imguiswitch_information.floatswitch[50] && aimi_y_abs < imguiswitch_information.floatswitch[50])
                {
                    if (aiminame != Shared_Information[aimitar].PlayerName)
                    {
                        for (int i = 0; i < OBJECTCOUNT[0]; i++)
                        {
                            if (aiminame == Shared_Information[i].PlayerName)
                            {
                                aimitar = i;
                                break;
                            }
                        }
                    }
                    looptime = aimitiem.getlooptime();
                    if (looptime >= 100000000)
                    {
                        if (aimista != Shared_Information[aimitar].WorldSkeletonCoordinates[imguiswitch_information.intswitch[51]])
                        {
                            float distance = GetDistance(aimista, Shared_Information[aimitar].WorldSkeletonCoordinates[imguiswitch_information.intswitch[51]]);
                            float speed = (distance / (looptime * 0.00000001));
                            if (SelfHandheldWeaponValue == 101004)
                            { // m416
                                aimiant = (Shared_Information[aimitar].WorldSkeletonCoordinates[imguiswitch_information.intswitch[51]] - aimista) / distance * ((Shared_Information[aimitar].Distance * imguiswitch_information.floatswitch[59]) * (speed * imguiswitch_information.floatswitch[59]));
                            }
                            else if (SelfHandheldWeaponValue == 101003)
                            { // SCAR-L
                                aimiant = (Shared_Information[aimitar].WorldSkeletonCoordinates[imguiswitch_information.intswitch[51]] - aimista) / distance * ((Shared_Information[aimitar].Distance * imguiswitch_information.floatswitch[60]) * (speed * imguiswitch_information.floatswitch[60]));
                            }
                            else if (SelfHandheldWeaponValue == 101006)
                            { // AUG
                                aimiant = (Shared_Information[aimitar].WorldSkeletonCoordinates[imguiswitch_information.intswitch[51]] - aimista) / distance * ((Shared_Information[aimitar].Distance * imguiswitch_information.floatswitch[61]) * (speed * imguiswitch_information.floatswitch[61]));
                            }
                            else if (SelfHandheldWeaponValue == 101001)
                            { // AKM
                                aimiant = (Shared_Information[aimitar].WorldSkeletonCoordinates[imguiswitch_information.intswitch[51]] - aimista) / distance * ((Shared_Information[aimitar].Distance * imguiswitch_information.floatswitch[62]) * (speed * imguiswitch_information.floatswitch[62]));
                            }
                            else if (SelfHandheldWeaponValue == 101008)
                            { // M762
                                aimiant = (Shared_Information[aimitar].WorldSkeletonCoordinates[imguiswitch_information.intswitch[51]] - aimista) / distance * ((Shared_Information[aimitar].Distance * imguiswitch_information.floatswitch[63]) * (speed * imguiswitch_information.floatswitch[63]));
                            }
                            else if (SelfHandheldWeaponValue == 101009)
                            { // 妹控
                                aimiant = (Shared_Information[aimitar].WorldSkeletonCoordinates[imguiswitch_information.intswitch[51]] - aimista) / distance * ((Shared_Information[aimitar].Distance * imguiswitch_information.floatswitch[64]) * (speed * imguiswitch_information.floatswitch[64]));
                            }
                            else if (SelfHandheldWeaponValue == 105002)
                            { // 大盘鸡
                                aimiant = (Shared_Information[aimitar].WorldSkeletonCoordinates[imguiswitch_information.intswitch[51]] - aimista) / distance * ((Shared_Information[aimitar].Distance * imguiswitch_information.floatswitch[65]) * (speed * imguiswitch_information.floatswitch[65]));
                            }
                            else if (SelfHandheldWeaponValue == 105001)
                            { // M249
                                aimiant = (Shared_Information[aimitar].WorldSkeletonCoordinates[imguiswitch_information.intswitch[51]] - aimista) / distance * ((Shared_Information[aimitar].Distance * imguiswitch_information.floatswitch[66]) * (speed * imguiswitch_information.floatswitch[66]));
                            }
                            else if (SelfHandheldWeaponValue == 101012)
                            { // 蜜罐
                                aimiant = (Shared_Information[aimitar].WorldSkeletonCoordinates[imguiswitch_information.intswitch[51]] - aimista) / distance * ((Shared_Information[aimitar].Distance * imguiswitch_information.floatswitch[68]) * (speed * imguiswitch_information.floatswitch[68]));
                            }
                            else if (SelfHandheldWeaponValue == 101005)
                            { // 狗砸
                                aimiant = (Shared_Information[aimitar].WorldSkeletonCoordinates[imguiswitch_information.intswitch[51]] - aimista) / distance * ((Shared_Information[aimitar].Distance * imguiswitch_information.floatswitch[69]) * (speed * imguiswitch_information.floatswitch[69]));
                            }
                            else if (SelfHandheldWeaponValue == 102001)
                            { // UZI
                                aimiant = (Shared_Information[aimitar].WorldSkeletonCoordinates[imguiswitch_information.intswitch[51]] - aimista) / distance * ((Shared_Information[aimitar].Distance * imguiswitch_information.floatswitch[74]) * (speed * imguiswitch_information.floatswitch[74]));
                            }
                            else if (SelfHandheldWeaponValue == 102003)
                            { // Vector
                                aimiant = (Shared_Information[aimitar].WorldSkeletonCoordinates[imguiswitch_information.intswitch[51]] - aimista) / distance * ((Shared_Information[aimitar].Distance * imguiswitch_information.floatswitch[75]) * (speed * imguiswitch_information.floatswitch[75]));
                            }
                            else if (SelfHandheldWeaponValue == 102002)
                            { // UMP 5
                                aimiant = (Shared_Information[aimitar].WorldSkeletonCoordinates[imguiswitch_information.intswitch[51]] - aimista) / distance * ((Shared_Information[aimitar].Distance * imguiswitch_information.floatswitch[76]) * (speed * imguiswitch_information.floatswitch[76]));
                            }
                            else if (SelfHandheldWeaponValue == 102004)
                            { // 汤姆逊
                                aimiant = (Shared_Information[aimitar].WorldSkeletonCoordinates[imguiswitch_information.intswitch[51]] - aimista) / distance * ((Shared_Information[aimitar].Distance * imguiswitch_information.floatswitch[77]) * (speed * imguiswitch_information.floatswitch[77]));
                            }
                            else if (SelfHandheldWeaponValue == 102105)
                            { // P90
                                aimiant = (Shared_Information[aimitar].WorldSkeletonCoordinates[imguiswitch_information.intswitch[51]] - aimista) / distance * ((Shared_Information[aimitar].Distance * imguiswitch_information.floatswitch[78]) * (speed * imguiswitch_information.floatswitch[78]));
                            }
                            else
                            {
                                aimiant = (Shared_Information[aimitar].WorldSkeletonCoordinates[imguiswitch_information.intswitch[51]] - aimista) / distance * ((Shared_Information[aimitar].Distance * imguiswitch_information.floatswitch[52]) * (speed * imguiswitch_information.floatswitch[52]));
                            }
                            if (fov == 75)
                            {
                                aimiant = (Shared_Information[aimitar].WorldSkeletonCoordinates[imguiswitch_information.intswitch[51]] - aimista) / distance * ((Shared_Information[aimitar].Distance * imguiswitch_information.floatswitch[71]) * (speed * imguiswitch_information.floatswitch[71]));
                            }

                            aimiend = (aimiant + Shared_Information[aimitar].WorldSkeletonCoordinates[imguiswitch_information.intswitch[51]]);
                            if (数量判断 != 0)
                            {
                                aimiant = (Shared_Information[aimitar].WorldSkeletonCoordinates[imguiswitch_information.intswitch[51]] - aimista) / distance * ((Shared_Information[aimitar].Distance * imguiswitch_information.floatswitch[72]) * (speed * imguiswitch_information.floatswitch[72]));
                            }
                        
                        }
                        else
                        {
                            aimiend = Shared_Information[aimitar].WorldSkeletonCoordinates[imguiswitch_information.intswitch[51]];
                        }
                        aimitiem.looptimesta();
                        aimista = Shared_Information[aimitar].WorldSkeletonCoordinates[imguiswitch_information.intswitch[51]];
                    }
                    else
                    {
                        aimiend = aimiant + Shared_Information[aimitar].WorldSkeletonCoordinates[imguiswitch_information.intswitch[51]];
                    }
                    Distance5 = Shared_Information[aimitar].Distance;

                    // 压枪
                    if (IsFire)
                    {
                        if (自身动作 == 272 || 自身动作 == 1296 || 自身动作 == 1297 || 自身动作 == 273 || 自身动作 == 4368 || 自身动作 == 4369 || 自身动作 == 5392 || 自身动作 == 5393 || 自身动作 == 400 || 自身动作 == 403)
                        {

                            SelfViewCoordinate.z += Shared_Information[aimitar].Distance * imguiswitch_information.floatswitch[53] * WeaponPressureGunValue(SelfHandheldWeaponValue);
                        }
                        else if (自身动作 == 288 || 自身动作 == 289 || 自身动作 == 4384 || 自身动作 == 4385 || 自身动作 == 5408 || 自身动作 == 5409 || 自身动作 == 1312 || 自身动作 == 1313)
                        {

                            SelfViewCoordinate.z += Shared_Information[aimitar].Distance * imguiswitch_information.floatswitch[54] * WeaponPressureGunValue(SelfHandheldWeaponValue);
                        }
                        else if (自身动作 == 1088 || 自身动作 == 320 || 自身动作 == 1344)
                        {

                            SelfViewCoordinate.z += Shared_Information[aimitar].Distance * imguiswitch_information.floatswitch[55] * WeaponPressureGunValue(SelfHandheldWeaponValue);
                        }
                        if (SelfHandheldWeaponValue == 101004)
                        { // m416
                            SelfViewCoordinate.z += Shared_Information[aimitar].Distance * imguiswitch_information.floatswitch[92] * WeaponPressureGunValue(SelfHandheldWeaponValue);
                        }
                        else if (SelfHandheldWeaponValue == 101003)
                        { // SCAR-L
                            SelfViewCoordinate.z += Shared_Information[aimitar].Distance * imguiswitch_information.floatswitch[93] * WeaponPressureGunValue(SelfHandheldWeaponValue);
                        }
                        else if (SelfHandheldWeaponValue == 101006)
                        { // AUG
                            SelfViewCoordinate.z += Shared_Information[aimitar].Distance * imguiswitch_information.floatswitch[94] * WeaponPressureGunValue(SelfHandheldWeaponValue);
                        }
                        else if (SelfHandheldWeaponValue == 101001)
                        { // AKM
                            SelfViewCoordinate.z += Shared_Information[aimitar].Distance * imguiswitch_information.floatswitch[95] * WeaponPressureGunValue(SelfHandheldWeaponValue);
                        }
                          
                            

                            
                        
                        }
                        else
                        {
                            aimiend = Shared_Information[aimitar].WorldSkeletonCoordinates[imguiswitch_information.intswitch[51]];
                        }
                        aimitiem.looptimesta();
                        aimista = Shared_Information[aimitar].WorldSkeletonCoordinates[imguiswitch_information.intswitch[51]];
                    }
                    else
                    {
                        aimiend = aimiant + Shared_Information[aimitar].WorldSkeletonCoordinates[imguiswitch_information.intswitch[51]];
                    }
                    Distance5 = Shared_Information[aimitar].Distance;

                    // 压枪
                    if (IsFire)
                    {
                        if (自身动作 == 272 || 自身动作 == 1296 || 自身动作 == 1297 || 自身动作 == 273 || 自身动作 == 4368 || 自身动作 == 4369 || 自身动作 == 5392 || 自身动作 == 5393 || 自身动作 == 400 || 自身动作 == 403)
                        {

                            SelfViewCoordinate.z += Shared_Information[aimitar].Distance * imguiswitch_information.floatswitch[53] * WeaponPressureGunValue(SelfHandheldWeaponValue);
                        }
                        else if (自身动作 == 288 || 自身动作 == 289 || 自身动作 == 4384 || 自身动作 == 4385 || 自身动作 == 5408 || 自身动作 == 5409 || 自身动作 == 1312 || 自身动作 == 1313)
                        {

                            SelfViewCoordinate.z += Shared_Information[aimitar].Distance * imguiswitch_information.floatswitch[54] * WeaponPressureGunValue(SelfHandheldWeaponValue);
                        }
                        else if (自身动作 == 1088 || 自身动作 == 320 || 自身动作 == 1344)
                        {

                            SelfViewCoordinate.z += Shared_Information[aimitar].Distance * imguiswitch_information.floatswitch[55] * WeaponPressureGunValue(SelfHandheldWeaponValue);
                        }
                        if (SelfHandheldWeaponValue == 101004)
                        { // m416
                            SelfViewCoordinate.z += Shared_Information[aimitar].Distance * imguiswitch_information.floatswitch[92] * WeaponPressureGunValue(SelfHandheldWeaponValue);
                        }
                        else if (SelfHandheldWeaponValue == 101003)
                        { // SCAR-L
                            SelfViewCoordinate.z += Shared_Information[aimitar].Distance * imguiswitch_information.floatswitch[93] * WeaponPressureGunValue(SelfHandheldWeaponValue);
                        }
                        else if (SelfHandheldWeaponValue == 101006)
                        { // AUG
                            SelfViewCoordinate.z += Shared_Information[aimitar].Distance * imguiswitch_information.floatswitch[94] * WeaponPressureGunValue(SelfHandheldWeaponValue);
                        }
                        else if (SelfHandheldWeaponValue == 101001)
                        { // AKM
                            SelfViewCoordinate.z += Shared_Information[aimitar].Distance * imguiswitch_information.floatswitch[95] * WeaponPressureGunValue(SelfHandheldWeaponValue);
                        }
                        else if (SelfHandheldWeaponValue == 101008)
                        { // M762
                            SelfViewCoordinate.z += Shared_Information[aimitar].Distance * imguiswitch_information.floatswitch[96] * WeaponPressureGunValue(SelfHandheldWeaponValue);
                        }
                        else if (SelfHandheldWeaponValue == 101009)
                        { // 妹控
                            SelfViewCoordinate.z += Shared_Information[aimitar].Distance * imguiswitch_information.floatswitch[97] * WeaponPressureGunValue(SelfHandheldWeaponValue);
                        }
                       // else if (SelfHandheldWeaponValue == 105002)
                       // { // 大盘鸡
                       else if (SelfHandheldWeaponValue == 101012)
                        { // 蜜獾
                            SelfViewCoordinate.z += Shared_Information[aimitar].Distance * imguiswitch_information.floatswitch[210] * WeaponPressureGunValue(SelfHandheldWeaponValue);
                        }
                        else if (SelfHandheldWeaponValue == 101005)
                        { // 狗砸
                            SelfViewCoordinate.z += Shared_Information[aimitar].Distance * imguiswitch_information.floatswitch[211] * WeaponPressureGunValue(SelfHandheldWeaponValue);
                        }
                        else if (SelfHandheldWeaponValue == 102001)
                        { // UZI
                            SelfViewCoordinate.z -= Shared_Information[aimitar].Distance * imguiswitch_information.floatswitch[212] * WeaponPressureGunValue(SelfHandheldWeaponValue);
                        }
                        else if (SelfHandheldWeaponValue == 102003)
                        { // Vector
                            SelfViewCoordinate.z -= Shared_Information[aimitar].Distance * imguiswitch_information.floatswitch[213] * WeaponPressureGunValue(SelfHandheldWeaponValue);
                        }
                        else if (SelfHandheldWeaponValue == 102002)
                        { // UMP 5
                            SelfViewCoordinate.z -= Shared_Information[aimitar].Distance * imguiswitch_information.floatswitch[214] * WeaponPressureGunValue(SelfHandheldWeaponValue);
                        }
                        else if (SelfHandheldWeaponValue == 102004)
                        { // 汤姆逊
                            SelfViewCoordinate.z -= Shared_Information[aimitar].Distance * imguiswitch_information.floatswitch[215] * WeaponPressureGunValue(SelfHandheldWeaponValue);
                        }
                        else if (SelfHandheldWeaponValue == 102105)
                        { // P90
                            SelfViewCoordinate.z -= Shared_Information[aimitar].Distance * imguiswitch_information.floatswitch[216] * WeaponPressureGunValue(SelfHandheldWeaponValue);
                        }
                        else if (SelfHandheldWeaponValue == 105010)
                        { // mg3
                            SelfViewCoordinate.z -= Shared_Information[aimitar].Distance * imguiswitch_information.floatswitch[81] * WeaponPressureGunValue(SelfHandheldWeaponValue);
                        }
                        else if (SelfHandheldWeaponValue == 105013)
                        { // mg36
                            SelfViewCoordinate.z -= Shared_Information[aimitar].Distance * imguiswitch_information.floatswitch[82] * WeaponPressureGunValue(SelfHandheldWeaponValue);
                        }
                        else if (SelfHandheldWeaponValue == 101013)
                        { // FAMAS
                            SelfViewCoordinate.z -= Shared_Information[aimitar].Distance * imguiswitch_information.floatswitch[83] * WeaponPressureGunValue(SelfHandheldWeaponValue);
                        }

                        touchdriven.setFireIo(true);
                    }
                    else
                    {
                        touchdriven.setFireIo(false);
                    }
                    if (aimiend.x != 0 || aimiend.y != 0 || aimiend.z != 0)
                    {
                        touch_information.AimingCoordinates = FastAtan2(aimiend, SelfViewCoordinate);
                    }
                    if (imguiswitch_information.intswitch[52] == 1)
                    {
                        if (Shared_Information[aimitar].Health <= 0)
                        {
                            aimifal = true;
                        }
                        else
                        {
                            aimifal = false;
                        }
                    }
                    else
                    {
                        aimifal = false;
                    }
                    if (Shared_Information[aimitar].动作盘 == 1048592 || Shared_Information[aimitar].动作盘 == 1048576)
                    {
                        aimifal = false;
                    }

                    if (imguiswitch_information.intswitch[54] == 1)
                    {
                        if (Shared_Information[aimitar].IsBoot == 1)
                        {
                            aimibot = true;
                        }
                        else
                        {
                            aimibot = false;
                        }
                    }
                    else
                    {
                        aimibot = false;
                    }
                    if (imguiswitch_information.intswitch[55] == 1)
                    {
                        if (Shared_Information[aimitar].Blindage[0] - Shared_Information[aimitar].Blindage[1] > 0.06)
                        {
                            aimidage = true;
                        }
                        else
                        {
                            aimidage = false;
                        }
                    }
                    else
                    {
                        aimidage = false;
                    }
                    switch (IsCamera)
                    {
                    case 0:

                        //  不开镜0 开镜1      if (Shared_Information[aimitar].ScreenCamera > 0.01 && Shared_Information[aimitar].Distance <= imguiswitch_information.floatswitch[51] && imguiswitch_information.intswitch[59] && !aimifal && !aimibot && !aimidage && !touch_information.TouchAimAtControl && aimiswitch && (IsFire == 1 || IsFire == 255 || IsCamera == 512 || IsCamera == 513) && (IsFire == 1 || IsFire == 255) && (Shared_Information[aimitar].Distance <= imguiswitch_information.floatswitch[56] || (IsCamera == 512 || IsCamera == 513))) {
                        if (Shared_Information[aimitar].ScreenCamera > 0.01 && Shared_Information[aimitar].Distance <= imguiswitch_information.floatswitch[51] && imguiswitch_information.intswitch[59] && !aimifal && !aimibot && !aimidage && !touch_information.TouchAimAtControl && aimiswitch && (IsFire == 1 || IsFire == 255 || IsCamera == 512 || IsCamera == 513) && (IsFire == 1 || IsFire == 255) && (IsCamera == 256 || IsCamera == 0))
                        {
                            if (aiminame != Shared_Information[aimitar].PlayerName)
                            {
                                for (int i = 0; i < OBJECTCOUNT[0]; i++)
                                {
                                    if (aiminame == Shared_Information[i].PlayerName)
                                    {
                                        aimitar = i;
                                        break;
                                    }
                                }
                            }
                            touchdriven.setAimIo(true);
                        }
                        else
                        {
                            aimiswitch = false;
                            touchdriven.setAimIo(false);
                            memset(&aimiant, 0, sizeof(aimiant));
                        }
                        break;
                    case 256:

                        //  不开镜0 开镜1      if (Shared_Information[aimitar].ScreenCamera > 0.01 && Shared_Information[aimitar].Distance <= imguiswitch_information.floatswitch[51] && imguiswitch_information.intswitch[59] && !aimifal && !aimibot && !aimidage && !touch_information.TouchAimAtControl && aimiswitch && (IsFire == 1 || IsFire == 255 || IsCamera == 512 || IsCamera == 513) && (IsFire == 1 || IsFire == 255) && (Shared_Information[aimitar].Distance <= imguiswitch_information.floatswitch[56] || (IsCamera == 512 || IsCamera == 513))) {
                        if (Shared_Information[aimitar].ScreenCamera > 0.01 && Shared_Information[aimitar].Distance <= imguiswitch_information.floatswitch[51] && imguiswitch_information.intswitch[59] && !aimifal && !aimibot && !aimidage && !touch_information.TouchAimAtControl && aimiswitch && (IsFire == 1 || IsFire == 255 || IsCamera == 512 || IsCamera == 513) && (IsFire == 1 || IsFire == 255) && (IsCamera == 256 || IsCamera == 0))
                        {
                            if (aiminame != Shared_Information[aimitar].PlayerName)
                            {
                                for (int i = 0; i < OBJECTCOUNT[0]; i++)
                                {
                                    if (aiminame == Shared_Information[i].PlayerName)
                                    {
                                        aimitar = i;
                                        break;
                                    }
                                }
                            }
                            touchdriven.setAimIo(true);
                        }
                        else
                        {
                            aimiswitch = false;
                            touchdriven.setAimIo(false);
                            memset(&aimiant, 0, sizeof(aimiant));
                        }
                        break;
                    case 1:
                        if (Shared_Information[aimitar].ScreenCamera > 0.01 && imguiswitch_information.intswitch[59] && !aimifal && !aimibot && !aimidage && !touch_information.TouchAimAtControl && aimiswitch && (IsFire == 1 || IsFire == 255 || IsCamera == 512 || IsCamera == 513) && (IsFire == 1 || IsFire == 255) && (Shared_Information[aimitar].Distance <= imguiswitch_information.floatswitch[56] && (IsCamera == 257 || IsCamera == 1)))
                        {
                           if (aiminame != Shared_Information[aimitar].PlayerName)
                            {
                                for (int i = 0; i < OBJECTCOUNT[0]; i++)
                                {
                                    if (aiminame == Shared_Information[i].PlayerName)
                                    {
                                        aimitar = i;
                                        break;
                                    }
                                }
                            }
                            touchdriven.setAimIo(true);
                        }
                        else
                        {
                            aimiswitch = false;
                            touchdriven.setAimIo(false);
                            memset(&aimiant, 0, sizeof(aimiant));
                        }
                        break;
                    case 257:
                        if (Shared_Information[aimitar].ScreenCamera > 0.01 && imguiswitch_information.intswitch[59] && !aimifal && !aimibot && !aimidage && !touch_information.TouchAimAtControl && aimiswitch && (IsFire == 1 || IsFire == 255 || IsCamera == 512 || IsCamera == 513) && (IsFire == 1 || IsFire == 255) && (Shared_Information[aimitar].Distance <= imguiswitch_information.floatswitch[56] && (IsCamera == 257 || IsCamera == 1)))
                        {
                            if (aiminame != Shared_Information[aimitar].PlayerName)
                            {
                                for (int i = 0; i < OBJECTCOUNT[0]; i++)
                                {
                                    if (aiminame == Shared_Information[i].PlayerName)
                                    {
                                        aimitar = i;
                                        break;
                                    }
                                }
                            }
                            touchdriven.setAimIo(true);
                        }
                        else
                        {
                            aimiswitch = false;
                            touchdriven.setAimIo(false);
                            memset(&aimiant, 0, sizeof(aimiant));
                        }
                        break;
                    }
                }
                else
                {
                    aimiswitch = false;
                    touchdriven.setAimIo(false);
                    memset(&aimiant, 0, sizeof(aimiant));
                }
            }
        }
            
            float CoordinatesW = resolution_information.ScreenWidth * touch_information.TouchRadius;
            float CoordinatesX = resolution_information.ScreenWidth * touch_information.TouchPoints.y;
            float CoordinatesY = resolution_information.ScreenHeiht * (1 - touch_information.TouchPoints.x);
            if (imguiswitch_information.boolswitch[50])
            {
                string Text = "";
                Text += "触摸控制区域";
                ImVec2 TextSize = ImGui::My_CountTextSize(NULL, Text.c_str(), 15);
                drawlist->AddText(NULL, 30, {CoordinatesX - (TextSize.x / 2), CoordinatesY - (TextSize.y / 2)}, ImColor(255, 255, 255, 255), Text.c_str());
                drawlist->AddRectFilled({CoordinatesX - CoordinatesW, CoordinatesY - CoordinatesW}, {CoordinatesX + CoordinatesW, CoordinatesY + CoordinatesW}, ImColor(200, 0, 0, 100));
            }
            
            if (imguiswitch_information.boolswitch[51] && initializeaimi)
            {
                drawlist->AddCircle({resolution_information.Width, resolution_information.Heiht}, imguiswitch_information.floatswitch[50], imguiswitch_information.colorswitch1[6], 0, 2);
            }
            
            if (屏幕录制)
            {
                startScreenRecording();
            }
            if (停止录制)
            {
                isRecording.store(false);
            }
            if (imguiswitch_information.boolswitch[93])
            {
                std::string Text = "";
                std::string playerText = std::to_string((int)playercount);
                std::string botText = std::to_string((int)botcount);
                float backgroundWidth = 180.0f;
                float backgroundHeight = 70.0f;
                float verticalOffset = 23.0f;
                float rounding = 50.0f;
                float currentBgWidth = backgroundWidth;
                float currentBgHeight = backgroundHeight;
                if (killAnimState.progress > 0) {
                    currentBgWidth = backgroundWidth + (backgroundWidth * 0.5f) * killAnimState.progress;
                    currentBgHeight = backgroundHeight + (backgroundHeight * 1.0f) * killAnimState.progress;
                    verticalOffset = 23.0f - (currentBgHeight - backgroundHeight) * 0.5f;
                }

                ImVec2 gradientStart = {resolution_information.Width - (currentBgWidth / 2), 50 + verticalOffset};
                ImVec2 gradientEnd = {resolution_information.Width + (currentBgWidth / 2), 50 + currentBgHeight + verticalOffset};
                ImVec2 rectCenter = {(gradientStart.x + gradientEnd.x) * 0.5f, (gradientStart.y + gradientEnd.y) * 0.5f};
                drawlist->AddRectFilled(gradientStart, gradientEnd, IM_COL32(0, 0, 0, 255), rounding);
                drawlist->AddRect(gradientStart, gradientEnd, IM_COL32(0, 0, 0, 255), rounding, 0, 2.0f);
                drawlist->AddRect(gradientStart, gradientEnd, IM_COL32(255, 255, 255, 125), rounding, 0, 4.0f);
                bool isAnimating = (aimitar != -1);
                if (isAnimating) {
                    if (!animState.wasActive) {
                        animState.startTime = std::chrono::steady_clock::now();
                        animState.wasActive = true;
                    }    
                    float elapsed = std::chrono::duration<float>(std::chrono::steady_clock::now() - animState.startTime).count();
                    animState.progress = std::min(elapsed / 0.6f, 1.0f);
                    animState.progress = easeOutBack(animState.progress);
            } else {
                    animState.wasActive = false;
                    animState.progress = 0.f;
            }

            if (isAnimating) {
                const float EXTENSION_WIDTH = 80.0f;
                const float EXTENSION_HEIGHT = currentBgHeight * 0.8f;
                float extension = EXTENSION_WIDTH * animState.progress;
                ImVec2 leftExtStart = {gradientStart.x - extension, rectCenter.y - EXTENSION_HEIGHT/2};
                ImVec2 leftExtEnd = {gradientStart.x, rectCenter.y + EXTENSION_HEIGHT/2};
                ImVec2 rightExtStart = {gradientEnd.x, rectCenter.y - EXTENSION_HEIGHT/2};
                ImVec2 rightExtEnd = {gradientEnd.x + extension, rectCenter.y + EXTENSION_HEIGHT/2};
                drawlist->AddRectFilled(leftExtStart, leftExtEnd, IM_COL32(0, 0, 0, 255), rounding);
                drawlist->AddRectFilled(rightExtStart, rightExtEnd, IM_COL32(0, 0, 0, 255), rounding);
                drawlist->AddRect(leftExtStart, leftExtEnd, IM_COL32(255, 255, 255, 125), rounding, 0, 2.0f);
                drawlist->AddRect(rightExtStart, rightExtEnd, IM_COL32(255, 255, 255, 125), rounding, 0, 2.0f);
                std::string leftText = std::to_string((int)Shared_Information[aimitar].Distance) + "m";
                std::string rightText = std::to_string((int)Shared_Information[aimitar].Health) + "HP";    
                ImVec2 leftTextSize = ImGui::CalcTextSize(leftText.c_str());
                ImVec2 rightTextSize = ImGui::CalcTextSize(rightText.c_str());
                drawlist->AddText({leftExtStart.x + (extension - leftTextSize.x)/2, rectCenter.y - leftTextSize.y/2}, IM_COL32(255, 255, 255, 255), leftText.c_str());
                drawlist->AddText({rightExtStart.x + (extension - rightTextSize.x)/2, rectCenter.y - rightTextSize.y/2}, IM_COL32(255, 100, 100, 255), rightText.c_str());
                if (animState.progress < 0.9f) {
                    ImVec2 leftControl = {leftExtStart.x + extension * 0.7f, rectCenter.y - 15 * (1-animState.progress)};        
                    drawlist->AddBezierCubic({gradientStart.x, rectCenter.y}, leftControl, {leftExtStart.x + extension * 0.3f, rectCenter.y}, {leftExtStart.x, rectCenter.y}, IM_COL32(255, 255, 255, (int)(200*(1-animState.progress))), 2.0f);
                    ImVec2 rightControl = {rightExtStart.x + extension * 0.3f, rectCenter.y - 15 * (1-animState.progress)};        
                    drawlist->AddBezierCubic({gradientEnd.x, rectCenter.y}, rightControl,{rightExtStart.x + extension * 0.7f, rectCenter.y}, {rightExtEnd.x, rectCenter.y}, IM_COL32(255, 255, 255, (int)(200*(1-animState.progress))), 2.0);
                }
            }

            if (isRecording) {
                const float SEPARATION = 115.0f;
                float circleRadius = currentBgHeight * 0.4f;
                ImVec2 leftCirclePos = {gradientStart.x - SEPARATION, rectCenter.y};    
                drawlist->AddCircleFilled(leftCirclePos, circleRadius, IM_COL32(0, 0, 0, 255));
                float blink = (sin(std::chrono::duration_cast<std::chrono::milliseconds>(
                std::chrono::steady_clock::now().time_since_epoch()).count() / 250.0f) + 1.0f) * 0.5f;
                float innerRadius = circleRadius * 0.5f;
                drawlist->AddCircleFilled(leftCirclePos, innerRadius, IM_COL32(255, 0, 0, (int)(255 * blink)));
                float outerRadius = circleRadius * 0.9f;
                drawlist->AddCircle(leftCirclePos, outerRadius, IM_COL32(255, 0, 0, (int)(255 * blink)), 0, 3.0f);
            }
            if (OBJECTCOUNT[0] == 0) {
                std::string safeText = "TRAUMA";
                ImVec2 safeTextSize = ImGui::My_CountTextSize(NULL, safeText.c_str(), 40);
                drawlist->AddText(NULL, 40, {resolution_information.Width - (safeTextSize.x / 2), (50 + backgroundHeight / 2 + verticalOffset) - (safeTextSize.y / 2)}, ImColor(255, 0, 0, 255), safeText.c_str());
            } else {
                ImVec2 playerTextSize = ImGui::My_CountTextSize(NULL, playerText.c_str(), 40);
                ImVec2 botTextSize = ImGui::My_CountTextSize(NULL, botText.c_str(), 40);
                drawlist->AddText(NULL, 40, {resolution_information.Width - (backgroundWidth / 2) + 6 + 16, (50 + backgroundHeight / 2 + verticalOffset) - (playerTextSize.y / 2)}, ImColor(255, 0, 0, 255), playerText.c_str());
                drawlist->AddText(NULL, 40, {resolution_information.Width + (backgroundWidth / 2) - botTextSize.x - 6 - 16, (50 + backgroundHeight / 2 + verticalOffset) - (botTextSize.y / 2)}, ImColor(0, 0, 255, 255), botText.c_str());
            }
            }
        } 
float ImGuiELGS::WeaponPressureGunValue(int Index)
{
    switch (Index)
    {
    case 101008:
        //	return
        return 0.95; // M762
        break;
    case 101001:
        return 0.95; // AKM
        break;
    case 101005:
        return 0.95; // Groza
        break;
    case 101012:
        return 0.95; // 蜜獾突击步枪
        break;
    case 101004:
        return 0.85; // M416
        break;
    case 101003:
        return 0.85; // SCAR-L
        break;
    case 101002:
        return 0.85; // M16A4
        break;
    case 101009:
        return 0.85; // Mk47
        break;
    case 101006:
        return 0.85; // AUG
        break;
    case 101010:
        return 0.85; // G36C
        break;
    case 101007:
        return 0.85; // QBZ
        break;
    case 101011:
        return 0.85; // AC-VAL
        break;
    case 105001:
        return 0.62; // M249
        break;
    case 105002:
        return 0.62; // DP-28
        break;
    case 105010:
        return 0.62; // MG3
        break;
    case 102001:
        return 0.55; // UZI
        break;
    case 102003:
        return 0.55; // Vector
        break;
    case 100103:
        return 0.55; // PP-19
        break;
    case 102007:
        return 0.55; // MP5K
        break;
    case 102002:
        return 0.55; // UMP 5
        break;
    case 102004:
        return 0.55; // 汤姆逊
        break;
    case 102005:
        return 0.55; // 野牛
        break;
    default:
        return 0.75; // 未收录
        break;
    }
    return 0;
}
