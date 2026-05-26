#pragma once
#ifndef USTOOL_H
#define USTOOL_H
// 加密频道: https://t.me/A_Protect
// 破解频道: https://t.me/abcdefgjh666
// 加密QQ群: 1101741141
// 开源人: abcdefgjh


#define PI 3.141592653589793238

float matrix[16] = {0};
double Widtih, Higtih;

typedef char UTF8;
typedef unsigned short UTF16;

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
 
    if (driver->read<uint64_t>(uLevel + Actors_Offset) > 0)
		return uLevel + Actors_Offset;
 
    if (driver->read<uint64_t>(uLevel + EncryptedActors_Offset) > 0)
		return uLevel + EncryptedActors_Offset;
 
    auto AActors = driver->read<Actors>(uLevel + EncryptedActors_Offset + 0x10);
 
    if (AActors.Enc_1 > 0) {
        auto Enc = driver->read<Chunk>(AActors.Enc_1 + 0x80);
        return (((driver->read<uint8_t>(AActors.Enc_1 + Enc.val_1)
            | (driver->read<uint8_t>(AActors.Enc_1 + Enc.val_2) << 8))
            | (driver->read<uint8_t>(AActors.Enc_1 + Enc.val_3) << 0x10)) & 0xFFFFFF
            | ((uint64_t)driver->read<uint8_t>(AActors.Enc_1 + Enc.val_4) << 0x18)
            | ((uint64_t)driver->read<uint8_t>(AActors.Enc_1 + Enc.val_5) << 0x20)) & 0xFFFF00FFFFFFFFFF
            | ((uint64_t)driver->read<uint8_t>(AActors.Enc_1 + Enc.val_6) << 0x28)
            | ((uint64_t)driver->read<uint8_t>(AActors.Enc_1 + Enc.val_7) << 0x30)
            | ((uint64_t)driver->read<uint8_t>(AActors.Enc_1 + Enc.val_8) << 0x38);
    }
    else if (AActors.Enc_2 > 0) {
        auto Lost_Actors = driver->read<uint64_t>(AActors.Enc_2);
        if (Lost_Actors > 0) {
            return (uint16_t)(Lost_Actors - 0x400) & 0xFF00
                | (uint8_t)(Lost_Actors - 0x04)
                | (Lost_Actors + 0xFC0000) & 0xFF0000
                | (Lost_Actors - 0x4000000) & 0xFF000000
                | (Lost_Actors + 0xFC00000000) & 0xFF00000000
                | (Lost_Actors + 0xFC0000000000) & 0xFF0000000000
                | (Lost_Actors + 0xFC000000000000) & 0xFF000000000000
                | (Lost_Actors - 0x400000000000000) & 0xFF00000000000000;
        }
    }
    else if (AActors.Enc_3 > 0) {
        auto Lost_Actors = driver->read<uint64_t>(AActors.Enc_3);
        if (Lost_Actors > 0) {
            return (Lost_Actors >> 0x38) | (Lost_Actors << (64 - 0x38));
		}
    }
    else if (AActors.Enc_4 > 0) {
        auto Lost_Actors = driver->read<uint64_t>(AActors.Enc_4);
        if (Lost_Actors > 0) {
            return Lost_Actors ^ 0xCDCD00;
		}
    }
    return 0;
}
void GetDistance(Vec3 Object, Vec3 Self, float *Distance)
{
	float DistanceX = pow(Object.x - Self.x, 2);
    float DistanceY = pow(Object.y - Self.y, 2);
    float DistanceZ = pow(Object.z - Self.z, 2);
    *Distance = sqrt(DistanceX + DistanceY + DistanceZ) * 0.01f;
}

void WorldToScreen(float *bscreen, Vec3 *obj)
{
    float camear = matrix[3] * obj->x + matrix[7] * obj->y + matrix[11] * obj->z + matrix[15];
    *bscreen = Higtih - (matrix[1] * obj->x + matrix[5] * obj->y + matrix[9] * obj->z + matrix[13]) / camear * Higtih;
}

void WorldToScreen(Vec2 *bscreen, Vec3 *obj)
{
    float camear = matrix[3] * obj->x + matrix[7] * obj->y + matrix[11] * obj->z + matrix[15];
    bscreen->x = Widtih + (matrix[0] * obj->x + matrix[4] * obj->y + matrix[8] * obj->z + matrix[12]) / camear * Widtih;
    bscreen->y = Higtih - (matrix[1] * obj->x + matrix[5] * obj->y + matrix[9] * obj->z + matrix[13]) / camear * Higtih;
}

void WorldToScreen(Vec2 *bscreen, Vec3 obj)
{
    float camear = matrix[3] * obj.x + matrix[7] * obj.y + matrix[11] * obj.z + matrix[15];
    bscreen->x = Widtih + (matrix[0] * obj.x + matrix[4] * obj.y + matrix[8] * obj.z + matrix[12]) / camear * Widtih;
    bscreen->y = Higtih - (matrix[1] * obj.x + matrix[5] * obj.y + matrix[9] * obj.z + matrix[13]) / camear * Higtih;
}

Vec2 WorldToScreen(Vec3 obj, float a[16], float b)	
{
	Vec2 bscreen;
    float camear = matrix[3] * obj.x + matrix[7] * obj.y + matrix[11] * obj.z + matrix[15];
    bscreen.x = Widtih + (matrix[0] * obj.x + matrix[4] * obj.y + matrix[8] * obj.z + matrix[12]) / camear * Widtih;
    bscreen.y = Higtih - (matrix[1] * obj.x + matrix[5] * obj.y + matrix[9] * obj.z + matrix[13]) / camear * Higtih;
	return bscreen;
}

void WorldToScreen(Vec2 *bscreen, float *camea, Vec3 obj)
{
    float camear = matrix[3] * obj.x + matrix[7] * obj.y + matrix[11] * obj.z + matrix[15];
    *camea = camear;
    bscreen->x = Widtih + (matrix[0] * obj.x + matrix[4] * obj.y + matrix[8] * obj.z + matrix[12]) / camear * Widtih;
    bscreen->y = Higtih - (matrix[1] * obj.x + matrix[5] * obj.y + matrix[9] * obj.z + matrix[13]) / camear * Higtih;
}

void WorldToScreen(Vec2 *bscreen, float *camea, float *w, Vec3 obj)
{
    float camear = matrix[3] * obj.x + matrix[7] * obj.y + matrix[11] * obj.z + matrix[15];
    *camea = camear;
    bscreen->x = Widtih + (matrix[0] * obj.x + matrix[4] * obj.y + matrix[8] * obj.z + matrix[12]) / camear * Widtih;
    bscreen->y = Higtih - (matrix[1] * obj.x + matrix[5] * obj.y + matrix[9] * obj.z + matrix[13]) / camear * Higtih;
	float bscreenZ = Higtih - (matrix[1] * obj.x + matrix[5] * obj.y + matrix[9] * (obj.z + 165) + matrix[13]) / camear * Higtih;
    float bscreenz = bscreen->y - bscreenZ;
    *w = (bscreen->y - bscreenZ) / 2;
}

void WorldToScreen(Vec4 *bscreen, float *camea, Vec3 obj)
{
    float camear = matrix[3] * obj.x + matrix[7] * obj.y + matrix[11] * obj.z + matrix[15];
    *camea = camear;
    bscreen->x = Widtih + (matrix[0] * obj.x + matrix[4] * obj.y + matrix[8] * obj.z + matrix[12]) / camear * Widtih;
    bscreen->y = Higtih - (matrix[1] * obj.x + matrix[5] * obj.y + matrix[9] * obj.z + matrix[13]) / camear * Higtih;
    float bscreenZ = Higtih - (matrix[1] * obj.x + matrix[5] * obj.y + matrix[9] * (obj.z + 165) + matrix[13]) / camear * Higtih;
    bscreen->z = bscreen->y - bscreenZ;
    bscreen->w = (bscreen->y - bscreenZ) / 2;
}

Vec2 rotateCoord(float angle, float objRadar_x, float objRadar_y)
{
    Vec2 radarCoordinate;
    float s = sin(angle * PI / 180);
    float c = cos(angle * PI / 180);
    radarCoordinate.x = objRadar_x * c + objRadar_y * s;
    radarCoordinate.y = -objRadar_x * s + objRadar_y * c;
    return radarCoordinate;
}

Vec3 MarixToVector(FMatrix matrix)
{
    return Vec3(matrix.M[3][0], matrix.M[3][1], matrix.M[3][2]);
}

FMatrix MatrixMulti(FMatrix m1, FMatrix m2)
{
    FMatrix matrix = FMatrix();
    for (int i = 0; i < 4; i++)
    {
        for (int j = 0; j < 4; j++)
        {
            for (int k = 0; k < 4; k++)
            {
                matrix.M[i][j] += m1.M[i][k] * m2.M[k][j];
            }
        }
    }
    return matrix;
}

FMatrix TransformToMatrix(FTransform transform)
{
    FMatrix matrix;
    matrix.M[3][0] = transform.Translation.x;
    matrix.M[3][1] = transform.Translation.y;
    matrix.M[3][2] = transform.Translation.z;
    float x2 = transform.Rotation.x + transform.Rotation.x;
    float y2 = transform.Rotation.y + transform.Rotation.y;
    float z2 = transform.Rotation.z + transform.Rotation.z;
    float xx2 = transform.Rotation.x * x2;
    float yy2 = transform.Rotation.y * y2;
    float zz2 = transform.Rotation.z * z2;
    matrix.M[0][0] = (1 - (yy2 + zz2)) * transform.Scale3D.x;
    matrix.M[1][1] = (1 - (xx2 + zz2)) * transform.Scale3D.y;
    matrix.M[2][2] = (1 - (xx2 + yy2)) * transform.Scale3D.z;
    float yz2 = transform.Rotation.y * z2;
    float wx2 = transform.Rotation.w * x2;
    matrix.M[2][1] = (yz2 - wx2) * transform.Scale3D.z;
    matrix.M[1][2] = (yz2 + wx2) * transform.Scale3D.y;
    float xy2 = transform.Rotation.x * y2;
    float wz2 = transform.Rotation.w * z2;
    matrix.M[1][0] = (xy2 - wz2) * transform.Scale3D.y;
    matrix.M[0][1] = (xy2 + wz2) * transform.Scale3D.x;
    float xz2 = transform.Rotation.x * z2;
    float wy2 = transform.Rotation.w * y2;
    matrix.M[2][0] = (xz2 + wy2) * transform.Scale3D.z;
    matrix.M[0][2] = (xz2 - wy2) * transform.Scale3D.x;
    matrix.M[0][3] = 0;
    matrix.M[1][3] = 0;
    matrix.M[2][3] = 0;
    matrix.M[3][3] = 1;
    return matrix;
}

bool GetWether(char *ClassName) {
	if (strstr(ClassName, "DragonBoat") != nullptr)
		return true;
	if (strstr(ClassName, "CoupeRB") != nullptr)
		return true;
	if (strstr(ClassName, "AquaRail") != nullptr)
		return true;
	if (strstr(ClassName, "PG117") != nullptr)
		return true;	
	if (strstr(ClassName, "MiniBus") != nullptr)
		return true;
	if (strstr(ClassName, "Mirado") != nullptr) 
		return true;
	if (strstr(ClassName, "Rony") != nullptr)
		return true;
	if (strstr(ClassName, "_PickUp") != nullptr) 
		return true;
	if (strstr(ClassName, "UAZ") != nullptr)
		return true;
    if (strstr(ClassName, "Dacia") != nullptr)
		return true;
	if (strstr(ClassName, "Buggy") != nullptr)
		return true;
    if (strcmp(ClassName, "BP_VH_Tuk_C") == 0)
		return true;
	if (strcmp(ClassName, "BP_VH_Tuk_1_C") == 0)
		return true;
	if (strcmp(ClassName, "VH_Snowmobile_C") == 0)
		return true;
	if (strcmp(ClassName, "VH_MotorcycleCart_1_C") == 0)
		return true;
	if (strcmp(ClassName, "VH_MotorcycleCart_C") == 0)
		return true;
	if (strcmp(ClassName, "VH_Motorcycle_C") == 0)
		return true;
    if (strcmp(ClassName, "VH_Motorcycle_1_C") == 0)
		return true;
	if (strcmp(ClassName, "VH_Scooter_C") == 0)
		return true;
	if (strcmp(ClassName, "VH_BRDM_C") == 0)
		return true;
	return false;
}

char *GetHol(int wuqi) {
  switch (wuqi) {
//突击步枪
    //突击步枪
case 101008:
return "M762";
break;
case 101001:
return "AKM";
break;
case 101004:
return "M416";
break;
case 101003:
return "SCAR-L";
break;
case 101002:
return "M16A4";
break;
case 101009:
return "Mk47";
break;
case 101006:
return "AUG";
break;
case 101005:
return "Groza";
break;
case 101010:
return "G36C";
break;
case 101007:
return "QBZ";
break;
case 101011:
return "AC-VAL";
break;
case 101012:
return "蜜獾突击步枪";
break;
//连狙
case 103009:
return "SLR";
break;
case 103005:
return "VSS";
break;
case 103006:
return "Mini14";
break;
case 103010:
return "QBU";
break;
case 103004:
return "SKS";
break;
case 103007:
return "MK14";
break;
case 103014:
return "MK20-H";
break;
case 103013:
return "M417";
break;
//连狙
case 103012:
return "AMR";
break;
case 103003:
return "AWM";
break;
case 103002:
return "M24";
break;
case 103011:
return "莫甘娜辛";
break;
case 103001:
return "Kar98K";
break;
case 103008:
return "Win94";
break;
//机关枪
case 105001:
return "M249";
break;
case 105002:
return "DP-28";
case 105010:
return "MG3";
break;
case 107001:
return "十字弩";
break;
case 107007:
return "爆炸猎弓";
break;
//冲锋枪
case 102001:
return "UZI";
break;
case 102003:
return "Vector";
break;
case 100103:
return "PP-19";
break;
case 102007:
return "MP5K";
break;
case 102002:
return "UMP-45";
break;
case 102004:
return "汤姆逊";
break;
case 102105:
return "P90";
break;
case 102005:
return "野牛";
break;
//霰弹枪
case 104001:
return "S686";
break;
case 104002:
return "S1897";
break;
case 104003:
return "S12K";
break;
case 104004:
return "DBS";
break;
case 104100:
return "SPAS-12";
break;
//投掷爆炸物
case 602004:
return "手榴弹";
break;
case 602003:
return "燃烧瓶";
break;
case 602002:
return "烟雾弹";
break;
case 602001:
return "震撼弹";
break;
//近战武器
case 108003:
return "镰刀";
break;
case 108002:
return "撬棍";
break;
case 108001:
return "大砍刀";
break;
case 108004:
return "平底锅";
break;
case 0:
return "拳头";
break;
default:
return "未收录";
break;
}
return nullptr;
}  



#endif
