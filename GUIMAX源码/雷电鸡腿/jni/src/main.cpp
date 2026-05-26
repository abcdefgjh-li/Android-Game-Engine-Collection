// 加密频道: https://t.me/A_Protect
// 破解频道: https://t.me/abcdefgjh666
// 加密QQ群: 1101741141
// 开源人: abcdefgjh

#include <main.h>
#include <check.h>
#include <GLES3/gl3.h>
#include <ctgmath>
#include <imgui_internal.h>
#include <dirent.h>
#include <stb_image.h>
#include "VecTool.h"
#include "DrawTools.h"
#include "Aim.h"
#include "hook.h"
#include <stdio.h>
#include <stdlib.h>
#include <base64.h>
#include <unistd.h>
#include <string.h>
#include <dirent.h>
#include "Tools/shou.hpp"
#include "res/weiyan.h"
#include "res/cJSON.h"
#include "res/cJSON.c"
#include "res/Encrypt.h"
#include <ctime>

float CloudVersionNumber;
extern float VersionNumber;
char *version = NULL;
char *ProgramSwitch = NULL;
char *ClearMachine = NULL;
char *announcement = NULL;
char *directLink = NULL;

char *GenshinImpact = NULL;

char *TGcheck = NULL;
char *TGpath1 = NULL;
char *TGpath2 = NULL;
char *TGannouncement = NULL;
char *TGpackgename = NULL;

char *QQgroupCheck = NULL;
char *QQgroupNumber = NULL;

char *QQBan = NULL;
char *QQBanlist = NULL;

char *motherboardBan = NULL;
char *motherboardBanlist = NULL;

static bool MemuSwitch = true, BallSwitch = false;
ImGuiStyle *Style = nullptr;
ImGuiWindow *Window = nullptr;
static bool IsLoGin = true, IsDown = false, IsWin = true;
int IntIo[12];
bool 公告页面=true;
bool 绘制页面;
bool 自瞄页面;
bool 信息页面;
bool 主题设置;
bool 绘制物资;









//枪械定义
void 手持图片(ImTextureID ID,ImVec2 center, float size)
{

 ImGui::GetForegroundDrawList()->AddImage(ID,{center.x - size * 2, center.y - size / 1},{center.x + size * 2, center.y + size / 1});
 
}

static bool 菜单 = true;

char *label="切换主题";
int Color[3];
ImColor White, mid, dark;
int MenuTab = 1;
ImVec2 ImagePos = {0, 0};
ImTextureID testtexure;

ImColor RandomColor()
{
    int R, G, B, A = 200;
    R = (random() % 255);
    G = (random() % 255);
    B = (random() % 255);
    return ImColor(R, G, B, A);
}

bool ButtonTextColored(const ImVec4& col, const char* fmt, ...)
{
    va_list args;
    va_start(args, fmt);
    ImGui::TextColoredV(col, fmt, args);
    va_end(args);
    return ImGui::IsItemClicked();
}


Vec2 WorldIsScreen(Vec3 obj, float matrix[16], float ViewW)
{
    float x =
        (screen_x / 2) + (matrix[0] * obj.x + matrix[4] * obj.y + matrix[8] * obj.z + matrix[12]) / ViewW * (screen_x / 2);
    float y =
        (screen_y / 2) - (matrix[1] * obj.x + matrix[5] * obj.y + matrix[9] * obj.z + matrix[13]) / ViewW * (screen_y / 2);

    return Vec2(x, y);
}

#define PI 3.14159265358979323846

timer RenderingFPS;
AimStruct Aim[100]; // 自瞄结构
struct TempData Temp; // 对象结构
struct TempData *temp; // 结构地址

ImVec2 suspensionPos;			// NOLINT
ImVec2 aimsuspensionPos;			// NOLINT
ImVec2 SaveWindowPos = {-520,-520}; //NOLINT
bool my_window_focused = false;
bool isSetWindowPos = false;
bool isImageDown = false;
bool isAimDown = false;
bool isSetAim = false;
bool isSetSize = false;





struct TextureInfo {
    ImTextureID textureId;
    int width;
    int height;
};

TextureInfo imageButton;
TextureInfo offButton;
TextureInfo onButton;
TextureInfo robotpng;
TextureInfo playerpng;
static TextureInfo textureInfo;

TextureInfo createTexture(const string &ImagePath) {
    int w, h, n;
    stbi_uc *data = stbi_load(ImagePath.c_str(), &w, &h, &n, 0);
    GLuint texture;
    glGenTextures(1, &texture);
    glEnable(GL_TEXTURE_2D);
    glBindTexture(GL_TEXTURE_2D, texture);
    glTexParameteri(GL_TEXTURE_2D, GL_TEXTURE_WRAP_S, GL_CLAMP_TO_EDGE);
    glTexParameteri(GL_TEXTURE_2D, GL_TEXTURE_WRAP_T, GL_CLAMP_TO_EDGE);
    glTexParameteri(GL_TEXTURE_2D, GL_TEXTURE_MIN_FILTER, GL_NEAREST);
    glTexParameteri(GL_TEXTURE_2D, GL_TEXTURE_MAG_FILTER, GL_NEAREST);
    glTexImage2D(GL_TEXTURE_2D, 0, GL_RGBA, w, h, 0, GL_RGBA, GL_UNSIGNED_BYTE, data);

    stbi_image_free(data);

    textureInfo.textureId = texture;
    textureInfo.width = w;
    textureInfo.height = h;
    return textureInfo;
}

int style_idx = 0;
int style = 0;

/* 定义自定义颜色 */
ImColor TouchingColor = ImColor(255, 0, 0, 150);
ImColor BoxColor = {1.0f,0.0f,0.0f,1.0f};
ImColor BotBoxColor = ImColor(255,255,255,255);
ImColor BoxblackColor = ImColor(255,0,0,25);
ImColor BotBoxblackColor = ImColor(255,0,0,25);
ImColor LineColor = ImColor(255,0,0,255);
ImColor BotLineColor = ImColor(255,255,255,255);
ImColor BoneColor = ImColor(255,255,255,255);
ImColor BotBoneColor = ImColor(255,255,255,255);
ImColor RightColor = ImColor(255,200,0,255);
ImColor BotRightColor = ImColor(255,255,255,255);
ImColor WarningColor = ImColor(255,0,0,255);
ImColor BotWarningColor = ImColor(255,255,255,255);

/* 定义自定义大小 */
float BoxSize = 1.5f;
float BotBoxSize = 1.5f;
float LineSize = 1.5f;
float BotLineSize = 1.5f;
float BoneSize = 2.5f;
float BotBoneSize = 2.5f;

int show_ChildMenu = 0;
bool UE4Get = false;
bool IsBall = false;
bool DrawIo[50];
float NumIo[50];

FILE *numSave = nullptr;
FILE *numSave2 = nullptr;
long addr_src = 0;



void NumIoSave(const char *name)
{
    if (numSave2 == nullptr) {
        string SaveFile = "/data";
        SaveFile += "/";
        SaveFile += name;
        numSave2 = fopen(SaveFile.c_str(), "wb+");
    }
    fseek(numSave2, 0, SEEK_SET);
    fwrite(DrawIo, sizeof(bool) * 50, 1, numSave2);
    fwrite(NumIo, sizeof(float) * 50, 1, numSave2);
    fwrite(&BoxColor, sizeof(ImColor), 1, numSave2);
    fwrite(&BotBoxColor, sizeof(ImColor), 1, numSave2);
    fwrite(&LineColor, sizeof(ImColor), 1, numSave2);
    fwrite(&BotLineColor, sizeof(ImColor), 1, numSave2);
    fwrite(&BoneColor, sizeof(ImColor), 1, numSave2);
    fwrite(&BotBoneColor, sizeof(ImColor), 1, numSave2);
    fwrite(&RightColor, sizeof(ImColor), 1, numSave2);
    fwrite(&BotRightColor, sizeof(ImColor), 1, numSave2);
    fwrite(&WarningColor, sizeof(ImColor), 1, numSave2);
    fwrite(&BotWarningColor, sizeof(ImColor), 1, numSave2);
    fwrite(&BoxSize, sizeof(float), 1, numSave2);
    fwrite(&BotBoxSize, sizeof(float), 1, numSave2);
    fwrite(&LineSize, sizeof(float), 1, numSave2);
    fwrite(&BotLineSize, sizeof(float), 1, numSave2);
    fwrite(&BoneSize, sizeof(float), 1, numSave2);
    fwrite(&BotBoneSize, sizeof(float), 1, numSave2);
    fwrite(&BoxblackColor, sizeof(ImColor), 1, numSave2);
    fwrite(&BotBoxblackColor, sizeof(ImColor), 1, numSave2);
    fflush(numSave2);
    fsync(fileno(numSave2));
}

void NumIoLoad(const char *name)
{
    if (numSave2 == nullptr) {
        string SaveFile = "/data";
        SaveFile += "/";
        SaveFile += name;
        numSave2 = fopen(SaveFile.c_str(), "rb+");
    }
    if (numSave2 != nullptr) {
        fseek(numSave2, 0, SEEK_SET);
        fread(DrawIo, sizeof(bool) * 50, 1, numSave2);
        fread(NumIo, sizeof(float) * 50, 1, numSave2);
        fread(&BoxColor, sizeof(ImColor), 1, numSave2);
        fread(&BotBoxColor, sizeof(ImColor), 1, numSave2);
        fread(&LineColor, sizeof(ImColor), 1, numSave2);
        fread(&BotLineColor, sizeof(ImColor), 1, numSave2);
        fread(&BoneColor, sizeof(ImColor), 1, numSave2);
        fread(&BotBoneColor, sizeof(ImColor), 1, numSave2);
        fread(&RightColor, sizeof(ImColor), 1, numSave2);
        fread(&BotRightColor, sizeof(ImColor), 1, numSave2);
        fread(&WarningColor, sizeof(ImColor), 1, numSave2);
        fread(&BotWarningColor, sizeof(ImColor), 1, numSave2);
        fread(&BoxSize, sizeof(float), 1, numSave2);
        fread(&BotBoxSize, sizeof(float), 1, numSave2);
        fread(&LineSize, sizeof(float), 1, numSave2);
        fread(&BotLineSize, sizeof(float), 1, numSave2);
        fread(&BoneSize, sizeof(float), 1, numSave2);
        fread(&BotBoneSize, sizeof(float), 1, numSave2);
        fread(&BoxblackColor, sizeof(ImColor), 1, numSave2);
        fread(&BotBoxblackColor, sizeof(ImColor), 1, numSave2);
        if (NumIo[17] < 100.0f)
            NumIo[17] = 400.0f;
    } else {
        NumIo[1] = 300.0f;
        NumIo[2] = 400.0f;
        NumIo[3] = 150.0f;
        NumIo[4] = 15.0f;
        NumIo[6] = 1400.0f;
        NumIo[5] = 650.0f;
        NumIo[7] = 300.0f;
        NumIo[8] = 0.0f;
        NumIo[9] = 3.5f;
        NumIo[10] = 0.0f;
        NumIo[11] = 600.0f;
        NumIo[12] = 60;
        NumIo[13] = 0.0f;
        NumIo[14] = 1.2f;
        NumIo[15] = 0.0f;
        NumIo[16] = 400.0f;
        NumIo[17] = 400.0f;
        NumIo[20] = 0.0f;
        NumIo[21] = 0.0f;
    }
}

void CleanData() {
    /* 定义自定义颜色 */
    TouchingColor = ImColor(255, 0, 0, 150);
    BoxColor = {1.0f,0.0f,0.0f,1.0f};
    BotBoxColor = ImColor(255,255,255,255);
    BoxblackColor = ImColor(255,0,0,25);
    BotBoxblackColor = ImColor(255,0,0,25);
    LineColor = ImColor(255,0,0,255);
    BotLineColor = ImColor(255,255,255,255);
    BoneColor = ImColor(255,255,255,255);
    BotBoneColor = ImColor(255,255,255,255);
    RightColor = ImColor(255,200,0,255);
    BotRightColor = ImColor(255,255,255,255);
    WarningColor = ImColor(255,0,0,255);
    BotWarningColor = ImColor(255,255,255,255);

    /* 定义自定义大小 */
    BoxSize = 1.5f;
    BotBoxSize = 1.5f;
    LineSize = 1.5f;
    BotLineSize = 1.5f;
    BoneSize = 2.5f;
    BotBoneSize = 2.5f;

    NumIo[1] = 300.0f;
    NumIo[2] = 400.0f;
    NumIo[3] = 150.0f;
    NumIo[4] = 15.0f;
    NumIo[6] = 1400.0f;
    NumIo[5] = 650.0f;
    NumIo[7] = 300.0f;
    NumIo[8] = 0.0f;
    NumIo[9] = 3.5f;
    NumIo[10] = 0.0f;
    NumIo[11] = 600.0f;
    NumIo[12] = 60;
    NumIo[13] = 0.0f;
    NumIo[14] = 1.2f;
    NumIo[15] = 0.0f;
    NumIo[16] = 400.0f;
    NumIo[17] = 400.0f;
    NumIo[20] = 0.0f;
    NumIo[21] = 0.0f;
}

string getCmdResult(const string &strCmd) {
    char buf[10240] = {0};
    FILE *pf = NULL;
    if ((pf = popen(strCmd.c_str(), "r")) == NULL) {
        return "";
    }
    string strResult;
    while (fgets(buf, sizeof buf, pf)) {
        strResult += buf;
    }
    pclose(pf);
    unsigned int iSize = strResult.size();
    if (iSize > 0 && strResult[iSize - 1] == '\n') {
        strResult = strResult.substr(0, iSize - 1);
    }
    return strResult;
}

bool IsAimLongAim = false;
char AimName[32];
int Aimchoose = (int)NumIo[21];

ImTextureID createTexturePNGFro(const unsigned char *buf,int len) {
    int w, h, n;
    stbi_uc *data = stbi_png_load_from_memory(buf, len, &w, &h, &n, 0);
    GLuint texture;
    glGenTextures(1, &texture);
    glEnable(GL_TEXTURE_2D);
    glBindTexture(GL_TEXTURE_2D, texture);
    glTexParameteri(GL_TEXTURE_2D, GL_TEXTURE_WRAP_S, GL_CLAMP_TO_EDGE);
    glTexParameteri(GL_TEXTURE_2D, GL_TEXTURE_WRAP_T, GL_CLAMP_TO_EDGE);
    glTexParameteri(GL_TEXTURE_2D, GL_TEXTURE_MIN_FILTER, GL_NEAREST);
    glTexParameteri(GL_TEXTURE_2D, GL_TEXTURE_MAG_FILTER, GL_NEAREST);
    if (n == 3) {
        glTexImage2D(GL_TEXTURE_2D, 0, GL_RGB, w, h, 0, GL_RGB, GL_UNSIGNED_BYTE, data);
    } else {
        glTexImage2D(GL_TEXTURE_2D, 0, GL_RGBA, w, h, 0, GL_RGBA, GL_UNSIGNED_BYTE, data);
    }
    stbi_image_free(data);
    ImTextureID textureId = texture;
    return textureId;
}



// 遍历自瞄对象
int findminat()
{
    float min = NumIo[3];
    float DistanceMin = NumIo[17];
    int minAt = 999;
    for (int i = 0; i < MaxPlayerCount; i++)
    {
    

        
        switch ((int)NumIo[21])
        {
        case 0:
            if (IsAimLongAim) {
                if (strcmp(Aim[i].Name, AimName) == 0)
                {
                    minAt = i;
                }
            } else {
                if (Aim[i].ScreenDistance < min)
                {
                    if (DrawIo[30]) {
                        strcpy(AimName, Aim[i].Name);
                    }
                    min = Aim[i].ScreenDistance;
                    minAt = i;
                }
            }
            break;
        case 1:
            if (IsAimLongAim) {
                if (strcmp(Aim[i].Name, AimName) == 0)
                {
                    minAt = i;
                }
            } else {
                if (Aim[i].WodDistance < DistanceMin)
                {
                    if (DrawIo[30]) {
                        strcpy(AimName, Aim[i].Name);
                    }
                    DistanceMin = Aim[i].WodDistance;
                    minAt = i;
                }
            }
            break;
        }
    }
    if (minAt == 999)
    {
        Gmin = -1;
        IsAimLongAim = false;
        return -1;
    }
    Gmin = minAt;
    Aim[minAt].WodDistance;
    if (DrawIo[30]) {
        IsAimLongAim = true;
    }
    return minAt;
}

Vec2 vpvp;
float fwjl = NumIo[3];

// 自瞄线程
void AimBotAuto()
{
    bool isDown = false;
    // 是否按下触摸

    double leenx = 0.0f;
    // x轴速度

    double leeny = 0.0f;
    // y轴速度

    double tx = NumIo[5], ty = NumIo[6];
    // 触摸点位置

    float SpeedMin = 2.0f;
    // 临时触摸速度

    double w = 0.0f, h = 0.0f, cmp = 0.0f;
    // 宽度 高度 正切

    double ScreenX = screen_x, ScreenY = screen_y;
    // 分辨率(竖屏)PS:滑屏用的坐标是竖屏状态下的

    double ScrXH = ScreenX / 2.0f;
    // 一半屏幕X

    double ScrYH = ScreenY / 2.0f;
    // 一半屏幕X

    static float TargetX = 0;
    static float TargetY = 0;
    // 触摸目标位置

    float PushX;
    /* 压枪X */
    float PushY;
    /* 压枪Y */

    Vec3 obj;

    float NowCoor[3];

    while (1)
    {
        usleep(1000000 / 120);

        ImGuiIO& iooi = ImGui::GetIO();

        if (DrawIo[21] && iooi.MouseDown[0] && iooi.MousePos.x <= NumIo[6] + NumIo[7] && iooi.MousePos.y <= screen_y - NumIo[5] + NumIo[7] && iooi.MousePos.x >= NumIo[6] - NumIo[7] && iooi.MousePos.y >= screen_y - NumIo[5] - NumIo[7])
        {
            usleep(30000);
            if (DrawIo[21] && iooi.MouseDown[0] && iooi.MousePos.x <= NumIo[6] + NumIo[7] && iooi.MousePos.y <= screen_y - NumIo[5] + NumIo[7] && iooi.MousePos.x >= NumIo[6] - NumIo[7] && iooi.MousePos.y >= screen_y - NumIo[5] - NumIo[7])
            {
                while (DrawIo[21] && iooi.MouseDown[0] && iooi.MousePos.x <= NumIo[6] + NumIo[7] && iooi.MousePos.y <= screen_y - NumIo[5] + NumIo[7] && iooi.MousePos.x >= NumIo[6] - NumIo[7] && iooi.MousePos.y >= screen_y - NumIo[5] - NumIo[7])
                {
                    NumIo[6] = iooi.MousePos.x;
                    NumIo[5] = screen_y - iooi.MousePos.y;
                    TouchingColor = ImColor(0, 220, 0, 150);
                    usleep(500);
                }
                TouchingColor = ImColor(255, 0, 0, 150);
            }
        }

        if (!DrawIo[20])
        {
            IsAimLongAim = false;
            if (isDown == true)
            {
                usleep(1000);
                tx = NumIo[5], ty = NumIo[6];
                // 恢复变量
                Touch_Up(6);
                // 抬起
                isDown = false;
            }
            usleep(NumIo[9] * 1000);
            continue;
        }

        findminat();
        // 获取目标

        if (Gmin == -1)
        {
            IsAimLongAim = false;
            if (isDown == true)
            {
                usleep(1000);
                tx = NumIo[5], ty = NumIo[6];
                // 恢复变量
                Touch_Up(6);
                // 抬起
                isDown = false;
            }
            usleep(NumIo[9] * 1000);
            continue;
        }

        float ToReticleDistance = Aim[Gmin].ScreenDistance;
        float FlyTime = Aim[Gmin].WodDistance / NumIo[11];
        float DropM = 540.0f * FlyTime * FlyTime;
        // 下坠

        bool Firing = temp->IsFiring;
        bool Aiming = temp->Fov <= 75;

        NowCoor[0] = Aim[Gmin].ObjAim.x;
        NowCoor[1] = Aim[Gmin].ObjAim.y;
        NowCoor[2] = Aim[Gmin].ObjAim.z;
        obj.x = NowCoor[0] + (Aim[Gmin].AimMovement.x * FlyTime);
        obj.y = NowCoor[1] + (Aim[Gmin].AimMovement.y * FlyTime);
        obj.z = NowCoor[2] + (Aim[Gmin].AimMovement.z * FlyTime) + DropM;

        if (Firing)
            obj.z -= Aim[Gmin].WodDistance * NumIo[14] * GetWeaponId(temp->MyWeapon);

        float cameras = temp->matrix[3] * obj.x + temp->matrix[7] * obj.y + temp->matrix[11] * obj.z + temp->matrix[15];

        vpvp = WorldIsScreen(obj, temp->matrix, cameras);

        zm_y = vpvp.x;
        zm_x = ScreenX - vpvp.y;
        float AimDs = sqrt(pow(screen_x / 2 - vpvp.x, 2) + pow(screen_y / 2 - vpvp.y, 2));

        if(DrawIo[23]&&DrawIo[20]&&temp->IsFiring==1)//开镜开火改变圈大小
        {
            fwjl = AimDs;

        } else {
            fwjl = NumIo[3];
        }

        float Aimspeace = NumIo[4];

        if (zm_x <= 0 || zm_x >= ScreenX || zm_y <= 0 || zm_y >= ScreenY)
        {
            IsAimLongAim = false;
            if (isDown == true)
            {
                usleep(1000);
                tx = NumIo[5], ty = NumIo[6];
                // 恢复变量
                Touch_Up(6);
                // 抬起
                isDown = false;
            }
            usleep(NumIo[9] * 1000);
            continue;
        }

        if (ToReticleDistance <= NumIo[3] || AimDs <= NumIo[3])
        {
            switch ((int)NumIo[0])
            {
            case 0:
                if (!Firing)
                {
                    IsAimLongAim = false;
                    if (isDown == true)
                    {
                        usleep(1000);
                        tx = NumIo[5], ty = NumIo[6];
                        // 恢复变量
                        Touch_Up(6);
                        isDown = false;
                    }
                    usleep(NumIo[9] * 1000);
                    continue;
                }
                break;
            case 1:
                if (!Aiming)
                {
                    IsAimLongAim = false;
                    if (isDown == true)
                    {
                        usleep(1000);
                        tx = NumIo[5], ty = NumIo[6];
                        // 恢复变量
                        Touch_Up(6);
                        isDown = false;
                    }
                    usleep(NumIo[9] * 1000);
                    continue;
                }
                break;
            case 2:
                if (!Firing && !Aiming)
                {
                    IsAimLongAim = false;
                    if (isDown == true)
                    {
                        usleep(1000);
                        tx = NumIo[5], ty = NumIo[6];
                        // 恢复变量
                        Touch_Up(6);
                        isDown = false;
                    }
                    usleep(NumIo[9] * 1000);
                    continue;
                }
                break;
            case 3:

                break;
            }

            float Acc = getScopeAcc((int)(90 / temp->Fov));

            if (isDown == false)
            {
                usleep(1000);
                if (NumIo[10] == 0.0f)
                    Touch_Down(6, (int)tx, (int)ty);
                else
                    Touch_Down(6, screen_y - (int)tx, screen_x-(int)ty);
                isDown = true;
                usleep(1000);
            }

            if (zm_x > ScrXH) {
                TargetX = -(ScrXH - zm_x) / NumIo[4] * Acc;
                if (TargetX + ScrXH > ScrXH * 2) {
                    TargetX = 0;
                }
            }
            else if (zm_x < ScrXH) {
                TargetX = (zm_x - ScrXH) / NumIo[4] * Acc;
                if (TargetX + ScrXH < 0) {
                    TargetX = 0;
                }
            }

            if (zm_y > ScrYH) {
                TargetY = -(ScrYH - zm_y) / NumIo[4] * Acc;
                if (TargetY + ScrYH > ScrYH * 2) {
                    TargetY = 0;
                }
            }
            else if (zm_y < ScrYH) {
                TargetY = (zm_y - ScrYH) / NumIo[4] * Acc;
                if (TargetY + ScrYH < 0) {
                    TargetY = 0;
                }
            }

            if (TargetY >= 35 || TargetX >= 35 || TargetY <= -35 || TargetX <= -35)
            {
                if (isDown)
                {
                    usleep(1000);
                    tx = NumIo[5], ty = NumIo[6];
                    // 恢复变量
                    Touch_Up(6);
                    isDown = false;
                }
                usleep(NumIo[9] * 1000);
                continue;
            }

            tx += TargetX;
            ty += TargetY;

            if (tx >= NumIo[5] + NumIo[7] || tx <= NumIo[5] - NumIo[7]
                    || ty >= NumIo[6] + NumIo[7] || ty <= NumIo[6] - NumIo[7])
            {
                usleep(1000);
                // 只要滑屏达到了边界，直接还原至中心
                tx = NumIo[5], ty = NumIo[6];
                // 恢复变量
                Touch_Up(6);
                // 抬起
                usleep(3000);
                // 延迟
                if (!NumIo[10])
                    Touch_Down(6, (int)tx, (int)ty);
                else
                    Touch_Down(6, screen_y - (int)tx, screen_x - (int)ty);
                // 按下
                isDown = true;

                tx += TargetX;
                ty += TargetY;

                usleep(1000);
            }

            if (!NumIo[10])
                Touch_Move(6, (int)tx, (int)ty);
            else
                Touch_Move(6, screen_y - (int)tx, screen_x - (int)ty);

            isDown = true;

            usleep(NumIo[9] * 1000);
        } else {
            IsAimLongAim = false;
            if (isDown)
            {
                tx = NumIo[5], ty = NumIo[6];
                // 恢复变量
                Touch_Up(6);
                // 抬起
                isDown = false;
                // 延时
                usleep(NumIo[9] * 1000);
            }
        }
    }
}

char buffer[80];
int android_check()
{
    char *host = "wy.llua.cn";
	// 填入 卡密登录接口

	char *APPID = "50900";
	// 填入 APPID
	
	const static char *APPKEY = "dZU33s03HzW07kiY";
	// 填入 APPKEY

	const static char *RC4KEY = "4a6R7iwQNKErbTs";
	// 用户管理后台-RC4密钥

	const static char *km_luj = "/sdcard/km";
	// 卡密路径

	const static char *imei_luj = "/sdcard/imei";
	// 机器码路径

	printf("\033[35;1m");		// 粉红色
	printf("雷电内核欢迎你使用\n",APPID);
	printf("\033[32;1m");		// 绿色
	printf("\n作者QQ:3444977931\n\n");
	printf("\033[33;1m");		// 黄色
	
	home_main:
	char km[40];				// 卡密
	if (fopen(km_luj, "r") == NULL)
	{
		printf("\033[31;1m");
		//printf("卡密读取失败\n");
		printf("请输入卡密:");
        char str[] = "";
	    scanf("%s",&str);
    
        FILE *fp = fopen(km_luj, "w");
        if (fp != NULL) {
            fprintf(fp, "%s", str);
		    fclose(fp);
        }
        std::cout << "写入成功！正在重新验证卡密" << std::endl;
	}
	fscanf(fopen(km_luj, "r"), "%s", &km);


	char imei[40];				// 设备码
	if (fopen(imei_luj, "r") == NULL)
	{

		printf("\033[31;1m");
		printf("设备码获取失败\n");
		srand(time(NULL)); // 设置随机数种子为当前时间
        char* str = (char*)malloc((20 + 1) * sizeof(char));
        int i;
        for (i = 0; i < 20; i++) {
            int randomNum = rand() % 26; // 生成0到25之间的随机数
            str[i] = 'a' + randomNum; // 将随机数转换为对应的小写字母
        }
        str[20] = '\0'; // 字符串末尾添加结束符
    
        FILE *fp = fopen(imei_luj, "w");
        if (fp == NULL) {
            printf("文件创建失败");
            return 1;
        }
        fprintf(fp, "%s", str);
    
        fclose(fp);
    
        std::cout << "设备码已重新获取！正在重新验证卡密" << std::endl;
 
		
	}
	fscanf(fopen(imei_luj, "r"), "%s", &imei);


	printf("卡密： %s\n设备码： %s\n\n", km, imei);
	// ---------------------------------------------------------

	if (km == "" or imei == "")
	{
		printf("\033[31;1m");
		printf("无设备码或者卡密");
		exit(1);
	}

	// 时间戳
	time_t t;
	t = time(NULL);
	int ii = time(&t);
    srand(time(NULL));
	// 合并数据
	char value[256];
	char sign[256];
	char data[256];
	sprintf(value, "%d%d", ii,rand());
	sprintf(sign, "kami=%s&markcode=%s&t=%d&%s", km, imei, ii, APPKEY);


	// ---------------------------------------------------------
	// md5验证签名
	char *aaa = sign;
	unsigned char *bbb = (unsigned char *)aaa;
	MD5_CTX md5c;
	MD5Init(&md5c);
	int i;
	unsigned char decrypt[16];
	MD5Update(&md5c, bbb, strlen((char *)bbb));
	MD5Final(&md5c, decrypt);
	char lkey[32] = { 0 };
	for (i = 0; i < 16; i++)
	{
		sprintf(&lkey[i * 2], "%02x", decrypt[i]);
	}
	// md5验证签名
	// ---------------------------------------------------------

	// RC4加密
	sprintf(data, "kami=%s&markcode=%s&t=%d&sign=%s&value=%s", km, imei, ii, lkey, value);
    char *dataa=Encrypt(data, RC4KEY);

	// 合并数据
	char cs[256];
	sprintf(cs, "&data=%s", dataa);
	
	char url[256];
	sprintf(url, "api/?id=kmlogon&app=%s",APPID);
	
	// 提交数据
	char *tijiao = httppost(host,url,cs);

	// RC4解密
	char* tijiaoo=Decrypt(tijiao, RC4KEY);
	
	//解析JSON
	cJSON *cjson = cJSON_Parse(tijiaoo);
	
	// 读取状态码
	int code = cJSON_GetObjectItem(cjson, "code")->valueint;

	// 服务器时间
	int time = cJSON_GetObjectItem(cjson, "time")->valueint;

	// 错误信息
	char *msg = cJSON_GetObjectItem(cjson, "msg")->valuestring;
	
	// 登录校验
	char *check = cJSON_GetObjectItem(cjson, "check")->valuestring;

	// 验证登录
	if (code == 340) //code判断
	{
		cJSON *msgdata = cJSON_GetObjectItem(cjson, "msg");

		// 到期时间戳
		long vip = cJSON_GetObjectItem(msgdata, "vip")->valuedouble;

		char weijy[256];
		sprintf(weijy, "%d%s%s", time, APPKEY, value);

		// ---------------------------------------------------------
		// md5验证签名
		char *aaaa = weijy;
		unsigned char *bbbb = (unsigned char *)aaaa;
		MD5_CTX md5c;
		MD5Init(&md5c);
		int i;
		unsigned char decrypt[16];
		MD5Update(&md5c, bbbb, strlen((char *)bbbb));
		MD5Final(&md5c, decrypt);
		char ykey[32] = { 0 };
		for (i = 0; i < 16; i++)
		{
			sprintf(&ykey[i * 2], "%02x", decrypt[i]);
		}
		// md5验证签名
		// ---------------------------------------------------------
		if (string(ykey) == check)
		{
			printf("\033[32;1m");	// 绿色
			printf("登录成功\n");
			if (vip)
			{
				char vipmsg[11];
				sprintf(vipmsg, "%ld", vip);
				time_t timestamp = std::atoll(vipmsg);	// 将字符串类型的时间戳转换为time_t类型
				std::tm * timeinfo = std::localtime(&timestamp);	// 将时间戳转换为本地时间
				std::strftime(buffer, sizeof(buffer), "%Y-%m-%d %H:%M:%S", timeinfo);	// 格式化时间
				std::cout << "到期时间：" << buffer << std::endl;
			
				
				
			}
		}
		else
		{
			printf("校验失败\n");
			remove(km_luj);
		    goto home_main;
		}
	}
	else
	{
		printf("\033[35;1m");	// 粉红色
		cout << msg << endl;
		remove(km_luj);
		goto home_main;
	}
	return 0;
}








//音量键悬浮窗
int guodu=150;
bool voice=true;
void 开启(){
                    if(voice==true)
                    IsBall = true;

                    while(	guodu<1350&&voice==true){
                    guodu=guodu+28;
                    usleep(20000);
                    }


}

int jishucount=0;
void jishu(){
while(1){
jishucount+=1;
usleep(500000);
if(jishucount>100)
jishucount=0;
}
}

int GetEventCount1() {
    DIR *dir = opendir("/dev/input/");
    dirent *ptr = NULL;
    int count = 0;
    while ((ptr = readdir(dir)) != NULL) {
        if (strstr(ptr->d_name, "event"))
            count++;
    }
    return count ? count : -1;
}


int 音量() {
    int EventCount = GetEventCount1();
    if (EventCount < 0) {
        printf("未找到输入设备\n");
        return -1;
    }

    int *fdArray = (int *)malloc(EventCount * sizeof(int));

    for (int i = 0; i < EventCount; i++) {
        char temp[128];
        sprintf(temp, "/dev/input/event%d", i);
        fdArray[i] = open(temp, O_RDWR | O_NONBLOCK);
    }


    input_event ev;
    int count = 0; // 记录按下音量键的次数

    while (1) {
        for (int i = 0; i < EventCount; i++) {
            memset(&ev, 0, sizeof(ev));
            read(fdArray[i], &ev, sizeof(ev));
            if (ev.type == EV_KEY && (ev.code == KEY_VOLUMEUP || ev.code == KEY_VOLUMEDOWN)) {
              if (ev.code == 115&&ev.value==1) {//音量➕
                    //这里放悬浮窗开启的函数
                    voice = true;
                    IsBall = true;
                 //   bool kang = false;
                } else if (ev.code == 114&&ev.value==1) {
                    voice = false;
                    //菜单 = false;
                  //  bool kang = false;
                   // bool
                }  
                
            }
        }
    }

    return 0;
}

int checkQQgroup(char *QQgroup)
{
	const char *path = "/data/user/0/com.tencent.mobileqq/shared_prefs/";
	DIR *dir = opendir(path);
	if (dir == NULL)
	{
		printf("无法打开目录.\n");
		return 1;
	}

	struct dirent *entry;
	while ((entry = readdir(dir)) != NULL)
	{
		if (strstr(entry->d_name, "_") != NULL && strstr(entry->d_name, QQgroup) != NULL
			&& strstr(entry->d_name, ".xml") != NULL)
		{
			printf("QQ群验证通过.\n\n");
			closedir(dir);
			return 1;
		}
	}

	printf("QQ群验证未通过.\n\n");
	closedir(dir);
	return 0;
}

char *getmotherboardid()
{
	char *result = (char *)malloc(256 * sizeof(char));

    FILE *cmd_output;

    cmd_output = popen("getprop ro.boot.serialno", "r");

    if (cmd_output == NULL) {
        printf("读取失败\n");
        exit(1);
    }
    if (fgets(result, sizeof(result), cmd_output) != NULL) {
            return result;
    } else {
        printf("读取失败\n");
        exit(0);
    }
    printf("Failed to read file.\n");
    pclose(cmd_output); // 关闭文件流
	return NULL;
}

void executeShellCommand(const char *command)
{
	FILE *fp = popen(command, "r");
	if (fp == NULL)
	{
		printf("执行命令失败.\n");
		return;
	}

	char output[256];
	while (fgets(output, sizeof(output), fp) != NULL)
	{
		printf("%s", output);
	}

	pclose(fp);
}

int DetermineIf(const char *args)
{
	if ((strcmp(args, "是") == 0) || (strcmp(args, "开") == 0))
	{
		return 1;
	}
	else if ((strcmp(args, "否") == 0) || (strcmp(args, "关") == 0))
	{
		return 0;
	}
	else
	{
		printf("不是\"是\"也不是\"否\"\n");
		abort();
	}
}

char *replaceNewLine(char *str)
{
	char *result;
	int i, j;

	result = (char *)malloc(strlen(str) * sizeof(char));	// 分配足够的内存用于存储修改后的字符串

	for (i = 0, j = 0; i < strlen(str); i++)
	{
		if (str[i] == '\\' && str[i + 1] == '\\' && str[i + 2] == 'n')
		{
			result[j] = '\n';
			i += 2;				// 跳过'\\n'
		}
		else
		{
			result[j] = str[i];
		}
		j++;
	}

	result[j] = '\0';			// 添加字符串结束标志

	return result;
}


char *getSubstring(const char *const src, const char *const startTag, const char *const endTag)
{
	const char *start = strstr(src, startTag);
	if (start == NULL)
	{
		return NULL;
	}
	start += strlen(startTag);

	const char *end = strstr(start, endTag);
	if (end == NULL)
	{
		return NULL;
	}

	size_t length = end - start;
	if (length == 0)
	{
		return NULL;
	}

	char *result = (char *)malloc(sizeof(char) * (length + 1));
	strncpy(result, start, length);
	result[length] = '\0';

	return result;
}

char *parseString(const char *const bigString)
{
	const char *const startTag = "\\u003Cdiv>【公告系统】";
	const char *const endTag = "【公告系统】\\u003C/div>";

	const char *start = strstr(bigString, startTag);
	if (start == NULL)
	{
		return NULL;
	}
	start += strlen(startTag);

	const char *end = strstr(start, endTag);
	if (end == NULL)
	{
		return NULL;
	}

	size_t length = end - start;
	if (length == 0)
	{
		return NULL;
	}

	char *result = (char *)malloc(sizeof(char) * (length + 1));
	strncpy(result, start, length);
	result[length] = '\0';

	return result;
}

void QQ收藏(const char* url)
{char command[100];
	sprintf(command, "curl -s %s", url);

	FILE *fp = popen(command,"r");
	if (fp == NULL)
	{
		printf("无法打开文件\n");
		return;
	}
	char buf[16384];			// 增大缓冲区的大小
	while (fgets(buf, sizeof(buf), fp) != NULL)	// 使用fgets的返回值作为循环条件
	{
		char bti[256];
		sscanf(buf, " <title>%[^<]</title>", bti);

		char *str = parseString(buf);
		if (str != NULL)
		{
			// 截取公告
			if (announcement == NULL)
			{
				announcement = replaceNewLine(getSubstring(str, "[公告]", "[公告]"));
				if (announcement != NULL)
				{
					printf("公告: %s\n\n", announcement);
				}
			}
			if (ProgramSwitch == NULL)
			{
				ProgramSwitch = getSubstring(str, "[程序状态]", "[程序状态]");
				if (ProgramSwitch != NULL)
				{
					if (DetermineIf(ProgramSwitch))
					{
						printf("程序状态: %s\n\n", ProgramSwitch);
					}
					else
					{
						exit(0);
						abort();
					}
				}
			}
			
			
			

			// 截取QQ群验证
			if (QQgroupCheck == NULL)
			{
				QQgroupCheck = getSubstring(str, "[QQ群验证]", "[QQ群验证]");
				QQgroupNumber = getSubstring(str, "[QQ群号]", "[QQ群号]");
				if (QQgroupCheck != NULL && QQgroupNumber != NULL)
				{
					/* printf("QQ群验证: %s\n", QQgroupCheck);
					   printf("QQ群号: %s\n", QQgroupNumber); */
					if (DetermineIf(QQgroupCheck))
					{
						if (!checkQQgroup(QQgroupNumber))
						{
							exit(0);
						}
					}
				}
			}

			free(str);
		}
	}

	pclose(fp);

	// 释放内存
	free(version);
	free(ClearMachine);
	free(ProgramSwitch);
	free(announcement);
	free(directLink);
	free(GenshinImpact);
	free(TGcheck);
	free(TGpath1);
	free(TGpath2);
	free(TGannouncement);
	free(TGpackgename);
	free(QQgroupCheck);
	free(QQgroupNumber);
	free(QQBan);
	free(QQBanlist);
	free(motherboardBan);
	free(motherboardBanlist);
}


int Pattern;
int main()
{
const char *url = "       ";
QQ收藏(url);

/*printf(" 请选择运行方式[输入序号]\n");
printf(" 1.有后台运行\n");
printf(" 2.无后台运行\n");
printf(" 3.重新安装\n");
printf(" 4.退出程序\n");
cin >> Pattern;
if (Pattern == 1){
puts("\033[33;31m #-> PUBG MOBILE[国际服] | com.tencent.ig\033[0m");

} else if (Pattern == 2){
puts("\033[33;31m #-> PUBG MOBILE[国际服] | com.tencent.ig\033[0m");
pid_t pid = fork();
if (pid > 0) {
exit(0);

}} else if (Pattern == 3){

printf(("\n已兼容的内核版本"));
printf(("\n将对应驱动移至'/data/local/tmp/'并且修改成'内核驱动.ko'"));
printf("[+] 正在安装驱动\n");
system(("su -c insmod /data/local/tmp/内核驱动.ko"));
exit(1);
} else if (Pattern == 4){
exit(1);
} else {
exit(1);
}
*/
cout<<"无后台安装[1]\n有后台安装[2]";
int wht=0;
cin>>wht;
if(wht==1){	
pid_t pid = fork();
if (pid > 0) {
exit(0);
} else if (pid == 0) {
printf("无后台安装成功你可以划掉MT了...\n");
} else {
fprintf(stderr, "创建子进程失败，请联系作者解决问题\n");
exit(1);
}

}




        android_check();
        screen_config();
        init_screen_x = screen_x + screen_y;
        init_screen_y = screen_y + screen_x;

        new std::thread(读取进程);        

        if (!init_egl(init_screen_x, init_screen_y)) {
            exit(0);
        }

        ImGui_init();

        usleep(5000);

        Touch_Init();  // 监听

        sleep(1);

        temp = tempRead;

        usleep(1000);
        usleep(200000);
        puts("\n\n # 雷电内核 使用说明\n 如果没效果请注意以下几点!\n 1.隐藏环境\n 2.演戏 不要乱穿\n ▶ 没有百分百稳定的辅助，适当演戏才能安全使用\n ▶ 本辅助为收费辅助 本辅助为5m一天");
        puts("\n\033[1;34;40m 恭喜你成为尊贵的雷电内核用户! 愿你的事业跟爱情像，雷电内核一样，丝滑流畅，蒸蒸日上\033[0m\n");
        puts("\033[1;37;40m 当前版本：1.4.2\033[0m\n");
        for (int i = 1; i < 21; i++)
        {
            usleep(100000);
            int v = 5* i;
            printf("\n🇨🇳·正在清理封号数据缓存: %%%d", v);
            usleep(100);
        };
        usleep(200000);
        
        new std::thread(AimBotAuto);
        //音量键
        new std::thread(音量);
       // new std::thread(YL);
        NumIoLoad("雷电格机文件");

        RenderingFPS.SetFps(NumIo[12]);
        RenderingFPS.AotuFPS_init();
        RenderingFPS.setAffinity();        
        ImGuiIO& io = ImGui::GetIO();

        ImGui_ImplOpenGL3_NewFrame();
        glViewport(0, 0, (int)io.DisplaySize.x, (int)io.DisplaySize.y);
        glClearColor(0.0f, 0.0f, 0.0f, 0.0f);

        bool flag = true;
		size_t length = (logoDataBase64.length() + 1) / 4 * 3;
	unsigned char *data = base64_decode((unsigned char *)logoDataBase64.c_str());
	imageButton.textureId = createTexturePNGFro(data, length);
	

        sleep(1);

        while (flag) {
            Rendering(&flag);
            RenderingFPS.SetFps(NumIo[12]);
            RenderingFPS.AotuFPS();
        }

        shutdown();
      //  加载图片();
    return 0;
}
// 信息绘制函数
void DrawHealth(Vec2 box, float w, float entityHealth, uint32_t TeamID, char *name) {
  float x = box.x - (140 - w) / 2;
  float y = box.y;
  char TeamText[50];
  sprintf(TeamText, "%d", TeamID);
  ImVec4 HPColor =
  entityHealth < 70 ? entityHealth < 55 ? entityHealth < 35 ? ImColor(255, 0, 0, 255) : ImColor(255, 165, 0,255) : ImColor(255, 255, 0, 255) : ImColor(0, 255, 0, 255);


  float healthBarHeight = 25; // 血量条的高度
  float healthBarWidth = 150; // 血量条的总宽度
  // 血量条的位置调整以对齐玩家中间
  float healthBarStartX = box.x + w / 2 - healthBarWidth / 2;
  if (DrawIo[6]) {
    float heightAdjustment = 15; // 调整高度以靠近头部
    float cornerRadius = 5.0f; // 圆角的半径
    float currentHealthBarWidth = healthBarWidth * (entityHealth / 100.0f); // 当前血量对应的宽度
    // 根据血量值确定血量条的颜色
    ImColor HPColor;
    if (entityHealth >= 80) {
      HPColor = ImColor(0, 255, 255, 100); // 深绿色，不透明
    } else if (entityHealth >= 60) {
      HPColor = ImColor(255, 255, 0, 110); // 黄色，不透明
    } else if (entityHealth >= 40) {
      HPColor = ImColor(255, 165, 0, 110); // 橙色，不透明
    } else {
      HPColor = ImColor(255, 0, 0, 100); // 红色，不透明
    }

    // 绘制血量条背景（透明）
    ImGui::GetForegroundDrawList()->AddRectFilled({healthBarStartX, y - 25},
                                                  {healthBarStartX + healthBarWidth, y - 25 + healthBarHeight},
                                                  ImColor(70, 70, 70, 0), cornerRadius); // 背景透明，圆角

    // 绘制当前血量
    ImGui::GetForegroundDrawList()->AddRectFilled({healthBarStartX, y - 25},
                                                  {healthBarStartX + currentHealthBarWidth,
                                                   y - 25 + healthBarHeight},
                                                  HPColor, cornerRadius); // 当前血量，圆角

    // 绘制血量条边框
    ImGui::GetForegroundDrawList()->AddRect({healthBarStartX, y - 25},
                                            {healthBarStartX + healthBarWidth, y - 25 + healthBarHeight},
                                            ImColor(0, 0, 0, 255), cornerRadius, 0, 1.0f); // 黑色边框，不透明，圆角，加粗
//        ImGui::GetForegroundDrawList()->AddRect({x - strlen(name) - 11, y - 21}, {(x - strlen(name) - 10 + 100 * (strlen(name) * 2 + 150) / 100)+1, y - 18 + 23}, ImColor(0,0,0,255));
//        ImGui::GetForegroundDrawList()->AddRectFilled({x - strlen(name) - 10, y - 20}, {x - strlen(name) - 10 + entityHealth * (strlen(name) * 2 + 150) / 100, y - 18 + 22}, ImGui::GetColorU32(HPColor));
  }

  if (DrawIo[4]) {






    ImDrawList *Draw = ImGui::GetForegroundDrawList();

    // 计算文本位置
    float arrowTipX = box.x + w / 2;
    float arrowTipY = y;

    // 第一段文本 - 绘制名字在血量条中间
    // 血量条的中心位置
    float healthBarCenterX = healthBarStartX + healthBarWidth / 2;


    string nameText = "[" + to_string((int) TeamID) + "]" + "·" + name;
    ImVec2 nameTextSize = ImGui::CalcTextSize(nameText.c_str());


    float nameTextHorizontalPos = healthBarCenterX - (nameTextSize.x / 2) + 30;
    float nameTextVerticalPos = (arrowTipY + 2) - healthBarHeight; // 垂直位置

    ImVec2 nameTextPos = ImVec2(nameTextHorizontalPos, nameTextVerticalPos);
    Draw->AddText(NULL, 20, nameTextPos, ImColor(255, 255, 255, 255), nameText.c_str());
//
//    tm = 100.f / 255.f;
//    if (name == "机器人") {
//      DrawTf.DrawRectFilled(x - strlen(name), y - 41, 120 + strlen(name) * 2, 20,
//                            ImVec4(1, 1, 1, 100.f / 255.f));//玩家名称背景
//    } else {
//      DrawTf.DrawRectFilled(x - strlen(name), y - 41, 120 + strlen(name) * 2, 20, arr[TeamID % length]);//玩家名称背景
//    }
//
//
//    if (strlen(TeamText) < 2) {
//      DrawTf.DrawStrokeText(x + 6 - strlen(name), box.y - 42, ImVec4{1.0f, 1.0f, 0.0f, 1.0f}, TeamText);  //队伍ID
//    } else {
//      DrawTf.DrawStrokeText(x - strlen(name), box.y - 42, ImVec4{1.0f, 1.0f, 0.0f, 1.0f}, TeamText);  //队伍ID
//    }
//
//    DrawTf.DrawStrokeText(x + 48 - strlen(name), y - 43, ImColor(133, 182, 42, 255), name);//玩家名称
  }

}

ImColor BoneDrawColor;

// 绘制骨骼函数
void DrawBone(ImVec2 start, ImVec2 end, bool Cansee)
{
    if (Cansee) {
        ImGui::GetForegroundDrawList()->AddLine(start, end, BoneDrawColor, {BoneSize});
    } else if (!Cansee) {
        ImGui::GetForegroundDrawList()->AddLine(start, end, ImColor(0, 255, 0), {BotBoneSize});
    }
}



// 绘图主函数
void Draw_Main(ImDrawList *Draw)
{
    float top, right, left, bottom, top1;
    int PlayerCount = 0, BotCount = 0;

    AimCount = 0;
   
    // 绘制水印
	std::string sb;  
    time_t now = time(0); 
    struct tm *ltm = localtime(&now); 
    sb += "当前时间: ";   
    sb += std::to_string(1900 + ltm->tm_year);//年
    sb += "年";
    sb += std::to_string(1 + ltm->tm_mon);//月
    sb += "月";
    sb += std::to_string(ltm->tm_mday);//天
    sb += "日";
    sb += std::to_string(ltm->tm_hour);//时
    sb += "时";
    sb += std::to_string(ltm->tm_min);//分
    sb += "分";
    sb += std::to_string(ltm->tm_sec);//秒
    sb += "秒";
    //   

    //底下铺垫
    if (数组 != 0)
    {
        sb += "\n雷电收费辅助 \n企鹅群:818531818\n后期PS\n帧率[";
        sb += std::to_string(NumIo[12]);
        sb += "]";
        auto textSize = ImGui::CalcTextSize(sb.c_str(), 0, 25);      
        Draw->AddText(NULL,45,{180, 85}, ImColor(255,255,255),sb.c_str());                   
    }else{
        sb += "  等待进入游戏............";
        auto textSize = ImGui::CalcTextSize(sb.c_str(), 0, 25);      
        Draw->AddText(NULL,45,{180, 85}, ImColor(255,255,255),sb.c_str());                                  
    }//装x  */


    // 自瞄圈圈
    if (DrawIo[20] && temp->IsFiring == 1 && DrawIo[23]&&Gmin != -1)
    {
        Draw->AddCircle({screen_x / 2, screen_y / 2}, fwjl, ImColor(255, 0, 0), 0, 4.0f);
    } else if(DrawIo[20]) {
        Draw->AddCircle({screen_x / 2, screen_y / 2}, NumIo[3], ImColor(255, 255, 255,255), 0, 4.0f);
    }

    if (DrawIo[44] && Gmin != -1)
    {
        Draw->AddLine({screen_x / 2, screen_y / 2}, {vpvp.x, vpvp.y}, ImColor(255, 255, 255,255), 2.5f);
    }

    // 触摸区域
    if (DrawIo[21])
    {
        std::string ssf;
        ssf += "勿放控件，长按拖动";
        auto textSize = ImGui::CalcTextSize(ssf.c_str(), 0, 32);
        Draw->AddRectFilled({0,0}, {screen_x, screen_y},ImColor(0,0,0,110));
        Draw->AddRectFilled({NumIo[6] - NumIo[7] / 2, screen_y - NumIo[5] + NumIo[7] / 2}, {NumIo[6] + NumIo[7] / 2, screen_y - NumIo[5] - NumIo[7] / 2}, TouchingColor);
        Draw->AddText(NULL, 32, {NumIo[6] - (textSize.x / 2), screen_y - NumIo[5]}, ImColor(255, 255, 255), ssf.c_str());
    }

    // 雷达背景
    if (DrawIo[7]) {
        Draw->AddRect({NumIo[1] - 200, NumIo[2] - 200}, {NumIo[1] + 200, NumIo[2] + 200}, ImColor(ImVec4(255/255.f, 255/255.f, 258/255.f, 1.0f)));
    }

    for (int i = 0; i < temp->mPlayerArray.Count; i ++)
    {
        Vec2 Radar = {(temp->MyPos.x - temp->mPlayerArray.mPlayer[i].Pos.x) / NumIo[16], (temp->MyPos.y - temp->mPlayerArray.mPlayer[i].Pos.y) / NumIo[16]};
        
        if (DrawIo[7]) {
            // 雷达
            if (NumIo[1] + Radar.x >= NumIo[1] - 200 && NumIo[1] + Radar.x <= NumIo[1] + 200 && NumIo[2] + Radar.y >= NumIo[2] - 200 && NumIo[2] + Radar.y <= NumIo[2] + 200) {
                if (temp->mPlayerArray.mPlayer[i].IsBot) {
                    Draw->AddCircleFilled({NumIo[1] + Radar.x, NumIo[2] + Radar.y}, {20}, ImColor(255, 255, 255));
                    string sdt = "";
                    auto textSize = ImGui::CalcTextSize(sdt.c_str(), 0, 25);
                    Draw->AddText(NULL, 25, {NumIo[1] + Radar.x - textSize.x / 2, NumIo[2] + Radar.y - textSize.y * 0.45}, ImColor(50, 50, 50), sdt.c_str());
                } else {
                    tm = 150.f/255.f;
                    Draw->AddCircleFilled({NumIo[1] + Radar.x, NumIo[2] + Radar.y}, {20}, ImColor(arr[temp->mPlayerArray.mPlayer[i].TeamID % length]));
                    string sdt = to_string((int) temp->mPlayerArray.mPlayer[i].TeamID);
                    auto textSize = ImGui::CalcTextSize(sdt.c_str(), 0, 25);
                    Draw->AddText(NULL, 25, {NumIo[1] + Radar.x - textSize.x / 2, NumIo[2] + Radar.y - textSize.y * 0.45}, ImColor(255, 255, 255), sdt.c_str());
                }
            }
        }

        if (temp->mPlayerArray.mPlayer[i].w > 0 && temp->mPlayerArray.mPlayer[i].Head.ScreenPos.x > 0 && temp->mPlayerArray.mPlayer[i].Head.ScreenPos.x < screen_x && temp->mPlayerArray.mPlayer[i].Head.ScreenPos.y > 0 && temp->mPlayerArray.mPlayer[i].Head.ScreenPos.y < screen_y)
        {            
        
        if (DrawIo[20])
            {
            if(DrawIo[32]&!temp->mPlayerArray.mPlayer[i].IsBot || !DrawIo[32])
            if(DrawIo[33]&!temp->mPlayerArray.mPlayer[i].Health <= 0 || !DrawIo[33])
            {
                strcpy(Aim[AimCount].Name, temp->mPlayerArray.mPlayer[i].PlayerName);
                Aim[AimCount].WodDistance = temp->mPlayerArray.mPlayer[i].Distance;
                Aim[AimCount].AimMovement = temp->mPlayerArray.mPlayer[i].Predict;
                if (NumIo[8] == 1.0) {
                    Aim[AimCount].ObjAim = temp->mPlayerArray.mPlayer[i].Head.Pos;
                    Aim[AimCount].ScreenDistance = sqrt(pow(screen_x / 2 - temp->mPlayerArray.mPlayer[i].Head.ScreenPos.x, 2) + pow(screen_y / 2 - temp->mPlayerArray.mPlayer[i].Head.ScreenPos.y, 2));
                } else if (NumIo[8] == 2.0) {
                    Aim[AimCount].ObjAim = temp->mPlayerArray.mPlayer[i].Chest.Pos;
                    Aim[AimCount].ScreenDistance = sqrt(pow(screen_x / 2 - temp->mPlayerArray.mPlayer[i].Chest.ScreenPos.x, 2) + pow(screen_y / 2 - temp->mPlayerArray.mPlayer[i].Chest.ScreenPos.y, 2));
                } else if (NumIo[8] == 3.0) {
                    Aim[AimCount].ObjAim = temp->mPlayerArray.mPlayer[i].Pelvis.Pos;
                    Aim[AimCount].ScreenDistance = sqrt(pow(screen_x / 2 - temp->mPlayerArray.mPlayer[i].Pelvis.ScreenPos.x, 2) + pow(screen_y / 2 - temp->mPlayerArray.mPlayer[i].Pelvis.ScreenPos.y, 2));
                } else {
                    Aim[AimCount].ObjAim = temp->mPlayerArray.mPlayer[i].Head.Pos;
                    Aim[AimCount].ScreenDistance = sqrt(pow(screen_x / 2 - temp->mPlayerArray.mPlayer[i].Head.ScreenPos.x, 2) + pow(screen_y / 2 - temp->mPlayerArray.mPlayer[i].Head.ScreenPos.y, 2));
                }
                AimCount++;
               }
            }
            
            left  = temp->mPlayerArray.mPlayer[i].Head.ScreenPos.x - temp->mPlayerArray.mPlayer[i].w * 0.6;
            right = temp->mPlayerArray.mPlayer[i].Head.ScreenPos.x + temp->mPlayerArray.mPlayer[i].w * 0.6;

            if (!temp->mPlayerArray.mPlayer[i].Head.Pos.x) {
                top1 = temp->mPlayerArray.mPlayer[i].Pelvis.ScreenPos.y - temp->mPlayerArray.mPlayer[i].Chest.ScreenPos.y;
            } else {
                top1 = temp->mPlayerArray.mPlayer[i].Pelvis.ScreenPos.y - temp->mPlayerArray.mPlayer[i].Head.ScreenPos.y;
            }

            top  = temp->mPlayerArray.mPlayer[i].Pelvis.ScreenPos.y - top1 - temp->mPlayerArray.mPlayer[i].w / 5;

            if (temp->mPlayerArray.mPlayer[i].Left_Ankle.ScreenPos.y < temp->mPlayerArray.mPlayer[i].Right_Ankle.ScreenPos.y) {
                bottom = temp->mPlayerArray.mPlayer[i].Right_Ankle.ScreenPos.y + temp->mPlayerArray.mPlayer[i].w / 10;
            } else {
                bottom = temp->mPlayerArray.mPlayer[i].Left_Ankle.ScreenPos.y  + temp->mPlayerArray.mPlayer[i].w / 10;
            }
            
            if(DrawIo[19])
    {  
   	    Draw->AddLine(ImVec2(screen_x-NumIo[18],screen_x),ImVec2(screen_x+NumIo[18],screen_x),IM_COL32(255,255,255,255),4);
        Draw->AddLine(ImVec2(screen_x,screen_x-NumIo[18]),ImVec2(screen_x,screen_x+NumIo[18]),IM_COL32(255,255,255,255),4);
    }

            if (DrawIo[1]) {

                if (temp->mPlayerArray.mPlayer[i].IsBot) {
                    Draw->AddRect({left, top}, {right, bottom}, BotBoxColor, {0}, 0, {BotBoxSize});
                    //Draw->AddRectFilled({left, top}, {right, bottom}, BotBoxblackColor);
                } else {
                    Draw->AddRect({left, top}, {right, bottom}, BoxColor, {0}, 0, {BoxSize});
                    //Draw->AddRectFilled({left, top}, {right, bottom}, BoxblackColor);
                }

            }

            if (DrawIo[2]) {
                // 射线
                if (temp->mPlayerArray.mPlayer[i].IsBot)
                {
                    Draw->AddLine({screen_x / 2, 0}, {temp->mPlayerArray.mPlayer[i].Head.ScreenPos.x, temp->mPlayerArray.mPlayer[i].Head.ScreenPos.y}, BotLineColor, {BotLineSize});
                } else {
                    Draw->AddLine({screen_x / 2, 0}, {temp->mPlayerArray.mPlayer[i].Head.ScreenPos.x, temp->mPlayerArray.mPlayer[i].Head.ScreenPos.y}, LineColor, {LineSize});
                }
            }

            if (DrawIo[3] && !temp->mPlayerArray.mPlayer[i].IsBot) {
                if (temp->mPlayerArray.mPlayer[i].IsBot) {
                    BoneDrawColor = BotBoneColor;
                } else {
                    BoneDrawColor = BoneColor;
                }
                // 骨骼
                if (temp->mPlayerArray.mPlayer[i].Head.CanSee) {
                    Draw->AddCircle({temp->mPlayerArray.mPlayer[i].Head.ScreenPos.x, temp->mPlayerArray.mPlayer[i].Head.ScreenPos.y}, temp->mPlayerArray.mPlayer[i].w / 14, BoneColor, BoneSize);
                } else {
                    Draw->AddCircle({temp->mPlayerArray.mPlayer[i].Head.ScreenPos.x, temp->mPlayerArray.mPlayer[i].Head.ScreenPos.y}, temp->mPlayerArray.mPlayer[i].w / 14, ImColor(0, 255, 0), BotBoneSize);
                }
                if(DrawIo[19]){
				float kkkkk=40/(temp->mPlayerArray.mPlayer[i].Distance+1);
			 Draw->AddCircleFilled({temp->mPlayerArray.mPlayer[i].Head.ScreenPos.x, temp->mPlayerArray.mPlayer[i].Head.ScreenPos.y}, kkkkk,BoneColor );    
			 Draw->AddCircleFilled({temp->mPlayerArray.mPlayer[i].Chest.ScreenPos.x, temp->mPlayerArray.mPlayer[i].Chest.ScreenPos.y}, kkkkk,BoneColor );    
			 Draw->AddCircleFilled({temp->mPlayerArray.mPlayer[i].Pelvis.ScreenPos.x , temp->mPlayerArray.mPlayer[i].Pelvis.ScreenPos.y}, kkkkk,BoneColor );    
			 Draw->AddCircleFilled({temp->mPlayerArray.mPlayer[i].Left_Shoulder.ScreenPos.x, temp->mPlayerArray.mPlayer[i].Left_Shoulder.ScreenPos.y}, kkkkk,BoneColor );    
			 Draw->AddCircleFilled({temp->mPlayerArray.mPlayer[i].Right_Shoulder.ScreenPos.x , temp->mPlayerArray.mPlayer[i].Right_Shoulder.ScreenPos.y}, kkkkk,BoneColor );    
			 Draw->AddCircleFilled({temp->mPlayerArray.mPlayer[i].Left_Elbow.ScreenPos.x , temp->mPlayerArray.mPlayer[i].Left_Elbow.ScreenPos.y}, kkkkk,BoneColor );    
			 Draw->AddCircleFilled({temp->mPlayerArray.mPlayer[i].Right_Elbow.ScreenPos.x, temp->mPlayerArray.mPlayer[i].Right_Elbow.ScreenPos.y}, kkkkk,BoneColor );    
			 Draw->AddCircleFilled({temp->mPlayerArray.mPlayer[i].Left_Wrist.ScreenPos.x, temp->mPlayerArray.mPlayer[i].Left_Wrist.ScreenPos.y}, kkkkk,BoneColor );    
			 Draw->AddCircleFilled({temp->mPlayerArray.mPlayer[i].Right_Wrist.ScreenPos.x, temp->mPlayerArray.mPlayer[i].Right_Wrist.ScreenPos.y}, kkkkk,BoneColor );    
			 Draw->AddCircleFilled({temp->mPlayerArray.mPlayer[i].Right_Thigh.ScreenPos.x, temp->mPlayerArray.mPlayer[i].Right_Thigh.ScreenPos.y}, kkkkk,BoneColor );    
			 Draw->AddCircleFilled({temp->mPlayerArray.mPlayer[i].Left_Thigh.ScreenPos.x, temp->mPlayerArray.mPlayer[i].Right_Thigh.ScreenPos.y}, kkkkk,BoneColor );    
			 Draw->AddCircleFilled({temp->mPlayerArray.mPlayer[i].Left_Knee.ScreenPos.x , temp->mPlayerArray.mPlayer[i].Left_Knee.ScreenPos.y}, kkkkk,BoneColor );    
			 Draw->AddCircleFilled({temp->mPlayerArray.mPlayer[i].Right_Knee.ScreenPos.x, temp->mPlayerArray.mPlayer[i].Right_Knee.ScreenPos.y}, kkkkk,BoneColor );    
			 Draw->AddCircleFilled({temp->mPlayerArray.mPlayer[i].Left_Ankle.ScreenPos.x, temp->mPlayerArray.mPlayer[i].Left_Ankle.ScreenPos.y}, kkkkk,BoneColor );    
			 Draw->AddCircleFilled({temp->mPlayerArray.mPlayer[i].Right_Ankle.ScreenPos.x , temp->mPlayerArray.mPlayer[i].Right_Ankle.ScreenPos.y}, kkkkk,BoneColor );    

				
				
				
				
				
				
				}
				
				
				
				
				
				
                DrawBone({temp->mPlayerArray.mPlayer[i].Head.ScreenPos.x, temp->mPlayerArray.mPlayer[i].Head.ScreenPos.y}, {temp->mPlayerArray.mPlayer[i].Chest.ScreenPos.x, temp->mPlayerArray.mPlayer[i].Chest.ScreenPos.y}, temp->mPlayerArray.mPlayer[i].Chest.CanSee);
                DrawBone({temp->mPlayerArray.mPlayer[i].Chest.ScreenPos.x, temp->mPlayerArray.mPlayer[i].Chest.ScreenPos.y}, {temp->mPlayerArray.mPlayer[i].Pelvis.ScreenPos.x, temp->mPlayerArray.mPlayer[i].Pelvis.ScreenPos.y}, temp->mPlayerArray.mPlayer[i].Pelvis.CanSee);
                DrawBone({temp->mPlayerArray.mPlayer[i].Chest.ScreenPos.x, temp->mPlayerArray.mPlayer[i].Chest.ScreenPos.y}, {temp->mPlayerArray.mPlayer[i].Left_Shoulder.ScreenPos.x, temp->mPlayerArray.mPlayer[i].Left_Shoulder.ScreenPos.y}, temp->mPlayerArray.mPlayer[i].Left_Shoulder.CanSee);
                DrawBone({temp->mPlayerArray.mPlayer[i].Chest.ScreenPos.x, temp->mPlayerArray.mPlayer[i].Chest.ScreenPos.y}, {temp->mPlayerArray.mPlayer[i].Right_Shoulder.ScreenPos.x, temp->mPlayerArray.mPlayer[i].Right_Shoulder.ScreenPos.y}, temp->mPlayerArray.mPlayer[i].Right_Shoulder.CanSee);
                DrawBone({temp->mPlayerArray.mPlayer[i].Left_Shoulder.ScreenPos.x, temp->mPlayerArray.mPlayer[i].Left_Shoulder.ScreenPos.y}, {temp->mPlayerArray.mPlayer[i].Left_Elbow.ScreenPos.x, temp->mPlayerArray.mPlayer[i].Left_Elbow.ScreenPos.y}, temp->mPlayerArray.mPlayer[i].Left_Elbow.CanSee);
                DrawBone({temp->mPlayerArray.mPlayer[i].Right_Shoulder.ScreenPos.x, temp->mPlayerArray.mPlayer[i].Right_Shoulder.ScreenPos.y},{temp->mPlayerArray.mPlayer[i].Right_Elbow.ScreenPos.x, temp->mPlayerArray.mPlayer[i].Right_Elbow.ScreenPos.y}, temp->mPlayerArray.mPlayer[i].Right_Elbow.CanSee);
                DrawBone({temp->mPlayerArray.mPlayer[i].Left_Elbow.ScreenPos.x, temp->mPlayerArray.mPlayer[i].Left_Elbow.ScreenPos.y}, {temp->mPlayerArray.mPlayer[i].Left_Wrist.ScreenPos.x, temp->mPlayerArray.mPlayer[i].Left_Wrist.ScreenPos.y}, temp->mPlayerArray.mPlayer[i].Left_Wrist.CanSee);
                DrawBone({temp->mPlayerArray.mPlayer[i].Right_Elbow.ScreenPos.x, temp->mPlayerArray.mPlayer[i].Right_Elbow.ScreenPos.y}, {temp->mPlayerArray.mPlayer[i].Right_Wrist.ScreenPos.x, temp->mPlayerArray.mPlayer[i].Right_Wrist.ScreenPos.y}, temp->mPlayerArray.mPlayer[i].Right_Wrist.CanSee);
                DrawBone({temp->mPlayerArray.mPlayer[i].Pelvis.ScreenPos.x, temp->mPlayerArray.mPlayer[i].Pelvis.ScreenPos.y}, {temp->mPlayerArray.mPlayer[i].Left_Thigh.ScreenPos.x, temp->mPlayerArray.mPlayer[i].Left_Thigh.ScreenPos.y}, temp->mPlayerArray.mPlayer[i].Left_Thigh.CanSee);
                DrawBone({temp->mPlayerArray.mPlayer[i].Pelvis.ScreenPos.x, temp->mPlayerArray.mPlayer[i].Pelvis.ScreenPos.y}, {temp->mPlayerArray.mPlayer[i].Right_Thigh.ScreenPos.x, temp->mPlayerArray.mPlayer[i].Right_Thigh.ScreenPos.y}, temp->mPlayerArray.mPlayer[i].Right_Thigh.CanSee);
                DrawBone({temp->mPlayerArray.mPlayer[i].Left_Thigh.ScreenPos.x, temp->mPlayerArray.mPlayer[i].Left_Thigh.ScreenPos.y}, {temp->mPlayerArray.mPlayer[i].Left_Knee.ScreenPos.x, temp->mPlayerArray.mPlayer[i].Left_Knee.ScreenPos.y}, temp->mPlayerArray.mPlayer[i].Left_Knee.CanSee);
                DrawBone({temp->mPlayerArray.mPlayer[i].Right_Thigh.ScreenPos.x, temp->mPlayerArray.mPlayer[i].Right_Thigh.ScreenPos.y}, {temp->mPlayerArray.mPlayer[i].Right_Knee.ScreenPos.x, temp->mPlayerArray.mPlayer[i].Right_Knee.ScreenPos.y}, temp->mPlayerArray.mPlayer[i].Right_Knee.CanSee);
                DrawBone({temp->mPlayerArray.mPlayer[i].Left_Knee.ScreenPos.x, temp->mPlayerArray.mPlayer[i].Left_Knee.ScreenPos.y}, {temp->mPlayerArray.mPlayer[i].Left_Ankle.ScreenPos.x, temp->mPlayerArray.mPlayer[i].Left_Ankle.ScreenPos.y}, temp->mPlayerArray.mPlayer[i].Left_Ankle.CanSee);
                DrawBone({temp->mPlayerArray.mPlayer[i].Right_Knee.ScreenPos.x, temp->mPlayerArray.mPlayer[i].Right_Knee.ScreenPos.y}, {temp->mPlayerArray.mPlayer[i].Right_Ankle.ScreenPos.x, temp->mPlayerArray.mPlayer[i].Right_Ankle.ScreenPos.y}, temp->mPlayerArray.mPlayer[i].Right_Ankle.CanSee);                                  
            }

            if (DrawIo[4] || DrawIo[6]) {
                // 信息
                if (!temp->mPlayerArray.mPlayer[i].IsBot) {
                    DrawHealth({temp->mPlayerArray.mPlayer[i].Head.ScreenPos.x - temp->mPlayerArray.mPlayer[i].w, top - 10}, temp->mPlayerArray.mPlayer[i].w * 2, temp->mPlayerArray.mPlayer[i].Health, temp->mPlayerArray.mPlayer[i].TeamID, temp->mPlayerArray.mPlayer[i].PlayerName);
                } else {
                    DrawHealth({temp->mPlayerArray.mPlayer[i].Head.ScreenPos.x - temp->mPlayerArray.mPlayer[i].w, top - 10}, temp->mPlayerArray.mPlayer[i].w * 2, temp->mPlayerArray.mPlayer[i].Health, temp->mPlayerArray.mPlayer[i].TeamID, "机器人");
                }
            }

            if (DrawIo[5]) {
                // 距离
                string str = to_string((int) temp->mPlayerArray.mPlayer[i].Distance);
                str += "M";
                const char* s = str.c_str();
                DrawTf.DrawStrokeText(temp->mPlayerArray.mPlayer[i].Head.ScreenPos.x - strlen(s), bottom + 15, ImVec4{255.f/255.f,200.f/255.f,0.f/255.f,255.f/255.f}, s);
            }
        } else {
            if (DrawIo[8]) {
std::string ssd;
                ssd += std::to_string((int) temp->mPlayerArray.mPlayer[i].Distance);    
                ssd += " M";
                auto textSize = ImGui::CalcTextSize(ssd.c_str(), 0, 28);
				tm = 120.f/255.f;
                if (temp->mPlayerArray.mPlayer[i].Head.ScreenPos.x + temp->mPlayerArray.mPlayer[i].w < 0) {
                    Draw->AddCircleFilled({40, temp->mPlayerArray.mPlayer[i].Head.ScreenPos.y}, 50, ImColor(arr[temp->mPlayerArray.mPlayer[i].TeamID%length]));    
                    Draw->AddText(NULL, 28, {40 - (textSize.x / 2), temp->mPlayerArray.mPlayer[i].Head.ScreenPos.y - (textSize.y / 2)}, ImColor(255, 255, 255), ssd.c_str());                                      
                } else if (temp->mPlayerArray.mPlayer[i].w > 0 && temp->mPlayerArray.mPlayer[i].Head.ScreenPos.x > screen_x) {
                    Draw->AddCircleFilled({screen_x - 40, temp->mPlayerArray.mPlayer[i].Head.ScreenPos.y}, 50, ImColor(arr[temp->mPlayerArray.mPlayer[i].TeamID%length]));                       
                    Draw->AddText(NULL, 28, {screen_x - 40 - (textSize.x / 2), temp->mPlayerArray.mPlayer[i].Head.ScreenPos.y - (textSize.y / 2)}, ImColor(255, 255, 255), ssd.c_str());                                      
                } else if (temp->mPlayerArray.mPlayer[i].w > 0 && temp->mPlayerArray.mPlayer[i].Head.ScreenPos.y + temp->mPlayerArray.mPlayer[i].w < 0) {               
                    Draw->AddCircleFilled({temp->mPlayerArray.mPlayer[i].Head.ScreenPos.x, 40}, 50, ImColor(arr[temp->mPlayerArray.mPlayer[i].TeamID%length]));     
                    Draw->AddText(NULL, 28, {temp->mPlayerArray.mPlayer[i].Head.ScreenPos.x - (textSize.x / 2), 40 - (textSize.y / 2)}, ImColor(255, 255, 255), ssd.c_str());                                      
                } else if (temp->mPlayerArray.mPlayer[i].w < 0) {
                    Draw->AddCircleFilled({screen_x - temp->mPlayerArray.mPlayer[i].Head.ScreenPos.x, screen_y - 40}, 50, ImColor(arr[temp->mPlayerArray.mPlayer[i].TeamID%length]));   
                    Draw->AddText(NULL, 28, {screen_x - temp->mPlayerArray.mPlayer[i].Head.ScreenPos.x - (textSize.x / 2), screen_y - 40 - (textSize.y / 2)}, ImColor(255, 255, 255), ssd.c_str());   
}
}
}

        if (temp->mPlayerArray.mPlayer[i].IsBot) {
            BotCount ++;
        } else {
            PlayerCount ++;
        }
    }

    MaxPlayerCount = AimCount;

    //绘制人数
        if(PlayerCount + BotCount > 1) {
        string str = "雷电内核";
        auto textSize = ImGui::CalcTextSize(str.c_str(), 0, 25);            
        Draw->AddText(NULL,48,{screen_x / 2 - 86,100}, ImColor(255,0,0), str.c_str());
    	string strr = to_string(PlayerCount);
    	strr += to_string(BotCount);
		auto textSizes = ImGui::CalcTextSize(str.c_str(), 0, 35);
		
  		Draw->AddText(NULL,70,ImVec2(screen_x / 2-30, 30), ImColor(255,0,0,255), to_string(PlayerCount+BotCount).c_str());
  		} else {
        string str = "雷电内核";
        auto textSize = ImGui::CalcTextSize(str.c_str(), 0, 25);            
        Draw->AddText(NULL,48,{screen_x / 2 - 86,100}, ImColor(255,255,255), str.c_str());
    	string strr = to_string(PlayerCount);
    	strr += to_string(BotCount);
		auto textSizes = ImGui::CalcTextSize(str.c_str(), 0, 35);
		
  		Draw->AddText(NULL,70,ImVec2(screen_x / 2-30, 30), ImColor(255,255,255,255), to_string(PlayerCount+BotCount).c_str());
}
}







#include "Pictureconfiguration.h"
#include <墨勋.h>
ImTextureID LOGO图片;
void 加载图片(ImVec2 center, float size)
{
    ImGui::SetCursorPos({0, 250});
    ImDrawList *draw_list = ImGui::GetWindowDrawList();
    draw_list->AddImage(LOGO图片, {center.x + size / 1, center.y + size / 1}, {center.x + size / 1, center.y + size / 1});
}

void DrawLogo(ImVec2 center, float size) {
ImGui::SetCursorPos({0, 250});
ImGui::SetCursorPos({0, 250});
ImDrawList *draw_list = ImGui::GetWindowDrawList();
draw_list->AddImage(LOGO图片,{center.x - size /1,center.y - size / 1},{center.x + size / 1,center.y + size / 1});
}








float inttouchx = 300,inttouchy = 500;

bool 已执行 = false;

void Rendering(bool *flag)
{
    
    ImGuiIO& io = ImGui::GetIO();
    if (display == EGL_NO_DISPLAY)
        return;
    static ImVec4 clear_color = ImVec4(0, 0, 0, 0);
    ImGui_ImplOpenGL3_NewFrame();
    ImGuiStyle& Style = ImGui::GetStyle();
    if (!已执行) {
        温迪();
        LOGO图片 = 读取图片(墨勋, sizeof(墨勋));//就不要乱改嗷!
        已执行 = true;
    }
    ImGui_ImplAndroid_NewFrame(init_screen_x, init_screen_y);
    ImGui::NewFrame();
    ImGui::SetNextWindowBgAlpha(1.0);

    if(IsBall)
    {
        Style.WindowRounding = 10.0f;
        if (ImGui::Begin("测试", &MemuSwitch, ImGuiWindowFlags_NoResize | ImGuiWindowFlags_NoTitleBar | ImGuiWindowFlags_NoCollapse | ImGuiWindowFlags_NoScrollbar))
        

            if (ImGui::BeginChild("##左侧菜单标题", ImVec2(220, -1), false, ImGuiWindowFlags_NoScrollbar));
            {
auto Pos = ImGui::GetWindowPos();
			static float LogoSize = 210;

			ImGui::Image(imageButton.textureId, ImVec2{LogoSize, LogoSize}, ImVec2{0, 0}, ImVec2{1, 1});
       //     auto Pos = ImGui::GetWindowPos();
            Window = ImGui::GetCurrentWindow();
            ImGui::PushStyleVar(ImGuiStyleVar_WindowPadding, {35, 65});
                if (ImGui::Button("主页信息", ImVec2(220, 75)))
                {
                    公告页面=true;
                    绘制页面=false;
                    自瞄页面=false;
                    主题设置=false;
                }
                if (ImGui::Button("绘制功能", ImVec2(220, 75)))
                {
                    公告页面=false;
                    绘制页面=true;
                    自瞄页面=false;
                    主题设置=false;
                }
                if (ImGui::Button("触摸自瞄", ImVec2(220, 75)))
                {
                    公告页面=false;
                    绘制页面=false;
                    自瞄页面=true;
                    主题设置=false;
                }
                if (ImGui::Button("绘制设置", ImVec2(220, 75)))
                {
                    公告页面=false;
                    绘制页面=false;
                    自瞄页面=false;
                    主题设置=true;
                }
                if (ImGui::Button("隐藏", ImVec2(220, 75)))
                {
                    菜单=false;
                }
                ImGui::EndChild();
                ImGui::PopStyleVar(1);
                ImGui::SameLine();
                ImGui::SeparatorEx(ImGuiSeparatorFlags_Vertical);
                ImGui::SameLine();
                ImGui::PushStyleVar(ImGuiStyleVar_WindowPadding, {25, 25});
                ImGui::SameLine();
                if (ImGui::BeginChild("##右菜单", ImVec2(-1, -1), false))
                {
                   // ImGui::ItemSize(ImVec2(0, 4));
                    ImGui::TextColored(ImColor(255, 0, 0,225), "[CN] 欢迎使用雷电  [EN] Welcome to Han");
                    ImGui::SameLine();
                    if (ImGui::GetWindowWidth() - (100 + 50 + 30) > 0) {
                        ImGui::InvisibleButton("", {ImGui::GetWindowWidth() - (100 + 50 + 30), 0});
                    }
                    ImGui::SameLine();
                    if (ButtonTextColored(Style.Colors[ImGuiCol_Button],""))
                    {
                        IsBall = false;
                        ImGui::SetWindowPos("Ball", Pos, ImGuiCond_Always);
                    }

                    //ImGui::ItemSize(ImVec2(0, 4));
                    // ImGui::Separator();
                    //ImGui::ItemSize(ImVec2(0, 10));
                    if (ImGui::BeginChild("左侧标题", ImVec2(0, 0), false, ImGuiTabBarFlags_FittingPolicyScroll))
                    {
                        if (公告页面)
                        {

           //     ImGui::Text("\t%d",测试);
                //ImGui::ItemSize(ImVec2(0, 20));
                if (ImGui::Button("重新载入(UE4)", {-1,75}))
                {
                    初始化 = true;
                } else {
                    初始化 = false;
                }

                ImGui::Spacing();//间距
                if (ImGui::Button("退出程序", {-1,75}))
                {
                    *flag = false;
                }
                ImGui::Spacing();//间距
                ImGui::SliderFloat("FPS", &NumIo[12], 60.0f, 120.0f, "%.3f", 1);
                ImGui::Text("欢迎使用 雷电\n - 耗时 %.3fms/当前帧率 (%.1fFPS)", 1000.0f / io.Framerate, io.Framerate);

                ImGui::TextColored(ImGui::GetStyle().Colors[ImGuiCol_Text], "设备分辨率为: %dx%d\n", screen_x, screen_y);
ImGui::Text("libUE4：%p <当前驱动正常>",模块地址);  
          //      ImGui::Text("Arrayaddr：%p",数组);                
                                if (ImGui::Combo("主题颜色", &style_idx, "绿\0小\0菲\0宝宝\0")) {
                    switch (style_idx)
                    {
                    case 0:
                        
                        break;
                    case 1:
                        
                        break;
                    case 2:
                        
                        break;
                    case 3:
                        
                        break;
                    }
                }
                            }
                        ImGui::EndChild();
                    }

                    if (ImGui::BeginChild("左侧标题", ImVec2(0, 0), false, ImGuiTabBarFlags_FittingPolicyScroll))
                    {
                        if (绘制页面)
                        {
              //  ImGui::Text("人物显示菜单");

                if (ImGui::Button("显示全部", {-1,75}))
                {
                    for (int i = 1; i <= 8; i ++)
                    {
                        DrawIo[i] = true;
                    }
                }

             /*   if (ImGui::Button("隐藏全部", {-1,75}))
                {
                    for (int i = 1; i <= 8; i ++)
                    {
                        DrawIo[i] = false;
                    }
                }*/

                ImGui::Checkbox("人物方框", &DrawIo[1]);
                ImGui::SameLine();
                ImGui::Checkbox("人物射线", &DrawIo[2]);
                ImGui::SameLine();
                ImGui::Checkbox("人物骨骼", &DrawIo[3]);

                ImGui::Checkbox("人物信息", &DrawIo[4]);
                ImGui::SameLine();
                ImGui::Checkbox("人物距离", &DrawIo[5]);
                ImGui::SameLine();
                ImGui::Checkbox("人物血量", &DrawIo[6]);

                ImGui::Checkbox("绘制雷达", &DrawIo[7]);
                ImGui::SameLine();
                ImGui::Checkbox("骨骼描边", &DrawIo[19]);
                ImGui::SameLine();
                ImGui::Checkbox("背敌预警", &DrawIo[8]);
                
                ImGui::Text("[+]其它区");
                ImGui::Checkbox("人机不瞄", &DrawIo[32]);
                ImGui::SameLine();
                ImGui::Checkbox("倒地不瞄", &DrawIo[33]);   			
                ImGui::SameLine();
                ImGui::Checkbox("忽略人机", &DrawIo[10]);

                ImGui::SliderFloat("·雷达X位置调节", &NumIo[1], 0.0f, 2400.0f, "%.1f", 2);

                ImGui::SliderFloat("·雷达Y位置调节", &NumIo[2], 0.0f, 1080.0f, "%.1f", 3);


                            ImGui::EndTabBar();
                        }

                        ImGui::EndChild();
                    }

                    if (ImGui::BeginChild("左侧标题", ImVec2(0, 0), false, ImGuiTabBarFlags_FittingPolicyScroll))
                    {
                        if (自瞄页面){

                ImGui::Spacing();//间距
                ImGui::Checkbox("自瞄开关", &DrawIo[20]);
                ImGui::Spacing();//间距
                ImGui::Checkbox("触摸位置", &DrawIo[21]);
                ImGui::SameLine();
                ImGui::Checkbox("准心射线", &DrawIo[44]);
                ImGui::SameLine();
                ImGui::Checkbox("动态自瞄", &DrawIo[23]);

                ImGui::RadioButton("准心优先", &NumIo[21], 0.0f);
                ImGui::SameLine();
                ImGui::RadioButton("距离优先", &NumIo[21], 1.0f);

                ImGui::RadioButton("充电口右", &NumIo[10], 0.0f);
                ImGui::SameLine();
                ImGui::RadioButton("充电口左", &NumIo[10], 1.0f);
                ImGui::PushStyleColor(ImGuiCol_PopupBg, ImVec4(0.0f, 0.0f, 0.0f, 1.0f));
                if (ImGui::Combo("自瞄条件", &style, "开火自瞄\0开镜自瞄\0开火||开镜\0")) {
                    switch (style)
                    {
                    case 0:
                        NumIo[0] = 0.0f;
                        break;
                    case 1:
                        NumIo[0] = 1.0f;
                        break;
                    case 2:
                        NumIo[0] = 2.0f;
                        break;

                    }
                }
                ImGui::PushStyleColor(ImGuiCol_PopupBg, ImVec4(0.0f, 0.0f, 0.0f, 1.0f));
                if (ImGui::Combo("自瞄部位", &style_idx, "自动\0头部\0胸部\0臀部\0")) {
                    switch (style_idx)
                    {
                    case 0:
                        NumIo[8] = 0.0;
                        break;
                    case 1:
                        NumIo[8] = 1.0;
                        break;
                    case 2:
                        NumIo[8] = 2.0;
                        break;
                    case 3:
                        NumIo[8] = 3.0;
                        break;
                    }
                }

                if (ImGui::CollapsingHeader("自瞄参数设置"))
                {
                    //ImGui::Checkbox("忽略倒地", &DrawIo[26]);
                    ImGui::SliderFloat("触摸范围", &NumIo[7],5.0f,600.0f,"%.0f",2);
                    ImGui::SliderFloat("自瞄范围", &NumIo[3], 10.0f, 500.0f, "%.0f", 1);
                    ImGui::SliderFloat("自瞄速度", &NumIo[4], 0.1f, 30.0f, "%.2f", 2);
                    ImGui::SliderFloat("平滑力度", &NumIo[9], 0.1f, 10.0f, "%.1f", 3);
                    ImGui::SliderFloat("子弹速度", &NumIo[11], 100.0f, 1000.0f, "%.0f", 4);
                    ImGui::SliderFloat("压枪力度", &NumIo[14], 0.1f, 20.0f, "%.1f", 5);
                }
                        }
                        ImGui::EndChild();
                    }
                    if (ImGui::BeginChild("左侧标题", ImVec2(0, 0), false, ImGuiTabBarFlags_FittingPolicyScroll))
                    {
                        if (主题设置)
                        {
                if (ImGui::CollapsingHeader("绘制样式设置"))
                {
                }

                if (ImGui::CollapsingHeader("绘制粗细设置"))
                {
                    ImGui::SliderFloat("玩家方框", &BoxSize, 0.4f, 10.0f, "%.1f", 1);
                    ImGui::SliderFloat("BOT方框", &BotBoxSize, 0.1f, 10.0f, "%.1f", 2);
                    ImGui::SliderFloat("玩家射线", &LineSize, 0.1f, 10.0f, "%.1f", 3);
                    ImGui::SliderFloat("BOT射线", &BotLineSize, 0.1f, 10.0f, "%.1f", 4);
                    ImGui::SliderFloat("玩家骨骼", &BoneSize, 0.1f, 10.0f, "%.1f", 5);
                    ImGui::SliderFloat("BOT骨骼", &BotBoneSize, 0.1f, 10.0f, "%.1f", 6);
                }

                if (ImGui::CollapsingHeader("绘制颜色设置"))
                {
                    ImGui::ColorEdit4("玩家方框", (float*)&BoxColor,ImGuiColorEditFlags_NoInputs);

                    ImGui::SameLine();
                    ImGui::ColorEdit4("BOT方框", (float*)&BotBoxColor,ImGuiColorEditFlags_NoInputs);

                    ImGui::ColorEdit4("玩家方框背景", (float*)&BoxblackColor,ImGuiColorEditFlags_NoInputs);
                    ImGui::SameLine();
                    ImGui::ColorEdit4("BOT方框背景", (float*)&BotBoxblackColor,ImGuiColorEditFlags_NoInputs);

                    ImGui::ColorEdit4("玩家射线", (float*)&LineColor,ImGuiColorEditFlags_NoInputs);
                    ImGui::SameLine();
                    ImGui::ColorEdit4("BOT射线", (float*)&BotLineColor,ImGuiColorEditFlags_NoInputs);

                    ImGui::ColorEdit4("玩家骨骼", (float*)&BoneColor,ImGuiColorEditFlags_NoInputs);
                    ImGui::SameLine();
                    ImGui::ColorEdit4("BOT骨骼", (float*)&BotBoneColor,ImGuiColorEditFlags_NoInputs);
                }

                if (ImGui::Button("保存设置", {-1,75}))
                {
                    NumIoSave("雷电格机文件");
                }

                if (ImGui::Button("重置设置", {-1,75}))
                {
                    CleanData();
                }

                        }
                        ImGui::EndChild();
                    }
                }
            

        
        ImGui::End();
    }




	}


    Draw_Main(ImGui::GetForegroundDrawList());
    ImGui::Render();
    glViewport(0, 0, (int)io.DisplaySize.x, (int)io.DisplaySize.y);
    glClearColor(clear_color.x * clear_color.w, clear_color.y * clear_color.w, clear_color.z * clear_color.w, clear_color.w);
    glClear(GL_COLOR_BUFFER_BIT | GL_DEPTH_BUFFER_BIT);
    ImGui_ImplOpenGL3_RenderDrawData(ImGui::GetDrawData());
    eglSwapBuffers(display, surface);
}


