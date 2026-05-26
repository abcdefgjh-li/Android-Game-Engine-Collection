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
#include <base64.h>
#include "Aim.h"
#include "hook.h"
#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>
#include <string.h>
#include <dirent.h>
#include "Tools/shou.hpp"

//如果是AIDE编译jni，请将原main.cpp删除，将此注入好的文件改成main.cpp
#include <stdio.h>
#include <unistd.h>
#include <stdlib.h>
#include <fcntl.h>
#include <dirent.h>
#include <pthread.h>
#include <fstream>
#include <string.h>
#include <time.h>
#include <malloc.h>
#include <iostream>
#include <fstream>
#include "res/weiyan.h"
#include "res/cJSON.h"
#include "res/cJSON.c"
#include "res/Encrypt.h"
#include<iostream>
#include<ctime>
#include "混淆.h"
#include "过缺页.h"

#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <stdio.h>
#include <unistd.h>
#include <cstdlib>
#include <iostream>
#include <sys/utsname.h>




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
int gamenum=0;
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
ImColor TouchingColor = ImColor(255, 0, 0, 150); // 触摸颜色，用于表示与其他对象接触的颜色
ImColor BoxColor = {1.0f,0.0f,0.0f,1.0f}; // 盒子颜色，用于绘制盒子的边框颜色
ImColor BotBoxColor = ImColor(255,255,255,255); // 机器人盒子颜色，用于绘制机器人盒子的边框颜色
ImColor BoxblackColor = ImColor(255,0,0,25); // 盒子黑色颜色，用于绘制盒子的背景颜色
ImColor BotBoxblackColor = ImColor(255,0,0,25); // 机器人盒子黑色颜色，用于绘制机器人盒子的背景颜色
ImColor LineColor = ImColor(255,0,0,255); // 线条颜色，用于绘制线条的颜色
ImColor BotLineColor = ImColor(255,255,255,255); // 机器人线条颜色，用于绘制机器人线条的颜色
ImColor BoneColor = ImColor(255,255,255,255); // 骨骼颜色，用于绘制骨骼的颜色
ImColor BotBoneColor = ImColor(255,255,255,255); // 机器人骨骼颜色，用于绘制机器人骨骼的颜色
ImColor RightColor = ImColor(255,200,0,255); // 正确颜色，用于表示正确或成功的颜色
ImColor BotRightColor = ImColor(255,255,255,255); // 机器人正确颜色，用于表示机器人正确或成功的颜色
ImColor WarningColor = ImColor(255,0,0,255); // 警告颜色，用于表示警告信息的颜色
ImColor BotWarningColor = ImColor(255,255,255,255); // 机器人警告颜色，用于表示机器人警告信息的颜色


/* 定义自定义大小 */
float BoxSize = 1.5f;
float BotBoxSize = 1.5f;
float LineSize = 1.5f;
float BotLineSize = 1.5f;
float BoneSize = 2.5f;
float BotBoneSize = 2.5f;

int show_ChildMenu = 0;
bool UE4Get = false;
bool IsBall = true;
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
		NumIo[14] = 1.9f;
		NumIo[15] = 0.0f;
		NumIo[16] = 400.0f;
		NumIo[17] = 400.0f;
		NumIo[20] = 0.1f;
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
    BoneColor = ImColor(255,0,0,255);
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
	NumIo[14] = 1.9f;
	NumIo[15] = 0.0f;
	NumIo[16] = 400.0f;
	NumIo[17] = 400.0f;
	NumIo[20] = 0.1f;
	NumIo[21] = 0.0f;
}

char *GetHol(int zhuangtai)
{
switch (zhuangtai)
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
case 1:
return "SCAR-L破损";
break;
case 99999:
return "SCAR-L修复";
break;
case 999:
return "SCAR-L完好";
break;
case 10:
return "SCAR-L改进";
break;
case 101:
return "SCAR-L精致";
break;
case 1010:
return "SCAR-L独眼蛇";
break;
case 101000:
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
case 101012:
return "蜜獾突击步枪";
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
        
        case 8203:
        return "边跑边挥拳";
        break;
        
        case 1032:
        case 1033:
        return "探头";
        break;
        
        case 1040:
        case 1041:
        return "蹲着探头";
        break;
        
        case 1544:
        return "[站立]探头开镜";
        break;
        
        case 544:
        return "[趴下]开镜";
        break;
        
        case 1545:
        return "[行走]探头开镜";
        break;
        
        case 1672:
        return "[站立]探头开镜开火";
        break;
        
        case 1673:
        return "[行走]探头开镜开火";
        break;
        
        case 1160:
        return "[站立]探头开火";
        break;
        
        case 1161:
        return "[行走]探头开火";
        break;
        
        case 1168:
        return "[蹲下]探头开火";
        break;
        
        case 1169:
        return "[蹲行]探头开火";
        break;
        
        case 1552:
        return "[蹲下]探头开镜";
        break;
        
        case 1553:
        return "[蹲行]探头开镜";
        break;
        
        case 1680:
        return "[蹲下]探头开火开镜";
        break;
        
        case 1681:
        return "[蹲行]探头开火开镜";
        break;
        
        
        case 329:
        case 328:
        case 288:
      	case 272:
      	case 273:
      	case 264:
      	case 265:
    	return "换弹";
        break;
	
        case 136:
            return "开火";
        break;
        
		case 9:
            return "行走";
        break;
        
        case 524296:
            return "开车";
        break;
        
		case 11:
            return "奔跑";
        break;
        
        case 16777224:
            return "翻墙";
        break;        
        
        case 8:
            return "站立";
        break;  
        
		case 72:	
		case 73:
		case 75:
            return "跳跃";
        break;
        
        case 16:
            return "蹲着";
        break;
        
        case 32:
            return "趴着";
        break;
        
        case 16392:
        case 17416:
        case 16400:
        case 17424:
        case 16416:
        case 16456:
        case 16393:
        case 16457:
            return "拿着投掷物";
        break;
        
        
        case 520:
            return "开镜";
        break;
        
        case 65545:
        return "边走边打药";
        break;
        
        
        case 137:
        return "跑着开枪";
        break;
        
        case 200:
        case 201:
        return "跳枪";
        break;
        
        case 144:
        case 145:
        return "蹲着开枪";
        break;
        
        case 160:
        return "趴着开火";
        break;
        
        case 521:
        return "边开镜边走";
        break;
        
        case 8267:
        return "跳起来挥拳";
        break;
        
        case 8208:
        return "蹲下挥拳";
        break;
        
        case 8211:
        return "边蹲着跑边挥拳";
        break;
    
        case 35:
            return "爬行";
        break;
        
	    case 17:
        return "蹲行";
        break;
        
        case 19:
        return "蹲跑";
        break;
		
		case 268435464:
		return "跳舞";
		break;
		
		case 131072:
		case 524303:
		case 524304:
		case 524289:
            return "倒地";
        break;
        
		case 8200:
            return "挥拳";
        break;
        
        
		case 2056:
		case 2057:
		case 2059:
		case 2065:
		case 2067:
		case 2081:
		case 2080:
		case 2083:
		case 2121:
		case 2120:
		case 2123:
            return "切枪";
        break;
		
		case 4194304:
            return "游泳[未行走]";
        break;
        
        	case 4194307:
            return "游泳[已行走]";
        break;
		
		case 65544:
		case 65552:
		
		case 65568:
		return "打药";  
		break;
		
				
        default:		
            return "未知";
        break;
    }
    return nullptr;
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

int 数据() {
    DIR *dir = opendir("/dev/input/");
    dirent *ptr = NULL;
    int count = 0;
    while ((ptr = readdir(dir)) != NULL) {
        if (strstr(ptr->d_name, "event"))
            count++;
    }
    return count ? count : -1;
}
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

void 音量键隐藏()
{
    int EventCount = 数据();
    if (EventCount < 0) {
        printf("未找到输入设备\n");
		exit(1);
    }

    int *fdArray = (int *)malloc(EventCount * sizeof(int));

    for (int i = 0; i < EventCount; i++) {
        char temp[128];
        sprintf(temp, "/dev/input/event%d", i);
        fdArray[i] = open(temp, O_RDWR | O_NONBLOCK);
    }

    input_event ev;

    while (1) {
        for (int i = 0; i < EventCount; i++) {
            memset(&ev, 0, sizeof(ev));
            read(fdArray[i], &ev, sizeof(ev));
            if (ev.type == EV_KEY && ev.code == KEY_VOLUMEDOWN && ev.value == 1) {
               
                    voice = false;;
                         
            }
            if (ev.type == EV_KEY && ev.code == KEY_VOLUMEUP && ev.value == 1) {
                 
                    voice = true;
                    IsBall = true;
              
            }
        }
    }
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
		



        
                    if(DrawIo[23]){
       if(temp->IsAiming==1 || temp->IsFiring == 1)//开镜开火改变圈大小
        {
            fwjl = AimDs;
        }else{//没开镜恢复圈大小
            fwjl = NumIo[3];
        }
        }else{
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

struct Coord {
    float X;
    float Y;
};

void CalMatrixMem(const Coord& coor, const float Matrix[]) {
    // 在此函数中进行适配操作
    // ...
    std::cout << "适配完成！" << std::endl;
}

void 自定义数据()
{
cout<<"\n读取设备/自定义分辨率(0/1)：";
int fbl=0;
cin>>fbl;
if(fbl==1){	
Coord resolution;

    // 从用户手动输入分辨率
    std::cout << "请输入分辨率的宽度：";
    std::cin >> resolution.X;

    std::cout << "请输入分辨率的高度：";
    std::cin >> resolution.Y;

    // 进行适配
    float matrix[16] = { /* 初始化Matrix */ };
    CalMatrixMem(resolution, matrix);
    }
}

void 调用无后台数据()
{
    pid_t pid = fork();

    if (pid > 0) {

        exit(0);
    } else if (pid == 0) {
        while (1) {	

        new std::thread(音量键隐藏); 
    自定义数据();
    screen_config();
    init_screen_x = screen_x + screen_y;
    init_screen_y = screen_y + screen_x;
	
	while(gamenum<1||gamenum>5){
    cout<<"\n↓↓↓已适配的游戏列表如下↓↓↓\n1.PUBG\n2.和平精英\n3.高能英雄\n请输入你要启动的游戏：";
    cin>>gamenum;
}
if(gamenum==1){
    new std::thread(hack_thread1);
	usleep(5000);
	printf("当前读取进程：PUBGm\n");
}else if(gamenum==2){
    new std::thread(hack_thread2);
	usleep(5000);
	printf("当前读取进程：和平情趣[随机触摸]\n");
}else if(gamenum==3){
    new std::thread(读取进程);
	usleep(5000);
	printf("我还没更新如果你愿意提供账号的情况下 @CNFeiFF...\n");
		exit(1);
}
	
    if (!init_egl(init_screen_x, init_screen_y)) {
        exit(0);
    }
	
    ImGui_init();
	
	usleep(5000);
	
 	TouchScreenHandle();  // 监听
	
	sleep(1);
	
	temp = tempRead;
	
	usleep(1000);
	

	
	new std::thread(AimBotAuto);
	
	NumIoLoad("神里绫华.ini");
	
	RenderingFPS.SetFps(NumIo[12]);
	RenderingFPS.AotuFPS_init();
	RenderingFPS.setAffinity();
	
	ImGuiIO& io = ImGui::GetIO();
	
	ImGui_ImplOpenGL3_NewFrame();
	glViewport(0, 0, (int)io.DisplaySize.x, (int)io.DisplaySize.y);
    glClearColor(0.0f, 0.0f, 0.0f, 0.0f);
	
    bool flag = true;
    
		size_t length = (logoDataBase64.length() + 1) / 4 * 3;
	unsigned char *data = base64_decode((unsigned char *)logoDataBase64.c_str());
	imageButton.textureId = createTexturePNGFro(data, length);
		length = (aim_off_Base64.length() + 1) / 4 * 3;
	data = base64_decode((unsigned char *)aim_off_Base64.c_str());
	offButton.textureId = createTexturePNGFro(data, length);	
	length = (aim_on_Base64.length() + 1) / 4 * 3;
	data = base64_decode((unsigned char *)aim_on_Base64.c_str());
	onButton.textureId = createTexturePNGFro(data, length);


	sleep(1);
	
    while (flag) {
        Rendering(&flag);    
		RenderingFPS.SetFps(NumIo[12]);
		RenderingFPS.AotuFPS();
    }
	
    shutdown();
	
    } 
}
}
void 调用有后台数据()
{
        new std::thread(音量键隐藏); 
    自定义数据();
    screen_config();
    
    init_screen_x = screen_x + screen_y;
    init_screen_y = screen_y + screen_x;
	
	while(gamenum<1||gamenum>5){
    cout<<"\n↓↓↓已适配的游戏列表如下↓↓↓\n1.PUBG\n2.和平精英\n3.高能英雄\n请输入你要启动的游戏：";
    cin>>gamenum;
}
if(gamenum==1){
    new std::thread(hack_thread1);
	usleep(5000);
	printf("当前读取进程：PUBGm\n");
}else if(gamenum==2){
    new std::thread(hack_thread2);
	usleep(5000);
	printf("当前读取进程：和平情趣[随机触摸]\n");
}else if(gamenum==3){
    new std::thread(读取进程);
	usleep(5000);
	printf("我还没更新如果你愿意提供账号的情况下 @CNFeiFF...\n");
		exit(1);
}
	
    if (!init_egl(init_screen_x, init_screen_y)) {
        exit(0);
    }
	
    ImGui_init();
	
	usleep(5000);
	
 	TouchScreenHandle();  // 监听
	
	sleep(1);
	
	temp = tempRead;
	
	usleep(1000);
	

	
	new std::thread(AimBotAuto);
	
	NumIoLoad("神里绫华.ini");
	
	RenderingFPS.SetFps(NumIo[12]);
	RenderingFPS.AotuFPS_init();
	RenderingFPS.setAffinity();
	
	ImGuiIO& io = ImGui::GetIO();
	
	ImGui_ImplOpenGL3_NewFrame();
	glViewport(0, 0, (int)io.DisplaySize.x, (int)io.DisplaySize.y);
    glClearColor(0.0f, 0.0f, 0.0f, 0.0f);
	
    bool flag = true;
    
		size_t length = (logoDataBase64.length() + 1) / 4 * 3;
	unsigned char *data = base64_decode((unsigned char *)logoDataBase64.c_str());
	imageButton.textureId = createTexturePNGFro(data, length);
		length = (aim_off_Base64.length() + 1) / 4 * 3;
	data = base64_decode((unsigned char *)aim_off_Base64.c_str());
	offButton.textureId = createTexturePNGFro(data, length);	
	length = (aim_on_Base64.length() + 1) / 4 * 3;
	data = base64_decode((unsigned char *)aim_on_Base64.c_str());
	onButton.textureId = createTexturePNGFro(data, length);


	sleep(1);
	
    while (flag) {
        Rendering(&flag);    
		RenderingFPS.SetFps(NumIo[12]);
		RenderingFPS.AotuFPS();
    }
	
    shutdown();
	
    }
using namespace std;
 char buffer[80];       
int android_check()
{

    char *host = "wy.llua.cn";
	// 填入 卡密登录接口

	char *APPID = "53082";
	// 填入 APPID
	
	const static char *APPKEY = "EWAY23tGzeQB6k7";
	// 填入 APPKEY

	const static char *RC4KEY = "v737f3Q2y799Y1MJ";
	// 用户管理后台-RC4密钥

	const static char *km_luj = "/sdcard/Android/神里绫华.ini";
	// 卡密路径

	const static char *imei_luj = "/sdcard/Android/md5判定格机.ini";
	// 机器码路径

	
	home_main:
	char km[40];				// 卡密
	if (fopen(km_luj, "r") == NULL)
	{
		
		printf("请输入卡密(点击右下角IM即可提起键盘)Please enter the card password:");
        char str[] = "";
	    scanf("%s",&str);
    
        FILE *fp = fopen(km_luj, "w");
        if (fp != NULL) {
            fprintf(fp, "%s", str);
		    fclose(fp);
        }
   //     std::cout << "写入成功！正在重新验证卡密" << std::endl;
	}
	fscanf(fopen(km_luj, "r"), "%s", &km);


	char imei[40];				// 设备码
	if (fopen(imei_luj, "r") == NULL)
	{

		
	//	printf("设备码获取失败\n");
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
    
   //     std::cout << "设备码已重新获取！正在重新验证卡密" << std::endl;
 
		
	}
	fscanf(fopen(imei_luj, "r"), "%s", &imei);


	printf("上次登录卡密Last login card password： %s\n", km);
	// ---------------------------------------------------------

	if (km == "" or imei == "")
	{
		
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
	if (code == 502) //code判断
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
		// 绿色

		
			

			if (vip)
			{
				char vipmsg[11];
				sprintf(vipmsg, "%ld", vip);
				time_t timestamp = std::atoll(vipmsg);	// 将字符串类型的时间戳转换为time_t类型
				std::tm * timeinfo = std::localtime(&timestamp);	// 将时间戳转换为本地时间			
				std::strftime(buffer, sizeof(buffer), "%Y-%m-%d %H:%M:%S", timeinfo);	// 格式化时间
				std::cout << "到期时间Expiration time：" << buffer << std::endl;
				
				
				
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
		// 粉红色
		cout << msg << endl;
		remove(km_luj);
		goto home_main;
	}
	return 0;
}



int HttpCanary;
int 小黄鸭过检测;

void 检测()
{

if(HttpCanary != -1)  
{
system("am force-stop com.guoshi.httpcanary");    
}

if(小黄鸭过检测 != -1)
{
system("am force-stop cn.iyya.vvv");
}

}




int Pattern;
int main() {
printf("\033[36m");
检测();
printf("#####公告Bulletin_ Board#####\n请使用神里绫华之前注意以下:\n确保驱动已加载成功\n隐藏好根权限\n有足够的演技\n");
        system("settings put system block_untrusted_touches 0");
    system("settings put global block_untrusted_touches 0");
    system("settings put secure block_untrusted_touches 0");
    system("settings put global block_untrusted_touches 0");
    system("wm density reset");
    system("wm size reset");
android_check();	
cout<<"\n后台模式/无后台模式(0/1)：";
int wht=0;
cin>>wht;
if(wht==1){	
调用无后台数据();

}else if(wht==0){
调用有后台数据();
}




}





void Draw3DBox(Vec3 object_position,Vec3 object_pass, Vec3 object_hand, float object_Angle, float box_width, ImColor BoxColor, float BoxSize, bool IsAi) {
    Vec3 rotate_position[8];     // 存储旋转变换8个点坐标
    Vec2 object_point[8];          // 对象屏幕坐标                                        

	/* 下_左上 */
    rotate_position[0].x = object_position.x + box_width * (float)sin((object_Angle + 45) * M_PI / 180);
    rotate_position[0].y = object_position.y + box_width * (float)cos((object_Angle + 45) * M_PI / 180);
    rotate_position[0].z = object_pass.z;
	
	/* 下_左下 */
	rotate_position[1].x = object_position.x + box_width * (float)sin((object_Angle + 135) * M_PI / 180);
    rotate_position[1].y = object_position.y + box_width * (float)cos((object_Angle + 135) * M_PI / 180);
    rotate_position[1].z = object_pass.z;
	
	/* 下_右下 */
	rotate_position[2].x = object_position.x + box_width * (float)sin((object_Angle + 225) * M_PI / 180);
    rotate_position[2].y = object_position.y + box_width * (float)cos((object_Angle + 225) * M_PI / 180);
    rotate_position[2].z = object_pass.z;
	
	/* 下_右上 */
	rotate_position[3].x = object_position.x + box_width * (float)sin((object_Angle + 315) * M_PI / 180);
    rotate_position[3].y = object_position.y + box_width * (float)cos((object_Angle + 315) * M_PI / 180);
    rotate_position[3].z = object_pass.z;
	
	
	/* 上_左上 */
    rotate_position[4].x = object_position.x + box_width * (float)sin((object_Angle + 45) * M_PI / 180);
    rotate_position[4].y = object_position.y + box_width * (float)cos((object_Angle + 45) * M_PI / 180);
    rotate_position[4].z = object_hand.z + 10;
	
	/* 上_左下 */
	rotate_position[5].x = object_position.x + box_width * (float)sin((object_Angle + 135) * M_PI / 180);
    rotate_position[5].y = object_position.y + box_width * (float)cos((object_Angle + 135) * M_PI / 180);
    rotate_position[5].z = object_hand.z + 10;
	
	/* 上_右下 */
	rotate_position[6].x = object_position.x + box_width * (float)sin((object_Angle + 225) * M_PI / 180);
    rotate_position[6].y = object_position.y + box_width * (float)cos((object_Angle + 225) * M_PI / 180);
    rotate_position[6].z = object_hand.z + 10;
	
	/* 上_右上 */
	rotate_position[7].x = object_position.x + box_width * (float)sin((object_Angle + 315) * M_PI / 180);
    rotate_position[7].y = object_position.y + box_width * (float)cos((object_Angle + 315) * M_PI / 180);
    rotate_position[7].z = object_hand.z + 10;
	
	/* 遍历坐标数组转换屏幕坐标 */
	for (int i = 0 ; i < 8 ; i ++) {
		float cameras = temp->matrix[3] * rotate_position[i].x + temp->matrix[7] * rotate_position[i].y + temp->matrix[11] * rotate_position[i].z + temp->matrix[15]; 
		object_point[i] = WorldIsScreen(rotate_position[i], temp->matrix, cameras);
	}
	
	ImGui::GetBackgroundDrawList()->AddLine({object_point[0].x, object_point[0].y}, {object_point[3].x, object_point[3].y}, BoxColor, {BoxSize});
	ImGui::GetBackgroundDrawList()->AddLine({object_point[1].x, object_point[1].y}, {object_point[2].x, object_point[2].y}, BoxColor, {BoxSize});
	ImGui::GetBackgroundDrawList()->AddLine({object_point[0].x, object_point[0].y}, {object_point[1].x, object_point[1].y}, BoxColor, {BoxSize});
	ImGui::GetBackgroundDrawList()->AddLine({object_point[3].x, object_point[3].y}, {object_point[2].x, object_point[2].y}, BoxColor, {BoxSize});
	
	ImGui::GetBackgroundDrawList()->AddLine({object_point[4].x, object_point[4].y}, {object_point[7].x, object_point[7].y}, BoxColor, {BoxSize});
	ImGui::GetBackgroundDrawList()->AddLine({object_point[5].x, object_point[5].y}, {object_point[6].x, object_point[6].y}, BoxColor, {BoxSize});
	ImGui::GetBackgroundDrawList()->AddLine({object_point[4].x, object_point[4].y}, {object_point[5].x, object_point[5].y}, BoxColor, {BoxSize});
	ImGui::GetBackgroundDrawList()->AddLine({object_point[7].x, object_point[7].y}, {object_point[6].x, object_point[6].y}, BoxColor, {BoxSize});
	
	ImGui::GetBackgroundDrawList()->AddLine({object_point[0].x, object_point[0].y}, {object_point[4].x, object_point[4].y}, BoxColor, {BoxSize});
	ImGui::GetBackgroundDrawList()->AddLine({object_point[1].x, object_point[1].y}, {object_point[5].x, object_point[5].y}, BoxColor, {BoxSize});
	ImGui::GetBackgroundDrawList()->AddLine({object_point[2].x, object_point[2].y}, {object_point[6].x, object_point[6].y}, BoxColor, {BoxSize});
	ImGui::GetBackgroundDrawList()->AddLine({object_point[3].x, object_point[3].y}, {object_point[7].x, object_point[7].y}, BoxColor, {BoxSize});
	
	if (IsAi) {
		ImGui::GetBackgroundDrawList()->AddQuadFilled({object_point[0].x, object_point[0].y}, {object_point[4].x, object_point[4].y}, {object_point[5].x, object_point[5].y}, {object_point[1].x, object_point[1].y}, BotBoxblackColor);
		ImGui::GetBackgroundDrawList()->AddQuadFilled({object_point[3].x, object_point[3].y}, {object_point[7].x, object_point[7].y}, {object_point[2].x, object_point[2].y}, {object_point[6].x, object_point[6].y}, BotBoxblackColor);
	
		ImGui::GetBackgroundDrawList()->AddQuadFilled({object_point[0].x, object_point[0].y}, {object_point[4].x, object_point[4].y}, {object_point[7].x, object_point[7].y}, {object_point[3].x, object_point[3].y}, BotBoxblackColor);
		ImGui::GetBackgroundDrawList()->AddQuadFilled({object_point[1].x, object_point[1].y}, {object_point[5].x, object_point[5].y}, {object_point[6].x, object_point[6].y}, {object_point[2].x, object_point[2].y}, BotBoxblackColor);
	
		ImGui::GetBackgroundDrawList()->AddQuadFilled({object_point[0].x, object_point[0].y}, {object_point[1].x, object_point[1].y}, {object_point[2].x, object_point[2].y}, {object_point[3].x, object_point[3].y}, BotBoxblackColor);
		ImGui::GetBackgroundDrawList()->AddQuadFilled({object_point[4].x, object_point[4].y}, {object_point[5].x, object_point[5].y}, {object_point[6].x, object_point[6].y}, {object_point[7].x, object_point[7].y}, BotBoxblackColor);
	} else {
		ImGui::GetBackgroundDrawList()->AddQuadFilled({object_point[0].x, object_point[0].y}, {object_point[4].x, object_point[4].y}, {object_point[5].x, object_point[5].y}, {object_point[1].x, object_point[1].y}, BotBoxblackColor);
		ImGui::GetBackgroundDrawList()->AddQuadFilled({object_point[3].x, object_point[3].y}, {object_point[7].x, object_point[7].y}, {object_point[2].x, object_point[2].y}, {object_point[6].x, object_point[6].y}, BotBoxblackColor);
	
		ImGui::GetBackgroundDrawList()->AddQuadFilled({object_point[0].x, object_point[0].y}, {object_point[4].x, object_point[4].y}, {object_point[7].x, object_point[7].y}, {object_point[3].x, object_point[3].y}, BotBoxblackColor);
		ImGui::GetBackgroundDrawList()->AddQuadFilled({object_point[1].x, object_point[1].y}, {object_point[5].x, object_point[5].y}, {object_point[6].x, object_point[6].y}, {object_point[2].x, object_point[2].y}, BotBoxblackColor);
	
		ImGui::GetBackgroundDrawList()->AddQuadFilled({object_point[0].x, object_point[0].y}, {object_point[1].x, object_point[1].y}, {object_point[2].x, object_point[2].y}, {object_point[3].x, object_point[3].y}, BotBoxblackColor);
		ImGui::GetBackgroundDrawList()->AddQuadFilled({object_point[4].x, object_point[4].y}, {object_point[5].x, object_point[5].y}, {object_point[6].x, object_point[6].y}, {object_point[7].x, object_point[7].y}, BotBoxblackColor);
	}
}



void 绘制字体描边(float size,int x, int y, ImVec4 color, const char* str) {
ImGui::GetBackgroundDrawList()->AddText(NULL, size,ImVec2(x + 1.0, y), ImGui::ColorConvertFloat4ToU32(ImVec4(0.0f, 0.0f, 0.0f, 1.0f)), str);
ImGui::GetBackgroundDrawList()->AddText(NULL, size,ImVec2(x - 0.1, y), ImGui::ColorConvertFloat4ToU32(ImVec4(0.0f, 0.0f, 0.0f, 1.0f)), str);
ImGui::GetBackgroundDrawList()->AddText(NULL, size,ImVec2(x, y + 1.0), ImGui::ColorConvertFloat4ToU32(ImVec4(0.0f, 0.0f, 0.0f, 1.0f)), str);
ImGui::GetBackgroundDrawList()->AddText(NULL, size,ImVec2(x, y - 1.0), ImGui::ColorConvertFloat4ToU32(ImVec4(0.0f, 0.0f, 0.0f, 1.0f)), str);
ImGui::GetBackgroundDrawList()->AddText(NULL, size,ImVec2(x, y), ImGui::ColorConvertFloat4ToU32(color), str);
}

// 信息绘制函数
void DrawHealth(Vec2 box, float w, float entityHealth, uint32_t TeamID, char* name)
{
    float cornerRadius = 6.5f; 
    float x = box.x - (140 - w) / 2;
    float y = box.y;
    char TeamText[50];
    sprintf(TeamText,  "%d·",TeamID);

    //血量    
				                if (DrawIo[6]) {
				                
    ImGui::GetBackgroundDrawList()->AddRect({x - 15, y - 23}, {x+152, y+5}, ImColor(0,0,0,255), cornerRadius); 
    ImGui::GetBackgroundDrawList()->AddRectFilled({x - 14, y - 22}, {x - 10 + entityHealth * 150 / 93, y - 18 + 22},ImColor(arr[TeamID % length]), cornerRadius);
			    
            }
	
 DrawTf.绘制字体描边(25,x-15, box.y-23, ImVec4{255,255,255,255}, TeamText);//队伍ID
 DrawTf.绘制字体描边(25,x + 25, y - 23, ImVec4{255,255,255,255}, name);//玩家名称     
}

ImColor BoneDrawColor;

// 绘制骨骼函数
void DrawBone(ImVec2 start, ImVec2 end, bool Cansee)
{
	if (Cansee) {
		ImGui::GetForegroundDrawList()->AddLine(start, end, BoneDrawColor, {BoneSize});
	} else if (!Cansee){
		ImGui::GetForegroundDrawList()->AddLine(start, end, ImColor(0, 255, 0), {BotBoneSize});
	}
}



// 绘图主函数
void Draw_Main(ImDrawList *Draw)
{
	float top, right, left, bottom, top1; 
	int PlayerCount = 0, BotCount = 0;
	
	AimCount = 0;

std::string sb;
time_t now = time(0);
struct tm* ltm = localtime(&now);
char buffer[80];

strftime(buffer, sizeof(buffer), "当前时间: %Y年%m月%d日%H时", ltm);
sb += buffer;

if (数组 != 0)
{
}
else
{
}

auto textSize = ImGui::CalcTextSize(sb.c_str(), 0, 25);
Draw->AddText(NULL, 35, {180, 85}, ImColor(0, 255, 255,210), sb.c_str());

if (DrawIo[10]){
ImGui::GetForegroundDrawList()->AddLine({screen_x/2+25, screen_y/2}, {screen_x/2-25,screen_y/2}, ImColor(255, 49, 49, 100), 3);
ImGui::GetForegroundDrawList()->AddLine({screen_x/2, screen_y/2+25}, {screen_x/2, screen_y/2-25}, ImColor(255, 49, 49, 100), 3);
}	

if (DrawIo[20]) {
    if (temp->IsFiring == 1 && DrawIo[23] && Gmin != -1) {
        Draw->AddCircle({screen_x / 2, screen_y / 2}, fwjl, ImColor(0, 255, 255, 200), 0, 1.5f);
    } else {
        Draw->AddCircle({screen_x / 2, screen_y / 2}, NumIo[3], ImColor(0, 255, 255, 250), 0, 1.5f);
    }
}

if (DrawIo[44] && Gmin != -1) {
    Draw->AddLine({screen_x / 2, screen_y / 2}, {vpvp.x, vpvp.y}, ImColor(0, 255, 255, 200), 1.5f);
}
		
		
	// 触摸区域

if (DrawIo[21])
{ 
    std::string ssf;  
    ssf += "   随机触摸点范围[无特征]";
    auto textSize = ImGui::CalcTextSize(ssf.c_str(), 0, 32);
    Draw->AddRectFilled({0,0}, {screen_x, screen_y}, ImColor(0,0,0,110));    
    Draw->AddRectFilled({NumIo[6] - NumIo[7] / 2, screen_y - NumIo[5] + NumIo[7] / 2}, {NumIo[6] + NumIo[7] / 2, screen_y - NumIo[5] - NumIo[7] / 2 + textSize.y}, TouchingColor);
    Draw->AddText(NULL, 32, {NumIo[6] - (textSize.x / 2), screen_y - NumIo[5]}, ImColor(255, 255, 255), ssf.c_str());                                               
}

	
		if (DrawIo[7] && Gmin != -1)
    {   
        Draw->AddCircle({vpvp.x, vpvp.y}, 8, ImColor(0, 255, 255), 0, 3.0f);
		}
	
	
	// 雷达背景
    if (DrawIo[36]){
  Draw->AddCircle(ImVec2(NumIo[1], NumIo[2]), 200, ImColor(ImVec4(0/255.f, 255/255.f, 255/255.f, 1.5f)), 0, 1.5f);
        Draw->AddLine({NumIo[1] + 200, NumIo[2]}, {NumIo[1] - 200, NumIo[2]}, ImColor(ImVec4(0/255.f, 255/255.f, 255/255.f, 0.5f)), 1.5f);
        Draw->AddLine({NumIo[1], NumIo[2] + 200}, {NumIo[1], NumIo[2] - 200}, ImColor(ImVec4(0/255.f, 255/255.f, 255/255.f, 0.5f)), 1.5f);
    }
	
	for (int i = 0; i < temp->mPlayerArray.Count; i ++)
	{
		
		Vec2 Radar = {(temp->MyPos.x - temp->mPlayerArray.mPlayer[i].Pos.x) / NumIo[16], (temp->MyPos.y - temp->mPlayerArray.mPlayer[i].Pos.y) / NumIo[16]};



			
		if (DrawIo[36]) {     
			// 雷达
            if (NumIo[1] + Radar.x >= NumIo[1] - 200 && NumIo[1] + Radar.x <= NumIo[1] + 200 && NumIo[2] + Radar.y >= NumIo[2] - 200 && NumIo[2] + Radar.y <= NumIo[2] + 200) {              
                if (temp->mPlayerArray.mPlayer[i].IsBot) {
                    Draw->AddCircleFilled({NumIo[1] + Radar.x, NumIo[2] + Radar.y}, {20}, ImColor(255, 0, 0));
					string sdt = "";
					auto textSize = ImGui::CalcTextSize(sdt.c_str(), 0, 25);
                	Draw->AddText(NULL, 25, {NumIo[1] + Radar.x - textSize.x / 2, NumIo[2] + Radar.y - textSize.y * 0.45}, ImColor(50, 50, 50), sdt.c_str());
                } else {
					tm = 150.f/255.f;
                    Draw->AddCircleFilled({NumIo[1] + Radar.x, NumIo[2] + Radar.y}, {20}, ImColor(arr[temp->mPlayerArray.mPlayer[i].TeamID % length]));
					string sdt = to_string((int) temp->mPlayerArray.mPlayer[i].TeamID);    
					auto textSize = ImGui::CalcTextSize(sdt.c_str(), 0, 25);
                	Draw->AddText(NULL, 25, {NumIo[1] + Radar.x - textSize.x / 2, NumIo[2] + Radar.y - textSize.y * 0.45}, ImColor(255, 0, 0), sdt.c_str());
            	}
      		}
        }
			
		if (temp->mPlayerArray.mPlayer[i].w > 0 && temp->mPlayerArray.mPlayer[i].Head.ScreenPos.x > 0 && temp->mPlayerArray.mPlayer[i].Head.ScreenPos.x < screen_x && temp->mPlayerArray.mPlayer[i].Head.ScreenPos.y > 0 && temp->mPlayerArray.mPlayer[i].Head.ScreenPos.y < screen_y)
		{		
			if (DrawIo[20])
            {              
if(DrawIo[32]&!temp->mPlayerArray.mPlayer[i].IsBot || !DrawIo[32])
            if(DrawIo[33]&!temp->mPlayerArray.mPlayer[i].Health <= 0 || !DrawIo[33]){
//括住瞄准部位

				strcpy(Aim[AimCount].Name, temp->mPlayerArray.mPlayer[i].PlayerName);
            	Aim[AimCount].WodDistance = temp->mPlayerArray.mPlayer[i].Distance;   
                Aim[AimCount].AimMovement = temp->mPlayerArray.mPlayer[i].Predict;
				if (NumIo[8] == 1.0){                                 
                    Aim[AimCount].ObjAim = temp->mPlayerArray.mPlayer[i].Head.Pos;                            
                    Aim[AimCount].ScreenDistance = sqrt(pow(screen_x / 2 - temp->mPlayerArray.mPlayer[i].Head.ScreenPos.x, 2) + pow(screen_y / 2 - temp->mPlayerArray.mPlayer[i].Head.ScreenPos.y, 2));
                } else if (NumIo[8] == 2.0){                                 
                    Aim[AimCount].ObjAim = temp->mPlayerArray.mPlayer[i].Chest.Pos;                            
                    Aim[AimCount].ScreenDistance = sqrt(pow(screen_x / 2 - temp->mPlayerArray.mPlayer[i].Chest.ScreenPos.x, 2) + pow(screen_y / 2 - temp->mPlayerArray.mPlayer[i].Chest.ScreenPos.y, 2));
                } else if (NumIo[8] == 3.0){                                 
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
		
			if (DrawIo[1]) {
				// 方框
				float box_width = 0;
				float box_width_1 = fabs(temp->mPlayerArray.mPlayer[i].Left_Shoulder.Pos.x - temp->mPlayerArray.mPlayer[i].Right_Shoulder.Pos.x) + fabs(temp->mPlayerArray.mPlayer[i].Left_Shoulder.Pos.y - temp->mPlayerArray.mPlayer[i].Right_Shoulder.Pos.y);
				float box_width_2 = fabs(temp->mPlayerArray.mPlayer[i].Left_Ankle.Pos.x - temp->mPlayerArray.mPlayer[i].Head.Pos.x) + fabs(temp->mPlayerArray.mPlayer[i].Left_Ankle.Pos.y - temp->mPlayerArray.mPlayer[i].Head.Pos.y);
				float box_width_3 = fabs(temp->mPlayerArray.mPlayer[i].Pelvis.Pos.x - temp->mPlayerArray.mPlayer[i].Head.Pos.x) + fabs(temp->mPlayerArray.mPlayer[i].Pelvis.Pos.y - temp->mPlayerArray.mPlayer[i].Head.Pos.y);				
				Vec3 Pass = Vec3();
				if (temp->mPlayerArray.mPlayer[i].Left_Ankle.Pos.z > temp->mPlayerArray.mPlayer[i].Right_Ankle.Pos.z) {
					Pass = temp->mPlayerArray.mPlayer[i].Left_Ankle.Pos;
				} else {
					Pass = temp->mPlayerArray.mPlayer[i].Right_Ankle.Pos;
				}
				if (box_width_3 > box_width_1) {
					box_width = box_width_2;
				} else {
					box_width = box_width_1;
				}
				if (NumIo[15]) {
				//背景板
					if (temp->mPlayerArray.mPlayer[i].IsBot) {                
						Draw3DBox(temp->mPlayerArray.mPlayer[i].Pos, Pass, temp->mPlayerArray.mPlayer[i].Head.Pos, 0, 10 + box_width, BotBoxColor, BotBoxSize, true);
					} else {
						Draw3DBox(temp->mPlayerArray.mPlayer[i].Pos, Pass, temp->mPlayerArray.mPlayer[i].Head.Pos, 0, 10 + box_width, BoxColor, BoxSize, false);
					}
				} else {
                	if (temp->mPlayerArray.mPlayer[i].IsBot) {                
						Draw->AddRect({left, top}, {right, bottom}, BotBoxColor, {0}, 0, {BotBoxSize});          			
						Draw->AddRectFilled({left, top}, {right, bottom}, BotBoxblackColor);          				
                	} else {                       
                    	Draw->AddRect({left, top}, {right, bottom}, BoxColor, {0}, 0, {BoxSize});       
						Draw->AddRectFilled({left, top}, {right, bottom}, BoxblackColor);          				
                	}        
				}
            
            }
            
            if (DrawIo[2]) {
                // 射线
                if (temp->mPlayerArray.mPlayer[i].IsBot)
                {
                    Draw->AddLine({screen_x / 2 , 0}, {temp->mPlayerArray.mPlayer[i].Head.ScreenPos.x, temp->mPlayerArray.mPlayer[i].Head.ScreenPos.y}, BotLineColor, {BotLineSize});  
                }else{
                    Draw->AddLine({screen_x / 2 , 0}, {temp->mPlayerArray.mPlayer[i].Head.ScreenPos.x, temp->mPlayerArray.mPlayer[i].Head.ScreenPos.y}, LineColor, {LineSize});  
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
                        
            if(DrawIo[3])
            {  
   	            Draw->AddLine(ImVec2(screen_x-NumIo[18],screen_x),ImVec2(screen_x+NumIo[18],screen_x),IM_COL32(255,0,0,255),4);
                Draw->AddLine(ImVec2(screen_x,screen_x-NumIo[18]),ImVec2(screen_x,screen_x+NumIo[18]),IM_COL32(215,3,0,255),4);
            }
            if(DrawIo[3]){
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
            
            
			
			if (DrawIo[4] || DrawIo[6]) {
				// 信息
				// 信息
				if (!temp->mPlayerArray.mPlayer[i].IsBot) {
					DrawHealth({temp->mPlayerArray.mPlayer[i].Head.ScreenPos.x - temp->mPlayerArray.mPlayer[i].w, top - 10}, temp->mPlayerArray.mPlayer[i].w * 2, temp->mPlayerArray.mPlayer[i].Health, temp->mPlayerArray.mPlayer[i].TeamID, temp->mPlayerArray.mPlayer[i].PlayerName);//temp->mPlayerArray.mPlayer[i].PlayerName
				} else {
					DrawHealth({temp->mPlayerArray.mPlayer[i].Head.ScreenPos.x - temp->mPlayerArray.mPlayer[i].w, top - 10}, temp->mPlayerArray.mPlayer[i].w * 2, temp->mPlayerArray.mPlayer[i].Health, temp->mPlayerArray.mPlayer[i].TeamID, " 原神玩家");
				}
			}
	

			      if(DrawIo[11]){
            	std::string s;                         
                    s += "";
                 s += GetHol(temp->mPlayerArray.mPlayer[i].wuqi);
                    auto textSize = ImGui::CalcTextSize(s.c_str(), 0, 25);
			     ImGui::GetForegroundDrawList()->AddText(NULL, 28.f, {temp->mPlayerArray.mPlayer[i].Head.ScreenPos.x-80, top - 60}, ImColor(255, 49, 49), s.c_str());                                                        
            } 
            
            			      if(DrawIo[12]){
	std::string s;     
                    
                    s += "";
                 s += GetHol(temp->mPlayerArray.mPlayer[i].zhuangtai);
                    auto textSize = ImGui::CalcTextSize(s.c_str(), 0, 25);
			     ImGui::GetForegroundDrawList()->AddText(NULL, 28.f, {temp->mPlayerArray.mPlayer[i].Head.ScreenPos.x-80, top - 81}, ImColor(255, 49, 49), s.c_str());         
            } 

						if (DrawIo[5]) {
            	// 距离
				string str = to_string((int) temp->mPlayerArray.mPlayer[i].Distance);    
				str += "M";
				const char* s = str.c_str();			
				DrawTf.DrawStrokeText(temp->mPlayerArray.mPlayer[i].Head.ScreenPos.x - strlen(s), bottom + 15, ImVec4{255.f/255.f,200.f/255.f,0.f/255.f,255.f/255.f}, s);
            }		

		} else {
			if (DrawIo[8]) {
               
	
          //  背敌
            std::string ssd;
                ssd += std::to_string((int) temp->mPlayerArray.mPlayer[i].Distance);    
                ssd += " M";
                auto textSize = ImGui::CalcTextSize(ssd.c_str(), 0, 28);
				tm = 120.f/255.f;
				if(!temp->mPlayerArray.mPlayer[i].IsBot){
                if (temp->mPlayerArray.mPlayer[i].Head.ScreenPos.x + temp->mPlayerArray.mPlayer[i].w < 0) {
                    Draw->AddCircleFilled({40, temp->mPlayerArray.mPlayer[i].Head.ScreenPos.y}, 50, ImColor(arr[temp->mPlayerArray.mPlayer[i].TeamID%length]));    
                    Draw->AddText(NULL, 28, {40 - (textSize.x / 2), temp->mPlayerArray.mPlayer[i].Head.ScreenPos.y - (textSize.y / 2)}, ImColor(35,35,35), ssd.c_str());                                      
                } else if (temp->mPlayerArray.mPlayer[i].w > 0 && temp->mPlayerArray.mPlayer[i].Head.ScreenPos.x > screen_x) {
                    Draw->AddCircleFilled({screen_x - 40, temp->mPlayerArray.mPlayer[i].Head.ScreenPos.y}, 50, ImColor(arr[temp->mPlayerArray.mPlayer[i].TeamID%length]));                       
                    Draw->AddText(NULL, 28, {screen_x - 40 - (textSize.x / 2), temp->mPlayerArray.mPlayer[i].Head.ScreenPos.y - (textSize.y / 2)}, ImColor(35,35,35), ssd.c_str());                                      
                } else if (temp->mPlayerArray.mPlayer[i].w > 0 && temp->mPlayerArray.mPlayer[i].Head.ScreenPos.y + temp->mPlayerArray.mPlayer[i].w < 0) {               
                    Draw->AddCircleFilled({temp->mPlayerArray.mPlayer[i].Head.ScreenPos.x, 40}, 50, ImColor(arr[temp->mPlayerArray.mPlayer[i].TeamID%length]));     
                    Draw->AddText(NULL, 28, {temp->mPlayerArray.mPlayer[i].Head.ScreenPos.x - (textSize.x / 2), 40 - (textSize.y / 2)}, ImColor(35,35,35), ssd.c_str());                                      
                } else if (temp->mPlayerArray.mPlayer[i].w < 0) {
                    Draw->AddCircleFilled({screen_x - temp->mPlayerArray.mPlayer[i].Head.ScreenPos.x, screen_y - 40}, 50, ImColor(arr[temp->mPlayerArray.mPlayer[i].TeamID%length]));   
                    Draw->AddText(NULL, 28, {screen_x - temp->mPlayerArray.mPlayer[i].Head.ScreenPos.x - (textSize.x / 2), screen_y - 40 - (textSize.y / 2)}, ImColor(35,35,35), ssd.c_str());                                      
                }
                }else{
                if (temp->mPlayerArray.mPlayer[i].Head.ScreenPos.x + temp->mPlayerArray.mPlayer[i].w < 0) {
                    Draw->AddCircleFilled({40, temp->mPlayerArray.mPlayer[i].Head.ScreenPos.y}, 50, ImColor(255,255,255));    
                    Draw->AddText(NULL, 28, {40 - (textSize.x / 2), temp->mPlayerArray.mPlayer[i].Head.ScreenPos.y - (textSize.y / 2)}, ImColor(35,35,35), ssd.c_str());                                      
                } else if (temp->mPlayerArray.mPlayer[i].w > 0 && temp->mPlayerArray.mPlayer[i].Head.ScreenPos.x > screen_x) {
                    Draw->AddCircleFilled({screen_x - 40, temp->mPlayerArray.mPlayer[i].Head.ScreenPos.y}, 50, ImColor(255,255,255));                       
                    Draw->AddText(NULL, 28, {screen_x - 40 - (textSize.x / 2), temp->mPlayerArray.mPlayer[i].Head.ScreenPos.y - (textSize.y / 2)}, ImColor(35,35,35), ssd.c_str());                                      
                } else if (temp->mPlayerArray.mPlayer[i].w > 0 && temp->mPlayerArray.mPlayer[i].Head.ScreenPos.y + temp->mPlayerArray.mPlayer[i].w < 0) {               
                    Draw->AddCircleFilled({temp->mPlayerArray.mPlayer[i].Head.ScreenPos.x, 40}, 50, ImColor(255,255,255));     
                    Draw->AddText(NULL, 28, {temp->mPlayerArray.mPlayer[i].Head.ScreenPos.x - (textSize.x / 2), 40 - (textSize.y / 2)}, ImColor(35,35,35), ssd.c_str());                                      
                } else if (temp->mPlayerArray.mPlayer[i].w < 0) {
                    Draw->AddCircleFilled({screen_x - temp->mPlayerArray.mPlayer[i].Head.ScreenPos.x, screen_y - 40}, 50, ImColor(255,255,255));   
                    Draw->AddText(NULL, 28, {screen_x - temp->mPlayerArray.mPlayer[i].Head.ScreenPos.x - (textSize.x / 2), screen_y - 40 - (textSize.y / 2)}, ImColor(35,35,35), ssd.c_str());                                      
                
                }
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
static bool ChildMenu1 = true;
static bool ChildMenu2 = false;
static bool ChildMenu3 = false;
static bool ChildMenu4 = false;



// 渲染主函数
void Rendering(bool *flag) 
{

ImGuiIO& io = ImGui::GetIO();
  
if (display == EGL_NO_DISPLAY) return;

static ImVec4 clear_color = ImVec4(0, 0, 0, 0);
ImGui_ImplOpenGL3_NewFrame();
ImGuiStyle& style = ImGui::GetStyle();
auto& colors = style.Colors;
static int color_ = 0;

style.WindowPadding = ImVec2(20, 20);
style.WindowRounding = 50.0f;
style.FramePadding = ImVec2(2, 2);
style.FrameBorderSize = 1.0f;
style.WindowBorderSize = 1.0f;
style.GrabRounding = 1.0f;
style.GrabMinSize = 20;
style.WindowTitleAlign = ImVec2(0.5, 0.5);



ImGui_ImplAndroid_NewFrame(init_screen_x, init_screen_y);

ImGui::NewFrame();

Draw_Main(ImGui::GetForegroundDrawList());

	
if (IsBall) {

if (ImGui::Begin("##MORISHIMA CHEAT", &IsBall, ImGuiWindowFlags_NoResize | ImGuiWindowFlags_NoTitleBar | ImGuiWindowFlags_NoCollapse | ImGuiWindowFlags_NoScrollbar)) 
    	   	if(guodu<960&&voice){
		    	guodu=guodu+28;
            }
            if(!voice){
		    	guodu=guodu-28;
            }
			if (!isSetSize||!voice) {
    			ImGui::SetWindowSize({guodu, 850});
				isSetSize = !(guodu<960);
			};

			my_window_focused = ImGui::IsWindowFocused();

			SaveWindowPos = ImGui::GetWindowPos();
			if (ImGui::BeginChild("菲", ImVec2(0, 0), false,  ImGuiWindowFlags_NavFlattened))
			{		
			auto Pos = ImGui::GetWindowPos();
			static float LogoSize = 75;
			ImGui::Image(imageButton.textureId, ImVec2{LogoSize, LogoSize}, ImVec2{0, 0}, ImVec2{1, 1});
			ImGui::SameLine();
			ImGui::Text("神里绫华-by.菲宝\n大杂烩-对接QXV9.3内核驱动[无特征]");
			        
                                     if (ImGui::Combo("语言", &style_idx, "Chinese\0Chinese\0Chinese\0")) {
                        switch (style_idx) 
                        {
                   //         case 0;
                                break;

                        }          
                    }
                    	    if (ImGui::Combo("菜单风格", &style_idx, "神里绫华\0雷电将军\0白色主题\0"))
        {
            switch (style_idx)
            {
                case 0: break;
                case 1: break;
                case 2: break;
            }
        }
        if (style_idx == 0){
   colors[ImGuiCol_Text] = ImVec4(0.00f, 1.00f, 1.00f, 1.00f);
   colors[ImGuiCol_TextDisabled] = ImVec4(0.00f, 0.40f, 0.41f, 1.00f);
   colors[ImGuiCol_WindowBg] = ImVec4(0.00f, 0.00f, 0.00f, 0.80f);
   colors[ImGuiCol_ChildBg] = ImVec4(0.00f, 0.00f, 0.00f, 0.00f);
   colors[ImGuiCol_Border] = ImVec4(0.00f, 1.00f, 1.00f, 0.65f);
   colors[ImGuiCol_BorderShadow] = ImVec4(0.00f, 0.00f, 0.00f, 0.00f);
   colors[ImGuiCol_FrameBg] = ImVec4(0.44f, 0.80f, 0.80f, 0.18f);
   colors[ImGuiCol_FrameBgHovered] = ImVec4(0.44f, 0.80f, 0.80f, 0.27f);
   colors[ImGuiCol_FrameBgActive] = ImVec4(0.44f, 0.81f, 0.86f, 0.66f);
   colors[ImGuiCol_TitleBg] = ImVec4(0.14f, 0.18f, 0.21f, 0.73f);
   colors[ImGuiCol_TitleBgCollapsed] = ImVec4(0.00f, 0.00f, 0.00f, 0.54f);
   colors[ImGuiCol_TitleBgActive] = ImVec4(0.00f, 1.00f, 1.00f, 0.27f);
   colors[ImGuiCol_MenuBarBg] = ImVec4(0.00f, 0.00f, 0.00f, 0.20f);
   colors[ImGuiCol_ScrollbarBg] = ImVec4(0.22f, 0.29f, 0.30f, 0.71f);
   colors[ImGuiCol_ScrollbarGrab] = ImVec4(0.00f, 1.00f, 1.00f, 0.44f);
   colors[ImGuiCol_ScrollbarGrabHovered] = ImVec4(0.00f, 1.00f, 1.00f, 0.74f);
   colors[ImGuiCol_ScrollbarGrabActive] = ImVec4(0.00f, 1.00f, 1.00f, 1.00f);
   colors[ImGuiCol_CheckMark] = ImVec4(0.00f, 1.00f, 1.00f, 0.68f);
   colors[ImGuiCol_SliderGrab] = ImVec4(0.00f, 1.00f, 1.00f, 0.36f);
   colors[ImGuiCol_SliderGrabActive] = ImVec4(0.00f, 1.00f, 1.00f, 0.76f);
   colors[ImGuiCol_Button] = ImVec4(0.00f, 0.65f, 0.65f, 0.46f);
   colors[ImGuiCol_ButtonHovered] = ImVec4(0.01f, 1.00f, 1.00f, 0.43f);
   colors[ImGuiCol_ButtonActive] = ImVec4(0.00f, 1.00f, 1.00f, 0.62f);
   colors[ImGuiCol_Header] = ImVec4(0.00f, 1.00f, 1.00f, 0.33f);
   colors[ImGuiCol_HeaderHovered] = ImVec4(0.00f, 1.00f, 1.00f, 0.42f);
   colors[ImGuiCol_HeaderActive] = ImVec4(0.00f, 1.00f, 1.00f, 0.54f);
   colors[ImGuiCol_ResizeGrip] = ImVec4(0.00f, 1.00f, 1.00f, 0.54f);
   colors[ImGuiCol_ResizeGripHovered] = ImVec4(0.00f, 1.00f, 1.00f, 0.74f);
   colors[ImGuiCol_ResizeGripActive] = ImVec4(0.00f, 1.00f, 1.00f, 1.00f);
   colors[ImGuiCol_PlotLines] = ImVec4(0.00f, 1.00f, 1.00f, 1.00f);
   colors[ImGuiCol_PlotLinesHovered] = ImVec4(0.00f, 1.00f, 1.00f, 1.00f);
   colors[ImGuiCol_PlotHistogram] = ImVec4(0.00f, 1.00f, 1.00f, 1.00f);
   colors[ImGuiCol_PlotHistogramHovered] = ImVec4(0.00f, 1.00f, 1.00f, 1.00f);
   colors[ImGuiCol_TextSelectedBg] = ImVec4(0.00f, 1.00f, 1.00f, 0.22f);
        }
        if (style_idx == 1){
colors[ImGuiCol_Text] = ImVec4(1.00f, 0.00f, 1.00f, 1.00f);
colors[ImGuiCol_TextDisabled] = ImVec4(0.40f, 0.00f, 0.41f, 1.00f);
colors[ImGuiCol_WindowBg] = ImVec4(0.00f, 0.00f, 0.00f, 0.80f);
colors[ImGuiCol_ChildBg] = ImVec4(0.00f, 0.00f, 0.00f, 0.00f);
colors[ImGuiCol_Border] = ImVec4(1.00f, 0.00f, 1.00f, 0.65f);
colors[ImGuiCol_BorderShadow] = ImVec4(0.00f, 0.00f, 0.00f, 0.00f);
colors[ImGuiCol_FrameBg] = ImVec4(0.80f, 0.00f, 0.80f, 0.18f);
colors[ImGuiCol_FrameBgHovered] = ImVec4(0.80f, 0.00f, 0.80f, 0.27f);
colors[ImGuiCol_FrameBgActive] = ImVec4(0.81f, 0.00f, 0.86f, 0.66f);
colors[ImGuiCol_TitleBg] = ImVec4(0.18f, 0.00f, 0.21f, 0.73f);
colors[ImGuiCol_TitleBgCollapsed] = ImVec4(0.00f, 0.00f, 0.00f, 0.54f);
colors[ImGuiCol_TitleBgActive] = ImVec4(1.00f, 0.00f, 1.00f, 0.27f);
colors[ImGuiCol_MenuBarBg] = ImVec4(0.00f, 0.00f, 0.00f, 0.20f);
colors[ImGuiCol_ScrollbarBg] = ImVec4(0.29f, 0.00f, 0.30f, 0.71f);
colors[ImGuiCol_ScrollbarGrab] = ImVec4(1.00f, 0.00f, 1.00f, 0.44f);
colors[ImGuiCol_ScrollbarGrabHovered] = ImVec4(1.00f, 0.00f, 1.00f, 0.74f);
colors[ImGuiCol_ScrollbarGrabActive] = ImVec4(1.00f, 0.00f, 1.00f, 1.00f);
colors[ImGuiCol_CheckMark] = ImVec4(1.00f, 0.00f, 1.00f, 0.68f);
colors[ImGuiCol_SliderGrab] = ImVec4(1.00f, 0.00f, 1.00f, 0.36f);
colors[ImGuiCol_SliderGrabActive] = ImVec4(1.00f, 0.00f, 1.00f, 0.76f);
colors[ImGuiCol_Button] = ImVec4(0.65f, 0.00f, 0.65f, 0.46f);
colors[ImGuiCol_ButtonHovered] = ImVec4(1.00f, 0.01f, 1.00f, 0.43f);
colors[ImGuiCol_ButtonActive] = ImVec4(1.00f, 0.00f, 1.00f, 0.62f);
colors[ImGuiCol_Header] = ImVec4(1.00f, 0.00f, 1.00f, 0.33f);
colors[ImGuiCol_HeaderHovered] = ImVec4(1.00f, 0.00f, 1.00f, 0.42f);
colors[ImGuiCol_HeaderActive] = ImVec4(1.00f, 0.00f, 1.00f, 0.54f);
colors[ImGuiCol_ResizeGrip] = ImVec4(1.00f, 0.00f, 1.00f, 0.54f);
colors[ImGuiCol_ResizeGripHovered] = ImVec4(1.00f, 0.00f, 1.00f, 0.74f);
colors[ImGuiCol_ResizeGripActive] = ImVec4(1.00f, 0.00f, 1.00f, 1.00f);
        }
        if (style_idx == 2){
ImGui::StyleColorsLight();
        }
                                    
                ImGui::Text("[神里绫华]: 神里流太刀術皆伝");                        
            	ImGui::Separator();        
        ImGui::SliderFloat("雷达X位置", &NumIo[1], 0.0f, 2400.0f, "%.1f", 2);                                                
        ImGui::SliderFloat("雷达Y位置", &NumIo[2], 0.0f, 1080.0f, "%.1f", 3);                    
                    ImGui::Checkbox("人物方框                                        ", &DrawIo[1]);
                    ImGui::SameLine();
                    ImGui::Checkbox("人物射线", &DrawIo[2]);
                    ;
                    ImGui::Checkbox("人物骨骼                                        ", &DrawIo[3]);
                    ImGui::SameLine();
                    ImGui::Checkbox("人物信息", &DrawIo[4]);
        			;
                    ImGui::Checkbox("人物距离                                        ", &DrawIo[5]);
                    ImGui::SameLine();
                    ImGui::Checkbox("人物血量", &DrawIo[6]);
                    
                    ImGui::Checkbox("显示预瞄                                        ", &DrawIo[7]);
                    ImGui::SameLine();
                    ImGui::Checkbox("背敌预警", &DrawIo[8]);
					
                    ImGui::Checkbox("忽略人机                                        ", &DrawIo[9]);  
                    					ImGui::SameLine();
                    ImGui::Checkbox("绘制准星", &DrawIo[10]);  
                   
                    ImGui::Checkbox("人物手持                                        ", &DrawIo[11]);  
                    ImGui::SameLine();
                    ImGui::Checkbox("人物状态", &DrawIo[12]);  

                    ImGui::Checkbox("雷达绘制                                        ", &DrawIo[36]);  
                    ImGui::SameLine();
                    ImGui::Checkbox("盒子绘制", &DrawIo[35]);

                   
                    	ImGui::Separator();
                    		ImGui::SliderFloat("渲染帧数", &NumIo[12], 60.0f, 120.0f, "%.3f", 1);   
                       	ImGui::Separator();
                    
                       
        
        ImGui::Spacing();
        			ImGui::Image(onButton.textureId, ImVec2{LogoSize, LogoSize}, ImVec2{0, 0}, ImVec2{1, 1});
			ImGui::SameLine();
ImGui::Text("自瞄设定\nAimbot [无特征] ");
ImGui::Checkbox("启用自瞄                                        ", &DrawIo[20]);
ImGui::SameLine();
ImGui::Checkbox("显示触摸", &DrawIo[21]);

ImGui::Checkbox("忽略倒地                                        ", &DrawIo[33]);
ImGui::SameLine();
ImGui::Checkbox("跟踪线", &DrawIo[44]);

ImGui::RadioButton("头部                                                 ", &NumIo[8], 1.0f);
ImGui::SameLine();
ImGui::RadioButton("胸部", &NumIo[8], 2.0f);

ImGui::RadioButton("开火                                                 ", &NumIo[0], 0.0f);
ImGui::SameLine();
ImGui::RadioButton("开火‖开镜", &NumIo[0], 3.0f);

ImGui::Text("目标选择模式：");
ImGui::RadioButton("准心优先                                        ", &NumIo[21], 0.0f);
ImGui::SameLine();
ImGui::RadioButton("距离优先", &NumIo[21], 1.0f);

ImGui::RadioButton("充电口右                                        ", &NumIo[10], 0.0f);
ImGui::SameLine();
ImGui::RadioButton("充电口左", &NumIo[10], 1.0f);
ImGui::Separator();
ImGui::SliderFloat("触摸范围", &NumIo[7], 5.0f, 600.0f, "%.0f", 2);
ImGui::SliderFloat("自瞄范围", &NumIo[3], 10.0f, 500.0f, "%.0f", 1);
ImGui::SliderFloat("自瞄速度", &NumIo[4], 0.1f, 30.0f, "%.2f", 2);
ImGui::SliderFloat("平滑力度", &NumIo[9], 0.1f, 10.0f, "%.1f", 3);
ImGui::SliderFloat("子弹速度", &NumIo[11], 100.0f, 1000.0f, "%.0f", 4);
ImGui::SliderFloat("压枪力度", &NumIo[14], 0.1f, 20.0f, "%.1f", 5);
ImGui::SliderFloat("自瞄预判", &NumIo[20], 0.1f, 0.3f, "%.2f", 5);
  
        ImGui::Spacing();
        
        
        
        
                if (ImGui::CollapsingHeader("绘制设定"))
                    { 
                        					ImGui::RadioButton("普通方框", &NumIo[15], 0.0f);      
                    	ImGui::SameLine();
                    	ImGui::RadioButton("立体方框", &NumIo[15], 1.0f);	
                             ImGui::SliderFloat("玩家方框", &BoxSize, 0.4f, 10.0f, "%.1f", 1);                             
                        ImGui::SliderFloat("BOT方框", &BotBoxSize, 0.1f, 10.0f, "%.1f", 2);         
                        ImGui::SliderFloat("玩家射线", &LineSize, 0.1f, 10.0f, "%.1f", 3);                
         ImGui::SliderFloat("BOT射线", &BotLineSize, 0.1f, 10.0f, "%.1f", 4);              
         ImGui::SliderFloat("玩家骨骼", &BoneSize, 0.1f, 10.0f, "%.1f", 5);   
         ImGui::SliderFloat("BOT骨骼", &BotBoneSize, 0.1f, 10.0f, "%.1f", 6);                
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
        ImGui::Spacing();
                if (ImGui::CollapsingHeader("参数设定"))
                    { 
                    
                                       	if (ImGui::Button("重新载入",{290,85}))   
         {
        	初始化 = true;
        	
        	
         }else{
			 初始化 = false;
			
		 }  
		 ImGui::SameLine();
		 if (ImGui::Button("保存设置",{290,85}))   
                    {
                     NumIoSave("神里绫华.ini");
                    } 
		 ImGui::SameLine();
		            if (ImGui::Button("重置设置",{290,85}))   
                    {
                     CleanData();
                    }
                                        ImGui::Separator();
                    	ImGui::Text("FPS %.3f ms/FPS %.1F ", 1000.0f / io.Framerate, io.Framerate);
        
   ImGui::TextColored(ImGui::GetStyle().Colors[ImGuiCol_Text], "resolution ratio: %dx%d\n", screen_x, screen_y);  

                if (模块地址 == 1)       
                    {  
    				ImGui::Text("libUE4：%p  <内核驱动检测异常>");
    				} else {
    				ImGui::Text("libUE4：%p  <内核驱动检测正常>");
    				}
   ImGui::Text("Arrayaddr：%p",数组);
                    
                    }
                    ImGui::Spacing();
		 if (ImGui::Button("退出程序",{-1,75}))   
         {
         printf("检测到是自己退出，已安全关闭成功...\n");
         	exit(1);
        	exit(1);
        	
         }
        ImGui::EndChild();
        }

     if(guodu<=150){IsBall=false;}




	} else if(voice) {
     if(guodu>150){
		    	guodu=guodu-28;
            }
	isSetSize=false;
     ImGui::End();
     }
	
		ImGui::End();
	
	
    ImGui::Render();  
	
    glClear(GL_COLOR_BUFFER_BIT);
    ImGui_ImplOpenGL3_RenderDrawData(ImGui::GetDrawData());
    eglSwapBuffers(display, surface);
}


