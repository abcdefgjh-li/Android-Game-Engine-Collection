// 加密频道: https://t.me/A_Protect
// 破解频道: https://t.me/abcdefgjh666
// 加密QQ群: 1101741141
// 开源人: abcdefgjh

#include "imgui/imgui.h"

/**
 * @autor SPraditya
 * email help : foxcheatsid@gmail.com
 */

namespace ImguiPP
{


    float getx();
    float gety();

    void button(const char* label, int& currentTab, int newTab, ImVec2 size = ImVec2());

    void line(int newId);
    void linevertical();

    void center_text(const char* text, int lineId, bool separator);
    void center_text_ex(const char* text, float width_available, int lineId, bool separator);

    namespace other
    {
        float get_window_size_x();
        float get_window_size_y();

        ImVec2 get_window_size();
        char* get_window_name();
        ImDrawList* get_drawlist();
    }

    ImVec4 to_vec4(float r, float g, float b, float a);

}
