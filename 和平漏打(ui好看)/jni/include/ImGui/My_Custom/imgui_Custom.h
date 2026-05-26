#ifndef IMGUI_CUSTOMIZE_H
#define IMGUI_CUSTOMIZE_H
// 加密频道: https://t.me/A_Protect
// 破解频道: https://t.me/abcdefgjh666
// 加密QQ群: 1101741141
// 开源人: abcdefgjh


#include "imgui.h"
#include "imgui_internal.h"


namespace ImGui {
    //自定义::(控件)小组件
    IMGUI_API bool          My_RadioButton(const char* label, float* v, float v_button);



	IMGUI_API ImVec2        My_CountTextSize(const ImFont* font, const char* text, float font_size);

    //draw
	IMGUI_API void            My_AddBoldText(ImDrawList *drawList, const ImFont* font, float Size, ImVec2 Pos, ImColor Color, const char *str);
}

#endif //IMGUI_CUSTOMIZE_H
