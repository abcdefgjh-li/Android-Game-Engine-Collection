#pragma once
// 加密频道: https://t.me/A_Protect
// 破解频道: https://t.me/abcdefgjh666
// 加密QQ群: 1101741141
// 开源人: abcdefgjh


//由Tomatosauce移植
//由Tomatosauce移植
//由Tomatosauce移植

#include "imgui.h"
#define IMGUI_DEFINE_MATH_OPERATORS
#include "imgui_internal.h"

#include "imgui_tricks.hpp"

inline int tab = 2;
inline int subtab = 0;
inline float content_anim = 0.f;

namespace custom {
    bool tab( const char* icon, const char* label, bool selected );
    bool subtab( const char* label, bool selected );
    void begin_child( const char* name, ImVec2 size );
    void begin_child2( const char* name, ImVec2 size );
    void end_child( );
    bool collapse_button( bool collapsed );
    void ImRotateStart( );
    ImVec2 ImRotationCenter( );
    void ImRotateEnd( float rad, ImVec2 center = ImRotationCenter( ) );
}

//由Tomatosauce移植
//由Tomatosauce移植
//由Tomatosauce移植
