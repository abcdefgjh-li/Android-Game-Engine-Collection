// 加密频道: https://t.me/A_Protect
// 破解频道: https://t.me/abcdefgjh666
// 加密QQ群: 1101741141
// 开源人: abcdefgjh

#include "B_chickec_draw.h"

void Fly_Drawing::Draw_boldtext(float size, float x, float y, ImColor color, ImColor color1, const char* str)
{
    ImGui::GetForegroundDrawList()->AddText(NULL, size, ImVec2(x - 0.1, y - 0.1), color1, str);
    ImGui::GetForegroundDrawList()->AddText(NULL, size, ImVec2(x + 0.1, y + 0.1), color1, str);
    ImGui::GetForegroundDrawList()->AddText(NULL, size, ImVec2(x, y), color, str);
}

void Fly_Drawing::Draw_bold(float size,int x, int y, ImVec4 color, const char* str)
{
    ImGui::GetForegroundDrawList()->AddText(NULL, size,ImVec2(x + 1, y), ImGui::ColorConvertFloat4ToU32(ImVec4(0.0f, 0.0f, 0.0f, 1.0f)), str);
    ImGui::GetForegroundDrawList()->AddText(NULL, size,ImVec2(x - 0.1, y), ImGui::ColorConvertFloat4ToU32(ImVec4(0.0f, 0.0f, 0.0f, 1.0f)), str);
    ImGui::GetForegroundDrawList()->AddText(NULL, size,ImVec2(x, y + 1), ImGui::ColorConvertFloat4ToU32(ImVec4(0.0f, 0.0f, 0.0f, 1.0f)), str);
    ImGui::GetForegroundDrawList()->AddText(NULL, size,ImVec2(x, y - 1), ImGui::ColorConvertFloat4ToU32(ImVec4(0.0f, 0.0f, 0.0f, 1.0f)), str);
    ImGui::GetForegroundDrawList()->AddText(NULL, size,ImVec2(x, y), ImGui::ColorConvertFloat4ToU32(color), str);
}
