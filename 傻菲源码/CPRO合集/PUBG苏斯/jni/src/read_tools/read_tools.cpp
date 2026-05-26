// 加密频道: https://t.me/A_Protect
// 破解频道: https://t.me/abcdefgjh666
// 加密QQ群: 1101741141
// 开源人: abcdefgjh

#include "read_tools.h"
#include "A_draw.h"

#define PI 3.141592653589793238

void Chicken_Tools::LoadWeaponsphoto() {
    ID101005 = LoadTextureFromMemory(枪101005, sizeof(枪101005));
    ID101001 = LoadTextureFromMemory(枪101001, sizeof(枪101001));
    ID101002 = LoadTextureFromMemory(枪101002, sizeof(枪101002));
    ID101003 = LoadTextureFromMemory(枪101003, sizeof(枪101003));
    ID101004 = LoadTextureFromMemory(枪101004, sizeof(枪101004));
    ID101006 = LoadTextureFromMemory(枪101006, sizeof(枪101006));
    ID101007 = LoadTextureFromMemory(枪101007, sizeof(枪101007));
    ID101008 = LoadTextureFromMemory(枪101008, sizeof(枪101008));
    ID101009 = LoadTextureFromMemory(枪101009, sizeof(枪101009));
    ID101010 = LoadTextureFromMemory(枪101010, sizeof(枪101010));
    ID101011 = LoadTextureFromMemory(枪101011, sizeof(枪101011));
    ID101012 = LoadTextureFromMemory(枪101012, sizeof(枪101012));
    
    ID102001 = LoadTextureFromMemory(枪102001, sizeof(枪102001));
    ID102002 = LoadTextureFromMemory(枪102002, sizeof(枪102002));
    ID102003 = LoadTextureFromMemory(枪102003, sizeof(枪102003));
    ID102004 = LoadTextureFromMemory(枪102004, sizeof(枪102004));
    ID102005 = LoadTextureFromMemory(枪102005, sizeof(枪102005));
    ID102007 = LoadTextureFromMemory(枪102007, sizeof(枪102007));
    
    ID102105 = LoadTextureFromMemory(枪102105, sizeof(枪102105));
    
    ID103001 = LoadTextureFromMemory(枪103001, sizeof(枪103001));
    ID103002 = LoadTextureFromMemory(枪103002, sizeof(枪103002));
    ID103003 = LoadTextureFromMemory(枪103003, sizeof(枪103003));
    ID103004 = LoadTextureFromMemory(枪103004, sizeof(枪103004));
    ID103005 = LoadTextureFromMemory(枪103005, sizeof(枪103005));
    ID103006 = LoadTextureFromMemory(枪103006, sizeof(枪103006));
    ID103007 = LoadTextureFromMemory(枪103007, sizeof(枪103007));
    ID103008 = LoadTextureFromMemory(枪103008, sizeof(枪103008));
    ID103009 = LoadTextureFromMemory(枪103009, sizeof(枪103009));
    ID103010 = LoadTextureFromMemory(枪103010, sizeof(枪103010));
    ID103011 = LoadTextureFromMemory(枪103011, sizeof(枪103011));
    ID103012 = LoadTextureFromMemory(枪103012, sizeof(枪103012));
    ID103013 = LoadTextureFromMemory(枪103013, sizeof(枪103013));
    ID103014 = LoadTextureFromMemory(枪103014, sizeof(枪103014));
    ID103015 = LoadTextureFromMemory(枪103015, sizeof(枪103015));
    
    ID103100 = LoadTextureFromMemory(枪103100, sizeof(枪103100));
    ID103901 = LoadTextureFromMemory(枪103901, sizeof(枪103901));
    ID103903 = LoadTextureFromMemory(枪103903, sizeof(枪103903));
    
    ID104001 = LoadTextureFromMemory(枪104001, sizeof(枪104001));
    ID104002 = LoadTextureFromMemory(枪104002, sizeof(枪104002));
    ID104003 = LoadTextureFromMemory(枪104003, sizeof(枪104003));
    ID104004 = LoadTextureFromMemory(枪104004, sizeof(枪104004));
    ID104100 = LoadTextureFromMemory(枪104100, sizeof(枪104100));
    
    ID105001 = LoadTextureFromMemory(枪104001, sizeof(枪104001));
    ID105002 = LoadTextureFromMemory(枪105002, sizeof(枪105002));
    ID105010 = LoadTextureFromMemory(枪105010, sizeof(枪105010));
    
    ID106001 = LoadTextureFromMemory(枪106001, sizeof(枪106001));
    ID106002 = LoadTextureFromMemory(枪106002, sizeof(枪106002));
    ID106003 = LoadTextureFromMemory(枪106003, sizeof(枪106003));
    ID106004 = LoadTextureFromMemory(枪106004, sizeof(枪106004));
    ID106005 = LoadTextureFromMemory(枪106005, sizeof(枪106005));
    ID106006 = LoadTextureFromMemory(枪106006, sizeof(枪106006));
    ID106007 = LoadTextureFromMemory(枪106007, sizeof(枪106007));
    ID106008 = LoadTextureFromMemory(枪106008, sizeof(枪106008));
    ID106010 = LoadTextureFromMemory(枪106010, sizeof(枪106010));
    
    ID107001 = LoadTextureFromMemory(枪107001, sizeof(枪107001));
    ID107006 = LoadTextureFromMemory(枪107006, sizeof(枪107006));
    
    ID0 = LoadTextureFromMemory(拳头, sizeof(拳头));
     
    ID602004 = LoadTextureFromMemory(手雷弹, sizeof(手雷弹));
    ID602003 = LoadTextureFromMemory(燃烧瓶, sizeof(燃烧瓶));
    ID602002 = LoadTextureFromMemory(烟雾弹, sizeof(烟雾弹));
	ID602001 = LoadTextureFromMemory(震爆弹, sizeof(震爆弹));
}

ImTextureID Chicken_Tools::GetWeaponsphoto(int id) {
    switch (id)
    {
    case 101005:
        return ID101005;
        break;
    case 101001:
        return ID101001;
        break;
    case 101002:
        return ID101002;
        break;
    case 101003:
        return ID101003;
        break;
    case 101004:
        return ID101004;
        break;
    case 101006:
        return ID101006;
        break;
    case 101007:
        return ID101007;
        break;
    case 101008:
        return ID101008;
        break;
    case 101009:
        return ID101009;
        break;
    case 101010:
        return ID101010;
        break;
    case 101011:
        return ID101011;
        break;
    case 101012:
        return ID101012;
        break;
    case 102001:
        return ID102001;
        break;
    case 102002:
        return ID102002;
        break;
    case 102003:
        return ID102003;
        break;
    case 102004:
        return ID102004;
        break;
    case 102005:
        return ID102005;
        break;
    case 102007:
        return ID102007;
        break;
    case 102105:
        return ID102105;
        break;
    case 103005:
        return ID103005;
        break;
    case 103001:
        return ID103001;
        break;
    case 103002:
        return ID103002;
        break;
    case 103003:
        return ID103003;
        break;
    case 103004:
        return ID103004;
        break;
    case 103006:
        return ID103006;
        break;
    case 103007:
        return ID103007;
        break;
    case 103008:
        return ID103008;
        break;
    case 103009:
        return ID103009;
        break;
    case 103010:
        return ID103010;
        break;
    case 103011:
        return ID103011;
        break;
    case 103012:
        return ID103012;
        break;
    case 103013:
        return ID103013;
        break;
    case 103014:
        return ID103014;
        break;
    case 103015:
        return ID103015;
        break;
    case 103100:
        return ID103100;
        break;
    case 103901:
        return ID103901;
        break;
    case 103903:
        return ID103903;
        break;
    case 104001:
        return ID104001;
        break;
    case 104002:
        return ID104002;
        break;
    case 104003:
        return ID104003;
        break;
    case 104004:
        return ID104004;
        break;
    case 104100:
        return ID104100;
        break;
    case 105001:
        return ID105001;
        break;
    case 105002:
        return ID105002;
        break;
    case 105010:
        return ID105010;
        break;
    case 106001:
        return ID106001;
        break;
    case 106002:
        return ID106002;
        break;
    case 106003:
        return ID106003;
        break;
    case 106004:
        return ID106004;
        break;
    case 106005:
        return ID106005;
        break;
    case 106006:
        return ID106006;
        break;
    case 106007:
        return ID106007;
        break;
    case 106008:
        return ID106008;
        break;
    case 106010:
        return ID106010;
        break;
    case 107001:
        return ID107001;
        break;
    case 107006:
        return ID107006;
        break;
    case 0:
        return ID0;
        break;
    case 602004:
        return ID602004;
        break;
    case 602003:
        return ID602003;
        break;
    case 602002:
        return ID602002;
        break;
    case 602001:
        return ID602001;
        break;
    }
}

pid_t Chicken_Tools::get_name_pid(char* name) {
    FILE* fp;
    pid_t pid;
    char cmd[0x100] = "pidof ";

    strcat(cmd, name);
    fp = popen(cmd,"r");
    fscanf(fp,"%d", &pid);
    pclose(fp);
    return pid;
}

bool Chicken_Tools::Vec3andVec3(Vec3 v1, Vec3 v2) {
	return v1.x == v2.x && v1.y == v2.y && v1.z == v2.z;
}

template<typename T>
void Chicken_Tools::ReadZZ(unsigned long addr, T *data, unsigned int size)
{
	local[0].iov_base  = data;
    local[0].iov_len   = size;
   	remote[0].iov_base = reinterpret_cast<void*>(addr);
    remote[0].iov_len  = size;
    syscall(SYS_process_vm_readv, pid, local, 1, remote, 1, 0);
}

template<typename T>
T Chicken_Tools::ReadZZ(unsigned long addr, unsigned int size)
{
	T temp;
	local[0].iov_base  = &temp;
    local[0].iov_len   = size;
   	remote[0].iov_base = reinterpret_cast<void*>(addr);
    remote[0].iov_len  = size;
    syscall(SYS_process_vm_readv, pid, local, 1, remote, 1, 0);
	return temp;
}

template<typename T>
T Chicken_Tools::ReadZZ(unsigned long addr)
{
	T temp;
	local[0].iov_base  = &temp;
    local[0].iov_len   = sizeof(T);
   	remote[0].iov_base = reinterpret_cast<void*>(addr);
    remote[0].iov_len  = sizeof(T);
    syscall(SYS_process_vm_readv, pid, local, 1, remote, 1, 0);
	return temp;
}

uint64_t Chicken_Tools::DecryptActorsArray(uint64_t uLevel, int Actors_Offset, int EncryptedActors_Offset) {
    if (uLevel < 0x10000000)
        return 0;
 
    if (ReadZZ<uint64_t>(uLevel + Actors_Offset) > 0)
		return uLevel + Actors_Offset;
 
    if (ReadZZ<uint64_t>(uLevel + EncryptedActors_Offset) > 0)
		return uLevel + EncryptedActors_Offset;
 
    auto AActors = ReadZZ<Actors>(uLevel + EncryptedActors_Offset + 0x10);
 
    if (AActors.Enc_1 > 0) {
        auto Enc = ReadZZ<Chunk>(AActors.Enc_1 + 0x80);
        return (((ReadZZ<uint8_t>(AActors.Enc_1 + Enc.val_1)
            | (ReadZZ<uint8_t>(AActors.Enc_1 + Enc.val_2) << 8))
            | (ReadZZ<uint8_t>(AActors.Enc_1 + Enc.val_3) << 0x10)) & 0xFFFFFF
            | ((uint64_t)ReadZZ<uint8_t>(AActors.Enc_1 + Enc.val_4) << 0x18)
            | ((uint64_t)ReadZZ<uint8_t>(AActors.Enc_1 + Enc.val_5) << 0x20)) & 0xFFFF00FFFFFFFFFF
            | ((uint64_t)ReadZZ<uint8_t>(AActors.Enc_1 + Enc.val_6) << 0x28)
            | ((uint64_t)ReadZZ<uint8_t>(AActors.Enc_1 + Enc.val_7) << 0x30)
            | ((uint64_t)ReadZZ<uint8_t>(AActors.Enc_1 + Enc.val_8) << 0x38);
    }
    else if (AActors.Enc_2 > 0) {
        auto Lost_Actors = ReadZZ<uint64_t>(AActors.Enc_2);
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
        auto Lost_Actors = ReadZZ<uint64_t>(AActors.Enc_3);
        if (Lost_Actors > 0) {
            return (Lost_Actors >> 0x38) | (Lost_Actors << (64 - 0x38));
		}
    }
    else if (AActors.Enc_4 > 0) {
        auto Lost_Actors = ReadZZ<uint64_t>(AActors.Enc_4);
        if (Lost_Actors > 0) {
            return Lost_Actors ^ 0xCDCD00;
		}
    }
    return 0;
}

void Chicken_Tools::GetDistance(Vec3 Object, Vec3 Self, float *Distance)
{
	float DistanceX = pow(Object.x - Self.x, 2);
    float DistanceY = pow(Object.y - Self.y, 2);
    float DistanceZ = pow(Object.z - Self.z, 2);
    *Distance = sqrt(DistanceX + DistanceY + DistanceZ) * 0.01f;
}

void Chicken_Tools::WorldToScreen(float *bscreen, Vec3 *obj)
{
    float camear = matrix[3] * obj->x + matrix[7] * obj->y + matrix[11] * obj->z + matrix[15];
    *bscreen = Higtih - (matrix[1] * obj->x + matrix[5] * obj->y + matrix[9] * obj->z + matrix[13]) / camear * Higtih;
}

void Chicken_Tools::WorldToScreen(Vec2 *bscreen, Vec3 *obj)
{
    float camear = matrix[3] * obj->x + matrix[7] * obj->y + matrix[11] * obj->z + matrix[15];
    bscreen->x = Widtih + (matrix[0] * obj->x + matrix[4] * obj->y + matrix[8] * obj->z + matrix[12]) / camear * Widtih;
    bscreen->y = Higtih - (matrix[1] * obj->x + matrix[5] * obj->y + matrix[9] * obj->z + matrix[13]) / camear * Higtih;
}

void Chicken_Tools::WorldToScreen(Vec2 *bscreen, Vec3 obj)
{
    float camear = matrix[3] * obj.x + matrix[7] * obj.y + matrix[11] * obj.z + matrix[15];
    bscreen->x = Widtih + (matrix[0] * obj.x + matrix[4] * obj.y + matrix[8] * obj.z + matrix[12]) / camear * Widtih;
    bscreen->y = Higtih - (matrix[1] * obj.x + matrix[5] * obj.y + matrix[9] * obj.z + matrix[13]) / camear * Higtih;
}

Vec2 Chicken_Tools::WorldToScreen(Vec3 obj, float a[16], float b)	
{
	Vec2 bscreen;
    float camear = matrix[3] * obj.x + matrix[7] * obj.y + matrix[11] * obj.z + matrix[15];
    bscreen.x = Widtih + (matrix[0] * obj.x + matrix[4] * obj.y + matrix[8] * obj.z + matrix[12]) / camear * Widtih;
    bscreen.y = Higtih - (matrix[1] * obj.x + matrix[5] * obj.y + matrix[9] * obj.z + matrix[13]) / camear * Higtih;
	return bscreen;
}

void Chicken_Tools::WorldToScreen(Vec2 *bscreen, float *camea, Vec3 obj)
{
    float camear = matrix[3] * obj.x + matrix[7] * obj.y + matrix[11] * obj.z + matrix[15];
    *camea = camear;
    bscreen->x = Widtih + (matrix[0] * obj.x + matrix[4] * obj.y + matrix[8] * obj.z + matrix[12]) / camear * Widtih;
    bscreen->y = Higtih - (matrix[1] * obj.x + matrix[5] * obj.y + matrix[9] * obj.z + matrix[13]) / camear * Higtih;
}

void Chicken_Tools::WorldToScreen(Vec2 *bscreen, float *camea, float *w, Vec3 obj)
{
    float camear = matrix[3] * obj.x + matrix[7] * obj.y + matrix[11] * obj.z + matrix[15];
    *camea = camear;
    bscreen->x = Widtih + (matrix[0] * obj.x + matrix[4] * obj.y + matrix[8] * obj.z + matrix[12]) / camear * Widtih;
    bscreen->y = Higtih - (matrix[1] * obj.x + matrix[5] * obj.y + matrix[9] * obj.z + matrix[13]) / camear * Higtih;
	float bscreenZ = Higtih - (matrix[1] * obj.x + matrix[5] * obj.y + matrix[9] * (obj.z + 165) + matrix[13]) / camear * Higtih;
    float bscreenz = bscreen->y - bscreenZ;
    *w = (bscreen->y - bscreenZ) / 2;
}

void Chicken_Tools::WorldToScreen(Vec4 *bscreen, float *camea, Vec3 obj)
{
    float camear = matrix[3] * obj.x + matrix[7] * obj.y + matrix[11] * obj.z + matrix[15];
    *camea = camear;
    bscreen->x = Widtih + (matrix[0] * obj.x + matrix[4] * obj.y + matrix[8] * obj.z + matrix[12]) / camear * Widtih;
    bscreen->y = Higtih - (matrix[1] * obj.x + matrix[5] * obj.y + matrix[9] * obj.z + matrix[13]) / camear * Higtih;
    float bscreenZ = Higtih - (matrix[1] * obj.x + matrix[5] * obj.y + matrix[9] * (obj.z + 165) + matrix[13]) / camear * Higtih;
    bscreen->z = bscreen->y - bscreenZ;
    bscreen->w = (bscreen->y - bscreenZ) / 2;
}

Vec2 Chicken_Tools::rotateCoord(float angle, float objRadar_x, float objRadar_y)
{
    Vec2 radarCoordinate;
    float s = sin(angle * PI / 180);
    float c = cos(angle * PI / 180);
    radarCoordinate.x = objRadar_x * c + objRadar_y * s;
    radarCoordinate.y = -objRadar_x * s + objRadar_y * c;
    return radarCoordinate;
}

float Chicken_Tools::fastAtan2(float y, float x)
{
	float ax = std::abs(x), ay = std::abs(y);
	float a, c, c2;
	if( ax >= ay )
	{
		c = ay/(ax + (float)DBL_EPSILON);
		c2 = c*c;
		a = (((atan2_p7*c2 + atan2_p5)*c2 + atan2_p3)*c2 + atan2_p1)*c;
	}
	else
	{
		c = ax/(ay + (float)DBL_EPSILON);
		c2 = c*c;
		a = 90.f - (((atan2_p7*c2 + atan2_p5)*c2 + atan2_p3)*c2 + atan2_p1)*c;
	}
	if( x < 0 )
		a = 180.f - a;
	if( y < 0 )
		a = 360.f - a;
	return a;
}

Vec3 Chicken_Tools::MarixToVector(FMatrix matrix)
{
    return Vec3(matrix.M[3][0], matrix.M[3][1], matrix.M[3][2]);
}

FMatrix Chicken_Tools::MatrixMulti(FMatrix m1, FMatrix m2)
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

void Chicken_Tools::getUTF8(UTF8 * buf, long namepy)
{
    UTF16 buf16[16] = { 0 };
    driver->read(namepy, buf16, 28);
    UTF16 *pTempUTF16 = buf16;
    UTF8 *pTempUTF8 = buf;
    UTF8 *pUTF8End = pTempUTF8 + 32;
    while (pTempUTF16 < pTempUTF16 + 28)
    {
        if (*pTempUTF16 <= 0x007F && pTempUTF8 + 1 < pUTF8End)
        {
            *pTempUTF8++ = (UTF8) * pTempUTF16;
        }
        else if (*pTempUTF16 >= 0x0080 && *pTempUTF16 <= 0x07FF && pTempUTF8 + 2 < pUTF8End)
        {
            *pTempUTF8++ = (*pTempUTF16 >> 6) | 0xC0;
            *pTempUTF8++ = (*pTempUTF16 & 0x3F) | 0x80;
        }
        else if (*pTempUTF16 >= 0x0800 && *pTempUTF16 <= 0xFFFF && pTempUTF8 + 3 < pUTF8End)
        {
            *pTempUTF8++ = (*pTempUTF16 >> 12) | 0xE0;
            *pTempUTF8++ = ((*pTempUTF16 >> 6) & 0x3F) | 0x80;
            *pTempUTF8++ = (*pTempUTF16 & 0x3F) | 0x80;
        }
        else
        {
            break;
        }
        pTempUTF16++;
    }
}

FTransform Chicken_Tools::getBone(uintptr_t addr)
{
    FTransform transform;  
    ReadZZ(addr, &transform, 4 * 11);
    return transform;
}

FMatrix Chicken_Tools::TransformToMatrix(FTransform transform)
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

bool Chicken_Tools::isContain(string str, string check)
{
	return (str.find(check) != string::npos);
}

Rotator Chicken_Tools::toRotator(Vec3 local,Vec3 target) {
	Vec3 rotation = local - target;
    Rotator newViewAngle = {0,0,0};
    float hyp = sqrt(rotation.x * rotation.x + rotation.y * rotation.y);
    newViewAngle.Pitch = -atan(rotation.z / hyp) * (180.0 / (double) M_PI);
    newViewAngle.Yaw = atan(rotation.y / rotation.x) * (180.0 / (double) M_PI);
    newViewAngle.Roll = (float) 0.f;
 
    if (rotation.x >= 0.f)
    	newViewAngle.Yaw += 180.0f;
	return newViewAngle;
}
	
float Chicken_Tools::getMinAngle(float Target, float self) {
	float d1, d2;
    d1 = Target - self;
    d2 = 360.0 - fabs(d1);
    if (d1 > 0) {
        d2 = -d2;
    }
    return fabs(d1) < fabs(d2) ? d1 : d2;
}

string Chicken_Tools::Getcoldweapon(string s) {
	if (isContain(s, "BP_WEP_Pan"))
        return "平底锅";
    if (isContain(s, "WEP_Cowbar"))
        return "撬棍";  
    if (isContain(s, "WEP_Machete"))
        return "砍刀";
    if (isContain(s, "WEP_Sickle"))
        return "镰刀";
    if (isContain(s, "Grenade_Apple"))
        return "苹果";
		
	return "";
}

string Chicken_Tools::Getotheritems(string s) {
if (isContain(s, "Gas Can"))
        return "汽油桶";
    if (isContain(s, "Ghillie"))
        return "吉利服";  
    if (isContain(s, "Flare"))
        return "闪光枪";  
    if (isContain(s, "RevivalCard_PickUp_C"))
        return "通用召回信标";
    if (isContain(s, "GasCanBattery_Destructible_Picku"))
        return "油箱";
    if (isContain(s, "Gas Can"))
        return "汽油桶";
    if (isContain(s, "Ghillie"))
        return "吉利服";  
    if (isContain(s, "Flare"))
        return "信号枪";  
    if (isContain(s, "GasCanBattery_Destructible_Picku"))
        return "油箱";
    if (isContain(s, "BP_Grenade_Smoke_C"))
        return "烟雾弹";
    if (isContain(s, "BP_Grenade_Burn_Sallete_C"))
        return "火";
    if (isContain(s, "BP_Grenade_Stun_Weapon_Wrapper_C"))
        return "闪光弹";       
    return "";
}
string Chicken_Tools::GetVehicle(string s) {
    if (isContain(s, "Buggy"))
        return "蹦蹦";
    if (isContain(s, "UAZ"))
        return "吉普";
    if (isContain(s, "MotorcycleC"))
        return "三轮摩托";
    if (isContain(s, "Motorcycle"))
        return "摩托";
    if (isContain(s, "Dacia"))
        return "轿车";
    if (isContain(s, "AquaRail"))
        return "冲锋艇";
    if (isContain(s, "PG117"))
        return "快艇";
    if (isContain(s, "MiniBus"))
        return "巴士";
    if (isContain(s, "CoupeRB"))
        return "跑车";
    if (isContain(s, "Mirado_open_4_C"))
        return "[红]跑车";
     if (isContain(s, "Mirado_open_3_C"))
        return "[蓝]跑车";
    if (isContain(s, "Scooter"))
        return "小绵羊";
    if (isContain(s, "Rony"))
        return "尼罗皮卡";
    if (isContain(s, "Snowbike"))
        return "轻型雪地车";
    if (isContain(s, "Snowmobile"))
        return "重型雪地车";
    if (isContain(s, "Tuk"))
        return "三蹦子";
    if (isContain(s, "BRDM"))
        return "装甲车";
    if (isContain(s, "LadaNiva"))
        return "雪地越野";
    if (isContain(s, "Bigfoot"))
        return "大脚车";
	if (isContain(s, "VH_Mountainbike_Training_C"))
        return "自行车";
    if (isContain(s, "Motorglider"))
        return "滑翔机";
    if (isContain(s, "rado_close_1_C"))
        return "肌肉跑车";
    if (isContain(s, "ATV"))
        return "山地摩托";
    if (isContain(s, "Scooter"))
        return "电动车";
    if (isContain(s, "VH_4SportCar_C"))
        return "敞篷跑车";    
    if (isContain(s, "VH_Horse_1_C"))
        return "马";
    if (isContain(s, "VH_Horse_4_C"))
        return "马"; 
    if (isContain(s, "VH_Horse_3_C"))
        return "马";   
    if (isContain(s, "VH_Horse_2_C"))
        return "马";            
    if (isContain(s, "VH_Drift_001_New_C"))
        return "拉力赛车"; 
    if (isContain(s, "VH_StationWagon_C"))
        return "物资车";  
    if (isContain(s, "PickUp_02_C"))
        return "皮卡"; 
    if (isContain(s, "123"))
        return "物资车"; 
    if (isContain(s, "Mirado"))
        return "敞篷肌肉跑车";                                 
    return "";
}

string Chicken_Tools::Getmedicines(string s) {
    if (isContain(s, "Pills"))
        return "止痛药";
    if (isContain(s, "Injection"))
        return "肾上腺素";
    if (isContain(s, "Drink"))
        return "饮料";
    if (isContain(s, "Firstaid"))
        return "急救包";
    if (isContain(s, "MedKit"))
        return "医疗箱";
    if (isContain(s, "Bandage"))
        return "绷带";
    return "";
}

string Chicken_Tools::Getarmor(string s) {
    if (isContain(s, "Armor_Lv1"))
        return "一级甲";

    if (isContain(s, "Helmet_Lv1"))
        return "一级头";

    if (isContain(s, "Armor_Lv2"))
        return "二级甲";

    if (isContain(s, "PickUp_BP_Helmet_Lv2_C"))
        return "二级头";

    if (isContain(s, "Armor_Lv3"))
        return "三级甲";

    if (isContain(s, "Helmet_Lv3"))
        return "三级头";
    return "";
}

string Chicken_Tools::Getrifle(string s) {
    if (isContain(s, "BP_Rifle_M762_Wrapper_C"))
        return "M762";

    if (isContain(s, "BP_Rifle_SCAR_Wrapper_C"))
        return "死噶";

    if (isContain(s, "BP_Rifle_M416_Wrapper_C"))
        return "M416";

    if (isContain(s, "BP_Rifle_M16A4_Wrapper_C"))
        return "M16A4";

    if (isContain(s, "BP_Rifle_Mk47_Wrapper_C"))
        return "Mk47";

    if (isContain(s, "BP_Rifle_G36_Wrapper_C"))
        return "G36";

    if (isContain(s, "BP_Rifle_QBZ_Wrapper_C"))
        return "QBZ";

    if (isContain(s, "BP_Rifle_Groza_Wrapper_C"))
        return "狗杂";

    if (isContain(s, "BP_Rifle_AUG_Wrapper_C"))
        return "AUG";

    if (isContain(s, "BP_Rifle_AKM_Wrapper_C"))
        return "AKM";
        
    if (isContain(s, "BP_Rifle_Famas_Wrapper_C"))
        return "Famas";  
    if (isContain(s, "BP_Rifle_AC–VAL_Wrapper_C"))
        return "AC–VAL";          
    if (isContain(s, "BP_Rifle_HoneyBadger_Wrapper_C"))
        return "蜜獾";
       if (isContain(s, "BP_Pistol_Flaregun_Wrapper_C"))
        return "信号枪";     
    if (isContain(s, "BP_Other_PKM_Wrapper_C"))
        return "PKM";       
    if (isContain(s, "BP_Other_MG3_Wrapper_C"))
        return "MG3";       
    if (isContain(s, "BP_Other_DP28_Wrapper_C"))
        return "大盘鸡"; 
    if (isContain(s, "BP_Other_M249_Wrapper_C"))
        return "M249";         
    if (isContain(s, "BP_Other_HuntingBow_Wrapper_C"))
        return "爆炸弓";
    if (isContain(s, "BP_Other_CompoundBow_Wrapper_C"))
        return "燃点复合弓";                                                                
   if (isContain(s, "BP_Sniper_Mk14_Wrapper_C"))
        return "妹控";     
   if (isContain(s, "BP_Grenade_Shoulei_Wrapper_C"))
        return "手雷";     
   if (isContain(s, "Sniper_Shoulei"))
        return "手雷弹";
       
        
    return "";
}

string Chicken_Tools::Getpistol(string s) {
/*	if (isContain(s, "P92"))
        return "P92";
    if (isContain(s, "Vz61"))
        return "Vz61";
    if (isContain(s, "R45"))
        return "R45";
    if (isContain(s, "P1911"))
        return "P1911";
    if (isContain(s, "P18C"))
        return "P18C";*/
    if (isContain(s, "BP_Pistol_DesertEagle_Wrapper_C"))
        return "沙漠之鹰";
       if (isContain(s, "BP_Pistol_R1895_Wrapper_C"))
        return "左轮";     
		
	return "";
}

string Chicken_Tools::Getscattergun(string s) {
	if (isContain(s, "BP_ShotGun_SawedOff_Wrapper"))
        return "短管散弹枪";
    if (isContain(s, "BP_ShotGun_DP12_Wrapper_C"))
        return "DBS散弹枪";
    if (isContain(s, "BP_ShotGun_M1014_Wrapper_C"))
        return "M1014散弹枪";
    if (isContain(s, "BP_ShotGun_S1897_Wrapper_C"))
        return "S1897散弹枪";
    if (isContain(s, "BP_ShotGun_S686_Wrapper_C"))
        return "S686散弹枪";
   if (isContain(s, "BP_ShotGun_S12K_Wrapper_C"))
        return "S12K散弹枪";
   if (isContain(s, "BP_ShotGun_SPAS_Wrapper_C"))
        return "SPAS-12散弹枪";    
   if (isContain(s, "BP_ShotGun_AA12_Wrapper_C"))
        return "连发散弹枪";     	
	return "";
}

string Chicken_Tools::Getsubmachine(string s) {
	if (isContain(s, "BP_MachineGun_Vector_Wrapper_C"))
        return "Vector冲锋枪";
    if (isContain(s, "BP_MachineGun_MP5K_Wrapper_C"))
        return "Mp5k";
    if (isContain(s, "BP_MachineGun_PP19_Wrapper_C"))
        return "野牛";
    if (isContain(s, "BP_MachineGun_P90_Wrapper_C"))
        return "P90";
    if (isContain(s, "BP_MachineGun_Uzi_Wrapper_C"))
        return "UZI";
    if (isContain(s, "BP_MachineGun_UMP9_Wrapper_C"))
        return "UMP45";
    if (isContain(s, "BP_MachineGun_TommyGun_Wrapper"))
        return "汤姆逊";
	if (isContain(s, "BP_MachineGun_AKS74U_Wrapper_C"))
        return "AKS-74U";
			
	return "";
}

string Chicken_Tools::Getsniperrifle(string s) {
    if (isContain(s, "Sniper_SLR"))
        return "SLR";

    if (isContain(s, "Sniper_SKS"))
        return "SKS";

    if (isContain(s, "Sniper_Mini14"))
        return "Mini14";

    if (isContain(s, "Sniper_M24"))
        return "M24";

    if (isContain(s, "Sniper_Kar98k"))
        return "98K";

    if (isContain(s, "Sniper_Win94"))
        return "Win94";

    if (isContain(s, "Sniper_AWM"))
        return "AWM";

    if (isContain(s, "Sniper_VSS"))
        return "Vss";

    if (isContain(s, "BP_Other_HuntingBow_Wrapper_C"))
        return "爆炸弓";
    if (isContain(s, "BP_Other_CompoundBow_Wrapper_C"))
        return "燃点复合弓"; 
/*    if (isContain(s, "Sniper_AMR"))
        return "AMR"; 
    if (isContain(s, "Sniper_M200"))
        return "M200";   */
    if (isContain(s, "BP_Other_Mk14_Wrapper_C"))
        return "妹控";                       
    return "";
}

string Chicken_Tools::Getbackpack(string s) {
    if (isContain(s, "Bag_Lv1"))
        return "一级背包";
    if (isContain(s, "Bag_Lv2"))
        return "二级背包";
    if (isContain(s, "Bag_Lv3"))
        return "三级背包";
    return "";
}

string Chicken_Tools::Getsight(string s) {
    if (isContain(s, "BP_MZJ_2X_Pickup_C"))
        return "二倍";
    if (isContain(s, "BP_MZJ_3X_Pickup_C"))
        return "三倍";
    if (isContain(s, "BP_MZJ_6X_Pickup_C"))
        return "六倍";
    if (isContain(s, "BP_MZJ_SideRMR_Pickup_C"))
        return "侧边";
    if (isContain(s, "BP_MZJ_4X_Pickup_C"))
        return "四倍";
    if (isContain(s, "BP_MZJ_8X_Pickup_C"))
        return "八倍";
    if (isContain(s, "BP_MZJ_QX_Pickup_C"))
        return "全息";
    if (isContain(s, "BP_MZJ_HD_Pickup_C_1"))
        return "红点";
    return "";
}

string Chicken_Tools::Getmagazine(string s) {
    if (isContain(s, "DJ_Large_EQ"))
        return "步枪快速扩容";
    if (isContain(s, "DJ_Large_E"))
        return "步枪扩容";
    if (isContain(s, "DJ_Sniper_EQ"))
        return "狙击快速扩容";
    if (isContain(s, "DJ_Sniper_E"))
        return "狙击扩容";
    if (isContain(s, "BP_ZDD_Sniper_Pickup_C"))
        return "子弹袋";
    if (isContain(s, "DJ_Mid_EQ"))
        return "冲锋枪块速扩容";
    if (isContain(s, "DJ_Mid_E"))
        return "冲锋枪扩容";
    if (isContain(s, "DJ_DrumMag_Pickup"))
        return "小型弹鼓";
    if (isContain(s, "BP_ZDD_Crossbow_Q"))
        return "箭袋";
    if (isContain(s, "BР_DJ_ShotGun_Pickup_C"))
        return "散弹枪快速填装器";
    if (isContain(s, "BP_DJ_Mid_Q_Pickup_C"))
        return "手枪快速扩容";
    return "";
}

string Chicken_Tools::GetMuzzlefittings(string s) {
    if (isContain(s, "QK_Large_Suppressor"))
        return "步枪消音器";
    if (isContain(s, "BP_QK_Large_FlashHider_Pickup"))
        return "步枪消焰器";
    if (isContain(s, "BP_QK_Large_Compensator_Pickup"))
        return "步枪补偿器";
    if (isContain(s, "BP_QT_A_Pickup"))
        return "步枪枪托";
    if (isContain(s, "QK_Sniper_Suppressor"))
        return "狙击消音器";
    if (isContain(s, "BP_QK_Sniper_FlashHider_Pickup"))
        return "狙击消焰器";
    if (isContain(s, "BP_QK_Sniper_Compensator_Pickup"))
        return "狙击补偿器";
    if (isContain(s, "BP_QT_Sniper_Pickup"))
        return "狙击枪托";
    if (isContain(s, "QK_Mid_Suppressor"))
        return "冲锋枪消音器";
    if (isContain(s, "BP_QK_Mid_FlashHider_Pickup"))
        return "冲锋枪消焰器";
    if (isContain(s, "BP_QK_Mid_Compensator_Pickup"))
        return "冲锋枪补偿器";
    if (isContain(s, "BP_QT_UZI_Pickup"))
        return "冲锋枪枪托";
    if (isContain(s, "BP_QK_DuckBill_Pickup"))
        return "鸭嘴枪口";
    if (isContain(s, "BP_QK_Choke_Pickup"))
        return "收束器";
    if (isContain(s, "BP_WB_HalfGrip_Pickup"))
        return "半截式握把";
    if (isContain(s, "BP_WB_Angled_Pickup"))
        return "直角握把";          
    if (isContain(s, "BP_WB_Vertical_Pickup"))
        return "垂直握把";
    if (isContain(s, "BP_WB_LightGrip_Pickup"))
        return "轻型握把";
    if (isContain(s, "BP_WB_ThumbGrip_Pickup_C"))
        return "拇指握把";
    if (isContain(s, "BP_WB_Lasersight_Pickup"))
        return "激光瞄准器";
        if (isContain(s, "BP_QK_Mid_Suppressor_Pickup_C"))
        return "冲锋枪消音器";    
    return "";
}

string Chicken_Tools::Getbullet(string s) {
    if (isContain(s, "BP_Ammo_556mm_Pickup_C"))
        return "556子弹";

    if (isContain(s, "BP_Ammo_762mm_Pickup_C"))
        return "762子弹";

    if (isContain(s, "Ammo_Bolt"))
        return "箭";

    if (isContain(s, "Ammo_12Guage"))
        return "12子弹";

    if (isContain(s, "Ammo_300Magnum"))
        return "300子弹";

    if (isContain(s, "Ammo_9mm"))
        return "9mm子弹";

    if (isContain(s, "Ammo_45AC"))
        return "0.45子弹";
    return "";
}

bool Chicken_Tools::GetMaterialInfo1(string gname, string *name, ImVec4 *color, int *type, Config Settings)
{
   if (Settings.isVehicle)
    {
		string temp_name = GetVehicle(gname);
       if (temp_name != "") {      
            *name = temp_name;
            *color = Yellow;      
            return true;
        }return 0;
    }

}//载具状态

bool Chicken_Tools::GetMaterialInfo(string gname, string *name, ImVec4 *color, int *type, Config Settings)
{
	*type = 0;
	// 手雷预警
	if (Settings.isGrenade)
	{
		if (isContain(gname, "_Shoulei_C")) {
            *name = "警告，小心手雷！";
            *color = Red;
            return true;
        }
	}
    *type = 1;
	// 载具
    if (Settings.isVehicle)
    {
		string temp_name = GetVehicle(gname);
        if (temp_name != "") {      
            *name = temp_name;
            *color = Yellow;      
            return true;
        }
    }
    *type = 2;
	// 空投
    if (Settings.isAirdrop) {
        
        	if (isContain(gname, "_AirDropPlane_SuperPeople_C" ) || isContain(gname, "_AirDropBox_C") || isContain(gname, "_AirDropBox_SuperPeople_C")) {
            *name = "空投";
            *color = Red;
            return true;
        }
    }
            if (Settings.isAirdropzhaohui) {
        if (isContain(gname, "WeaponBox")) {
            *name = "武器箱";
            *color = Green;
            return true;
        }
            if (isContain(gname, "MedicineBox")) {
            *name = "药品箱";
            *color = Green;
            return true;
        }
            if (isContain(gname, "FileBox")) {
            *name = "文件箱";
            *color = Green;
            return true;
        }
    }
            if (Settings.isAirdropjincha) {
        if (isContain(gname, "ItemBox")) {
            *name = "箱子";
            *color = Green;
            return true;
        }
        if (isContain(gname, "PlayerDeadInventoryBox_C")) {
            *name = "箱子";
            *color = White_Blue;
            return true;
        }
        }
    *type = 3;
    // 盒子
	if (Settings.isSpoils) { 
    	if (isContain(gname, "TXP" ) || isContain(gname, "_TrainingBoxListWrapper_C")) {
        	*name = "盒子";
        	*color = Green;
        	return true;
   		}
	}
	*type = 4;
	// 普通物资
    if (Settings.isOtheritems)
    {
		string temp_name = Getotheritems(gname);
        if (temp_name != "") {      
            *name = temp_name;
            *color = Red;      
            return true;
        }
    }
	if (Settings.isMedicines)
    {
		string temp_name = Getmedicines(gname);
        if (temp_name != "") {      
            *name = temp_name;
            *color = White_Blue;      
            return true;
        }
    }
	if (Settings.isArmor)
    {
		string temp_name = Getarmor(gname);
        if (temp_name != "") {      
            *name = temp_name;
            *color = LightGreen;      
            return true;
        }
    }
	if (Settings.isRifle)
    {
		string temp_name = Getrifle(gname);
        if (temp_name != "") {      
            *name = temp_name;
            *color = White_Blue;      
            return true;
        }
    }
	if (Settings.isPistol)
    {
		string temp_name = Getpistol(gname);
        if (temp_name != "") {      
            *name = temp_name;
            *color = White_Blue;      
            return true;
        }
    }
	if (Settings.isScattergun)
    {
		string temp_name = Getscattergun(gname);
        if (temp_name != "") {      
            *name = temp_name;
            *color = White_Blue;      
            return true;
        }
    }
	if (Settings.isColdweapon)
    {
		string temp_name = Getcoldweapon(gname);
        if (temp_name != "") {      
            *name = temp_name;
            *color = White_Blue;      
            return true;
        }
    }
	if (Settings.isSubmachine)
    {
		string temp_name = Getsubmachine(gname);
        if (temp_name != "") {      
            *name = temp_name;
            *color = White_Blue;      
            return true;
        }
    }
	if (Settings.isSniperrifle)
    {
		string temp_name = Getsniperrifle(gname);
        if (temp_name != "") {      
            *name = temp_name;
            *color = White_Blue;      
            return true;
        }
    }
	if (Settings.isBackpack)
    {
		string temp_name = Getbackpack(gname);
        if (temp_name != "") {      
            *name = temp_name;
            *color = Light_Blue_green;      
            return true;
        }
    }
	if (Settings.isSight)
    {
		string temp_name = Getsight(gname);
        if (temp_name != "") {      
            *name = temp_name;
            *color = LightBlue;      
            return true;
        }
    }
	if (Settings.isMagazine)
    {
		string temp_name = Getmagazine(gname);
        if (temp_name != "") {      
            *name = temp_name;
            *color = LightBlue;      
            return true;
        }
    }
	if (Settings.isMuzzlefittings)
    {
		string temp_name = GetMuzzlefittings(gname);
        if (temp_name != "") {      
            *name = temp_name;
            *color = LightBlue;      
            return true;
        }
    }
	if (Settings.isBullet)
    {
		string temp_name = Getbullet(gname);
        if (temp_name != "") {      
            *name = temp_name;
            *color = Light_Yellow_Green;      
            return true;
        }
    }
    return false;
}

float Chicken_Tools::GetWeaponId(int WeaponId)
{
	switch (WeaponId)
	{
		//突击步枪
		case 101008:
			return 1.8; // M762
			break;
		case 101001:
			return 1.7; // M762
			break;
		case 101004:
			return 1.1; // M416
			break;
		case 101003:
			return 0.9; // SCAR-L
			break;
		case 101002:
			return 0.8; // M16A4
			break;
		case 101009:
			return 1.15; // Mk47
			break;
		case 101006:
			return 0.85; // AUG
			break;
		case 101005:
			return 1.15; // Groza
			break;
		case 101010:
			return 0.95; // G36C
			break;
		case 101007:
			return 0.95; // QBZ
			break;
		case 101011:
			return 1.2; // AC-VAL
			break;
		case 101012:
			return 1.30; // 蜜獾突击步枪
			break;
			//机关枪
		case 105001:
			return 1.3; // M249
			break;
		case 105002:
			return 0.95; // DP-28
		case 105010:
	
			return 0.75; // MG3
			break;
			//冲锋枪
		case 102001:
			return 0.6; // UZI
			break;
		case 102003:
			return 0.7; // Vector
			break;
		case 100103:
			return 0.65; // PP-19
			break;
		case 102007:
			return 0.8; // MP5K
			break;
		case 102002:
			return 0.75; // UMP 5
			break;
		case 102004:
			return 0.66; // 汤姆逊
			break;
		case 102105:
			
			return 0.75; // P90
			break;
		case 102005:
			
			return 0.75; // 野牛
			break;
		default:
			return 1.05; // 未收录
			break;
	}
	return 1.5; // 未获取
}

float Chicken_Tools::GetPitch(float Fov) 
{
    if (Fov > 75 && Fov <= 130)          // 不开镜
    {
        return 1.1;
    }
    else if (Fov == 70 || Fov == 75)    // 机瞄 ，侧瞄
    {     
        return 1.5;       
    }
    else if (Fov == 55 || Fov == 60)    // 红点 ，全息
    {
        return 1.6;
    }   
    else if ((int)Fov == 44)    // 2倍
    {
        return 5.75;
    }
    else if ((int)Fov == 26)    // 3倍
    {
        return 7.95;
    }
    else if ((int)Fov == 20)    // 4倍
    {
        return 8.1;
    }
    else if ((int)Fov == 13)    // 6倍
    {       
        return 14.0;
    }
	return 22.5;   // 8倍
}

float Chicken_Tools::GetScope(int Scope)
    {
        switch ((int)(90 / Scope))
        {
			case 0:
                return 0.4f;
                break;
            case 1:
                return 0.4f;
                break;
            case 2:
                return 0.15f;
                break;
            case 3:
                return 0.10f;
                break;
            case 4:
                return 0.11f;
                break;
            case 5:
                return 0.09f;
                break;
            case 6:
                return 0.08f;
                break;
            case 7:
                return 0.085f;
                break;
            case 8:
                return 0.08f;
                break;
            default:
                return 0.95f;
                break;
        }
    }

void Chicken_Tools::OffScreen(Vec2 Obj, float camear, ImColor color, float Radius)
{
	ImRect screen_rect = {0.0f, 0.0f, static_cast<float>(Widtih * 2), static_cast<float>(Higtih * 2)};
	auto screen_center = screen_rect.GetCenter();
	auto angle = atan2(screen_center.y - Obj.y, screen_center.x - Obj.x);
	angle += camear > 0 ? M_PI : 0.0f;
	Vec2 arrow_center {
			screen_center.x + Radius * cosf(angle),
			screen_center.y + Radius * sinf(angle)
	};
	std::array<ImVec2, 4>points {
			ImVec2(-22.0f, -8.6f),
			ImVec2(0.0f, 0.0f),
			ImVec2(-22.0f, 8.6f),
			ImVec2(-18.0f, 0.0f)
	};
	for (auto & point : points)
	{
		auto x = point.x * 1.155f;
		auto y = point.y * 1.155f;
		point.x = arrow_center.x + x * cosf(angle) - y * sinf(angle);
		point.y = arrow_center.y + x * sinf(angle) + y * cosf(angle);
	}
	float alpha = 1.0f;
	if (camear > 0)
	{
		constexpr float nearThreshold = 200 * 200;
		ImVec2 screen_outer_diff = {
				Obj.x < 0 ? abs(Obj.x) : (Obj.x > screen_rect.Max.x ? Obj.x - screen_rect.Max.x : 0.0f),
				Obj.y < 0 ? abs(Obj.y) : (Obj.y > screen_rect.Max.y ? Obj.y - screen_rect.Max.y : 0.0f),
		};
		float distance = static_cast<float>(pow(screen_outer_diff.x, 2) + pow(screen_outer_diff.y, 2));
		alpha = camear < 0 ? 1.0f : (distance / nearThreshold);
	}
	ImColor arrowColor = color;
	arrowColor.Value.w = std::min(alpha, 1.0f);
	ImGui::GetBackgroundDrawList()->AddTriangleFilled(points[0], points[1], points[3], arrowColor);
	ImGui::GetBackgroundDrawList()->AddTriangleFilled(points[2], points[1], points[3], arrowColor);
//	ImGui::GetBackgroundDrawList()->AddQuad(points[0], points[1], points[2], points[3], ImColor(0.0f, 0.0f, 0.0f, alpha), 1.335f);
}

void BezierCurve(ImVec2 p1, ImVec2 p2, ImVec2 p3, ImVec2 p4, int segments, vector<ImVec2>& points) {
	for (int i = 0; i <= segments; ++i) {
        float t = (float)i / (float)segments;
        float u = 1 - t;
        float tt = t * t;
        float uu = u * u;
        float uuu = uu * u;
        float ttt = tt * t;
        ImVec2 p = ImVec2(uuu * p1.x, uuu * p1.y); //first term
        p.x += 3 * uu * t * p2.x; 
		p.y += 3 * uu * t * p2.y; //second term
        p.x += 3 * u * tt * p3.x;
		p.y += 3 * u * tt * p3.y; //third term
        p.x += ttt * p4.x;
		p.y += ttt * p4.y; //fourth term
        points.push_back(p);
    }
}

void Chicken_Tools::ExplosionRange(Vec3 Obj, ImColor color, float Range, float thickn) {
    Vec3 l1, l2, l3, l4, l5, l6, l7, l8;
    Vec2 lw1, lw2, lw3, lw4, lw5, lw6, lw7, lw8;
    l1 = Vec3(Obj.x - Range, Obj.y - Range, Obj.z);
    l2 = Vec3(Obj.x, Obj.y - Range, Obj.z);
    l3 = Vec3(Obj.x + Range, Obj.y - Range, Obj.z);
    l4 = Vec3(Obj.x - Range, Obj.y, Obj.z);
    l5 = Vec3(Obj.x + Range, Obj.y, Obj.z);
    l6 = Vec3(Obj.x - Range, Obj.y + Range, Obj.z);
    l7 = Vec3(Obj.x, Obj.y + Range, Obj.z);
    l8 = Vec3(Obj.x + Range, Obj.y + Range, Obj.z);
    WorldToScreen(&lw1, l1);WorldToScreen(&lw2, l2);
    WorldToScreen(&lw3, l3);WorldToScreen(&lw4, l4);
    WorldToScreen(&lw5, l5);WorldToScreen(&lw6, l6);
    WorldToScreen(&lw7, l7);WorldToScreen(&lw8, l8);
	
	// 绘制曲线
	ImGui::GetBackgroundDrawList()->AddBezierCurve({lw4.x, lw4.y}, {lw1.x, lw1.y}, {lw2.x, lw2.y}, {lw2.x, lw2.y}, color, thickn);
    ImGui::GetBackgroundDrawList()->AddBezierCurve({lw2.x, lw2.y}, {lw3.x, lw3.y}, {lw5.x, lw5.y}, {lw5.x, lw5.y}, color, thickn);
    ImGui::GetBackgroundDrawList()->AddBezierCurve({lw5.x, lw5.y}, {lw8.x, lw8.y}, {lw7.x, lw7.y}, {lw7.x, lw7.y}, color, thickn);
    ImGui::GetBackgroundDrawList()->AddBezierCurve({lw7.x, lw7.y}, {lw6.x, lw6.y}, {lw4.x, lw4.y}, {lw4.x, lw4.y}, color, thickn);
}

void Chicken_Tools::ExplosionRangeFilled(Vec3 Obj, ImColor color, float Range, int num_segments) {
    Vec3 l1, l2, l3, l4, l5, l6, l7, l8;
    Vec2 lw1, lw2, lw3, lw4, lw5, lw6, lw7, lw8;
    l1 = Vec3(Obj.x - Range, Obj.y - Range, Obj.z);
    l2 = Vec3(Obj.x, Obj.y - Range, Obj.z);
    l3 = Vec3(Obj.x + Range, Obj.y - Range, Obj.z);
    l4 = Vec3(Obj.x - Range, Obj.y, Obj.z);
    l5 = Vec3(Obj.x + Range, Obj.y, Obj.z);
    l6 = Vec3(Obj.x - Range, Obj.y + Range, Obj.z);
    l7 = Vec3(Obj.x, Obj.y + Range, Obj.z);
    l8 = Vec3(Obj.x + Range, Obj.y + Range, Obj.z);
    WorldToScreen(&lw1, l1);WorldToScreen(&lw2, l2);
    WorldToScreen(&lw3, l3);WorldToScreen(&lw4, l4);
    WorldToScreen(&lw5, l5);WorldToScreen(&lw6, l6);
    WorldToScreen(&lw7, l7);WorldToScreen(&lw8, l8);
	
	vector<ImVec2> circle_points;

	// 生成曲线上的点
	BezierCurve({ lw4.x, lw4.y }, { lw1.x, lw1.y }, { lw2.x, lw2.y }, { lw2.x, lw2.y }, num_segments, circle_points);
	BezierCurve({ lw2.x, lw2.y }, { lw3.x, lw3.y }, { lw5.x, lw5.y }, { lw5.x, lw5.y }, num_segments, circle_points);
	BezierCurve({ lw5.x, lw5.y }, { lw8.x, lw8.y }, { lw7.x, lw7.y }, { lw7.x, lw7.y }, num_segments, circle_points);
	BezierCurve({ lw7.x, lw7.y }, { lw6.x, lw6.y }, { lw4.x, lw4.y }, { lw4.x, lw4.y }, num_segments, circle_points);
    
	// 绘制填充
	ImGui::GetBackgroundDrawList()->AddConvexPolyFilled(circle_points.data(), (int)circle_points.size(), color);
}

bool Chicken_Tools::GetBoxItem(int BoxId, string *Name, ImColor *Color)
{
	switch (BoxId)
	{
		//突击步枪
		case 101008:
			*Name="M762";
			*Color = Col.步枪颜色;
			return true;
			break;
		case 101001:
			*Name="AKM";
			*Color = Col.步枪颜色;
			return true;
			break;
		case 101004:
			*Name="M416";
			*Color = Col.步枪颜色;
			return true;
			break;
		case 101003:
			*Name="SCAR-L";
			*Color = Col.步枪颜色;
			return true;
			break;
		case 101002:
			*Name="M16A4";
			*Color = Col.步枪颜色;
			return true;
			break;
		case 101009:
			*Name="Mk47";
			*Color = Col.步枪颜色;
			return true;
			break;
		case 101006:
			*Name="AUG";
			*Color = Col.步枪颜色;
			return true;
			break;
		case 101005:
			*Name="Groza";
			*Color = Col.步枪颜色;
			return true;
			break;
		case 101010:
			*Name="G36C";
			*Color = Col.步枪颜色;
			return true;
			break;
		case 101007:
			*Name="QBZ";
			*Color = Col.步枪颜色;
			return true;
			break;
		case 101011:
			*Name="AC-VAL";
			*Color = Col.步枪颜色;
			return true;
			break;
		case 101012:
			*Name="蜜突击步枪";
			*Color = Col.步枪颜色;
			return true;
			break;
			//连狙
		case 103009:
			*Name="SLR射手步枪";
			*Color = Col.连狙颜色;
			return true;
			break;
		case 103005:
			*Name="VSS射手步枪";
			*Color = Col.连狙颜色;
			return true;
			break;
		case 103006:
			*Name="Mini14射手步枪";
			*Color = Col.连狙颜色;
			return true;
			break;
		case 103010:
			*Name="QBU射手步枪";
			*Color = Col.连狙颜色;
			return true;
			break;
		case 103004:
			*Name="SKS射手步枪";
			*Color = Col.连狙颜色;
			return true;
			break;
		case 103007:
			*Name="MK14射手步枪";
			*Color = Col.连狙颜色;
			return true;
			break;
		case 103014:
			*Name="MK20-H射手步枪";
			*Color = Col.连狙颜色;
			return true;
			break;
		case 103013:
			*Name="M417射手步枪";
			*Color = Col.连狙颜色;
			return true;
			break;
			//连狙
		case 103012:
			*Name="AMR狙击枪";
			*Color = Col.狙击颜色;
			return true;
			break;
		case 103003:
			*Name="AWM狙击枪";
			*Color = Col.狙击颜色;
			return true;
			break;
		case 103002:
			*Name="M24狙击枪";
			*Color = Col.狙击颜色;
			return true;
			break;
		case 103011:
			*Name="莫甘娜辛狙击枪";
			*Color = Col.狙击颜色;
			return true;
			break;
		case 103001:
			*Name="Kar98K狙击枪";
			*Color = Col.狙击颜色;
			return true;
			break;
		case 103008:
			*Name="Win94狙击枪";
			*Color = Col.狙击颜色;
			return true;
			break;
			//机关枪
		case 105001:
			*Name="M249";
			*Color = Col.机枪颜色;
			return true;
			break;
		case 105002:
			*Name="DP-28";
			*Color = Col.机枪颜色;
			return true;
			break;
		case 105010:
			*Name="MG3";
			*Color = Col.机枪颜色;
			return true;
			break;
		case 107001:
			*Name="十字弩";
			*Color = Col.机枪颜色;
			return true;
			break;
		case 107007:
			*Name="爆炸猎弓";
			*Color = Col.机枪颜色;
			return true;
			break;
			//冲锋枪
		case 102001:
			*Name="UZI";
			*Color = Col.冲锋颜色;
			return true;
			break;
		case 102003:
			*Name="Vector";
			*Color = Col.冲锋颜色;
			return true;
			break;
		case 100103:
			*Name="PP-19";
			*Color = Col.冲锋颜色;
			return true;
			break;
		case 102007:
			*Name="MP5K";
			*Color = Col.冲锋颜色;
			return true;
			break;
		case 102002:
			*Name="UMP-45";
			*Color = Col.冲锋颜色;
			return true;
			break;
		case 102004:
			*Name="汤姆逊";
			*Color = Col.冲锋颜色;
			return true;
			break;
		case 102105:
			*Name="P90";
			*Color = Col.冲锋颜色;
			return true;
			break;
		case 102005:
			*Name="野牛";
			*Color = Col.冲锋颜色;
			return true;
			break;
			//霰弹枪
		case 104001:
			*Name="S686";
			*Color = Col.喷子颜色;
			return true;
			break;
		case 104002:
			*Name="S1897";
			*Color = Col.喷子颜色;
			return true;
			break;
		case 104003:
			*Name="S12K";
			*Color = Col.喷子颜色;
			return true;
			break;
		case 104004:
			*Name="DBS";
			*Color = Col.喷子颜色;
			return true;
			break;
		case 104100:
			*Name="SPAS-12";
			*Color = Col.喷子颜色;
			return true;
			break;
			//武器配件
		case 204011:
			*Name="步枪扩容弹夹";
			*Color = Col.弹夹颜色;
			return true;
			break;
		case 204012:
			*Name="步枪快速弹夹";
			*Color = Col.弹夹颜色;
			return true;
			break;
		case 204013:
			*Name="步枪快速扩容弹夹";
			*Color = Col.弹夹颜色;
			return true;
			break;
		case 204008:
			*Name="狙击扩容弹夹";
			*Color = Col.弹夹颜色;
			return true;
			break;
		case 204007:
			*Name="狙击快速弹夹";
			*Color = Col.弹夹颜色;
			return true;
			break;
		case 204009:
			*Name="狙击快速扩容弹夹";
			*Color = Col.弹夹颜色;
			return true;
			break;
		case 204004:
			*Name="冲锋扩容弹夹";
			*Color = Col.弹夹颜色;
			return true;
			break;
		case 204005:
			*Name="冲锋快速弹夹";
			*Color = Col.弹夹颜色;
			return true;
			break;
		case 204006:
			*Name="冲锋快速扩容弹夹";
			*Color = Col.弹夹颜色;
			return true;
			break;
		case 201009:
			*Name="步枪补偿器";
			*Color = Col.枪口颜色;
			return true;
			break;
		case 201010:
			*Name="步枪消焰器";
			*Color = Col.枪口颜色;
			return true;
			break;
		case 201011:
			*Name="步枪消音器";
			*Color = Col.枪口颜色;
			return true;
			break;
		case 201003:
			*Name="狙击补偿器";
			*Color = Col.枪口颜色;
			return true;
			break;
		case 201005:
			*Name="狙击消焰器";
			*Color = Col.枪口颜色;
			return true;
			break;
		case 201007:
			*Name="狙击消音器";
			*Color = Col.枪口颜色;
			return true;
			break;
		case 201002:
			*Name="冲锋补偿器";
			*Color = Col.枪口颜色;
			return true;
			break;
		case 201004:
			*Name="冲锋消焰器";
			*Color = Col.枪口颜色;
			return true;
			break;
		case 201006:
			*Name="冲锋消音器";
			*Color = Col.枪口颜色;
			return true;
			break;
		case 202006:
			*Name="拇指握把";
			*Color = Col.握把颜色;
			return true;
			break;
		case 202001:
			*Name="直角前握把";
			*Color = Col.握把颜色;
			return true;
			break;
		case 202002:
			*Name="垂直握把";
			*Color = Col.握把颜色;
			return true;
			break;
		case 202004:
			*Name="轻型握把";
			*Color = Col.握把颜色;
			return true;
			break;
		case 202005:
			*Name="半截式握把";
			*Color = Col.握把颜色;
			return true;
			break;
		case 202007:
			*Name="激光瞄准器";
			*Color = Col.握把颜色;
			return true;
			break;
		case 201012:
			*Name="鸭嘴枪口";
			*Color = Col.其他配件;
			return true;
			break;
		case 201001:
			*Name="霰弹枪收束器";
			*Color = Col.其他配件;
			return true;
			break;
		case 205002:
			*Name="战术枪托";
			*Color = Col.其他配件;
			return true;
			break;
		case 204014:
			*Name="子弹袋";
			*Color = Col.其他配件;
			return true;
			break;
		case 205001:
			*Name="枪托UZI";
			*Color = Col.其他配件;
			return true;
			break;
		case 205011:
			*Name="撞火枪托";
			*Color = Col.其他配件;
			return true;
			break;
		case 204017:
			*Name="霰弹快速装填器";
			*Color = Col.其他配件;
			return true;
			break;
		case 205003:
			*Name="托腮板";
			*Color = Col.其他配件;
			return true;
			break;
		case 205004:
			*Name="箭袋";
			*Color = Col.其他配件;
			return true;
			break;
			//背包
		case 501001:
			*Name="一级包";
			*Color = Col.防具颜色;
			return true;
			break;
		case 501002:
			*Name="二级包";
			*Color = Col.防具颜色;
			return true;
			break;
		case 501003:
			*Name="三级包";
			*Color = Col.防具颜色;
			return true;
			break;
			//防具护甲
		case 503001:
			*Name="一级甲";
			*Color = Col.防具颜色;
			return true;
			break;
		case 503002:
			*Name="二级甲";
			*Color = Col.防具颜色;
			return true;
			break;
		case 503003:
			*Name="三级甲";
			*Color = Col.防具颜色;
			return true;
			break;
		case 403045:
			*Name="吉利服";
			*Color = Col.其他颜色;
			return true;
			break;
			//防具头盔
		case 502001:
			*Name="一级头";
			*Color = Col.防具颜色;
			return true;
			break;
		case 502002:
			*Name="二级头";
			*Color = Col.防具颜色;
			return true;
			break;
		case 502003:
			*Name="三级头";
			*Color = Col.防具颜色;
			return true;
			break;
			//瞄准倍镜
		case 203001:
			*Name="红点瞄准镜";
			*Color = Col.倍镜颜色;
			return true;
			break;
		case 203002:
			*Name="全息瞄准镜";
			*Color = Col.倍镜颜色;
			return true;
			break;
		case 203003:
			*Name="2倍瞄准镜";
			*Color = Col.倍镜颜色;
			return true;
			break;
		case 203014:
			*Name="3倍瞄准镜";
			*Color = Col.倍镜颜色;
			return true;
			break;
		case 203004:
			*Name="4倍瞄准镜";
			*Color = Col.倍镜颜色;
			return true;
			break;
		case 203015:
			*Name="6倍瞄准镜";
			*Color = Col.倍镜颜色;
			return true;
			break;
		case 203005:
			*Name="8倍瞄准镜";
			*Color = Col.倍镜颜色;
			return true;
			break;
		case 203018:
			*Name="侧边瞄准镜";
			*Color = Col.倍镜颜色;
			return true;
			break;
			//武器子弹
		case 303001:
			*Name="5.56mm";
			*Color = Col.子弹颜色;
			return true;
			break;
		case 302001:
			*Name="7.62mm";
			*Color = Col.子弹颜色;
			return true;
			break;
			//投掷爆炸物
		case 602004:
			*Name="手榴弹";
			*Color = Col.投掷颜色;
			return true;
			break;
		case 602003:
			*Name="燃烧瓶";
			*Color = Col.投掷颜色;
			return true;
			break;
		case 602002:
			*Name="烟雾弹";
			*Color = Col.投掷颜色;
			return true;
			break;
		case 602001:
			*Name="震撼弹";
			*Color = Col.投掷颜色;
			return true;
			break;
			//近战武器
		case 108003:
			*Name="镰刀";
			*Color = Col.近战颜色;
			return true;
			break;
		case 108002:
			*Name="撬棍";
			*Color = Col.近战颜色;
			return true;
			break;
		case 108001:
			*Name="大砍刀";
			*Color = Col.近战颜色;
			return true;
			break;
		case 108004:
			*Name="平底锅";
			*Color = Col.近战颜色;
			return true;
			break;
			//治疗药物
		case 601004:
			*Name="绷带";
			*Color = Col.药物颜色;
			return true;
			break;
		case 601005:
			*Name="急救包";
			*Color = Col.药物颜色;
			return true;
			break;
		case 601006:
			*Name="医疗箱";
			*Color = Col.药物颜色;
			return true;
			break;
		case 3001032:
			*Name="能量饮料";
			*Color = Col.药物颜色;
			return true;
			break;
		case 601002:
			*Name="肾上腺素";
			*Color = Col.药物颜色;
			return true;
			break;
		case 601003:
			*Name="止痛药";
			*Color = Col.药物颜色;
			return true;
			break;
		default:
			return false;
			break;
	}
	return false;
}
