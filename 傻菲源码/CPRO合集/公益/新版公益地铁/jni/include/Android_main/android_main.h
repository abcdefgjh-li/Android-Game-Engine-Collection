// 加密频道: https://t.me/A_Protect
// 破解频道: https://t.me/abcdefgjh666
// 加密QQ群: 1101741141
// 开源人: abcdefgjh

//
// Created by FlyBlur on 2023/12/28.
//

#ifndef SSAGEPARUDERS_NATIVE_CHICKEN_MAIN_H
#define SSAGEPARUDERS_NATIVE_CHICKEN_MAIN_H

#include <jni.h>
#include <android/native_window.h>
#include <android/native_window_jni.h>
#include <unistd.h>
#include <time.h>
#include "custom.hpp"
#include "imgui_internal.h"
#include "imgui_impl_android.h"
#include "kernel.h"
#include "b_draw.h"
#include "image.h"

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

struct Config {
    bool DEBUG = false;
	bool IsRead = false;
	int RunFPS = 90;
	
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
    bool isShowarticle = true; 
    
    // 绘制物资开关
    bool isGrenade = true; // 载爆炸    
    bool isVehicle = true; // 载具
    bool isVehicleState = true; // 载具状态
    bool isSpoils = true; // 盒子
    bool isAirdrop = true; // 空投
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

    
	/* 杂项参数 */
	float showBoneDistance = 350.0f;
	float aimDistance = 350.0f;
	
	/* 自瞄开关区 */
	bool isFree = false;
    bool isAimbot = false;
    bool isAimbot1 = false;
    bool isAimbot2 = false;
    bool ScreenOrientation = false;
    float Range = 350.0f;
    bool isRange = true;
    float Speed = 30.0f;
    float Down = 2.20f;
    float Squat_Down = 0.85f;
    float Lying_Down = 0.35f;
	float Predict = 0.125f;
	float Defer = 20.0f;
    int LockMode1 = 0; 	
    int RunFPS1 = 0; 	
    int LockMode = 0;           // 开火 开镜 开火且开镜
    int LockPos = 0; // 头 胸 腰
    bool isContinued = false;
    bool isKnockdown = false;
    bool isKnockbot = false;
    bool isTouch = false;
	bool isFTouch = false;
    float TouchPosx = 1700;
    float TouchPosy = 500;
    float TouchRange = 200;
	float TouchFPS = 1000;
	
	float TouchFPosx = 350;
    float TouchFPosy = 800;
    float aimWaistShot = 300;
	
	/* 定义自定义颜色 */
    ImColor TouchingColor = ImColor(255, 0, 0, 150);
    ImColor BoxColor = {1.0f,0.0f,0.0f,1.0f};
    ImColor BotBoxColor = ImColor(255,255,255,255);
    ImColor BoxblackColor = ImColor(255,0,0,25);
    ImColor BotBoxblackColor = ImColor(255,0,0,25);
    ImColor LineColor = ImColor(255,0,0,255);
    ImColor BotLineColor = ImColor(255,255,255,255);
    ImColor BoneColor = ImColor(255,0,0,255);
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
};

class Chicken_Main {
	private:		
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
		void initTouch();
		void loadConfig(int id);
        void saveConfig(int id);	
		void saveConfig_Saved();	
        void loadConfig_Saved();	
		bool initGame();
		void touch_thread();
		void read_thread();
		void read_maindata();
		void draw_Menu(bool *flag);
		void draw_Main(ImDrawList *Draw);
};

extern Chicken_Main *chicken_main;

// Func
#endif 
