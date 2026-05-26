#ifndef META_SPACE_IMGUI_IMAGE_H
#define META_SPACE_IMGUI_IMAGE_H
// 加密频道: https://t.me/A_Protect
// 破解频道: https://t.me/abcdefgjh666
// 加密QQ群: 1101741141
// 开源人: abcdefgjh



#include "imgui.h"
#include "stb_image.h"

#ifdef __cplusplus
extern "C" {
#endif

struct TextureInfo {
    unsigned long long DS = 0;
    ImTextureID textureId;
    int x;
    int y;
    int w;
    int h;
};

struct TextureInfo_GIF {
    unsigned long long *DS = nullptr;
    ImTextureID *textureId;
    int *delays;
    int frames;
    int w;
    int h;
};

extern TextureInfo createTexture(char *ImagePath);
extern TextureInfo createTexture_ALL_FromMem(const unsigned char *buf, int bufSize);
extern TextureInfo_GIF createTexture_gif(char *ImagePath);
extern TextureInfo_GIF createTexture_gif_FromMem(const unsigned char *buf, int bufSize);

#ifdef __cplusplus
}
#endif

#endif //META_SPACE_IMGUI_IMAGE_H
