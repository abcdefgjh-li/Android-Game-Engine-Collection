// 加密频道: https://t.me/A_Protect
// 破解频道: https://t.me/abcdefgjh666
// 加密QQ群: 1101741141
// 开源人: abcdefgjh

#include "Tools/android_native_app_glue.h"
#include "友利奈绪/shadowhook/shadowhook.h"
#include "友利奈绪/Dobby/Dobby.h"
#include "友利奈绪/Oxorany/oxorany.h"
#include "SDK.hpp"
#include <jni.h>
#include <android/native_activity.h>
using namespace SDK;
using namespace std;
#include "Tools/include.h"
#include "UI/ZeroGUI.h"
#include "UE4.h"
#include "timer.h"
#include <unistd.h> // sleep函数头文件
#include <cstdlib>  // system函数头文件
#define 		PATCH_LIB
#define HOOK_LIB 
#define GNames_Offset 0xa42c008
#define GEngine_Offset 0x149850d8 //UEngine
#define GEngine_Offset 0x1495c2a0 //ULocalPlayer
#define GUObject_Offset 0x14706538
#define UpdateVolley_Offset 0x808f658
#define GNativeAndroidApp_Offset 0x1406d148
#define PostRender 0xc037c78
/*K2_DrawLine: 0xc6e58e8
K2_DrawText: 0xc6e5ca0
K2_DrawTexture: 0xc6e5990
/*
typedef unsigned int _DWORD;   // IDA的_DWORD对应C的unsigned int
typedef unsigned char _BYTE;   // IDA的_BYTE对应C的unsigned char
LineOfSightTo_Offset 0xBEE15B0
PostRender_Offset 0xc037c78
K2_DrawTexture_Offset 0xc6e5990*/
#define DefaultFontSize 15
#include "慕云hook.h"
typedef unsigned int _DWORD;   // IDA的_DWORD对应C的unsigned int
typedef unsigned char _BYTE;   // IDA的_BYTE对应C的unsigned char
#define 空白 FLinearColor(0, 0, 0, 0)
#define DEG2RAD( x ) ( (float)(x) * (float)(IM_PI / 180.f) )
#define TSL_FONT_DEFAULT_SIZE 12
#define 背景色 FLinearColor(0.0f, 0.0f, 0.0f, 0.59f)
int FindZipCount() {
    const char* targetPath = "/data/user/0/com.tencent.tmgp.pubgmhd/files/";
    int zipCount = 0;
    
    DIR *dir = opendir(targetPath);
    if (dir) {
        struct dirent *entry;
        while ((entry = readdir(dir)) != NULL) {
            // 检查文件扩展名
            if (entry->d_type == DT_REG) { // 确保是普通文件
                const char *ext = strrchr(entry->d_name, '.');
                if (ext && strcmp(ext, ".zip") == 0) {
                    zipCount++;
                }
            }
        }
        closedir(dir);
    }
    return zipCount;
}
bool CheckObserverDir() {
    const char* targetDir = "/data/user/0/com.tencent.tmgp.pubgmhd/files/ano_tmp/custom_cache/";
    DIR* dir = opendir(targetDir);
    if (!dir) return false; // 目录打开失败直接返回
    
    bool hasContent = false;
    struct dirent* entry;
    
    while ((entry = readdir(dir)) != nullptr) {
        // 跳过 "." 和 ".." 目录项
        if (strcmp(entry->d_name, ".") == 0 || 
            strcmp(entry->d_name, "..") == 0) {
            continue;
        }
        
        // 只要存在任何文件/子目录即视为有巡查
        hasContent = true;
        break; // 发现即退出循环
    }
    
    closedir(dir);
    return hasContent;
}
UCanvas* Canvas;
static void* tslFontUI = NULL;
timer worldAutoSleep;
uintptr_t libxx,libxc;
struct ESPData {
	uintptr_t 世界;
	uintptr_t 数组;
	uintptr_t 矩阵;
	uintptr_t 对象;
	uintptr_t Engine;
	int 数量;
}
ESPData;
bool vip;
bool 控件;
bool 在对局 = true;
static float 子追命中率=0.6;
bool 血量;
bool 动态广角;
bool 人物自杀;
bool hasObserver;
bool 隐藏FOV;
int 友利奈绪;
#include "友利奈绪/T3验证/友利奈绪.h"
bool 距离;
bool 队伍;
float Aim_PosZ = 0.011;
bool 人数 = true;
bool 一键开启;
bool 开火=true;
bool 开镜;
bool 开火开镜;
bool 头部=true;
bool 身体;
int g_CurrentAlgorithm = 0; // 全局算法选择变量
static int g_TotalCount = 0;              // 人数统计	

//定义美化
float Gun_Size = 1.0;
bool 类名;
bool 微加速开;
bool 举报查询;
static int ZdMax;
static int TestDe = 0;
static int ASD;
bool 防健全;
static bool 无后;
static bool 聚点;
static bool 金身;
static bool 下雨;
static bool IsLaunch = false;
bool 武器;
bool 子追;
bool 开关;
bool 观透;
bool 隐藏1 = true;
bool 雷达;
bool 手持;
bool 预警;
bool 准星;
float 广角调节 = 110.0f;
//float sy = 550.0f;
//float sx = 400.0f;
float RadarX = 315;
float 腰射距离 = 50.0f;
float 开镜距离 = 400.0f;
float 绘制距离 = 600.0f;
float RadarY = 335;
bool 防闪退 = true;
bool 不知名函数5;
//定义功能
//
//触摸
bool initInput = true;
int (*orig_少年触摸)(AInputQueue *queue, AInputEvent **event);
int _少年触摸(AInputQueue *queue, AInputEvent **event)
{
	int result = orig_少年触摸(queue, event);
	if (initInput && result == 0 && *event != nullptr)
	{
		ZeroGUI::onEvent(
			static_cast<AInputEvent *>(*event),
			{(float)screenSizeX / (float)screenWidth, (float)screenSizeY / (float)screenHeight});
	}
	return result;
}
int 播放音乐(const char* url) {
    JavaVM* java_vm = g_App->activity->vm;
    JNIEnv* java_env = NULL;
    jint jni_return = java_vm->GetEnv((void**)&java_env, JNI_VERSION_1_6);
    if (jni_return == JNI_EDETACHED) {
        if (java_vm->AttachCurrentThread(&java_env, NULL) != JNI_OK) {
            return -1;
        }
    } else if (jni_return == JNI_EVERSION) {
        return -1;
    }
 jclass 音乐 = java_env->FindClass("android/media/MediaPlayer");
    if (音乐 == NULL) {
        return -3;
    }

    jmethodID create_method_id = java_env->GetMethodID(音乐, "<init>", "()V");
    if (create_method_id == NULL) {
        return -4;
    }

    jobject media_player_obj = java_env->NewObject(音乐, create_method_id);
    if (media_player_obj == NULL) {
        return -5;
    }

    jmethodID set_data_source_method_id = java_env->GetMethodID(音乐, "setDataSource", "(Ljava/lang/String;)V");
    if (set_data_source_method_id == NULL) {
        return -6;
  }

    jstring url_str = java_env->NewStringUTF(url);
    java_env->CallVoidMethod(media_player_obj, set_data_source_method_id, url_str);

    jmethodID prepare_method_id = java_env->GetMethodID(音乐, "prepare", "()V");
    if (prepare_method_id == NULL) {
        return -7;
    }
    java_env->CallVoidMethod(media_player_obj, prepare_method_id);

    jmethodID start_method_id = java_env->GetMethodID(音乐, "start", "()V");
    if (start_method_id == NULL) {
        return -8;
    }
   
    java_env->CallVoidMethod(media_player_obj, start_method_id);

    java_env->DeleteLocalRef(音乐);
    java_env->DeleteLocalRef(media_player_obj);
    java_env->DeleteLocalRef(url_str);

    if (java_vm->DetachCurrentThread() != JNI_OK) {
        return -1;
    }

    return 0;
}
float GetCurrentTime() {
    static auto start = std::chrono::steady_clock::now();
    auto now = std::chrono::steady_clock::now();
    return std::chrono::duration<float>(now - start).count();
}

int 跳转浏览器(const char* url)
{
    JavaVM* java_vm = g_App->activity->vm;
    JNIEnv* java_env = NULL;
    jint jni_return = java_vm->GetEnv((void**)&java_env, JNI_VERSION_1_6);
    if (jni_return == JNI_ERR)
        return -1;
    jni_return = java_vm->AttachCurrentThread(&java_env, NULL);
    if (jni_return != JNI_OK)
        return -2;
    jclass native_activity_clazz = java_env->GetObjectClass(g_App->activity->clazz);
    if (native_activity_clazz == NULL)
        return -3;
    jmethodID method_id = java_env->GetMethodID(native_activity_clazz, "AndroidThunkJava_LaunchURL", "(Ljava/lang/String;)V");
    if (method_id == NULL)
        return -4;        
    jstring retStr = java_env->NewStringUTF(url);
    java_env->CallVoidMethod(g_App->activity->clazz, method_id, retStr);
    jni_return = java_vm->DetachCurrentThread();
    if (jni_return != JNI_OK)
        return -5;
    return 0;
}

uintptr_t tprt;
int32_t (*orig_ANativeWindow_getWidth)(ANativeWindow *window);
int32_t _ANativeWindow_getWidth(ANativeWindow *window)
{
    screenSizeX = orig_ANativeWindow_getWidth(window);
    return orig_ANativeWindow_getWidth(window);
}

int32_t (*orig_ANativeWindow_getHeight)(ANativeWindow *window);
int32_t _ANativeWindow_getHeight(ANativeWindow *window)
{
    screenSizeY = orig_ANativeWindow_getHeight(window);
    return orig_ANativeWindow_getHeight(window);
}
struct sRegion
{
	uintptr_t start, end;
};

std::vector<sRegion> trapRegions;

bool isObjectInvalid(UObject *obj)
{
	if (!IsPtrValid(obj))
	{
		return true;
	}
	if (!IsPtrValid(obj->ClassPrivate))
	{
		return true;
	}
	if (obj->InternalIndex <= 0)
	{
		return true;
	}
	if (obj->NamePrivate.ComparisonIndex <= 0)
	{
		return true;
	}
	if ((uintptr_t)(obj) % sizeof(uintptr_t) != 0x0 && (uintptr_t)(obj) % sizeof(uintptr_t) != 0x4)
	{
		return true;
	}
	if (std::any_of(trapRegions.begin(), trapRegions.end(), [obj](sRegion region) { return ((uintptr_t)obj) >= region.start && ((uintptr_t)obj) <= region.end; }) ||
		std::any_of(trapRegions.begin(), trapRegions.end(), [obj](sRegion region) { return ((uintptr_t)obj->ClassPrivate) >= region.start && ((uintptr_t)obj->ClassPrivate) <= region.end; }))
	{
		return true;
	}
	return false;
}

FVector WorldToRadar(float Yaw, FVector Origin, FVector LocalOrigin, float PosX, float PosY, Vector3 Size, bool & outbuff) {
 bool flag = false;
 double num = (double)Yaw;
 double num2 = num * 0.017453292519943295;
 float num3 = (float)std::cos(num2);
 float num4 = (float)std::sin(num2);
 float num5 = Origin.X - LocalOrigin.X;
 float num6 = Origin.Y - LocalOrigin.Y;
 struct FVector Xector;
 Xector.X = (num6 * num3 - num5 * num4) / 150.f;
 Xector.Y = (num5 * num3 + num6 * num4) / 150.f;
 struct FVector Xector2;
 Xector2.X = Xector.X + PosX + Size.X / 2.f;
 Xector2.Y = -Xector.Y + PosY + Size.Y / 2.f;
 bool flag2 = Xector2.X > PosX + Size.X;
 if (flag2) {
  Xector2.X = PosX + Size.X;
 } else {
  bool flag3 = Xector2.X < PosX;
  if (flag3) {
   Xector2.X = PosX;
  }
 }
 bool flag4 = Xector2.Y > PosY + Size.Y;
 if (flag4) {
  Xector2.Y = PosY + Size.Y;
 } else {
  bool flag5 = Xector2.Y < PosY;
  if (flag5) {
   Xector2.Y = PosY;
  }
 }
 bool flag6 = Xector2.Y == PosY || Xector2.X == PosX;
 if (flag6) {
  flag = true;
 }
 outbuff = flag;
 return Xector2;
}
void*少年线程(void *MyCanvas) {
	worldAutoSleep.SetFps(144);
	//每秒刷新次数，1就是一帧
	worldAutoSleep.AutoFPS_init(0);
	for (;;) {
	usleep(500 * 700);
		ESPData.Engine = getA(UE4 + GEngine_Offset);
		worldAutoSleep.AutoFPS();
	}
}
void 彩色(UCanvas* Canvas, FVector2D initial_pos, float w, float h)
{
	int Count = 0;
	FVector2D V[128];
    static float cnt = 0.0f;
    const float rainbowSpeed = 1;
    FLinearColor rainbowColors[] = {
    FLinearColor(1.0f, 0.0f, 0.0f, 1.0f), // A: Red
    FLinearColor(1.0f, 0.5f, 0.0f, 1.0f), // B: Orange
    FLinearColor(1.0f, 1.0f, 0.0f, 1.0f), // C: Yellow
    FLinearColor(0.0f, 1.0f, 0.0f, 1.0f), // D: Green
    FLinearColor(0.0f, 0.0f, 1.0f, 1.0f), // E: Blue
    FLinearColor(0.5f, 0.0f, 1.0f, 1.0f), // F: Indigo
    FLinearColor(1.0f, 0.0f, 1.0f, 1.0f), // G: Violet
    FLinearColor(1.0f, 0.0f, 0.5f, 1.0f), // H: Purple
    FLinearColor(0.5f, 0.0f, 0.5f, 1.0f), // I: Mauve
    FLinearColor(0.0f, 0.5f, 0.5f, 1.0f), // J: Teal
    FLinearColor(0.5f, 0.5f, 0.5f, 1.0f), // K: Gray
    FLinearColor(0.5f, 0.0f, 0.0f, 1.0f), // L: Maroon
    FLinearColor(0.0f, 0.5f, 0.0f, 1.0f), // M: Lime
    FLinearColor(0.0f, 0.5f, 0.5f, 1.0f), // N: Aqua
    FLinearColor(0.5f, 0.5f, 0.0f, 1.0f), // O: Olive
    FLinearColor(0.0f, 0.0f, 0.5f, 1.0f), // P: Navy
    FLinearColor(0.5f, 0.0f, 0.5f, 1.0f), // Q: Fuchsia
    FLinearColor(0.5f, 1.0f, 0.0f, 1.0f), // R: Chartreuse
    FLinearColor(0.0f, 0.5f, 1.0f, 1.0f), // S: Sky Blue
    FLinearColor(1.0f, 0.5f, 0.5f, 1.0f), // T: Salmon
    FLinearColor(0.5f, 0.0f, 0.0f, 1.0f), // U: Burgundy
    FLinearColor(0.0f, 0.0f, 0.0f, 1.0f), // V: Black
    FLinearColor(1.0f, 1.0f, 1.0f, 1.0f), // W: White
    FLinearColor(0.0f, 1.0f, 1.0f, 1.0f), // X: Cyan
    FLinearColor(0.5f, 0.5f, 1.0f, 1.0f), // Y: Lavender
    FLinearColor(0.75f, 0.75f, 0.0f, 1.0f) // Z: Gold
    };
    int rainbowColorIndex = static_cast<int>(fmod(cnt * rainbowSpeed, 7.0f));

    // Interpolate between two adjacent rainbow colors manually
    FLinearColor color1 = rainbowColors[rainbowColorIndex];
    FLinearColor color2 = rainbowColors[(rainbowColorIndex + 1) % 7]; // Wrap around
    float t = fmod(cnt * rainbowSpeed, 1.0f); // Interpolation factor
    FLinearColor rainbowColor = FLinearColor(
            color1.R + (color2.R - color1.R) * t,
            color1.G + (color2.G - color1.G) * t,
            color1.B + (color2.B - color1.B) * t,
            1.0f
    );
    for (float i = 0.f; i < h; i += 1.f)
    Canvas->K2_DrawLine(FVector2D(initial_pos.X, initial_pos.Y - i), FVector2D(initial_pos.X + w, initial_pos.Y - i), 1.f, rainbowColor);
     if (cnt >= 360.0f) {
        cnt = 0.0f;
    }
    else {
        cnt += 0.02f;
    }        
}
void 触摸自瞄配置(FRotator &angles) {
	if (angles.Pitch > 180)
	        angles.Pitch -= 360;
	if (angles.Pitch < -180)
	        angles.Pitch += 360;
	if (angles.Pitch < -75.f)
	        angles.Pitch = -75.f; else if (angles.Pitch > 75.f)
	        angles.Pitch = 75.f;
	while (angles.Yaw < -180.0f)
	        angles.Yaw += 360.0f;
	while (angles.Yaw > 180.0f)
	        angles.Yaw -= 360.0f;
}

void 触摸自瞄配置(float *angles) {
	if (angles[0] > 180)
	        angles[0] -= 360;
	if (angles[0] < -180)
	        angles[0] += 360;
	if (angles[0] < -75.f)
	        angles[0] = -75.f; else if (angles[0] > 75.f)
	        angles[0] = 75.f;
	while (angles[1] < -180.0f)
	        angles[1] += 360.0f;
	while (angles[1] > 180.0f)
	        angles[1] -= 360.0f;
}

void 触摸自瞄配置(FVector2D angles) {
	if (angles.X > 180)
	        angles.X -= 360;
	if (angles.X < -180)
	        angles.X += 360;
	if (angles.X < -75.f)
	        angles.X = -75.f; else if (angles.X > 75.f)
	        angles.X = 75.f;
	while (angles.Y < -180.0f)
	        angles.Y += 360.0f;
	while (angles.Y > 180.0f)
	        angles.Y -= 360.0f;
}

void VectorAnglesRadar(Vector3 & forward, FVector & angles) {
if (forward.X == 0.f && forward.Y == 0.f) {
angles.X = forward.Z > 0.f ? -90.f : 90.f;
angles.Y = 0.f;
} else {
angles.X = RAD2DEG(atan2(-forward.Z, forward.Magnitude(forward)));
angles.Y = RAD2DEG(atan2(forward.Y, forward.X));
}angles.Z = 0.f;}

void (*orig_onInputEvent)(void *inputEvent, void *ex_ab, void *ex_ac);
void onInputEvent(void *inputEvent, void *ex_ab, void *ex_ac) {
    orig_onInputEvent(inputEvent, ex_ab, ex_ac);
    ZeroGUI::onEvent((AInputEvent*)inputEvent, {(float)(screenSizeX) / (float)screenWidth, (float)(screenSizeY) / (float)screenHeight });
}

TNameEntryArray* GetGNames()
{
	return ((TNameEntryArray * (*)()) (UE4 + GNames_Offset))();
}

void* LoadFont(void*)
{
	while (!robotoFont)
	{
		robotoFont = UObject::FindObject<UFont>("Font Roboto.Roboto");
		sleep(1);
	}
	return 0;
}

bool W2S(FVector WorldPosition, FVector2D* ScreenPosition)
{
    if (g_PlayerController) {
        return g_PlayerController->ProjectWorldLocationToScreen(WorldPosition, true, ScreenPosition);
    }
    return false;
}
bool isInsideFOV(int x, int y) {
    int circle_x = screenWidth / 2;
    int circle_y = screenHeight / 2;
    int rad = (int) Settings.Aim.fovsize;
    return (x - circle_x) * (x - circle_x) + (y - circle_y) * (y - circle_y) <= rad * rad;
}
FRotator ToRotator(FVector local, FVector target) {
    FVector rotation;
    rotation.X = local.X - target.X;
    rotation.Y = local.Y - target.Y;
    rotation.Z = local.Z - target.Z; 
    FRotator newViewAngle = {}; 
    float hyp = sqrt(rotation.X * rotation.X + rotation.Y * rotation.Y); 
    newViewAngle.Pitch = -atan(rotation.Z / hyp) * (180.f / (float) PI);
    newViewAngle.Yaw = atan(rotation.Y / rotation.X) * (180.f / (float) PI);
    newViewAngle.Roll = (float) 0.f; 
    if (rotation.X >= 0.f)
        newViewAngle.Yaw += 180.0f;
    return newViewAngle;
}
//同行识别
//
#include "友利奈绪/T3验证/面板.h"
Tracking GetTargetForAim()
{
	ASTExtraPlayerCharacter* result = 0;
	float max = std::numeric_limits<float>::infinity();
	FVector TempPos;
	FVector2D TempSc;
	auto localPlayer = g_LocalPlayer;
	auto localPlayerController = g_PlayerController;
	if (localPlayer)
	{
		std::vector<ASTExtraPlayerCharacter*> PlayerCharacter;
		GetAllActors(PlayerCharacter);
		for (auto actor = PlayerCharacter.begin(); actor != PlayerCharacter.end(); actor++)
		{
			auto Player = *actor;
			float dist = localPlayer->GetDistanceTo(Player) / 100.0f;
			if (dist > 开镜距离)//开镜
			continue;
			if (localPlayer->bIsWeaponFiring&&!localPlayer->bIsGunADS&&dist>腰射距离) //腰射
			continue;                  	
			if (Player->PlayerKey == localPlayer->PlayerKey)
				continue;
			if (Player->TeamID == localPlayer->TeamID)
				continue;
			if (Player->bDead)
				continue;
			if (Player->bHidden)
				continue;
			if (!Player->RootComponent)
				continue;

			if (Settings.Aim.knocked) {
				if (Player->Health == 0.0f)
					continue;
			}

			if (Settings.Aim.nobot) {
				if (Player->bIsAI)
					continue;
			}
			
			auto HeadPos = Player->GetBonePos("head");
            FVector2D HeadSc;
            auto RootsPos = Player->GetBonePos("Root");
            FVector2D RootSc;                
            
            auto Neck = Player->GetBonePos("neck_01");
            FVector2D NeckSc;
            auto Spine = Player->GetBonePos("spine_01");
            FVector2D SpineSc;
            auto Pelvis = Player->GetBonePos("pelvis");
            FVector2D PelvisSc;
            auto UpperArmR = Player->GetBonePos("upperarm_r");
            FVector2D UpperArmRSc;
            auto LowerArmR = Player->GetBonePos("lowerarm_r");
            FVector2D LowerArmRSc;
            auto HandR = Player->GetBonePos("hand_r");
            FVector2D HandRSc;
            auto UpperArmL = Player->GetBonePos("upperarm_l");
            FVector2D UpperArmLSc;
            auto LowerArmL = Player->GetBonePos("lowerarm_l");
            FVector2D LowerArmLSc;
            auto HandL = Player->GetBonePos("hand_l");
            FVector2D HandLSc;
            auto ThighR = Player->GetBonePos("thigh_r");
            FVector2D ThighRSc;
            auto CalfR = Player->GetBonePos("calf_r");
            FVector2D CalfRSc;
            auto FootR = Player->GetBonePos("foot_r");
            FVector2D FootRSc;
            auto ThighL = Player->GetBonePos("thigh_l");
            FVector2D ThighLSc;
            auto CalfL = Player->GetBonePos("calf_l");
            FVector2D CalfLSc;
            auto FootL = Player->GetBonePos("foot_l");
            FVector2D FootLSc;

            if (W2S(HeadPos, &HeadSc) && W2S(RootsPos, &RootSc)&& W2S(Neck, &NeckSc)&& W2S(Spine, &SpineSc)&& W2S(Pelvis, &PelvisSc)&& W2S(UpperArmR, &UpperArmRSc)&& W2S(LowerArmR, &LowerArmRSc)&& W2S(HandR, &HandRSc)&& W2S(UpperArmL, &UpperArmLSc)&& W2S(LowerArmL, &LowerArmLSc)&& W2S(HandL, &HandLSc)&& W2S(ThighR, &ThighRSc)&& W2S(CalfR, &CalfRSc)&& W2S(FootR, &FootRSc)&& W2S(ThighL, &ThighLSc) && W2S(CalfL, &CalfLSc) && W2S(FootL, &FootLSc)) {
                         
                bool Visble = false;
   if (头部) {
                if(!Visble && localPlayerController->LineOfSightTo(localPlayerController->PlayerCameraManager, HeadPos, false)){
                Visble = true;
                VisPos=HeadPos;
                PosLine = HeadSc;
                }
                
                if(!Visble && localPlayerController->LineOfSightTo(localPlayerController->PlayerCameraManager, Neck, false)){
                Visble = true;
                VisPos=Neck;
                PosLine = NeckSc;
                }
                }
                 if (身体) {
                
                if(!Visble && localPlayerController->LineOfSightTo(localPlayerController->PlayerCameraManager, Neck, false)){
                Visble = true;
                VisPos=Neck;
                PosLine = NeckSc;
                }
                
                if(!Visble && localPlayerController->LineOfSightTo(localPlayerController->PlayerCameraManager, HeadPos, false)){
                Visble = true;
                VisPos=HeadPos;
                PosLine = HeadSc;
                }
                }
                	
                if(!Visble && localPlayerController->LineOfSightTo(localPlayerController->PlayerCameraManager, Spine, false)){
                Visble = true;
                VisPos=Spine;
                PosLine = SpineSc;
                }
                
                if(!Visble && localPlayerController->LineOfSightTo(localPlayerController->PlayerCameraManager, Pelvis, false)){
                Visble = true;
                VisPos=Pelvis;
                PosLine = PelvisSc;
                }
                
                if(!Visble && localPlayerController->LineOfSightTo(localPlayerController->PlayerCameraManager, UpperArmR, false)){
                Visble = true;
                VisPos=UpperArmR;
                PosLine = UpperArmRSc;
                }
                
                if(!Visble && localPlayerController->LineOfSightTo(localPlayerController->PlayerCameraManager, LowerArmR, false)){
                Visble = true;
                VisPos=LowerArmR;
                PosLine = LowerArmRSc;
                }
                
                if(!Visble && localPlayerController->LineOfSightTo(localPlayerController->PlayerCameraManager, HandR, false)){
                Visble = true;
                VisPos=HandR;
                PosLine = HandRSc;
                }
                
                if(!Visble && localPlayerController->LineOfSightTo(localPlayerController->PlayerCameraManager, UpperArmL, false)){
                Visble = true;
                VisPos=UpperArmL;
                PosLine = UpperArmLSc;
                }
                
                if(!Visble && localPlayerController->LineOfSightTo(localPlayerController->PlayerCameraManager, LowerArmL, false)){
                Visble = true;
                VisPos=LowerArmL;
                PosLine = LowerArmLSc;
                }
                
                if(!Visble && localPlayerController->LineOfSightTo(localPlayerController->PlayerCameraManager, HandL, false)){
                Visble = true;
                VisPos=HandL;
                PosLine = HandLSc;
                }
                
                if(!Visble && localPlayerController->LineOfSightTo(localPlayerController->PlayerCameraManager, ThighR, false)){
                Visble = true;
                VisPos=ThighR;
                PosLine = ThighRSc;
                }
                
                if(!Visble && localPlayerController->LineOfSightTo(localPlayerController->PlayerCameraManager, CalfR, false)){
                Visble = true;
                VisPos=CalfR;
                PosLine = CalfRSc;
                }
                
                if(!Visble && localPlayerController->LineOfSightTo(localPlayerController->PlayerCameraManager, FootR, false)){
                Visble = true;
                VisPos=FootR;
                PosLine = FootRSc;
                }
                
                if(!Visble && localPlayerController->LineOfSightTo(localPlayerController->PlayerCameraManager, ThighL, false)){
                Visble = true;
                VisPos=ThighL;
                PosLine = ThighLSc;
                }
                
                if(!Visble && localPlayerController->LineOfSightTo(localPlayerController->PlayerCameraManager, CalfL, false)){
                Visble = true;
                VisPos=CalfL;
                PosLine = CalfLSc;
                }
                
                if(!Visble && localPlayerController->LineOfSightTo(localPlayerController->PlayerCameraManager, FootL, false)){
                Visble = true;
                VisPos=FootL;
                PosLine = FootLSc;
                }

    			if (Settings.Aim.aim || 子追) {
					float currXdis = abs(screenWidth / 2 - PosLine.X);
					float currYdis = abs(screenHeight / 2 - PosLine.Y);
					if (currXdis < Settings.Aim.fovsize && currYdis < Settings.Aim.fovsize)
					{
						float dist = (currXdis + currYdis);
						if (dist < max && Visble) {
							max = dist;
							result = Player;
							TempPos = VisPos;
							TempSc = PosLine;
						}
					}
    			}
    		}
		}
	}
	return {result, TempPos, TempSc};
}
/*
void (*orig_shoot_event)(USTExtraShootWeaponComponent *thiz, FVector start, FRotator rot, int unk, int unk2);
void shoot_event(USTExtraShootWeaponComponent *thiz, FVector start, FRotator rot, int unk, int unk2)
{
    
    if (子追 && dist(engine) < Settings.Aim.probability) { 
    	ASTExtraPlayerCharacter* Target = GetTargetForAim().LockBase;
        if (Target)
        {
            FVector targetAimPos;
			targetAimPos = GetTargetForAim().LockPos;
				
			UShootWeaponEntity* ShootWeaponEntityComponent = thiz->ShootWeaponEntityComponent;
			if (ShootWeaponEntityComponent)
			{
				ASTExtraVehicleBase* CurrentVehicle = Target->CurrentVehicle;
				float dist = g_LocalPlayer->GetDistanceTo(Target);
				auto timeToTravel = dist / ShootWeaponEntityComponent->BulletFireSpeed;
				if (CurrentVehicle)
				{
					FVector LinearVelocity = CurrentVehicle->ReplicatedMovement.LinearVelocity;
					targetAimPos.X += LinearVelocity.X * timeToTravel;
					targetAimPos.Y += LinearVelocity.Y * timeToTravel;
					targetAimPos.Z += LinearVelocity.Z * timeToTravel;
				}
				else {
					FVector Velocity = Target->GetVelocity();
					targetAimPos.X += Velocity.X * timeToTravel;
					targetAimPos.Y += Velocity.Y * timeToTravel;
					targetAimPos.Z += Velocity.Z * timeToTravel;
				}
                rot = ToRotator(start, targetAimPos);
			}
        }
    }
    return orig_shoot_event(thiz, start, rot, unk, unk2);
}
*/


void RenderESP(UGameViewportClient* ViewportClient, UCanvas* Canvas, int SizeX, int SizeY)
{
if (!tslFontText)
tslFontText = UObject::FindObject<UFont>("Font Roboto.Roboto");

int totalEnemies = 0, totalBots = 0;
ASTExtraPlayerCharacter *localPlayer = 0;
ASTExtraPlayerController *localPlayerController = 0;
auto Actors = GetActors();
UGameplayStatics *gGameplayStatics = (UGameplayStatics *)UGameplayStatics::StaticClass();

screenWidth = Canvas->SizeX;
screenHeight = Canvas->SizeY;

ZeroGUI::SetupCanvas(Canvas, tslFontText);
tslFontText->LegacyFontSize = 15;


static FVector2D WindowPos = {100, 150};
static FVector2D SizePos = {700,700};
static bool IsOpen = false;
static float TempValue = 0;
	if  (ZeroGUI::Window(OBFUSCATE("deepseek"), &WindowPos, { 550,510  },IsOpen,TempValue))
	{
		
	static char s[64];
static std::string err;
static int tab = 0;
if (isLogin) {
static std::string err;
			ZeroGUI::BoxText(s);
            ZeroGUI::Text("");
            ZeroGUI::Text("");

if (ZeroGUI::Button2(OBFUSCATE("粘贴"), FVector2D({ 545, 45 }))) { auto key = getClipboardText(); strncpy(s, key.c_str(), sizeof s); }
if (ZeroGUI::Button2(OBFUSCATE("登陆"), FVector2D({ 545, 45 }))) { Login(s); };

if (ZeroGUI::Button2(OBFUSCATE("解绑"), FVector2D({ 545, 45 }))) { Unbind(s); }
}else{
		
    		static int tab = 2;
    		//if (ZeroGUI::ButtonTab("公告页面", FVector2D{ 110, 45 }, tab == 1)) tab = 1;
    		if (ZeroGUI::ButtonTab("绘制页面", FVector2D{ 110, 60 }, tab == 2)) tab = 2;
    		if (ZeroGUI::ButtonTab("自瞄页面", FVector2D{ 110, 60 }, tab == 3)) tab = 3;
    		if (ZeroGUI::ButtonTab("功能页面", FVector2D{ 110, 60 }, tab == 4)) tab = 4;
    		//if (ZeroGUI::ButtonTab("帧率页面", FVector2D{ 110, 60 }, tab == 5)) tab = 5;
    		//if (ZeroGUI::ButtonTab("美化面板", FVector2D{ 110, 50 }, tab == 6)) tab = 6;
    		//if (ZeroGUI::ButtonTab("美化面板", FVector2D{ 110, 50 }, tab == 5)) tab = 5;
   // 		if (ZeroGUI::ButtonTab("公告", FVector2D{ 110, 30 }, tab == 0)) tab = 1;		
    		
    		ZeroGUI::NextColumn(123.0f);
    		/*if (tab == 1) {
ZeroGUI::Text(">>>>>>>>>>>>>>>>首页公告<<<<<<<<<<<<<<<<");   
ZeroGUI::Text("官方频道 : @YLNXNB6");
ZeroGUI::Text("DeepSeek·助您稳定奔放");
ZeroGUI::Text("");
ZeroGUI::Text("当前版本：1.2");
ZeroGUI::Text("请注意是否为你需要的版本");
ZeroGUI::Text("");
ZeroGUI::Text("有任何问题请在官方频道查看解决办法");
ZeroGUI::Text("官方频道：@YLNXNB6");
    		} else */if (tab == 2) {
    		//ZeroGUI::Text(">>>>>>>>>>>>>>>>绘制页面<<<<<<<<<<<<<<<<");
    		ZeroGUI::Text("绘制面板");
    			ZeroGUI::按钮("绘制射线", &Settings.Character.line);
    			
    			ZeroGUI::按钮("绘制骨骼", &Settings.Character.skeleton);
    			
    			ZeroGUI::按钮("绘制队伍", &Settings.Character.info);

    			ZeroGUI::按钮("绘制方框", &Settings.Character.box);	
    			
    			ZeroGUI::按钮("绘制盒子", &Settings.Character.casket);	
    			
    			ZeroGUI::按钮("绘制载具", &Settings.Other.vehicle);		
    			
    		    ZeroGUI::按钮("对局信息", &Settings.Other.gameinfo);
    		    
    		    ZeroGUI::按钮("绘制距离", &距离);
    		    
    		    ZeroGUI::按钮("绘制信息", &队伍);
    		    
    		    ZeroGUI::按钮("绘制血量", &血量);
    		    
    		    ZeroGUI::按钮("忽略人机", &Settings.Character.nobot);	
    		    
if(ZeroGUI::按钮("一键开启",&一键开启))
{
if(一键开启 == 1)
{
Settings.Character.line= true;
Settings.Character.skeleton = true;
Settings.Character.info = true;
Settings.Character.box = true;
Settings.Character.casket = true;
Settings.Other.vehicle=true;
Settings.Other.gameinfo=true;
距离=true;
血量=true;
}
if(一键开启 == 0)
{
Settings.Character.line= false;
Settings.Character.skeleton = false;
Settings.Character.info = false;
Settings.Character.box = false;
Settings.Character.casket = false;
Settings.Other.vehicle=false;
Settings.Other.gameinfo=false;
距离=false;
血量=false;
}
}
                
    		} else if (tab == 3) {
    		ZeroGUI::Text("自瞄面板");
    		//ZeroGUI::Text(">>>>>>>>>>>>>>>>自瞄页面<<<<<<<<<<<<<<<<");
    		    ZeroGUI::按钮("开启自瞄", &Settings.Aim.aim);
    		    ZeroGUI::Text("瞄准部位"); 
    		    if (ZeroGUI::我是你爸(OBFUSCATE("头部"), &头部)) {
头部 = true;
身体 = false;
}
ZeroGUI::SameLine();
if (ZeroGUI::我是你爸(OBFUSCATE("身体"), &身体)) {
身体 = true;
头部 = false;
}        
ZeroGUI::Text("触发方式");           
    		if (ZeroGUI::我是你爸(OBFUSCATE("开火"), &开火)) {
开火 = true;
开镜 = false;
开火开镜 = false;
}

ZeroGUI::SameLine();
if (ZeroGUI::我是你爸(OBFUSCATE("开镜"), &开镜)) {
开镜 = true;
开火 = false;
开火开镜 = false;
}

ZeroGUI::SameLine();
if (ZeroGUI::我是你爸(OBFUSCATE("开火/开镜"), &开火开镜)) {
开镜 = false;
开火 = false;
开火开镜 = true;
}
        ZeroGUI::SliderFloat("瞄准范围", &Settings.Aim.fovsize, 0.0, 200.0, "%.1f");  
       ZeroGUI::SliderFloat("自瞄速度", &Settings.Aim.speed, 10.0, 100.0, "%.1f");
       //ZeroGUI::SliderFloat("开镜距离", &开镜距离, 0.0, 600.0, "%.1f");
       ZeroGUI::SliderFloat("后坐力调整", &Aim_PosZ, 0.00, 1.00, "%.1f");
       ZeroGUI::按钮("忽略倒地", &Settings.Aim.knocked);
                ZeroGUI::SameLine();
    			ZeroGUI::按钮("忽略人机", &Settings.Aim.nobot);
      // ZeroGUI::Text("平滑力度:数字越小越锁 1=强锁");
     //  ZeroGUI::Text("额外压枪:数值越大压枪越强");
      // ZeroGUI::Text("不会调节数值用默认就很好用");
    		} else if (tab == 4) {
    		ZeroGUI::Text("功能面板");
    	//	ZeroGUI::Text(">>>>>>>>>>>>>>>>功能页面<<<<<<<<<<<<<<<<");
    		ZeroGUI::按钮("动态广角", &动态广角); 
ZeroGUI::SameLine();
ZeroGUI::按钮("自杀", &人物自杀);  
ZeroGUI::SliderFloat("广角调节", &广角调节, 10.0, 150.0, "%.1f");

} 
    	}
	}
	if (Canvas) {
	UGameplayStatics* gGameplayStatics = (UGameplayStatics*)UGameplayStatics::StaticClass();
	    static bool loadFont = false;
		if (!loadFont)
		{
			pthread_t t;
			pthread_create(&t, 0, LoadFont, 0);
			loadFont = true;
		}
		if (!robotoFont)
			return;
			
	
robotoFont->LegacyFontSize = 20;
char Menuname[256];
sprintf(Menuname, OBFUSCATE("@YLNXNB6\n版本:1.7\n"));
DrawOutlinedText(Canvas, Menuname, {230, 565 }, 红色, 黑色, true);
/*if (举报查询) {
int reportCount = FindZipCount();
char jubao[50];
sprintf(jubao, "你已被举报:%d次", reportCount);
DrawText(Canvas, jubao, {(float)screenWidth/2-120, 140}, 红色, 黑色, 10, true);
}
char observer_status[50];
bool hasObserver = CheckObserverDir();
if(hasObserver) { // 正确使用检测结果作为条件
    sprintf(observer_status, "检测对局存在巡查员-注意演戏");
    DrawText(Canvas, observer_status, {(float)screenWidth/ 2, 60}, 红色, 背景色, 12, true);
} else {
    sprintf(observer_status, "提示暂未发现巡查");
    DrawText(Canvas, observer_status, {(float)screenWidth/ 2, 60}, 绿色, 背景色, 12, true);
}

if (防健全) {
	    DrawOutlinedText(Canvas, FString("无人房开启成功"), {(float) screenWidth / 3, 70}, 绿色, 黑色, true);
}*/
        auto GWorld = ViewportClient->World;
        if (GWorld) {
            UNetDriver *NetDriver = GWorld->NetDriver;
            if (NetDriver) {
                UNetConnection *ServerConnection = NetDriver->ServerConnection;
                if (ServerConnection) {
                    localPlayerController = (ASTExtraPlayerController *) ServerConnection->PlayerController;
                }
            }
            
            if (localPlayerController) {
                localPlayer = (ASTExtraPlayerCharacter*)localPlayerController->AcknowledgedPawn;
                
                if (localPlayer) {
if (Settings.Aim.aim) {
                        FVector2D LockSc = GetTargetForAim().LockSc;
         ASTExtraPlayerCharacter* Target = GetTargetForAim().LockBase;
         if (Target)
         {    
          bool triggerOk = false;
          if (开火) {
triggerOk = localPlayer->bIsWeaponFiring;
}
if (开镜) {
triggerOk = localPlayer->bIsGunADS;
}
if (开火开镜) {
triggerOk = localPlayer->bIsWeaponFiring || localPlayer->bIsGunADS;
}
          if (triggerOk) {
           FVector targetAimPos;
            // 使用智能骨骼选择算法
                    int 当前算法 = g_CurrentAlgorithm;
                    if (Settings.Aim.aim || Settings.Aim.silent) {
                        if (当前算法 == 0) {
                            if (Settings.Aim.location == 0) targetAimPos = Target->GetBonePos("head");
                            else if (Settings.Aim.location == 1) targetAimPos = Target->GetBonePos("head");
                            else if (Settings.Aim.location == 2) targetAimPos = Target->GetBonePos("spine_02");
                        } else if (当前算法 == 1) {
                            targetAimPos = Target->GetBonePos("head");
                        } else if (当前算法 == 2) {
                            targetAimPos = Target->GetBonePos("pelvis");
                        } else if (当前算法 == 3) {
                            targetAimPos = Target->GetBonePos("spine_01");
                        } else if (当前算法 == 4) {
                            targetAimPos = Target->GetBonePos("spine_02");
                        } else if (当前算法 == 5) {
                            targetAimPos = Target->GetBonePos("upperarm_l");
                        } else if (当前算法 == 6) {
                            targetAimPos = Target->GetBonePos("upperarm_r");
                        } else if (当前算法 == 7) {
                            targetAimPos = Target->GetBonePos("thigh_l");
                        } else if (当前算法 == 8) {
                            targetAimPos = Target->GetBonePos("thigh_r");
                        } else if (当前算法 == 9) {
                            targetAimPos = Target->GetBonePos("lowerarm_l");
                        } else if (当前算法 == 10) {
                            targetAimPos = Target->GetBonePos("lowerarm_r");
                        } else if (当前算法 == 11) {
                            targetAimPos = Target->GetBonePos("calf_l");
                        } else if (当前算法 == 12) {
                            targetAimPos = Target->GetBonePos("calf_r");
                        } else if (当前算法 == 13) {
                            targetAimPos = Target->GetBonePos("item_l");
                        } else if (当前算法 == 14) {
                            targetAimPos = Target->GetBonePos("item_r");
                        } else if (当前算法 == 15) {
                            targetAimPos = Target->GetBonePos("thumb_02_l");
                        } else if (当前算法 == 16) {
                            targetAimPos = Target->GetBonePos("thumb_02_r");
                        } else if (当前算法 == 17) {
                            targetAimPos = Target->GetBonePos("hand_l");
                        } else if (当前算法 == 18) {
                            targetAimPos = Target->GetBonePos("hand_r");
                        } else if (当前算法 == 19) {
                            targetAimPos = Target->GetBonePos("foot_l");
                        } else if (当前算法 == 20) {
                            targetAimPos = Target->GetBonePos("foot_r");
                        } else {
                            // 默认使用原有的位置选择
                            if (Settings.Aim.location == 0) {
                                targetAimPos = Target->GetBonePos("head");
                            }
                            else if (Settings.Aim.location == 1) {
                                targetAimPos = Target->GetBonePos("spine_03");
                            }
                        }
                    } else {
                        // 原有的位置选择
                        if (Settings.Aim.location == 0) {
                            targetAimPos = Target->GetBonePos("head");
                        }
                        else if (Settings.Aim.location == 1) {
                            targetAimPos = Target->GetBonePos("spine_03");
                        }
                    }
            
           auto WeaponManagerComponent = localPlayer->WeaponManagerComponent;
           if (WeaponManagerComponent)
           {
            auto propSlot = WeaponManagerComponent->GetCurrentUsingPropSlot(true);
            if ((int)propSlot.GetValue() >= 1 && (int)propSlot.GetValue() <= 3)
            {
             auto CurrentWeaponReplicated = (ASTExtraShootWeapon*)WeaponManagerComponent->CurrentWeaponReplicated;
             if (CurrentWeaponReplicated)
             {
              auto ShootWeaponComponent = CurrentWeaponReplicated->ShootWeaponComponent;
              if (ShootWeaponComponent)
              {
               UShootWeaponEntity* ShootWeaponEntityComponent = ShootWeaponComponent->ShootWeaponEntityComponent;
               if (ShootWeaponEntityComponent)
               {
                ASTExtraVehicleBase* CurrentVehicle = Target->CurrentVehicle;
                float dist = localPlayer->GetDistanceTo(Target);
                auto timeToTravel = dist / ShootWeaponEntityComponent->BulletFireSpeed;
                if (CurrentVehicle)
                {
                 FVector LinearVelocity = CurrentVehicle->ReplicatedMovement.LinearVelocity;
                 targetAimPos.X += LinearVelocity.X * timeToTravel;
                 targetAimPos.Y += LinearVelocity.Y * timeToTravel;
                 targetAimPos.Z += LinearVelocity.Z * timeToTravel;
                }
                else {
                 FVector Velocity = Target->GetVelocity();
                 targetAimPos.X += Velocity.X * timeToTravel;
                 targetAimPos.Y += Velocity.Y * timeToTravel;
                 targetAimPos.Z += Velocity.Z * timeToTravel;
                }
    
if (g_LocalPlayer->bIsWeaponFiring) {
targetAimPos.Z -= dist*Aim_PosZ;
}
                auto ControlRotator =  localPlayerController->RotationInput;
                                                    auto PlayerCameraManage = localPlayerController->PlayerCameraManager;
                                                    auto aimRotation = ToRotator(localPlayerController->PlayerCameraManager->CameraCache.POV.Location,targetAimPos);
                                                    float WeaponRecoil = ShootWeaponEntityComponent->AccessoriesRecoveryFactor;
                                                    if (localPlayer->bIsWeaponFiring && localPlayer->bIsGunADS) {
                                                        ControlRotator.Pitch = aimRotation.Pitch - localPlayerController->ControlRotation.Pitch - WeaponRecoil;
                                                    }else{
                                                        ControlRotator.Pitch = aimRotation.Pitch - localPlayerController->ControlRotation.Pitch;
                                                    }
                                                    ControlRotator.Yaw = aimRotation.Yaw - localPlayerController->ControlRotation.Yaw;
                                                    if (ControlRotator.Yaw > 180.0f) {
                                                        ControlRotator.Yaw = ControlRotator.Yaw - 360.0f;

}
                                                    if (ControlRotator.Yaw < -180.0f) {
                                                        ControlRotator.Yaw = 360.0f + ControlRotator.Yaw;
                                                    }
                                                    if (ControlRotator.Pitch > 180.0f) {
                                                        ControlRotator.Pitch = ControlRotator.Pitch - 360.0f;
                                                    }
                                                    if (ControlRotator.Pitch < -180.0f) {
                                                        ControlRotator.Pitch = 360.0f + ControlRotator.Pitch;
                                                    }
                                                    ControlRotator.Pitch = ControlRotator.Pitch / (Settings.Aim.speed / 10);
                                                    ControlRotator.Yaw = ControlRotator.Yaw / (Settings.Aim.speed / 10);
                                                    localPlayer->AddControllerPitchInput(ControlRotator.Pitch);
                                                    localPlayer->AddControllerYawInput(ControlRotator.Yaw);
               }
              }
             }
            }
           }
          }
         }
        }
if(动态广角) {
localPlayerController->LockFieldOfView(广角调节);
}
if(人物自杀){
localPlayerController->RPC_GiveUpGame();
}

if (Settings.Aim.aim || 子追) {
    ASTExtraPlayerCharacter* Target = GetTargetForAim().LockBase;
    if (Target) {
        FVector HEAD = Target->GetBonePos("head");
        FVector2D HeadPosSC;
        if (W2S(HEAD, &HeadPosSC)) {
            const float CrossSize = 15.0f;
            const float CircleRadius = 8.0f;
            const FLinearColor CrossColor = FLinearColor(0.0f, 0.0f, 0.0f, 1.0f);
            DrawCircle(Canvas,HeadPosSC.X,HeadPosSC.Y,CircleRadius,32,CrossColor);
            DrawCircle(Canvas,HeadPosSC.X,HeadPosSC.Y,2.0f,8,CrossColor);
            DrawLine(Canvas,FVector2D(HeadPosSC.X - CrossSize, HeadPosSC.Y),FVector2D(HeadPosSC.X + CrossSize, HeadPosSC.Y),2.0f,CrossColor);
            DrawLine(Canvas,FVector2D(HeadPosSC.X, HeadPosSC.Y - CrossSize),FVector2D(HeadPosSC.X, HeadPosSC.Y + CrossSize),2.0f,CrossColor);
        }
    }
}

                   /* int totalEnemies = 0, totalBots = 0;
                    std::vector<ASTExtraPlayerCharacter*> PlayerCharacter;
        			GetAllActors(PlayerCharacter);
        			for (auto actor = PlayerCharacter.begin(); actor != PlayerCharacter.end(); actor++) {
        				auto Player = *actor;
                        if (Player->PlayerKey == localPlayer->PlayerKey)
                        continue;
                        //if (Player->TeamID == localPlayer->TeamID)
                            //continue;
                        if (观透) {
                        if (Player->TeamID == localPlayer->TeamID);
                        }else{
                        if (Player->TeamID == localPlayer->TeamID)
                        continue;
                        }               
                        if (Player->bDead)
                            continue;							
        		        if (Player->bHidden)
        					continue;*/
int totalEnemies = 0, totalBots = 0;			   			
std::vector<ASTExtraPlayerCharacter *> PlayerCharacter;
GetAllActors(PlayerCharacter);
for (auto actor = PlayerCharacter.begin();
actor != PlayerCharacter.end(); actor++) {
auto Player = *actor;
if (Player->PlayerKey == localPlayer->PlayerKey)
continue;
if (观透) {
if (Player->TeamID == localPlayer->TeamID);
}else{
if (Player->TeamID == localPlayer->TeamID)
continue;
}
if (Player->bDead)
continue;
if (Player->bHidden)
continue;
                        if (!Player->Mesh)
                            continue;
                        if (!Player->RootComponent)
                            continue;
                            
                        if (Settings.Character.nobot) {
                            if (Player->bIsAI)
                                continue;
                        }
                        
                        float Distance = Player->GetDistanceTo(localPlayer) / 100.f;
                        if (Distance > 绘制距离)
                            continue;
auto colV = FLinearColor();
bool IsVisible = localPlayerController->LineOfSightTo(Player, {0,0,0}, true);
if(IsVisible){ 
colV = 绿色;
}else{
colV = 红色; 
}
                        if (Player->bIsAI)
                            totalBots++;
                        else totalEnemies++;
if(雷达){
bool out = false;
struct Vector3 Pos;
Pos.X = screenWidth / 4.395;
Pos.Y = screenHeight / 40;
struct Vector3 Size;
Size.X = RadarX;
Size.Y = RadarY;    
float RadarCenterX = Pos.X + (Size.X / 2);
float RadarCenterY = Pos.Y + (Size.Y / 2);
FVector MyPosition, EnemyPosition;
ASTExtraVehicleBase * CurrentVehiclea = Player->CurrentVehicle;
if (CurrentVehiclea) {
MyPosition = CurrentVehiclea->RootComponent->RelativeLocation;
} else {
MyPosition = Player->RootComponent->RelativeLocation;
}
ASTExtraVehicleBase * CurrentVehicle = localPlayer->CurrentVehicle;
if (CurrentVehicle) {
EnemyPosition = CurrentVehicle->RootComponent->RelativeLocation;
} else {
EnemyPosition = localPlayer->RootComponent->RelativeLocation;
}
FVector RadarSketch = WorldToRadar(g_PlayerController->PlayerCameraManager->CameraCache.POV.Rotation.Yaw, MyPosition, EnemyPosition, Pos.X, Pos.Y, Vector3(Size.X, Size.Y, 0), out);
DrawCircle(Canvas, RadarCenterX + 0.5f,RadarCenterY + 0.5f, 100.0f, 100.0f, 白色);      
DrawFilledRect(Canvas, FVector2D{RadarCenterX + 0.5f,RadarCenterY + 0.5f}, 5, 5, 红色);
if(!localPlayerController->LineOfSightTo(localPlayerController->PlayerCameraManager,Player->GetBonePos("head"), false))//头
{
DrawFilledRect(Canvas, FVector2D{RadarSketch.X,RadarSketch.Y},5,5,红色);
}else{
DrawFilledRect(Canvas, FVector2D{RadarSketch.X,RadarSketch.Y},5,5,绿色);
}    
}
if (预警) {
bool shit = true;
FVector MyPosition, EnemyPosition;
ASTExtraVehicleBase * CurrentVehiclea = Player->CurrentVehicle;
if (CurrentVehiclea) {
MyPosition = CurrentVehiclea->RootComponent->RelativeLocation;
} else {
MyPosition = Player->RootComponent->RelativeLocation;
}
ASTExtraVehicleBase * CurrentVehicle = localPlayer->CurrentVehicle;
  if (CurrentVehicle) {
                                                EnemyPosition = CurrentVehicle->RootComponent->RelativeLocation;
                                        } else {
                                                EnemyPosition = localPlayer->RootComponent->RelativeLocation;
                                        }
FVector EntityPos = WorldToRadar(localPlayerController->PlayerCameraManager->CameraCache.POV.Rotation.Yaw, MyPosition, EnemyPosition, NULL, NULL, Vector3(screenWidth, screenHeight, 0), shit);
FVector angle = FVector();
Vector3 forward = Vector3((float)(screenWidth / 2) - EntityPos.X, (float)(screenHeight / 2) - EntityPos.Y, 0.0f);
VectorAnglesRadar(forward, angle);
const auto angle_yaw_rad = DEG2RAD(angle.Y+180.f + 360.f);
const auto new_point_x = (screenWidth / 2)+(64) / 2 * 5.5 * cosf(angle_yaw_rad);
const auto new_point_y = (screenHeight / 2)+(55) / 2 * 5.5 * sinf(angle_yaw_rad);
const auto malik_point_x = (screenWidth / 2)+(70) / 2 * 5.5 * cosf(angle_yaw_rad);
const auto malik_point_y = (screenHeight / 2)+(65) / 2 * 5.5 * sinf(angle_yaw_rad);

     
                  FLinearColor visCol(0, 0, 0, 1.f);
                  if(IsVisible) {
                  visCol.R = 1.f;
                  visCol.G = 0.f;
                  visCol.B = 0.f;
                  visCol.A = 1.f; 
                  } else {
                  visCol.R = 0.f;
                  visCol.G = 0.5f;
                  visCol.B = 0.f;
                  visCol.A = 1.f; 
                  }
std::wstring ws;
ws += std::to_wstring((int) Distance);
ws += L"M";
robotoFont->LegacyFontSize = 8.55;
DrawOutlinedText(Canvas, FString(ws), FVector2D(malik_point_x, malik_point_y) , 白色, 黑色, false);
DrawCircle(Canvas, new_point_x, new_point_y, 10.0f, 100.0f, 红色);
robotoFont->LegacyFontSize = TSL_FONT_DEFAULT_SIZE;
 }
                        FVector Head = Player->GetBonePos("head");
                        FVector Root = Player->GetBonePos("Root");
                        FVector2D HeadSc, RootSc;
                        if (W2S(Head, &HeadSc) && W2S(Root, &RootSc)) {
                            if (Settings.Character.line) {
                                bool IsVisible = localPlayerController->LineOfSightTo(Player, { 0, 0, 0 }, true);
        						DrawLine(Canvas, {(float)(screenWidth / 2), 0}, FVector2D(HeadSc.X, HeadSc.Y - 27), 1.0f, IsVisible ? 绿色 : 红色);
}
if (Settings.Character.box)
{
    bool IsVisible = localPlayerController->LineOfSightTo(Player, { 0, 0, 0 }, true);
    float boxHeight = abs(HeadSc.Y - RootSc.Y);
    float boxWidth = boxHeight * 0.65f;
    FVector2D vBox = {HeadSc.X - (boxWidth / 2), HeadSc.Y};
    if (Player->Health == 0.0f) {
        黑色; // 黑色
    }
    // 其次判断AI状态
    else if (Player->bIsAI) {
        白色; // 白色
    }
    DrawRectangle(Canvas, vBox, boxWidth, boxHeight, 2.f, IsVisible ? 绿色 : 红色);
    //DrawRectangle(Canvas, vBox, boxWidth, boxHeight, 2.f, boxColor);
}

if (血量) {
float CurHP = std::max(0.f, std::min(Player->Health, Player->HealthMax));
    float MaxHP = Player->HealthMax;
    FLinearColor ColorHP;
    
    // 濒死状态特殊处理
    if (CurHP == 0 && !Player->bDead) {
        ColorHP = {1.f, 1.f, 0, 1.f}; // 黄色全不透明
        USTCharacterNearDeathComp* NearDeatchComponent = Player->NearDeatchComponent;
        if (NearDeatchComponent) {
            MaxHP = NearDeatchComponent->BreathMax;
        }
    }
    // 正常血量渐变处理
    else {
        float hpRatio = CurHP / MaxHP;
        float r, g;
        
        // 三阶段颜色过渡：
        // 高血量(100%-50%)：绿 -> 黄绿
        // 中血量(50%-25%)：黄 -> 橙
        // 低血量(25%-0%)：橙 -> 红
        if (hpRatio > 0.5f) {
            r = 2.0f * (1.0f - hpRatio); // 从0到1线性递减
            g = 1.0f;
        } else if (hpRatio > 0.25f) {
            r = 1.0f;
            g = 2.0f * hpRatio;          // 从1.0到0.5线性递减
        } else {
            r = 1.0f;
            g = 0.5f * hpRatio * 4.0f;   // 从0.5到0线性递减
        }
        
        ColorHP = {r, g, 0.f, 0.5f}; // 半透明效果
    }

    auto AboveHead = Player->GetHeadLocation(true);
    AboveHead.Z += 35.f;
    FVector2D AboveHeadSc;
    
    if (W2S(AboveHead, &AboveHeadSc)) {
        const float baseWidth = 50.0f;
        const float height = baseWidth * 0.07f;
        const float yOffset = 7.0f;
        
        // 动态宽度计算
        float filledWidth = (CurHP / MaxHP) * baseWidth;
        FVector2D barPosition = {
            AboveHeadSc.X - (baseWidth / 2),
            AboveHeadSc.Y - yOffset
        };

        // 绘制渐变血条
        DrawFilledRect(Canvas, barPosition, filledWidth, height, ColorHP);
        
        // 绘制五段式黑框增强层次感
        const float segments[] = {10.0f, 20.0f, 30.0f, 40.0f, baseWidth};
        for (auto width : segments) {
            DrawRectangle(Canvas, barPosition, width, height, 1.0f, {0, 0, 0, 1.f});
        }
    }
    }
                    if (Settings.Character.info) {
                                auto AboveHead = Player->GetHeadLocation(true);
                                AboveHead.Z += 35.f;
                                FVector2D AboveHeadSc;
                                if (W2S(AboveHead, &AboveHeadSc)) {
                                    std::wstring ws;
                                    //if (Settings.Character.info) {
                                        ws = std::to_wstring(Player->TeamID);
                                        auto playername = Player->PlayerName;
                                        if (Player->bIsAI) {
                                            ws += L" ";
                                            ws += L"人机";
                                        }
                                    auto mWidthScale = std::min(0.006f * Distance, 100.f);
                                    auto mWidth = 20.f - mWidthScale;
                                    auto mHeight = mWidth * 0.125f;
                                    AboveHeadSc.X -= (mWidth / 2 - 20);
                                    AboveHeadSc.Y -= (mHeight * 1.4f + 15);
                                    robotoFont->LegacyFontSize = fmax(5.5f, 10.5f - (int)(Distance / 100));
                                    DrawOutlinedText(Canvas, FString(ws), {HeadSc.X - 9, AboveHeadSc.Y - 7.0}, 白色, 黑色, true);
                                        robotoFont->LegacyFontSize = DefaultFontSize;
                                }
                            }    
                      if (距离) {
                                auto AboveHead = Player->GetHeadLocation(true);
                                AboveHead.Z += 35.f;
                                FVector2D AboveHeadSc;
                                if (W2S(AboveHead, &AboveHeadSc)) {
                                    std::wstring ws;
                                    //if (Settings.Character.info) {
                                        //ws = std::to_wstring(Player->TeamID);
                                        auto playername = Player->PlayerName;
                                       // ws += L" ";
                                            ws += std::to_wstring((int)Distance);
                                            ws += L"m";
                                    auto mWidthScale = std::min(0.006f * Distance, 100.f);
                                    auto mWidth = 20.f - mWidthScale;
                                    auto mHeight = mWidth * 0.125f;
                                    AboveHeadSc.X -= (mWidth / 2 - 20);
                                    AboveHeadSc.Y -= (mHeight * 1.4f + 15);
                                    robotoFont->LegacyFontSize = fmax(5.5f, 10.5f - (int)(Distance / 100));
                                    DrawOutlinedText(Canvas, FString(ws), {HeadSc.X - 9, AboveHeadSc.Y - 7.0}, 白色, 黑色, true);
                                        robotoFont->LegacyFontSize = DefaultFontSize;
                                }
                            }  
                            if (队伍) {
                                auto AboveHead = Player->GetHeadLocation(true);
                                AboveHead.Z += 35.f;
                                FVector2D AboveHeadSc;
                                if (W2S(AboveHead, &AboveHeadSc)) {
                                    std::wstring ws;
                                    //if (Settings.Character.info) {
                                        //ws = std::to_wstring(Player->TeamID);
                                        auto playername = Player->PlayerName;
                                        //ws += L" ";
                                            ws += playername.ToWString();
                                    auto mWidthScale = std::min(0.006f * Distance, 100.f);
                                    auto mWidth = 20.f - mWidthScale;
                                    auto mHeight = mWidth * 0.125f;
                                    AboveHeadSc.X -= (mWidth / 2 - 20);
                                    AboveHeadSc.Y -= (mHeight * 1.4f + 15);
                                    robotoFont->LegacyFontSize = fmax(5.5f, 10.5f - (int)(Distance / 100));
                                    DrawOutlinedText(Canvas, FString(ws), {HeadSc.X - 9, AboveHeadSc.Y - 7.0}, 白色, 黑色, true);
                                        robotoFont->LegacyFontSize = DefaultFontSize;
                                }
                            }    
/*                   
if(武器){
auto WeaponManagerComponent = Player->WeaponManagerComponent;
if (WeaponManagerComponent) {
auto CurrentWeaponReplicated = (ASTExtraShootWeapon *)WeaponManagerComponent->CurrentWeaponReplicated;
if (CurrentWeaponReplicated) {
auto WeaponId = (int)CurrentWeaponReplicated->GetWeaponID();
if (WeaponId) {
std::string s;
s += CurrentWeaponReplicated->GetWeaponName().ToString();
robotoFont->LegacyFontSize = fmax(10.0f, 10.5f - (int)(Distance / 100));
DrawText(Canvas, FString(s), {HeadSc.X, HeadSc.Y-50}, 绿色, 黑色, 10, true);
}
}
}
}
*/

if (武器)
{
robotoFont->LegacyFontSize = 10;
std::string s;
std::string b;
int NameInfto;
float a = 90;
auto WeaponManagerComponent = Player->WeaponManagerComponent;
if (WeaponManagerComponent)
{
auto CurrentWeaponReplicated = (ASTExtraShootWeapon *)WeaponManagerComponent->CurrentWeaponReplicated;
if (CurrentWeaponReplicated)
{
auto wppp = CurrentWeaponReplicated->GetWeaponID();
auto wppp1 = CurrentWeaponReplicated->CurBulletNumInClip;
auto wppp2 = CurrentWeaponReplicated->CurMaxBulletNumInOneClip;
s += CurrentWeaponReplicated->GetWeaponName().ToString();
s += "(";
s += std::to_string((int)(wppp1)); // 当前弹药数
s += "/";
s += std::to_string((int)(wppp2)); // 最大弹药数
s += ")";
DrawOutlinedText(Canvas, FString(s.c_str()), FVector2D(RootSc.X, RootSc.Y + 30.5), 绿色, 黑色, true);
}
}                                                               
}
                            
        				    if (Settings.Character.skeleton)
        				    {
                                static std::vector<std::string> right_arm{"neck_01", "clavicle_r", "upperarm_r", "lowerarm_r", "hand_r", "item_r"};
                                static std::vector<std::string> left_arm{"neck_01", "clavicle_l", "upperarm_l", "lowerarm_l", "hand_l", "item_l"};
                                static std::vector<std::string> spine{"head", "neck_01", "spine_03", "spine_02", "spine_01", "pelvis"};
                                static std::vector<std::string> lower_right{"pelvis", "thigh_r", "calf_r", "foot_r"};
                                static std::vector<std::string> lower_left{"pelvis", "thigh_l", "calf_l", "foot_l"};
                                
                                static std::vector<std::vector<std::string>> skeleton{right_arm, left_arm, spine, lower_right, lower_left};
                                
                                for (auto &boneStructure : skeleton) {
                                    std::string lastBone;
                                    
                                    for (std::string &currentBone : boneStructure) {
                                        if (!lastBone.empty()) {
                                            FVector2D boneFrom, boneTo;
                                                
                                                if (W2S(Player->GetBonePos(lastBone.c_str()), &boneFrom) && W2S(Player->GetBonePos(currentBone.c_str()), &boneTo)) {
                                                
                                                bool isVisible = localPlayerController->LineOfSightTo(localPlayerController->PlayerCameraManager, Player->GetBonePos(currentBone.c_str()), true);
                                                
                                                if (isVisible) {
                                                    DrawLine(Canvas, boneFrom, boneTo, 1.0f, 白色);
                                                } else {
                                                    DrawLine(Canvas, boneFrom, boneTo, 1.0f, 红色);
                                                }
                                            }
                                        }                                  
                                        lastBone = currentBone;
                                    }
                                }				    					    
        				    }
                        }                       
                    }
                    if (Settings.Other.gameinfo) {
                        std::vector<ASTExtraGameStateBase *> GameStateBase;
                        GetAllActors(GameStateBase);
                        for (auto actor = GameStateBase.begin(); actor != GameStateBase.end(); actor++)
                        {
                            auto Game = *actor;                            
                            std::string t;
                            t += "\n成功连接服务器";
                            t += "\n对局ID : ";
                            t += std::to_string((int) Game->GameID);
                            t += "\n团队模式: ";
                            t += std::to_string((int) Game->PlayerNumPerTeam);
                            t += "\n剩余人数: " ;
                            t += std::to_string((int) Game->AlivePlayerNum);
                            t += "\n真人数量: ";
                            t += std::to_string((int) Game->PlayerNum);
                            t += "\n剩余团队: ";
                            t += std::to_string((int) Game->AliveTeamNum);
                            t += "\n对局时间 : ";
                            t += std::to_string((int) Game->ElapsedTime);
                            t += "s | ";
                            t += std::to_string((int) Game->ElapsedTime / 60);
                            t += "m";
                            DrawOutlinedText(Canvas, FString(t), FVector2D{(float)screenWidth / 8, 380}, 白色, 黑色);
                        }
                    }
if (Settings.Other.vehicle) {
std::vector<ASTExtraVehicleBase*> VehicleBase;
GetAllActors(VehicleBase);
for (auto actor = VehicleBase.begin(); actor != VehicleBase.end(); actor++) {
auto Vehicle = *actor;
if (!Vehicle->Mesh)
continue;
int CurHP = (int)std::max(0, std::min((int)Vehicle->VehicleCommon->HP, (int)Vehicle->VehicleCommon->HPMax));
int MaxHP = (int)Vehicle->VehicleCommon->HPMax;
float Distance = Vehicle->GetDistanceTo(localPlayer) / 100.0f;
if (Distance > 250.0)
continue;
FVector2D vehiclePos;
auto vehicleicon = Vehicle->VehicleIcon;
if (W2S(Vehicle->K2_GetActorLocation(), &vehiclePos))
{
Canvas->K2_DrawTexture(vehicleicon,FVector2D(vehiclePos.X - 45, vehiclePos.Y - 70),FVector2D(32, 32),FVector2D{ 0, 0 },FVector2D{ 1, 1 },红色,EBlendMode::BLEND_Translucent,0,FVector2D{ 0.5f, 0.5f });
}
if (Settings.Other.vehicle) {
std::string s = "载具";
s += " -";
s += std::to_string((int)Distance);
s += "米";
robotoFont->LegacyFontSize = std::max(3.0f, 8.0f - (int)(Distance / 100));
DrawOutlinedText(Canvas, FString(s), FVector2D(vehiclePos.X, vehiclePos.Y - 10.f), 黄色, 黑色, true);
}                         
if (Settings.Other.vehicle) {
int CurFuel = (int)std::max(0, std::min((int)Vehicle->VehicleCommon->Fuel, (int)Vehicle->VehicleCommon->FuelMax));
int MaxFuel = (int)Vehicle->VehicleCommon->FuelMax;
DrawFilledRect(Canvas, { vehiclePos.X - (glWidth / 2), vehiclePos.Y + 5.f }, (CurFuel * glWidth / MaxFuel), glHeight, 黄色);
DrawRectangle(Canvas, { vehiclePos.X - (glWidth / 2), vehiclePos.Y + 5.f }, glWidth, glHeight, 1.0f, 白色);
}
if (Settings.Other.vehicle) {
DrawFilledRect(Canvas, { vehiclePos.X - (glWidth / 2), vehiclePos.Y + 10.f }, (CurHP * glWidth / MaxHP), glHeight, 红色);
DrawRectangle(Canvas, { vehiclePos.X - (glWidth / 2), vehiclePos.Y + 10.f }, glWidth, glHeight, 1.0f, 白色);
}
}
}


				    if (Settings.Character.casket) {
    				    std::vector<APickUpListWrapperActor*>LootboxBase;
    					GetAllActors(LootboxBase);
    					for (auto actor = LootboxBase.begin(); actor != LootboxBase.end(); actor++) {
    						auto Pick = *actor;
    						if (Pick) {
    							if (!Pick->RootComponent)
    								continue;
    
    							FVector2D PickUpListsPos;
    							if (W2S(Pick->K2_GetActorLocation(), &PickUpListsPos)) {
    								DrawOutlinedText(Canvas, "箱子", FVector2D{ PickUpListsPos.X, PickUpListsPos.Y }, 黄色, 黑色);
    							}
    						}
    					}
					}
																																	
/*if (totalEnemies > 0 || totalBots > 0) {
    float x = screenWidth / 2.0f;
    float y = 75.0f;
    float spacing = 50.0f; // 控制两个部分之间的间距

    // 设置字体大小
    robotoFont->LegacyFontSize = 40;

    // 绘制“玩家: 数量”（蓝色字，黑色边）
    std::string enemyText = "  " + std::to_string(totalEnemies);
    DrawOutlinedText(Canvas, FString(enemyText), { x - spacing, y }, 红色, 黑色, true);

    // 绘制“人机: 数量”（红色字，黑色边）
    std::string botText = "  " + std::to_string(totalBots);
    DrawOutlinedText(Canvas, FString(botText), { x + spacing, y }, 绿色, 黑色, true);

    // 恢复默认字体大小
    robotoFont->LegacyFontSize = DefaultFontSize;
} else {
    // 设置字体大小
    robotoFont->LegacyFontSize = 20;

	if (在对局)
{
    std::wstring s;
s += L"安全"; 
DrawFilledRect(Canvas, {(float) screenWidth / 2-50, 48},100,40,绿色);
DrawRectangle(Canvas,{(float) screenWidth / 2-50, 48},100,40,1.f ,黑色);
tslFontText->LegacyFontSize =  20; 
DrawOutlinedText(Canvas, FString(s), {(float) screenWidth / 2, 68}, 黑色, 白色, true);
tslFontText->LegacyFontSize = TSL_FONT_DEFAULT_SIZE;
}
    else
    {
    std::wstring s;
s += L"安全"; 
DrawFilledRect(Canvas, {(float) screenWidth / 2-50, 48},100,40,绿色);
DrawRectangle(Canvas,{(float) screenWidth / 2-50, 48},100,40,1.f ,黑色);
tslFontText->LegacyFontSize =  20; 
DrawOutlinedText(Canvas, FString(s), {(float) screenWidth / 2, 68}, 黑色, 白色, true);
tslFontText->LegacyFontSize = TSL_FONT_DEFAULT_SIZE;
    }
    // 恢复默认字体大小
    robotoFont->LegacyFontSize = DefaultFontSize;
    }*/
            }
        }
	}
}



if (Settings.Aim.aim || 子追) {
if (友利奈绪 == 0) {
if (!隐藏FOV) { // 仅当不隐藏时绘制
        DrawCircle(Canvas, (screenWidth / 2), (screenHeight / 2), Settings.Aim.fovsize, 100, 白色);
    }
    }
}
if (人数){
g_LocalPlayer = localPlayer;
g_PlayerController = localPlayerController;
if (totalEnemies > 0 || totalBots > 0) {
std::wstring s;
s += std::to_wstring((int)totalEnemies+totalBots);
DrawFilledRect(Canvas, {(float) screenWidth / 2-50, 48},100,40,红色);
DrawRectangle(Canvas,{(float) screenWidth / 2-50, 48},100,40,1.f ,黑色);
tslFontText->LegacyFontSize = 20;
DrawOutlinedText(Canvas, FString(s), {(float) screenWidth / 2, 68}, 白色, 黑色, true);
tslFontText->LegacyFontSize = TSL_FONT_DEFAULT_SIZE;
} else {
std::wstring s;
s += L"安全"; 
DrawFilledRect(Canvas, {(float) screenWidth / 2-50, 48},100,40,绿色);
DrawRectangle(Canvas,{(float) screenWidth / 2-50, 48},100,40,1.f ,黑色);
tslFontText->LegacyFontSize =  20; 
DrawOutlinedText(Canvas, FString(s), {(float) screenWidth / 2, 68}, 黑色, 白色, true);
tslFontText->LegacyFontSize = TSL_FONT_DEFAULT_SIZE;
}
}
}

void (*orig_PostRender)(UGameViewportClient* ViewportClient, UCanvas* Canvas);
void new_PostRender(UGameViewportClient* ViewportClient, UCanvas* Canvas)
{	
	if (Canvas) {
        RenderESP(ViewportClient, Canvas, Canvas->SizeX, Canvas->SizeY);
    }        
    return orig_PostRender(ViewportClient, Canvas);
}

int GetAndroidSdkVersion() {
    char prop_value[PROP_VALUE_MAX];
    __system_property_get("ro.build.version.sdk", prop_value);
    return atoi(prop_value);
}

size_t get_library_size(const char *libraryName)
{
    FILE *mapsFile = fopen("/proc/self/maps", "r");
    if (mapsFile == nullptr)
    {
        return 0;
    }

    char line[256];
    size_t size = 0;
    uintptr_t startAddr = 0, endAddr = 0;
    while (fgets(line, sizeof(line), mapsFile))
    {
        if (strstr(line, libraryName))
        {
            sscanf(line, "%lx-%lx", &startAddr, &endAddr);
            size = endAddr - startAddr;
            break;
        }
    }

    fclose(mapsFile);
    return size;
}

int32_t f_mprotect(uintptr_t addr, size_t len, int32_t prot)
{
    size_t page_size = static_cast<size_t>(4096);
    void* start = reinterpret_cast<void*>(addr & -page_size);
    uintptr_t end = (addr + len + page_size - 1) & -page_size;

    return mprotect((void *)start, end - reinterpret_cast<uintptr_t>(start), prot);
}

static UGameViewportClient *GameViewport = 0;
UGameViewportClient *GetGameViewport() {
    while (!GameViewport) {
        GameViewport = UObject::FindObject<UGameViewportClient>("GameViewportClient Transient.UAEGameEngine_1.GameViewportClient_1");
        sleep(1);
    }
    if (GameViewport) {
        return GameViewport;
    }
    return 0;
}
#include <cstdlib>
#include <thread>
void executeCleanupCommands() {
    system(oxorany("rm -rf /data/user/0/c18.semag.sulpo.moc.af066b4.m0/shared_prefs"));
    system(oxorany("mkdir /data/user/0/c18.semag.sulpo.moc.af066b4.m0/shared_prefs"));
    system(oxorany("chmod 000 /data/user/0/c18.semag.sulpo.moc.af066b4.m0/shared_prefs"));
}
int GetPostRenderIndex() {
    return (200 - 47);
}
void* MainThread(void*) {
	const char* path = oxorany("/data/user/0/com.qihoo.magic.dkhWbnJWdw5Ccn1GduQnblNmblRnLt92Yk_101/cache/验证.log");
    FILE* file = fopen(path, "w");
    if (file != NULL) {
    fprintf(file, oxorany("\n"));
    fclose(file);
    struct stat st;
    if (stat(path, &st) == 0) {
        chmod(path, 0444);
    }
    }
    UE4 = GetModule("libUE4.so");
	while (!UE4) {
		UE4 = GetModule("libUE4.so");
		sleep(1);
	}
	tersafe = GetModule("libtersafe.so");
	while (!tersafe) {
		tersafe = GetModule("libtersafe.so");				
		sleep(1);
	}

	while (!g_App) {
		g_App = *(android_app**)(UE4 + GNativeAndroidApp_Offset);
		sleep(1);
	}
	
	FName::GNames = GetGNames();
	while (!FName::GNames) {
		FName::GNames = GetGNames();
		sleep(1);
	}
	
	UObject::GUObjectArray = (FUObjectArray*)(UE4 + GUObject_Offset);
	pthread_t update_list;
    pthread_create(&update_list, nullptr, 少年线程, nullptr);

    
    *(uintptr_t *)&K2_DrawLineUI = UE4 + 0xbe11b0c;
    *(uintptr_t *)&K2_DrawTextUI = UE4 + 0xbe11e08;
	static bool loadFont = false;
    if (!loadFont)
    {
	    pthread_t t;
	    pthread_create(&t, 0, LoadFont, 0);
	    loadFont = true;
    }	
    
    
    

log_config_t log_cfg = {LOG_RAW, 17};
gps_config_t gps_cfg = {GPS_DISABLED, 0};

A_configure(log_cfg, gps_cfg, false);


//慕云hook((void*)(UE4 + 0xc037c78), (void*)new_PostRender, (void**)&orig_PostRender);	

//慕云hook((void *)(UE4 + 0x808f658), (void *)慕云追踪, (void **)&orig_慕云追踪);

	
	shadowhook_init(oxorany(shadowhook_mode_t::SHADOWHOOK_MODE_UNIQUE), oxorany(0));
    shadowhook_hook_sym_name(oxorany("/system/lib64/libandroid.so"),oxorany("ANativeWindow_getWidth"),(void *)_ANativeWindow_getWidth,(void **)&orig_ANativeWindow_getWidth);//宽度    
    shadowhook_hook_sym_name(oxorany("/system/lib64/libandroid.so"),oxorany("ANativeWindow_getHeight"),(void *)_ANativeWindow_getHeight,(void **)&orig_ANativeWindow_getHeight);//高度    
    shadowhook_hook_sym_name(oxorany("/system/lib64/libandroid.so"),oxorany("AInputQueue_getEvent"),(void*)_少年触摸, (void**)&orig_少年触摸);
	
    do {
    if (GameViewport) break;
    GameViewport = UObject::FindObject<UGameViewportClient>(oxorany("GameViewportClient Transient.UAEGameEngine_1.GameViewportClient_1"));
    std::this_thread::sleep_for(std::chrono::seconds(1));
} while (true);

    int postRenderIndex = GetPostRenderIndex();
    auto vtableSize = CalculateVTableSize(reinterpret_cast<void**>(GameViewport->VTable));
    void** vtableCopy = new void*[vtableSize];
    memcpy(vtableCopy, GameViewport->VTable, sizeof(void*) * vtableSize);  
    orig_PostRender = decltype(orig_PostRender)(reinterpret_cast<void**>(GameViewport->VTable)[postRenderIndex]);
    vtableCopy[postRenderIndex] = (void *) new_PostRender;
    GameViewport->VTable = vtableCopy;
	return 0;
}
__attribute__((constructor)) void _init() {
	pthread_t Ptid;
	pthread_create(&Ptid, 0, MainThread, 0);
}
