// 加密频道: https://t.me/A_Protect
// 破解频道: https://t.me/abcdefgjh666
// 加密QQ群: 1101741141
// 开源人: abcdefgjh

#include "图片调用.h"
#include "物资ID.h"
#include "辅助类.h"
#include <list>
#include <chrono>
#include <vector>
#include <cmath>
#include <algorithm>
#include <imgui.h>
#include <map>

extern 绘制 绘制;

std::map<int, TextureInfo> 手持图片;

static int getLength(const char *str)
{
    int len = 0;
    while (*str)
    {
        if ((*str & 0xC0) != 0x80)
        {
            len++;
        }
        ++str;
    }
    return len;
}

void 绘图::初始化绘图(int X, int Y)
{
    if (Y < X)
    {
        this->PX = X / 2;
        this->PY = Y / 2;
    }
    else
    {
        this->PX = Y / 2;
        this->PY = X / 2;
    }
}

void 绘图::绘制瞄准信息()
{
    static std::unordered_map<int, float> animationProgress;

    for (int i = 0; i < 绘制.被瞄准对象数量; i++)
    {
        if (animationProgress.find(i) == animationProgress.end()) {
            animationProgress[i] = 0.0f;
        } else {
            animationProgress[i] = std::min(animationProgress[i] + 0.05f, 1.0f);
        }

        string 距离显示 = to_string(static_cast<int>(绘制.被瞄信息[i].距离)) + "M";
        ImVec2 textSizeName = ImGui::CalcTextSize(绘制.被瞄信息[i].名字.c_str(), 0, 40);
        ImVec2 textSizeemploy = ImGui::CalcTextSize("使用", 0, 40);
        ImVec2 textSizeWeapon = ImGui::CalcTextSize(绘制.被瞄信息[i].瞄准武器.c_str(), 0, 40);
        ImVec2 textSizeAim = ImGui::CalcTextSize("瞄准您", 0, 40);
        ImVec2 textSizeDistance = ImGui::CalcTextSize(距离显示.c_str(), 0, 40);
        float startY = 150 + (50 * i);
        float spacing = 115.0f;
        textSizeName.x += 12 * static_cast<float>(getLength(绘制.被瞄信息[i].名字.c_str()));
        textSizeWeapon.x += 9.375 * static_cast<float>(getLength(绘制.被瞄信息[i].瞄准武器.c_str()));
        float totalWidth = textSizeName.x + textSizeemploy.x + textSizeWeapon.x + textSizeAim.x + textSizeDistance.x + 4 * spacing;
        float centerX = PX;

        float animFactor = animationProgress[i];
        float currentWidth = totalWidth * animFactor;
        float leftEdge = centerX - currentWidth / 2;
        float rightEdge = centerX + currentWidth / 2;

        float nameEndX = leftEdge + textSizeName.x;
        if (nameEndX > leftEdge) {
            ImGui::GetBackgroundDrawList()->AddText(NULL, 40, ImVec2(leftEdge, startY), ImColor(0, 0, 255, static_cast<int>(255 * animFactor)), 绘制.被瞄信息[i].名字.c_str());
        }

        float useStartX = nameEndX + spacing;
        float useEndX = useStartX + textSizeemploy.x;
        if (useEndX > leftEdge && useStartX < rightEdge) {
            ImGui::GetBackgroundDrawList()->AddText(NULL, 40, ImVec2(std::max(useStartX, leftEdge), startY), ImColor(255, 255, 255, static_cast<int>(255 * animFactor)), "使用");
        }

        float weaponStartX = useEndX + spacing;
        float weaponEndX = weaponStartX + textSizeWeapon.x;
        if (weaponEndX > leftEdge && weaponStartX < rightEdge) {
            ImGui::GetBackgroundDrawList()->AddText(NULL, 40, ImVec2(std::max(weaponStartX, leftEdge), startY), ImColor(255, 0, 0, static_cast<int>(255 * animFactor)), 绘制.被瞄信息[i].瞄准武器.c_str());
        }

        float aimStartX = weaponEndX + spacing;
        float aimEndX = aimStartX + textSizeAim.x;
        if (aimEndX > leftEdge && aimStartX < rightEdge) {
            ImGui::GetBackgroundDrawList()->AddText(NULL, 40, ImVec2(std::max(aimStartX, leftEdge), startY), ImColor(255, 255, 255, static_cast<int>(255 * animFactor)), "瞄准您");
        }

        float distanceStartX = aimEndX + spacing;
        float distanceEndX = distanceStartX + textSizeDistance.x;
        if (distanceEndX > leftEdge && distanceStartX < rightEdge) {
            ImGui::GetBackgroundDrawList()->AddText(NULL, 40, ImVec2(std::max(distanceStartX, leftEdge), startY), ImColor(255, 255, 0, static_cast<int>(255 * animFactor)), 距离显示.c_str());
        }
    }

    for (auto it = animationProgress.begin(); it != animationProgress.end(); ) {
        if (it->first >= 绘制.被瞄准对象数量) {
            it = animationProgress.erase(it);
        } else {
            ++it;
        }
    }
}

void 绘图::RenderRadarScan(ImDrawList *draw_list, ImVec2 center, float radius, int numSegments, float &rotationAngle, float lineLength)
{
    ImVec2 outerCirclePos = ImVec2(center.x + radius * cos(rotationAngle), center.y + radius * sin(rotationAngle));
    draw_list->AddCircleFilled(center, radius, IM_COL32(0, 0, 0, 51), numSegments);
    draw_list->AddCircle(center, radius * 0.75f, IM_COL32_WHITE, numSegments);
    draw_list->AddCircle(center, radius * 0.5f, IM_COL32_WHITE, numSegments);
    draw_list->AddCircle(center, radius, IM_COL32_WHITE, numSegments);
    draw_list->AddLine(ImVec2(center.x - lineLength, center.y), ImVec2(center.x + lineLength, center.y), IM_COL32_WHITE);
    draw_list->AddLine(ImVec2(center.x, center.y - lineLength), ImVec2(center.x, center.y + lineLength), IM_COL32_WHITE);
    float lineAngle1 = 0.25f * 3.141592653589793238;
    float lineAngle2 = -0.25f * 3.141592653589793238;
    ImVec2 line1Start(center.x + lineLength * cos(lineAngle1), center.y + lineLength * sin(lineAngle1));
    ImVec2 line1End(center.x - lineLength * cos(lineAngle1), center.y - lineLength * sin(lineAngle1));
    ImVec2 line2Start(center.x + lineLength * cos(lineAngle2), center.y + lineLength * sin(lineAngle2));
    ImVec2 line2End(center.x - lineLength * cos(lineAngle2), center.y - lineLength * sin(lineAngle2));
    draw_list->AddLine(line1Start, line1End, IM_COL32_WHITE);
    draw_list->AddLine(line2Start, line2End, IM_COL32_WHITE);
    draw_list->AddLine(center, outerCirclePos, IM_COL32_WHITE);
    float newRotationAngle = rotationAngle + 0.02f;
    float rotationAngle2 = rotationAngle;
    outerCirclePos = ImVec2(center.x + radius * cos(newRotationAngle), center.y + radius * sin(newRotationAngle));
    draw_list->AddLine(center, outerCirclePos, IM_COL32_WHITE);
    newRotationAngle = rotationAngle + 0.02f;
    outerCirclePos = ImVec2(center.x + radius * cos(newRotationAngle), center.y + radius * sin(newRotationAngle));
    draw_list->AddLine(center, outerCirclePos, IM_COL32_WHITE);
    ImU32 shadowColor = IM_COL32(220, 212, 202, 255);
    for (float alpha = 1.0f; alpha >= 0.0f; alpha -= 0.003f)
    {
        shadowColor = IM_COL32(220, 212, 202, static_cast<int>(128 * alpha));
        outerCirclePos = ImVec2(center.x + radius * cos(rotationAngle2), center.y + radius * sin(rotationAngle2));
        draw_list->AddLine(center, outerCirclePos, shadowColor);
        rotationAngle2 -= 0.02f;
    }
    rotationAngle = newRotationAngle;
}

void 绘图::初始化坐标(D4DVector &屏幕坐标, 骨骼数据 &骨骼)
{
    left = 骨骼.Head.X - 屏幕坐标.Z / 2;
    right = 骨骼.Head.X + 屏幕坐标.Z / 2;
    top = 骨骼.Pelvis.Y - ((骨骼.Head.X != 0) ? (骨骼.Pelvis.Y - 骨骼.Head.Y) : (骨骼.Pelvis.Y - 骨骼.Chest.Y)) - 屏幕坐标.Z / 5;
    bottom = (骨骼.Left_Ankle.Y < 骨骼.Right_Ankle.Y) ? (骨骼.Right_Ankle.Y + 屏幕坐标.Z / 10) : (骨骼.Left_Ankle.Y + 屏幕坐标.Z / 10);
    MIDDLE = 屏幕坐标.X + 屏幕坐标.Z / 2;
    BOTTOM = 屏幕坐标.Y + 屏幕坐标.Z;
    TOP = 屏幕坐标.Y - 屏幕坐标.Z;
    屏幕坐标.X += 屏幕坐标.Z / 2;
}

void 绘图::绘制方框(bool isboot)
{
    float 缩放比例 = 0.2f;
    float 方块边长比例 = 0.8f;
    float 方块长度 = (right - left) * 方块边长比例 * 缩放比例;

    int colorIndex = 绘制.对象信息.敌人信息.isboot ? 0 : 1;
    ImColor 方框color = 绘制.Colorset[colorIndex].方框颜色;

    ImGui::GetForegroundDrawList()->AddLine({left, top}, {left + 方块长度, top}, 方框color, 绘制.按钮.方框粗细);
    ImGui::GetForegroundDrawList()->AddLine({right, top}, {right - 方块长度, top}, 方框color, 绘制.按钮.方框粗细);
    ImGui::GetForegroundDrawList()->AddLine({left, bottom}, {left + 方块长度, bottom}, 方框color, 绘制.按钮.方框粗细);
    ImGui::GetForegroundDrawList()->AddLine({right, bottom}, {right - 方块长度, bottom}, 方框color, 绘制.按钮.方框粗细);
    ImGui::GetForegroundDrawList()->AddLine({left, top}, {left, top + 方块长度}, 方框color, 绘制.按钮.方框粗细);
    ImGui::GetForegroundDrawList()->AddLine({right, top}, {right, top + 方块长度}, 方框color, 绘制.按钮.方框粗细);
    ImGui::GetForegroundDrawList()->AddLine({left, bottom}, {left, bottom - 方块长度}, 方框color, 绘制.按钮.方框粗细);
    ImGui::GetForegroundDrawList()->AddLine({right, bottom}, {right, bottom - 方块长度}, 方框color, 绘制.按钮.方框粗细);
}
void 绘图::绘制漏手(bool isboot)
{
    ImColor color = 绘制.Colorset[绘制.对象信息.敌人信息.isboot ? 0 : 1].方框颜色;

    ImVec2 center = {(left + right) / 2, (top + bottom) / 2};
    float radius = 绘制.按钮.圆点大小;

    ImGui::GetForegroundDrawList()->AddCircleFilled(center, radius, color);
}

void 绘图::绘制人数(int 人机, int 真人)
{
    if (真人 == 0 and 人机 == 0)
    {
        绘制加粗文本(44, PX - 48, 85, ImColor(50, 0, 150), ImColor(50, 0, 150), "安全");
        return;
    }
    char content[32];
    float 真人占位, 人机占位;
    if (真人 > 9)
    {
        真人占位 = 93.5 + 35;
    }
    else
    {
        真人占位 = 79.5 + 35;
    }
    snprintf(content, sizeof(content), "P：%d", 真人);
    绘制加粗文本(40, PX - 真人占位, 85, ImColor(255, 0, 0), ImColor(255, 0, 0), content);

    if (人机 > 9)
    {
        人机占位 = 45 - 22;
    }
    else
    {
        人机占位 = 55 - 22;
    }
    snprintf(content, sizeof(content), "B：%d", 人机);
    绘制加粗文本(40, PX + 人机占位, 85, ImColor(255, 255, 255), ImColor(255, 255, 255), content);
}

void 绘图::绘制距离(int 距离)
{
    string 距离文本 = to_string((int)距离) + " 米";
    auto Size = ImGui::CalcTextSize(距离文本.c_str(), 0, 15);
    绘制加粗文本(15, MIDDLE - (Size.x / 2), bottom, 颜色.白色, 颜色.白色, 距离文本.c_str());
}

void 绘图::绘制射线(骨骼数据 &骨骼)
{
    ImGui::GetForegroundDrawList()->AddLine({PX, 0}, {骨骼.Head.X, top - 65}, 绘制.Colorset[绘制.对象信息.敌人信息.isboot ? 0 : 1].射线颜色, 绘制.按钮.射线粗细);
}

void 绘图::绘制血量(float 最大血量, float 当前血量, float 敌人距离)
{
    float 血量 = 当前血量 / 最大血量 * 100;
    if (绘制.按钮.血条样式 == 0)
    {
        auto *drawList = ImGui::GetForegroundDrawList();
        const float 基础宽度 = 125.0f;
        float 宽度缩放 = std::clamp(1.0f - (敌人距离 / 300.0f), 0.3f, 1.0f);
        float healthBarWidth = 基础宽度 * 宽度缩放;
        const float heightReduction = 12.0f;
        const float yOffset = 13.0f;
        const float healthBarHeight = 5.0f;
        float healthBarLeft = MIDDLE - healthBarWidth / 2;
        
        const float 圆角值 = 50.0f;
        float healthPercentage = std::clamp(当前血量 / 最大血量, 0.0f, 1.0f);
        
        ImVec2 背景左上 = ImVec2(healthBarLeft, top - 30 + yOffset);
        ImVec2 背景右下 = ImVec2(healthBarLeft + healthBarWidth, top - 30 + yOffset + healthBarHeight);
        drawList->AddRectFilled(背景左上, 背景右下, ImColor(0, 0, 0, 200), 圆角值);
        
        if (healthPercentage > 0) {
            ImVec2 血量左上 = 背景左上;
            ImVec2 血量右下 = ImVec2(healthBarLeft + (healthBarWidth * healthPercentage), 背景右下.y);
            drawList->AddRectFilled(血量左上, 血量右下, 绘制.Colorset[1].血量颜色, 圆角值);
        }
    }
    else if (绘制.按钮.血条样式 == 1)
    {
        std::string duo = std::to_string(static_cast<int>(血量));
        auto textSize = ImGui::CalcTextSize(duo.c_str());
        ImVec2 circleCenter = {MIDDLE, top - 75 - 20};
        float radius = 20.0f;
        ImGui::GetForegroundDrawList()->AddCircle(circleCenter, radius, ImColor(100, 100, 100, 210), 0, 3.0f);
        float healthRatio = 血量 / 100.0f;
        if (healthRatio > 1.0f) healthRatio = 1.0f;
        if (healthRatio < 0.0f) healthRatio = 0.0f;
        float start_angle = -IM_PI / 2.0f;
        float end_angle = start_angle + 2.0f * IM_PI * healthRatio;
        ImGui::GetForegroundDrawList()->PathArcTo(circleCenter, radius - 2.0f, start_angle, end_angle, 32);
        ImGui::GetForegroundDrawList()->PathStroke(绘制.Colorset[1].血量颜色, false, 4.0f);
        ImVec2 textPos = {circleCenter.x - (textSize.x * 0.5f), circleCenter.y - (textSize.y * 0.5f)};
        ImGui::GetForegroundDrawList()->AddText(nullptr, 20, textPos, ImColor(255, 255, 255), duo.c_str());
    }
}

void 绘图::绘制手持(int 手持, int 状态)
{
    手持 = heldconversion(手持);
    if (手持图片.find(手持) != 手持图片.end())
    {
        if (绘制.按钮.血条样式 == 1)
        {
            ImGui::GetForegroundDrawList()->AddImage(手持图片[手持].textureId, ImVec2(MIDDLE - 75 * 0.7f, top - 155 * 0.7f - 35), ImVec2(MIDDLE + 75 * 0.7f, top - 120 * 0.7f - 35), ImVec2(0, 0), ImVec2(1, 1), ImColor(ImVec4(1.0f, 1.0f, 1.0f, 1.0f)));
        } else {
            ImGui::GetForegroundDrawList()->AddImage(手持图片[手持].textureId, ImVec2(MIDDLE - 75 * 0.7f, top - 155 * 0.7f), ImVec2(MIDDLE + 75 * 0.7f, top - 120 * 0.7f), ImVec2(0, 0), ImVec2(1, 1), ImColor(ImVec4(1.0f, 1.0f, 1.0f, 1.0f)));
        }
    }
}

void 绘图::绘制骨骼(骨骼数据 &骨骼, D4DVector &屏幕坐标, bool LineOfSightToTab[15], int 距离, int Bonecount)
{
    if (距离 <= (int)绘制.骨骼距离限制)
    {
        auto &颜色 = 绘制.Colorset[绘制.对象信息.敌人信息.isboot ? 0 : 1].骨骼颜色;
        ImColor 默认颜色 = 绘制.Colorset[绘制.对象信息.敌人信息.isboot ? 0 : 1].骨骼颜色;
        ImColor 可见颜色 = ImColor(0, 255, 0, 100);

        auto *背景绘制 = ImGui::GetBackgroundDrawList();
        auto *前景绘制 = ImGui::GetForegroundDrawList();

        背景绘制->AddCircle(ImVec2(骨骼.Head.X, 骨骼.Head.Y), 屏幕坐标.W / 16, LineOfSightToTab[0] ? 可见颜色 : 默认颜色, 0, 绘制.按钮.骨骼粗细);

        auto 绘制线段 = [&](int 起点idx, D2DVector &点1, D2DVector &点2)
        {
            float dx = 点2.X - 点1.X;
            float dy = 点2.Y - 点1.Y;
            if ((dx * dx + dy * dy) < 10000)
            {
                ImColor color = LineOfSightToTab[起点idx] ? 可见颜色 : 默认颜色;
                前景绘制->AddLine(ImVec2(点1.X, 点1.Y), ImVec2(点2.X, 点2.Y), color, 绘制.按钮.骨骼粗细);
            }
        };

        绘制线段(1, 骨骼.Chest, 骨骼.Pelvis);
        绘制线段(1, 骨骼.Chest, 骨骼.Left_Shoulder);
        绘制线段(3, 骨骼.Left_Shoulder, 骨骼.Left_Elbow);
        绘制线段(5, 骨骼.Left_Elbow, 骨骼.Left_Wrist);
        绘制线段(1, 骨骼.Chest, 骨骼.Right_Shoulder);
        绘制线段(4, 骨骼.Right_Shoulder, 骨骼.Right_Elbow);
        绘制线段(6, 骨骼.Right_Elbow, 骨骼.Right_Wrist);
        绘制线段(2, 骨骼.Pelvis, 骨骼.Left_Thigh);
        绘制线段(9, 骨骼.Left_Thigh, 骨骼.Left_Knee);
        绘制线段(11, 骨骼.Left_Knee, 骨骼.Left_Ankle);
        绘制线段(2, 骨骼.Pelvis, 骨骼.Right_Thigh);
        绘制线段(10, 骨骼.Right_Thigh, 骨骼.Right_Knee);
        绘制线段(12, 骨骼.Right_Knee, 骨骼.Right_Ankle);
    }
}

void 绘图::绘制自瞄触摸范围(float 触摸范围, float 触摸范围X, float 触摸范围Y)
{
    auto textSize = ImGui::CalcTextSize("触摸位置,长按拖动", 0, 30);
    ImGui::GetForegroundDrawList()->AddRectFilled({触摸范围X - 触摸范围 / 2, PY * 2 - 触摸范围Y + 触摸范围 / 2}, {触摸范围X + 触摸范围 / 2, PY * 2 - 触摸范围Y - 触摸范围 / 2}, ImColor(255, 0, 0, 120));
    ImGui::GetForegroundDrawList()->AddText(NULL, 30, {触摸范围X - (textSize.x / 2), PY * 2 - 触摸范围Y}, ImColor(255, 255, 255), "触摸位置,长按拖动");
}

void 绘图::绘制连点触摸圆点(float 连点X, float 连点Y, float 连点次数, float 连点间隔)
{
    const float 圆点半径 = 绘制.念宝.连点范围; 
    const char* 提示文字 = "连点位置";
    auto textSize = ImGui::CalcTextSize(提示文字);
    ImGui::GetForegroundDrawList()->AddCircleFilled({连点X, 连点Y}, 圆点半径, ImColor(0, 0, 255, 120), 38);
    ImGui::GetForegroundDrawList()->AddText(NULL, 30, {连点X - (textSize.x / 2), 连点Y + 圆点半径 + 5}, ImColor(255, 255, 255), 提示文字);
}

void 绘图::绘制字体描边(float size, int x, int y, ImVec4 color, const char *str)
{
    ImGui::GetBackgroundDrawList()->AddText(nullptr, size, ImVec2(x + 1, y), ImGui::ColorConvertFloat4ToU32(ImVec4(0.0f, 0.0f, 0.0f, 1.0f)), str);
    ImGui::GetBackgroundDrawList()->AddText(nullptr, size, ImVec2(x - 0.1, y), ImGui::ColorConvertFloat4ToU32(ImVec4(0.0f, 0.0f, 0.0f, 1.0f)), str);
    ImGui::GetBackgroundDrawList()->AddText(nullptr, size, ImVec2(x, y + 1), ImGui::ColorConvertFloat4ToU32(ImVec4(0.0f, 0.0f, 0.0f, 1.0f)), str);
    ImGui::GetBackgroundDrawList()->AddText(nullptr, size, ImVec2(x, y - 1), ImGui::ColorConvertFloat4ToU32(ImVec4(0.0f, 0.0f, 0.0f, 1.0f)), str);
    ImGui::GetBackgroundDrawList()->AddText(nullptr, size, ImVec2(x, y), ImGui::ColorConvertFloat4ToU32(color), str);
}

void 绘图::绘制加粗文本(float size, float x, float y, ImColor color, ImColor color1, const char *str)
{
    ImGui::GetBackgroundDrawList()->AddText(nullptr, size, ImVec2(x - 0.1, y - 0.1), color1, str);
    ImGui::GetBackgroundDrawList()->AddText(nullptr, size, ImVec2(x + 0.1, y + 0.1), color1, str);
    ImGui::GetBackgroundDrawList()->AddText(nullptr, size, ImVec2(x, y), color, str);
}

bool 绘图::WorldTurnScreen(VecTor2 &Screen, VecTor3 World, float Matrix[])
{
    float Camera = Matrix[3] * World.x + Matrix[7] * World.y + Matrix[11] * World.z + Matrix[15];
    if (Camera < 0.03)
    {
        return false;
    }
    Screen.x = PX + (Matrix[0] * World.x + Matrix[4] * World.y + Matrix[8] * World.z + Matrix[12]) / Camera * PX;
    Screen.y = PY - (Matrix[1] * World.x + Matrix[5] * World.y + Matrix[9] * World.z + Matrix[13]) / Camera * PY;
    return true;
}

void 绘图::ExplosionRange(D3DVector Obj, ImColor color, float Range, float thickn, float Matrix[])
{
    VecTor2 centerScreen;
    WorldTurnScreen(centerScreen, VecTor3(Obj.X, Obj.Y, Obj.Z), Matrix);

    const int 阿念の贝赛尔曲线 = 36;
    VecTor3 worldPoints[阿念の贝赛尔曲线];
    VecTor2 screenPoints[阿念の贝赛尔曲线];

    for (int i = 0; i < 阿念の贝赛尔曲线; i++)
    {
        float angle = (float)i / 阿念の贝赛尔曲线 * 2.0f * 3.1415926f; // 0~2π
        worldPoints[i] = VecTor3(Obj.X + Range * cosf(angle), Obj.Y + Range * sinf(angle), Obj.Z);
        WorldTurnScreen(screenPoints[i], worldPoints[i], Matrix);
    }

    for (int i = 0; i < 阿念の贝赛尔曲线; i++)
    {
        int next_i = (i + 1) % 阿念の贝赛尔曲线;
        ImVec2 p0 = { screenPoints[i].x, screenPoints[i].y };
        ImVec2 p1 = { 
            screenPoints[i].x + (screenPoints[next_i].x - screenPoints[i].x) * 0.4f, 
            screenPoints[i].y + (screenPoints[next_i].y - screenPoints[i].y) * 0.4f 
        };
        ImVec2 p2 = { 
            screenPoints[next_i].x - (screenPoints[next_i].x - screenPoints[i].x) * 0.4f, 
            screenPoints[next_i].y - (screenPoints[next_i].y - screenPoints[i].y) * 0.4f 
        };
        ImVec2 p3 = { screenPoints[next_i].x, screenPoints[next_i].y };

        ImGui::GetForegroundDrawList()->AddBezierCubic(p0, p1, p2, p3, color, thickn);
    }
}

std::map<绘图::VecTor3, 绘图::GrenadeTrajectory> 绘图::grenadeTrajectories;
const float 绘图::ANIMATION_SPEED = 0.8f;
const float 绘图::TRAJECTORY_LIFETIME = 5.0f;

void 绘图::UpdateTrajectories(float deltaTime) {
    // 更新所有轨迹的生命周期和动画
    for (auto it = grenadeTrajectories.begin(); it != grenadeTrajectories.end(); ) {
        it->second.lifetime += deltaTime;
        it->second.animationProgress += ANIMATION_SPEED * deltaTime;
        
        if (it->second.animationProgress > 1.0f) {
            it->second.animationProgress = 0.0f;
        }
        
        // 移除过期的轨迹
        if (it->second.lifetime > TRAJECTORY_LIFETIME) {
            it = grenadeTrajectories.erase(it);
        } else {
            ++it;
        }
    }
}

void 绘图::Parabola(VecTor3 obj, float Matrix[]) {
    // 为每个投掷物创建独立的轨迹
    GrenadeTrajectory& trajectory = grenadeTrajectories[obj];
    
    // 添加新点（避免重复添加相同位置的点）
    if (trajectory.path.empty() || !(trajectory.path.back() == obj)) {
        trajectory.path.push_back(obj);
        if (trajectory.path.size() > MAX_PATH_POINTS) {
            trajectory.path.erase(trajectory.path.begin());
        }
    }
    
    trajectory.lifetime = 0.0f; // 重置生命周期
    
    // 转换到屏幕坐标
    std::vector<VecTor2> screenPath;
    for (const VecTor3& pos : trajectory.path) {
        float w = Matrix[3] * pos.x + Matrix[7] * pos.y + Matrix[11] * pos.z + Matrix[15];
        if (w > 0.1f) {
            VecTor2 screenPos;
            screenPos.x = PX + (Matrix[0] * pos.x + Matrix[4] * pos.y + Matrix[8] * pos.z + Matrix[12]) / w * PX;
            screenPos.y = PY - (Matrix[1] * pos.x + Matrix[5] * pos.y + Matrix[9] * pos.z + Matrix[13]) / w * PY;
            screenPath.push_back(screenPos);
        }
    }
    
    // 绘制简约iOS风格的轨迹
    if (screenPath.size() > 1) {
        float pulse = 0.5f + 0.5f * sin(trajectory.animationProgress * 3.14159f * 2.0f);
        
        // 绘制平滑轨迹
        DrawSmoothTrail(screenPath, trajectory.animationProgress);
        
        // 绘制头部效果（简约风格）
        DrawHeadEffect(screenPath.back(), pulse);
    }
}

ImColor 绘图::GetGrenadeColor(float progress) {
    // iOS简约风格：淡蓝色到白色的渐变
    float alpha = 0.8f - progress * 0.4f; // 尾部逐渐变透明
    
    if (progress < 0.3f) {
        // 头部：明亮的淡蓝色
        return ImColor(0.6f, 0.8f, 1.0f, alpha);
    } else {
        // 尾部：更淡的蓝色
        return ImColor(0.4f, 0.6f, 0.8f, alpha * 0.7f);
    }
}

void 绘图::DrawSmoothTrail(const std::vector<VecTor2>& screenPath, float animationProgress) {
    // iOS简约风格：细而平滑的线条
    for (size_t i = 0; i < screenPath.size() - 1; ++i) {
        float progress = i / (float)(screenPath.size() - 1);
        ImColor segmentColor = GetGrenadeColor(progress);
        
        // 绘制细线（1.5像素宽度）
        ImGui::GetForegroundDrawList()->AddLine(
            {screenPath[i].x, screenPath[i].y},
            {screenPath[i+1].x, screenPath[i+1].y},
            segmentColor,
            1.5f
        );
        
        // 添加微妙的发光效果（iOS风格）
        if (i % 3 == 0) {
            ImColor glowColor = segmentColor;
            glowColor.Value.w *= 0.3f; // 更透明
            
            ImGui::GetForegroundDrawList()->AddCircle(
                {screenPath[i].x, screenPath[i].y},
                2.0f,
                glowColor,
                1.0f,
                6
            );
        }
    }
}

void 绘图::DrawHeadEffect(VecTor2 position, float pulse) {
    // iOS简约风格：小而精致的头部效果
    
    // 中心白点
    ImGui::GetForegroundDrawList()->AddCircleFilled(
        {position.x, position.y},
        2.0f + 1.0f * pulse,
        ImColor(1.0f, 1.0f, 1.0f, 0.9f),
        8
    );
    
    // 微妙的脉动光环
    ImGui::GetForegroundDrawList()->AddCircle(
        {position.x, position.y},
        4.0f + 2.0f * pulse,
        ImColor(0.7f, 0.8f, 1.0f, 0.4f - 0.2f * pulse),
        1.0f,
        12
    );
    
    // 简约的指向箭头
    ImGui::GetForegroundDrawList()->AddCircle(
        {position.x, position.y},
        6.0f + 1.0f * pulse,
        ImColor(0.5f, 0.7f, 0.9f, 0.2f),
        0.5f,
        8
    );
}