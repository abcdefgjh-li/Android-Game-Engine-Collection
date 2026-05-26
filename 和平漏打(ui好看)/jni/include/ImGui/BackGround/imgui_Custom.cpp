// 加密频道: https://t.me/A_Protect
// 破解频道: https://t.me/abcdefgjh666
// 加密QQ群: 1101741141
// 开源人: abcdefgjh

#include "imgui_Custom.h"

#include <map>
bool ImGui::My_RadioButton(const char* label, float* v, float v_button)
{
    const bool pressed = RadioButton(label, *v == v_button);
    if (pressed)
        *v = v_button;
    return pressed;
}




ImVec2 ImGui::My_CountTextSize(const ImFont* font, const char* text, float font_size)
{
    ImGuiContext& g = *GImGui;

    const char* text_display_end;
	
    text_display_end = FindRenderedTextEnd(text, 0);

	if (font == NULL)
    	font = g.Font;
    if (font_size == 0.0f)
        font_size = g.FontSize;

    if (text == text_display_end)
        return ImVec2(0.0f, font_size);
        ImVec2 text_size = font->CalcTextSizeA(font_size, FLT_MAX, 0, text, text_display_end, NULL);

    text_size.x = IM_FLOOR(text_size.x + 0.99999f);
    return text_size;
}



void ImGui::My_AddBoldText(ImDrawList *drawList, const ImFont* font, float Size, ImVec2 Pos, ImColor Color, const char *str) {
	drawList->AddText(font, Size, ImVec2(Pos.x + 1, Pos.y), ImGui::ColorConvertFloat4ToU32(ImVec4(0.0f, 0.0f, 0.0f, 1.0f)), str);
	drawList->AddText(font, Size, ImVec2(Pos.x - 0.1, Pos.y), ImGui::ColorConvertFloat4ToU32(ImVec4(0.0f, 0.0f, 0.0f, 1.0f)), str);
	drawList->AddText(font, Size, ImVec2(Pos.x, Pos.y + 1), ImGui::ColorConvertFloat4ToU32(ImVec4(0.0f, 0.0f, 0.0f, 1.0f)), str);
	drawList->AddText(font, Size, ImVec2(Pos.x, Pos.y - 1), ImGui::ColorConvertFloat4ToU32(ImVec4(0.0f, 0.0f, 0.0f, 1.0f)), str);
	drawList->AddText(font, Size, ImVec2(Pos.x, Pos.y), Color, str);
}
