// 加密频道: https://t.me/A_Protect
// 破解频道: https://t.me/abcdefgjh666
// 加密QQ群: 1101741141
// 开源人: abcdefgjh

#include "Item.h"

void DrawCircleFilled(int x, int y, int radius, ImVec4 color, int segments) {
    ImGui::GetOverlayDrawList()->AddCircleFilled(ImVec2(x, y), radius,
                                                 ImGui::ColorConvertFloat4ToU32(color), segments);
}

void DrawLine(int x1, int y1, int x2, int y2, ImVec4 color, int size) {
    ImGui::GetOverlayDrawList()->AddLine(ImVec2(x1, y1), ImVec2(x2, y2),
                                         ImGui::ColorConvertFloat4ToU32(color), size);
}

void DrawRect(int x, int y, int w, int h, ImVec4 color,
              int size) {  //rounding 方框边缘曲率  //rounding_corners_flags 方框边缘弯曲类型  1.ImDrawCornerFlags_All 2.ImDrawCornerFlags_Top 3. ImDrawCornerFlags_Bot 4. ImDrawCornerFlags_Left 5. ImDrawCornerFlags_Right
    ImGui::GetOverlayDrawList()->AddRect(ImVec2(x, y), ImVec2(x + w, y + h),
                                         ImGui::ColorConvertFloat4ToU32(color), 0, 0, size);
}

void DrawRectFilled(int x, int y, int w, int h, ImVec4 color) {
    ImGui::GetOverlayDrawList()->AddRectFilled(ImVec2(x, y), ImVec2(x + w, y + h),
                                               ImGui::ColorConvertFloat4ToU32(color), 0, 0);
}
float lerp(float a, float b, float t) {
    return a + (b - a) * t;
}
void DrawGradientRect(int x, int y, int w, int h, ImVec4 startColor, ImVec4 endColor) {
    ImDrawList* drawList = ImGui::GetOverlayDrawList();
    ImU32 startColorU32 = ImGui::ColorConvertFloat4ToU32(startColor);
    ImU32 endColorU32 = ImGui::ColorConvertFloat4ToU32(endColor);

    int halfWidth = w / 2;
    int leftWidth = halfWidth;
    int rightWidth = w - halfWidth;

    // Draw left half of the gradient
    for (int i = 0; i < leftWidth; i++) {
        float t = (float)i / (float)leftWidth;
        ImVec4 color = ImVec4(lerp(startColor.x, endColor.x, t), 
                              lerp(startColor.y, endColor.y, t),
                              lerp(startColor.z, endColor.z, t),
                              lerp(startColor.w, endColor.w, t));
        drawList->AddLine(ImVec2(x + i, y), ImVec2(x + i, y + h), ImGui::ColorConvertFloat4ToU32(color));
    }

    // Draw right half of the gradient
    for (int i = 0; i < rightWidth; i++) {
        float t = (float)i / (float)rightWidth;
        ImVec4 color = ImVec4(lerp(endColor.x, startColor.x, t), 
                              lerp(endColor.y, startColor.y, t),
                              lerp(endColor.z, startColor.z, t),
                              lerp(endColor.w, startColor.w, t));
        drawList->AddLine(ImVec2(x + halfWidth + i, y), ImVec2(x + halfWidth + i, y + h), ImGui::ColorConvertFloat4ToU32(color));
    }
}
void DrawCircle(int x, int y, float radius, ImVec4 color, int segments, int thickness) {
    ImGui::GetOverlayDrawList()->AddCircle(ImVec2(x, y), radius,
                                           ImGui::ColorConvertFloat4ToU32(color), segments,
                                           thickness);
}

void DrawStrokeText(int x, int y, ImVec4 color, const char* str, float size) {
    ImDrawList* draw_list = ImGui::GetOverlayDrawList();
    if (stroke) {
        // Draw the text with a stroke effect and anti-aliasing
        draw_list->AddText(ImGui::GetFont(), ImGui::GetFontSize() / 96.0f * size, ImVec2(x + 1, y), ImGui::GetColorU32(ImVec4(0.0f, 0.0f, 0.0f, 160 / 255.0f)), str);
        draw_list->AddText(ImGui::GetFont(), ImGui::GetFontSize() / 96.0f * size, ImVec2(x - 0.1, y), ImGui::GetColorU32(ImVec4(0.0f, 0.0f, 0.0f, 160 / 255.0f)), str);
		draw_list->AddText(ImGui::GetFont(), ImGui::GetFontSize() / 96.0f * size, ImVec2(x, y + 1), ImGui::GetColorU32(ImVec4(0.0f, 0.0f, 0.0f, 160 / 255.0f)), str);
        draw_list->AddText(ImGui::GetFont(), ImGui::GetFontSize() / 96.0f * size, ImVec2(x, y - 1), ImGui::GetColorU32(ImVec4(0.0f, 0.0f, 0.0f, 160 / 255.0f)), str);
    }

    // Draw the main text in the specified color with anti-aliasing
    draw_list->AddText(ImGui::GetFont(), ImGui::GetFontSize() / 96.0f * size, ImVec2(x, y), ImGui::GetColorU32(color), str);
}




void DrawTriangleFilled(int x1, int y1, int x2, int y2, int x3, int y3, ImVec4 Color, int T) {
    ImGui::GetOverlayDrawList()->AddTriangleFilled(ImVec2(x1, y1), ImVec2(x2, y2), ImVec2(x3, y3),
                                                   ImGui::ColorConvertFloat4ToU32(Color));
}

void DrawTriangle(int x1, int y1, int x2, int y2, int x3, int y3, ImVec4 Color, int T) {
    ImGui::GetOverlayDrawList()->AddTriangleFilled(ImVec2(x1, y1), ImVec2(x2, y2), ImVec2(x3, y3),
                                                   ImGui::ColorConvertFloat4ToU32(Color));
}

void ImGui_NewTriangleFilled(int x, int y, ImVec4 color, int size, int px) {
    x = x - px / 2;
    y = y - px / 2;
    DrawTriangle(x, y, y + px / 2, y + px, x + px, y, color, size);
}

void DrawImage(int x, int y, int w, int h, ImTextureID Texture) {
    ImGui::GetOverlayDrawList()->AddImage(Texture, ImVec2(x, y), ImVec2(x + w, y + h));
}
void DrawImages(int width, int height, ImTextureID Texture) {
    ImVec2 pos = ImGui::GetCursorScreenPos();
    ImGui::GetWindowDrawList()->AddImage(Texture, pos, ImVec2(pos.x + (float)width, pos.y + (float)height));
    ImGui::Dummy(ImVec2((float)width, (float)height));
}
