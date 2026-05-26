// 加密频道: https://t.me/A_Protect
// 破解频道: https://t.me/abcdefgjh666
// 加密QQ群: 1101741141
// 开源人: abcdefgjh

#include <main.h>
#include <check.h>
#include <GLES3/gl3.h>
#include <ctgmath>
#include <imgui_internal.h>
#include <dirent.h>
#include <stb_image.h>
#include "VecTool.h"
#include "DrawTools.h"
#include "Aim.h"
#include "hook.h"

#include <stdio.h>
#include <stdlib.h>
#include <base64.h>
#include <unistd.h>
#include <string.h>
#include <dirent.h>
#include "Tools/shou.hpp"
#include "res/weiyan.h"
#include "res/cJSON.h"
#include "res/cJSON.c"
#include "res/Encrypt.h"
#include <ctime>
#include "混淆.h"
float CloudVersionNumber;
extern float VersionNumber;
char *version = NULL;
char *ProgramSwitch = NULL;
char *ClearMachine = NULL;
char *announcement = NULL;
char *directLink = NULL;

char *GenshinImpact = NULL;

char *TGcheck = NULL;
char *TGpath1 = NULL;
char *TGpath2 = NULL;
char *TGannouncement = NULL;
char *TGpackgename = NULL;

char *QQgroupCheck = NULL;
char *QQgroupNumber = NULL;

char *QQBan = NULL;
char *QQBanlist = NULL;

char *motherboardBan = NULL;
char *motherboardBanlist = NULL;

static bool MemuSwitch = true, BallSwitch = false;
ImGuiStyle *Style = nullptr;
ImGuiWindow *Window = nullptr;
static bool IsLoGin = true, IsDown = false, IsWin = true;
int IntIo[12];
bool 公告页面=true;
bool 绘制页面;
bool 自瞄页面;
bool 信息页面;
bool 主题设置;
bool 绘制物资;









//枪械定义
void 手持图片(ImTextureID ID,ImVec2 center, float size)
{

 ImGui::GetForegroundDrawList()->AddImage(ID,{center.x - size * 2, center.y - size / 1},{center.x + size * 2, center.y + size / 1});
 
}
char *GetHol(int 手持)
{
switch (手持)
    {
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
std::string playerstatus(int GetEnemyState) {
std::string StateName = "未知状态";
if (GetEnemyState == 0) {
 StateName = "静止状态"; 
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

static bool 菜单 = true;

char *label="切换主题";
int Color[3];
ImColor White, mid, dark;
int MenuTab = 1;
ImVec2 ImagePos = {0, 0};
ImTextureID testtexure;

ImColor RandomColor()
{
    int R, G, B, A = 200;
    R = (random() % 255);
    G = (random() % 255);
    B = (random() % 255);
    return ImColor(R, G, B, A);
}

bool ButtonTextColored(const ImVec4& col, const char* fmt, ...)
{
    va_list args;
    va_start(args, fmt);
    ImGui::TextColoredV(col, fmt, args);
    va_end(args);
    return ImGui::IsItemClicked();
}


Vec2 WorldIsScreen(Vec3 obj, float matrix[16], float ViewW)
{
    float x =
        (screen_x / 2) + (matrix[0] * obj.x + matrix[4] * obj.y + matrix[8] * obj.z + matrix[12]) / ViewW * (screen_x / 2);
    float y =
        (screen_y / 2) - (matrix[1] * obj.x + matrix[5] * obj.y + matrix[9] * obj.z + matrix[13]) / ViewW * (screen_y / 2);

    return Vec2(x, y);
}

#define PI 3.14159265358979323846

timer RenderingFPS;
AimStruct Aim[100]; // 自瞄结构
struct TempData Temp; // 对象结构
struct TempData *temp; // 结构地址

ImVec2 suspensionPos;			// NOLINT
ImVec2 aimsuspensionPos;			// NOLINT
ImVec2 SaveWindowPos = {-520,-520}; //NOLINT
bool my_window_focused = false;
bool isSetWindowPos = false;
bool isImageDown = false;
bool isAimDown = false;
bool isSetAim = false;
bool isSetSize = false;





struct TextureInfo {
    ImTextureID textureId;
    int width;
    int height;
};

TextureInfo imageButton;
TextureInfo offButton;
TextureInfo onButton;
TextureInfo robotpng;
TextureInfo playerpng;
static TextureInfo textureInfo;

TextureInfo createTexture(const string &ImagePath) {
    int w, h, n;
    stbi_uc *data = stbi_load(ImagePath.c_str(), &w, &h, &n, 0);
    GLuint texture;
    glGenTextures(1, &texture);
    glEnable(GL_TEXTURE_2D);
    glBindTexture(GL_TEXTURE_2D, texture);
    glTexParameteri(GL_TEXTURE_2D, GL_TEXTURE_WRAP_S, GL_CLAMP_TO_EDGE);
    glTexParameteri(GL_TEXTURE_2D, GL_TEXTURE_WRAP_T, GL_CLAMP_TO_EDGE);
    glTexParameteri(GL_TEXTURE_2D, GL_TEXTURE_MIN_FILTER, GL_NEAREST);
    glTexParameteri(GL_TEXTURE_2D, GL_TEXTURE_MAG_FILTER, GL_NEAREST);
    glTexImage2D(GL_TEXTURE_2D, 0, GL_RGBA, w, h, 0, GL_RGBA, GL_UNSIGNED_BYTE, data);

    stbi_image_free(data);

    textureInfo.textureId = texture;
    textureInfo.width = w;
    textureInfo.height = h;
    return textureInfo;
}

int style_idx = 0;
int style = 0;

/* 定义自定义颜色 */
ImColor TouchingColor = ImColor(255, 0, 0, 150);
ImColor BoxColor = {1.0f,0.0f,0.0f,1.0f};
ImColor BotBoxColor = ImColor(255,255,255,255);
ImColor BoxblackColor = ImColor(255,0,0,25);
ImColor BotBoxblackColor = ImColor(255,0,0,25);
ImColor LineColor = ImColor(255,0,0,255);
ImColor BotLineColor = ImColor(255,255,255,255);
ImColor BoneColor = ImColor(255,255,255,255);
ImColor BotBoneColor = ImColor(255,255,255,255);
ImColor RightColor = ImColor(255,200,0,255);
ImColor BotRightColor = ImColor(255,255,255,255);
ImColor WarningColor = ImColor(255,0,0,255);
ImColor BotWarningColor = ImColor(255,255,255,255);

/* 定义自定义大小 */
float BoxSize = 1.5f;
float BotBoxSize = 1.5f;
float LineSize = 1.5f;
float BotLineSize = 1.5f;
float BoneSize = 2.5f;
float BotBoneSize = 2.5f;

int show_ChildMenu = 0;
bool UE4Get = false;
bool IsBall = false;
bool DrawIo[50];
float NumIo[50];

FILE *numSave = nullptr;
FILE *numSave2 = nullptr;
long addr_src = 0;



void NumIoSave(const char *name)
{
    if (numSave2 == nullptr) {
        string SaveFile = "/data";
        SaveFile += "/";
        SaveFile += name;
        numSave2 = fopen(SaveFile.c_str(), "wb+");
    }
    fseek(numSave2, 0, SEEK_SET);
    fwrite(DrawIo, sizeof(bool) * 50, 1, numSave2);
    fwrite(NumIo, sizeof(float) * 50, 1, numSave2);
    fwrite(&BoxColor, sizeof(ImColor), 1, numSave2);
    fwrite(&BotBoxColor, sizeof(ImColor), 1, numSave2);
    fwrite(&LineColor, sizeof(ImColor), 1, numSave2);
    fwrite(&BotLineColor, sizeof(ImColor), 1, numSave2);
    fwrite(&BoneColor, sizeof(ImColor), 1, numSave2);
    fwrite(&BotBoneColor, sizeof(ImColor), 1, numSave2);
    fwrite(&RightColor, sizeof(ImColor), 1, numSave2);
    fwrite(&BotRightColor, sizeof(ImColor), 1, numSave2);
    fwrite(&WarningColor, sizeof(ImColor), 1, numSave2);
    fwrite(&BotWarningColor, sizeof(ImColor), 1, numSave2);
    fwrite(&BoxSize, sizeof(float), 1, numSave2);
    fwrite(&BotBoxSize, sizeof(float), 1, numSave2);
    fwrite(&LineSize, sizeof(float), 1, numSave2);
    fwrite(&BotLineSize, sizeof(float), 1, numSave2);
    fwrite(&BoneSize, sizeof(float), 1, numSave2);
    fwrite(&BotBoneSize, sizeof(float), 1, numSave2);
    fwrite(&BoxblackColor, sizeof(ImColor), 1, numSave2);
    fwrite(&BotBoxblackColor, sizeof(ImColor), 1, numSave2);
    fflush(numSave2);
    fsync(fileno(numSave2));
}

void NumIoLoad(const char *name)
{
    if (numSave2 == nullptr) {
        string SaveFile = "/data";
        SaveFile += "/";
        SaveFile += name;
        numSave2 = fopen(SaveFile.c_str(), "rb+");
    }
    if (numSave2 != nullptr) {
        fseek(numSave2, 0, SEEK_SET);
        fread(DrawIo, sizeof(bool) * 50, 1, numSave2);
        fread(NumIo, sizeof(float) * 50, 1, numSave2);
        fread(&BoxColor, sizeof(ImColor), 1, numSave2);
        fread(&BotBoxColor, sizeof(ImColor), 1, numSave2);
        fread(&LineColor, sizeof(ImColor), 1, numSave2);
        fread(&BotLineColor, sizeof(ImColor), 1, numSave2);
        fread(&BoneColor, sizeof(ImColor), 1, numSave2);
        fread(&BotBoneColor, sizeof(ImColor), 1, numSave2);
        fread(&RightColor, sizeof(ImColor), 1, numSave2);
        fread(&BotRightColor, sizeof(ImColor), 1, numSave2);
        fread(&WarningColor, sizeof(ImColor), 1, numSave2);
        fread(&BotWarningColor, sizeof(ImColor), 1, numSave2);
        fread(&BoxSize, sizeof(float), 1, numSave2);
        fread(&BotBoxSize, sizeof(float), 1, numSave2);
        fread(&LineSize, sizeof(float), 1, numSave2);
        fread(&BotLineSize, sizeof(float), 1, numSave2);
        fread(&BoneSize, sizeof(float), 1, numSave2);
        fread(&BotBoneSize, sizeof(float), 1, numSave2);
        fread(&BoxblackColor, sizeof(ImColor), 1, numSave2);
        fread(&BotBoxblackColor, sizeof(ImColor), 1, numSave2);
        if (NumIo[17] < 100.0f)
            NumIo[17] = 400.0f;
    } else {
        NumIo[1] = 300.0f;
        NumIo[2] = 400.0f;
        NumIo[3] = 150.0f;
        NumIo[4] = 15.0f;
        NumIo[6] = 1400.0f;
        NumIo[5] = 650.0f;
        NumIo[7] = 300.0f;
        NumIo[8] = 0.0f;
        NumIo[9] = 3.5f;
        NumIo[10] = 0.0f;
        NumIo[11] = 600.0f;
        NumIo[12] = 60;
        NumIo[13] = 0.0f;
        NumIo[14] = 1.2f;
        NumIo[15] = 0.0f;
        NumIo[16] = 400.0f;
        NumIo[17] = 400.0f;
        NumIo[20] = 0.0f;
        NumIo[21] = 0.0f;
    }
}

void CleanData() {
    /* 定义自定义颜色 */
    TouchingColor = ImColor(255, 0, 0, 150);
    BoxColor = {1.0f,0.0f,0.0f,1.0f};
    BotBoxColor = ImColor(255,255,255,255);
    BoxblackColor = ImColor(255,0,0,25);
    BotBoxblackColor = ImColor(255,0,0,25);
    LineColor = ImColor(255,0,0,255);
    BotLineColor = ImColor(255,255,255,255);
    BoneColor = ImColor(255,255,255,255);
    BotBoneColor = ImColor(255,255,255,255);
    RightColor = ImColor(255,200,0,255);
    BotRightColor = ImColor(255,255,255,255);
    WarningColor = ImColor(255,0,0,255);
    BotWarningColor = ImColor(255,255,255,255);

    /* 定义自定义大小 */
    BoxSize = 1.5f;
    BotBoxSize = 1.5f;
    LineSize = 1.5f;
    BotLineSize = 1.5f;
    BoneSize = 2.5f;
    BotBoneSize = 2.5f;

    NumIo[1] = 300.0f;
    NumIo[2] = 400.0f;
    NumIo[3] = 150.0f;
    NumIo[4] = 15.0f;
    NumIo[6] = 1400.0f;
    NumIo[5] = 650.0f;
    NumIo[7] = 300.0f;
    NumIo[8] = 0.0f;
    NumIo[9] = 3.5f;
    NumIo[10] = 0.0f;
    NumIo[11] = 600.0f;
    NumIo[12] = 60;
    NumIo[13] = 0.0f;
    NumIo[14] = 1.2f;
    NumIo[15] = 0.0f;
    NumIo[16] = 400.0f;
    NumIo[17] = 400.0f;
    NumIo[20] = 0.0f;
    NumIo[21] = 0.0f;
}

string getCmdResult(const string &strCmd) {
    char buf[10240] = {0};
    FILE *pf = NULL;
    if ((pf = popen(strCmd.c_str(), "r")) == NULL) {
        return "";
    }
    string strResult;
    while (fgets(buf, sizeof buf, pf)) {
        strResult += buf;
    }
    pclose(pf);
    unsigned int iSize = strResult.size();
    if (iSize > 0 && strResult[iSize - 1] == '\n') {
        strResult = strResult.substr(0, iSize - 1);
    }
    return strResult;
}

bool IsAimLongAim = false;
char AimName[32];
int Aimchoose = (int)NumIo[21];

ImTextureID createTexturePNGFro(const unsigned char *buf,int len) {
    int w, h, n;
    stbi_uc *data = stbi_png_load_from_memory(buf, len, &w, &h, &n, 0);
    GLuint texture;
    glGenTextures(1, &texture);
    glEnable(GL_TEXTURE_2D);
    glBindTexture(GL_TEXTURE_2D, texture);
    glTexParameteri(GL_TEXTURE_2D, GL_TEXTURE_WRAP_S, GL_CLAMP_TO_EDGE);
    glTexParameteri(GL_TEXTURE_2D, GL_TEXTURE_WRAP_T, GL_CLAMP_TO_EDGE);
    glTexParameteri(GL_TEXTURE_2D, GL_TEXTURE_MIN_FILTER, GL_NEAREST);
    glTexParameteri(GL_TEXTURE_2D, GL_TEXTURE_MAG_FILTER, GL_NEAREST);
    if (n == 3) {
        glTexImage2D(GL_TEXTURE_2D, 0, GL_RGB, w, h, 0, GL_RGB, GL_UNSIGNED_BYTE, data);
    } else {
        glTexImage2D(GL_TEXTURE_2D, 0, GL_RGBA, w, h, 0, GL_RGBA, GL_UNSIGNED_BYTE, data);
    }
    stbi_image_free(data);
    ImTextureID textureId = texture;
    return textureId;
}



// 遍历自瞄对象
int findminat()
{
    float min = NumIo[3];
    float DistanceMin = NumIo[17];
    int minAt = 999;
    for (int i = 0; i < MaxPlayerCount; i++)
    {
    

        
        switch ((int)NumIo[21])
        {
        case 0:
            if (IsAimLongAim) {
                if (strcmp(Aim[i].Name, AimName) == 0)
                {
                    minAt = i;
                }
            } else {
                if (Aim[i].ScreenDistance < min)
                {
                    if (DrawIo[30]) {
                        strcpy(AimName, Aim[i].Name);
                    }
                    min = Aim[i].ScreenDistance;
                    minAt = i;
                }
            }
            break;
        case 1:
            if (IsAimLongAim) {
                if (strcmp(Aim[i].Name, AimName) == 0)
                {
                    minAt = i;
                }
            } else {
                if (Aim[i].WodDistance < DistanceMin)
                {
                    if (DrawIo[30]) {
                        strcpy(AimName, Aim[i].Name);
                    }
                    DistanceMin = Aim[i].WodDistance;
                    minAt = i;
                }
            }
            break;
        }
    }
    if (minAt == 999)
    {
        Gmin = -1;
        IsAimLongAim = false;
        return -1;
    }
    Gmin = minAt;
    Aim[minAt].WodDistance;
    if (DrawIo[30]) {
        IsAimLongAim = true;
    }
    return minAt;
}

Vec2 vpvp;
float fwjl = NumIo[3];

// 自瞄线程
void AimBotAuto()
{
    bool isDown = false;
    // 是否按下触摸

    double leenx = 0.0f;
    // x轴速度

    double leeny = 0.0f;
    // y轴速度

    double tx = NumIo[5], ty = NumIo[6];
    // 触摸点位置

    float SpeedMin = 2.0f;
    // 临时触摸速度

    double w = 0.0f, h = 0.0f, cmp = 0.0f;
    // 宽度 高度 正切

    double ScreenX = screen_x, ScreenY = screen_y;
    // 分辨率(竖屏)PS:滑屏用的坐标是竖屏状态下的

    double ScrXH = ScreenX / 2.0f;
    // 一半屏幕X

    double ScrYH = ScreenY / 2.0f;
    // 一半屏幕X

    static float TargetX = 0;
    static float TargetY = 0;
    // 触摸目标位置

    float PushX;
    /* 压枪X */
    float PushY;
    /* 压枪Y */

    Vec3 obj;

    float NowCoor[3];

    while (1)
    {
        usleep(1000000 / 120);

        ImGuiIO& iooi = ImGui::GetIO();

        if (DrawIo[21] && iooi.MouseDown[0] && iooi.MousePos.x <= NumIo[6] + NumIo[7] && iooi.MousePos.y <= screen_y - NumIo[5] + NumIo[7] && iooi.MousePos.x >= NumIo[6] - NumIo[7] && iooi.MousePos.y >= screen_y - NumIo[5] - NumIo[7])
        {
            usleep(30000);
            if (DrawIo[21] && iooi.MouseDown[0] && iooi.MousePos.x <= NumIo[6] + NumIo[7] && iooi.MousePos.y <= screen_y - NumIo[5] + NumIo[7] && iooi.MousePos.x >= NumIo[6] - NumIo[7] && iooi.MousePos.y >= screen_y - NumIo[5] - NumIo[7])
            {
                while (DrawIo[21] && iooi.MouseDown[0] && iooi.MousePos.x <= NumIo[6] + NumIo[7] && iooi.MousePos.y <= screen_y - NumIo[5] + NumIo[7] && iooi.MousePos.x >= NumIo[6] - NumIo[7] && iooi.MousePos.y >= screen_y - NumIo[5] - NumIo[7])
                {
                    NumIo[6] = iooi.MousePos.x;
                    NumIo[5] = screen_y - iooi.MousePos.y;
                    TouchingColor = ImColor(0, 220, 0, 150);
                    usleep(500);
                }
                TouchingColor = ImColor(255, 0, 0, 150);
            }
        }

        if (!DrawIo[20])
        {
            IsAimLongAim = false;
            if (isDown == true)
            {
                usleep(1000);
                tx = NumIo[5], ty = NumIo[6];
                // 恢复变量
                Touch_Up(6);
                // 抬起
                isDown = false;
            }
            usleep(NumIo[9] * 1000);
            continue;
        }

        findminat();
        // 获取目标

        if (Gmin == -1)
        {
            IsAimLongAim = false;
            if (isDown == true)
            {
                usleep(1000);
                tx = NumIo[5], ty = NumIo[6];
                // 恢复变量
                Touch_Up(6);
                // 抬起
                isDown = false;
            }
            usleep(NumIo[9] * 1000);
            continue;
        }

        float ToReticleDistance = Aim[Gmin].ScreenDistance;
        float FlyTime = Aim[Gmin].WodDistance / NumIo[11];
        float DropM = 540.0f * FlyTime * FlyTime;
        // 下坠

        bool Firing = temp->IsFiring;
        bool Aiming = temp->Fov <= 75;

        NowCoor[0] = Aim[Gmin].ObjAim.x;
        NowCoor[1] = Aim[Gmin].ObjAim.y;
        NowCoor[2] = Aim[Gmin].ObjAim.z;
        
        obj.x = NowCoor[0] + (Aim[Gmin].AimMovement.x * FlyTime);
        obj.y = NowCoor[1] + (Aim[Gmin].AimMovement.y * FlyTime);
        obj.z = NowCoor[2] + (Aim[Gmin].AimMovement.z * FlyTime) + DropM;

        if (Firing)
            obj.z -= Aim[Gmin].WodDistance * NumIo[14] * GetWeaponId(temp->MyWeapon);

        float cameras = temp->matrix[3] * obj.x + temp->matrix[7] * obj.y + temp->matrix[11] * obj.z + temp->matrix[15];

        vpvp = WorldIsScreen(obj, temp->matrix, cameras);

        zm_y = vpvp.x;
        zm_x = ScreenX - vpvp.y;
        float AimDs = sqrt(pow(screen_x / 2 - vpvp.x, 2) + pow(screen_y / 2 - vpvp.y, 2));

        if(DrawIo[23]&&DrawIo[20]&&temp->IsFiring==1)//开镜开火改变圈大小
        {
            fwjl = AimDs;

        } else {
            fwjl = NumIo[3];
        }

        float Aimspeace = NumIo[4];

        if (zm_x <= 0 || zm_x >= ScreenX || zm_y <= 0 || zm_y >= ScreenY)
        {
            IsAimLongAim = false;
            if (isDown == true)
            {
                usleep(1000);
                tx = NumIo[5], ty = NumIo[6];
                // 恢复变量
                Touch_Up(6);
                // 抬起
                isDown = false;
            }
            usleep(NumIo[9] * 1000);
            continue;
        }

        if (ToReticleDistance <= NumIo[3] || AimDs <= NumIo[3])
        {
            switch ((int)NumIo[0])
            {
            case 0:
                if (!Firing)
                {
                    IsAimLongAim = false;
                    if (isDown == true)
                    {
                        usleep(1000);
                        tx = NumIo[5], ty = NumIo[6];
                        // 恢复变量
                        Touch_Up(6);
                        isDown = false;
                    }
                    usleep(NumIo[9] * 1000);
                    continue;
                }
                break;
            case 1:
                if (!Aiming)
                {
                    IsAimLongAim = false;
                    if (isDown == true)
                    {
                        usleep(1000);
                        tx = NumIo[5], ty = NumIo[6];
                        // 恢复变量
                        Touch_Up(6);
                        isDown = false;
                    }
                    usleep(NumIo[9] * 1000);
                    continue;
                }
                break;
            case 2:
                if (!Firing && !Aiming)
                {
                    IsAimLongAim = false;
                    if (isDown == true)
                    {
                        usleep(1000);
                        tx = NumIo[5], ty = NumIo[6];
                        // 恢复变量
                        Touch_Up(6);
                        isDown = false;
                    }
                    usleep(NumIo[9] * 1000);
                    continue;
                }
                break;
            case 3:

                break;
            }

            float Acc = getScopeAcc((int)(90 / temp->Fov));

            if (isDown == false)
            {
                usleep(1000);
                if (NumIo[10] == 0.0f)
                    Touch_Down(6, (int)tx, (int)ty);
                else
                    Touch_Down(6, screen_y - (int)tx, screen_x-(int)ty);
                isDown = true;
                usleep(1000);
            }

            if (zm_x > ScrXH) {
                TargetX = -(ScrXH - zm_x) / NumIo[4] * Acc;
                if (TargetX + ScrXH > ScrXH * 2) {
                    TargetX = 0;
                }
            }
            else if (zm_x < ScrXH) {
                TargetX = (zm_x - ScrXH) / NumIo[4] * Acc;
                if (TargetX + ScrXH < 0) {
                    TargetX = 0;
                }
            }

            if (zm_y > ScrYH) {
                TargetY = -(ScrYH - zm_y) / NumIo[4] * Acc;
                if (TargetY + ScrYH > ScrYH * 2) {
                    TargetY = 0;
                }
            }
            else if (zm_y < ScrYH) {
                TargetY = (zm_y - ScrYH) / NumIo[4] * Acc;
                if (TargetY + ScrYH < 0) {
                    TargetY = 0;
                }
            }

            if (TargetY >= 35 || TargetX >= 35 || TargetY <= -35 || TargetX <= -35)
            {
                if (isDown)
                {
                    usleep(1000);
                    tx = NumIo[5], ty = NumIo[6];
                    // 恢复变量
                    Touch_Up(6);
                    isDown = false;
                }
                usleep(NumIo[9] * 1000);
                continue;
            }

            tx += TargetX;
            ty += TargetY;

            if (tx >= NumIo[5] + NumIo[7] || tx <= NumIo[5] - NumIo[7]
                    || ty >= NumIo[6] + NumIo[7] || ty <= NumIo[6] - NumIo[7])
            {
                usleep(1000);
                // 只要滑屏达到了边界，直接还原至中心
                tx = NumIo[5], ty = NumIo[6];
                // 恢复变量
                Touch_Up(6);
                // 抬起
                usleep(3000);
                // 延迟
                if (!NumIo[10])
                    Touch_Down(6, (int)tx, (int)ty);
                else
                    Touch_Down(6, screen_y - (int)tx, screen_x - (int)ty);
                // 按下
                isDown = true;

                tx += TargetX;
                ty += TargetY;

                usleep(1000);
            }

            if (!NumIo[10])
                Touch_Move(6, (int)tx, (int)ty);
            else
                Touch_Move(6, screen_y - (int)tx, screen_x - (int)ty);

            isDown = true;

            usleep(NumIo[9] * 1000);
        } else {
            IsAimLongAim = false;
            if (isDown)
            {
                tx = NumIo[5], ty = NumIo[6];
                // 恢复变量
                Touch_Up(6);
                // 抬起
                isDown = false;
                // 延时
                usleep(NumIo[9] * 1000);
            }
        }
    }
}

char buffer[80];



int android_check()
{
    char *host = "wy.llua.cn";
	// 填入 卡密登录接口

	char *APPID = "47704";
	// 填入 APPID
	
	const static char *APPKEY = "733A555g5mz8Sz7l";
	// 填入 APPKEY

	const static char *RC4KEY = "7ww9n9iAcawA9DaH";
	// 用户管理后台-RC4密钥

	const static char *km_luj = "/sdcard/km";
	// 卡密路径

	const static char *imei_luj = "/sdcard/imei";
	// 机器码路径

	printf("\033[35;1m");		// 粉红色
	printf("乙骨忧太内核欢迎你使用\n",APPID);
	printf("\033[32;1m");		// 绿色
	printf("\n作者tg:YYCNB1\n\n");
	printf("\033[33;1m");		// 黄色
	
	home_main:
	char km[40];				// 卡密
	if (fopen(km_luj, "r") == NULL)
	{
		printf("\033[31;1m");
		//printf("卡密读取失败\n");
		printf("请输入卡密:");
        char str[] = "";
	    scanf("%s",&str);
    
        FILE *fp = fopen(km_luj, "w");
        if (fp != NULL) {
            fprintf(fp, "%s", str);
		    fclose(fp);
        }
        std::cout << "写入成功！正在重新验证卡密" << std::endl;
	}
	fscanf(fopen(km_luj, "r"), "%s", &km);


	char imei[40];				// 设备码
	if (fopen(imei_luj, "r") == NULL)
	{

		printf("\033[31;1m");
		printf("设备码获取失败\n");
		srand(time(NULL)); // 设置随机数种子为当前时间
        char* str = (char*)malloc((20 + 1) * sizeof(char));
        int i;
        for (i = 0; i < 20; i++) {
            int randomNum = rand() % 26; // 生成0到25之间的随机数
            str[i] = 'a' + randomNum; // 将随机数转换为对应的小写字母
        }
        str[20] = '\0'; // 字符串末尾添加结束符
    
        FILE *fp = fopen(imei_luj, "w");
        if (fp == NULL) {
            printf("文件创建失败");
            return 1;
        }
        fprintf(fp, "%s", str);
    
        fclose(fp);
    
        std::cout << "设备码已重新获取！正在重新验证卡密" << std::endl;
 
		
	}
	fscanf(fopen(imei_luj, "r"), "%s", &imei);


	printf("卡密： %s\n设备码： %s\n\n", km, imei);
	// ---------------------------------------------------------

	if (km == "" or imei == "")
	{
		printf("\033[31;1m");
		printf("无设备码或者卡密");
		exit(1);
	}

	// 时间戳
	time_t t;
	t = time(NULL);
	int ii = time(&t);
    srand(time(NULL));
	// 合并数据
	char value[256];
	char sign[256];
	char data[256];
	sprintf(value, "%d%d", ii,rand());
	sprintf(sign, "kami=%s&markcode=%s&t=%d&%s", km, imei, ii, APPKEY);


	// ---------------------------------------------------------
	// md5验证签名
	char *aaa = sign;
	unsigned char *bbb = (unsigned char *)aaa;
	MD5_CTX md5c;
	MD5Init(&md5c);
	int i;
	unsigned char decrypt[16];
	MD5Update(&md5c, bbb, strlen((char *)bbb));
	MD5Final(&md5c, decrypt);
	char lkey[32] = { 0 };
	for (i = 0; i < 16; i++)
	{
		sprintf(&lkey[i * 2], "%02x", decrypt[i]);
	}
	// md5验证签名
	// ---------------------------------------------------------

	// RC4加密
	sprintf(data, "kami=%s&markcode=%s&t=%d&sign=%s&value=%s", km, imei, ii, lkey, value);
    char *dataa=Encrypt(data, RC4KEY);

	// 合并数据
	char cs[256];
	sprintf(cs, "&data=%s", dataa);
	
	char url[256];
	sprintf(url, "api/?id=kmlogon&app=%s",APPID);
	
	// 提交数据
	char *tijiao = httppost(host,url,cs);

	// RC4解密
	char* tijiaoo=Decrypt(tijiao, RC4KEY);
	
	//解析JSON
	cJSON *cjson = cJSON_Parse(tijiaoo);
	
	// 读取状态码
	int code = cJSON_GetObjectItem(cjson, "code")->valueint;

	// 服务器时间
	int time = cJSON_GetObjectItem(cjson, "time")->valueint;

	// 错误信息
	char *msg = cJSON_GetObjectItem(cjson, "msg")->valuestring;
	
	// 登录校验
	char *check = cJSON_GetObjectItem(cjson, "check")->valuestring;

	// 验证登录
	if (code == 419) //code判断
	{
		cJSON *msgdata = cJSON_GetObjectItem(cjson, "msg");

		// 到期时间戳
		long vip = cJSON_GetObjectItem(msgdata, "vip")->valuedouble;

		char weijy[256];
		sprintf(weijy, "%d%s%s", time, APPKEY, value);

		// ---------------------------------------------------------
		// md5验证签名
		char *aaaa = weijy;
		unsigned char *bbbb = (unsigned char *)aaaa;
		MD5_CTX md5c;
		MD5Init(&md5c);
		int i;
		unsigned char decrypt[16];
		MD5Update(&md5c, bbbb, strlen((char *)bbbb));
		MD5Final(&md5c, decrypt);
		char ykey[32] = { 0 };
		for (i = 0; i < 16; i++)
		{
			sprintf(&ykey[i * 2], "%02x", decrypt[i]);
		}
		// md5验证签名
		// ---------------------------------------------------------
		if (string(ykey) == check)
		{
			printf("\033[32;1m");	// 绿色
			printf("登录成功\n");
			if (vip)
			{
				char vipmsg[11];
				sprintf(vipmsg, "%ld", vip);
				time_t timestamp = std::atoll(vipmsg);	// 将字符串类型的时间戳转换为time_t类型
				std::tm * timeinfo = std::localtime(&timestamp);	// 将时间戳转换为本地时间
				std::strftime(buffer, sizeof(buffer), "%Y-%m-%d %H:%M:%S", timeinfo);	// 格式化时间
				std::cout << "到期时间：" << buffer << std::endl;
			
				
				
			}
		}
		else
		{
			printf("校验失败\n");
			remove(km_luj);
		    goto home_main;
		}
	}
	else
	{
		printf("\033[35;1m");	// 粉红色
		cout << msg << endl;
		remove(km_luj);
		goto home_main;
	}
	return 0;
}








//音量键悬浮窗
int guodu=150;
bool voice=true;
void 开启(){
                    if(voice==true)
                    IsBall = true;

                    while(	guodu<1350&&voice==true){
                    guodu=guodu+28;
                    usleep(20000);
                    }


}

int jishucount=0;
void jishu(){
while(1){
jishucount+=1;
usleep(500000);
if(jishucount>100)
jishucount=0;
}
}

int GetEventCount1() {
    DIR *dir = opendir("/dev/input/");
    dirent *ptr = NULL;
    int count = 0;
    while ((ptr = readdir(dir)) != NULL) {
        if (strstr(ptr->d_name, "event"))
            count++;
    }
    return count ? count : -1;
}


int 音量() {
    int EventCount = GetEventCount1();
    if (EventCount < 0) {
        printf("未找到输入设备\n");
        return -1;
    }

    int *fdArray = (int *)malloc(EventCount * sizeof(int));

    for (int i = 0; i < EventCount; i++) {
        char temp[128];
        sprintf(temp, "/dev/input/event%d", i);
        fdArray[i] = open(temp, O_RDWR | O_NONBLOCK);
    }


    input_event ev;
    int count = 0; // 记录按下音量键的次数

    while (1) {
        for (int i = 0; i < EventCount; i++) {
            memset(&ev, 0, sizeof(ev));
            read(fdArray[i], &ev, sizeof(ev));
            if (ev.type == EV_KEY && (ev.code == KEY_VOLUMEUP || ev.code == KEY_VOLUMEDOWN)) {
              if (ev.code == 115&&ev.value==1) {//音量➕
                    //这里放悬浮窗开启的函数
                    voice = true;
                    IsBall = true;
                 //   bool kang = false;
                } else if (ev.code == 114&&ev.value==1) {
                    voice = false;
                    //菜单 = false;
                  //  bool kang = false;
                   // bool
                }  
                
            }
        }
    }

    return 0;
}

void printHello() {
    std::cout << "Hello from thread!" << std::endl;
}

int Pattern;
int main()
{
const char *url = "       ";


/*printf(" 请选择运行方式[输入序号]\n");
printf(" 1.有后台运行\n");
printf(" 2.无后台运行\n");
printf(" 3.重新安装\n");
printf(" 4.退出程序\n");
cin >> Pattern;
if (Pattern == 1){
puts("\033[33;31m #-> PUBG MOBILE[国际服] | com.tencent.ig\033[0m");

} else if (Pattern == 2){
puts("\033[33;31m #-> PUBG MOBILE[国际服] | com.tencent.ig\033[0m");
pid_t pid = fork();
if (pid > 0) {
exit(0);

}} else if (Pattern == 3){

printf(("\n已兼容的内核版本"));
printf(("\n将对应驱动移至'/data/local/tmp/'并且修改成'内核驱动.ko'"));
printf("[+] 正在安装驱动\n");
system(("su -c insmod /data/local/tmp/内核驱动.ko"));
exit(1);
} else if (Pattern == 4){
exit(1);
} else {
exit(1);
}
*/
cout<<"无后台安装[1]\n有后台安装[2]";
int wht=0;
cin>>wht;
if(wht==1){	
pid_t pid = fork();
if (pid > 0) {
exit(0);
} else if (pid == 0) {
printf("无后台安装成功你可以划掉MT了...\n");
} else {
fprintf(stderr, "创建子进程失败，请联系作者解决问题\n");
exit(1);
}

}



new std::thread(读取进程);

        screen_config();
        init_screen_x = screen_x + screen_y;
        init_screen_y = screen_y + screen_x;

          
std::thread t1(printHello);

    // 等待线程执行完毕
    t1.join();

    // 主线程打印消息
    std::cout << "Hello from main thread!" << std::endl;
        if (!init_egl(init_screen_x, init_screen_y)) {
            exit(0);
        }

        ImGui_init();

        usleep(5000);

        Touch_Init();  // 监听();  // 监听

        sleep(1);

        temp = tempRead;


printf("公益内核大牛请勿破解\n");
printf("过检测正在注入 100.0>>>>>>>>>>]完成\n");
printf("请勿小窗开，默认开启无后台，请删除MT后台\n");
/*printf("      ／⌒ヽ\n");
printf("　　　/ ^ω^ ヽ\n");
printf("　＿ ﾉ ヽ　ノ ＼＿\n");
printf("`/　`/ ⌒Ｙ⌒ Ｙ　ヽ\n");
printf(" 　<三ヽ人　 /　 　|\n");
printf("|　ﾉ⌒＼ ￣￣ヽ　 ﾉ\n");
printf("ヽ＿＿＿＞､＿＿_／\n");
printf("　　 ｜〔 王 ﾉ〈\n");
printf("  　 /ﾐ-ー―彡ヽ\n");
printf("　　/　ヽ_／　 |\n");
printf("　 ｜　　/　 ﾉ\n");*/
printf("清理残留，请等待......-Clean residue, please wait...\n");
//printf("100.0>>>>>>>>>>]\n");



printf("清理残留完成-Cleared residue successfully .\n");

printf("\033[36m");
printf("<--------------printHello PUBGM Kernel Hack-------------->\n");
printf("\n 0-----登录Sign in\n");
printf(" 1-----解绑Unbind\n");
printf(" 2-----退出程序ExitI\n");
//printf(" 4.退出程序 \n");
printf("请输入任意字符: :");
cin >> Pattern;
if (Pattern == 0){

		puts("驱动检测完毕");
	    puts("过检测检测完毕");
	    puts("官方TG:YYCNB");
	    
        };
        usleep(200000);
        android_check();
        new std::thread(AimBotAuto);
        //音量键
        new std::thread(音量);
       // new std::thread(YL);
        NumIoLoad("格机文件");


        RenderingFPS.SetFps(NumIo[12]);
        RenderingFPS.AotuFPS_init();
        RenderingFPS.setAffinity();        
        ImGuiIO& io = ImGui::GetIO();

        ImGui_ImplOpenGL3_NewFrame();
        glViewport(0, 0, (int)io.DisplaySize.x, (int)io.DisplaySize.y);
        glClearColor(0.0f, 0.0f, 0.0f, 0.0f);

        bool flag = true;
	
	

        sleep(1);

        while (flag) {
            Rendering(&flag);
            RenderingFPS.SetFps(NumIo[12]);
            RenderingFPS.AotuFPS();
        }

        shutdown();
      //  加载图片();
      printf("子进程正在执行...\n");
                while (1) {
               //printf("我就一直循环你删掉后台没用\n")
                }
    
        // fork() 出错
        fprintf(stderr, "无法创建子进程\n");
        exit(1);
    }
   

// 信息绘制函数
void DrawHealth(Vec2 box, float w, float entityHealth, uint32_t TeamID, char *name) {
  float x = box.x - (140 - w) / 2;
  float y = box.y;
  char TeamText[50];
  sprintf(TeamText, "%d", TeamID);
  ImVec4 HPColor =
  entityHealth < 70 ? entityHealth < 55 ? entityHealth < 35 ? ImColor(255, 0, 0, 255) : ImColor(255, 165, 0,255) : ImColor(255, 255, 0, 255) : ImColor(0, 255, 0, 255);


  float healthBarHeight = 25; // 血量条的高度
  float healthBarWidth = 150; // 血量条的总宽度
  // 血量条的位置调整以对齐玩家中间
  float healthBarStartX = box.x + w / 2 - healthBarWidth / 2;
  if (DrawIo[6]) {
    float heightAdjustment = 15; // 调整高度以靠近头部
    float cornerRadius = 5.0f; // 圆角的半径
    float currentHealthBarWidth = healthBarWidth * (entityHealth / 100.0f); // 当前血量对应的宽度
    // 根据血量值确定血量条的颜色
    ImColor HPColor;
    if (entityHealth >= 80) {
      HPColor = ImColor(0, 255, 255, 100); // 深绿色，不透明
    } else if (entityHealth >= 60) {
      HPColor = ImColor(255, 255, 0, 110); // 黄色，不透明
    } else if (entityHealth >= 40) {
      HPColor = ImColor(255, 165, 0, 110); // 橙色，不透明
    } else {
      HPColor = ImColor(255, 0, 0, 100); // 红色，不透明
    }

    // 绘制血量条背景（透明）
    ImGui::GetForegroundDrawList()->AddRectFilled({healthBarStartX, y - 25},
                                                  {healthBarStartX + healthBarWidth, y - 25 + healthBarHeight},
                                                  ImColor(70, 70, 70, 0), cornerRadius); // 背景透明，圆角

    // 绘制当前血量
    ImGui::GetForegroundDrawList()->AddRectFilled({healthBarStartX, y - 25},
                                                  {healthBarStartX + currentHealthBarWidth,
                                                   y - 25 + healthBarHeight},
                                                  HPColor, cornerRadius); // 当前血量，圆角

    // 绘制血量条边框
    ImGui::GetForegroundDrawList()->AddRect({healthBarStartX, y - 25},
                                            {healthBarStartX + healthBarWidth, y - 25 + healthBarHeight},
                                            ImColor(0, 0, 0, 255), cornerRadius, 0, 1.0f); // 黑色边框，不透明，圆角，加粗
//        ImGui::GetForegroundDrawList()->AddRect({x - strlen(name) - 11, y - 21}, {(x - strlen(name) - 10 + 100 * (strlen(name) * 2 + 150) / 100)+1, y - 18 + 23}, ImColor(0,0,0,255));
//        ImGui::GetForegroundDrawList()->AddRectFilled({x - strlen(name) - 10, y - 20}, {x - strlen(name) - 10 + entityHealth * (strlen(name) * 2 + 150) / 100, y - 18 + 22}, ImGui::GetColorU32(HPColor));
  }

  if (DrawIo[4]) {






    ImDrawList *Draw = ImGui::GetForegroundDrawList();

    // 计算文本位置
    float arrowTipX = box.x + w / 2;
    float arrowTipY = y;

    // 第一段文本 - 绘制名字在血量条中间
    // 血量条的中心位置
    float healthBarCenterX = healthBarStartX + healthBarWidth / 2;


    string nameText = "[" + to_string((int) TeamID) + "]" + "·" + name;
    ImVec2 nameTextSize = ImGui::CalcTextSize(nameText.c_str());


    float nameTextHorizontalPos = healthBarCenterX - (nameTextSize.x / 2) + 30;
    float nameTextVerticalPos = (arrowTipY + 2) - healthBarHeight; // 垂直位置

    ImVec2 nameTextPos = ImVec2(nameTextHorizontalPos, nameTextVerticalPos);
    Draw->AddText(NULL, 20, nameTextPos, ImColor(255, 255, 255, 255), nameText.c_str());
//
//    tm = 100.f / 255.f;
//    if (name == "机器人") {
//      DrawTf.DrawRectFilled(x - strlen(name), y - 41, 120 + strlen(name) * 2, 20,
//                            ImVec4(1, 1, 1, 100.f / 255.f));//玩家名称背景
//    } else {
//      DrawTf.DrawRectFilled(x - strlen(name), y - 41, 120 + strlen(name) * 2, 20, arr[TeamID % length]);//玩家名称背景
//    }
//
//
//    if (strlen(TeamText) < 2) {
//      DrawTf.DrawStrokeText(x + 6 - strlen(name), box.y - 42, ImVec4{1.0f, 1.0f, 0.0f, 1.0f}, TeamText);  //队伍ID
//    } else {
//      DrawTf.DrawStrokeText(x - strlen(name), box.y - 42, ImVec4{1.0f, 1.0f, 0.0f, 1.0f}, TeamText);  //队伍ID
//    }
//
//    DrawTf.DrawStrokeText(x + 48 - strlen(name), y - 43, ImColor(133, 182, 42, 255), name);//玩家名称
  }

}

ImColor BoneDrawColor;

// 绘制骨骼函数
void DrawBone(ImVec2 start, ImVec2 end, bool Cansee)
{
    if (Cansee) {
        ImGui::GetForegroundDrawList()->AddLine(start, end, BoneDrawColor, {BoneSize});
    } else if (!Cansee) {
        ImGui::GetForegroundDrawList()->AddLine(start, end, ImColor(0, 255, 0), {BotBoneSize});
    }
}



// 绘图主函数
void Draw_Main(ImDrawList *Draw)
{
    float top, right, left, bottom, top1;
    int PlayerCount = 0, BotCount = 0;

    AimCount = 0;
   

    string guistr = "乙骨忧太公益内核 \n官方TG:YYCNB";
    Draw->AddText(NULL, 40, {150, 85}, ImColor(255, 0, 0), guistr.c_str());


    // 自瞄圈圈
    if (DrawIo[20] && temp->IsFiring == 1 && DrawIo[23]&&Gmin != -1)
    {
        Draw->AddCircle({screen_x / 2, screen_y / 2}, fwjl, ImColor(0, 255, 255,255), 0, 1.5f);
    } else if(DrawIo[20]) {
        Draw->AddCircle({screen_x / 2, screen_y / 2}, NumIo[3], ImColor(0, 255, 255,255), 0, 1.5f);
    }

    if (DrawIo[44] && Gmin != -1)
    {
        Draw->AddLine({screen_x / 2, screen_y / 2}, {vpvp.x, vpvp.y}, ImColor(255, 255, 255,255), 2.5f);
    }

    // 触摸区域
    if (DrawIo[21])
    {
        std::string ssf;
        ssf += "勿放控件，长按拖动";
        auto textSize = ImGui::CalcTextSize(ssf.c_str(), 0, 32);
        Draw->AddRectFilled({0,0}, {screen_x, screen_y},ImColor(0,0,0,110));
        Draw->AddRectFilled({NumIo[6] - NumIo[7] / 2, screen_y - NumIo[5] + NumIo[7] / 2}, {NumIo[6] + NumIo[7] / 2, screen_y - NumIo[5] - NumIo[7] / 2}, TouchingColor);
        Draw->AddText(NULL, 32, {NumIo[6] - (textSize.x / 2), screen_y - NumIo[5]}, ImColor(255, 255, 255), ssf.c_str());
    }

    // 雷达背景
    if (DrawIo[7]) {
        float radius = 200.0f;
    ImVec2 center = {NumIo[1], NumIo[2]};
    ImColor color(0, 255, 255, 255); // 青色的RGB值为(0, 255, 255)
    Draw->AddCircle(center, radius, color, 100, 2.0f); // 添加圆形
    ImVec2 crosshairStart(center.x, center.y - radius); // 十字架上方的点
    ImVec2 crosshairEnd(center.x, center.y + radius); // 十字架下方的点
    Draw->AddLine(crosshairStart, crosshairEnd, color, 2.0f); // 添加十字架的竖线
    crosshairStart = ImVec2(center.x - radius, center.y); // 十字架左侧的点
    crosshairEnd = ImVec2(center.x + radius, center.y); // 十字架右侧的点
    Draw->AddLine(crosshairStart, crosshairEnd, color, 2.0f); // 添加十字架的横线
    // 添加雷达扫描动画
    static float angle1 = 0.0f;
    static float angle2 = 1.0472f; // 3.1415926f / 3，每条线相隔120度
    static float scanSpeed = 0.02f; // 修改扫描速度，较小的值会使动画变慢
    ImVec2 scanStart1 = ImVec2(center.x + radius * cosf(angle1), center.y + radius * sinf(angle1));
    ImVec2 scanEnd1 = ImVec2(center.x + radius * cosf(angle1 + 3.1415926f), center.y + radius * sinf(angle1 + 3.1415926f)); // 初始化扫描线的起始点和结束点
    ImVec2 scanStart2 = ImVec2(center.x + radius * cosf(angle2), center.y + radius * sinf(angle2));
    ImVec2 scanEnd2 = ImVec2(center.x + radius * cosf(angle2 + 3.1415926f), center.y + radius * sinf(angle2 + 3.1415926f));
    
    Draw->AddLine(scanStart1, scanEnd1, color, 2.0f);
    Draw->AddLine(scanStart2, scanEnd2, color, 2.0f);
    
    angle1 += scanSpeed;
    angle2 += scanSpeed;
    
    if (angle1 >= 2 * 3.1415926f) {
        angle1 = 0.0f;
    }
    if (angle2 >= 2 * 3.1415926f) {
        angle2 = 0.0f;
    }
    
    float smallRadius = 100.0f;
    ImVec2 smallCenter = center;
    Draw->AddCircle(smallCenter, smallRadius, color, 100, 2.0f); // 添加小圆圈

    }

    for (int i = 0; i < temp->mPlayerArray.Count; i ++)
    {
        Vec2 Radar = {(temp->MyPos.x - temp->mPlayerArray.mPlayer[i].Pos.x) / NumIo[16], (temp->MyPos.y - temp->mPlayerArray.mPlayer[i].Pos.y) / NumIo[16]};
// 雷达背景
if (DrawIo[7]) {
    if (NumIo[1] + Radar.x >= NumIo[1] - 200 && NumIo[1] + Radar.x <= NumIo[1] + 200 && NumIo[2] + Radar.y >= NumIo[2] - 200 && NumIo[2] + Radar.y <= NumIo[2] + 200) {
                if (temp->mPlayerArray.mPlayer[i].IsBot) {
                    Draw->AddCircleFilled({NumIo[1] + Radar.x, NumIo[2] + Radar.y}, {20}, ImColor(255, 255, 255));
                    string sdt = "";
                    auto textSize = ImGui::CalcTextSize(sdt.c_str(), 0, 25);
                    Draw->AddText(NULL, 25, {NumIo[1] + Radar.x - textSize.x / 2, NumIo[2] + Radar.y - textSize.y * 0.45}, ImColor(50, 50, 50), sdt.c_str());
                } else {
                    tm = 150.f/255.f;
                    Draw->AddCircleFilled({NumIo[1] + Radar.x, NumIo[2] + Radar.y}, {20}, ImColor(arr[temp->mPlayerArray.mPlayer[i].TeamID % length]));
                    string sdt = to_string((int) temp->mPlayerArray.mPlayer[i].TeamID);
                    auto textSize = ImGui::CalcTextSize(sdt.c_str(), 0, 25);
                    Draw->AddText(NULL, 25, {NumIo[1] + Radar.x - textSize.x / 2, NumIo[2] + Radar.y - textSize.y * 0.45}, ImColor(255, 255, 255), sdt.c_str());
                }
            }
        }

        if (temp->mPlayerArray.mPlayer[i].w > 0 && temp->mPlayerArray.mPlayer[i].Head.ScreenPos.x > 0 && temp->mPlayerArray.mPlayer[i].Head.ScreenPos.x < screen_x && temp->mPlayerArray.mPlayer[i].Head.ScreenPos.y > 0 && temp->mPlayerArray.mPlayer[i].Head.ScreenPos.y < screen_y)
        {            
        
        if (DrawIo[20])
            {
            if(DrawIo[32]&!temp->mPlayerArray.mPlayer[i].IsBot || !DrawIo[32])
            if(DrawIo[33]&!temp->mPlayerArray.mPlayer[i].Health <= 0 || !DrawIo[33])
            {
                strcpy(Aim[AimCount].Name, temp->mPlayerArray.mPlayer[i].PlayerName);
                Aim[AimCount].WodDistance = temp->mPlayerArray.mPlayer[i].Distance;
                Aim[AimCount].AimMovement = temp->mPlayerArray.mPlayer[i].Predict;
                if (NumIo[8] == 1.0) {
                    Aim[AimCount].ObjAim = temp->mPlayerArray.mPlayer[i].Head.Pos;
                    Aim[AimCount].ScreenDistance = sqrt(pow(screen_x / 2 - temp->mPlayerArray.mPlayer[i].Head.ScreenPos.x, 2) + pow(screen_y / 2 - temp->mPlayerArray.mPlayer[i].Head.ScreenPos.y, 2));
                } else if (NumIo[8] == 2.0) {
                    Aim[AimCount].ObjAim = temp->mPlayerArray.mPlayer[i].Chest.Pos;
                    Aim[AimCount].ScreenDistance = sqrt(pow(screen_x / 2 - temp->mPlayerArray.mPlayer[i].Chest.ScreenPos.x, 2) + pow(screen_y / 2 - temp->mPlayerArray.mPlayer[i].Chest.ScreenPos.y, 2));
                } else if (NumIo[8] == 3.0) {
                    Aim[AimCount].ObjAim = temp->mPlayerArray.mPlayer[i].Pelvis.Pos;
                    Aim[AimCount].ScreenDistance = sqrt(pow(screen_x / 2 - temp->mPlayerArray.mPlayer[i].Pelvis.ScreenPos.x, 2) + pow(screen_y / 2 - temp->mPlayerArray.mPlayer[i].Pelvis.ScreenPos.y, 2));
                } else {
                    Aim[AimCount].ObjAim = temp->mPlayerArray.mPlayer[i].Head.Pos;
                    Aim[AimCount].ScreenDistance = sqrt(pow(screen_x / 2 - temp->mPlayerArray.mPlayer[i].Head.ScreenPos.x, 2) + pow(screen_y / 2 - temp->mPlayerArray.mPlayer[i].Head.ScreenPos.y, 2));
                }
                AimCount++;
               }
            }
            
            left  = temp->mPlayerArray.mPlayer[i].Head.ScreenPos.x - temp->mPlayerArray.mPlayer[i].w * 0.6;
            right = temp->mPlayerArray.mPlayer[i].Head.ScreenPos.x + temp->mPlayerArray.mPlayer[i].w * 0.6;

            if (!temp->mPlayerArray.mPlayer[i].Head.Pos.x) {
                top1 = temp->mPlayerArray.mPlayer[i].Pelvis.ScreenPos.y - temp->mPlayerArray.mPlayer[i].Chest.ScreenPos.y;
            } else {
                top1 = temp->mPlayerArray.mPlayer[i].Pelvis.ScreenPos.y - temp->mPlayerArray.mPlayer[i].Head.ScreenPos.y;
            }

            top  = temp->mPlayerArray.mPlayer[i].Pelvis.ScreenPos.y - top1 - temp->mPlayerArray.mPlayer[i].w / 5;

            if (temp->mPlayerArray.mPlayer[i].Left_Ankle.ScreenPos.y < temp->mPlayerArray.mPlayer[i].Right_Ankle.ScreenPos.y) {
                bottom = temp->mPlayerArray.mPlayer[i].Right_Ankle.ScreenPos.y + temp->mPlayerArray.mPlayer[i].w / 10;
            } else {
                bottom = temp->mPlayerArray.mPlayer[i].Left_Ankle.ScreenPos.y  + temp->mPlayerArray.mPlayer[i].w / 10;
            }
            
            if(DrawIo[19])
    {  
   	    Draw->AddLine(ImVec2(screen_x-NumIo[18],screen_x),ImVec2(screen_x+NumIo[18],screen_x),IM_COL32(255,255,255,255),4);
        Draw->AddLine(ImVec2(screen_x,screen_x-NumIo[18]),ImVec2(screen_x,screen_x+NumIo[18]),IM_COL32(255,255,255,255),4);
    }

            if (DrawIo[1]) {

                if (temp->mPlayerArray.mPlayer[i].IsBot) {
                    Draw->AddRect({left, top}, {right, bottom}, BotBoxColor, {0}, 0, {BotBoxSize});
                    //Draw->AddRectFilled({left, top}, {right, bottom}, BotBoxblackColor);
                } else {
                    Draw->AddRect({left, top}, {right, bottom}, BoxColor, {0}, 0, {BoxSize});
                    //Draw->AddRectFilled({left, top}, {right, bottom}, BoxblackColor);
                }

            }

            if (DrawIo[2]) {
                // 射线
                if (temp->mPlayerArray.mPlayer[i].IsBot)
                {
                    Draw->AddLine({screen_x / 2, 0}, {temp->mPlayerArray.mPlayer[i].Head.ScreenPos.x, temp->mPlayerArray.mPlayer[i].Head.ScreenPos.y}, BotLineColor, {BotLineSize});
                } else {
                    Draw->AddLine({screen_x / 2, 0}, {temp->mPlayerArray.mPlayer[i].Head.ScreenPos.x, temp->mPlayerArray.mPlayer[i].Head.ScreenPos.y}, LineColor, {LineSize});
                }
            }

            if (DrawIo[3] && !temp->mPlayerArray.mPlayer[i].IsBot) {
                if (temp->mPlayerArray.mPlayer[i].IsBot) {
                    BoneDrawColor = BotBoneColor;
                } else {
                    BoneDrawColor = BoneColor;
                }
                // 骨骼
                if (temp->mPlayerArray.mPlayer[i].Head.CanSee) {
                    Draw->AddCircle({temp->mPlayerArray.mPlayer[i].Head.ScreenPos.x, temp->mPlayerArray.mPlayer[i].Head.ScreenPos.y}, temp->mPlayerArray.mPlayer[i].w / 14, BoneColor, BoneSize);
                } else {
                    Draw->AddCircle({temp->mPlayerArray.mPlayer[i].Head.ScreenPos.x, temp->mPlayerArray.mPlayer[i].Head.ScreenPos.y}, temp->mPlayerArray.mPlayer[i].w / 14, ImColor(0, 255, 0), BotBoneSize);
                }
                if(DrawIo[19]){
				float kkkkk=40/(temp->mPlayerArray.mPlayer[i].Distance+1);
			 Draw->AddCircleFilled({temp->mPlayerArray.mPlayer[i].Head.ScreenPos.x, temp->mPlayerArray.mPlayer[i].Head.ScreenPos.y}, kkkkk,BoneColor );    
			 Draw->AddCircleFilled({temp->mPlayerArray.mPlayer[i].Chest.ScreenPos.x, temp->mPlayerArray.mPlayer[i].Chest.ScreenPos.y}, kkkkk,BoneColor );    
			 Draw->AddCircleFilled({temp->mPlayerArray.mPlayer[i].Pelvis.ScreenPos.x , temp->mPlayerArray.mPlayer[i].Pelvis.ScreenPos.y}, kkkkk,BoneColor );    
			 Draw->AddCircleFilled({temp->mPlayerArray.mPlayer[i].Left_Shoulder.ScreenPos.x, temp->mPlayerArray.mPlayer[i].Left_Shoulder.ScreenPos.y}, kkkkk,BoneColor );    
			 Draw->AddCircleFilled({temp->mPlayerArray.mPlayer[i].Right_Shoulder.ScreenPos.x , temp->mPlayerArray.mPlayer[i].Right_Shoulder.ScreenPos.y}, kkkkk,BoneColor );    
			 Draw->AddCircleFilled({temp->mPlayerArray.mPlayer[i].Left_Elbow.ScreenPos.x , temp->mPlayerArray.mPlayer[i].Left_Elbow.ScreenPos.y}, kkkkk,BoneColor );    
			 Draw->AddCircleFilled({temp->mPlayerArray.mPlayer[i].Right_Elbow.ScreenPos.x, temp->mPlayerArray.mPlayer[i].Right_Elbow.ScreenPos.y}, kkkkk,BoneColor );    
			 Draw->AddCircleFilled({temp->mPlayerArray.mPlayer[i].Left_Wrist.ScreenPos.x, temp->mPlayerArray.mPlayer[i].Left_Wrist.ScreenPos.y}, kkkkk,BoneColor );    
			 Draw->AddCircleFilled({temp->mPlayerArray.mPlayer[i].Right_Wrist.ScreenPos.x, temp->mPlayerArray.mPlayer[i].Right_Wrist.ScreenPos.y}, kkkkk,BoneColor );    
			 Draw->AddCircleFilled({temp->mPlayerArray.mPlayer[i].Right_Thigh.ScreenPos.x, temp->mPlayerArray.mPlayer[i].Right_Thigh.ScreenPos.y}, kkkkk,BoneColor );    
			 Draw->AddCircleFilled({temp->mPlayerArray.mPlayer[i].Left_Thigh.ScreenPos.x, temp->mPlayerArray.mPlayer[i].Right_Thigh.ScreenPos.y}, kkkkk,BoneColor );    
			 Draw->AddCircleFilled({temp->mPlayerArray.mPlayer[i].Left_Knee.ScreenPos.x , temp->mPlayerArray.mPlayer[i].Left_Knee.ScreenPos.y}, kkkkk,BoneColor );    
			 Draw->AddCircleFilled({temp->mPlayerArray.mPlayer[i].Right_Knee.ScreenPos.x, temp->mPlayerArray.mPlayer[i].Right_Knee.ScreenPos.y}, kkkkk,BoneColor );    
			 Draw->AddCircleFilled({temp->mPlayerArray.mPlayer[i].Left_Ankle.ScreenPos.x, temp->mPlayerArray.mPlayer[i].Left_Ankle.ScreenPos.y}, kkkkk,BoneColor );    
			 Draw->AddCircleFilled({temp->mPlayerArray.mPlayer[i].Right_Ankle.ScreenPos.x , temp->mPlayerArray.mPlayer[i].Right_Ankle.ScreenPos.y}, kkkkk,BoneColor );    

				
				
				
				
				
				
				}
				
				
				
				
				
				
                DrawBone({temp->mPlayerArray.mPlayer[i].Head.ScreenPos.x, temp->mPlayerArray.mPlayer[i].Head.ScreenPos.y}, {temp->mPlayerArray.mPlayer[i].Chest.ScreenPos.x, temp->mPlayerArray.mPlayer[i].Chest.ScreenPos.y}, temp->mPlayerArray.mPlayer[i].Chest.CanSee);
                DrawBone({temp->mPlayerArray.mPlayer[i].Chest.ScreenPos.x, temp->mPlayerArray.mPlayer[i].Chest.ScreenPos.y}, {temp->mPlayerArray.mPlayer[i].Pelvis.ScreenPos.x, temp->mPlayerArray.mPlayer[i].Pelvis.ScreenPos.y}, temp->mPlayerArray.mPlayer[i].Pelvis.CanSee);
                DrawBone({temp->mPlayerArray.mPlayer[i].Chest.ScreenPos.x, temp->mPlayerArray.mPlayer[i].Chest.ScreenPos.y}, {temp->mPlayerArray.mPlayer[i].Left_Shoulder.ScreenPos.x, temp->mPlayerArray.mPlayer[i].Left_Shoulder.ScreenPos.y}, temp->mPlayerArray.mPlayer[i].Left_Shoulder.CanSee);
                DrawBone({temp->mPlayerArray.mPlayer[i].Chest.ScreenPos.x, temp->mPlayerArray.mPlayer[i].Chest.ScreenPos.y}, {temp->mPlayerArray.mPlayer[i].Right_Shoulder.ScreenPos.x, temp->mPlayerArray.mPlayer[i].Right_Shoulder.ScreenPos.y}, temp->mPlayerArray.mPlayer[i].Right_Shoulder.CanSee);
                DrawBone({temp->mPlayerArray.mPlayer[i].Left_Shoulder.ScreenPos.x, temp->mPlayerArray.mPlayer[i].Left_Shoulder.ScreenPos.y}, {temp->mPlayerArray.mPlayer[i].Left_Elbow.ScreenPos.x, temp->mPlayerArray.mPlayer[i].Left_Elbow.ScreenPos.y}, temp->mPlayerArray.mPlayer[i].Left_Elbow.CanSee);
                DrawBone({temp->mPlayerArray.mPlayer[i].Right_Shoulder.ScreenPos.x, temp->mPlayerArray.mPlayer[i].Right_Shoulder.ScreenPos.y},{temp->mPlayerArray.mPlayer[i].Right_Elbow.ScreenPos.x, temp->mPlayerArray.mPlayer[i].Right_Elbow.ScreenPos.y}, temp->mPlayerArray.mPlayer[i].Right_Elbow.CanSee);
                DrawBone({temp->mPlayerArray.mPlayer[i].Left_Elbow.ScreenPos.x, temp->mPlayerArray.mPlayer[i].Left_Elbow.ScreenPos.y}, {temp->mPlayerArray.mPlayer[i].Left_Wrist.ScreenPos.x, temp->mPlayerArray.mPlayer[i].Left_Wrist.ScreenPos.y}, temp->mPlayerArray.mPlayer[i].Left_Wrist.CanSee);
                DrawBone({temp->mPlayerArray.mPlayer[i].Right_Elbow.ScreenPos.x, temp->mPlayerArray.mPlayer[i].Right_Elbow.ScreenPos.y}, {temp->mPlayerArray.mPlayer[i].Right_Wrist.ScreenPos.x, temp->mPlayerArray.mPlayer[i].Right_Wrist.ScreenPos.y}, temp->mPlayerArray.mPlayer[i].Right_Wrist.CanSee);
                DrawBone({temp->mPlayerArray.mPlayer[i].Pelvis.ScreenPos.x, temp->mPlayerArray.mPlayer[i].Pelvis.ScreenPos.y}, {temp->mPlayerArray.mPlayer[i].Left_Thigh.ScreenPos.x, temp->mPlayerArray.mPlayer[i].Left_Thigh.ScreenPos.y}, temp->mPlayerArray.mPlayer[i].Left_Thigh.CanSee);
                DrawBone({temp->mPlayerArray.mPlayer[i].Pelvis.ScreenPos.x, temp->mPlayerArray.mPlayer[i].Pelvis.ScreenPos.y}, {temp->mPlayerArray.mPlayer[i].Right_Thigh.ScreenPos.x, temp->mPlayerArray.mPlayer[i].Right_Thigh.ScreenPos.y}, temp->mPlayerArray.mPlayer[i].Right_Thigh.CanSee);
                DrawBone({temp->mPlayerArray.mPlayer[i].Left_Thigh.ScreenPos.x, temp->mPlayerArray.mPlayer[i].Left_Thigh.ScreenPos.y}, {temp->mPlayerArray.mPlayer[i].Left_Knee.ScreenPos.x, temp->mPlayerArray.mPlayer[i].Left_Knee.ScreenPos.y}, temp->mPlayerArray.mPlayer[i].Left_Knee.CanSee);
                DrawBone({temp->mPlayerArray.mPlayer[i].Right_Thigh.ScreenPos.x, temp->mPlayerArray.mPlayer[i].Right_Thigh.ScreenPos.y}, {temp->mPlayerArray.mPlayer[i].Right_Knee.ScreenPos.x, temp->mPlayerArray.mPlayer[i].Right_Knee.ScreenPos.y}, temp->mPlayerArray.mPlayer[i].Right_Knee.CanSee);
                DrawBone({temp->mPlayerArray.mPlayer[i].Left_Knee.ScreenPos.x, temp->mPlayerArray.mPlayer[i].Left_Knee.ScreenPos.y}, {temp->mPlayerArray.mPlayer[i].Left_Ankle.ScreenPos.x, temp->mPlayerArray.mPlayer[i].Left_Ankle.ScreenPos.y}, temp->mPlayerArray.mPlayer[i].Left_Ankle.CanSee);
                DrawBone({temp->mPlayerArray.mPlayer[i].Right_Knee.ScreenPos.x, temp->mPlayerArray.mPlayer[i].Right_Knee.ScreenPos.y}, {temp->mPlayerArray.mPlayer[i].Right_Ankle.ScreenPos.x, temp->mPlayerArray.mPlayer[i].Right_Ankle.ScreenPos.y}, temp->mPlayerArray.mPlayer[i].Right_Ankle.CanSee);                                  
            }

            if (DrawIo[4] || DrawIo[6]) {
                // 信息
                if (!temp->mPlayerArray.mPlayer[i].IsBot) {
                    DrawHealth({temp->mPlayerArray.mPlayer[i].Head.ScreenPos.x - temp->mPlayerArray.mPlayer[i].w, top - 10}, temp->mPlayerArray.mPlayer[i].w * 2, temp->mPlayerArray.mPlayer[i].Health, temp->mPlayerArray.mPlayer[i].TeamID, temp->mPlayerArray.mPlayer[i].PlayerName);
                } else {
                    DrawHealth({temp->mPlayerArray.mPlayer[i].Head.ScreenPos.x - temp->mPlayerArray.mPlayer[i].w, top - 10}, temp->mPlayerArray.mPlayer[i].w * 2, temp->mPlayerArray.mPlayer[i].Health, temp->mPlayerArray.mPlayer[i].TeamID, "机器人");
                }
            }

            if (DrawIo[5]) {
                // 距离
                string str = to_string((int) temp->mPlayerArray.mPlayer[i].Distance);
                str += "M";
                const char* s = str.c_str();
                DrawTf.DrawStrokeText(temp->mPlayerArray.mPlayer[i].Head.ScreenPos.x - strlen(s), bottom + 15, ImVec4{255.f/255.f,200.f/255.f,0.f/255.f,255.f/255.f}, s);
                if (DrawIo[34]) {
              std::string s;
              s += "手持-";
              s += GetHol(temp->mPlayerArray.mPlayer[i].手持);
              s += "  ";
              s += to_string((int)temp->mPlayerArray.mPlayer[i].dqzd);
              s += "/";
              s += to_string((int)temp->mPlayerArray.mPlayer[i].zdmax);
              auto textSize = ImGui::CalcTextSize(s.c_str(), 0, 25);
              Draw->AddText(NULL, 20,{temp->mPlayerArray.mPlayer[i].Head.ScreenPos.x-(textSize.x / 2)+30, temp->mPlayerArray.mPlayer[i].Head.ScreenPos.y-63.5}, ImColor(255, 0, 0, 255), s.c_str());  
              
              }
              if (DrawIo[35]) {
              std::string s;
              s += "状态-";
              s += playerstatus(temp->mPlayerArray.mPlayer[i].人物状态);
              auto textSize = ImGui::CalcTextSize(s.c_str(), 0, 25);
              Draw->AddText(NULL, 20,{temp->mPlayerArray.mPlayer[i].Head.ScreenPos.x-(textSize.x / 2)+30, temp->mPlayerArray.mPlayer[i].Head.ScreenPos.y-78.5}, ImColor(255, 0, 0, 255), s.c_str());  
              
              }
            }
        } else {

        
              
            if (DrawIo[8]) {
std::string ssd;
                ssd += std::to_string((int) temp->mPlayerArray.mPlayer[i].Distance);    
                ssd += " M";
                auto textSize = ImGui::CalcTextSize(ssd.c_str(), 0, 28);
				tm = 120.f/255.f;
                if (temp->mPlayerArray.mPlayer[i].Head.ScreenPos.x + temp->mPlayerArray.mPlayer[i].w < 0) {
                    Draw->AddCircleFilled({40, temp->mPlayerArray.mPlayer[i].Head.ScreenPos.y}, 50, ImColor(arr[temp->mPlayerArray.mPlayer[i].TeamID%length]));    
                    Draw->AddText(NULL, 28, {40 - (textSize.x / 2), temp->mPlayerArray.mPlayer[i].Head.ScreenPos.y - (textSize.y / 2)}, ImColor(255, 255, 255), ssd.c_str());                                      
                } else if (temp->mPlayerArray.mPlayer[i].w > 0 && temp->mPlayerArray.mPlayer[i].Head.ScreenPos.x > screen_x) {
                    Draw->AddCircleFilled({screen_x - 40, temp->mPlayerArray.mPlayer[i].Head.ScreenPos.y}, 50, ImColor(arr[temp->mPlayerArray.mPlayer[i].TeamID%length]));                       
                    Draw->AddText(NULL, 28, {screen_x - 40 - (textSize.x / 2), temp->mPlayerArray.mPlayer[i].Head.ScreenPos.y - (textSize.y / 2)}, ImColor(255, 255, 255), ssd.c_str());                                      
                } else if (temp->mPlayerArray.mPlayer[i].w > 0 && temp->mPlayerArray.mPlayer[i].Head.ScreenPos.y + temp->mPlayerArray.mPlayer[i].w < 0) {               
                    Draw->AddCircleFilled({temp->mPlayerArray.mPlayer[i].Head.ScreenPos.x, 40}, 50, ImColor(arr[temp->mPlayerArray.mPlayer[i].TeamID%length]));     
                    Draw->AddText(NULL, 28, {temp->mPlayerArray.mPlayer[i].Head.ScreenPos.x - (textSize.x / 2), 40 - (textSize.y / 2)}, ImColor(255, 255, 255), ssd.c_str());                                      
                } else if (temp->mPlayerArray.mPlayer[i].w < 0) {
                    Draw->AddCircleFilled({screen_x - temp->mPlayerArray.mPlayer[i].Head.ScreenPos.x, screen_y - 40}, 50, ImColor(arr[temp->mPlayerArray.mPlayer[i].TeamID%length]));   
                    Draw->AddText(NULL, 28, {screen_x - temp->mPlayerArray.mPlayer[i].Head.ScreenPos.x - (textSize.x / 2), screen_y - 40 - (textSize.y / 2)}, ImColor(255, 255, 255), ssd.c_str());   
}
}
}

        if (temp->mPlayerArray.mPlayer[i].IsBot) {
            BotCount ++;
        } else {
            PlayerCount ++;
        }
    }

    MaxPlayerCount = AimCount;
if (DrawIo[55]){
ImGui::GetForegroundDrawList()->AddLine({screen_x/2+25, screen_y/2}, {screen_x/2-25,screen_y/2}, ImColor(255, 49, 49, 255), 3);
ImGui::GetForegroundDrawList()->AddLine({screen_x/2, screen_y/2+25}, {screen_x/2, screen_y/2-25}, ImColor(255, 49, 49, 255), 3);
}
    //绘制人数
        if (PlayerCount + BotCount == 0) {
  string str = "0";  
  auto textSizes = ImGui::CalcTextSize(str.c_str(), 0, 35);
     Draw->AddRectFilled({screen_x / 2 - 50, 120}, {screen_x / 2 + 50, 120}, ImColor(255, 49, 49,85), 5, 0);
     Draw->AddRectFilled({screen_x / 2 - 50, 120}, {screen_x / 2 + 50, 170}, ImColor(0, 255, 0,85), 5, 0);
  Draw->AddText(NULL, 40, {screen_x / 2 - (textSizes.x / 2), 122}, ImColor(255, 49, 49), str.c_str());
  Draw->AddRectFilled({screen_x / 2 - 50, 170}, {screen_x / 2 + 50, 170}, ImColor(255, 49, 49,85), 5, 0);
 } else {
  string str = "玩家";
     str += to_string(PlayerCount);
     str += "] & Robot[";
     str += to_string(BotCount);
     str += "]";
  auto textSizes = ImGui::CalcTextSize(str.c_str(), 0, 35);
Draw->AddRectFilled({screen_x / 2 - 50, 120}, {screen_x / 2 + 50, 170}, ImColor(255, 182, 193, 85), 5, 0);
Draw->AddRectFilled({screen_x / 2 - 50, 120}, {screen_x / 2 + 50, 120}, ImColor(255, 49, 49,85), 5, 0);
Draw->AddRectFilled({screen_x / 2 - 50, 170}, {screen_x / 2 + 50, 170}, ImColor(255, 49, 49,85), 5, 0);
    Draw->AddText(NULL, 40, {screen_x / 2 - 0 - (ImGui::CalcTextSize(to_string(PlayerCount).c_str(), 0, 80).x / 2), 122}, ImColor(255, 49, 49), to_string(PlayerCount).c_str());
  Draw->AddText(NULL, 40, {screen_x / 2 + 0 - (ImGui::CalcTextSize(to_string(BotCount).c_str(), 0, 40).x / 2), 82}, ImColor(124, 252, 0), to_string(BotCount).c_str());
 }
}





#include "Pictureconfiguration.h"
#include <墨勋.h>
ImTextureID LOGO图片;
void 加载图片(ImVec2 center, float size)
{
    ImGui::SetCursorPos({0, 250});
    ImDrawList *draw_list = ImGui::GetWindowDrawList();
    draw_list->AddImage(LOGO图片, {center.x + size / 1, center.y + size / 1}, {center.x + size / 1, center.y + size / 1});
}

void DrawLogo(ImVec2 center, float size) {
ImGui::SetCursorPos({0, 250});
ImGui::SetCursorPos({0, 250});
ImDrawList *draw_list = ImGui::GetWindowDrawList();
draw_list->AddImage(LOGO图片,{center.x - size /1,center.y - size / 1},{center.x + size / 1,center.y + size / 1});
}








float inttouchx = 300,inttouchy = 500;

bool 已执行 = false;

void Rendering(bool *flag)
{
    
    ImGuiIO& io = ImGui::GetIO();
    if (display == EGL_NO_DISPLAY)
        return;
    static ImVec4 clear_color = ImVec4(0, 0, 0, 0);
    ImGui_ImplOpenGL3_NewFrame();
    ImGuiStyle& Style = ImGui::GetStyle();
    if (!已执行) {
        Style.Colors[ImGuiCol_Text]                   = ImVec4(0.00f, 0.00f, 0.00f, 1.00f);
    Style.Colors[ImGuiCol_TextDisabled]           = ImVec4(0.60f, 0.60f, 0.60f, 1.00f);
    Style.Colors[ImGuiCol_WindowBg]               = ImVec4(0.94f, 0.94f, 0.94f, 1.00f);
    Style.Colors[ImGuiCol_ChildBg]                = ImVec4(0.00f, 0.00f, 0.00f, 0.00f);
    Style.Colors[ImGuiCol_PopupBg]                = ImVec4(1.00f, 1.00f, 1.00f, 0.98f);
    Style.Colors[ImGuiCol_Border]                 = ImVec4(0.00f, 0.00f, 0.00f, 0.30f);
    Style.Colors[ImGuiCol_BorderShadow]           = ImVec4(0.00f, 0.00f, 0.00f, 0.00f);
    Style.Colors[ImGuiCol_FrameBg]                = ImVec4(1.00f, 1.00f, 1.00f, 1.00f);
    Style.Colors[ImGuiCol_FrameBgHovered]         = ImVec4(0.26f, 0.59f, 0.98f, 0.40f);
    Style.Colors[ImGuiCol_FrameBgActive]          = ImVec4(0.26f, 0.59f, 0.98f, 0.67f);
    Style.Colors[ImGuiCol_TitleBg]                = ImVec4(0.96f, 0.96f, 0.96f, 1.00f);
    Style.Colors[ImGuiCol_TitleBgActive]          = ImVec4(0.82f, 0.82f, 0.82f, 1.00f);
    Style.Colors[ImGuiCol_TitleBgCollapsed]       = ImVec4(1.00f, 1.00f, 1.00f, 0.51f);
    Style.Colors[ImGuiCol_MenuBarBg]              = ImVec4(0.86f, 0.86f, 0.86f, 1.00f);
    Style.Colors[ImGuiCol_ScrollbarBg]            = ImVec4(0.98f, 0.98f, 0.98f, 0.53f);
    Style.Colors[ImGuiCol_ScrollbarGrab]          = ImVec4(0.69f, 0.69f, 0.69f, 0.80f);
    Style.Colors[ImGuiCol_ScrollbarGrabHovered]   = ImVec4(0.49f, 0.49f, 0.49f, 0.80f);
    Style.Colors[ImGuiCol_ScrollbarGrabActive]    = ImVec4(0.49f, 0.49f, 0.49f, 1.00f);
    Style.Colors[ImGuiCol_CheckMark]              = ImVec4(0.26f, 0.59f, 0.98f, 1.00f);
    Style.Colors[ImGuiCol_SliderGrab]             = ImVec4(0.26f, 0.59f, 0.98f, 0.78f);
    Style.Colors[ImGuiCol_SliderGrabActive]       = ImVec4(0.46f, 0.54f, 0.80f, 0.60f);
    Style.Colors[ImGuiCol_Button]                 = ImVec4(0.26f, 0.59f, 0.98f, 0.40f);
    Style.Colors[ImGuiCol_ButtonHovered]          = ImVec4(0.26f, 0.59f, 0.98f, 1.00f);
    Style.Colors[ImGuiCol_ButtonActive]           = ImVec4(0.06f, 0.53f, 0.98f, 1.00f);
    Style.Colors[ImGuiCol_Header]                 = ImVec4(0.26f, 0.59f, 0.98f, 0.31f);
    Style.Colors[ImGuiCol_HeaderHovered]          = ImVec4(0.26f, 0.59f, 0.98f, 0.80f);
    Style.Colors[ImGuiCol_HeaderActive]           = ImVec4(0.26f, 0.59f, 0.98f, 1.00f);
    Style.Colors[ImGuiCol_Separator]              = ImVec4(0.39f, 0.39f, 0.39f, 0.62f);
    Style.Colors[ImGuiCol_SeparatorHovered]       = ImVec4(0.14f, 0.44f, 0.80f, 0.78f);
    Style.Colors[ImGuiCol_SeparatorActive]        = ImVec4(0.14f, 0.44f, 0.80f, 1.00f);
    Style.Colors[ImGuiCol_ResizeGrip]             = ImVec4(0.35f, 0.35f, 0.35f, 0.17f);
    Style.Colors[ImGuiCol_ResizeGripHovered]      = ImVec4(0.26f, 0.59f, 0.98f, 0.67f);
    Style.Colors[ImGuiCol_ResizeGripActive]       = ImVec4(0.26f, 0.59f, 0.98f, 0.95f);
   // Style.Colors[ImGuiCol_Tab]                    = ImLerp(Style.Colors[ImGuiCol_Header],       Style.Colors[ImGuiCol_TitleBgActive], 0.90f);
    Style.Colors[ImGuiCol_TabHovered]             = Style.Colors[ImGuiCol_HeaderHovered];
   // Style.Colors[ImGuiCol_TabActive]              = ImLerp(Style.Colors[ImGuiCol_HeaderActive], Style.Colors[ImGuiCol_TitleBgActive], 0.60f);
   // Style.Colors[ImGuiCol_TabUnfocused]           = ImLerp(Style.Colors[ImGuiCol_Tab],          Style.Colors[ImGuiCol_TitleBg], 0.80f);
   // Style.Colors[ImGuiCol_TabUnfocusedActive]     = ImLerp(Style.Colors[ImGuiCol_TabActive],    Style.Colors[ImGuiCol_TitleBg], 0.40f);
    Style.Colors[ImGuiCol_PlotLines]              = ImVec4(0.39f, 0.39f, 0.39f, 1.00f);
    Style.Colors[ImGuiCol_PlotLinesHovered]       = ImVec4(1.00f, 0.43f, 0.35f, 1.00f);
    Style.Colors[ImGuiCol_PlotHistogram]          = ImVec4(0.90f, 0.70f, 0.00f, 1.00f);
    Style.Colors[ImGuiCol_PlotHistogramHovered]   = ImVec4(1.00f, 0.45f, 0.00f, 1.00f);
    Style.Colors[ImGuiCol_TableHeaderBg]          = ImVec4(0.78f, 0.87f, 0.98f, 1.00f);
    Style.Colors[ImGuiCol_TableBorderStrong]      = ImVec4(0.57f, 0.57f, 0.64f, 1.00f);   // Prefer using Alpha=1.0 here
    Style.Colors[ImGuiCol_TableBorderLight]       = ImVec4(0.68f, 0.68f, 0.74f, 1.00f);   // Prefer using Alpha=1.0 here
    Style.Colors[ImGuiCol_TableRowBg]             = ImVec4(0.00f, 0.00f, 0.00f, 0.00f);
    Style.Colors[ImGuiCol_TableRowBgAlt]          = ImVec4(0.30f, 0.30f, 0.30f, 0.09f);
    Style.Colors[ImGuiCol_TextSelectedBg]         = ImVec4(0.26f, 0.59f, 0.98f, 0.35f);
    Style.Colors[ImGuiCol_DragDropTarget]         = ImVec4(0.26f, 0.59f, 0.98f, 0.95f);
    Style.Colors[ImGuiCol_NavHighlight]           = Style.Colors[ImGuiCol_HeaderHovered];
    Style.Colors[ImGuiCol_NavWindowingHighlight]  = ImVec4(1.70f, 1.70f, 1.70f, 1.70f);
    Style.Colors[ImGuiCol_NavWindowingDimBg]      = ImVec4(0.20f, 0.20f, 0.20f, 0.20f);
    Style.Colors[ImGuiCol_ModalWindowDimBg]       = ImVec4(0.20f, 0.20f, 0.20f, 0.35f);
	
Style.Colors[ImGuiCol_Separator] = ImColor(80,80,80,255);
        LOGO图片 = 读取图片(墨勋, sizeof(墨勋));//就不要乱改嗷!
        已执行 = true;
    }
    ImGui_ImplAndroid_NewFrame(init_screen_x, init_screen_y);
    ImGui::NewFrame();
    ImGui::SetNextWindowBgAlpha(1.0);

    if(IsBall)
    {
        Style.WindowRounding = 10.0f;
        if (ImGui::Begin("测试", &MemuSwitch, ImGuiWindowFlags_NoResize | ImGuiWindowFlags_NoTitleBar | ImGuiWindowFlags_NoCollapse | ImGuiWindowFlags_NoScrollbar))
            	   	if(guodu<980&&voice){
		    	guodu=guodu+28;
            }
            if(!voice){
		    	guodu=guodu-28;
            }
			if (!isSetSize||!voice) {
    			ImGui::SetWindowSize({guodu, 690});
				isSetSize = !(guodu<980);
			};

            if (ImGui::BeginChild("##左侧菜单标题", ImVec2(220, -1), false, ImGuiWindowFlags_NoScrollbar));
            {
auto Pos = ImGui::GetWindowPos();
			static float LogoSize = 50;

			ImGui::Image(imageButton.textureId, ImVec2{LogoSize, LogoSize}, ImVec2{0, 0}, ImVec2{1, 1});
       //     auto Pos = ImGui::GetWindowPos();
            Window = ImGui::GetCurrentWindow();
            ImGui::PushStyleVar(ImGuiStyleVar_WindowPadding, {35, 65});

              
                DrawLogo({Pos.x + 105, Pos.y + 90}, 100);
                ImGui::SetCursorPos({0, 180});
                ImGui::Separator();
                ImGui::ItemSize(ImVec2(0, 2));
                if (ImGui::Button("主页信息", ImVec2(220, 75)))
                {
                    公告页面=true;
                    绘制页面=false;
                    自瞄页面=false;
                    主题设置=false;
                }
                if (ImGui::Button("绘制功能", ImVec2(220, 75)))
                {
                    公告页面=false;
                    绘制页面=true;
                    自瞄页面=false;
                    主题设置=false;
                }
                if (ImGui::Button("触摸自瞄", ImVec2(220, 75)))
                {
                    公告页面=false;
                    绘制页面=false;
                    自瞄页面=true;
                    主题设置=false;
                }
                if (ImGui::Button("绘制设置", ImVec2(220, 75)))
                {
                    公告页面=false;
                    绘制页面=false;
                    自瞄页面=false;
                    主题设置=true;
                }
                if (ImGui::Button("其他功能", ImVec2(220, 75)))
                {
                    菜单=false;
                }
                ImGui::EndChild();
                ImGui::PopStyleVar(1);
                ImGui::SameLine();
                ImGui::SeparatorEx(ImGuiSeparatorFlags_Vertical);
                ImGui::SameLine();
                ImGui::PushStyleVar(ImGuiStyleVar_WindowPadding, {25, 25});
                ImGui::SameLine();
                if (ImGui::BeginChild("##右菜单", ImVec2(-1, -1), false))
                {
                   // ImGui::ItemSize(ImVec2(0, 4));
                    ImGui::TextColored(ImColor(255, 0, 0,225), "[CN] 欢迎使用乙骨忧太内核  [EN] Welcome to YICHEN");
                    ImGui::SameLine();
                    if (ImGui::GetWindowWidth() - (100 + 50 + 30) > 0) {
                        ImGui::InvisibleButton("", {ImGui::GetWindowWidth() - (100 + 50 + 30), 0});
                    }
                    ImGui::SameLine();
                    if (ButtonTextColored(Style.Colors[ImGuiCol_Button],""))
                    {
                        IsBall = false;
                        ImGui::SetWindowPos("Ball", Pos, ImGuiCond_Always);
                    }

                    //ImGui::ItemSize(ImVec2(0, 4));
                    // ImGui::Separator();
                    //ImGui::ItemSize(ImVec2(0, 10));
                    if (ImGui::BeginChild("左侧标题", ImVec2(0, 0), false, ImGuiTabBarFlags_FittingPolicyScroll))
                    {
                        if (公告页面)
                        {

           //     ImGui::Text("\t%d",测试);
                //ImGui::ItemSize(ImVec2(0, 20));
                if (ImGui::Button("重新载入(UE4)", {-1,75}))
                {
                    初始化 = true;
                } else {
                    初始化 = false;
                }

                ImGui::Spacing();//间距
                if (ImGui::Button("退出程序", {-1,75}))
                {
                    *flag = false;
                }
                ImGui::Spacing();//间距

                ImGui::Spacing();//间距
                ImGui::SliderFloat("FPS", &NumIo[12], 60.0f, 120.0f, "%.3f", 1);
                ImGui::Text("欢迎使用 乙骨忧太内核\n - 耗时 %.3fms/当前帧率 (%.1fFPS)", 1000.0f / io.Framerate, io.Framerate);
ImGui::TextColored(ImColor(255, 0, 0,225), "过检注入成功");
                ImGui::TextColored(ImGui::GetStyle().Colors[ImGuiCol_Text], "设备分辨率为: %dx%d\n", screen_x, screen_y);
ImGui::Text("libUE4：%p <当前驱动正常>",模块地址);  
          //      ImGui::Text("Arrayaddr：%p",数组);                
                                if (ImGui::Combo("主题颜色", &style_idx, "亦\0辰\0宝\0宝\0")) {
                    switch (style_idx)
                    {
                    case 0:
                        
                        break;
                    case 1:
                        
                        break;
                    case 2:
                        
                        break;
                    case 3:
                        
                        break;
                    }
                }
                            }
                        ImGui::EndChild();
                    }

                    if (ImGui::BeginChild("左侧标题", ImVec2(0, 0), false, ImGuiTabBarFlags_FittingPolicyScroll))
                    {
                        if (绘制页面)
                        {
              //  ImGui::Text("人物显示菜单");

                if (ImGui::Button("显示全部", {-1,75}))
                {
                    for (int i = 1; i <= 8; i ++)
                    {
                        DrawIo[i] = true;
                    }
                }

              if (ImGui::Button("隐藏全部", {-1,75}))
                {
                    for (int i = 1; i <= 8; i ++)
                    {
                        DrawIo[i] = false;
                    }
                }

                ImGui::Checkbox("人物方框", &DrawIo[1]);
                ImGui::SameLine();
                ImGui::Checkbox("人物射线", &DrawIo[2]);
                ImGui::SameLine();
                ImGui::Checkbox("人物骨骼", &DrawIo[3]);

                ImGui::Checkbox("人物信息", &DrawIo[4]);
                ImGui::SameLine();
                ImGui::Checkbox("人物距离", &DrawIo[5]);
                ImGui::SameLine();
                ImGui::Checkbox("人物血量", &DrawIo[6]);

                ImGui::Checkbox("绘制雷达", &DrawIo[7]);
                ImGui::SameLine();
                ImGui::Checkbox("骨骼描边", &DrawIo[19]);
                ImGui::SameLine();
                ImGui::Checkbox("背敌预警", &DrawIo[8]);
                
                ImGui::Text("[+]其它区");
                ImGui::Checkbox("人机不瞄", &DrawIo[32]);
                ImGui::SameLine();
                ImGui::Checkbox("倒地不瞄", &DrawIo[33]);   			
                ImGui::SameLine();
                ImGui::Checkbox("忽略人机", &DrawIo[10]);
                ImGui::Checkbox("文字手持", &DrawIo[34]);
                ImGui::SameLine();
                ImGui::Checkbox("人物状态", &DrawIo[35]);   			
                ImGui::SameLine();
                ImGui::Checkbox("描绘骨骼", &DrawIo[36]);
                
                ImGui::Checkbox("绘制准星", &DrawIo[55]);
                
                ImGui::Text("[+]基址区");
                ImGui::Checkbox("人物广角", &DrawIo[37]);
                ImGui::SameLine();
                ImGui::Checkbox("全枪据点", &DrawIo[38]);
                ImGui::SameLine();
                ImGui::Checkbox("全枪范围", &DrawIo[40]);
                
                ImGui::Text("[+]美化区");
                
                ImGui::Checkbox("妹控美化", &DrawIo[41]);
                ImGui::SameLine();
                ImGui::Checkbox("木乃伊伊", &DrawIo[42]);
                ImGui::SameLine();
                ImGui::Checkbox("无敌旁路", &DrawIo[43]);
                ImGui::SliderFloat("·雷达X位置调节", &NumIo[1], 0.0f, 2400.0f, "%.1f", 2);

                ImGui::SliderFloat("·雷达Y位置调节", &NumIo[2], 0.0f, 1080.0f, "%.1f", 3);


                            ImGui::EndTabBar();
                        }

                        ImGui::EndChild();
                    }

                    if (ImGui::BeginChild("左侧标题", ImVec2(0, 0), false, ImGuiTabBarFlags_FittingPolicyScroll))
                    {
                        if (自瞄页面){

                ImGui::Spacing();//间距
                ImGui::Checkbox("自瞄开关", &DrawIo[20]);
                ImGui::Spacing();//间距
                ImGui::Checkbox("触摸位置", &DrawIo[21]);
                ImGui::SameLine();
                ImGui::Checkbox("准心射线", &DrawIo[44]);
                ImGui::SameLine();
                ImGui::Checkbox("动态自瞄", &DrawIo[23]);

                    
                ImGui::RadioButton("准心优先", &NumIo[21], 0.0f);
                ImGui::SameLine();
                ImGui::RadioButton("距离优先", &NumIo[21], 1.0f);

                ImGui::RadioButton("充电口右", &NumIo[10], 0.0f);
                ImGui::SameLine();
                ImGui::RadioButton("充电口左", &NumIo[10], 1.0f);
                ImGui::PushStyleColor(ImGuiCol_PopupBg, ImVec4(0.0f, 0.0f, 0.0f, 1.0f));
                if (ImGui::Combo("自瞄条件", &style, "开火自瞄\0开镜自瞄\0开火||开镜\0")) {
                    switch (style)
                    {
                    case 0:
                        NumIo[0] = 0.0f;
                        break;
                    case 1:
                        NumIo[0] = 1.0f;
                        break;
                    case 2:
                        NumIo[0] = 2.0f;
                        break;

                    }
                }
                ImGui::PushStyleColor(ImGuiCol_PopupBg, ImVec4(0.0f, 0.0f, 0.0f, 1.0f));
                if (ImGui::Combo("自瞄部位", &style_idx, "自动\0头部\0胸部\0臀部\0")) {
                    switch (style_idx)
                    {
                    case 0:
                        NumIo[8] = 0.0;
                        break;
                    case 1:
                        NumIo[8] = 1.0;
                        break;
                    case 2:
                        NumIo[8] = 2.0;
                        break;
                    case 3:
                        NumIo[8] = 3.0;
                        break;
                    }
                }
if (ImGui::CollapsingHeader("自瞄参数设置"))
                {
                    //ImGui::Checkbox("忽略倒地", &DrawIo[26]);
                    ImGui::SliderFloat("触摸范围", &NumIo[7],5.0f,600.0f,"%.0f",2);
                    ImGui::SliderFloat("自瞄范围", &NumIo[3], 10.0f, 500.0f, "%.0f", 1);
                    ImGui::SliderFloat("自瞄速度", &NumIo[4], 0.1f, 30.0f, "%.2f", 2);
                    ImGui::SliderFloat("平滑力度", &NumIo[9], 0.1f, 10.0f, "%.1f", 3);
                    ImGui::SliderFloat("子弹速度", &NumIo[11], 100.0f, 1000.0f, "%.0f", 4);
                    ImGui::SliderFloat("压枪力度", &NumIo[14], 0.1f, 20.0f, "%.1f", 5);
                }

                        }
                        ImGui::EndChild();
                    }
                    
                    if (ImGui::BeginChild("左侧标题", ImVec2(0, 0), false, ImGuiTabBarFlags_FittingPolicyScroll))
                    {
                        if (主题设置)
                        {
                if (ImGui::CollapsingHeader("绘制样式设置"))
                {
                }

                if (ImGui::CollapsingHeader("绘制粗细设置"))
                {
                    ImGui::SliderFloat("玩家方框", &BoxSize, 0.4f, 10.0f, "%.1f", 1);
                    ImGui::SliderFloat("BOT方框", &BotBoxSize, 0.1f, 10.0f, "%.1f", 2);
                    ImGui::SliderFloat("玩家射线", &LineSize, 0.1f, 10.0f, "%.1f", 3);
                    ImGui::SliderFloat("BOT射线", &BotLineSize, 0.1f, 10.0f, "%.1f", 4);
                    ImGui::SliderFloat("玩家骨骼", &BoneSize, 0.1f, 10.0f, "%.1f", 5);
                    ImGui::SliderFloat("BOT骨骼", &BotBoneSize, 0.1f, 10.0f, "%.1f", 6);
                }

                if (ImGui::CollapsingHeader("绘制颜色设置"))
                {
                    ImGui::ColorEdit4("玩家方框", (float*)&BoxColor,ImGuiColorEditFlags_NoInputs);

                    ImGui::SameLine();
                    ImGui::ColorEdit4("BOT方框", (float*)&BotBoxColor,ImGuiColorEditFlags_NoInputs);

                    ImGui::ColorEdit4("玩家方框背景", (float*)&BoxblackColor,ImGuiColorEditFlags_NoInputs);
                    ImGui::SameLine();
                    ImGui::ColorEdit4("BOT方框背景", (float*)&BotBoxblackColor,ImGuiColorEditFlags_NoInputs);

                    ImGui::ColorEdit4("玩家射线", (float*)&LineColor,ImGuiColorEditFlags_NoInputs);
                    ImGui::SameLine();
                    ImGui::ColorEdit4("BOT射线", (float*)&BotLineColor,ImGuiColorEditFlags_NoInputs);

                    ImGui::ColorEdit4("玩家骨骼", (float*)&BoneColor,ImGuiColorEditFlags_NoInputs);
                    ImGui::SameLine();
                    ImGui::ColorEdit4("BOT骨骼", (float*)&BotBoneColor,ImGuiColorEditFlags_NoInputs);
                }

                if (ImGui::Button("保存设置", {-1,75}))
                {
                    NumIoSave("亦辰宝宝");
                }

                if (ImGui::Button("重置设置", {-1,75}))
                {
                    CleanData();
                }

                        }
                        ImGui::EndChild();
                    }
                }
            

        
        ImGui::End();
    }
       if(guodu<=150){IsBall=false;}




	} else if(voice) {
     if(guodu>150){
		    	guodu=guodu-28;
            }
	isSetSize=false;
     ImGui::End();
     }


    Draw_Main(ImGui::GetForegroundDrawList());
    ImGui::Render();
    glViewport(0, 0, (int)io.DisplaySize.x, (int)io.DisplaySize.y);
    glClearColor(clear_color.x * clear_color.w, clear_color.y * clear_color.w, clear_color.z * clear_color.w, clear_color.w);
    glClear(GL_COLOR_BUFFER_BIT | GL_DEPTH_BUFFER_BIT);
    ImGui_ImplOpenGL3_RenderDrawData(ImGui::GetDrawData());
    eglSwapBuffers(display, surface);
}

