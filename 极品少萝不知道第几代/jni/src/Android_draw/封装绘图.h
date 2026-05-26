// 加密频道: https://t.me/A_Protect
// 破解频道: https://t.me/abcdefgjh666
// 加密QQ群: 1101741141
// 开源人: abcdefgjh

#include <stb_image.h>
//#include "内存图片/内存图片工具.h"
#include "内存图片/头文件.h"
ImFont* font = nullptr;
void 绘制字体描边(float size,int x, int y, ImVec4 color, const char* str) {
ImGui::GetBackgroundDrawList()->AddText(NULL, size,ImVec2(x + 1.0, y), ImGui::ColorConvertFloat4ToU32(ImVec4(0.0f, 0.0f, 0.0f, 1.0f)), str);
ImGui::GetBackgroundDrawList()->AddText(NULL, size,ImVec2(x - 0.1, y), ImGui::ColorConvertFloat4ToU32(ImVec4(0.0f, 0.0f, 0.0f, 1.0f)), str);
ImGui::GetBackgroundDrawList()->AddText(NULL, size,ImVec2(x, y + 1.0), ImGui::ColorConvertFloat4ToU32(ImVec4(0.0f, 0.0f, 0.0f, 1.0f)), str);
ImGui::GetBackgroundDrawList()->AddText(NULL, size,ImVec2(x, y - 1.0), ImGui::ColorConvertFloat4ToU32(ImVec4(0.0f, 0.0f, 0.0f, 1.0f)), str);
ImGui::GetBackgroundDrawList()->AddText(NULL, size,ImVec2(x, y), ImGui::ColorConvertFloat4ToU32(color), str);
}
void 绘制加粗文本(float size, float x, float y, ImColor color, ImColor color1, const char* str){
ImGui::GetBackgroundDrawList()->AddText(NULL, size, ImVec2(x-0.8, y-0.8), color1, str);
ImGui::GetBackgroundDrawList()->AddText(NULL, size, ImVec2(x+0.8, y+0.8), color1, str);
ImGui::GetBackgroundDrawList()->AddText(NULL, size, ImVec2(x, y), color, str);
}

void Box4Line(ImDrawList *draw, float thicc, int x, int y, int w, int h, int color) {
int iw = w / 4;
int ih = h / 4;
// top
draw->AddRect(ImVec2(x, y),ImVec2(x + iw, y), color, thicc);
draw->AddRect(ImVec2(x + w - iw, y),ImVec2(x + w, y), color, thicc);
draw->AddRect(ImVec2(x, y),ImVec2(x, y + ih), color, thicc);
draw->AddRect(ImVec2(x + w - 1, y),ImVec2(x + w - 1, y + ih), color, thicc);;
// bottom
draw->AddRect(ImVec2(x, y + h),ImVec2(x + iw, y + h), color, thicc);
draw->AddRect(ImVec2(x + w - iw, y + h),ImVec2(x + w, y + h), color, thicc);
draw->AddRect(ImVec2(x, y + h - ih), ImVec2(x, y + h), color, thicc);
draw->AddRect(ImVec2(x + w - 1, y + h - ih), ImVec2(x + w - 1, y + h), color, thicc);
}

// 杂项
ImColor 浅蓝 = ImColor(ImVec4(36/255.f, 249/255.f, 217/255.f, 255/255.f));
ImColor 蓝色 = ImColor(ImVec4(170/255.f, 203/255.f, 244/255.f, 0.95f));
ImColor 白色 = ImColor(ImVec4(255/255.f, 255/255.f, 258/255.f, 0.95f));
ImColor 浅粉 = ImColor(ImVec4(255/255.f, 200/255.f, 250/255.f, 0.95f));
ImColor 黑色 = ImColor(ImVec4(0/255.f, 0/255.f, 0/255.f, 0.7f));
ImColor 半黑 = ImColor(ImVec4(0/255.f, 0/255.f, 0/255.f, 0.18f));
ImColor 血色 = ImColor(ImVec4(0/255.f, 249/255.f, 0/255.f, 0.35f));
ImColor 红色 = ImColor(ImVec4(233/255.f, 55/255.f, 51/255.f, 0.95f));
ImColor 绿色 = ImColor(ImVec4(50/255.f, 222/215.f, 50/255.f, 0.95f));
ImColor 黄色 = ImColor(ImVec4(255/255.f, 255/255.f, 0/255.f, 0.95f));
ImColor 橘黄 = ImColor(ImVec4(255/255.f, 150/255.f, 30/255.f, 0.95f));
ImColor 粉红 = ImColor(ImVec4(220/255.f, 108/255.f, 1202/255.f, 0.95f));
ImColor 紫色 = ImColor(ImVec4(169/255.f, 120/255.f, 223/255.f, 0.95f));
ImColor 空白 = ImColor(ImVec4(1.0/255.f, 1.0/255.f, 1.0/255.f, 0.0f));
ImColor 颜色1;
void DrawStrokeText(int x, int y, ImVec4 color, const char *str) {
ImGui::GetForegroundDrawList()->AddText(ImVec2((float) x + 1, (float) y),
ImGui::ColorConvertFloat4ToU32(
ImVec4(0.0f, 0.0f, 0.0f, 1.0f)), str);
ImGui::GetForegroundDrawList()->AddText(ImVec2((float) x - 0.1f, (float) y),
ImGui::ColorConvertFloat4ToU32(
ImVec4(0.0f, 0.0f, 0.0f, 1.0f)), str);
ImGui::GetForegroundDrawList()->AddText(ImVec2((float) x, (float) y + 1),
ImGui::ColorConvertFloat4ToU32(
ImVec4(0.0f, 0.0f, 0.0f, 1.0f)), str);
ImGui::GetForegroundDrawList()->AddText(ImVec2((float) x, (float) y - 1),
ImGui::ColorConvertFloat4ToU32(
ImVec4(0.0f, 0.0f, 0.0f, 1.0f)), str);
ImGui::GetForegroundDrawList()->AddText(ImVec2((float) x, (float) y),
ImGui::ColorConvertFloat4ToU32(color),str);
}
struct 当前手持{
    ImTextureID logo;
    ImTextureID 拳头;
    ImTextureID M416;
    ImTextureID M762;
    ImTextureID M16A;
    ImTextureID AKM0;
    ImTextureID S686;
    ImTextureID S189;
    ImTextureID 维克托;
    ImTextureID M249;
    ImTextureID VSS;
    ImTextureID 狗砸;
    ImTextureID 妹控;
    ImTextureID mk47;
    ImTextureID m24;
    ImTextureID awm;
    ImTextureID sks;
    ImTextureID mini;
    ImTextureID 乌兹;
    ImTextureID 野牛;
    ImTextureID g36c;
    ImTextureID aug;
    ImTextureID ump;
    ImTextureID 大炮;
    ImTextureID 汤姆逊;
    ImTextureID 死噶;
    ImTextureID 鸡哥;
    ImTextureID 真人;
    ImTextureID 骨灰盒;
	ImTextureID 棺材;
	ImTextureID 箱子开;
	ImTextureID 箱子关;
	ImTextureID 车辆;
	ImTextureID 狗子;
	ImTextureID 警告;
	ImTextureID 人机;
	ImTextureID 背景;
    }当前手持;
bool 获取枪械信息1(int 枪械编码,ImTextureID * 图片名称,char** 枪械名字){

    if (枪械编码 <=0 || 枪械编码 >=100086110)
    {
        *图片名称 = 当前手持.拳头;
        *枪械名字 ="拳头";
        return true;
    }
    if (枪械编码 == 101001 ||枪械编码 == 1010011 ||枪械编码 == 1010012 ||枪械编码 == 1010013 ||枪械编码 == 1010014 || 枪械编码 == 1010015 || 枪械编码 == 1010016 || 枪械编码 == 1010017 )
    {
        *图片名称 = 当前手持.AKM0;
        *枪械名字 = "AKM步枪";
        return true;
    }
    if (枪械编码 == 101002 ||枪械编码 == 1010021 ||枪械编码 == 1010022 ||枪械编码 == 1010023 ||枪械编码 == 1010024 || 枪械编码 == 1010025 || 枪械编码 == 1010026 || 枪械编码 == 1010027 )
    {
        *图片名称 = 当前手持.M16A;
        *枪械名字 = "M16A4步枪";
        return true;
    }
    if (枪械编码 == 101003 ||枪械编码 == 1010031 ||枪械编码 == 1010032 ||枪械编码 == 1010033 ||枪械编码 == 1010034 || 枪械编码 == 1010035 || 枪械编码 == 1010036 || 枪械编码 == 1010037 )
    {
        *图片名称 = 当前手持.死噶;
        *枪械名字 = "SCAR-L步枪";
        return true;
    }
    if (枪械编码 == 101004 ||枪械编码 == 1010041 ||枪械编码 == 1010042 ||枪械编码 == 1010043 ||枪械编码 == 1010044 || 枪械编码 == 1010045 || 枪械编码 == 1010046 || 枪械编码 == 1010047 )
    {
        *图片名称 = 当前手持.M416;
        *枪械名字 = "M416步枪";
        return true;
    }
    if (枪械编码 == 101005 ||枪械编码 == 1010051 ||枪械编码 == 1010052 ||枪械编码 == 1010053 ||枪械编码 == 1010054 || 枪械编码 == 1010055 || 枪械编码 == 1010056 || 枪械编码 == 1010057 )
    {
        *图片名称 = 当前手持.狗砸;
        *枪械名字 = "狗砸步枪";
        return true;
    }
    if (枪械编码 == 101006 ||枪械编码 == 1010061 ||枪械编码 == 1010062 ||枪械编码 == 1010063 ||枪械编码 == 1010064 || 枪械编码 == 1010065 || 枪械编码 == 10100166 || 枪械编码 == 1010067 )
    {
        *图片名称 = 当前手持.aug;
        *枪械名字 = "AUG步枪";
        return true;
    }
    if (枪械编码 == 101008 ||枪械编码 == 1010081 ||枪械编码 == 1010082 ||枪械编码 == 1010083 ||枪械编码 == 1010084 || 枪械编码 == 1010085 || 枪械编码 == 1010086 || 枪械编码 == 1010087 )
    {
        *图片名称 = 当前手持.M762;
        *枪械名字 = "猛男步枪";
        return true;
    }
    if (枪械编码 == 101009 ||枪械编码 == 1010091 ||枪械编码 == 1010092 ||枪械编码 == 1010093 ||枪械编码 == 1010094 || 枪械编码 == 1010095 || 枪械编码 == 1010096 || 枪械编码 == 1010097 )
    {
        *图片名称 = 当前手持.mk47;
        *枪械名字 = "Mk-47步枪";
        return true;
    }
    if (枪械编码 == 101010 ||枪械编码 == 1010101 ||枪械编码 == 1010102 ||枪械编码 == 1010103 ||枪械编码 == 1010104 || 枪械编码 == 1010105 || 枪械编码 == 1010106 || 枪械编码 == 1010107 )
    {
        *图片名称 = 当前手持.g36c;
        *枪械名字 = "G36C步枪";
        return true;
    }
    if (枪械编码 == 102001 ||枪械编码 == 1020011 ||枪械编码 == 1020012 ||枪械编码 == 1020013 ||枪械编码 == 1020014 || 枪械编码 == 1020015 )
    {
        *图片名称 = 当前手持.乌兹;
        *枪械名字 = "乌兹冲锋枪";
        return true;
    }
    if (枪械编码 == 102002 ||枪械编码 == 1020021 ||枪械编码 == 1020022 ||枪械编码 == 1020023 ||枪械编码 == 1020024 || 枪械编码 == 1020025 )
    {
        *图片名称 = 当前手持.ump;
        *枪械名字 = "UMP-45冲锋枪";
        return true;
    }
    if (枪械编码 == 102003 ||枪械编码 == 1020031 ||枪械编码 == 1020032 ||枪械编码 == 1020033 ||枪械编码 == 1020034 || 枪械编码 == 1020035 ||枪械编码 == 1020036 ||枪械编码 == 1020037)
    {
        *图片名称 = 当前手持.维克托;
        *枪械名字 = "Vector冲锋枪";
        return true;
    }
    if (枪械编码 == 102004 ||枪械编码 == 1020041 ||枪械编码 == 1020042 ||枪械编码 == 1020043 ||枪械编码 == 1020044 || 枪械编码 == 1020045 ||枪械编码 == 1020046 ||枪械编码 == 1020047)
    {
        *图片名称 = 当前手持.汤姆逊;
        *枪械名字 = "汤姆逊冲锋枪";
        return true;
    }
    if (枪械编码 == 102005 ||枪械编码 == 1020051 ||枪械编码 == 1020052 ||枪械编码 == 1020053 ||枪械编码 == 1020054 || 枪械编码 == 1020055 ||枪械编码 == 1020056 ||枪械编码 == 1020057)
    {
        *图片名称 = 当前手持.野牛;
        *枪械名字 = "野牛冲锋枪";
        return true;
    }
    if (枪械编码 == 103002 ||枪械编码 == 1030021 ||枪械编码 == 1030022 ||枪械编码 == 1030023 ||枪械编码 == 1030024 || 枪械编码 == 1030025 ||枪械编码 == 1030026 ||枪械编码 == 1030027)
    {
        *图片名称 = 当前手持.m24;
        *枪械名字 = "M24狙鸡枪";
        return true;
    }
    if (枪械编码 == 103003 ||枪械编码 == 1030031 ||枪械编码 == 1030032 ||枪械编码 == 1030033 ||枪械编码 == 1030034 || 枪械编码 == 1030035 ||枪械编码 == 1030036|| 枪械编码 == 1030037)
    {
        *图片名称 = 当前手持.awm;
        *枪械名字 = "AWM狙鸡枪";
        return true;
    }
    if (枪械编码 == 103007 ||枪械编码 == 1030071 ||枪械编码 == 1030072 ||枪械编码 == 1030073 ||枪械编码 == 1030074 || 枪械编码 == 1030075 ||枪械编码 == 1030076|| 枪械编码 == 1030077)
    {
        *图片名称 = 当前手持.妹控;
        *枪械名字 = "妹控狙击步枪";
        return true;
    }
    return false;
    
    }
    
void 加载图片(){
当前手持.M16A=ImAgeHeadFile(m16,sizeof(m16));
当前手持.拳头 = ImAgeHeadFile(qt,sizeof(qt));
当前手持.M762=ImAgeHeadFile(m762,sizeof(m762));
当前手持.M416=ImAgeHeadFile(m416,sizeof(m416));
当前手持.AKM0=ImAgeHeadFile(akm,sizeof(akm));
当前手持.维克托=ImAgeHeadFile(vkt,sizeof(vkt));
当前手持.M249=ImAgeHeadFile(m249,sizeof(m249));
当前手持.狗砸=ImAgeHeadFile(gz,sizeof(gz));
当前手持.mk47=ImAgeHeadFile(mk47,sizeof(mk47));
当前手持.m24=ImAgeHeadFile(m24,sizeof(m24));
当前手持.awm=ImAgeHeadFile(awm,sizeof(awm));
当前手持.mini=ImAgeHeadFile(mini,sizeof(mini));
当前手持.乌兹=ImAgeHeadFile(uzi,sizeof(uzi));
当前手持.野牛=ImAgeHeadFile(野牛,sizeof(野牛));
当前手持.g36c=ImAgeHeadFile(g36c,sizeof(g36c));
当前手持.aug=ImAgeHeadFile(aug,sizeof(aug));
当前手持.ump=ImAgeHeadFile(ump,sizeof(ump));
当前手持.大炮=ImAgeHeadFile(slr,sizeof(slr));
当前手持.汤姆逊=ImAgeHeadFile(tmx,sizeof(tmx));
当前手持.死噶=ImAgeHeadFile(scar,sizeof(scar));
当前手持.妹控=ImAgeHeadFile(mk14,sizeof(mk14));
当前手持.骨灰盒=ImAgeHeadFile(棺材,sizeof(棺材));
当前手持.箱子开=ImAgeHeadFile(箱子开,sizeof(箱子开));
当前手持.箱子关=ImAgeHeadFile(箱子关,sizeof(箱子关));
当前手持.车辆=ImAgeHeadFile(车辆,sizeof(车辆));
当前手持.狗子=ImAgeHeadFile(狗子,sizeof(狗子));
当前手持.真人=ImAgeHeadFile(真人,sizeof(真人));
当前手持.人机=ImAgeHeadFile(人机,sizeof(人机));
当前手持.警告=ImAgeHeadFile(警告,sizeof(警告));
当前手持.背景=ImAgeHeadFile(背景,sizeof(背景));
}
char *获取枪械信息(int BoxId) {
switch (BoxId) {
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
