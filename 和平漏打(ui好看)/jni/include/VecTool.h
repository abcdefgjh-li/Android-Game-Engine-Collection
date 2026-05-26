#ifndef VECTOOL_H
#define VECTOOL_H
// 加密频道: https://t.me/A_Protect
// 破解频道: https://t.me/abcdefgjh666
// 加密QQ群: 1101741141
// 开源人: abcdefgjh

#include "imgui.h"

struct VecTor2
{
    float x;
    float y;
    VecTor2()
    {
        this->x = 0;
        this->y = 0;
    }
    VecTor2(float x, float y)
    {
        this->x = x;
        this->y = y;
    }
    bool operator!=(const VecTor2 &Pos)
    {
        if (this->x != Pos.x || this->y != Pos.y)
        {
            return true;
        }
        return false;
    }
    VecTor2 operator+(float v) const
    {
        return VecTor2(x + v, y + v);
    }
    VecTor2 operator-(float v) const
    {
        return VecTor2(x - v, y - v);
    }
    VecTor2 operator*(float v) const
    {
        return VecTor2(x * v, y * v);
    }
    VecTor2 operator/(float v) const
    {
        return VecTor2(x / v, y / v);
    }
    VecTor2 &operator+=(float v)
    {
        x += v;
        y += v;
        return *this;
    }
    VecTor2 &operator-=(float v)
    {
        x -= v;
        y -= v;
        return *this;
    }
    VecTor2 &operator*=(float v)
    {
        x *= v;
        y *= v;
        return *this;
    }
    VecTor2 &operator/=(float v)
    {
        x /= v;
        y /= v;
        return *this;
    }
    VecTor2 operator+(const VecTor2 &v) const
    {
        return VecTor2(x + v.x, y + v.y);
    }
    VecTor2 operator-(const VecTor2 &v) const
    {
        return VecTor2(x - v.x, y - v.y);
    }
    VecTor2 operator*(const VecTor2 &v) const
    {
        return VecTor2(x * v.x, y * v.y);
    }
    VecTor2 operator/(const VecTor2 &v) const
    {
        return VecTor2(x / v.x, y / v.y);
    }
    VecTor2 &operator+=(const VecTor2 &v)
    {
        x += v.x;
        y += v.y;
        return *this;
    }
    VecTor2 &operator-=(const VecTor2 &v)
    {
        x -= v.x;
        y -= v.y;
        return *this;
    }
    VecTor2 &operator*=(const VecTor2 &v)
    {
        x *= v.x;
        y *= v.y;
        return *this;
    }
    VecTor2 &operator/=(const VecTor2 &v)
    {
        x /= v.x;
        y /= v.y;
        return *this;
    }
};

struct VecTor3
{
    float x;
    float y;
    float z;
    VecTor3()
    {
        this->x = 0;
        this->y = 0;
        this->z = 0;
    }
    VecTor3(float x, float y, float z)
    {
        this->x = x;
        this->y = y;
        this->z = z;
    }
    bool operator!=(const VecTor3 &Pos)
    {
        if (this->x != Pos.x || this->y != Pos.y || this->z != Pos.z)
        {
            return true;
        }
        return false;
    }
    VecTor3 operator+(float v) const
    {
        return VecTor3(x + v, y + v, z + v);
    }
    VecTor3 operator-(float v) const
    {
        return VecTor3(x - v, y - v, z - v);
    }
    VecTor3 operator*(float v) const
    {
        return VecTor3(x * v, y * v, z * v);
    }
    VecTor3 operator/(float v) const
    {
        return VecTor3(x / v, y / v, z / v);
    }
    VecTor3 &operator+=(float v)
    {
        x += v;
        y += v;
        z += v;
        return *this;
    }
    VecTor3 &operator-=(float v)
    {
        x -= v;
        y -= v;
        z -= v;
        return *this;
    }
    VecTor3 &operator*=(float v)
    {
        x *= v;
        y *= v;
        z *= v;
        return *this;
    }
    VecTor3 &operator/=(float v)
    {
        x /= v;
        y /= v;
        z /= v;
        return *this;
    }
    VecTor3 operator+(const VecTor3 &v) const
    {
        return VecTor3(x + v.x, y + v.y, z + v.z);
    }
    VecTor3 operator-(const VecTor3 &v) const
    {
        return VecTor3(x - v.x, y - v.y, z - v.z);
    }
    VecTor3 operator*(const VecTor3 &v) const
    {
        return VecTor3(x * v.x, y * v.y, z * v.z);
    }
    VecTor3 operator/(const VecTor3 &v) const
    {
        return VecTor3(x / v.x, y / v.y, z / v.z);
    }
    VecTor3 &operator+=(const VecTor3 &v)
    {
        x += v.x;
        y += v.y;
        z += v.z;
        return *this;
    }
    VecTor3 &operator-=(const VecTor3 &v)
    {
        x -= v.x;
        y -= v.y;
        z -= v.z;
        return *this;
    }
    VecTor3 &operator*=(const VecTor3 &v)
    {
        x *= v.x;
        y *= v.y;
        z *= v.z;
        return *this;
    }
    VecTor3 &operator/=(const VecTor3 &v)
    {
        x /= v.x;
        y /= v.y;
        z /= v.z;
        return *this;
    }
};

struct VecTor4
{
    float x;
    float y;
    float z;
    float w;
    VecTor4()
    {
        this->x = 0;
        this->y = 0;
        this->z = 0;
        this->w = 0;
    }
    VecTor4(float x, float y, float z, float w)
    {
        this->x = x;
        this->y = y;
        this->z = z;
        this->w = w;
    }
    bool operator!=(const VecTor4 &Pos)
    {
        if (this->x != Pos.x || this->y != Pos.y || this->z != Pos.z || this->w != Pos.w)
        {
            return true;
        }
        return false;
    }
    VecTor4 operator+(float v) const
    {
        return VecTor4(x + v, y + v, z + v, w + v);
    }
    VecTor4 operator-(float v) const
    {
        return VecTor4(x - v, y - v, z - v, w - v);
    }
    VecTor4 operator*(float v) const
    {
        return VecTor4(x * v, y * v, z * v, w * v);
    }
    VecTor4 operator/(float v) const
    {
        return VecTor4(x / v, y / v, z / v, w / v);
    }
    VecTor4 &operator+=(float v)
    {
        x += v;
        y += v;
        z += v;
        w += v;
        return *this;
    }
    VecTor4 &operator-=(float v)
    {
        x -= v;
        y -= v;
        z -= v;
        w -= v;
        return *this;
    }
    VecTor4 &operator*=(float v)
    {
        x *= v;
        y *= v;
        z *= v;
        w *= v;
        return *this;
    }
    VecTor4 &operator/=(float v)
    {
        x /= v;
        y /= v;
        z /= v;
        w /= v;
        return *this;
    }
    VecTor4 operator+(const VecTor4 &v) const
    {
        return VecTor4(x + v.x, y + v.y, z + v.z, w + v.w);
    }
    VecTor4 operator-(const VecTor4 &v) const
    {
        return VecTor4(x - v.x, y - v.y, z - v.z, w - v.w);
    }
    VecTor4 operator*(const VecTor4 &v) const
    {
        return VecTor4(x * v.x, y * v.y, z * v.z, w * v.w);
    }
    VecTor4 operator/(const VecTor4 &v) const
    {
        return VecTor4(x / v.x, y / v.y, z / v.z, w / v.w);
    }
    VecTor4 &operator+=(const VecTor4 &v)
    {
        x += v.x;
        y += v.y;
        z += v.z;
        w += v.w;
        return *this;
    }
    VecTor4 &operator-=(const VecTor4 &v)
    {
        x -= v.x;
        y -= v.y;
        z -= v.z;
        w -= v.w;
        return *this;
    }
    VecTor4 &operator*=(const VecTor4 &v)
    {
        x *= v.x;
        y *= v.y;
        z *= v.z;
        w *= v.w;
        return *this;
    }
    VecTor4 &operator/=(const VecTor4 &v)
    {
        x /= v.x;
        y /= v.y;
        z /= v.z;
        w /= v.w;
        return *this;
    }
};

typedef struct _TOUCH_INFORMATION
{
    float Scal;
    float TouchRadius;
    int TouchDeviceFile;
    VecTor2 TouchPoints;
    float floatswitch[15];
    bool TouchAimAtControl;
    VecTor2 TouchScreenSize;
    VecTor2 MouseCoordinate;
    VecTor2 AimingCoordinates;
    bool TouchOrientationControl;
    VecTor2 swipeStart;
    VecTor2 swipeEnd;
} TOUCH_INFORMATION, *PTOUCH_INFORMATION;

typedef struct _RESOLUTION_INFORMATION
{
    int Width;
    int Heiht;
    int Orientation;
    int ScreenWidth;
    int ScreenHeiht;
    int FixedScreenWidth;
    int FixedScreenHeiht;
} RESOLUTION_INFORMATION, *PRESOLUTION_INFORMATION;

typedef struct _IMGUISWITCH_INFORMATION
{
    int intswitch[9100];
    bool boolswitch[9900];
    bool boolswitch1[4]; // 广角
    float floatswitch[500];
    float floatswitch1[4];  // 广角
    float floatswitch2[10]; // 广角
    ImColor colorswitch[9100];
    ImColor colorswitch1[100];
} IMGUISWITCH_INFORMATION, *PIMGUISWITCH_INFORMATION;

class ItemTypeIdentifier
{
public:
    int ObjectTypes(char *ClassName, char *Name)
    {
        // 投掷物 预警
        if (strstr(ClassName, "ProjGrenade_BP_C"))
        {
            strcpy(Name, "手榴弹");
            return 10801;
        }
        if (strstr(ClassName, "ProjBurn_BP_C"))
        {
            strcpy(Name, "燃烧瓶");
            return 10802;
        }

        // 投掷物 显示
        if (strstr(ClassName, "Grenade_Shoulei_Weapon_Wrapper_C"))
        {
            strcpy(Name, "手榴弹");
            return 10601;
        }
        if (strstr(ClassName, "Grenade_Smoke_Weapon_Wrapper_C"))
        {
            strcpy(Name, "烟雾弹");
            return 10602;
        }
        if (strstr(ClassName, "Grenade_Burn_Weapon_Wrapper_C"))
        {
            strcpy(Name, "燃烧瓶");
            return 10603;
        }
        if (strstr(ClassName, "Grenade_Weapon_Wrapper_Thermite_C"))
        {
            strcpy(Name, "铝热弹");
            return 10604;
        }

        // // 玩家 人物 显示
        if (strstr(ClassName, "PlayerPawn"))
        {
            strcpy(Name, "人物");
            return 99999;
        }

        // 载具 飞行 显示
        if (strstr(ClassName, "VH_Motorcycle_C") || strstr(ClassName, "VH_Motorcycle_1_C"))
        {
            strcpy(Name, "摩托车");
            return 10901;
        }
        if (strstr(ClassName, "VH_Scooter_C"))
        {
            strcpy(Name, "踏板摩托");
            return 10902;
        }
        if (strstr(ClassName, "VH_MotorcycleCart_C") || strstr(ClassName, "VH_MotorcycleCart_1_C") || strstr(ClassName, "BP_VH_Tuk_C") || strstr(ClassName, "BP_VH_Tuk_1_C"))
        {
            strcpy(Name, "三轮摩托");
            return 10903;
        }
        if (strstr(ClassName, "Buggy"))
        {
            strcpy(Name, "蹦蹦车");
            return 10904;
        }
        if (strstr(ClassName, "Mirado_close_1"))
        {
            strcpy(Name, "肌肉跑车");
            return 10905;
        }
        if (strstr(ClassName, "Mirado_open_1"))
        {
            strcpy(Name, "敞篷肌肉跑车");
            return 10906;
        }
        if (strstr(ClassName, "CoupeRB") || strstr(ClassName, "CoupeRB_1_C"))
        {
            strcpy(Name, "CoupeRB轿跑");
            return 10907;
        }
        if (strstr(ClassName, "Dacia"))
        {
            strcpy(Name, "轿车");
            return 10908;
        }
       
        if (strstr(ClassName, "Rony"))
        {
            strcpy(Name, "罗尼皮卡");
            return 109010;
        }
        if (strstr(ClassName, "UAZ"))
        {
            strcpy(Name, "吉普车");
            return 10911;
        }
        if (strstr(ClassName, "PG117"))
        {
            strcpy(Name, "快艇");
            return 10912;
        }
        if (strstr(ClassName, "AquaRail"))
        {
            strcpy(Name, "摩托艇");
            return 10913;
        }
        if (strstr(ClassName, "LadaNiva_"))
        {
            strcpy(Name, "雪地越野车");
            return 10914;
        }
        if (strstr(ClassName, "MiniBus"))
        {
            strcpy(Name, "迷你巴士");
            return 10915;
        }
        if (strstr(ClassName, "VH_Snowmobile_C") || strstr(ClassName, "VH_Snowmobile_1_C"))
        {
            strcpy(Name, "轻型雪地摩托");
            return 10916;
        }
        if (strstr(ClassName, "VH_Snowbike_C") || strstr(ClassName, "VH_Snowbike_1_C"))
        {
            strcpy(Name, "重型雪地摩托");
            return 10917;
        }
        if (strstr(ClassName, "VH_BRDM_C"))
        {
            strcpy(Name, "装甲车");
            return 10918;
        }
        if (strstr(ClassName, "AH6"))
        {
            strcpy(Name, "直升机");
            return 10919;
        }
        if (strstr(ClassName, "VH_Motorglider_"))
        {
            strcpy(Name, "滑翔机");
            return 10920;
        }
        if (strstr(ClassName, "BP_VH_Bigfoot_C"))
        {
            strcpy(Name, "大脚车");
            return 10921;
        }
        if (strstr(ClassName, "VH_StationWagon"))
        {
            strcpy(Name, "旅行车");
            return 10922;
        }
        if (strstr(ClassName, "SciFi_Moto"))
        {
            strcpy(Name, "啵啵车");
            return 10923;
        }
        if (strstr(ClassName, "VH_UTV_C"))
        {
            strcpy(Name, "UTV");
            return 10924;
        }
        if (strstr(ClassName, "rado_close"))
        {
            strcpy(Name, "四座跑车");
            return 10925;
        }
        if (strstr(ClassName, "licedTrain_C"))
        {
            strcpy(Name, "磁吸小火车");
            return 10926;
        }
        if (strstr(ClassName, "VH_ATV1_C"))
        {
            strcpy(Name, "全地形车");
            return 10927;
        }
        if (strstr(ClassName, "SportCar"))
        {
            strcpy(Name, "敞篷跑车");
            return 10928;
        }
        if (strstr(ClassName, "_Horse"))
        {
            strcpy(Name, "马");
            return 10929;
        }
        if (strstr(ClassName, "VH_Horse_2_C"))
        {
            strcpy(Name, "马");
            return 10930;
        }
        if (strstr(ClassName, "VH_Horse_3_C"))
        {
            strcpy(Name, "马");
            return 10931;
        }
        if (strstr(ClassName, "VH_Horse_4_C"))
        {
            strcpy(Name, "马");
            return 10932;
        }
         if (strstr(ClassName, "VH_Blanc_C"))
        {
            strcpy(Name, "布朗车");
            return 109033;
        }
         if (strstr(ClassName, "VH_Drift_001_new_C"))
        {
            strcpy(Name, "拉力赛车");
            return 109034;
        }
        return 0;
    }
};

#endif
