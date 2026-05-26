// 加密频道: https://t.me/A_Protect
// 破解频道: https://t.me/abcdefgjh666
// 加密QQ群: 1101741141
// 开源人: abcdefgjh

//
// Created by lihuan on 2024/1/30.
//

#ifndef SSAGEPARUDERS_NATIVE_Main_H
#define SSAGEPARUDERS_NATIVE_Main_H

#include <jni.h>
#include <string>
#include <string.h>
#include <android/native_window.h>
#include <android/native_window_jni.h>
#include <unistd.h>
#include <time.h>
#include "imgui_internal.h"
#include "imgui_impl_android.h"
#include "读写.hpp"
#include "VulkanUtils.h"
//#include "image.h"
#include "枪101005.h"
#include "枪101001.h"
#include "枪101002.h"
#include "枪101003.h"
#include "枪101004.h"
#include "枪101006.h"
#include "枪101007.h"
#include "枪101008.h"
#include "枪101009.h"
#include "枪101010.h"
#include "枪101011.h"
#include "枪101012.h"

#include "枪102001.h"
#include "枪102002.h"
#include "枪102003.h"
#include "枪102004.h"
#include "枪102005.h"
#include "枪102007.h"

#include "枪102105.h"

#include "枪103005.h"
#include "枪103001.h"
#include "枪103002.h"
#include "枪103003.h"
#include "枪103004.h"
#include "枪103006.h"
#include "枪103007.h"
#include "枪103008.h"
#include "枪103009.h"
#include "枪103010.h"
#include "枪103011.h"
#include "枪103012.h"
#include "枪103013.h"
#include "枪103014.h"
#include "枪103015.h"

#include "枪103100.h"
#include "枪103901.h"
#include "枪103903.h"//

#include "枪104001.h"
#include "枪104002.h"
#include "枪104003.h"
#include "枪104004.h"

#include "枪104100.h"

#include "枪105001.h"
#include "枪105002.h"
#include "枪105010.h"

#include "枪106001.h"
#include "枪106002.h"
#include "枪106003.h"
#include "枪106004.h"
#include "枪106005.h"
#include "枪106006.h"
#include "枪106007.h"
#include "枪106008.h"
#include "枪106010.h"

#include "枪107001.h"
#include "枪107006.h"
#include "拳头.h"
#include "手雷弹.h"
#include "燃烧瓶.h"
#include "烟雾弹.h"
#include "震爆弹.h"


extern float screenWidth;
extern float screenHeight;
extern uint32_t orientation;

using namespace std;

struct Config_Saved {
    int count;
    string name[32];
};

char *execCom(const char* shell);

struct Config {
    bool DEBUG = false;
	bool IsRead = false;
//	int RunFPS = 120;
	
	/* 绘制开关区 */
    bool isShowBox = false;
    bool isShowBone = true;
    bool isShowDistance = true;
    bool isShowTeamID = true;
    bool isShowWeaponID = true;
    bool isShowName = true;
    bool isShowHealth = true;
    bool isShowLine = true;
    bool isShowW = true;
    bool isShowarticle = false; 
    bool isNobot = false;
    bool isBot = false;
    bool isAimDraw = true;
    bool zidan=true;
    bool guangjiao=false;
    
    
    // 绘制物资开关
    bool isVehicle = true; // 载具
    bool isVehicleState = true; // 载具状态(图片类型)
    bool isSpoils = true; // 盒子
	bool isSpoilsarticle = true; // 盒内物资
    bool isAirdrop = true; // 空投
    bool isAirdropjincha = true; // 金插
    bool isAirdropzhaohui = true; // 召回        
    bool isOtheritems = true; // 其它物资
    bool isMedicines = true; // 药品
    bool isArmor = true; // 护甲
    bool isColdweapon = true; // 近战武器
    bool isRifle = true; // 步枪
    bool isPistol = true; // 手枪
    bool isScattergun = true; // 散弹枪
    bool isSubmachine = true; // 冲锋枪
    bool isSniperrifle = true; // 狙击枪
    bool isBackpack = true; // 背包
    bool isSight = true; // 瞄准镜 
    bool isMagazine = true; // 弹夹
    bool isMuzzlefittings = true; // 枪口
    bool isBullet = true; // 子弹
	bool isGrenade = true; // 手雷预警
    bool isGrenadeRange = true; // 手雷爆炸范围预警
	
	/* 杂项参数 */
	float showBoneDistance = 350.0f;
	float aimDistance = 350.0f;
	float aimWaistShot = 50.f;
	float RunFPS = 120.f;
	/* 自瞄开关区 */
	bool isFree = false;
    bool isAimbot = false;
    bool ScreenOrientation = false;
    float Range = 180.0f;
    bool isRange = false;
    bool isRange1 = false;
    float Speed = 200.0f;
	int Random_Speed = 20;
	float AimSpeed = 80.0f;
    float Down = 1.65f;
    float Squat_Down = 0.750f;
    float Lying_Down = 0.100f;
	float Predict = 0.145f;
	int Defer = 15;
    int LockMode = 0;           // 开火 开镜 开火且开镜
    int LockPos = 1; // 头 胸 腰
    bool isContinued = false;
    bool isKnockdown = false;
    bool isTouch = false;
	bool isFTouch = false;
    float TouchPosx = 1700;
    float TouchPosy = 500;
    float TouchRange = 200;
	float TouchFPS = 1000;
	 float RadarX = 300.0f;
	 float RadarY = 400.0f;

	float TouchFPosx = 350;
    float TouchFPosy = 800;
	
	/* 定义自定义颜色 */
    ImColor TouchingColor = ImColor(255, 0, 0, 150);
    ImColor BoxColor = {1.0f,0.0f,0.0f,1.0f};
    ImColor BotBoxColor = ImColor(0,255,0,150);
    ImColor BoxblackColor = ImColor(0, 0, 0, 0);
    ImColor BotBoxblackColor = ImColor(0, 0, 0, 0);
    ImColor LineColor = ImColor(255,0,0,255);
    ImColor BotLineColor = ImColor(0,255,0,150);
    ImColor BoneColor = ImColor(255,0,0,255);
    ImColor BotBoneColor = ImColor(0,255,0,150);
    ImColor RightColor = ImColor(255,200,0,255);
    ImColor BotRightColor = ImColor(0,255,0,150);    
    ImColor WarningColor = ImColor(255,0,0,255);
    ImColor BotWarningColor = ImColor(0,255,0,150);
    ImColor zmqColor = ImColor(90, 230, 255);//圈圈颜色
    /* 定义自定义大小 */
    float BoxSize = 1.3f;
    float BotBoxSize = 1.3f;
    float LineSize = 1.3f;
    float BotLineSize = 1.3f;
    float BoneSize = 1.3f;
    float BotBoneSize = 1.3f;
    
   bool 倒地=false;
   bool 调试=false;
  bool zhuangtai=true;//载具状态文字类型
};

class Main {
	private:		
		bool p_open = false;
		bool isOpenDraw;
		int AtloadSave = 0;
		float screen_x;
		float screen_y;	
		int read_count = 500;
		bool BallSwitch = false;
		bool IsDown();
		int Find_Aim();
		void DrawHealth(ImVec2 box, float w, float entityHealth, uint32_t TeamID, string name);
		void DrawBone(ImVec2 start, ImVec2 end, bool Cansee);
		string GetFromFName(int index);
		
	public:
		Config Settings;
        Config_Saved Settings_Saved;
        ImTextureID icon;
		void initTouch();
		void loadConfig(int id);
        void saveConfig(int id);	
		void addConfig(int id, bool *flag);	
		void saveConfig_Saved();	
        void loadConfig_Saved();	
		bool initGame();
		void GettouchDeta_thread();
		void touch_thread();
		void read_thread();	
		void read_maindata();
		void draw_Menu(bool *flag);
		void draw_Main(ImDrawList *Draw);
};

extern Main *ChickenMain;

// Func
#endif // SSAGEPARUDERS_NATIVE_Main_H
