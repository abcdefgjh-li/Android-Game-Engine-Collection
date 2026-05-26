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
	IMGUI_API bool          M_SwitchButton(const char* str_id, bool* v, const ImVec2& size = ImVec2(2.30f, 0.82f));
    IMGUI_API bool          ButtonTextColored(const ImVec4& col, const char* fmt, ...);
    IMGUI_API bool          M_shut(const char* text);
    IMGUI_API void          M_shut(const char* text, bool* close);
    IMGUI_API void          M_shut_G(const char* text, bool* close, const ImVec4& col);


}

#endif //IMGUI_CUSTOMIZE_H
