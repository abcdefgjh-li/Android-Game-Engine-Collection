// 加密频道: https://t.me/A_Protect
// 破解频道: https://t.me/abcdefgjh666
// 加密QQ群: 1101741141
// 开源人: abcdefgjh

#include <string>
#include <jni.h>
#include <errno.h>

#include <string.h>
#include <unistd.h>
#include <stdint.h>
#include <inttypes.h>
#include <iostream>
#include <fstream>
#include <stdio.h>
#include <sstream>
#include <vector>
#include <map>
#include <iomanip>
#include <thread>

#include <sys/types.h>
#include <sys/stat.h>
#include <sys/resource.h>
#include <sys/uio.h>

#include <fcntl.h>
#include <android/log.h>
#include <pthread.h>
#include <dirent.h>
#include <list>
#include <libgen.h>

#include <sys/mman.h>
#include <sys/wait.h>

#include <sys/socket.h>
#include <netinet/in.h>
#include <arpa/inet.h>
#include <sys/un.h>

#include <codecvt>
#include <chrono>
#include <queue>
#include <malloc.h>
#include <cstring>

ImVec4 Transform(int d, int a) {
	return ImVec4(255 / 255.f, (d > 255 ? 255 : d) / 255.f, 0, a / 255.f);
}

ImVec4 GetColor(int index, int a = 255) {
	srand(index);
    int r = rand() % 256;
    int g = rand() % 256;
    int b = rand() % 256;
    return ImVec4(r / 255.f, g / 255.f, b / 255.f, a / 255.f);
}

ImVec4 esp_color = ImVec4(255 / 255.f, 0 / 255.f, 0 / 255.f, 255 / 255.f);
ImVec4 bot_color = ImVec4(1.f, 1.f, 1.f, 1.f);
ImVec4 ray_color = ImVec4(1.f, 1.f, 1.f, 1.f);
ImVec4 bone_color = ImVec4(255 / 255.f, 0 / 255.f, 0 / 255.f, 255 / 255.f);
ImVec4 vehicle_color = ImVec4(255 / 255.f, 255 / 255.f, 255 / 255.f, 255 / 255.f);
ImVec4 rifle_color = ImVec4(255 / 255.f, 0 / 255.f, 0 / 255.f, 255.f / 255.f);
ImVec4 submachine_color = ImVec4(255 / 255.f, 0 / 255.f, 255 / 255.f, 255.f / 255.f);
ImVec4 snipe_color = ImVec4(144 / 255.f, 238 / 255.f, 0 / 255.f, 255.f / 255.f);
ImVec4 box_color = ImVec4(255 / 255.f, 192 / 255.f, 203 / 255.f, 255.f / 255.f);
ImVec4 drop_color = ImVec4(255 / 255.f, 0 / 255.f, 0 / 255.f, 255.f / 255.f);
ImVec4 drug_color = ImVec4(255 / 255.f, 0 / 255.f, 255 / 255.f, 255.f / 255.f);
ImVec4 armor_color = ImVec4(255 / 255.f, 255 / 255.f, 0 / 255.f, 255.f / 255.f);
ImVec4 color_556 = ImVec4(0 / 255.f, 255 / 255.f, 0 / 255.f, 255.f / 255.f);
ImVec4 color_762 = ImVec4(255 / 255.f, 119 / 255.f, 0 / 255.f, 255.f / 255.f);
ImVec4 mirror_color = ImVec4{255.f / 255.f, 165.f / 255.f, 0.f / 255.f, 255.f / 255.f};
ImVec4 otherparts_color = ImVec4{245.f / 255.f, 245.f / 255.f, 245.f / 255.f, 255.f / 255.f};
ImVec4 expansion_color = ImVec4{208.f / 255.f, 128.f / 255.f, 114.f / 255.f, 255.f / 255.f};
ImVec4 aim_color = ImVec4(255 / 255.f, 0 / 255.f, 0 / 255.f, 255 / 255.f);
float AimSpeed = 50.0f;
float SpeedAim = 50.0f;
int _ScreenX;
int _ScreenY;
bool gameProc = false;
bool showCounts = false;
bool showBone = false, showBox = false, showRay = false, showInfo = false, showRadar = false;
bool showItem = false, show556 = false, show762 = false, showRifle = false, showMirror = false, showExpansion = false, showDrug = false, showArmor = false, showSubmachine = false, showSniper = false, showOtherParts = false;
bool showVehicle = false, showGrenade = false;
bool aimbot = true, dieNoAim = false, showtouch = false;
bool showChest = false, showDrop = false;
bool aimShortDis = false;
bool showRange = false;
bool showImg = false, showText = false, stroke = false;
bool showWarning = false, showTarget = false;
float aimRange = 400.f, radarLocation = 1000.f, radarLocation2 = 540.f;
int espWidth = 2.0f, boneWidth = 2.0f;
int boxType = 1, aimType = 0, aimLocation = 0, chargingPort = 0;
bool aimFire = false, aimOpen = false;
bool aim_lock = false;
bool isRecoilKompek = false;
bool isAimSatus = false;
bool recoilcomp,toch;
int aimbotdist = 50;
uintptr_t AimObj = 0;
std::map<int, std::string> gnameCache;
bool isCached(uint32 data, std::string &res) {
    for (std::map<int, std::string>::iterator itr = gnameCache.begin();
         itr != gnameCache.end(); ++itr) {
        if (itr->first == data) {
            res = itr->second;
            return true;
        }
    }
    return false;
}

std::string ReadStr(uintptr_t address, unsigned int size) {
    std::string result;
    result.resize(size);
    for (size_t i = 0; i < size; i++) {
        size_t zochar = sizeof(char);
        vm_readv(reinterpret_cast<void *>(address + (zochar * i)),
                 reinterpret_cast<void *>(&result[0] + i), zochar);
        if (result[i] == '\0') {
            break;
        }
    }
    return result;
}

std::string getUEString(uintptr_t address) {
    unsigned int MAX_SIZE = 100;
    std::string uestring(ReadStr(address, MAX_SIZE));
    uestring.shrink_to_fit();
    return uestring;
}

void getCharacterName(char *buf, uintptr_t offset) {
    unsigned short buf16[64] = {0};
    struct iovec iov_ReadBuffer{}, iov_ReadOffset{};
    iov_ReadBuffer.iov_base = (void *) &buf16;
    iov_ReadBuffer.iov_len = sizeof(buf16);
    iov_ReadOffset.iov_base = (void *) offset;
    iov_ReadOffset.iov_len = sizeof(buf16);
    syscall(SYS_process_vm_readv, GamePid, &iov_ReadBuffer, 1, &iov_ReadOffset, 1, 0);
    unsigned short *pTempUTF16 = buf16;
    char *pTempUTF8 = buf;
    char *pUTF8End = pTempUTF8 + 32;
    while (pTempUTF16 < pTempUTF16 + 28) {
        if (*pTempUTF16 <= 0x007F && pTempUTF8 + 1 < pUTF8End) {
            *pTempUTF8++ = (char) *pTempUTF16;
        } else if (*pTempUTF16 >= 0x0080 && *pTempUTF16 <= 0x07FF && pTempUTF8 + 2 < pUTF8End) {
            *pTempUTF8++ = (*pTempUTF16 >> 6) | 0xC0;
            *pTempUTF8++ = (*pTempUTF16 & 0x3F) | 0x80;
        } else if (*pTempUTF16 >= 0x0800 && *pTempUTF16 <= 0xFFFF && pTempUTF8 + 3 < pUTF8End) {
            *pTempUTF8++ = (*pTempUTF16 >> 12) | 0xE0;
            *pTempUTF8++ = ((*pTempUTF16 >> 6) & 0x3F) | 0x80;
            *pTempUTF8++ = (*pTempUTF16 & 0x3F) | 0x80;
        } else {
            break;
        }
        pTempUTF16++;
    }
}

struct TextureInfo{
    ImTextureID textureId;
    int x;
    int y;
    int w;
    int h;
};

struct ViewWorld
{
	float _11;
	float _12;
	float _13;
	float _14;
	float _21;
	float _22;
	float _23;
	float _24;
	float _31;
	float _32;
	float _33;
	float _34;
	float _41;
	float _42;
	float _43;
	float _44;
};
struct Vector2A
{
    float X;
    float Y;

      Vector2A()
    {
        this->X = 0;
        this->Y = 0;
    }

    Vector2A(float x, float y)
    {
        this->X = x;
        this->Y = y;
    }
};

struct VectorD3D
{
	float x;
	float y;
	float z;
};
//D2D坐标结构
struct VectorD2D
{
    float x;
    float y;
};
//屏幕坐标结构
struct Rect
{
	float x;
	float y;
	float w;
	float h;
};

class Rect2 {
public:
	float x;
	float y;
	float width;
	float height;
	Rect2() {
		this->x = 0;
		this->y = 0;
		this->width = 0;
		this->height = 0;
	}
	Rect2(float x, float y, float width, float height) {
		this->x = x;
		this->y = y;
		this->width = width;
		this->height = height;
	}
	bool operator==(const Rect2 &src) const {
		return (src.x == this->x && src.y == this->y && src.height == this->height &&
				src.width == this->width);
	}
	bool operator!=(const Rect2 &src) const {
		return (src.x != this->x && src.y != this->y && src.height != this->height &&
				src.width != this->width);
	}
};


static struct D3DXVECTOR4
{
	float x;
	float y;
	float z;
	float w;
};
static struct FTransform
{
	D3DXVECTOR4 Rotation;
	VectorD3D Translation;
    char pad[0x4];
	VectorD3D Scale;
};


class FVector
{
public:

    FVector(float X, float Y) {
        Init(X, Y);
    }

    void Init(float ix = 0.0f, float iy = 0.0f) {
        x = ix;
        y = iy;
    }

    FVector() : x(0.f), y(0.f), z(0.f)
    {

    }

    FVector(float _x, float _y, float _z) : x(_x), y(_y), z(_z)
    {

    }
    ~FVector()
    {

    }

    float x;
    float y;
    float z;

    inline float Dot(FVector v)
    {
        return x * v.x + y * v.y + z * v.z;
    }

    inline float Distance2D(float x1, float y1)
    {
        return (float)(sqrt(pow(double(x - x1), 2.0) + pow(double(y - y1), 2.0)));
    }

    inline float Distance(FVector v)
    {
        return float(sqrtf(powf(v.x - x, 2.0) + powf(v.y - y, 2.0) + powf(v.z - z, 2.0)));
    }
    inline float Length()
    {
        return sqrtf(x * x + y * y + z * z);
    }
    inline FVector& operator+=(const FVector& v) {
        x += v.x; y += v.y; z += v.z; return *this;
    }

    inline FVector& operator-=(const FVector& v) {
        x -= v.x; y -= v.y; z -= v.z; return *this;
    }

    inline FVector& operator*=(const FVector& v) {
        x *= v.x; y *= v.y; z *= v.z; return *this;
    }

    inline FVector& operator/=(const FVector& v) {
        x /= v.x; y /= v.y; z /= v.z; return *this;
    }

    inline FVector& operator+=(float v) {
        x += v; y += v; z += v; return *this;
    }

    inline FVector& operator-=(float v) {
        x -= v; y -= v; z -= v; return *this;
    }

    inline FVector& operator*=(float v) {
        x *= v; y *= v; z *= v; return *this;
    }

    inline FVector& operator/=(float v) {
        x /= v; y /= v; z /= v; return *this;
    }

    inline FVector operator-() const {
        return FVector(-x, -y, -z);
    }

    inline FVector operator+(const FVector& v) const {
        return FVector(x + v.x, y + v.y, z + v.z);
    }

    inline FVector operator-(const FVector& v) const {
        return FVector(x - v.x, y - v.y, z - v.z);
    }

    inline FVector operator*(const FVector& v) const {
        return FVector(x * v.x, y * v.y, z * v.z);
    }

    inline FVector operator/(const FVector& v) const {
        return FVector(x / v.x, y / v.y, z / v.z);
    }

    inline FVector operator+(float v) const {
        return FVector(x + v, y + v, z + v);
    }

    inline FVector operator-(float v) const {
        return FVector(x - v, y - v, z - v);
    }

    inline FVector operator*(float v) const {
        return FVector(x * v, y * v, z * v);
    }

    inline FVector operator/(float v) const {
        return FVector(x / v, y / v, z / v);
    }
};
class FRotator
{
public:
    FRotator() :Pitch(0.f), Yaw(0.f), Roll(0.f) {

    }
    FRotator(float _Pitch, float _Yaw, float _Roll) : Pitch(_Pitch), Yaw(_Yaw), Roll(_Roll)
    {

    }
    ~FRotator()
    {

    }
    float Pitch;
    float Yaw;
    float Roll;
    inline FRotator Clamp()
    {

        if (Pitch > 180)
        {
            Pitch -= 360;
        }
        else
        {
            if (Pitch < -180)
            {
                Pitch += 360;
            }
        }
        if (Yaw > 180)
        {
            Yaw -= 360;
        }
        else {
            if (Yaw < -180)
            {
                Yaw += 360;
            }
        }
        if (Pitch > 89)
        {
            Pitch = 89;
        }
        if (Pitch < -89)
        {
            Pitch = -89;
        }
        while (Yaw < 180)
        {
            Yaw += 360;
        }
        while (Yaw > 180)
        {
            Yaw -= 360;
        }
        Roll = 0;
        return FRotator(Pitch, Yaw, Roll);
    }
    inline float Length()
    {
        return sqrtf(Pitch * Pitch + Yaw * Yaw + Roll * Roll);
    }
    FRotator operator+(FRotator v) {
        return FRotator(Pitch + v.Pitch, Yaw + v.Yaw, Roll + v.Roll);
    }
    FRotator operator-(FRotator v) {
        return FRotator(Pitch - v.Pitch, Yaw - v.Yaw, Roll - v.Roll);
    }
};

struct Color {
    ImVec4 Red = {255 / 255.f, 0 / 255.f, 0 / 255.f, 255 / 255.f};
    ImVec4 Red_ = {255 / 255.f, 0 / 255.f, 0 / 255.f, 50 / 255.f};
    ImVec4 Green = {0 / 255.f, 255 / 255.f, 0 / 255.f, 255 / 255.f};
    ImVec4 Green_ = {0 / 255.f, 255 / 255.f, 0 / 255.f, 50 / 255.f};
    ImVec4 White = {1.0, 1.0, 1.0, 1.0};
    ImVec4 White_ = {255 / 255.f, 255 / 255.f, 255 / 255.f, 180.f / 255.f};
    ImVec4 Black = {0 / 255.f, 0 / 255.f, 0 / 255.f, 255.f / 255.f};
    ImVec4 Yellow = {255 / 255.f, 255 / 255.f, 0, 255 / 255.f,};
} Color;

float GetD2DDistance(FVector ObjectPos, FVector uMyobjectPos) {
    float x = ObjectPos.x - uMyobjectPos.x;
    float y = ObjectPos.y - uMyobjectPos.y;
    float z = ObjectPos.z - uMyobjectPos.z;
    float res = sqrt(x * x + y * y + z * z);
    return res;
}

FVector GetPlayerPos(uintptr_t ObjAdd) {
    FVector pos;
    pos.x = ReadMemoryAddress<float>(ReadMemoryAddress<uintptr_t>(ObjAdd + RootComp) + Postion);
    pos.y = ReadMemoryAddress<float>(ReadMemoryAddress<uintptr_t>(ObjAdd + RootComp) + Postion + 4);
    pos.z = ReadMemoryAddress<float>(ReadMemoryAddress<uintptr_t>(ObjAdd + RootComp) + Postion + 8);
    return pos;
}

FTransform ReadFTransform(uintptr_t Ptr) {
    float Pos[11];
    struct iovec iov_ReadBuffer, iov_ReadOffset;
    iov_ReadBuffer.iov_base = (void *) &Pos;
    iov_ReadBuffer.iov_len = sizeof(Pos);
    iov_ReadOffset.iov_base = (void *) (Ptr);
    iov_ReadOffset.iov_len = sizeof(Pos);
    syscall(SYS_process_vm_readv, GamePid, &iov_ReadBuffer, 1, &iov_ReadOffset, 1, 0);
    FTransform res;
    res.Rotation.x = Pos[0];
    res.Rotation.y = Pos[1];
    res.Rotation.z = Pos[2];
    res.Rotation.w = Pos[3];
    res.Translation.x = Pos[4];
    res.Translation.y = Pos[5];
    res.Translation.z = Pos[6];
    res.Scale.x = Pos[8];
    res.Scale.y = Pos[9];
    res.Scale.z = Pos[10];
    return res;
}

ViewWorld ToWorldWithScale(FTransform Data) {
    ViewWorld m;
    m._41 = Data.Translation.x;
    m._42 = Data.Translation.y;
    m._43 = Data.Translation.z;
    float x2 = Data.Rotation.x + Data.Rotation.x;
    float y2 = Data.Rotation.y + Data.Rotation.y;
    float z2 = Data.Rotation.z + Data.Rotation.z;
    float xx2 = Data.Rotation.x * x2;
    float yy2 = Data.Rotation.y * y2;
    float zz2 = Data.Rotation.z * z2;
    m._11 = (1 - (yy2 + zz2)) * Data.Scale.x;
    m._22 = (1 - (xx2 + zz2)) * Data.Scale.y;
    m._33 = (1 - (xx2 + yy2)) * Data.Scale.z;
    float xy2 = Data.Rotation.x * y2;
    float xz2 = Data.Rotation.x * z2;
    float wx2 = Data.Rotation.w * x2;
    float yz2 = Data.Rotation.y * z2;
    float wy2 = Data.Rotation.w * y2;
    float wz2 = Data.Rotation.w * z2;
    m._12 = (xy2 + wz2) * Data.Scale.x;
    m._13 = (xz2 - wy2) * Data.Scale.x;
    m._21 = (xy2 - wz2) * Data.Scale.y;
    m._23 = (yz2 + wx2) * Data.Scale.y;
    m._31 = (xz2 + wy2) * Data.Scale.z;
    m._32 = (yz2 - wx2) * Data.Scale.z;
    m._14 = 0;
    m._24 = 0;
    m._34 = 0;
    m._44 = 1;
    return m;
}

void D3DXMatrixMultiply(ViewWorld *pOut, ViewWorld *pM1, ViewWorld *pM2) {
    pOut->_41 = pM1->_41 * pM2->_11 + pM1->_42 * pM2->_21 + pM1->_43 * pM2->_31 + pM2->_41;
    pOut->_42 = pM1->_41 * pM2->_12 + pM1->_42 * pM2->_22 + pM1->_43 * pM2->_32 + pM2->_42;
    pOut->_43 = pM1->_41 * pM2->_13 + pM1->_42 * pM2->_23 + pM1->_43 * pM2->_33 + pM2->_43;
}

FVector BonePosHandle(uintptr_t Rotation, uintptr_t MeshPtr) {
    FTransform actor = ReadFTransform(Rotation);
    FTransform bone = ReadFTransform(MeshPtr);
    ViewWorld BoneMatrix = ToWorldWithScale(bone);
    ViewWorld ComponentToWorldMatrix = ToWorldWithScale(actor);
    ViewWorld pOut{};
    D3DXMatrixMultiply(&pOut, &BoneMatrix, &ComponentToWorldMatrix);
    FVector NewPos;
    NewPos.x = pOut._41;
    NewPos.y = pOut._42;
    NewPos.z = pOut._43;
    return NewPos;
}

D3DXVECTOR4 rot;
FVector scale, tran;

struct D3DMatrix {
    float _11, _12, _13, _14;
    float _21, _22, _23, _24;
    float _31, _32, _33, _34;
    float _41, _42, _43, _44;
};

D3DMatrix ToMatrixWithScale(FVector translation, FVector scale, D3DXVECTOR4 rot) {
    D3DMatrix m;
    m._41 = translation.x;
    m._42 = translation.y;
    m._43 = translation.z;


    float x2 = rot.x + rot.x;
    float y2 = rot.y + rot.y;
    float z2 = rot.z + rot.z;


    float xx2 = rot.x * x2;
    float yy2 = rot.y * y2;
    float zz2 = rot.z * z2;

    m._11 = (1.0f - (yy2 + zz2)) * scale.x;
    m._22 = (1.0f - (xx2 + zz2)) * scale.y;
    m._33 = (1.0f - (xx2 + yy2)) * scale.z;


    float yz2 = rot.y * z2;
    float wx2 = rot.w * x2;

    m._32 = (yz2 - wx2) * scale.z;
    m._23 = (yz2 + wx2) * scale.y;

    float xy2 = rot.x * y2;
    float wz2 = rot.w * z2;

    m._21 = (xy2 - wz2) * scale.y;
    m._12 = (xy2 + wz2) * scale.x;


    float xz2 = rot.x * z2;
    float wy2 = rot.w * y2;

    m._31 = (xz2 + wy2) * scale.z;
    m._13 = (xz2 - wy2) * scale.x;


    m._14 = 0.0f;
    m._24 = 0.0f;
    m._34 = 0.0f;
    m._44 = 1.0f;

    return m;
}

D3DMatrix getOMatrix(uintptr_t boneAddr) {
    float oMat[11];
    pvm((void*)boneAddr,&oMat,sizeof(oMat), false);
    rot.x = oMat[0];
    rot.y = oMat[1];
    rot.z = oMat[2];
    rot.w = oMat[3];

    tran.x = oMat[4];
    tran.y = oMat[5];
    tran.z = oMat[6];

    scale.x = oMat[8];
    scale.y = oMat[9];
    scale.z = oMat[10];

    return ToMatrixWithScale(tran,scale,rot);
}

FVector mat2Cord(D3DMatrix pM1, D3DMatrix pM2) {
    FVector pOut;

    pOut.x = pM1._41 * pM2._11 + pM1._42 * pM2._21 + pM1._43 * pM2._31 + pM1._44 * pM2._41;
    pOut.y = pM1._41 * pM2._12 + pM1._42 * pM2._22 + pM1._43 * pM2._32 + pM1._44 * pM2._42;
    pOut.z = pM1._41 * pM2._13 + pM1._42 * pM2._23 + pM1._43 * pM2._33 + pM1._44 * pM2._43;

    return pOut;
}

FVector GetBonePos(uintptr_t Actors, int BoneID) {
    uintptr_t boneAddress = ReadMemoryAddress<uintptr_t>(Actors + Mesh);
    D3DMatrix baseMatrix = getOMatrix(boneAddress + ComponentToWorld);
    boneAddress = ReadMemoryAddress<uintptr_t>(boneAddress + MinLOD);
    D3DMatrix oMatrix = getOMatrix(boneAddress + (BoneID) * 48);
    return mat2Cord(oMatrix, baseMatrix);
}
float MouseToObjectDistance(float ObjectSrceenX, float ObjectSrceenY) {
    float x = _ScreenX - ObjectSrceenX;
    float y = _ScreenY - ObjectSrceenY;
    return sqrt(x * x + y * y);
}

float GetD2DPosDistance(float ObjectX, float ObjectY) {
    return sqrt(pow(_ScreenX - ObjectX, 2) + pow(_ScreenY - ObjectY, 2));
}

class CameraManager
{
public:
    FVector GetLocation()
    {
        return ReadMemoryAddress<FVector>(uintptr_t(this) + dw_CameraCacheEntry + dw_MinimalViewInfo + dw_Location);
    }
    FVector GetRotation()
    {
        return ReadMemoryAddress<FVector>(uintptr_t(this) + dw_CameraCacheEntry + dw_MinimalViewInfo + dw_Rotation);
    }
    float GetYAW()
    {
        return ReadMemoryAddress<float>(uintptr_t(this) + dw_CameraCacheEntry + dw_MinimalViewInfo + dw_Rotation + 0x4);
    }
    float GetFov()
    {
        return ReadMemoryAddress<float>(uintptr_t(this) + dw_CameraCacheEntry + dw_MinimalViewInfo + dw_FOV);
    }
    bool WorldToScreen(FVector WorldLocation, FVector* pOut)
    {
        FVector Rotation = GetRotation();
        FVector vAxisX, vAxisY, vAxisZ;
        GetAxes(Rotation, &vAxisX, &vAxisY, &vAxisZ);
        FVector vDelta = WorldLocation - GetLocation();
        FVector vTransformed = FVector(vDelta.Dot(vAxisY), vDelta.Dot(vAxisZ), vDelta.Dot(vAxisX));
        if (vTransformed.z < 1.f)
        {
            return 0;
        }
        float FovAngle = GetFov();
        pOut->x = _ScreenX + vTransformed.x * (_ScreenX / tanf(FovAngle * (float)M_PI / 360.f)) / vTransformed.z;
        pOut->y = _ScreenY - vTransformed.y * (_ScreenX / tanf(FovAngle * (float)M_PI / 360.f)) / vTransformed.z;
        if (pOut->x > 0 && pOut->y > 0) {
            if (pOut->x <= _ScreenX * 2.0f && pOut->y <= _ScreenY * 2.0f)
            {
                return 1;
            }
        }
        return 0;
    }

private:
    void GetAxes(FVector Rotation, FVector* X, FVector* Y, FVector* Z)
    {
        float radPitch = (Rotation.x * float(M_PI) / 180.f);
        float radYaw = (Rotation.y * float(M_PI) / 180.f);
        float radRoll = (Rotation.z * float(M_PI) / 180.f);

        float SP = sinf(radPitch);
        float CP = cosf(radPitch);
        float SY = sinf(radYaw);
        float CY = cosf(radYaw);
        float SR = sinf(radRoll);
        float CR = cosf(radRoll);

        X->x = CP * CY;
        X->y = CP * SY;
        X->z = SP;

        Y->x = SR * SP * CY - CR * SY;
        Y->y = SR * SP * SY + CR * CY;
        Y->z = -SR * CP;

        Z->x = -(CR * SP * CY + SR * SY);
        Z->y = CY * SR - CR * SP * SY;
        Z->z = CR * CP;
    }
};
struct Bone
{
	FVector head;//头部
	FVector chest;//胸部
	FVector pelvis;//盆骨
	FVector leftShoulder;//左肩膀
	FVector leftElbow;//左手肘
	FVector leftWrist;//左手腕
	FVector rightShoulder;//右肩膀
	FVector rightElbow;//右手肘
	FVector rightWrist;//右手腕
	FVector leftThigh;//左大腿
	FVector leftKnee;//左膝盖
	FVector leftAnkle;//左脚腕
	FVector rightThigh;//左大腿
	FVector rightKnee;//左膝盖
	FVector rightAnkle;//左脚腕
};

TextureInfo createTexture(char* ImagePath);
