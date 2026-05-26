// 加密频道: https://t.me/A_Protect
// 破解频道: https://t.me/abcdefgjh666
// 加密QQ群: 1101741141
// 开源人: abcdefgjh

#include "DrawFun.h"
#include <stdlib.h>
#include <locale.h>
#include <android/log.h>
#include <fcntl.h>
#include <valarray>
#include "math.h"
#include <unistd.h>
#include <sys/uio.h>
#include <sys/syscall.h>

int isOutsideSafezone(ImVec2 pos, ImVec2 screen) {
    ImVec2 mSafezoneTopLeft(screen.x * 0.04f, screen.y * 0.04f);
    ImVec2 mSafezoneBottomRight(screen.x * 0.96f, screen.y * 0.96f);

    int result = 0;
    if (pos.y < mSafezoneTopLeft.y) {
        result |= 1;
    }
    if (pos.x > mSafezoneBottomRight.x) {
        result |= 2;
    }
    if (pos.y > mSafezoneBottomRight.y) {
        result |= 4;
    }
    if (pos.x < mSafezoneTopLeft.x) {
        result |= 8;
    }
    return result;
}

ImVec2 pushToScreenBorder(ImVec2 Pos, ImVec2 screen, int borders, int offset) {
    int x = (int) Pos.x;
    int y = (int) Pos.y;
    if ((borders & 1) == 1) {
        y = 0 - offset;
    }
    if ((borders & 2) == 2) {
        x = (int) screen.x + offset;
    }
    if ((borders & 4) == 4) {
        y = (int) screen.y + offset;
    }
    if ((borders & 8) == 8) {
        x = 0 - offset;
    }
    return ImVec2(x, y);
}

ImVec2 pushTextToScreenBorder(ImVec2 Pos, ImVec2 screen, int borders, int offset) {
    int x = (int) Pos.x;
    int y = (int) Pos.y;
    if ((borders & 1) == 1) {
        x = Pos.x + offset;
        y = 0 - offset;
    }
    if ((borders & 2) == 2) {
        x = screen.x + offset * 2.2f;
        y = Pos.y + offset * 0.4f;
    }
    if ((borders & 4) == 4) {
        y = screen.y + offset;
    }
    if ((borders & 8) == 8) {
        x = 0 - offset;
        y = Pos.y + offset * 0.4f;
    }
    return ImVec2(x, y);
}

void DrawHealth(Rect box, float entityHealth, uintptr_t TeamID, char * name, float d, bool isBot) {
    float x = box.x - (140 - box.w) / 2;
    float y = box.y;
    //bool isBot = isbotrue;
    char dis[50];
    sprintf(dis, "%0.fM", d);
    char TeamText[50];
    sprintf(TeamText, "%d", (int) TeamID);
    ImVec4 HPColor =
        entityHealth < 80 ? entityHealth < 60 ? entityHealth < 30 ? 
		ImVec4 {0.5f, 0.0f, 0.0f, 165 / 255.f} :
        ImVec4 {1, 0, 0, 165 / 255.f} :
        ImVec4 {1, 1, 0, 165 / 255.f} :
        ImVec4 {1, 1, 1, 165 / 255.f};
    DrawRectFilled(x - strlen(name), y - 60, 120 + strlen(name) * 2, 28, GetColor((int) TeamID, 200));
    DrawRect(x - strlen(name), y - 60, 120 + strlen(name) * 2, 28, ImVec4 {0, 0, 0, 155 / 255.f}, 1.99);
    DrawRectFilled(x - strlen(name), y - 31, entityHealth * (strlen(name) * 2 + 120) / 100, 8, HPColor); //血量线条
    DrawRect(x - strlen(name), y - 31, /* entityHealth * */ (strlen(name) * 2 + 120), 8, ImVec4 {0, 0, 0, 155 / 255.f}, 1.99);

    int yosh = 60;

    // PlayerName
    char display_name[6];
    snprintf(display_name, sizeof(display_name), "%.5s", name);
    auto textSize = ImGui::CalcTextSize(name, name + strlen(display_name), d / 12.0f);
    DrawStrokeText(x + 32 - strlen(display_name), y - yosh - 1.1, ImVec4 {255.f / 255.f, 255.f / 255.f, 255.f / 255.f, 255 / 255.f}, display_name, 65.0f);

	/* TeamText */
    int teamNum = atoi(TeamText);
    char display_team[3];
    if (teamNum < 10) {
        snprintf(display_team, sizeof(display_team), "0%d", teamNum);
    } else {
        snprintf(display_team, sizeof(display_team), "%d", teamNum);
    }
    auto teamTextSize = ImGui::CalcTextSize(display_team);
    DrawRectFilled(x - strlen(name), box.y - 60, 28, 28, ImVec4 {0, 0, 0, 10 / 255.f});
    //DrawRectFilled(x - 10, box.y - yosh + 5, 30, teamTextSize.y - 21, ImVec4{255.f / 255.f, 0.f / 255.f, 0.f / 255.f, 215.f / 255.f});
    DrawStrokeText(x + 5 - strlen(name), box.y - yosh + 1.1, ImVec4 {1.0f, 1.0f, 1.0f, 1.0f}, display_team, 60.0f);

    // Distance
    auto distTextSize = ImGui::CalcTextSize(dis);
    DrawStrokeText(x + 40, box.y + box.h, ImVec4 {1.0f, 1.0f, 1.0f, 1.0f}, dis, 56.0f);

    int newY = y - 13; // Move the triangle up by 20 units
    DrawTriangle(box.x + box.w / 2 - 5, newY - 10, box.x + box.w / 2 + 10 - 5, newY - 10, box.x + box.w / 2 - 1, newY, Color.White_, 1);
}
double get(double value) {
    return value * 0.01745329251944;
}

FVector CalcMousePos(const FVector & headPos,
    const FVector & uMyobejctPos) {
    FVector AimPos;
    float x = headPos.x - uMyobejctPos.x;
    float y = headPos.y - uMyobejctPos.y;
    float z = headPos.z - uMyobejctPos.z;
    AimPos.x = atan2(y, x) * 180.f / M_PI;
    AimPos.y = atan2(z, sqrt(x * x + y * y)) * 180.f / M_PI;
    return AimPos;
}

float get2dDistance(float x, float y, float x1, float y1) {
    float xx1 = x - x1;
    float yy2 = y - y1;
    return sqrt(xx1 * xx1 + yy2 * yy2);
}

FVector* boneStartPtr = 0;
void DrawBone(CameraManager * Camera, uintptr_t Rotation, ImVec4 color, int size) {
    FVector 头部 = GetBonePos(Rotation, 6);
    FVector 颈部 = GetBonePos(Rotation, 5);

    FVector 左肩膀 = GetBonePos(Rotation, 33);
    FVector 左手肘 = GetBonePos(Rotation, 34);
    FVector 左手 = GetBonePos(Rotation, 63);

    FVector 右肩膀 = GetBonePos(Rotation, 12);
    FVector 右手肘 = GetBonePos(Rotation, 13);
    FVector 右手 = GetBonePos(Rotation, 64);

    FVector 髋部 = GetBonePos(Rotation, 1);

    FVector 左屁股 = GetBonePos(Rotation, 57);
    FVector 左膝盖 = GetBonePos(Rotation, 58);
    FVector 左脚 = GetBonePos(Rotation, 59);

    FVector 右屁股 = GetBonePos(Rotation, 53);
    FVector 右膝盖 = GetBonePos(Rotation, 54);
    FVector 右脚 = GetBonePos(Rotation, 55);

    FVector Bone_头部;
    FVector Bone_颈部;
    FVector Bone_左肩膀;
    FVector Bone_左手肘;
    FVector Bone_左手;
    FVector Bone_右肩膀;
    FVector Bone_右手肘;
    FVector Bone_右手;
    FVector Bone_髋骨;
    FVector Bone_左屁股;
    FVector Bone_左膝盖;
    FVector Bone_左脚;
    FVector Bone_右屁股;
    FVector Bone_右膝盖;
    FVector Bone_右脚;
	FVector boneArry[15] = {Bone_头部, Bone_颈部, Bone_左肩膀, Bone_左手肘, Bone_左手, Bone_右肩膀, Bone_右手肘, Bone_右手, Bone_髋骨, Bone_左屁股, Bone_左膝盖, Bone_左脚, Bone_右屁股, Bone_右膝盖, Bone_右脚};
	boneStartPtr = &boneArry[0];
    if (Camera -> WorldToScreen(头部, & Bone_头部) && Camera -> WorldToScreen(颈部, & Bone_颈部) &&
        Camera -> WorldToScreen(髋部, & Bone_髋骨) &&
        Camera -> WorldToScreen(左肩膀, & Bone_左肩膀) && Camera -> WorldToScreen(左手肘, & Bone_左手肘) &&
        Camera -> WorldToScreen(左手, & Bone_左手) &&
        Camera -> WorldToScreen(右肩膀, & Bone_右肩膀) && Camera -> WorldToScreen(右手肘, & Bone_右手肘) &&
        Camera -> WorldToScreen(右手, & Bone_右手) &&
        Camera -> WorldToScreen(左屁股, & Bone_左屁股) && Camera -> WorldToScreen(左膝盖, & Bone_左膝盖) &&
        Camera -> WorldToScreen(左脚, & Bone_左脚) &&
        Camera -> WorldToScreen(右屁股, & Bone_右屁股) && Camera -> WorldToScreen(右膝盖, & Bone_右膝盖) &&
        Camera -> WorldToScreen(右脚, & Bone_右脚)) {
		if (showBone) {
        	DrawLine(Bone_头部.x, Bone_头部.y, Bone_颈部.x, Bone_颈部.y, color, size);

        	DrawLine(Bone_颈部.x, Bone_颈部.y, Bone_左肩膀.x, Bone_左肩膀.y, color, size);
        	DrawLine(Bone_左肩膀.x, Bone_左肩膀.y, Bone_左手肘.x, Bone_左手肘.y, color, size);
        	DrawLine(Bone_左手肘.x, Bone_左手肘.y, Bone_左手.x, Bone_左手.y, color, size);

        	DrawLine(Bone_颈部.x, Bone_颈部.y, Bone_右肩膀.x, Bone_右肩膀.y, color, size);
        	DrawLine(Bone_右肩膀.x, Bone_右肩膀.y, Bone_右手肘.x, Bone_右手肘.y, color, size);
        	DrawLine(Bone_右手肘.x, Bone_右手肘.y, Bone_右手.x, Bone_右手.y, color, size);

        	DrawLine(Bone_颈部.x, Bone_颈部.y, Bone_髋骨.x, Bone_髋骨.y, color, size);

        	DrawLine(Bone_髋骨.x, Bone_髋骨.y, Bone_左屁股.x, Bone_左屁股.y, color, size);
        	DrawLine(Bone_左屁股.x, Bone_左屁股.y, Bone_左膝盖.x, Bone_左膝盖.y, color, size);
        	DrawLine(Bone_左膝盖.x, Bone_左膝盖.y, Bone_左脚.x, Bone_左脚.y, color, size);

        	DrawLine(Bone_髋骨.x, Bone_髋骨.y, Bone_右屁股.x, Bone_右屁股.y, color, size);
        	DrawLine(Bone_右屁股.x, Bone_右屁股.y, Bone_右膝盖.x, Bone_右膝盖.y, color, size);
        	DrawLine(Bone_右膝盖.x, Bone_右膝盖.y, Bone_右脚.x, Bone_右脚.y, color, size);
		}
    }
}

Rect getPrecise(FVector head)
{
    float minX = 3000.0f;
    float minY = 3000.0f;
    float maxX = 0.0f;
    float maxY = 0.0f;

    float x[45];

    int iter = 0;
    memcpy(&x, boneStartPtr, sizeof(FVector) * 15);

    for (int k = 0; k < 15; k++)
    {
        minX = std::min(minX, x[iter]);
        minY = std::min(minY, x[iter + 1]);
        maxX = std::max(maxX, x[iter]);
        maxY = std::max(maxY, x[iter + 1]);
        iter += 3;
    }

    return { minX, minY, maxX - minX, maxY - minY };
}

//读取内存地址

void Draw3DBox(CameraManager * Camera, FVector Max, FVector Min, ImVec4 color) {

    Min.x = Max.x - 35.f;
    Min.y = Max.y - 35.f; // foot
    Min.z = Min.z - 10.f;

    Max.x = Max.x + 35.f;
    Max.y = Max.y + 35.f; // head
    Max.z = Max.z + 10.f;

    FVector v1, v2, v3, v4, v5, v6, v7, v8;
    v1 = Min;
    v8 = Max;
    v2 = Min;
    v3 = Min;
    v4 = Min;

    v2.x = Max.x;
    v3.y = Max.y;
    v4.x = Max.x;
    v4.y = Max.y;

    v5 = v1;
    v5.z = Max.z;
    v6 = v2;
    v6.z = Max.z;
    v7 = v3;
    v7.z = Max.z;

    if (!Camera -> WorldToScreen(v1, & v1))
        return;

    if (!Camera -> WorldToScreen(v2, & v2))
        return;

    if (!Camera -> WorldToScreen(v3, & v3))
        return;

    if (!Camera -> WorldToScreen(v4, & v4))
        return;

    if (!Camera -> WorldToScreen(v5, & v5))
        return;

    if (!Camera -> WorldToScreen(v6, & v6))
        return;

    if (!Camera -> WorldToScreen(v7, & v7))
        return;

    if (!Camera -> WorldToScreen(v8, & v8))
        return;

    DrawLine((int) v1.x, (int) v1.y, (int) v2.x, (int) v2.y, color, espWidth);
    DrawLine((int) v1.x, (int) v1.y, (int) v3.x, (int) v3.y, color, espWidth);
    DrawLine((int) v1.x, (int) v1.y, (int) v5.x, (int) v5.y, color, espWidth);
    DrawLine((int) v2.x, (int) v2.y, (int) v4.x, (int) v4.y, color, espWidth);
    DrawLine((int) v2.x, (int) v2.y, (int) v6.x, (int) v6.y, color, espWidth);
    DrawLine((int) v3.x, (int) v3.y, (int) v4.x, (int) v4.y, color, espWidth);
    DrawLine((int) v3.x, (int) v3.y, (int) v7.x, (int) v7.y, color, espWidth);
    DrawLine((int) v4.x, (int) v4.y, (int) v8.x, (int) v8.y, color, espWidth);
    DrawLine((int) v5.x, (int) v5.y, (int) v6.x, (int) v6.y, color, espWidth);
    DrawLine((int) v5.x, (int) v5.y, (int) v7.x, (int) v7.y, color, espWidth);
    DrawLine((int) v7.x, (int) v7.y, (int) v8.x, (int) v8.y, color, espWidth);
    DrawLine((int) v6.x, (int) v6.y, (int) v8.x, (int) v8.y, color, espWidth);
}

template < typename T >
    struct TArray {
        uintptr_t base;
        int32_t count;
        int32_t max;

        std::vector < T > ToVec() const {
            if (!IsValid()) {
                return {};
            }
            std::vector < T > vec {};
            vec.resize(static_cast < size_t > (count));
            iovec l_iov {& vec[0], static_cast < size_t > (count) * sizeof(T)};
            iovec r_iov {reinterpret_cast < void * > (base), static_cast < size_t > (count) * sizeof(T)};
            syscall(process_vm_readv_syscall, GamePid, & l_iov, 1, & r_iov, 1, 0);
            return vec;
        }

        T operator[](size_t u) const {
            return Read < T > (base + u * sizeof(T));
        }

        bool IsValid() const {
            return base && count > 0 && count <= max && max > 0;
        }
    };

bool GnameStart = false;
uintptr_t TNameEntryArray = 0;
std::string GetFNameFromID(uint32 index) {
    bool stringOK = true;
    if (index != 0 && index < 500000) {
        std::string cached;
        if (isCached(index, cached)) {
            return cached;
        }
        if (!GnameStart) {
            TNameEntryArray = ReadMemoryAddress < uintptr_t > (ReadMemoryAddress < uintptr_t > (libbase + GNames) + 0x110);
            GnameStart = true;
        }
        auto FNameEntryArr = ReadMemoryAddress < uintptr_t > (
            TNameEntryArray + ((index / 0x4000) * PointerSize));
        auto FNameEntry = ReadMemoryAddress < uintptr_t > (
            FNameEntryArr + ((index % 0x4000) * PointerSize));

        std::string str = getUEString(FNameEntry + FNameEntryToNameString);

        if (stringOK) {
            gnameCache.insert(std::pair < int, std::string > (index, str));
        } else {
            std::string str = "";
        }
        return str;
    }
    return "";
}

uint32 getNameID(uintptr_t object) {
    return ReadMemoryAddress < uint32 > (object + UObjectToFNameIndex);
}

std::string getName(uintptr_t object) {
    return GetFNameFromID(getNameID(object));
}

FVector
WorldToRadar(float Yaw,
    const FVector & Origin,
        const FVector & LocalOrigin, float PosX, float PosY,
            const FVector & Size,
                bool & outbuff) {
    bool flag = false;
    double num = (double) Yaw;
    double num2 = num * 0.017453292519943295;
    float num3 = (float) std::cos(num2);
    float num4 = (float) std::sin(num2);
    float num5 = Origin.x - LocalOrigin.x;
    float num6 = Origin.y - LocalOrigin.y;
    struct FVector Xector;
    Xector.x = (num6 * num3 - num5 * num4) / 150.f;
    Xector.y = (num5 * num3 + num6 * num4) / 150.f;
    struct FVector Xector2;
    Xector2.x = Xector.x + PosX + Size.x / 2.f;
    Xector2.y = -Xector.y + PosY + Size.y / 2.f;
    bool flag2 = Xector2.x > PosX + Size.x;
    if (flag2) {
        Xector2.x = PosX + Size.x;
    } else {
        bool flag3 = Xector2.x < PosX;
        if (flag3) {
            Xector2.x = PosX;
        }
    }
    bool flag4 = Xector2.y > PosY + Size.y;
    if (flag4) {
        Xector2.y = PosY + Size.y;
    } else {
        bool flag5 = Xector2.y < PosY;
        if (flag5) {
            Xector2.y = PosY;
        }
    }
    bool flag6 = Xector2.y == PosY || Xector2.x == PosX;
    if (flag6) {
        flag = true;
    }
    outbuff = flag;
    return Xector2;
}

struct Actors {
    uint64_t Enc_1, Enc_2;
    uint64_t Enc_3, Enc_4;
};

struct Chunk {
    uint32_t val_1, val_2, val_3, val_4;
    uint32_t val_5, val_6, val_7, val_8;
};

uint64_t DecryptActorsArray(uint64_t uLevel, int Actors_Offset, int EncryptedActors_Offset) {
    if (uLevel < 0x10000000)
        return 0;

    if (ReadMemoryAddress < uint64_t > (uLevel + Actors_Offset) > 0)
        return uLevel + Actors_Offset;

    if (ReadMemoryAddress < uint64_t > (uLevel + EncryptedActors_Offset) > 0)
        return uLevel + EncryptedActors_Offset;

    auto AActors = ReadMemoryAddress < Actors > (uLevel + EncryptedActors_Offset + 0x10);

    if (AActors.Enc_1 > 0) {
        auto Enc = ReadMemoryAddress < Chunk > (AActors.Enc_1 + 0x80);
        return (((ReadMemoryAddress < uint8_t > (AActors.Enc_1 + Enc.val_1) |
                        (ReadMemoryAddress < uint8_t > (AActors.Enc_1 + Enc.val_2) << 8)) |
                    (ReadMemoryAddress < uint8_t > (AActors.Enc_1 + Enc.val_3) << 0x10)) & 0xFFFFFF |
                ((uint64_t) ReadMemoryAddress < uint8_t > (AActors.Enc_1 + Enc.val_4) << 0x18) |
                ((uint64_t) ReadMemoryAddress < uint8_t > (AActors.Enc_1 + Enc.val_5) << 0x20)) & 0xFFFF00FFFFFFFFFF |
            ((uint64_t) ReadMemoryAddress < uint8_t > (AActors.Enc_1 + Enc.val_6) << 0x28) |
            ((uint64_t) ReadMemoryAddress < uint8_t > (AActors.Enc_1 + Enc.val_7) << 0x30) |
            ((uint64_t) ReadMemoryAddress < uint8_t > (AActors.Enc_1 + Enc.val_8) << 0x38);
    } else if (AActors.Enc_2 > 0) {
        auto Lost_Actors = ReadMemoryAddress < uint64_t > (AActors.Enc_2);
        if (Lost_Actors > 0) {
            return (uint16_t)(Lost_Actors - 0x400) & 0xFF00 |
                (uint8_t)(Lost_Actors - 0x04) |
                (Lost_Actors + 0xFC0000) & 0xFF0000 |
                (Lost_Actors - 0x4000000) & 0xFF000000 |
                (Lost_Actors + 0xFC00000000) & 0xFF00000000 |
                (Lost_Actors + 0xFC0000000000) & 0xFF0000000000 |
                (Lost_Actors + 0xFC000000000000) & 0xFF000000000000 |
                (Lost_Actors - 0x400000000000000) & 0xFF00000000000000;
        }
    } else if (AActors.Enc_3 > 0) {
        auto Lost_Actors = ReadMemoryAddress < uint64_t > (AActors.Enc_3);
        if (Lost_Actors > 0) {
            return (Lost_Actors >> 0x38) | (Lost_Actors << (64 - 0x38));
        }
    } else if (AActors.Enc_4 > 0) {
        auto Lost_Actors = ReadMemoryAddress < uint64_t > (AActors.Enc_4);
        if (Lost_Actors > 0) {
            return Lost_Actors ^ 0xCDCD00;
        }
    }
    return 0;
}

double ArcToAngle(double angle) {
    return angle * (double) 57.29577951308;
}

FVector CalcAngle(FVector D, FVector W) {
    float x = W.x - D.x;
    float y = W.y - D.y;
    float z = W.z - D.z;
    FVector angle = FVector(ArcToAngle(atan2(y, x)), ArcToAngle(atan2(z, sqrt(x * x + y * y))), 0.0f);
    return angle;
}
int myTeamID = 101;
void RenderData() {
    auto ObjectCount = 0;
    auto RObjectCount = 0;
    auto World = ReadMemoryAddress < uintptr_t > (ReadMemoryAddress < uintptr_t > (ReadMemoryAddress < uintptr_t > (libbase + GWorld) + 0x58) + 0x78);
    auto ULevel = ReadMemoryAddress < uintptr_t > (World + 0x30);
    auto ActorsPointerAddress = DecryptActorsArray(ULevel, 0xA0, 0x448);
    auto ActorArray = ReadMemoryAddress < TArray < uint64_t >> (ActorsPointerAddress);
    auto netDriver = ReadMemoryAddress < uintptr_t > (World + NetDriver);
    auto serverConnection = ReadMemoryAddress < uintptr_t > (netDriver + ServerConnection);
    auto playerController = ReadMemoryAddress < uintptr_t > (serverConnection + PlayerController);
    auto acknowledgedPawn = ReadMemoryAddress < uintptr_t > (playerController + AcknowledgedPawn);
    auto cameraManager = ReadMemoryAddress < CameraManager * > (playerController + PlayerCameraManager);
    if (playerController) {
        auto MyPos = cameraManager -> GetLocation();
        if (!aim_lock) {
            AimObj = 0;
        }
        float lastDis = 0;
        float shortLastDis = 0;
        float lastObjDis = 0;
        char * s_name;

        for (int i = 0; i < ActorArray.count; i++) {
            auto entity = ActorArray[i];
            s_name = getName(entity).data();
            if (strstr(s_name, "BP_PlayerCharacter") || strstr(s_name, "BP_PlayerPawn")) {
                auto entityHealth = ReadMemoryAddress < float > (entity + Health);
                auto isBot = ReadMemoryAddress < bool > (entity + IsBot);
                auto teamId = ReadMemoryAddress < int > (entity + TeamId);
                auto mesh = ReadMemoryAddress < uintptr_t > (entity + Mesh);
                auto boneArray = ReadMemoryAddress < uintptr_t > (mesh + MinLOD);
                auto Dead = ReadMemoryAddress < bool > (entity + bDead);
                char playerName[256];
                getCharacterName(playerName, ReadMemoryAddress < uintptr_t > (entity + PlayerName));
                auto FromBase = ReadMemoryAddress < uintptr_t > (entity + WeaponManagerComponent);
                auto Base = ReadMemoryAddress < uintptr_t > (FromBase + CurrentWeaponReplicated);
                auto HandName = getName(Base).data();

                auto entityHead = GetBonePos(entity, 6);
                auto entityRoot = GetBonePos(entity, 0);

                float d = GetD2DDistance(entityHead, MyPos) / 100;

                if (entity == acknowledgedPawn) {
                    myTeamID = teamId;
                    continue;
                }

                if (teamId == myTeamID && myTeamID <= 100) continue;

                if (d <= 0)
                    continue;

                if (boneArray == 0)
                    continue;

                if (Dead)
                    continue;

                if (dieNoAim && entityHealth <= 0)
                    continue;

                if (showRadar) {
                    bool out = false;
                    struct VectorD3D Pos2 {};
                    Pos2.x = (float) _ScreenX / 4.395f;
                    Pos2.y = (float) _ScreenY / 200.f;
                    struct VectorD3D Size2 {};
                    Size2.x = 470;
                    Size2.y = 385;
                    long Radarcolor;
                    if (isBot) {
                        Radarcolor = IM_COL32(255, 255, 255, 255);
                    } else {
                        Radarcolor = ImGui::ColorConvertFloat4ToU32(Transform(d, 255));
                    }
                    float RadarCenterX = Pos2.x + (Size2.x / 2);
                    float RadarCenterY = Pos2.y + (Size2.y / 2);
                    FVector RadarSketch = WorldToRadar(cameraManager -> GetYAW(), entityHead,
                        MyPos, Pos2.x, Pos2.y,
                        FVector(Size2.x, Size2.y, 0), out);
                    if (d >= 0.f && d <= 210.f) {
                        ImGui::GetOverlayDrawList() -> AddCircleFilled(
                            ImVec2(RadarSketch.x, RadarSketch.y), 5, Radarcolor, 0.0f);
                    }
                }

                FVector ScreenAimPos;
                if (cameraManager -> WorldToScreen(entityHead, & ScreenAimPos)) {
                    if (MouseToObjectDistance(ScreenAimPos.x, ScreenAimPos.y) < aimRange &&
                        !aim_lock) {
                        shortLastDis = GetD2DPosDistance(ScreenAimPos.x, ScreenAimPos.y);
                        if (aimShortDis) {
                            if (lastObjDis == 0) {
                                lastObjDis = d;
                                AimObj = entity;
                            } else if (d < lastObjDis) {
                                lastObjDis = d;
                                AimObj = entity;
                            }
                        } else {
                            if (lastDis == 0) {
                                lastDis = shortLastDis;
                                AimObj = entity;
                            } else if (shortLastDis < lastDis) {
                                lastDis = shortLastDis;
                                AimObj = entity;
                            }
                        }
                    }
                }

                FVector rHead;
                FVector rRoot;
                if (cameraManager -> WorldToScreen(entityHead, & rHead) &&
                    cameraManager -> WorldToScreen(entityRoot, & rRoot)) {
                    Rect box {};
                    box.x = rHead.x - (rRoot.y - rHead.y) / 4;
                    box.y = rHead.y - 5;
                    box.w = (rRoot.y - rHead.y) / 2;
                    box.h = rRoot.y - box.y;
					
                    if (showBone) {
						DrawBone(cameraManager, entity, AimObj == entity ? ImVec4(0.0f, 1.0f, 0.0f, 1.0f) : (isBot == 1) ? bot_color : Transform(d, 255), boneWidth);
                        DrawCircle((int) rHead.x, (int) rHead.y, box.w / 6, AimObj == entity ? ImVec4(0.0f, 1.0f, 0.0f, 1.0f) : (isBot == 1) ? bot_color : Transform(d, 255), 50, boneWidth);
                    }
                    
					if (showBox && boxType == 1) {
                        DrawRect((int) box.x, (int) box.y, (int) box.w, (int) box.h,
                            (isBot == 1) ? bot_color : Transform(d, 255),
                            espWidth);
                    }
                    if (showBox && boxType == 2) {
                        FVector Max = GetBonePos(entity, 6);
                        FVector Min = GetBonePos(entity, 59);
                        if (AimObj == entity) {
                            Draw3DBox(cameraManager, Max, Min, ImVec4(0 / 255.f, 255 / 255.f, 0 / 255.f, 255 / 255.f));
                        } else {
                            Draw3DBox(cameraManager, Max, Min, (isBot == 1) ? bot_color : Transform(d, 255));
                        }
                    }
					
					if (showInfo) {
                        char * namebot;
                        //bool isbotrue = isBot;
                        if (isBot) {
                            namebot = "BOT";
                        } else {
                            namebot = playerName;
                        }
                        DrawHealth(box, entityHealth, teamId, namebot, d, isBot);
                        char * wp_name;
                        TextureInfo textureInfo {};
                        if (GetHandInfo(s_name, & wp_name, & textureInfo)) {
                            const float text_width = ImGui::CalcTextSize(wp_name).x;
                            DrawStrokeText((int)(box.x + box.w / 2 - text_width / 1), (int)(box.y - 90), ImVec4 {255.f / 255.f, 255.f / 255.f, 255.f / 255.f, 255.f / 255.f}, wp_name, 60.0f);
                        }
                    }
                    if (showRay) {
                        DrawLine(_ScreenX, 0, (int)(box.x + box.w / 2), (int) box.y - 60,
                            (isBot == 1) ? bot_color : Transform(d, 255), 2.0f);
                    }
                } else if (showWarning) {
                    char temp[256];
                    sprintf(temp, "%0.0fM", d);
                    int borders = isOutsideSafezone({rHead.x, rHead.y}, {_ScreenX * 2.0f, _ScreenY * 2.0f});
                    if (borders != 0) {
                        ImVec2 hintDotRenderPos = pushToScreenBorder({rHead.x, rHead.y}, {_ScreenX * 2.0f, _ScreenY * 2.0f}, borders, 25);
                        ImVec2 hintTextRenderPos = pushTextToScreenBorder({rHead.x, rHead.y}, {_ScreenX * 2.0f,_ScreenY * 2.0f}, borders, -28);
                        DrawCircleFilled(hintDotRenderPos.x, hintDotRenderPos.y, 100, (isBot == 1) ? ImVec4 {0, 0, 0, 165 / 255.f} : Transform(d, 180), 50);
                        DrawStrokeText(hintTextRenderPos.x, hintTextRenderPos.y, Color.White, temp, 80.0f);
                    }
                }
                if (isBot == 1)
                    RObjectCount++;
                else
                    ObjectCount++;
            }

            char * wp_name;
            char * wp_name2;
            ImVec4 wp_color;
            if (showItem) {
                if (showChest) {
                    if (strstr(s_name, "PickUpListWrapperActor") != nullptr
                        /*||
                                               strstr(s_name, "PlayerDeadInventoryBox_C") != nullptr*/
                    ) {
                        FVector ObjPos2 = GetPlayerPos(entity);
                        float dis1 = GetD2DDistance(ObjPos2, MyPos) / 100;
                        if (dis1 <= 75.f) {
                            FVector Out1;
                            if (cameraManager -> WorldToScreen(ObjPos2, & Out1)) {
                                if ( /*dis1 <= 15.f*/ cameraManager) {
                                    int32_t BoxCountB = 0;
                                    auto BoxAddress = ReadMemoryAddress < uintptr_t > (entity + PickUpDataList);
                                    auto BoxCount = ReadMemoryAddress < int64_t > (BoxAddress) + 0x688;
                                    if (BoxCount > 34) BoxCount = 34;
                                    for (int lol = 0; lol < BoxCount; lol++) {

                                        auto BoxID = ReadMemoryAddress < int > (
                                            BoxAddress + ((lol * 48) + 0x4));
                                        auto BulletCount = ReadMemoryAddress < int > (
                                            BoxAddress + ((lol * 48) + 0x18));
                                        if (BoxID == 0 || BulletCount == 0)
                                            continue;

                                        if (GetBox((int) BoxID, & wp_name2, & wp_color)) {
                                            BoxCountB = BoxCountB + 1;
                                            if (BulletCount == 0) {
                                                DrawStrokeText((int) Out1.x, (int)(Out1.y - (float) BoxCountB * 18), box_color, wp_name2, 70.0f);
                                            } else {
                                                char info[50];
                                                sprintf(info, "%s * %d", wp_name2, BulletCount);
                                                DrawStrokeText((int) Out1.x, (int)(Out1.y - (float) BoxCountB * 18), wp_color, info, 70.0f);
                                            }
                                        }
                                    }
                                }
                                if (showText) {
                                    char info[256];
                                    sprintf(info, "%s\n[%0.f M]", "Crate", dis1);
                                    DrawStrokeText((int) Out1.x, (int) Out1.y, box_color, info, 75.0f);
                                }
                            }
                        }
                    }
                }

                if (showDrop) {
                    if (strstr(s_name, "BP_AirDropBox_") != nullptr) {
                        FVector ObjPos3 = GetPlayerPos(entity);
                        float dis2 = GetD2DDistance(ObjPos3, MyPos) / 100;
                        if (dis2 <= 500.f) {
                            FVector Out2;
                            if (cameraManager -> WorldToScreen(ObjPos3, & Out2)) {
                                char info[256];
                                sprintf(info, "%s\n[%0.f M]", "Airdrop", dis2);
                                DrawStrokeText((int) Out2.x, (int) Out2.y, drop_color, info, 75.0f);
                            }
                        }
                    }
                }

                TextureInfo textureInfo {};
                if (GetItemInfo(s_name, & wp_name, & textureInfo, & wp_color)) {
                    FVector ObjPos4 = GetPlayerPos(entity);
                    float dis3 = GetD2DDistance(ObjPos4, MyPos) / 100;
                    if (dis3 <= 65.f) {
                        FVector Out3;
                        if (cameraManager -> WorldToScreen(ObjPos4, & Out3)) {
                            if (showText) {
                                char Temp[256];
                                sprintf(Temp, "%s[%dm]", wp_name, int(dis3));
                                DrawStrokeText((int) Out3.x - 20, (int) Out3.y, wp_color, Temp, 75.0f);
                            }
                            if (showImg) {
                                if (dis3 <= 20) {
                                    DrawCircleFilled((int) Out3.x, (int) Out3.y - 5, (textureInfo.w + textureInfo.h) / 3, ImVec4 {wp_color.x, wp_color.y, wp_color.z, 45.f / 255.f}, 20);
                                }
                                DrawImage((int) Out3.x - textureInfo.x, (int) Out3.y - 20,
                                    textureInfo.w,
                                    textureInfo.h,
                                    textureInfo.textureId);
                            }
                        }
                    }
                }
            }

            if (GetGrenadeInfo(s_name, & wp_name, & wp_color)) {
                FVector ObjPos5 = GetPlayerPos(entity);
                float dis4 = GetD2DDistance(ObjPos5, MyPos) / 100;
                if (dis4 <= 50.f) {
                    char info[50];
                    FVector Out4;
                    if (cameraManager -> WorldToScreen(ObjPos5, & Out4)) {
                        char Temp[256];
                        sprintf(Temp, "%s[%dm]", wp_name, int(dis4));
                        DrawStrokeText((int) Out4.x, (int) Out4.y, wp_color, Temp, 72.0f);
                    }
                }
            }

            if (showVehicle) {
                TextureInfo textureInfo {};
                if (GetVehicleInfo(s_name, & wp_name, & textureInfo, & vehicle_color)) {
                    FVector ObjPos6 = GetPlayerPos(entity);
                    float dis5 = GetD2DDistance(ObjPos6, MyPos) / 100;
                    if (dis5 <= 500.f) {

                        FVector Out5;
                        if (cameraManager -> WorldToScreen(ObjPos6, & Out5)) {

                            char Temp[256];

                            sprintf(Temp, "%s[%dm]", wp_name, int(dis5));
                            DrawStrokeText((int) Out5.x - 15, (int) Out5.y + 5, ImVec4 {0.f, 1.f, 1.f, 1.f}, Temp, 90.0f);
                            //    }
                        }
                    }
                }
            }
        }

        if (showRadar) {
            struct VectorD3D Pos {};
            Pos.x = (float) _ScreenX / 4.395f;
            Pos.y = (float) _ScreenY / 200.f;
            struct VectorD3D Size {};
            Size.x = 470; //Width of Radar Box.
            Size.y = 385; //Height of Radar Box.
            float RadarCenterX = Pos.x + (Size.x / 2);
            float RadarCenterY = Pos.y + (Size.y / 2);
            ImColor CircleColor = ImColor(0, 0, 0, 15);
            ImColor PointColor = ImColor(255, 255, 255, 255);
            ImGui::GetOverlayDrawList() -> AddLine({
                RadarCenterX + 50,
                RadarCenterY - 50
            }, {
                RadarCenterX,
                RadarCenterY
            }, PointColor, 2);
            ImGui::GetOverlayDrawList() -> AddLine({
                RadarCenterX - 50,
                RadarCenterY - 50
            }, {
                RadarCenterX,
                RadarCenterY
            }, PointColor, 2);
            ImGui::GetOverlayDrawList() -> AddLine({
                RadarCenterX,
                RadarCenterY
            }, {
                RadarCenterX,
                RadarCenterY
            }, PointColor, 2);
            ImGui::GetOverlayDrawList() -> AddCircleFilled(ImVec2(RadarCenterX, RadarCenterY),
                150.f,
                CircleColor, 1000);
        }

        if (aimbot) {
            if (showRange) {
                DrawCircle(_ScreenX, _ScreenY, aimRange, Color.Red, 100, 1);
            }
            auto shootWeaponEntity = ReadMemoryAddress < uintptr_t > (
                uintptr_t(acknowledgedPawn) + WeaponOwnerProxy);
            if (shootWeaponEntity) {

                auto STExtraWeapon = ReadMemoryAddress < uintptr_t > (
                    shootWeaponEntity + BindedWeapon);

                auto shootWeaponEntityComp = ReadMemoryAddress < uintptr_t > (
                    STExtraWeapon + ShootWeaponEntityComp);
                if (isRecoilKompek) {
                    Write(shootWeaponEntityComp + RecoilKickADS, 0.037f);
                }

                auto accessoriesVRecoilFactor = ReadMemoryAddress < float > (
                    shootWeaponEntityComp + RecoilKickADS);
                auto accessoriesHRecoilFactor = ReadMemoryAddress < float > (
                    shootWeaponEntityComp + RecoilKickADS);
                auto accessoriesRRecoilFactor = ReadMemoryAddress < float > (
                    shootWeaponEntityComp + RecoilKickADS);

                auto bulletFireSpeed = ReadMemoryAddress < float > (
                    shootWeaponEntityComp + BulletFireSpeed);

                auto bIsSnipe = ReadMemoryAddress < uintptr_t > (
                    shootWeaponEntityComp + ShootWeaponType);
                auto shootWeaponAmmoNum = ReadMemoryAddress < uintptr_t > (
                    STExtraWeapon + CurBulletNumInClip);

                auto Dead = ReadMemoryAddress < bool > (AimObj + bDead);

                if (shootWeaponAmmoNum != 0 && AimObj != 0 && !Dead) {

                    if (dieNoAim && ReadMemoryAddress < float > (AimObj + Health) <= 0) {
                        AimObj = 0;
                        isAIM = false;
                        aim_lock = false;
                        if (aimType == 2) {
                            Write(uint64_t(cameraManager) + ViewPitchMin, -70.f);
                            Write(uint64_t(cameraManager) + ViewPitchMax, 75.f);
                            Write(uint64_t(cameraManager) + ViewYawMin, 0.01f);
                            Write(uint64_t(cameraManager) + ViewYawMax, 360.f);
                        }
                    }
                    auto rootComp = ReadMemoryAddress < uintptr_t > (uintptr_t(AimObj) + RootComp);
                    auto lastUpdateVelocity = ReadMemoryAddress < FVector > (
                        uintptr_t(rootComp) + LastUpdateVelocity);

                    auto IsWeaponAiming = ReadMemoryAddress < uint64_t > (
                        uint64_t(acknowledgedPawn) + bIsWeaponAiming) == 1;
                    auto IsWeaponFiring = ReadMemoryAddress < uint64_t > (
                        uint64_t(acknowledgedPawn) + bIsWeaponFiring) == 1;
                    auto IsIntheVehicle = ReadMemoryAddress < uint64_t > (
                        uint64_t(acknowledgedPawn) + bIsIntheVehicle) == 1;
                    auto BIsPressingFireBtn = ReadMemoryAddress < uint64_t > (
                        uint64_t(playerController) + bIsPressingFireBtn) == 1;

                    int location = 6;
                    if (aimLocation == 0) {
                        location = 6;
                    } else if (aimLocation == 1) {
                        location = 3;
                    }

                    auto TargetLocation = GetBonePos(AimObj, location);
                    auto aimDistance = GetD2DDistance(TargetLocation, MyPos);
                    auto DistanceEnemy = GetD2DDistance(TargetLocation, MyPos) / 100;
                    if (DistanceEnemy < 1 + aimbotdist) { //Aimbot Runned
                    } else { //Aimbot not runned
                        AimObj = 0;
                        isAIM = false;
                        aim_lock = false;
                    }
                    auto flyTime = aimDistance / bulletFireSpeed;
                    if (bulletFireSpeed > 0) {
                        auto CurrentVehicle = ReadMemoryAddress < uintptr_t > (
                            uintptr_t(AimObj) + bIsIntheVehicle);
                        if (CurrentVehicle) {
                            auto LinearVelocity = ReadMemoryAddress < FVector > (uintptr_t(CurrentVehicle) + ReplicatedMovement);
                            float dist = GetD2DDistance(TargetLocation, MyPos);
                            auto timeToTravel = dist / bulletFireSpeed;
                            TargetLocation += LinearVelocity * timeToTravel;
                            TargetLocation.x = TargetLocation.x + LinearVelocity.x * flyTime;
                            TargetLocation.y = TargetLocation.y + LinearVelocity.y * flyTime;
                            TargetLocation.z = TargetLocation.z + LinearVelocity.z * flyTime + 0.5f * 588.6f * flyTime * flyTime;
                        } else {
                            auto sTCharacterMovement = ReadMemoryAddress < uintptr_t > (uintptr_t(AimObj) + STCharacterMovement);
                            if (sTCharacterMovement) {
                                auto velocity = ReadMemoryAddress < FVector > (uintptr_t(sTCharacterMovement) + Velocity);
                                float dist = GetD2DDistance(TargetLocation, MyPos);
                                auto timeToTravel = dist / bulletFireSpeed;
                                TargetLocation += velocity * timeToTravel;
                                TargetLocation.x = TargetLocation.x + velocity.x * flyTime;
                                TargetLocation.y = TargetLocation.y + velocity.y * flyTime;
                                TargetLocation.z = TargetLocation.z + velocity.z * flyTime + 0.5f * 588.6f * flyTime * flyTime;
                            }
                        }
                    }
                    if (IsWeaponAiming == 1 && aimOpen == true ||
                        IsWeaponFiring == 1 && aimFire == true) {
                        char * WeaponName = "";
                        WeaponName = getName(STExtraWeapon).data();
                        if (aimType == 1) {
                            FVector Out;
                            aim_lock = true;
                            isAIM = true;
                            if (cameraManager -> WorldToScreen(TargetLocation, & Out)) {
                                aim_x = Out.x;
                                aim_y = Out.y;
                                push_y = 0;
                                AimSpeed = SpeedAim;
                                if (bIsSnipe == 1 && IsIntheVehicle) {
                                    if (BIsPressingFireBtn || IsWeaponFiring) {
                                        AimSpeed = SpeedAim;
                                        GetTouchPitch(WeaponName, cameraManager -> GetFov() /*,DistanceEnemy*/ );
                                    }
                                    // GetTouchPitch(WeaponName, cameraManager->GetFov());
                                } else {
                                    if (BIsPressingFireBtn || IsWeaponFiring) {
                                        AimSpeed = SpeedAim;
                                        GetTouchPitch(WeaponName, cameraManager -> GetFov() /*,DistanceEnemy*/ );
                                        push_x = 0;
                                    }
                                    /*else{
                                                                       // push_y = Recoil;
                                                                        //push_x = 0;
                                    									}*/
                                }
                            }
                        } else if (aimType == 2) {
                            isAIM = false;
                            aim_lock = true;
                            auto cameraLocation = cameraManager -> GetLocation();
                            auto MouseLocation = CalcMousePos(TargetLocation, cameraLocation);
                            WeaponInfo weaponInfo = GetWeaponInfo(WeaponName);
                            if (bIsSnipe == 1) {
                                float dis_y = 0.f;
                                if (aimDistance >= 100 && aimDistance <= 10000) {
                                    dis_y = aimDistance / 80000;
                                } else if (aimDistance > 10000 && aimDistance <= 20000) {
                                    dis_y = aimDistance / 79000;
                                } else if (aimDistance > 20000 && aimDistance <= 30000) {
                                    dis_y = aimDistance / 95000;
                                } else if (aimDistance > 30000 && aimDistance <= 40000) {
                                    dis_y = aimDistance / 150000;
                                } else {
                                    dis_y = aimDistance / 250000;
                                }

                                if (IsIntheVehicle) {
                                    MouseLocation.y -= (accessoriesVRecoilFactor + dis_y + weaponInfo.Pitch);
                                } else {
                                    MouseLocation.y += (accessoriesVRecoilFactor + dis_y + weaponInfo.Pitch);
                                }

                            } else {
                                MouseLocation.y -= 0.1;
                                weaponInfo.Yaw = -0.08;
                            }
                            Write(uint64_t(cameraManager) + ViewPitchMin,
                                MouseLocation.y);
                            Write(uint64_t(cameraManager) + ViewPitchMax,
                                MouseLocation.y);
                            Write(uint64_t(cameraManager) + ViewYawMin,
                                MouseLocation.x - weaponInfo.Yaw);
                            Write(uint64_t(cameraManager) + ViewYawMax,
                                MouseLocation.x - weaponInfo.Yaw);
                        }
                    } else {
                        isAIM = false;
                        aim_lock = false;
                        AimObj = 0;
                        if (aimType == 2) {
                            Write(uint64_t(cameraManager) + ViewPitchMin, -70.f);
                            Write(uint64_t(cameraManager) + ViewPitchMax, 75.f);
                            Write(uint64_t(cameraManager) + ViewYawMin, 0.01f);
                            Write(uint64_t(cameraManager) + ViewYawMax, 360.f);
                        }
                    }
                } else {
                    isAIM = false;
                    aim_lock = false;
                    AimObj = 0;
                }
            }
        }

    }
    /*
    char countTemp[20];
	char countTemps[20];
    sprintf(countTemp, "%d", ObjectCount);
	sprintf(countTemps, "0%d", ObjectCount);
	float startX = _ScreenX - 41.9;
	float startXE = _ScreenX - 59.9;
	float startY = 98.9f;
	float width = 100.0f;
	float height = 31.5f;
	ImVec4 startColor(0.0f, 0.55f, 0.0f, 5.0f);
	ImVec4 endColor(0.0f, 1.0f, 0.0f, 20.0f);
	ImVec4 startColor2(0.80f, 0.45f, 0.0f, 5.0f);
	ImVec4 endColor2(1.2f, 0.77f, 0.0f, 20.0f);
	if(showCounts){
	if (ObjectCount == 0) {
		for (int i = 0; i < 7; i++) {
			float width = 100.0f + i * 5.0f;
			DrawGradientRect(startX, startY, width, height, startColor, endColor);
			width -= 3.0f;
			}
			DrawStrokeText(_ScreenX - 15, 95, Color.White, "CLEAR",90.0f);
	}else if(ObjectCount > 9) {
				for (int i = 0; i < 7; i++) {
					float width = 100.0f + i * 5.0f;
					DrawGradientRect(startXE, startY, width, height, startColor2, endColor2);
					width -= 3.0f;
					}
			DrawStrokeText(_ScreenX - 10, 95, Color.White, countTemp, 90.0f);
	}else if(ObjectCount < 10) {
		for (int i = 0; i < 7; i++) {
					float width = 100.0f + i * 5.0f;
					DrawGradientRect(startXE, startY, width, height, startColor2, endColor2);
					width -= 3.0f;
					}
	DrawStrokeText(_ScreenX - 10, 95, Color.White, countTemps, 90.0f);
	}
}*/
    if (showCounts) {
        if (ObjectCount + RObjectCount == 0) {
            //DrawImage(_ScreenX - 100, 80, 200, 75, count2.textureId);//bot 3 //2
            DrawStrokeText(_ScreenX - 10, 95, ImVec4 {
                255,
                171,
                36,
                165 / 255.f
            }, "", 105.f); //Bot
        } else {
            char extra[100];
            DrawImage(_ScreenX - 500, 10, 270, 270, count4.textureId); //bot 3 //2
            sprintf(extra, "%d Player in 300m", ObjectCount + RObjectCount);
            DrawStrokeText(_ScreenX - 300, 95, ImColor(255, 189, 89, 255), extra, 200.f); //Player
        }
    }
    if (showtouch) {
        ImGui::GetOverlayDrawList() -> AddCircleFilled(
            ImVec2(radarLocation2, _ScreenY * 2 - radarLocation), 40.f,
            ImColor(255, 000, 000, 100), 0);
    }
} //end
