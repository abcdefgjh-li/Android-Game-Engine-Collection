#define IMGUI_DEFINE_MATH_OPERATORS
// 加密频道: https://t.me/A_Protect
// 破解频道: https://t.me/abcdefgjh666
// 加密QQ群: 1101741141
// 开源人: abcdefgjh


#include "font.h"
#include "texture.h"
#include <vector>
#include <string>


bool info_bar = true;

const char* cheat_name = "RAGNAREK";
const char* game_status = "PUBG MOBILE: 3.2";
const char* developer = "NAR ENGINE";
const char* role = "Sr.DEV";
const char* fps = "210fps";
const char* ping = "45ms";
const char* world_time = "12:20am";

static int notify_select = 0;
const char* notify_items[2]{ "Circle", "Line" };

namespace texture
{
//  TextureInfo esp_preview;
}

namespace esp_preview
{
    bool money = true;
    bool nickname = true;
    bool weapon = true;
    bool zoom = true;
    bool name = true;
    bool c4 = true;
    bool HP_line = true;
    bool hit = true;
    bool box = true;
    bool bomb = true;

    static float box_color[4] = { 37 / 255.f, 37 / 255.f, 47 / 255.f, 1.f };
    static float nick_color[4] = { 255 / 255.f, 255 / 255.f, 255 / 255.f, 1.f };
    static float money_color[4] = { 255 / 255.f, 255 / 255.f, 255 / 255.f, 1.f };
    static float zoom_color[4] = { 255 / 255.f, 255 / 255.f, 255 / 255.f, 1.f };
    static float c4_color[4] = { 255 / 255.f, 255 / 255.f, 255 / 255.f, 1.f };
    static float bomb_color[4] = { 255 / 255.f, 255 / 255.f, 255 / 255.f, 1.f };
    static float hp_color[4] = { 255 / 255.f, 255 / 255.f, 255 / 255.f, 1.f };
    static float hp_line_color[4] = { 112 / 255.f, 109 / 255.f, 214 / 255.f, 1.f };
    static float weapon_color[4] = { 255 / 255.f, 255 / 255.f, 255 / 255.f, 1.f };
    static float hit_color[4] = { 255 / 255.f, 255 / 255.f, 255 / 255.f, 1.f };
    static float weapon_name[4] = { 255 / 255.f, 255 / 255.f, 255 / 255.f, 1.f };
    int hp = 85;
}

int page = 0;

static float tab_alpha = 0.f; /* */ static float tab_add; /* */ static int active_tab = 0;
bool enable_preview = true;
