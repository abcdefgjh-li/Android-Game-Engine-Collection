// 加密频道: https://t.me/A_Protect
// 破解频道: https://t.me/abcdefgjh666
// 加密QQ群: 1101741141
// 开源人: abcdefgjh

#include "read_tools.h"
#include "a_draw.h"

#define PI 3.141592653589793238

void Fly_Tools::LoadWeaponsphoto() {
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

ImTextureID Fly_Tools::GetWeaponsphoto(int id) {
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

pid_t Fly_Tools::get_name_pid(char* name) {
    FILE* fp;
    pid_t pid;
    char cmd[0x100] = "pidof ";

    strcat(cmd, name);
    fp = popen(cmd,"r");
    fscanf(fp,"%d", &pid);
    pclose(fp);
    return pid;
}

bool Fly_Tools::Vec3andVec3(Vec3 v1, Vec3 v2) {
	return v1.x == v2.x && v1.y == v2.y && v1.z == v2.z;
}

template<typename T>
void Fly_Tools::ReadZZ(unsigned long addr, T *data, unsigned int size)
{
	local[0].iov_base  = data;
    local[0].iov_len   = size;
   	remote[0].iov_base = reinterpret_cast<void*>(addr);
    remote[0].iov_len  = size;
    syscall(SYS_process_vm_readv, pid, local, 1, remote, 1, 0);
}

void Fly_Tools::GetDistance(Vec3 Object, Vec3 Self, float *Distance)
{
	float DistanceX = pow(Object.x - Self.x, 2);
    float DistanceY = pow(Object.y - Self.y, 2);
    float DistanceZ = pow(Object.z - Self.z, 2);
    *Distance = sqrt(DistanceX + DistanceY + DistanceZ) * 0.01f;
}

void Fly_Tools::WorldToScreen(float *bscreen, Vec3 *obj)
{
    float camear = matrix[3] * obj->x + matrix[7] * obj->y + matrix[11] * obj->z + matrix[15];
    *bscreen = Higtih - (matrix[1] * obj->x + matrix[5] * obj->y + matrix[9] * obj->z + matrix[13]) / camear * Higtih;
}

void Fly_Tools::WorldToScreen(Vec2 *bscreen, Vec3 *obj)
{
    float camear = matrix[3] * obj->x + matrix[7] * obj->y + matrix[11] * obj->z + matrix[15];
    bscreen->x = Widtih + (matrix[0] * obj->x + matrix[4] * obj->y + matrix[8] * obj->z + matrix[12]) / camear * Widtih;
    bscreen->y = Higtih - (matrix[1] * obj->x + matrix[5] * obj->y + matrix[9] * obj->z + matrix[13]) / camear * Higtih;
}

void Fly_Tools::WorldToScreen(Vec2 *bscreen, Vec3 obj)
{
    float camear = matrix[3] * obj.x + matrix[7] * obj.y + matrix[11] * obj.z + matrix[15];
    bscreen->x = Widtih + (matrix[0] * obj.x + matrix[4] * obj.y + matrix[8] * obj.z + matrix[12]) / camear * Widtih;
    bscreen->y = Higtih - (matrix[1] * obj.x + matrix[5] * obj.y + matrix[9] * obj.z + matrix[13]) / camear * Higtih;
}

Vec2 Fly_Tools::WorldToScreen(Vec3 obj, float a[16], float b)	
{
	Vec2 bscreen;
    float camear = matrix[3] * obj.x + matrix[7] * obj.y + matrix[11] * obj.z + matrix[15];
    bscreen.x = Widtih + (matrix[0] * obj.x + matrix[4] * obj.y + matrix[8] * obj.z + matrix[12]) / camear * Widtih;
    bscreen.y = Higtih - (matrix[1] * obj.x + matrix[5] * obj.y + matrix[9] * obj.z + matrix[13]) / camear * Higtih;
	return bscreen;
}

void Fly_Tools::WorldToScreen(Vec2 *bscreen, float *camea, Vec3 obj)
{
    float camear = matrix[3] * obj.x + matrix[7] * obj.y + matrix[11] * obj.z + matrix[15];
    *camea = camear;
    bscreen->x = Widtih + (matrix[0] * obj.x + matrix[4] * obj.y + matrix[8] * obj.z + matrix[12]) / camear * Widtih;
    bscreen->y = Higtih - (matrix[1] * obj.x + matrix[5] * obj.y + matrix[9] * obj.z + matrix[13]) / camear * Higtih;
}

void Fly_Tools::WorldToScreen(Vec2 *bscreen, float *camea, float *w, Vec3 obj)
{
    float camear = matrix[3] * obj.x + matrix[7] * obj.y + matrix[11] * obj.z + matrix[15];
    *camea = camear;
    bscreen->x = Widtih + (matrix[0] * obj.x + matrix[4] * obj.y + matrix[8] * obj.z + matrix[12]) / camear * Widtih;
    bscreen->y = Higtih - (matrix[1] * obj.x + matrix[5] * obj.y + matrix[9] * obj.z + matrix[13]) / camear * Higtih;
	float bscreenZ = Higtih - (matrix[1] * obj.x + matrix[5] * obj.y + matrix[9] * (obj.z + 165) + matrix[13]) / camear * Higtih;
    float bscreenz = bscreen->y - bscreenZ;
    *w = (bscreen->y - bscreenZ) / 2;
}

void Fly_Tools::WorldToScreen(Vec4 *bscreen, float *camea, Vec3 obj)
{
    float camear = matrix[3] * obj.x + matrix[7] * obj.y + matrix[11] * obj.z + matrix[15];
    *camea = camear;
    bscreen->x = Widtih + (matrix[0] * obj.x + matrix[4] * obj.y + matrix[8] * obj.z + matrix[12]) / camear * Widtih;
    bscreen->y = Higtih - (matrix[1] * obj.x + matrix[5] * obj.y + matrix[9] * obj.z + matrix[13]) / camear * Higtih;
    float bscreenZ = Higtih - (matrix[1] * obj.x + matrix[5] * obj.y + matrix[9] * (obj.z + 165) + matrix[13]) / camear * Higtih;
    bscreen->z = bscreen->y - bscreenZ;
    bscreen->w = (bscreen->y - bscreenZ) / 2;
}

Vec2 Fly_Tools::rotateCoord(float angle, float objRadar_x, float objRadar_y)
{
    Vec2 radarCoordinate;
    float s = sin(angle * PI / 180);
    float c = cos(angle * PI / 180);
    radarCoordinate.x = objRadar_x * c + objRadar_y * s;
    radarCoordinate.y = -objRadar_x * s + objRadar_y * c;
    return radarCoordinate;
}

float Fly_Tools::fastAtan2(float y, float x)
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

Vec3 Fly_Tools::MarixToVector(FMatrix matrix)
{
    return Vec3(matrix.M[3][0], matrix.M[3][1], matrix.M[3][2]);
}

FMatrix Fly_Tools::MatrixMulti(FMatrix m1, FMatrix m2)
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

void Fly_Tools::getUTF8(UTF8 * buf, long namepy)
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

FTransform Fly_Tools::getBone(uintptr_t addr)
{
    FTransform transform;  
    ReadZZ(addr, &transform, 4 * 11);
    return transform;
}

FMatrix Fly_Tools::TransformToMatrix(FTransform transform)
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

bool Fly_Tools::isContain(string str, string check)
{
	size_t found = str.find(check);
	return (found != string::npos);
}

Rotator Fly_Tools::toRotator(Vec3 local,Vec3 target) {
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
	
float Fly_Tools::getMinAngle(float Target, float self) {
	float d1, d2;
    d1 = Target - self;
    d2 = 360.0 - fabs(d1);
    if (d1 > 0) {
        d2 = -d2;
    }
    return fabs(d1) < fabs(d2) ? d1 : d2;
}


string Fly_Tools::GetVehicle(string s) {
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

string Fly_Tools::Getmedicines(string s) {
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
    return "";
}

string Fly_Tools::Getarmor(string s) {
    if (isContain(s, "Armor_Lv3"))
        return "三级甲";

    if (isContain(s, "Helmet_Lv3"))
        return "三级头";
    return "";
}

string Fly_Tools::Getbackpack(string s) {

    if (isContain(s, "Bag_Lv3"))
        return "三级背包";
    return "";
}

string Fly_Tools::Getsight(string s) {
    if (isContain(s, "BP_MZJ_6X_Pickup_C"))
        return "六倍";
    if (isContain(s, "BP_MZJ_8X_Pickup_C"))
        return "八倍";
    if (isContain(s, "BP_MZJ_HD_Pickup_C"))
        return "红点";
    return "";
}

bool Fly_Tools::GetMaterialInfo(string gname, string *name, ImVec4 *color, int *type, Config Settings)
{

	*type = 0;
	// 手雷预警
	if (Settings.isGrenade)
	{
		if (isContain(gname, "ojGrenade_BP_C")) {
            *name = "警告，小心手雷！";
            *color = Red;
            return true;
        }
        if (isContain(gname, "ojBurn_BP_C")) {
            *name = "警告，小心燃烧瓶！";
            *color = Red;
            return true;
        }
	}


    *type = 1;
	// 载具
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
        if (isContain(gname, "_AirDropPlane_C")) {
            *name = "飞机";
            *color = Green;
            return true;
        }
        	if (isContain(gname, "_AirDropPlane_SuperPeople_C" ) || isContain(gname, "_AirDropBox_C") || isContain(gname, "_AirDropBox_SuperPeople_C")) {
            *name = "空投";
            *color = Green;
            return true;
        }
    }
        if (Settings.isColdweapon) {
        if (isContain(gname, "BP_Ammo_RevivalFlare_Pickup_C")) {
            *name = "召回信号弹";
            *color = Green;
            return true;
        }
        	if (isContain(gname, "BP_Pistol_RevivalFlaregun_Wrapper_C" )) {
            *name = "召回信号枪";
            *color = Green;
            return true;
        }
    }
            if (Settings.isOtheritems) {
        if (isContain(gname, "BP_AirdropChipBox_C")|| isContain(gname, "perPeopleSkill")) {
            *name = "金色插件";
            *color = Green;
            return true;
        }
        }

    *type = 3;
    // 盒子
	if (Settings.isSpoils) { 
    	if (isContain(gname, "CharacterDeadInventoryBox_C" ) || isContain(gname, "_TrainingBoxListWrapper_C") || isContain(gname, "PickUpListWrapperActor")) {
        	*name = "盒子";
        	*color = Green;
        	return true;
   		}
	}
	*type = 4;
	// 普通物资
	if (Settings.isMedicines)
    {
		string temp_name = Getmedicines(gname);
        if (temp_name != "") {      
            *name = temp_name;
            *color = Black;      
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



    return false;
}

float Fly_Tools::GetWeaponId(int WeaponId)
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

float Fly_Tools::GetPitch(float Fov) 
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
        return 1.75;
    }
    else if ((int)Fov == 26)    // 3倍
    {
        return 1.95;
    }
    else if ((int)Fov == 20)    // 4倍
    {
        return 2.1;
    }
    else if ((int)Fov == 13)    // 6倍
    {       
        return 2.2;
    }
	return 2.5;   // 8倍
}

float Fly_Tools::GetScope(int Scope)
    {
        switch ((int)(90 / Scope))
        {
			case 0:
                return .4f;
                break;
            case 1:
                return .4f;
                break;
            case 2:
                return .24f;
                break;
            case 3:
                return .17f;
                break;
            case 4:
                return .11f;
                break;
            case 5:
                return .1f;
                break;
            case 6:
                return .09f;
                break;
            case 7:
                return .085f;
                break;
            case 8:
                return .08f;
                break;
            default:
                return .1f;
                break;
        }
    }

void Fly_Tools::OffScreen(Vec2 Obj, float camear, ImColor color, float Radius)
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
	ImGui::GetBackgroundDrawList()->AddQuad(points[0], points[1], points[2], points[3], ImColor(0.0f, 0.0f, 0.0f, alpha), 1.335f);
}

