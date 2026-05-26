#ifndef META_SPACE_IMGUI_IMAGE_H
#define META_SPACE_IMGUI_IMAGE_H
// 加密频道: https://t.me/A_Protect
// 破解频道: https://t.me/abcdefgjh666
// 加密QQ群: 1101741141
// 开源人: abcdefgjh


#include "imgui.h"

struct TextureInfo {
    ImTextureID textureId;
    int width;
    int height;
    int x;
    int y;
    int w;
    int h;
};
TextureInfo createTexture(char *ImagePath);
TextureInfo createTexturePNGFromMem(const unsigned char *buf, int len);

#endif //META_SPACE_IMGUI_IMAGE_H
