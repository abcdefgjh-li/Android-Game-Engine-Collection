// 加密频道: https://t.me/A_Protect
// 破解频道: https://t.me/abcdefgjh666
// 加密QQ群: 1101741141
// 开源人: abcdefgjh

#include "内核读写/函数.h"
#include "内核读写/Font.h"
#include <touch.h>
int Aimbotposition1;
int Aimbotposition2;
int aimCount = 0;
static float Ios[50];
string SaveDir;
FILE *numSave = nullptr;
float inttouchx = 300;
float inttouchy = 500;

typedef unsigned long S;

ImColor TouchingColor = ImColor(255, 0, 0, 150);
int L;
Vector2A GGChest;
float DropM;
char PlayerName[100]; 
int 头,胸,盆,左1,左2,左3,右1,右2,右3,左脚1,左脚2,左脚3,左脚4,右脚1,右脚2,右脚3,右脚4;
int 玩家数量 = 0;
int 敌人甲,自身甲,敌人包,自身包,敌人头,自身头;
int 附近玩家数量=0;
int 狗子数量 = 0;
int 人机数量 = 0;
int 全部数量 = 0;
void Draw3DBox(float x,float y,float z,float z1,float Camera, Vector3A Max,Vector3A Min,ImColor color,float matrix[16])
{
	float LineSize = 2.5f;
	const int numSegments = 32; 
    
	//float theta1 = static_cast<float>(i) / numSegments * 2 * 3.14159265358979323846;
   // float theta2 = static_cast<float>(i + 1) / numSegments * 2 * 3.14159265358979323846;
    Min.X = Max.X - x;
    Min.Y = Max.Y - y; // foot
    Min.Z = Min.Z - z;

    Max.X = Max.X + x;
    Max.Y = Max.Y + y; // head
    Max.Z = Max.Z + z1;

    Vector3A v1, v2, v3, v4, v5, v6, v7, v8;
    v1 = Min;v8 = Max;v2 = Min;v3 = Min;v4 = Min;

    // 转换
    v2.X = Max.X;
    v3.Y = Max.Y;
    v4.X = Max.X;
    v4.Y = Max.Y;

    v5 = v1;
    v5.Z = Max.Z;
    v6 = v2;
    v6.Z = Max.Z;
    v7 = v3;
    v7.Z = Max.Z;

    Vector2A vv1, vv2, vv3, vv4, vv5, vv6, vv7, vv8;
    
    vv1 = WorldToScreen(v1, matrix,Camera);      
    vv2 = WorldToScreen(v2, matrix,Camera);      
    vv3 = WorldToScreen(v3, matrix,Camera);   
    vv4 = WorldToScreen(v4, matrix,Camera);      
    vv5 = WorldToScreen(v5, matrix,Camera);     
    vv6 = WorldToScreen(v6, matrix,Camera);    
    vv7 = WorldToScreen(v7, matrix,Camera);   
    vv8 = WorldToScreen(v8, matrix,Camera);
        
    ImGui::GetForegroundDrawList()->AddLine({vv1.X, vv1.Y}, {vv2.X, vv2.Y}, color, {LineSize});
    ImGui::GetForegroundDrawList()->AddLine({vv1.X, vv1.Y}, {vv3.X, vv3.Y}, color, {LineSize});
    ImGui::GetForegroundDrawList()->AddLine({vv1.X, vv1.Y}, {vv5.X, vv5.Y}, color, {LineSize});
    ImGui::GetForegroundDrawList()->AddLine({vv2.X, vv2.Y}, {vv4.X, vv4.Y}, color, {LineSize});
    ImGui::GetForegroundDrawList()->AddLine({vv2.X, vv2.Y}, {vv6.X, vv6.Y}, color, {LineSize});
    ImGui::GetForegroundDrawList()->AddLine({vv3.X, vv3.Y}, {vv4.X, vv4.Y}, color, {LineSize});
    ImGui::GetForegroundDrawList()->AddLine({vv3.X, vv3.Y}, {vv7.X, vv7.Y}, color, {LineSize});
    ImGui::GetForegroundDrawList()->AddLine({vv4.X, vv4.Y}, {vv8.X, vv8.Y}, color, {LineSize});
    ImGui::GetForegroundDrawList()->AddLine({vv5.X, vv5.Y}, {vv6.X, vv6.Y}, color, {LineSize});
    ImGui::GetForegroundDrawList()->AddLine({vv5.X, vv5.Y}, {vv7.X, vv7.Y}, color, {LineSize});
    ImGui::GetForegroundDrawList()->AddLine({vv7.X, vv7.Y}, {vv8.X, vv8.Y}, color, {LineSize});
    ImGui::GetForegroundDrawList()->AddLine({vv6.X, vv6.Y}, {vv8.X, vv8.Y}, color, {LineSize});
}




/* 自瞄定义开始 */
float zm_x,zm_y;
void log(int num);
int AimObjCount = 0;
int AimCount1 = 0;
int WorldDistance;
int AimCount = 0;
float getScopeAcc(int Scope);
float diff[3];

int MaxPlayerCount = 0;
/* 人物数量 */
int ToReticleDistance;
/* 到准星距离 */
int Gmin=-1;
#define TIME 0.1
float LastCoor[3] = {0};
//上一个坐标
float NewCoor[3] = {0};
Vector2A AimHead;
Vector2A AimChest;
Vector2A AimPelvis;
Vector2A Aimbuwei;

Vector2A Head; Vector2A Chest; Vector2A Pelvis; Vector2A Left_Shoulder; Vector2A Right_Shoulder; Vector2A Left_Elbow; Vector2A Right_Elbow;  Vector2A Left_Wrist; Vector2A Right_Wrist; Vector2A Left_Thigh; Vector2A Right_Thigh;Vector2A Left_Knee;Vector2A Right_Knee;Vector2A Left_Ankle;Vector2A Right_Ankle;Vector2A Le_Ankle;Vector2A Rt_Ankle;
ImColor whiteColor = ImColor(ImVec4(255/255.f, 255/255.f, 258/255.f, 1.0f));

ImColor RandomColor() {
int R, G, B, A = 140;
R = (random() % 255);
G = (random() % 255);
B = (random() % 255);
return ImColor(R, G, B, A);
}

ImColor ColorArr[100];
void ColorInitialization() {
for(int i = 0; i < 100; i++) {
ColorArr[i] = RandomColor();
}
}


static float tm = 127/255.f;
static ImVec4 arr[] = {{144/255.f,238/255.f,144/255.f,tm},{135/255.f,206/255.f,255/255.f,tm},{255/255.f,0/255.f,0/255.f,tm},{0/255.f,255/255.f,0/255.f,tm},{0 /255.f,255/255.f, 127/255.f,tm}
                      ,{255/255.f,182/255.f,193/255.f,tm},{218/255.f,112/255.f,214/255.f,tm},{248/255.f,248/255.f,255/255.f,tm},{0/255.f,255/255.f,255/255.f,tm},{255/255.f,165/255.f,0/255.f,tm}
                      ,{153/255.f,204/255.f,255/255.f,tm},{204/255.f,255/255.f,153/255.f,tm},{255/255.f,255/255.f,153/255.f,tm},{255/255.f,153/255.f,153/255.f,tm},{153/255.f,153/255.f,204/255.f,tm}
                      ,{204/255.f,204/255.f,204/255.f,tm},{102/255.f,204/255.f,153/255.f,tm},{255/255.f,102/255.f,0/255.f,tm},{102/255.f,204/255.f,204/255.f,tm},{153/255.f,204/255.f,255/255.f,tm}
};
static int length = sizeof(arr)/16;


float GetWeaponId(int WeaponId) {
switch (WeaponId){
//突击步枪
case 101008:
return 1.2; // M762
break;
case 101001:
return 1.1; // AKM
break;
case 101004:
return 0.8; // M416
break;
case 101003:
return 0.8; // SCAR-L
break;
case 101002:
return 0.85; // M16A4
break;
case 101009:
return 1.05; // Mk47
break;
case 101006:
return 0.75; // AUG
break;
case 101005:
return 1.05; // Groza
break;
case 101010:
return 1.15; // G36C
break;
case 101007:
return 0.95; // QBZ
break;
case 101011:
return 1.0; // AC-VAL
break;
case 101012:
return 0.90; // 蜜獾突击步枪
break;
//机关枪
case 105001:
return 1.3; // M249
break;
case 105002:
return 1.3; // DP-28
case 105010:
return 1.05; // MG3
break;
//冲锋枪
case 102001:
return 0.6; // UZI
break;
case 102003:
return 0.6; // Vector
break;
case 100103:
return 0.65; // PP-19
break;
case 102007:
return 0.6; // MP5K
break;
case 102002:
return 0.6; // UMP 5
break;
case 102004:
return 0.6; // 汤姆逊
break;
case 102105:
return 0.5; // P90
break;
case 102005:
return 0.6; // 野牛
break;
default:
return 0.95; // 未收录
break;
}
return 1.0; // 未获取
}
float getScopeAcc(int Scope){
    switch (Scope) {
        case 0:
            return 1.0f;
            break;
        case 1:
            return .98f;
            break;
        case 2:
            return .95f;
            break;
        case 3:
            return .94f;
            break;
        case 4:
            return .92f;
            break;
        case 5:
            return .9f;
            break;
        case 6:
            return .88f;
            break;
        case 7:
            return .86f;
            break;
        case 8:
            return .85f;
            break;
        default:
            return .9f;
            break;
    }
}

float 识别喷子(int WeaponId) {
switch (WeaponId){
case 104005:
return 1.0;
break;
case 104001:
return 1.0;
break;
case 104002:
return 1.0;
break;
case 104003:
return 1.0;
break;
case 104004:
return 1.0;
break;
case 104100:
return 1.0;
break;
case 104101:
return 1.0;
break;
case 104102:
return 1.0;
break;
}
return 0.0; // 不是喷子
}

float 识别动作判断(int dzid) {
switch (dzid){
    case 272:
    return 1.0;
    break;
    case 273:
    case 279:
    return 1.0;
    break;
    case 4368:
    return 1.0;
    break;
    case 4369:
    return 1.0;
    break;
    case 288:
    return 1.0;
    break;
    case 289:
    return 1.0;
    break;
    case 4384:
    return 1.0;
    break;
    case 4385:
    
    return 1.0;
    break;
    case 320:
    return 1.0;
    break;
    case 400:
    return 1.0;
    break;
   
    case 401:
    case 403:
    return 1.0;
    break;
    
    case 125183184:
    return 1.0;
    break;
}
return 0.0; // 不是腰射
}
const char *GetVehicleName(uint8_t type) {
switch (type) {
case 1:
return "Motorcycle";
case 2:
return "Sidecar Motorcycle";
case 3:
return "Dacia";
case 4:
return "Mini Bus";
case 5:
return "Pickup (Open Top)";
case 6:
return "Pickup (Closed Top)";
case 7:
return "Buggy";
case 8:
return "UAZ";
case 9:
return "UAZ (Closed Top)";
case 10:
return "UAZ (Open Top)";
case 11:
return "PG-117";
case 12:
return "Jet Ski";
case 14:
return "Mirado (Closed Top)";
case 15:
return "Mirado (Open Top)";
case 16:
return "Rony";
case 17:
return "Scooter";
case 18:
return "Snowmobile";
case 19:
return "Tukshai";
case 20:
return "Snowbike";
case 23:
return "Helicopter UH-60";
case 33:
return "Mirado (Gold)";
case 35:
return "Armed Dacia";
case 36:
return "Armed Pickup";
case 37:
return "Armed Buggy";
case 38:
return "Armed UAZ";
case 39:
return "Armed Helicopter UH-60";
case 60:
return "Motor Glider";
case 24:
return "BRDM";
case 53:
return "Monster Truck";
case 61:
return "Coupe RB";
case 51:
return "Zima UAZ";
case 65:
return "Mountain Bike";
}
return "Vehicle";
}

char *获取人物动作(int dz)
{
switch (dz)
    {
    //站立一系列
    case 16:
       return"[站立]无动作";
    break;
    case 17:
    case 19:
       return"[站立]移动";
    break;
    case 1040:
       return"[站立]开镜";
    break;
    case 1041:
       return"[站立]开镜移动";
    break;
    case 1296:
       return"[站立]开镜开火";
    break;
    case 1297:
       return"[站立]开镜开火移动";
    break;
    case 4112:
       return"[站立]探头";
    break;
    case 4113:
       return"[站立]探头移动";
    break;
    case 272:
       return"[站立]开火";
    break;
    case 273:
    
       return"[站立]开火移动";
    break;
    case 4368:
       return"[站立]探头开火";
    break;
    case 4369:
       return"[站立]探头开火移动";
    break;
    case 5136:
       return"[站立]探头开镜";
    break;
    case 5137:
       return"[站立]探头开镜移动";
    break;
    case 5392:
       return"[站立]探头开镜开火";
    break;
    case 5393:
       return"[站立]探头开镜开火移动";
    break;
    case 32784:
       return"[站立]挥拳";
    break;
    case 32787:
    case 32785:
       return"[站立]挥拳移动";
    break;
    case 528:
       return"[站立]换弹";
    break;
    case 529:
    
       return"[站立]换弹移动";
    break;
    case 8208:
       return"[站立]换物品";
    break;
    case 8211:
    case 8209:
       return"[站立]换物品移动";
    break;
    case 65552:
       return"[站立]投掷";
    break;
    case 65553:
       return"[站立]投掷移动";
    break;
    case 69648:
       return"[站立]探头投掷";
    break;
    case 69649:
       return"[站立]探头投掷移动";
    break;
    case 262160:
       return"[站立]打药";
    break;
    case 262161:
       return"[站立]打药移动";
    break;
    //蹲下一系列
    case 32:
       return"[蹲下]无动作";
    break;
    case 33:
    case 35:
       return"[蹲下]移动";
    break;
    case 288:
       return"[蹲下]开火";
    break;
    case 289:
    
       return"[蹲下]开火移动";
    break;
    case 1312:
       return"[蹲下]开镜开火";
    break;
    case 1313:
       return"[蹲下]开镜开火移动";
    break;
    case 4128:
       return"[蹲下]探头";
    break;
    case 4129:
       return"[蹲下]探头移动";
    break;
    case 1056:
       return"[蹲下]开镜";
    break;
    case 1057:
       return"[蹲下]开镜移动";
    break;
    case 4384:
       return"[蹲下]探头开火";
    break;
    case 4385:
       return"[蹲下]探头开火移动";
    break;
    case 5152:
       return"[蹲下]探头开镜";
    break;
    case 5153:
       return"[蹲下]探头开镜移动";
    break;
    case 5408:
       return"[蹲下]探头开镜开火";
    break;
    case 5409:
       return"[蹲下]探头开镜开火移动";
    break;
    case 32800:
       return"[蹲下]挥拳";
    break;
    case 32803:
    case 32801:
       return"[蹲下]挥拳移动";
    break;
    case 544:
       return"[蹲下]换弹";
    break;
    case 545:
       return"[蹲下]换弹移动";
    break;
    case 8224:
       return"[蹲下]换物品";
    break;
    case 8227:
    case 8225:
       return"[蹲下]换物品移动";
    break;
    case 65568:
       return"[蹲下]投掷";
    break;
    case 65569:
       return"[蹲下]投掷移动";
    break;
    case 69664:
       return"[蹲下]探头投掷";
    break;
    case 69665:
       return"[蹲下]探头投掷移动";
    break;
    case 262176:
       return"[蹲下]打药";
    break;
    case 262177:
       return"[蹲下]打药移动";
    break;
    //趴下一系列
    case 64:
       return"[趴下]无动作";
    break;
    case 65:
    case 67:
    
       return"[趴下]移动";
    break;
    case 1088:
       return"[趴下]开镜";
    break;
    
    case 320:
       return"[趴下]开火";
    break;
    case 1344:
       return"[趴下]开镜开火";
    break;
    case 576:
       return"[趴下]换弹";
    break;
    
    case 8256:
       return"[趴下]换物品";
    break;
    case 8257:
    case 8259:
       return"[趴下]换物品移动";
    break;
    case 65600:
       return"[趴下]投掷";
    break;
    case 65601:
       return"[趴下]投掷移动";
    break;
    case 262208:
       return"[趴下]打药";
    break;
    //跳跃一系列
    case 144:
       return"[跳跃]无动作";
    break;
    case 145:
    case 147:
       return"[跳跃]移动";
    break;
    case 32912:
       return"[跳跃]挥拳";
    break;
    case 32915:
       return"[跳跃]挥拳移动";
    break;
    case 400:
       return"[跳跃]开火";
    break;
    case 401:
    case 403:
       return"[跳跃]开火移动";
    break;
    case 656:
       return"[跳跃]换弹";
    break;
    case 657:
    
       return"[跳跃]换弹移动";
    break;
    case 8336:
       return"[跳跃]换物品";
    break;
    case 8337:
    case 8339:
       return"[跳跃]换物品移动";
    break;
    case 65680:
       return"[跳跃]投掷";
    break;
    case 65681:
       return"[跳跃]投掷移动";
    break;
    //车一系列
    case 2097168:
       return"[开车]";
    break;
    case 4194320:
       return"[坐车]无动作";
    break;
    case 12582928:
       return"[坐车]探头";
    break;
    case 125183184:
       return"[坐车]开火";
    break;
    case 12583952:
       return"[坐车]开镜";
    break;
    case 12584208:
       return"[坐车]开镜开火";
    break;
    case 12583440:
       return"[坐车]换弹";
    break;
    case 12648464:
       return"[坐车]投掷";
    break;
    //游泳
    case 16777216:
       return"[游泳]无动作";
    break;
    case 16777217:
    case 16777219:
       return"[游泳]移动";
    break;
    //倒地
    
    //其它一系列
    case 67108880:
    
       return"爬东西";
    break;
    
        default:		
            return "未知";
        break;
    }
    return nullptr;
}
