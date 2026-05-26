// 加密频道: https://t.me/A_Protect
// 破解频道: https://t.me/abcdefgjh666
// 加密QQ群: 1101741141
// 开源人: abcdefgjh

#include <string>
#include <iostream>
#include <string.h>
#include <cstdio>
#include <malloc.h>
#include <cstdio>
#include <cstdlib>
#include <math.h>
#include <sys/system_properties.h>

void ImGuiLayout1();
void ImGuiLayout2();
void ImGuiLayout3();
void ImGuiLayout4();
int MenuTab = 1;
ImColor 物资颜色;
int 头部;
int 胸部;
int 盆骨;
int 左肩膀;
int 右肩膀;
int 左手肘;
int 右手肘;
int 左手腕;
int 右手腕;
int 左大腿;
int 右大腿;
int 左膝盖;
int 右膝盖;
int 左脚腕;
int 右脚腕;
char *BoxName;
bool MemuSwitch = true;
bool BallSwitch = true;
ImGuiWindow *Window = nullptr;
void DrawLogo(ImVec2 center, float size);
bool IsLoGin = true, IsDown = false, IsWin = true;
ImVec2 ImagePos = {0, 0};

ImVec2 aimsuspensionPos;// NOLINT

bool isSetAim = false;
bool isAimDown = false;

ImTextureID FloatBall;
ImTextureID offButton;
ImTextureID onButton;

static bool 链接驱动;

int MyWeapon;//自身武器

//射线
enum LINE {
line1 = 0,
line2 = 1,
line3 = 2
};
static LINE LINE;
//方框
enum BOX {
box1 = 0,
box2 = 1,
box3 = 2
};
static BOX BOX;
//自瞄部位

struct sConfig {
//人物绘制
struct 人物绘制 {
bool 绘制方框;
bool 绘制射线;
bool 绘制骨骼;
bool 绘制信息;
bool 绘制血量;
bool 绘制距离;
bool 手持武器;
bool 忽略人机;
};
人物绘制 人物绘制{0};
//绘制载具
struct 载具绘制 {
bool 绘制载具;
bool 载具耐久;
bool 载具燃料;
};
载具绘制 载具绘制{0};
//绘制预警
struct 预警绘制 {
bool 绘制雷达;
bool 手雷预警;
bool 背敌预警;
float 雷达X轴; 
float 雷达Y轴; 
float 雷达大小;
float 缩放;
float 雷达样式;
};
预警绘制 预警绘制{0};
//绘制其他
struct 其他绘制 {
bool 盒子绘制;
bool 盒子物资;
bool 地铁盒子1;
bool 地铁盒子物资;
bool 绘制准星;
bool 头;
bool 测试;
bool 狗子骨骼;
bool 地铁盒子;
bool 狗子;
bool 裸奔范围;
bool 平板视角;
bool 辐射除雾;

};
其他绘制 其他绘制{0};
//自瞄
struct 自动瞄准 {
bool 自瞄控件;
bool 自瞄开关;
bool 喷子自瞄;
bool 单发压枪;
float 瞄准部位;
bool 狗子自瞄开关;
bool 忽略远处狗子;
bool 忽略附近有人;
bool 持续锁定;
bool 动态范围;
bool 瞄准射线;
float 优先方式;
float 屏幕位置;
float 范围粗细;
bool 触摸位置;
float 自瞄范围; 
bool 忽略倒地;
bool 忽略人机;
float 锁定强度;
float 瞄准速度;
float 触摸范围;
float 触摸位置X;
float 触摸位置Y;
float 子弹速度;
float 压枪参数;
float 预判参数;
float 子弹下坠预判;
float 自瞄距离;
};
自动瞄准 自动瞄准{0};
};
sConfig Config{0};

static float AimbotFov = Config.自动瞄准.自瞄范围;

struct 颜色数据 {
ImVec4 设计颜色;
};
颜色数据 颜色[100];
ImVec4 设计颜色[100];
int 拼接(int a,int b) {
int t=9;
while(t<b)t=t*10+9;
t=(t+1)*a+b;
return t;
}
ImVec4 随机(){
int 红;
int 绿;
int 蓝;
红=(rand()%255+0);
绿=(rand()%255+0);
蓝=(rand()%255+0);
if(sizeof(红)==1||sizeof(红)==0)
红=拼接(红,红);
if(sizeof(绿)==1||sizeof(绿)==0)
绿=拼接(绿,绿);
if(sizeof(蓝)==1||sizeof(蓝)==0)
蓝=拼接(蓝,蓝);
return {(float)红/255.0f,(float)绿/255.0f,(float)蓝/255.0f,174/255.0f};
}
void 颜色初始化(){
srand((unsigned)time(NULL)); /*随机数*/
for(int 数量=0;数量<100;数量++){
设计颜色[数量]=随机();
}
}
ImVec4 获取颜色(int 序号){
return 设计颜色[序号-1];
}
ImVec4 队伍颜色(int 队伍){
if(队伍<=100 && 队伍>0)
return 获取颜色(队伍);
else
return {0/255.f,255/255.f,0/255.f,50/255.f};
}
std::string tou(int 头) {
std::string StateName = "未知";
if (头 == 0) {
 StateName = "裸头"; 
}
if (头 == 502001||头 == 502004||头 == 502101) {
 StateName = "一头"; 
}
if (头 == 502002||头 == 502005||头 == 502102) {
 StateName = "二头"; 
}
if (头 == 502003||头 == 502006||头 == 502103) {
 StateName = "三头"; 
}
if (头 == 502104||头 == 502107||头 == 502110) {
 StateName = "四头"; 
}
if (头 == 502105||头 == 502108||头 == 502111) {
 StateName = "五头"; 
}
if (头 == 502106||头 == 502109||头 == 502112) {
 StateName = "六头"; 
}
return StateName;
}

std::string jia(int 甲) {
std::string StateName = "未知";
if (甲 == 0) {
 StateName = "裸甲"; 
}
if (甲 == 503001||甲 == 503004||甲 == 503101) {
 StateName = "一甲"; 
}
if (甲 == 503002||甲 == 503005||甲 == 503102) {
 StateName = "二甲"; 
}
if (甲 == 503003||甲 == 503006||甲 == 503103) {
 StateName = "三甲"; 
}
if (甲== 503104||甲 == 503107||甲 == 503110) {
 StateName = "四甲"; 
}
if (甲== 503105||甲 == 503108||甲 == 503111) {
 StateName = "五甲"; 
}
if (甲== 503106||甲 == 503109||甲 == 503112) {
 StateName = "六甲"; 
}
return StateName;
}

std::string bao(int 包) {
std::string StateName = "未知";
if (包 == 0) {
 StateName = "裸包"; 
}
if (包 == 501001||包 == 501004||包 == 501101) {
 StateName = "一包"; 
}
if (包 == 501002||包 == 501005||包 == 501102) {
 StateName = "二包"; 
}
if (包 == 501003||包 == 501006||包 == 501103) {
 StateName = "三包"; 
}
if (包 == 501104||包 == 501107||包 == 501110) {
 StateName = "四包"; 
}
if (包 == 501105||包 == 501108||包 == 501111) {
 StateName = "五包"; 
}
if (包 == 501106||包 == 501109||包 == 501112) {
 StateName = "六包"; 
}
return StateName;
}


std::string playerstatus(int GetEnemyState) {
std::string StateName = "未知";
if (GetEnemyState == 0) {
 StateName = "静止"; 
}
if (GetEnemyState == 1) {
 StateName = "移动中"; 
}
if (GetEnemyState == 8) {
 StateName = "站立"; 
}
if (GetEnemyState == 9) {
 StateName = "行走"; 
}
if (GetEnemyState == 11 || GetEnemyState == 10) {
 StateName = "奔跑"; 
}
if (GetEnemyState == 16) {
 StateName = "蹲下"; 
}
if (GetEnemyState >= 17 && GetEnemyState <= 19) {
 StateName = "蹲走"; 
}
if (GetEnemyState >= 33 && GetEnemyState <= 35) {
 StateName = "爬行"; 
}
if (GetEnemyState == 32) {
 StateName = "趴下"; 
}
if (GetEnemyState >= 60 && GetEnemyState <= 100) {
 StateName = "跳跃"; 
}
if (GetEnemyState >= 260 && GetEnemyState <= 290) {
 StateName = "换弹"; 
}
if (GetEnemyState >= 120 && GetEnemyState <= 170 || GetEnemyState >= 630 && GetEnemyState <= 680) {
 StateName = "射击"; 
}
if (GetEnemyState >= 500 && GetEnemyState <= 550 || GetEnemyState >= 1500 && GetEnemyState <= 1550) {
 StateName = "瞄准"; 
}
if (GetEnemyState >= 1150 && GetEnemyState <= 1170 || GetEnemyState >= 1670 && GetEnemyState <= 1700) {
 StateName = "射击"; 
}
if (GetEnemyState >= 1020 && GetEnemyState <= 1060 || GetEnemyState >= 1530 && GetEnemyState <= 1560) {
 StateName = "探头"; 
}
if (GetEnemyState >= 2040 && GetEnemyState <= 2090 || GetEnemyState >= 3080 && GetEnemyState <= 3090) {
 StateName = "切枪"; 
}
if (GetEnemyState >= 8200 && GetEnemyState <= 8270) {
 StateName = "挥拳"; 
}
if (GetEnemyState == 131072 || GetEnemyState == 131073) {
 StateName = "当场暴毙"; //倒地
}
if (GetEnemyState == 262144) {
 StateName = "当场暴毙"; //淘汰 
}
if (GetEnemyState == 524296) {
 StateName = "射击"; 
}
if (GetEnemyState >= 65540 && GetEnemyState <= 65580) {
 StateName = "治疗中"; 
}
if (GetEnemyState >= 16390 && GetEnemyState <= 16420 || GetEnemyState >= 17410 && GetEnemyState <= 17430) {
 StateName = "投掷"; 
}
if (GetEnemyState >= 3140000 && GetEnemyState <= 3170000) {
 StateName = "探头"; 
}
if (GetEnemyState >= 3146240 && GetEnemyState <= 3146250) {
 StateName = "瞄准敌人"; 
}
if (GetEnemyState >= 4194300 && GetEnemyState <= 4194310) {
 StateName = "游泳"; 
}
if (GetEnemyState == 524288) {
 StateName = "驾驶船"; 
}
if (GetEnemyState == 524296) {
 StateName = "驾驶车辆"; 
}
if (GetEnemyState == 1048584) {
 StateName = "乘坐车辆"; 
}
if (GetEnemyState == 1050632) {
 StateName = "收枪"; 
}
if (GetEnemyState == 1048576 || GetEnemyState == 1050624) {
 StateName = "乘坐船"; 
}
if (GetEnemyState >= 16000000 && GetEnemyState <= 17000000) {
 StateName = "攀爬"; 
}
if (GetEnemyState == 268435464) {
 StateName = "鼓掌"; 
}
if (GetEnemyState >= -2147483640 && GetEnemyState <= -2000000000) {
 StateName = "拍打坤坤"; 
}
return StateName;
}

struct DrawColor {
	ImColor 子弹颜色 = ImColor(205, 0, 0, 255);
	ImColor 机枪颜色 = ImColor(205, 92, 92, 255);
	ImColor 步枪颜色 = ImColor(255, 165, 0, 255);
	ImColor 狙击颜色 = ImColor(255, 200, 255, 255);
	ImColor 连狙颜色 = ImColor(185, 85, 210, 255);
	ImColor 冲锋颜色 = ImColor(255, 130, 70, 255);
	ImColor 喷子颜色 = ImColor(255, 193, 193, 255);
	ImColor 药物颜色 = ImColor(0, 190, 255, 255);
	ImColor 防具颜色 = ImColor(192, 255, 62, 255);
	ImColor 投掷颜色 = ImColor(189, 183, 107, 255);
	ImColor 倍镜颜色 = ImColor(0, 255, 0, 255);
	ImColor 弹夹颜色 = ImColor(195, 255, 65, 255);
	ImColor 枪口颜色 = ImColor(0, 190, 255, 255);
	ImColor 握把颜色 = ImColor(0, 206, 209, 255);
	ImColor 其他配件 = ImColor(102, 205, 170, 255);
	ImColor 近战颜色 = ImColor(188, 143, 143, 255);
	ImColor 载具颜色 = ImColor(238, 238, 0, 255);
	ImColor 其他颜色 = ImColor(255, 255, 255, 255);
};

DrawColor *Col = new DrawColor;

bool GetBoxItem(int BoxId, char **Name, ImColor* Color)
{
	switch (BoxId)
    {
		//突击步枪
	    case 101008:
            *Name="M762";
            *Color = Col->步枪颜色;
            return true;
        break;
		case 101001:
            *Name="AKM";
            *Color = Col->步枪颜色;
            return true;
        break;
		case 101004:
            *Name="M416";
            *Color = Col->步枪颜色;
            return true;
        break;
		case 101003:
            *Name="SCAR-L";
            *Color = Col->步枪颜色;
            return true;
        break;
		case 101002:
            *Name="M16A4";
            *Color = Col->步枪颜色;
            return true;
        break;
		case 101009:
            *Name="Mk47";
            *Color = Col->步枪颜色;
            return true;
        break;
		case 101006:
            *Name="AUG";
            *Color = Col->步枪颜色;
            return true;
        break;
		case 101005:
            *Name="Groza";
            *Color = Col->步枪颜色;
            return true;
        break;
		case 101010:
            *Name="G36C";
            *Color = Col->步枪颜色;
            return true;
        break;
		case 101007:
            *Name="QBZ";
            *Color = Col->步枪颜色;
            return true;
        break;
		case 101011:
            *Name="AC-VAL";
            *Color = Col->步枪颜色;
            return true;
        break;
		case 101012:
            *Name="蜜突击步枪";
            *Color = Col->步枪颜色;
            return true;
        break;
		//连狙
		case 103009:
            *Name="SLR射手步枪";
            *Color = Col->连狙颜色;
            return true;
        break;
        case 103005:
            *Name="VSS射手步枪";
            *Color = Col->连狙颜色;
            return true;
        break;
        case 103006:
            *Name="Mini14射手步枪";
            *Color = Col->连狙颜色;
            return true;
        break;
        case 103010:
            *Name="QBU射手步枪";
            *Color = Col->连狙颜色;
            return true;
        break;
		case 103004:
            *Name="SKS射手步枪";
            *Color = Col->连狙颜色;
            return true;
        break;
		case 103007:
            *Name="MK14射手步枪";
            *Color = Col->连狙颜色;
            return true;
        break;
		case 103014:
            *Name="MK20-H射手步枪";
            *Color = Col->连狙颜色;
            return true;
        break;
		case 103013:
            *Name="M417射手步枪";
            *Color = Col->连狙颜色;
            return true;
        break;
		//连狙
		case 103012:
            *Name="AMR狙击枪";
            *Color = Col->狙击颜色;
            return true;
        break;
        case 103003:
            *Name="AWM狙击枪";
            *Color = Col->狙击颜色;
            return true;
        break;
        case 103002:
            *Name="M24狙击枪";
            *Color = Col->狙击颜色;
            return true;
        break;
        case 103011:
            *Name="莫甘娜辛狙击枪";
            *Color = Col->狙击颜色;
            return true;
        break;
		case 103001:
            *Name="Kar98K狙击枪";
            *Color = Col->狙击颜色;
            return true;
        break;
		case 103008:
            *Name="Win94狙击枪";
            *Color = Col->狙击颜色;
            return true;
        break;
		//机关枪
		case 105001:
            *Name="M249";
            *Color = Col->机枪颜色;
            return true;
        break;
		case 105002:
            *Name="DP-28";
            *Color = Col->机枪颜色;
            return true;
        break;
		case 105010:
            *Name="MG3";
            *Color = Col->机枪颜色;
            return true;
        break;
		case 107001:
            *Name="十字弩";
            *Color = Col->机枪颜色;
            return true;
        break;
		case 107007:
            *Name="爆炸猎弓";
            *Color = Col->机枪颜色;
            return true;
        break;
		//冲锋枪
		case 102001:
            *Name="UZI";
            *Color = Col->冲锋颜色;
            return true;
        break;
        case 102003:
            *Name="Vector";
            *Color = Col->冲锋颜色;
            return true;
        break;
        case 100103:
            *Name="PP-19";
            *Color = Col->冲锋颜色;
            return true;
        break;
        case 102007:
            *Name="MP5K";
            *Color = Col->冲锋颜色;
            return true;
        break;
        case 102002:
            *Name="UMP-45";
            *Color = Col->冲锋颜色;
            return true;
        break;
        case 102004:
            *Name="汤姆逊";
            *Color = Col->冲锋颜色;
            return true;
        break;
        case 102105:
            *Name="P90";
            *Color = Col->冲锋颜色;
            return true;
        break;
        case 102005:
            *Name="野牛";
            *Color = Col->冲锋颜色;
            return true;
        break;
		//霰弹枪
		case 104001:
            *Name="S686";
            *Color = Col->喷子颜色;
            return true;
        break;
        case 104002:
            *Name="S1897";
            *Color = Col->喷子颜色;
            return true;
        break;
        case 104003:
            *Name="S12K";
            *Color = Col->喷子颜色;
            return true;
        break;
        case 104004:
            *Name="DBS";
            *Color = Col->喷子颜色;
            return true;
        break;
        case 104100:
            *Name="SPAS-12";
            *Color = Col->喷子颜色;
            return true;
        break;
		//武器配件
		case 204011:
            *Name="[步枪]扩容弹夹";
            *Color = Col->弹夹颜色;
            return true;
        break;
		case 204012:
            *Name="[步枪]快速弹夹";
            *Color = Col->弹夹颜色;
            return true;
        break;
        case 204013:
            *Name="[步枪]快速扩容弹夹";
            *Color = Col->弹夹颜色;
            return true;
        break;
		case 204008:
            *Name="[狙击]扩容弹夹";
            *Color = Col->弹夹颜色;
            return true;
        break;
        case 204007:
            *Name="[狙击]快速弹夹";
            *Color = Col->弹夹颜色;
            return true;
        break;
		case 204009:
            *Name="[狙击]快速扩容弹夹";
            *Color = Col->弹夹颜色;
            return true;
        break;
        case 204004:
            *Name="[冲锋]扩容弹夹";
            *Color = Col->弹夹颜色;
            return true;
        break;
        case 204005:
            *Name="[冲锋]快速弹夹";
            *Color = Col->弹夹颜色;
            return true;
        break;
		case 204006:
            *Name="[冲锋]快速扩容弹夹";
            *Color = Col->弹夹颜色;
            return true;
        break;
		case 201009:
            *Name="[步枪]补偿器";
            *Color = Col->枪口颜色;
            return true;
        break;
        case 201010:
            *Name="[步枪]消焰器";
            *Color = Col->枪口颜色;
            return true;
        break;
        case 201011:
            *Name="[步枪]消音器";
            *Color = Col->枪口颜色;
            return true;
        break;
		case 201003:
            *Name="[狙击]补偿器";
            *Color = Col->枪口颜色;
            return true;
        break;
        case 201005:
            *Name="[狙击]消焰器";
            *Color = Col->枪口颜色;
            return true;
        break;
        case 201007:
            *Name="[狙击]消音器";
            *Color = Col->枪口颜色;
            return true;
        break;
        case 201002:
            *Name="[冲锋]补偿器";
            *Color = Col->枪口颜色;
            return true;
        break;
        case 201004:
            *Name="[冲锋]消焰器";
            *Color = Col->枪口颜色;
            return true;
        break;
        case 201006:
            *Name="[冲锋]消音器";
            *Color = Col->枪口颜色;
            return true;
        break;
        case 202006:
            *Name="拇指握把";
            *Color = Col->握把颜色;
            return true;
        break;
        case 202001:
            *Name="直角前握把";
            *Color = Col->握把颜色;
            return true;
        break;
        case 202002:
            *Name="垂直握把";
            *Color = Col->握把颜色;
            return true;
        break;
        case 202004:
            *Name="轻型握把";
            *Color = Col->握把颜色;
            return true;
        break;
        case 202005:
            *Name="半截式握把";
            *Color = Col->握把颜色;
            return true;
        break;
		case 202007:
            *Name="激光瞄准器";
            *Color = Col->握把颜色;
            return true;
        break;
		case 201012:
            *Name="鸭嘴枪口(霰弹枪)";
            *Color = Col->其他配件;
            return true;
        break;
        case 201001:
            *Name="霰弹枪收束器";
            *Color = Col->其他配件;
            return true;
        break;
        case 205002:
            *Name="战术枪托(步枪, 冲锋枪, 机枪)";
            *Color = Col->其他配件;
            return true;
        break;
        case 204014:
            *Name="子弹袋(狙击枪, 霰弹枪)";
            *Color = Col->其他配件;
            return true;
        break;
        case 205001:
            *Name="枪托(Micro UZI)";
            *Color = Col->其他配件;
            return true;
        break;
		case 205011:
            *Name="撞火枪托";
            *Color = Col->其他配件;
            return true;
        break;
		case 204017:
            *Name="霰弹快速装填器";
            *Color = Col->其他配件;
            return true;
        break;
        case 205003:
            *Name="托腮板(狙击枪)";
            *Color = Col->其他配件;
            return true;
        break;
        case 205004:
            *Name="箭袋(十字弩)";
            *Color = Col->其他配件;
            return true;
        break;
		//背包
        case 501001:
            *Name="一级包";
            *Color = Col->防具颜色;
            return true;
        break;
        case 501002:
            *Name="二级包";
            *Color = Col->防具颜色;
            return true;
        break;
        case 501003:
            *Name="三级包";
            *Color = Col->防具颜色;
            return true;
        break;
		//防具护甲
		case 503001:
            *Name="一级甲";
            *Color = Col->防具颜色;
            return true;
        break;
        case 503002:
            *Name="二级甲";
            *Color = Col->防具颜色;
            return true;
        break;
        case 503003:
            *Name="三级甲";
            *Color = Col->防具颜色;
            return true;
        break;
		case 403045:
            *Name="吉利服";
            *Color = Col->其他颜色;
            return true;
        break;
		//防具头盔
		case 502001:
            *Name="一级头";
            *Color = Col->防具颜色;
            return true;
        break;
        case 502002:
            *Name="二级头";
            *Color = Col->防具颜色;
            return true;
        break;
		case 502003:
            *Name="三级头";
            *Color = Col->防具颜色;
            return true;
        break;
		//瞄准倍镜
		case 203001:
            *Name="红点瞄准镜";
            *Color = Col->倍镜颜色;
            return true;
        break;
        case 203002:
            *Name="全息瞄准镜";
            *Color = Col->倍镜颜色;
            return true;
        break;
        case 203003:
            *Name="2倍瞄准镜";
            *Color = Col->倍镜颜色;
            return true;
        break;
        case 203014:
            *Name="3倍瞄准镜";
            *Color = Col->倍镜颜色;
            return true;
        break;
        case 203004:
            *Name="4倍瞄准镜";
            *Color = Col->倍镜颜色;
            return true;
        break;
        case 203015:
            *Name="6倍瞄准镜";
            *Color = Col->倍镜颜色;
            return true;
        break;
        case 203005:
            *Name="8倍瞄准镜";
            *Color = Col->倍镜颜色;
            return true;
        break;
        case 203018:
            *Name="侧边瞄准镜";
            *Color = Col->倍镜颜色;
            return true;
        break;
		//武器子弹
		case 303001:
            *Name="5.56mm";
            *Color = Col->子弹颜色;
            return true;
        break;
		case 302001:
            *Name="7.62mm";
            *Color = Col->子弹颜色;
            return true;
        break;
		//投掷爆炸物
		case 602004:
            *Name="手榴弹";
            *Color = Col->投掷颜色;
            return true;
        break;
		case 602003:
            *Name="燃烧瓶";
            *Color = Col->投掷颜色;
            return true;
        break;
		case 602002:
            *Name="烟雾弹";
            *Color = Col->投掷颜色;
            return true;
        break;
		case 602001:
            *Name="震撼弹";
            *Color = Col->投掷颜色;
            return true;
        break;
		//近战武器
        case 108003:
            *Name="镰刀";
            *Color = Col->近战颜色;
            return true;
        break;
        case 108002:
            *Name="撬棍";
            *Color = Col->近战颜色;
            return true;
        break;
        case 108001:
            *Name="大砍刀";
            *Color = Col->近战颜色;
            return true;
        break;
        case 108004:
            *Name="平底锅";
            *Color = Col->近战颜色;
            return true;
        break;
		//治疗药物
        case 601004:
            *Name="绷带";
            *Color = Col->药物颜色;
            return true;
        break;
        case 601005:
            *Name="急救包";
            *Color = Col->药物颜色;
            return true;
        break;
        case 601006:
            *Name="医疗箱";
            *Color = Col->药物颜色;
            return true;
        break;
        case 3001032:
            *Name="能量饮料";
            *Color = Col->药物颜色;
            return true;
        break;
        case 601002:
            *Name="肾上腺素";
            *Color = Col->药物颜色;
            return true;
        break;
        case 601003:
            *Name="止痛药";
            *Color = Col->药物颜色;
            return true;
        break;
		default:
            return false;
		break;
	}
	return false;
}
bool GetBoxItem1(int BoxId, char **Name, ImColor* Color)
{
	switch (BoxId)
    {
        case 307099:

                        *Name="榴弹";
                         *Color =Col->子弹颜色;
                                    return true;

            break;
        case 3010011:

                        *Name="9 毫米 (腐蚀)";
                         *Color =Col->子弹颜色;
                                    return true;

            break;
       case 3010012:

                        *Name="9 毫米 (普通)";
                         *Color =Col->子弹颜色;
                                    return true;

            break;
        case 3010013:

                        *Name="9 毫米 (抛光)";
                         *Color =Col->子弹颜色;
                                    return true;

            break;
        case 3010014:

                        *Name="9 毫米 (高爆)";
                         *Color =Col->子弹颜色;
                                    return true;

            break;
        case 3010015:

                        *Name="9 毫米 (燃烧)";
                         *Color =Col->子弹颜色;
                                    return true;

            break;
        case 3010016:

                        *Name="9 毫米 (毒性)";
                         *Color =Col->子弹颜色;
                                    return true;

            break;
        case 3030011:

                        *Name="5.56 毫米 (腐蚀)";
                         *Color =Col->子弹颜色;
                                    return true;

            break;
        case 3030012:

                        *Name="5.56 毫米 (普通)";
                         *Color =Col->子弹颜色;
                                    return true;

            break;
        case 3030013:

                        *Name="5.56 毫米 (抛光)";
                         *Color =Col->子弹颜色;
                                    return true;

            break;
        case 3030014:

                        *Name="5.56 毫米 (高爆)";
                         *Color =Col->子弹颜色;
                                    return true;

            break;
        case 3030015:

                        *Name="5.56 毫米 (燃烧)";
                         *Color =Col->子弹颜色;
                                    return true;

            break;
        case 3030016:

                        *Name="5.56 毫米 (毒性)";
                         *Color =Col->子弹颜色;
                                    return true;

            break;
        case 3020011:

                        *Name="7.62 毫米 (腐蚀)";
                         *Color =Col->子弹颜色;
                                    return true;

            break;
        case 3020012:
                        *Name="7 毫米 (普通)";
                         *Color =Col->子弹颜色;
                                    return true;

            break;
        case 3020013:

                        *Name="7 毫米 (抛光)";
                         *Color =Col->子弹颜色;
                                    return true;

            break;
        case 3020014:

                        *Name="7 毫米 (高爆)";
                         *Color =Col->子弹颜色;
                                    return true;

            break;
        case 3020015:

                        *Name="7 毫米 (燃烧)";
                         *Color =Col->子弹颜色;
                                    return true;

            break;
        case 3020016:

                        *Name="7 毫米 (毒性)";
                         *Color =Col->子弹颜色;
                                    return true;

            break;
        case 3060011:

                        *Name="马格南 (腐蚀)";
                         *Color =Col->子弹颜色;
                                    return true;

            break;
        case 3060012:

                        *Name="马格南 (普通)";
                         *Color =Col->子弹颜色;
                                    return true;

            break;
        case 3060013:

                        *Name="马格南 (抛光)";
                         *Color =Col->子弹颜色;
                                    return true;

            break;
        case 3060014:

                        *Name="马格南 (高爆)";
                         *Color =Col->子弹颜色;
                                    return true;

            break;
        case 3060015:

                        *Name="马格南 (燃烧)";
                         *Color =Col->子弹颜色;
                                    return true;

            break;
        case 3060016:

                        *Name="马格南 (毒性)";
                         *Color =Col->子弹颜色;
                                    return true;

            break;
        case 3040011:

                       *Name="散弹子弹 (腐蚀)";
                         *Color =Col->子弹颜色;
                                    return true;

            break;
        case 3040012:
        
                        *Name="散弹子弹 (普通)";
                         *Color =Col->子弹颜色;
                                    return true;

            break;
        case 3040013:

                        *Name="散弹子弹 (抛光)";
                         *Color =Col->子弹颜色;
                                    return true;

            break;
        case 3040014:

                        *Name="散弹子弹 (高爆)";
                         *Color =Col->子弹颜色;
                                    return true;

            break;
        case 3040015:

                        *Name="散弹子弹 (燃烧)";
                         *Color =Col->子弹颜色;
                                    return true;

            break;
        case 3040016:

                        *Name="散弹子弹 (毒性)";
                         *Color =Col->子弹颜色;
                                    return true;

            break;
        case 3050011:

                        *Name=".45 口径 (腐蚀)";
                         *Color =Col->子弹颜色;
                                    return true;

            break;
        case 3050012:

                        *Name=".45 口径 (普通)";
                         *Color =Col->子弹颜色;
                                    return true;

            break;
        case 3050013:

                        *Name=".45 口径 (抛光)";
                         *Color =Col->子弹颜色;
                                    return true;

            break;
        case 3050014:

                        *Name=".45 口径 (高爆)";
                         *Color =Col->子弹颜色;
                                    return true;

            break;
        case 3050015:
                       *Name=".45 口径 (燃烧)";
                         *Color =Col->子弹颜色;
                                    return true;

            break;
        case 3050016:
                        *Name=".45 口径 (毒性)";
                         *Color =Col->子弹颜色;
                                    return true;


            break;
        case 501101:

                        *Name="1级包";
                         *Color =Col->防具颜色;
                                    return true;

            break;
        case 501102:

                        *Name="2级包";
                         *Color =Col->防具颜色;
                                    return true;

            break;
        case 501103:

                        *Name="3级包";
                         *Color =Col->防具颜色;
                                    return true;

            break;
        case 501104:

                        *Name="4级包";
                         *Color =Col->防具颜色;
                                    return true;

            break;
        case 501105:

                        *Name="5级包";
                         *Color =Col->防具颜色;
                                    return true;

            break;
        case 501106:

                        *Name="6级包";
                         *Color =Col->防具颜色;
                                    return true;


            break;
        case 504001:
                        *Name="夜视仪";
                         *Color =Col->防具颜色;
                                    return true;

            break;
        case 502101:

                        *Name="1级头";
                         *Color =Col->防具颜色;
                                    return true;

            break;
        case 502102:

                        *Name="2级头";
                         *Color =Col->防具颜色;
                                    return true;

            break;
        case 502103:

                        *Name="3级头";
                         *Color =Col->防具颜色;
                                    return true;

            break;
        case 502104:

                        *Name="4级头";
                         *Color =Col->防具颜色;
                                    return true;

            break;
        case 502105:

                        *Name="5级头";
                         *Color =Col->防具颜色;
                                    return true;

            break;
        case 502106:

                        *Name="6级头";
                         *Color =Col->防具颜色;
                                    return true;

            break;
        case 502107:

                        *Name="独眼4头";
                         *Color =Col->防具颜色;
                                    return true;

            break;
        case 502108:

                        *Name="独眼5头";
                         *Color =Col->防具颜色;
                                    return true;

            break;
        case 502109:

                        *Name="独眼6头";
                         *Color =Col->防具颜色;
                                    return true;

            break;
        case 502110:

                        *Name="钢铁4头";
                         *Color =Col->防具颜色;
                                    return true;

            break;
        case 502111:

                        *Name="钢铁5头";
                         *Color =Col->防具颜色;
                                    return true;

            break;
        case 502112:

                        *Name="钢铁6头";

            break;
        case 503101:

                        *Name="1级甲";
                         *Color =Col->防具颜色;
                                    return true;

            break;
        case 503102:

                        *Name="2级甲";
                         *Color =Col->防具颜色;
                                    return true;

            break;
        case 503103:

                        *Name="3级甲";
                         *Color =Col->防具颜色;
                                    return true;

            break;
        case 503104:

                        *Name="4级甲";
                         *Color =Col->防具颜色;
                                    return true;

            break;
        case 503105:

                        *Name="5级甲";
                         *Color =Col->防具颜色;
                                    return true;

            break;
        case 503106:

                        *Name="6级甲";
                         *Color =Col->防具颜色;
                                    return true;

            break;
        case 503107:

                        *Name="独眼4甲";
                         *Color =Col->防具颜色;
                                    return true;

            break;
        case 503108:

                        *Name="独眼5甲";
                         *Color =Col->防具颜色;
                                    return true;

            break;
        case 503109:

                        *Name="独眼6甲";
                         *Color =Col->防具颜色;
                                    return true;

            break;
        case 503110:

                        *Name="钢铁4甲";
                         *Color =Col->防具颜色;
                                    return true;

            break;
        case 503111:

                        *Name="钢铁5甲";
                         *Color =Col->防具颜色;
                                    return true;

            break;
        case 503112:

                        *Name="钢铁6甲";
                         *Color =Col->防具颜色;
                                    return true;


            break;
        case 3001053:

                        *Name="平板电脑";
                         *Color =Col->其他配件;
                                    return true;

            break;
        case 3001054:
                        *Name="金条";
                         *Color =Col->其他配件;
                                    return true;

            break;
        case 3001031:

                        *Name="白卡";
                         *Color =Col->其他配件;
                                    return true;

            break;
        case 3001042:

                        *Name="红卡";
                         *Color =Col->其他配件;
                                    return true;

            break;
        case 3001043:
                        *Name="黄卡";
                         *Color =Col->其他配件;
                                    return true;

            break;
        case 3001044:
                        *Name="绿卡";
                         *Color =Col->其他配件;
                                    return true;

            break;
        case 3001045:
                        *Name="黑卡";
                         *Color =Col->其他配件;
                                    return true;

            break;
        case 3001049:
                        *Name="净水器";
                         *Color =Col->其他配件;
                                    return true;

            break;
        case 3001051:

                        *Name="汽车钥匙";
                         *Color =Col->其他配件;
                                    return true;

            break;
        case 3001035:
                        *Name="蓝图";
                         *Color =Col->其他配件;
                                    return true;

            break;
        case 3001032:
                        *Name="狗牌";
                         *Color =Col->其他配件;
                                    return true;

            break;
        case 3001033:
                        *Name="信号发生器";
                         *Color =Col->其他配件;
                                    return true;

            break;
        case 3001055:

                        *Name="处理器 (CPU)";
                         *Color =Col->其他配件;
                                    return true;


            break;
        case 1060071:
                        *Name="撤离信号枪";
                         *Color =Col->防具颜色;
                                    return true;

            break;
        case 1030031:

                        *Name="AWM (破损)";
                         *Color =Col->狙击颜色;
                                    return true;

            break;
        case 1030032:

                        *Name="AWM (普通)";
                         *Color =Col->狙击颜色;
                                    return true;

            break;
        case 1030033:

                        *Name="AWM (完整)";
                         *Color =Col->狙击颜色;
                                    return true;

            break;
        case 1030034:

                        *Name="AWM (改进)";
                         *Color =Col->狙击颜色;
                                    return true;

            break;
        case 1030035:

                        *Name="AWM (精致)";
                         *Color =Col->狙击颜色;
                                    return true;

            break;
        case 1030036:

                        *Name="AWM (独眼蛇)";
                         *Color =Col->狙击颜色;
                                    return true;

            break;
        case 1030037:

                        *Name="AWM (钢铁)";
                         *Color =Col->狙击颜色;
                                    return true;

            break;
        case 1030011:

                        *Name="98K (破损)";
                         *Color =Col->狙击颜色;
                                    return true;

            break;
        case 1030012:

                        *Name="98K (普通)";
                         *Color =Col->狙击颜色;
                                    return true;

            break;
        case 1030013:

                        *Name="98K (完整)";
                         *Color =Col->狙击颜色;
                                    return true;

            break;
        case 1030014:

                        *Name="98K (改进)";
                         *Color =Col->狙击颜色;
                                    return true;

            break;
        case 1030015:

                        *Name="98K (精致)";
                         *Color =Col->狙击颜色;
                                    return true;

            break;
        case 1030021:

                        *Name="M24 (破损)";
                         *Color =Col->狙击颜色;
                                    return true;

            break;
        case 1030022:

                        *Name="M24 (普通)";
                         *Color =Col->狙击颜色;
                                    return true;

            break;
        case 1030023:

                        *Name="M24 (完整)";
                         *Color =Col->狙击颜色;
                                    return true;

            break;
        case 1030024:

                        *Name="M24 (改进)";
                         *Color =Col->狙击颜色;
                                    return true;

            break;
        case 1030025:

                        *Name="M24 (精致)";
                         *Color =Col->狙击颜色;
                                    return true;

            break;
        case 1030026:

                        *Name="M24 (独眼蛇)";
                         *Color =Col->狙击颜色;
                                    return true;

            break;
        case 1030027:

                        *Name="M24 (钢铁)";
                         *Color =Col->狙击颜色;
                                    return true;

            break;
        case 1030041:

                        *Name="SKS (破损)";
                         *Color =Col->连狙颜色;
                                    return true;

            break;
        case 1030042:

                        *Name="SKS (普通)";
                         *Color =Col->连狙颜色;
                                    return true;

            break;
        case 1030043:

                        *Name="SKS (完整)";
                         *Color =Col->连狙颜色;
                                    return true;

            break;
        case 1030044:

                        *Name="SKS (改进)";
                         *Color =Col->连狙颜色;
                                    return true;

            break;
        case 1030045:

                        *Name="SKS (精致)";
                         *Color =Col->连狙颜色;
                                    return true;

            break;
        case 1030046:

                        *Name="SKS (独眼蛇)";
                         *Color =Col->连狙颜色;
                                    return true;

            break;
        case 1030047:

                        *Name="SKS (钢铁)";
                         *Color =Col->连狙颜色;
                                    return true;

            break;
        case 1030071:

                        *Name="妹控 (破损)";
                         *Color =Col->连狙颜色;
                                    return true;

            break;
        case 1030072:

                        *Name="妹控 (普通)";
                         *Color =Col->连狙颜色;
                                    return true;

            break;
        case 1030073:

                        *Name="妹控 (完整)";
                         *Color =Col->连狙颜色;
                                    return true;

            break;
        case 1030074:

                        *Name="妹控 (改进)";
                         *Color =Col->连狙颜色;
                                    return true;

            break;
        case 1030075:

                        *Name="妹控 (精致)";
                         *Color =Col->连狙颜色;
                                    return true;

            break;
        case 1030076:

                        *Name="妹控 (独眼蛇)";
                         *Color =Col->连狙颜色;
                                    return true;

            break;
        case 1030077:

                        *Name="妹控 (钢铁)";
                         *Color =Col->连狙颜色;
                                    return true;

            break;
        case 1031001:

                        *Name="MK12 (破损)";
                         *Color =Col->连狙颜色;
                                    return true;

            break;
        case 1031002:

                        *Name="MK12 (普通)";
                         *Color =Col->连狙颜色;
                                    return true;

            break;
        case 1031003:

                        *Name="MK12 (完整)";
                         *Color =Col->连狙颜色;
                                    return true;

            break;
        case 1031004:

                        *Name="MK12 (改进)";
                         *Color =Col->连狙颜色;
                                    return true;

            break;
        case 1031005:

                        *Name="MK12 (精致)";
                         *Color =Col->连狙颜色;
                                    return true;

            break;
        case 1031006:

                        *Name="MK12 (独眼蛇)";
                         *Color =Col->连狙颜色;
                                    return true;

            break;
        case 1031007:

                        *Name="MK12 (钢铁)";
                         *Color =Col->连狙颜色;
                                    return true;

            break;
        case 1030091:

                        *Name="SLR (破损)";
                         *Color =Col->连狙颜色;
                                    return true;

            break;
        case 1030092:

                        *Name="SLR (普通)";
                         *Color =Col->连狙颜色;
                                    return true;

            break;
        case 1030093:

                        *Name="SLR (完整)";
                         *Color =Col->连狙颜色;
                                    return true;

            break;
        case 1030094:

                        *Name="SLR (改进)";
                         *Color =Col->连狙颜色;
                                    return true;

            break;
        case 1030095:

                        *Name="SLR (精致)";
                         *Color =Col->连狙颜色;
                                    return true;

            break;
        case 1030096:

                        *Name="SLR (独眼蛇)";
                         *Color =Col->连狙颜色;
                                    return true;

            break;
        case 1030097:

                        *Name="SLR (钢铁)";
                         *Color =Col->连狙颜色;
                                    return true;


            break;
        case 1010031:

                        *Name="SCAR_L (破损)";
                         *Color =Col->步枪颜色;
                                    return true;

            break;
        case 1010032:

                        *Name="SCAR_L (普通)";
                         *Color =Col->步枪颜色;
                                    return true;

            break;
        case 1010033:

                        *Name="SCAR_L (完整)";
                         *Color =Col->步枪颜色;
                                    return true;

            break;
        case 1010034:

                        *Name="SCAR_L (改进)";
                         *Color =Col->步枪颜色;
                                    return true;

            break;
        case 1010035:

                        *Name="SCAR_L (精致)";
                         *Color =Col->步枪颜色;
                                    return true;

            break;
        case 1010036:

                        *Name="SCAR_L (独眼蛇)";
                         *Color =Col->步枪颜色;
                                    return true;

            break;
        case 1010037:

                        *Name="SCAR_L (钢铁)";
                         *Color =Col->步枪颜色;
                                    return true;

            break;
        case 1010021:

                        *Name="M16A4 (破损)";
                         *Color =Col->步枪颜色;
                                    return true;

            break;
        case 1010022:

                        *Name="M16A4 (普通)";
                         *Color =Col->步枪颜色;
                                    return true;

            break;
        case 1010023:

                        *Name="M16A4 (完整)";
                         *Color =Col->步枪颜色;
                                    return true;

            break;
        case 1010024:

                        *Name="M16A4 (改进)";
                         *Color =Col->步枪颜色;
                                    return true;

            break;
        case 1010025:

                        *Name="M16A4 (精致)";
                         *Color =Col->步枪颜色;
                                    return true;

            break;
        case 1010026:

                        *Name="M16A4 (独眼蛇)";
                         *Color =Col->步枪颜色;
                                    return true;

            break;
        case 1010027:

                        *Name="M16A4 (钢铁)";
                         *Color =Col->步枪颜色;
                                    return true;

            break;
        case 1010011:

                        *Name="AKM (破损)";
                         *Color =Col->步枪颜色;
                                    return true;

            break;
        case 1010012:

                        *Name="AKM (普通)";
                         *Color =Col->步枪颜色;
                                    return true;

            break;
        case 1010013:

                        *Name="AKM (完整)";
                         *Color =Col->步枪颜色;
                                    return true;

            break;
        case 1010014:

                        *Name="AKM (改进)";
                         *Color =Col->步枪颜色;
                                    return true;

            break;
        case 1010015:

                        *Name="AKM (精致)";
                         *Color =Col->步枪颜色;
                                    return true;

            break;
        case 1010016:

                        *Name="AKM (独眼蛇)";
                         *Color =Col->步枪颜色;
                                    return true;

            break;
        case 1010017:

                        *Name="AKM (钢铁)";
                         *Color =Col->步枪颜色;
                                    return true;

            break;
        case 1010071:

                        *Name="QBZ (破损)";
                         *Color =Col->步枪颜色;
                                    return true;

            break;
        case 1010072:

                        *Name="QBZ (普通)";
                         *Color =Col->步枪颜色;
                                    return true;

            break;
        case 1010073:

                        *Name="QBZ (完整)";
                         *Color =Col->步枪颜色;
                                    return true;

            break;
        case 1010074:

                        *Name="QBZ (改进)";
                         *Color =Col->步枪颜色;
                                    return true;

            break;
        case 1010075:

                        *Name="QBZ (精致)";
                         *Color =Col->步枪颜色;
                                    return true;

            break;
        case 1010076:

                        *Name="QBZ (独眼蛇)";
                         *Color =Col->步枪颜色;
                                    return true;

          break;
        case 1010077:

                        *Name="QBZ (钢铁)";
                         *Color =Col->步枪颜色;
                                    return true;

            break;
        case 1010101:

                        *Name="G36C (破损)";
                         *Color =Col->步枪颜色;
                                    return true;

            break;
        case 1010102:

                        *Name="G36C (普通)";
                         *Color =Col->步枪颜色;
                                    return true;

            break;
        case 1010103:

                        *Name="G36C (完整)";
                         *Color =Col->步枪颜色;
                                    return true;

            break;
        case 1010104:

                        *Name="G36C (改进)";
                         *Color =Col->步枪颜色;
                                    return true;

            break;
        case 1010105:

                        *Name="G36C (精致)";
                         *Color =Col->步枪颜色;
                                    return true;

            break;
        case 1010106:

                        *Name="G36C (独眼蛇)";
                         *Color =Col->步枪颜色;
                                    return true;

            break;
        case 1010107:

                        *Name="G36C (钢铁)";
                         *Color =Col->步枪颜色;
                                    return true;

            break;
        case 1010091:

                        *Name="Mk47 (破损)";
                         *Color =Col->步枪颜色;
                                    return true;

            break;
        case 1010092:

                        *Name="Mk47 (普通)";
                         *Color =Col->步枪颜色;
                                    return true;

            break;
        case 1010093:

                        *Name="Mk47 (完整)";
                         *Color =Col->步枪颜色;
                                    return true;

            break;
        case 1010094:

                        *Name="Mk47 (改进)";
                         *Color =Col->步枪颜色;
                                    return true;

            break;
        case 1010095:

                        *Name="Mk47 (精致)";
                         *Color =Col->步枪颜色;
                                    return true;

            break;
        case 1010096:

                        *Name="Mk47 (独眼蛇)";
                         *Color =Col->步枪颜色;
                                    return true;

            break;
        case 1010097:

                        *Name="Mk47 (钢铁)";
                         *Color =Col->步枪颜色;
                                    return true;

            break;
        case 1010051:

                        *Name="狗杂 (破损)";
                         *Color =Col->步枪颜色;
                                    return true;

            break;
        case 1010052:

                        *Name="狗杂 (普通)";
                         *Color =Col->步枪颜色;
                                    return true;

            break;
        case 1010053:

                        *Name="狗杂 (完整)";
                         *Color =Col->步枪颜色;
                                    return true;

            break;
        case 1010054:

                        *Name="狗杂 (改进)";
                         *Color =Col->步枪颜色;
                                    return true;

            break;
        case 1010055:

                        *Name="狗杂 (精致)";
                         *Color =Col->步枪颜色;
                                    return true;

            break;
        case 1010056:

                        *Name="狗杂 (独眼蛇)";
                         *Color =Col->步枪颜色;
                                    return true;

            break;
        case 1010057:

                        *Name="狗杂 (钢铁)";
                         *Color =Col->步枪颜色;
                                    return true;

            break;
        case 1010061:

                        *Name="AUG (破损)";
                         *Color =Col->步枪颜色;
                                    return true;

            break;
        case 1010062:

                        *Name="AUG (普通)";
                         *Color =Col->步枪颜色;
                                    return true;

            break;
        case 1010063:

                        *Name="AUG (完整)";
                         *Color =Col->步枪颜色;
                                    return true;

            break;
        case 1010064:

                        *Name="AUG (改进)";
                         *Color =Col->步枪颜色;
                                    return true;

            break;
        case 1010065:

                        *Name="AUG (精致)";
                         *Color =Col->步枪颜色;
                                    return true;

            break;
        case 1010066:

                        *Name="AUG (独眼蛇)";
                         *Color =Col->步枪颜色;
                                    return true;

            break;
        case 1010067:

                        *Name="AUG (钢铁)";
                         *Color =Col->步枪颜色;
                                    return true;

            break;
        case 1010044:

                        *Name="M416 (改进)";
                         *Color =Col->步枪颜色;
                                    return true;

            break;
        case 1010045:

                        *Name="M416 (精致)";
                         *Color =Col->步枪颜色;
                                    return true;

            break;
        case 1010046:

                        *Name="M416 (独眼蛇)";
                         *Color =Col->步枪颜色;
                                    return true;

            break;
        case 1010047:

                        *Name="M416 (钢铁)";
                         *Color =Col->步枪颜色;
                                    return true;

            break;
        case 1010084:

                        *Name="M762 (改进)";
                         *Color =Col->步枪颜色;
                                    return true;

            break;
        case 1010085:

                        *Name="M762 (精致)";
                         *Color =Col->步枪颜色;
                                    return true;

            break;
        case 1010086:

                        *Name="M762 (独眼蛇)";
                         *Color =Col->步枪颜色;
                                    return true;

            break;
        case 1010087:

                        *Name="M762 (钢铁)";
                         *Color =Col->步枪颜色;
                                    return true;

            break;
        case 1050011:
                        *Name="大菠萝 (破损)";
                         *Color =Col->机枪颜色;
                                    return true;

            break;
        case 1050012:

                        *Name="大菠萝 (普通)";
                         *Color =Col->机枪颜色;
                                    return true;

            break;
        case 1050013:
                        *Name="大菠萝 (完整)";
                         *Color =Col->机枪颜色;
                                    return true;

            break;
        case 1050014:
                        *Name="大菠萝 (改进)";
                         *Color =Col->机枪颜色;
                                    return true;

            break;
        case 1050015:
                        *Name="大菠萝 (精致)";
                         *Color =Col->机枪颜色;
                                    return true;

            break;
        case 1050016:

                        *Name="大菠萝 (独眼蛇)";
                         *Color =Col->机枪颜色;
                                    return true;

            break;
        case 1050017:

                        *Name="大菠萝 (钢铁)";
                         *Color =Col->机枪颜色;
                                    return true;

            break;
        case 1050103:

                        *Name="MG3 (完整)";
                         *Color =Col->机枪颜色;
                                    return true;

            break;
        case 1050104:
                         *Name="MG3 (改进)";
                         *Color =Col->机枪颜色;
                                    return true;

            break;
        case 1050105:

                        *Name="MG3 (精致)";
                         *Color =Col->机枪颜色;
                                    return true;

            break;
        case 1050106:

                        *Name="MG3 (独眼蛇)";
                         *Color =Col->机枪颜色;
                                    return true;

            break;
        case 1050107:
  *Name="MG3 (钢铁)";
                         *Color =Col->机枪颜色;
                                    return true;
        break;
		default:
            return false;
		break;
	}
	return false;
}

bool 箱子判断(char *gname, char **name) {
	
	 
    if (strstr(gname, "BP_DC_HighLevel_TE_ItemBox_Lua_Lv1_C") ||strstr(gname, "BP_DC_HighLevel_TE_ItemBox_Lua_Lv1_2_C ")||strstr(gname, "BP_DC_TE_ItemBox_Lua_Lv1_C")||strstr(gname, "BP_DC_TE_ItemBox_Lua_Lv1_2_C")!= nullptr) 
    {
        *name = "低级物资箱";
        return true;
    }
    if (strstr(gname, "BP_DC_HighLevel_TE_ItemBox_Lua_Lv2_C") ||strstr(gname, "BP_DC_HighLevel_TE_ItemBox_Lua_Lv2_2_C ")||strstr(gname, "BP_DC_TE_ItemBox_Lua_Lv2_C")||strstr(gname, "BP_DC_TE_ItemBox_Lua_Lv2_2_C")!= nullptr)    
    {
        *name = "中级物资箱";
        return true;
    }
    if (strstr(gname, "BP_DC_HighLevel_TE_ItemBox_Lua_Lv3_C") ||strstr(gname, "BP_DC_HighLevel_TE_ItemBox_Lua_Lv3_2_C ")||strstr(gname, "BP_DC_TE_ItemBox_Lua_Lv3_C")||strstr(gname, "BP_DC_TE_ItemBox_Lua_Lv3_2_C")!= nullptr)    {
        *name = "高级物资箱";
        return true;
    }
    if (strstr(gname, "BP_DC_HighLevel_TE_ItemBox_Lua_Lv4_C") ||strstr(gname, "BP_DC_HighLevel_TE_ItemBox_Lua_Lv4_2_C ")||strstr(gname, "BP_DC_TE_ItemBox_Lua_Lv4_C")||strstr(gname, "BP_DC_TE_ItemBox_Lua_Lv4_2_C")!= nullptr)
    {
        *name = "特级物资箱";
        return true;
    }
    
        if (strstr(gname, "BP_DC_HighLevel_TE_MedicineBox_Lua_Lv1_C") ||strstr(gname, "BP_DC_HighLevel_TE_MedicineBox_Lua_Lv1_2_C ")||strstr(gname, "BP_DC_TE_MedicineBox_Lua_Lv1_C")||strstr(gname, "BP_DC_TE_MedicineBox_Lua_Lv1_2_C")!= nullptr) 
    {
        *name = "低级医疗箱";
        return true;
    }
    if (strstr(gname, "BP_DC_HighLevel_TE_MedicineBox_Lua_Lv2_C") ||strstr(gname, "BP_DC_HighLevel_TE_MedicineBox_Lua_Lv2_2_C ")||strstr(gname, "BP_DC_TE_MedicineBox_Lua_Lv2_C")||strstr(gname, "BP_DC_TE_MedicineBox_Lua_Lv2_2_C")!= nullptr)    
    {
        *name = "中级医疗箱";
        return true;
    }
    if (strstr(gname, "BP_DC_HighLevel_TE_MedicineBox_Lua_Lv3_C") ||strstr(gname, "BP_DC_HighLevel_TE_MedicineBox_Lua_Lv3_2_C ")||strstr(gname, "BP_DC_TE_MedicineBox_Lua_Lv3_C")||strstr(gname, "BP_DC_TE_MedicineBox_Lua_Lv3_2_C")!= nullptr)    {
        *name = "高级医疗箱";
        return true;
    }
    if (strstr(gname, "BP_DC_HighLevel_TE_MedicineBox_Lua_Lv4_C") ||strstr(gname, "BP_DC_HighLevel_TE_MedicineBox_Lua_Lv4_2_C ")||strstr(gname, "BP_DC_TE_MedicineBox_Lua_Lv4_C")||strstr(gname, "BP_DC_TE_MedicineBox_Lua_Lv4_2_C")!= nullptr)
    {
        *name = "特级医疗箱";
        return true;
    }

        if (strstr(gname, "BP_DC_HighLevel_TE_WeaponBox_Lua_Lv1_C") ||strstr(gname, "BP_DC_HighLevel_TE_WeaponBox_Lua_Lv1_2_C ")||strstr(gname, "BP_DC_TE_WeaponBox_Lua_Lv1_C")||strstr(gname, "BP_DC_TE_WeaponBox_Lua_Lv1_2_C")!= nullptr) 
    {
        *name = "低级武器箱";
        return true;
    }
    if (strstr(gname, "BP_DC_HighLevel_TE_WeaponBox_Lua_Lv2_C") ||strstr(gname, "BP_DC_HighLevel_TE_WeaponBox_Lua_Lv2_2_C ")||strstr(gname, "BP_DC_TE_WeaponBox_Lua_Lv2_C")||strstr(gname, "BP_DC_TE_WeaponBox_Lua_Lv2_2_C")!= nullptr)    
    {
        *name = "中级武器箱";
        return true;
    }
    if (strstr(gname, "BP_DC_HighLevel_TE_WeaponBox_Lua_Lv3_C") ||strstr(gname, "BP_DC_HighLevel_TE_WeaponBox_Lua_Lv3_2_C ")||strstr(gname, "BP_DC_TE_WeaponBox_Lua_Lv3_C")||strstr(gname, "BP_DC_TE_WeaponBox_Lua_Lv3_2_C")!= nullptr)    {
        *name = "高级武器箱";
        return true;
    }
    if (strstr(gname, "BP_DC_HighLevel_TE_WeaponBox_Lua_Lv4_C") ||strstr(gname, "BP_DC_HighLevel_TE_WeaponBox_Lua_Lv4_2_C ")||strstr(gname, "BP_DC_TE_WeaponBox_Lua_Lv4_C")||strstr(gname, "BP_DC_TE_WeaponBox_Lua_Lv4_2_C")!= nullptr)
    {
        *name = "特级武器箱";
        return true;
    }

        if (strstr(gname, "BP_DC_HighLevel_TE_FileBag_Lua_Lv1_C") ||strstr(gname, "BP_DC_HighLevel_TE_FileBag_Lua_Lv1_2_C ")||strstr(gname, "BP_DC_TE_FileBag_Lua_Lv1_C")||strstr(gname, "BP_DC_TE_FileBag_Lua_Lv1_2_C")!= nullptr) 
    {
        *name = "低级手提箱";
        return true;
    }
    if (strstr(gname, "BP_DC_HighLevel_TE_FileBag_Lua_Lv2_C") ||strstr(gname, "BP_DC_HighLevel_TE_FileBag_Lua_Lv2_2_C ")||strstr(gname, "BP_DC_TE_FileBag_Lua_Lv2_C")||strstr(gname, "BP_DC_TE_FileBag_Lua_Lv2_2_C")!= nullptr)    
    {
        *name = "中级手提箱";
        return true;
    }
    if (strstr(gname, "BP_DC_HighLevel_TE_FileBag_Lua_Lv3_C") ||strstr(gname, "BP_DC_HighLevel_TE_FileBag_Lua_Lv3_2_C ")||strstr(gname, "BP_DC_TE_FileBag_Lua_Lv3_C")||strstr(gname, "BP_DC_TE_FileBag_Lua_Lv3_2_C")!= nullptr)    {
        *name = "高级手提箱";
        return true;
    }
    
        if (strstr(gname, "BP_DC_HighLevel_TE_FileBox_Lua_Lv1_C") ||strstr(gname, "BP_DC_HighLevel_TE_FileBox_Lua_Lv1_2_C ")||strstr(gname, "BP_DC_TE_FileBox_Lua_Lv1_C")||strstr(gname, "BP_DC_TE_FileBox_Lua_Lv1_2_C")!= nullptr) 
    {
        *name = "低级文件箱";
        return true;
    }
    if (strstr(gname, "BP_DC_HighLevel_TE_FileBox_Lua_Lv2_C") ||strstr(gname, "BP_DC_HighLevel_TE_FileBox_Lua_Lv2_2_C ")||strstr(gname, "BP_DC_TE_FileBox_Lua_Lv2_C")||strstr(gname, "BP_DC_TE_FileBox_Lua_Lv2_2_C")!= nullptr)    
    {
        *name = "中级文件箱";
        return true;
    }
    if (strstr(gname, "BP_DC_HighLevel_TE_FileBox_Lua_Lv3_C") ||strstr(gname, "BP_DC_HighLevel_TE_FileBox_Lua_Lv3_2_C ")||strstr(gname, "BP_DC_TE_FileBox_Lua_Lv3_C")||strstr(gname, "BP_DC_TE_FileBox_Lua_Lv3_2_C")!= nullptr)    {
        *name = "高级文件箱";
        return true;
    }
    if (strstr(gname, "BP_DC_HighLevel_TE_FileBox_Lua_Lv4_C") ||strstr(gname, "BP_DC_HighLevel_TE_FileBox_Lua_Lv4_2_C ")||strstr(gname, "BP_DC_TE_FileBox_Lua_Lv4_C")||strstr(gname, "BP_DC_TE_FileBox_Lua_Lv4_2_C")!= nullptr)
    {
        *name = "特级文件箱";
        return true;
    }
	    if (strstr(gname, "BP_DC_HighLevel_TD_ItemBox_Lua_Lv1_C") ||strstr(gname, "BP_DC_HighLevel_TD_ItemBox_Lua_Lv1_2_C ")||strstr(gname, "BP_DC_TD_ItemBox_Lua_Lv1_C")||strstr(gname, "BP_DC_TD_ItemBox_Lua_Lv1_2_C")!= nullptr) 
    {
        *name = "低级物资箱";
        return true;
    }
    if (strstr(gname, "BP_DC_HighLevel_TD_ItemBox_Lua_Lv2_C") ||strstr(gname, "BP_DC_HighLevel_TD_ItemBox_Lua_Lv2_2_C ")||strstr(gname, "BP_DC_TD_ItemBox_Lua_Lv2_C")||strstr(gname, "BP_DC_TD_ItemBox_Lua_Lv2_2_C")!= nullptr)    
    {
        *name = "中级物资箱";
        return true;
    }
    if (strstr(gname, "BP_DC_HighLevel_TD_ItemBox_Lua_Lv3_C") ||strstr(gname, "BP_DC_HighLevel_TD_ItemBox_Lua_Lv3_2_C ")||strstr(gname, "BP_DC_TD_ItemBox_Lua_Lv3_C")||strstr(gname, "BP_DC_TD_ItemBox_Lua_Lv3_2_C")!= nullptr)    {
        *name = "高级物资箱";
        return true;
    }
    if (strstr(gname, "BP_DC_HighLevel_TD_ItemBox_Lua_Lv4_C") ||strstr(gname, "BP_DC_HighLevel_TD_ItemBox_Lua_Lv4_2_C ")||strstr(gname, "BP_DC_TD_ItemBox_Lua_Lv4_C")||strstr(gname, "BP_DC_TD_ItemBox_Lua_Lv4_2_C")!= nullptr)
    {
        *name = "特级物资箱";
        return true;
    }
    
        if (strstr(gname, "BP_DC_HighLevel_TD_MedicineBox_Lua_Lv1_C") ||strstr(gname, "BP_DC_HighLevel_TD_MedicineBox_Lua_Lv1_2_C ")||strstr(gname, "BP_DC_TD_MedicineBox_Lua_Lv1_C")||strstr(gname, "BP_DC_TD_MedicineBox_Lua_Lv1_2_C")!= nullptr) 
    {
        *name = "低级医疗箱";
        return true;
    }
    if (strstr(gname, "BP_DC_HighLevel_TD_MedicineBox_Lua_Lv2_C") ||strstr(gname, "BP_DC_HighLevel_TD_MedicineBox_Lua_Lv2_2_C ")||strstr(gname, "BP_DC_TD_MedicineBox_Lua_Lv2_C")||strstr(gname, "BP_DC_TD_MedicineBox_Lua_Lv2_2_C")!= nullptr)    
    {
        *name = "中级医疗箱";
        return true;
    }
    if (strstr(gname, "BP_DC_HighLevel_TD_MedicineBox_Lua_Lv3_C") ||strstr(gname, "BP_DC_HighLevel_TD_MedicineBox_Lua_Lv3_2_C ")||strstr(gname, "BP_DC_TD_MedicineBox_Lua_Lv3_C")||strstr(gname, "BP_DC_TD_MedicineBox_Lua_Lv3_2_C")!= nullptr)    {
        *name = "高级医疗箱";
        return true;
    }
    if (strstr(gname, "BP_DC_HighLevel_TD_MedicineBox_Lua_Lv4_C") ||strstr(gname, "BP_DC_HighLevel_TD_MedicineBox_Lua_Lv4_2_C ")||strstr(gname, "BP_DC_TD_MedicineBox_Lua_Lv4_C")||strstr(gname, "BP_DC_TD_MedicineBox_Lua_Lv4_2_C")!= nullptr)
    {
        *name = "特级医疗箱";
        return true;
    }

        if (strstr(gname, "BP_DC_HighLevel_TD_WeaponBox_Lua_Lv1_C") ||strstr(gname, "BP_DC_HighLevel_TD_WeaponBox_Lua_Lv1_2_C ")||strstr(gname, "BP_DC_TD_WeaponBox_Lua_Lv1_C")||strstr(gname, "BP_DC_TD_WeaponBox_Lua_Lv1_2_C")!= nullptr) 
    {
        *name = "低级武器箱";
        return true;
    }
    if (strstr(gname, "BP_DC_HighLevel_TD_WeaponBox_Lua_Lv2_C") ||strstr(gname, "BP_DC_HighLevel_TD_WeaponBox_Lua_Lv2_2_C ")||strstr(gname, "BP_DC_TD_WeaponBox_Lua_Lv2_C")||strstr(gname, "BP_DC_TD_WeaponBox_Lua_Lv2_2_C")!= nullptr)    
    {
        *name = "中级武器箱";
        return true;
    }
    if (strstr(gname, "BP_DC_HighLevel_TD_WeaponBox_Lua_Lv3_C") ||strstr(gname, "BP_DC_HighLevel_TD_WeaponBox_Lua_Lv3_2_C ")||strstr(gname, "BP_DC_TD_WeaponBox_Lua_Lv3_C")||strstr(gname, "BP_DC_TD_WeaponBox_Lua_Lv3_2_C")!= nullptr)    {
        *name = "高级武器箱";
        return true;
    }
    if (strstr(gname, "BP_DC_HighLevel_TD_WeaponBox_Lua_Lv4_C") ||strstr(gname, "BP_DC_HighLevel_TD_WeaponBox_Lua_Lv4_2_C ")||strstr(gname, "BP_DC_TD_WeaponBox_Lua_Lv4_C")||strstr(gname, "BP_DC_TD_WeaponBox_Lua_Lv4_2_C")!= nullptr)
    {
        *name = "特级武器箱";
        return true;
    }

        if (strstr(gname, "BP_DC_HighLevel_TD_FileBag_Lua_Lv1_C") ||strstr(gname, "BP_DC_HighLevel_TD_FileBag_Lua_Lv1_2_C ")||strstr(gname, "BP_DC_TD_FileBag_Lua_Lv1_C")||strstr(gname, "BP_DC_TD_FileBag_Lua_Lv1_2_C")!= nullptr) 
    {
        *name = "低级手提箱";
        return true;
    }
    if (strstr(gname, "BP_DC_HighLevel_TD_FileBag_Lua_Lv2_C") ||strstr(gname, "BP_DC_HighLevel_TD_FileBag_Lua_Lv2_2_C ")||strstr(gname, "BP_DC_TD_FileBag_Lua_Lv2_C")||strstr(gname, "BP_DC_TD_FileBag_Lua_Lv2_2_C")!= nullptr)    
    {
        *name = "中级手提箱";
        return true;
    }
    if (strstr(gname, "BP_DC_HighLevel_TD_FileBag_Lua_Lv3_C") ||strstr(gname, "BP_DC_HighLevel_TD_FileBag_Lua_Lv3_2_C ")||strstr(gname, "BP_DC_TD_FileBag_Lua_Lv3_C")||strstr(gname, "BP_DC_TD_FileBag_Lua_Lv3_2_C")!= nullptr)    {
        *name = "高级手提箱";
        return true;
    }
    
        if (strstr(gname, "BP_DC_HighLevel_TD_FileBox_Lua_Lv1_C") ||strstr(gname, "BP_DC_HighLevel_TD_FileBox_Lua_Lv1_2_C ")||strstr(gname, "BP_DC_TD_FileBox_Lua_Lv1_C")||strstr(gname, "BP_DC_TD_FileBox_Lua_Lv1_2_C")!= nullptr) 
    {
        *name = "低级文件箱";
        return true;
    }
    if (strstr(gname, "BP_DC_HighLevel_TD_FileBox_Lua_Lv2_C") ||strstr(gname, "BP_DC_HighLevel_TD_FileBox_Lua_Lv2_2_C ")||strstr(gname, "BP_DC_TD_FileBox_Lua_Lv2_C")||strstr(gname, "BP_DC_TD_FileBox_Lua_Lv2_2_C")!= nullptr)    
    {
        *name = "中级文件箱";
        return true;
    }
    if (strstr(gname, "BP_DC_HighLevel_TD_FileBox_Lua_Lv3_C") ||strstr(gname, "BP_DC_HighLevel_TD_FileBox_Lua_Lv3_2_C ")||strstr(gname, "BP_DC_TD_FileBox_Lua_Lv3_C")||strstr(gname, "BP_DC_TD_FileBox_Lua_Lv3_2_C")!= nullptr)    {
        *name = "高级文件箱";
        return true;
    }
    if (strstr(gname, "BP_DC_HighLevel_TD_FileBox_Lua_Lv4_C") ||strstr(gname, "BP_DC_HighLevel_TD_FileBox_Lua_Lv4_2_C ")||strstr(gname, "BP_DC_TD_FileBox_Lua_Lv4_C")||strstr(gname, "BP_DC_TD_FileBox_Lua_Lv4_2_C")!= nullptr)
    {
        *name = "特级文件箱";
        return true;
    }
	    if (strstr(gname, "BP_DC_HighLevel_T_ItemBox_Lua_Lv1_C") ||strstr(gname, "BP_DC_HighLevel_T_ItemBox_Lua_Lv1_2_C ")||strstr(gname, "BP_DC_T_ItemBox_Lua_Lv1_C")||strstr(gname, "BP_DC_T_ItemBox_Lua_Lv1_2_C")!= nullptr) 
    {
        *name = "低级物资箱";
        return true;
    }
    if (strstr(gname, "BP_DC_HighLevel_T_ItemBox_Lua_Lv2_C") ||strstr(gname, "BP_DC_HighLevel_T_ItemBox_Lua_Lv2_2_C ")||strstr(gname, "BP_DC_T_ItemBox_Lua_Lv2_C")||strstr(gname, "BP_DC_T_ItemBox_Lua_Lv2_2_C")!= nullptr)    
    {
        *name = "中级物资箱";
        return true;
    }
    if (strstr(gname, "BP_DC_HighLevel_T_ItemBox_Lua_Lv3_C") ||strstr(gname, "BP_DC_HighLevel_T_ItemBox_Lua_Lv3_2_C ")||strstr(gname, "BP_DC_T_ItemBox_Lua_Lv3_C")||strstr(gname, "BP_DC_T_ItemBox_Lua_Lv3_2_C")!= nullptr)    {
        *name = "高级物资箱";
        return true;
    }
    if (strstr(gname, "BP_DC_HighLevel_T_ItemBox_Lua_Lv4_C") ||strstr(gname, "BP_DC_HighLevel_T_ItemBox_Lua_Lv4_2_C ")||strstr(gname, "BP_DC_T_ItemBox_Lua_Lv4_C")||strstr(gname, "BP_DC_T_ItemBox_Lua_Lv4_2_C")!= nullptr)
    {
        *name = "特级物资箱";
        return true;
    }
    
        if (strstr(gname, "BP_DC_HighLevel_T_MedicineBox_Lua_Lv1_C") ||strstr(gname, "BP_DC_HighLevel_T_MedicineBox_Lua_Lv1_2_C ")||strstr(gname, "BP_DC_T_MedicineBox_Lua_Lv1_C")||strstr(gname, "BP_DC_T_MedicineBox_Lua_Lv1_2_C")!= nullptr) 
    {
        *name = "低级医疗箱";
        return true;
    }
    if (strstr(gname, "BP_DC_HighLevel_T_MedicineBox_Lua_Lv2_C") ||strstr(gname, "BP_DC_HighLevel_T_MedicineBox_Lua_Lv2_2_C ")||strstr(gname, "BP_DC_T_MedicineBox_Lua_Lv2_C")||strstr(gname, "BP_DC_T_MedicineBox_Lua_Lv2_2_C")!= nullptr)    
    {
        *name = "中级医疗箱";
        return true;
    }
    if (strstr(gname, "BP_DC_HighLevel_T_MedicineBox_Lua_Lv3_C") ||strstr(gname, "BP_DC_HighLevel_T_MedicineBox_Lua_Lv3_2_C ")||strstr(gname, "BP_DC_T_MedicineBox_Lua_Lv3_C")||strstr(gname, "BP_DC_T_MedicineBox_Lua_Lv3_2_C")!= nullptr)    {
        *name = "高级医疗箱";
        return true;
    }
    if (strstr(gname, "BP_DC_HighLevel_T_MedicineBox_Lua_Lv4_C") ||strstr(gname, "BP_DC_HighLevel_T_MedicineBox_Lua_Lv4_2_C ")||strstr(gname, "BP_DC_T_MedicineBox_Lua_Lv4_C")||strstr(gname, "BP_DC_T_MedicineBox_Lua_Lv4_2_C")!= nullptr)
    {
        *name = "特级医疗箱";
        return true;
    }

        if (strstr(gname, "BP_DC_HighLevel_T_WeaponBox_Lua_Lv1_C") ||strstr(gname, "BP_DC_HighLevel_T_WeaponBox_Lua_Lv1_2_C ")||strstr(gname, "BP_DC_T_WeaponBox_Lua_Lv1_C")||strstr(gname, "BP_DC_T_WeaponBox_Lua_Lv1_2_C")!= nullptr) 
    {
        *name = "低级武器箱";
        return true;
    }
    if (strstr(gname, "BP_DC_HighLevel_T_WeaponBox_Lua_Lv2_C") ||strstr(gname, "BP_DC_HighLevel_T_WeaponBox_Lua_Lv2_2_C ")||strstr(gname, "BP_DC_T_WeaponBox_Lua_Lv2_C")||strstr(gname, "BP_DC_T_WeaponBox_Lua_Lv2_2_C")!= nullptr)    
    {
        *name = "中级武器箱";
        return true;
    }
    if (strstr(gname, "BP_DC_HighLevel_T_WeaponBox_Lua_Lv3_C") ||strstr(gname, "BP_DC_HighLevel_T_WeaponBox_Lua_Lv3_2_C ")||strstr(gname, "BP_DC_T_WeaponBox_Lua_Lv3_C")||strstr(gname, "BP_DC_T_WeaponBox_Lua_Lv3_2_C")!= nullptr)    {
        *name = "高级武器箱";
        return true;
    }
    if (strstr(gname, "BP_DC_HighLevel_T_WeaponBox_Lua_Lv4_C") ||strstr(gname, "BP_DC_HighLevel_T_WeaponBox_Lua_Lv4_2_C ")||strstr(gname, "BP_DC_T_WeaponBox_Lua_Lv4_C")||strstr(gname, "BP_DC_T_WeaponBox_Lua_Lv4_2_C")!= nullptr)
    {
        *name = "特级武器箱";
        return true;
    }

        if (strstr(gname, "BP_DC_HighLevel_T_FileBag_Lua_Lv1_C") ||strstr(gname, "BP_DC_HighLevel_T_FileBag_Lua_Lv1_2_C ")||strstr(gname, "BP_DC_T_FileBag_Lua_Lv1_C")||strstr(gname, "BP_DC_T_FileBag_Lua_Lv1_2_C")!= nullptr) 
    {
        *name = "低级手提箱";
        return true;
    }
    if (strstr(gname, "BP_DC_HighLevel_T_FileBag_Lua_Lv2_C") ||strstr(gname, "BP_DC_HighLevel_T_FileBag_Lua_Lv2_2_C ")||strstr(gname, "BP_DC_T_FileBag_Lua_Lv2_C")||strstr(gname, "BP_DC_T_FileBag_Lua_Lv2_2_C")!= nullptr)    
    {
        *name = "中级手提箱";
        return true;
    }
    if (strstr(gname, "BP_DC_HighLevel_T_FileBag_Lua_Lv3_C") ||strstr(gname, "BP_DC_HighLevel_T_FileBag_Lua_Lv3_2_C ")||strstr(gname, "BP_DC_T_FileBag_Lua_Lv3_C")||strstr(gname, "BP_DC_T_FileBag_Lua_Lv3_2_C")!= nullptr)    {
        *name = "高级手提箱";
        return true;
    }
    
        if (strstr(gname, "BP_DC_HighLevel_T_FileBox_Lua_Lv1_C") ||strstr(gname, "BP_DC_HighLevel_T_FileBox_Lua_Lv1_2_C ")||strstr(gname, "BP_DC_T_FileBox_Lua_Lv1_C")||strstr(gname, "BP_DC_T_FileBox_Lua_Lv1_2_C")!= nullptr) 
    {
        *name = "低级文件箱";
        return true;
    }
    if (strstr(gname, "BP_DC_HighLevel_T_FileBox_Lua_Lv2_C") ||strstr(gname, "BP_DC_HighLevel_T_FileBox_Lua_Lv2_2_C ")||strstr(gname, "BP_DC_T_FileBox_Lua_Lv2_C")||strstr(gname, "BP_DC_T_FileBox_Lua_Lv2_2_C")!= nullptr)    
    {
        *name = "中级文件箱";
        return true;
    }
    if (strstr(gname, "BP_DC_HighLevel_T_FileBox_Lua_Lv3_C") ||strstr(gname, "BP_DC_HighLevel_T_FileBox_Lua_Lv3_2_C ")||strstr(gname, "BP_DC_T_FileBox_Lua_Lv3_C")||strstr(gname, "BP_DC_T_FileBox_Lua_Lv3_2_C")!= nullptr)    {
        *name = "高级文件箱";
        return true;
    }
    if (strstr(gname, "BP_DC_HighLevel_T_FileBox_Lua_Lv4_C") ||strstr(gname, "BP_DC_HighLevel_T_FileBox_Lua_Lv4_2_C ")||strstr(gname, "BP_DC_T_FileBox_Lua_Lv4_C")||strstr(gname, "BP_DC_T_FileBox_Lua_Lv4_2_C")!= nullptr)
    {
        *name = "特级文件箱";
        return true;
    }
	    if (strstr(gname, "BP_DC_HighLevel_P_ItemBox_Lua_Lv1_C") ||strstr(gname, "BP_DC_HighLevel_P_ItemBox_Lua_Lv1_2_C ")||strstr(gname, "BP_DC_P_ItemBox_Lua_Lv1_C")||strstr(gname, "BP_DC_P_ItemBox_Lua_Lv1_2_C")!= nullptr) 
    {
        *name = "低级物资箱";
        return true;
    }
    if (strstr(gname, "BP_DC_HighLevel_P_ItemBox_Lua_Lv2_C") ||strstr(gname, "BP_DC_HighLevel_P_ItemBox_Lua_Lv2_2_C ")||strstr(gname, "BP_DC_P_ItemBox_Lua_Lv2_C")||strstr(gname, "BP_DC_P_ItemBox_Lua_Lv2_2_C")!= nullptr)    
    {
        *name = "中级物资箱";
        return true;
    }
    if (strstr(gname, "BP_DC_HighLevel_P_ItemBox_Lua_Lv3_C") ||strstr(gname, "BP_DC_HighLevel_P_ItemBox_Lua_Lv3_2_C ")||strstr(gname, "BP_DC_P_ItemBox_Lua_Lv3_C")||strstr(gname, "BP_DC_P_ItemBox_Lua_Lv3_2_C")!= nullptr)    {
        *name = "高级物资箱";
        return true;
    }
    if (strstr(gname, "BP_DC_HighLevel_P_ItemBox_Lua_Lv4_C") ||strstr(gname, "BP_DC_HighLevel_P_ItemBox_Lua_Lv4_2_C ")||strstr(gname, "BP_DC_P_ItemBox_Lua_Lv4_C")||strstr(gname, "BP_DC_P_ItemBox_Lua_Lv4_2_C")!= nullptr)
    {
        *name = "特级物资箱";
        return true;
    }
    
        if (strstr(gname, "BP_DC_HighLevel_P_MedicineBox_Lua_Lv1_C") ||strstr(gname, "BP_DC_HighLevel_P_MedicineBox_Lua_Lv1_2_C ")||strstr(gname, "BP_DC_P_MedicineBox_Lua_Lv1_C")||strstr(gname, "BP_DC_P_MedicineBox_Lua_Lv1_2_C")!= nullptr) 
    {
        *name = "低级医疗箱";
        return true;
    }
    if (strstr(gname, "BP_DC_HighLevel_P_MedicineBox_Lua_Lv2_C") ||strstr(gname, "BP_DC_HighLevel_P_MedicineBox_Lua_Lv2_2_C ")||strstr(gname, "BP_DC_P_MedicineBox_Lua_Lv2_C")||strstr(gname, "BP_DC_P_MedicineBox_Lua_Lv2_2_C")!= nullptr)    
    {
        *name = "中级医疗箱";
        return true;
    }
    if (strstr(gname, "BP_DC_HighLevel_P_MedicineBox_Lua_Lv3_C") ||strstr(gname, "BP_DC_HighLevel_P_MedicineBox_Lua_Lv3_2_C ")||strstr(gname, "BP_DC_P_MedicineBox_Lua_Lv3_C")||strstr(gname, "BP_DC_P_MedicineBox_Lua_Lv3_2_C")!= nullptr)    {
        *name = "高级医疗箱";
        return true;
    }
    if (strstr(gname, "BP_DC_HighLevel_P_MedicineBox_Lua_Lv4_C") ||strstr(gname, "BP_DC_HighLevel_P_MedicineBox_Lua_Lv4_2_C ")||strstr(gname, "BP_DC_P_MedicineBox_Lua_Lv4_C")||strstr(gname, "BP_DC_P_MedicineBox_Lua_Lv4_2_C")!= nullptr)
    {
        *name = "特级医疗箱";
        return true;
    }

        if (strstr(gname, "BP_DC_HighLevel_P_WeaponBox_Lua_Lv1_C") ||strstr(gname, "BP_DC_HighLevel_P_WeaponBox_Lua_Lv1_2_C ")||strstr(gname, "BP_DC_P_WeaponBox_Lua_Lv1_C")||strstr(gname, "BP_DC_P_WeaponBox_Lua_Lv1_2_C")!= nullptr) 
    {
        *name = "低级武器箱";
        return true;
    }
    if (strstr(gname, "BP_DC_HighLevel_P_WeaponBox_Lua_Lv2_C") ||strstr(gname, "BP_DC_HighLevel_P_WeaponBox_Lua_Lv2_2_C ")||strstr(gname, "BP_DC_P_WeaponBox_Lua_Lv2_C")||strstr(gname, "BP_DC_P_WeaponBox_Lua_Lv2_2_C")!= nullptr)    
    {
        *name = "中级武器箱";
        return true;
    }
    if (strstr(gname, "BP_DC_HighLevel_P_WeaponBox_Lua_Lv3_C") ||strstr(gname, "BP_DC_HighLevel_P_WeaponBox_Lua_Lv3_2_C ")||strstr(gname, "BP_DC_P_WeaponBox_Lua_Lv3_C")||strstr(gname, "BP_DC_P_WeaponBox_Lua_Lv3_2_C")!= nullptr)    {
        *name = "高级武器箱";
        return true;
    }
    if (strstr(gname, "BP_DC_HighLevel_P_WeaponBox_Lua_Lv4_C") ||strstr(gname, "BP_DC_HighLevel_P_WeaponBox_Lua_Lv4_2_C ")||strstr(gname, "BP_DC_P_WeaponBox_Lua_Lv4_C")||strstr(gname, "BP_DC_P_WeaponBox_Lua_Lv4_2_C")!= nullptr)
    {
        *name = "特级武器箱";
        return true;
    }

        if (strstr(gname, "BP_DC_HighLevel_P_FileBag_Lua_Lv1_C") ||strstr(gname, "BP_DC_HighLevel_P_FileBag_Lua_Lv1_2_C ")||strstr(gname, "BP_DC_P_FileBag_Lua_Lv1_C")||strstr(gname, "BP_DC_P_FileBag_Lua_Lv1_2_C")!= nullptr) 
    {
        *name = "低级手提箱";
        return true;
    }
    if (strstr(gname, "BP_DC_HighLevel_P_FileBag_Lua_Lv2_C") ||strstr(gname, "BP_DC_HighLevel_P_FileBag_Lua_Lv2_2_C ")||strstr(gname, "BP_DC_P_FileBag_Lua_Lv2_C")||strstr(gname, "BP_DC_P_FileBag_Lua_Lv2_2_C")!= nullptr)    
    {
        *name = "中级手提箱";
        return true;
    }
    if (strstr(gname, "BP_DC_HighLevel_P_FileBag_Lua_Lv3_C") ||strstr(gname, "BP_DC_HighLevel_P_FileBag_Lua_Lv3_2_C ")||strstr(gname, "BP_DC_P_FileBag_Lua_Lv3_C")||strstr(gname, "BP_DC_P_FileBag_Lua_Lv3_2_C")!= nullptr)    {
        *name = "高级手提箱";
        return true;
    }
    
        if (strstr(gname, "BP_DC_HighLevel_P_FileBox_Lua_Lv1_C") ||strstr(gname, "BP_DC_HighLevel_P_FileBox_Lua_Lv1_2_C ")||strstr(gname, "BP_DC_P_FileBox_Lua_Lv1_C")||strstr(gname, "BP_DC_P_FileBox_Lua_Lv1_2_C")!= nullptr) 
    {
        *name = "低级文件箱";
        return true;
    }
    if (strstr(gname, "BP_DC_HighLevel_P_FileBox_Lua_Lv2_C") ||strstr(gname, "BP_DC_HighLevel_P_FileBox_Lua_Lv2_2_C ")||strstr(gname, "BP_DC_P_FileBox_Lua_Lv2_C")||strstr(gname, "BP_DC_P_FileBox_Lua_Lv2_2_C")!= nullptr)    
    {
        *name = "中级文件箱";
        return true;
    }
    if (strstr(gname, "BP_DC_HighLevel_P_FileBox_Lua_Lv3_C") ||strstr(gname, "BP_DC_HighLevel_P_FileBox_Lua_Lv3_2_C ")||strstr(gname, "BP_DC_P_FileBox_Lua_Lv3_C")||strstr(gname, "BP_DC_P_FileBox_Lua_Lv3_2_C")!= nullptr)    {
        *name = "高级文件箱";
        return true;
    }
    if (strstr(gname, "BP_DC_HighLevel_P_FileBox_Lua_Lv4_C") ||strstr(gname, "BP_DC_HighLevel_P_FileBox_Lua_Lv4_2_C ")||strstr(gname, "BP_DC_P_FileBox_Lua_Lv4_C")||strstr(gname, "BP_DC_P_FileBox_Lua_Lv4_2_C")!= nullptr)
    {
        *name = "特级文件箱";
        return true;
    }
   
    return false;
}

char *GetHol(int wuqi) {
switch (wuqi) {
//突击步枪
case 101008:
return "M762";
break;
case 1010081:
return "M762破损";
break;
case 1010082:
return "M762修复";
break;
case 1010083:
return "M762完好";
break;
case 1010084:
return "M762改进";
break;
case 1010085:
return "M762精致";
break;
case 1010086:
return "M762独眼蛇";
break;
case 1010087:
return "M762钢铁阵线";
break;

case 101001:
return "AKM";
break;
case 1010011:
return "AKM破损";
break;
case 1010012:
return "AKM修复";
break;
case 1010013:
return "AKM完好";
break;
case 1010014:
return "AKM改进";
break;
case 1010015:
return "AKM精致";
break;
case 1010016:
return "AKM独眼蛇";
break;
case 1010017:
return "AKM钢铁阵线";
break;

case 101004:
return "M416";
break;
case 1010041:
return "M416破损";
break;
case 1010042:
return "M416修复";
break;
case 1010043:
return "M416完好";
break;
case 1010044:
return "M416改进";
break;
case 1010045:
return "M416精致";
break;
case 1010046:
return "M416独眼蛇";
break;
case 1010047:
return "M416钢铁阵线";
break;

case 101003:
return "SCAR-L";
break;
case 1010031:
return "SCAR-L破损";
break;
case 1010032:
return "SCAR-L修复";
break;
case 1010033:
return "SCAR-L完好";
break;
case 1010034:
return "SCAR-L改进";
break;
case 1010035:
return "SCAR-L精致";
break;
case 1010036:
return "SCAR-L独眼蛇";
break;
case 1010037:
return "SCAR-L钢铁阵线";
break;

case 101002:
return "M16A4";
break;
case 1010021:
return "M16A4破损";
break;
case 1010022:
return "M16A4修复";
break;
case 1010023:
return "M16A4完好";
break;
case 1010024:
return "M16A4改进";
break;
case 1010025:
return "M16A4精致";
break;
case 1010026:
return "M16A4独眼蛇";
break;
case 1010027:
return "M16A4钢铁阵线";
break;

case 101009:
return "Mk47";
break;
case 1010091:
return "Mk47破损";
break;
case 1010092:
return "Mk47修复";
break;
case 1010093:
return "Mk47完好";
break;
case 1010094:
return "Mk47改进";
break;
case 1010095:
return "Mk47精致";
break;
case 1010096:
return "Mk47独眼蛇";
break;
case 1010097:
return "Mk47钢铁阵线";
break;

case 101006:
return "AUG";
break;
case 1010061:
return "AUG破损";
break;
case 1010062:
return "AUG修复";
break;
case 1010063:
return "AUG完好";
break;
case 1010064:
return "AUG改进";
break;
case 1010065:
return "AUG精致";
break;
case 1010066:
return "AUG独眼蛇";
break;
case 1010067:
return "AUG钢铁阵线";
break;

case 101005:
return "Groza";
break;
case 1010051:
return "Groza破损";
break;
case 1010052:
return "Groza修复";
break;
case 1010053:
return "Groza完好";
break;
case 1010054:
return "Groza改进";
break;
case 1010055:
return "Groza精致";
break;
case 1010056:
return "Groza独眼蛇";
break;
case 1010057:
return "Groza钢铁阵线";
break;

case 101010:
return "G36C";
break;
case 1010101:
return "G36C破损";
break;
case 1010102:
return "G36C修复";
break;
case 1010103:
return "G36C完好";
break;
case 1010104:
return "G36C改进";
break;
case 1010105:
return "G36C精致";
break;
case 1010106:
return "G36C独眼蛇";
break;
case 1010107:
return "G36C钢铁阵线";
break;

case 101007:
return "QBZ";
break;
case 1010071:
return "QBZ破损";
break;
case 1010072:
return "QBZ修复";
break;
case 1010073:
return "QBZ完好";
break;
case 1010074:
return "QBZ改进";
break;
case 1010075:
return "QBZ精致";
break;
case 1010076:
return "QBZ独眼蛇";
break;
case 1010077:
return "QBZ钢铁阵线";
break;

case 101011:
return "AC-VAL";
break;
case 1010111:
return "AC-VAL破损";
break;
case 1010112:
return "AC-VAL修复";
break;
case 1010113:
return "AC-VAL完好";
break;
case 1010114:
return "AC-VAL改进";
break;
case 1010115:
return "AC-VAL精致";
break;
case 1010116:
return "AC-VAL独眼蛇";
break;
case 1010117:
return "AC-VAL钢铁阵线";
break;

case 101012:
return "蜜獾突击步枪";
break;
case 1010121:
return "蜜獾突击步枪破损";
break;
case 1010122:
return "蜜獾突击步枪修复";
break;
case 1010123:
return "蜜獾突击步枪完好";
break;
case 1010124:
return "蜜獾突击步枪改进";
break;
case 1010125:
return "蜜獾突击步枪精致";
break;
case 1010126:
return "蜜獾突击步枪独眼蛇";
break;
case 1010127:
return "蜜獾突击步枪钢铁阵线";
break;
//连狙
case 103009:
return "SLR";
break;
case 1030091:
return "SLR破损";
break;
case 1030092:
return "SLR修复";
break;
case 1030093:
return "SLR完好";
break;
case 1030094:
return "SLR改进";
break;
case 1030095:
return "SLR精致";
break;
case 1030096:
return "SLR独眼蛇";
break;
case 1030097:
return "SLR钢铁阵线";
break;

case 103005:
return "VSS";
break;
case 1030051:
return "VSS破损";
break;
case 1030052:
return "VSS修复";
break;
case 1030053:
return "VSS完好";
break;
case 1030054:
return "VSS改进";
break;
case 1030055:
return "VSS精致";
break;
case 1030056:
return "VSS独眼蛇";
break;
case 1030057:
return "VSS钢铁阵线";
break;

case 103006:
return "Mini14";
break;
case 1030061:
return "Mini14破损";
break;
case 1030062:
return "Mini14修复";
break;
case 1030063:
return "Mini14完好";
break;
case 1030064:
return "Mini14改进";
break;
case 1030065:
return "Mini14精致";
break;
case 1030066:
return "Mini14独眼蛇";
break;
case 1030067:
return "Mini14钢铁阵线";
break;

case 103010:
return "QBU";
break;
case 1030101:
return "QBU破损";
break;
case 1030102:
return "QBU修复";
break;
case 1030103:
return "QBU完好";
break;
case 1030104:
return "QBU改进";
break;
case 1030105:
return "QBU精致";
break;
case 1030106:
return "QBU独眼蛇";
break;
case 1030107:
return "QBU钢铁阵线";
break;

case 103004:
return "SKS";
break;
case 1030041:
return "SKS破损";
break;
case 1030042:
return "SKS修复";
break;
case 1030043:
return "SKS完好";
break;
case 1030044:
return "SKS改进";
break;
case 1030045:
return "SKS精致";
break;
case 1030046:
return "SKS独眼蛇";
break;
case 1030047:
return "SKS钢铁阵线";
break;

case 103007:
return "MK14";
break;
case 1030071:
return "MK14破损";
break;
case 1030072:
return "MK14修复";
break;
case 1030073:
return "MK14完好";
break;
case 1030074:
return "MK14改进";
break;
case 1030075:
return "MK14精致";
break;
case 1030076:
return "MK14独眼蛇";
break;
case 1030077:
return "MK14钢铁阵线";
break;

case 103014:
return "MK20-H";
break;
case 1030141:
return "MK20-H破损";
break;
case 1030142:
return "MK20-H修复";
break;
case 1030143:
return "MK20-H完好";
break;
case 1030144:
return "MK20-H改进";
break;
case 1030145:
return "MK20-H精致";
break;
case 1030146:
return "MK20-H独眼蛇";
break;
case 1030147:
return "MK20-H钢铁阵线";
break;

case 103013:
return "M4117";
break;
case 1030131:
return "M4117破损";
break;
case 1030132:
return "M4117修复";
break;
case 1030133:
return "M4117完好";
break;
case 1030134:
return "M4117改进";
break;
case 1030135:
return "M4117精致";
break;
case 1030136:
return "M4117独眼蛇";
break;
case 1030137:
return "M4117钢铁阵线";
break;
//连狙
case 103012:
return "ARM";
break;
case 1030121:
return "ARM破损";
break;
case 1030122:
return "ARM修复";
break;
case 1030123:
return "ARM完好";
break;
case 1030124:
return "ARM改进";
break;
case 1030125:
return "ARM精致";
break;
case 1030126:
return "ARM独眼蛇";
break;
case 1030127:
return "ARM钢铁阵线";
break;

case 103003:
return "AWM";
break;
case 1030031:
return "AWM破损";
break;
case 1030032:
return "AWM修复";
break;
case 1030033:
return "AWM完好";
break;
case 1030034:
return "AWM改进";
break;
case 1030035:
return "AWM精致";
break;
case 1030036:
return "AWM独眼蛇";
break;
case 1030037:
return "AWM钢铁阵线";
break;

case 103002:
return "M24";
break;
case 1030021:
return "M24破损";
break;
case 1030022:
return "M24修复";
break;
case 1030023:
return "M24完好";
break;
case 1030024:
return "M24改进";
break;
case 1030025:
return "M24精致";
break;
case 1030026:
return "M24独眼蛇";
break;
case 1030027:
return "M24钢铁阵线";
break;

case 103011:
return "莫幸纳甘";
break;
case 1030111:
return "莫幸纳甘破损";
break;
case 1030112:
return "莫幸纳甘修复";
break;
case 1030113:
return "莫幸纳甘完好";
break;
case 1030114:
return "莫幸纳甘改进";
break;
case 1030115:
return "莫幸纳甘精致";
break;
case 1030116:
return "莫幸纳甘独眼蛇";
break;
case 1030117:
return "莫幸纳甘钢铁阵线";
break;

case 103001:
return "Kar98K";
break;
case 1030011:
return "Kar98K破损";
break;
case 1030012:
return "Kar98K修复";
break;
case 1030013:
return "Kar98K完好";
break;
case 1030014:
return "Kar98K改进";
break;
case 1030015:
return "Kar98K精致";
break;
case 1030016:
return "Kar98K独眼蛇";
break;
case 1030017:
return "Kar98K钢铁阵线";
break;

case 103008:
return "Win94";
break;
case 1030081:
return "Win94破损";
break;
case 1030082:
return "Win94修复";
break;
case 1030083:
return "Win94完好";
break;
case 1030084:
return "Win94改进";
break;
case 1030085:
return "Win94精致";
break;
case 1030086:
return "Win94独眼蛇";
break;
case 1030087:
return "Win94钢铁阵线";
break;
//机关枪
case 105001:
return "M249";
break;
case 1050011:
return "M249破损";
break;
case 1050012:
return "M249修复";
break;
case 1050013:
return "M249完好";
break;
case 1050014:
return "M249改进";
break;
case 1050015:
return "M249精致";
break;
case 1050016:
return "M249独眼蛇";
break;
case 1050017:
return "M249钢铁阵线";
break;

case 105002:
return "DP-28";
break;
case 1050021:
return "DP-28破损";
break;
case 1050022:
return "DP-28修复";
break;
case 1050023:
return "DP-28完好";
break;
case 1050024:
return "DP-28改进";
break;
case 1050025:
return "DP-28精致";
break;
case 1050026:
return "DP-28独眼蛇";
break;
case 1050027:
return "DP-28钢铁阵线";
break;

case 105010:
return "MG3";
break;
case 1050101:
return "MG3破损";
break;
case 1050102:
return "MG3修复";
break;
case 1050103:
return "MG3完好";
break;
case 1050104:
return "MG3改进";
break;
case 1050105:
return "MG3精致";
break;
case 1050106:
return "MG3独眼蛇";
break;
case 1050107:
return "MG3钢铁阵线";
break;

case 107001:
return "十字弩";
break;
case 1070011:
return "十字弩破损";
break;
case 1070012:
return "十字弩修复";
break;
case 1070013:
return "十字弩完好";
break;
case 1070014:
return "十字弩改进";
break;
case 1070015:
return "十字弩精致";
break;
case 1070016:
return "十字弩独眼蛇";
break;
case 1070017:
return "十字弩钢铁阵线";
break;

case 107007:
return "爆炸猎弓";
break;
case 1070071:
return "爆炸猎弓破损";
break;
case 1070072:
return "爆炸猎弓修复";
break;
case 1070073:
return "爆炸猎弓完好";
break;
case 1070074:
return "爆炸猎弓改进";
break;
case 1070075:
return "爆炸猎弓精致";
break;
case 1070076:
return "爆炸猎弓独眼蛇";
break;
case 1070077:
return "爆炸猎弓钢铁阵线";
break;
//冲锋枪
case 102001:
return "UZI";
break;
case 1020011:
return "UZI破损";
break;
case 1020012:
return "UZI修复";
break;
case 1020013:
return "UZI完好";
break;
case 1020014:
return "UZI改进";
break;
case 1020015:
return "UZI精致";
break;
case 1020016:
return "UZI独眼蛇";
break;
case 1020017:
return "UZI钢铁阵线";
break;

case 102003:
return "Vector";
break;
case 1020031:
return "Vector破损";
break;
case 1020032:
return "Vector修复";
break;
case 1020033:
return "Vector完好";
break;
case 1020034:
return "Vector改进";
break;
case 1020035:
return "Vector精致";
break;
case 1020036:
return "Vector独眼蛇";
break;
case 1020037:
return "Vector钢铁阵线";
break;

case 100103:
return "PP-19";
break;
case 1001031:
return "PP-19破损";
break;
case 1001032:
return "PP-19修复";
break;
case 1001033:
return "PP-19完好";
break;
case 1001034:
return "PP-19改进";
break;
case 1001035:
return "PP-19精致";
break;
case 1001036:
return "PP-19独眼蛇";
break;
case 1001037:
return "PP-19钢铁阵线";
break;

case 102007:
return "MP5K";
break;
case 1020071:
return "MP5K破损";
break;
case 1020072:
return "MP5K修复";
break;
case 1020073:
return "MP5K完好";
break;
case 1020074:
return "MP5K改进";
break;
case 1020075:
return "MP5K精致";
break;
case 1020076:
return "MP5K独眼蛇";
break;
case 1020077:
return "MP5K钢铁阵线";
break;

case 102002:
return "UMP-45";
break;
case 1020021:
return "UMP-45破损";
break;
case 1020022:
return "UMP-45修复";
break;
case 1020023:
return "UMP-45完好";
break;
case 1020024:
return "UMP-45改进";
break;
case 1020025:
return "UMP-45精致";
break;
case 1020026:
return "UMP-45独眼蛇";
break;
case 1020027:
return "UMP-45钢铁阵线";
break;

case 102004:
return "汤姆逊";
break;
case 1020041:
return "汤姆逊破损";
break;
case 1020042:
return "汤姆逊修复";
break;
case 1020043:
return "汤姆逊完好";
break;
case 1020044:
return "汤姆逊改进";
break;
case 1020045:
return "汤姆逊精致";
break;
case 1020046:
return "汤姆逊独眼蛇";
break;
case 1020047:
return "汤姆逊钢铁阵线";
break;

case 102105:
return "P90";
break;
case 1021051:
return "P90破损";
break;
case 1021052:
return "P90修复";
break;
case 1021053:
return "P90完好";
break;
case 1021054:
return "P90改进";
break;
case 1021055:
return "P90精致";
break;
case 1021056:
return "P90独眼蛇";
break;
case 1021057:
return "P90钢铁阵线";
break;

case 102005:
return "野牛";
break;
case 1020051:
return "野牛破损";
break;
case 1020052:
return "野牛修复";
break;
case 1020053:
return "野牛完好";
break;
case 1020054:
return "野牛改进";
break;
case 1020055:
return "野牛精致";
break;
case 1020056:
return "野牛独眼蛇";
break;
case 1020057:
return "野牛钢铁阵线";
break;
//霰弹枪
case 104001:
return "S686";
break;
case 1040011:
return "S686破损";
break;
case 1040012:
return "S686修复";
break;
case 1040013:
return "S686完好";
break;
case 1040014:
return "S686改进";
break;
case 1040015:
return "S686精致";
break;
case 1040016:
return "S686独眼蛇";
break;
case 1040017:
return "S686钢铁阵线";
break;

case 104002:
return "S1897";
break;
case 1040021:
return "S1897破损";
break;
case 1040022:
return "S1897修复";
break;
case 1040023:
return "S1897完好";
break;
case 1040024:
return "S1897改进";
break;
case 1040025:
return "S1897精致";
break;
case 1040026:
return "S1897独眼蛇";
break;
case 1040027:
return "S1897钢铁阵线";
break;

case 104003:
return "S12K";
break;
case 1040031:
return "S12K破损";
break;
case 1040032:
return "S12K修复";
break;
case 1040033:
return "S12K完好";
break;
case 1040034:
return "S12K改进";
break;
case 1040035:
return "S12K精致";
break;
case 1040036:
return "S12K独眼蛇";
break;
case 1040037:
return "S12K钢铁阵线";
break;

case 104004:
return "DBS";
break;
case 1040041:
return "DBS破损";
break;
case 1040042:
return "DBS修复";
break;
case 1040043:
return "DBS完好";
break;
case 1040044:
return "DBS改进";
break;
case 1040045:
return "DBS精致";
break;
case 1040046:
return "DBS独眼蛇";
break;
case 1040047:
return "DBS钢铁阵线";
break;

case 104100:
return "SPAS-12";
break;
case 1041001:
return "SPAS-12破损";
break;
case 1041002:
return "SPAS-12修复";
break;
case 1041003:
return "SPAS-12完好";
break;
case 1041004:
return "SPAS-12改进";
break;
case 1041005:
return "SPAS-12精致";
break;
case 1041006:
return "SPAS-12独眼蛇";
break;
case 1041007:
return "SPAS-12钢铁阵线";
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

