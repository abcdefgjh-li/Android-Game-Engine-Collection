// 加密频道: https://t.me/A_Protect
// 破解频道: https://t.me/abcdefgjh666
// 加密QQ群: 1101741141
// 开源人: abcdefgjh

#include <main.h>
#include <GLES3/gl3.h>
#include <ctgmath>
#include <imgui_internal.h>
#include <dirent.h>
#include <stb_image.h>
#include <base64.h>
#include <iostream>
#include <string>
#include <fstream>
#include <cstdio>
#include <cstdlib>
#include <cstring>
#include <sys/system_properties.h>
#include <sys/uio.h>
#include <sys/types.h>
#include <sys/syscall.h>
#include <sys/mman.h>
#include <sys/inotify.h>
#include <string.h>
#include <jni.h>
#include <stdio.h>
#include <stdlib.h>
#include <pthread.h>
#include <unistd.h>
#include <fcntl.h>
#include <cassert>
#include <dlfcn.h>
#include <math.h>
#include <array>
#include <EGL/egl.h>
#include <内核驱动.hpp>
#include <timer.h>
#include <oxorany.h>
#include <UeTools.h>
#include <draw.h>
#include <stdint.h>
#include <stdbool.h>
#include <errno.h>
#include <linux/input.h>
#include <linux/uinput.h>
#include <time.h>
#include <vector>
#include <random>
#include <TouchHelper.h>
#include "VecTool.h"
#include "DrawTools.h"
#include "imgui.h"
#include "log.h"
#include "混淆.h"
#include "res/weiyan.h"
#include "res/cJSON.h"
#include "res/cJSON.c"
#include "res/Encrypt.h"
#include "oxorany.h"
//混淆用途COSTRA("")
using namespace std;

size_t& _lxy_oxor_any_::X() {
	static size_t x = 0; 
	return x;
}

size_t& _lxy_oxor_any_::Y() {
	static size_t y = 0; 
	return y;
}

std::vector<std::string> extractNumbers(const std::string& noteContent) {
    std::vector<std::string> numbers;
    std::string tempNumber;

    for (char c : noteContent) {
        if (std::isdigit(c)) {
            tempNumber += c;
        } else if (!tempNumber.empty()) {
            numbers.push_back(tempNumber);
            tempNumber.clear();
        }
    }

    return numbers;
}

bool isFileExists_ifstream(string& name) {
    ifstream f(name.c_str());
    return f.good();
}

Vec2 WorldIsScreen(Vec3 obj, float matrix[16], float ViewW)
{
	float x =
		(screen_x / 2) + (matrix[0] * obj.x + matrix[4] * obj.y + matrix[8] * obj.z + matrix[12]) / ViewW * (screen_x / 2);
	float y =
		(screen_y / 2) - (matrix[1] * obj.x + matrix[5] * obj.y + matrix[9] * obj.z + matrix[13]) / ViewW * (screen_y / 2);

	return Vec2(x, y);
}

struct AimStruct
{
    Vec3 ObjAim;  
    Vec3 AimMovement;  
    float ScreenDistance = 0;
    float WodDistance = 0; 
	char Name[32];
};

#define PI 3.14159265358979323846
timer RenderingFPS;
AimStruct Aim[100]; // 自瞄结构
struct TempData Temp; // 对象结构
struct TempData *temp; // 结构地址
bool IsAimOpen = false;


ImVec2 suspensionPos;			// NOLINT
ImVec2 aimsuspensionPos;			// NOLINT
ImVec2 SaveWindowPos = {-520,-520}; //NOLINT
bool my_window_focused = false;
bool isSetWindowPos = false;
bool isImageDown = false;
bool isAimDown = false;
bool isSetAim = false;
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

int 瞄准位置 = 0;
  /* 定义自定义颜色 */
ImColor 范围圈颜色 = ImColor(255,0,0,255);
ImColor 触摸位置颜色 = ImColor(255, 0, 0, 150);
ImColor 真人方框颜色 = ImColor(66,185,131,255);
ImColor 人机方框颜色 = ImColor(66,185,131,255);
ImColor 真人背景板颜色 = ImColor(66,185,131,25);
ImColor 人机背景板颜色 = ImColor(66,185,131,25);
ImColor 真人射线颜色 = ImColor(255,0,0,255);
ImColor 人机射线颜色 = ImColor(255,255,255,255);
ImColor 真人骨骼颜色 = ImColor(66,185,131,255);
ImColor 人机骨骼颜色 = ImColor(255,255,255,255);

/* 定义自定义大小 */
float 真人方框粗细 = 1.5f;
float 人机方框粗细 = 1.5f;
float 真人射线粗细 = 1.5f;
float 人机射线粗细 = 1.5f;
float 真人骨骼粗细 = 2.5f;
float 人机骨骼粗细 = 2.5f;

FILE *numSave = nullptr;
bool UE4Get = false;
bool 初始化=false;
bool 自瞄开关;
bool 绘图[50];
float 绘图数据[50];
bool 自瞄[50];
float 自瞄数据[50];
float 范围大小;
bool 验证成功=false;
bool 首页页面=true;
bool 绘制页面;
bool 自瞄页面;
bool 设置页面;
bool 悬浮窗=true;
std::string randomSlogan;    
float WorldDistance;

std::string GetRandomSlogan(const std::vector<std::string>& slogans) {
    std::random_device rd;
    std::mt19937 rng(rd());
    std::uniform_int_distribution<int> dist(0, static_cast<int>(slogans.size()) - 1);
    return slogans[dist(rng)];
}

// 创建数组，存储文案
    std::vector<std::string> slogans = {
　　"我从没觉得孤独 说的浪漫些 我完全自由.",
　　"路过全世界 只为走向你.",
　　"我们各自努力 最高处见.",
　　"风止于秋水 我止于你.",
　　"你满身星月静栖 赢我一生爱意.",
　　"一约既定 万山无阻.",
    };
/*
char *getSubstring(const char *const src, const char *const startTag, const char *const endTag)
{
	const char *start = strstr(src, startTag);
	if (start == NULL)
	{
		return NULL;
	}
	start += strlen(startTag);

	const char *end = strstr(start, endTag);
	if (end == NULL)
	{
		return NULL;
	}

	size_t length = end - start;
	if (length == 0)
	{
		return NULL;
	}

	char *result = (char *)malloc(sizeof(char) * (length + 1));
	strncpy(result, start, length);
	result[length] = '\0';

	return result;
}

char* QQ收藏 = COSTRA("https://sharechain.qq.com/717e82116e693290bddaecacf5a5005c");
void 版本验证(){
    char url[128];
    sprintf(url, "curl -s %s", QQ收藏);
    FILE *fp = popen(url,"r");
    char *str;
    while (feof(fp) == 0)
    {
        char buf[512];
        fgets(buf, 512, fp);
        char bti[256];
        sscanf(buf, " <title>%[^<]</title>", bti);
        if ((str = strstr(buf, "[最新版本]")) != NULL)
		{
			pclose(fp);
			break;
		}
    }
    str = getSubstring(str, "[最新版本]", "[最新版本]");
    if (strstr(str, "1.3.6"))//当前版本
    {
         
    }
    else{
           puts(COSTRA("[-] 版本过期\n开始云更新[需确保在流量状态下]"));
           system(COSTRA("curl http://smileweixiao.xymod.cn/Sky.sh --output /data/local/Sky_微笑内核.sh"));
           system(COSTRA("su -c rm -rf /data/local/tmp/Sky_微笑内核.sh"));
           system(COSTRA("mv /data/local/Sky_微笑内核.sh /data/local/tmp/Sky_微笑内核.sh"));
           system(COSTRA("chmod 777 /data/local/tmp/Sky_微笑内核.sh"));
           puts("[+] 更新完成\n路径:/data/local/tmp/Sky_微笑内核.sh");
        exit(0);       
    }
}

void 远程公告系统(){
    char url[128];
    sprintf(url, "curl -s %s", QQ收藏);
    FILE *fp = popen(url,"r");
    char *str;
    while (feof(fp) == 0)
    {
        char buf[512];
        fgets(buf, 512, fp);
        char bti[256];
        sscanf(buf, " <title>%[^<]</title>", bti);
        if ((str = strstr(buf, "[公告]")) != NULL)
		{
			pclose(fp);
			break;
		}
    }
    str = getSubstring(str, "[公告]", "[公告]");
    printf("[+] 远程公告获取成功\n %s \n",str);
}

void 电报验证()
{
bool ret;
string filename;
filename = COSTRA("/sdcard/Android/data/org.telegram.messenger.web/cache/-6087088833603679655_99.jpg");
string filename2; 
filename2 = COSTRA("/sdcard/Android/data/org.telegram.messenger/cache/-6087088833603679655_99.jpg");
string filename3; 
filename3 = COSTRA("/sdcard/Android/data/tw.nekomimi.nekogram/cache/-6087088833603679655_99.jpg");
string filename4; 
filename4 = COSTRA("/sdcard/Android/data/nekox.messenger/files/caches/-6087088833603679655_99.jpg");
   if(ret= isFileExists_ifstream(filename)){
   验证成功=true;
   puts("[+]web版电报验证成功");
   }else{
   puts("[-]web版电报验证失败");
   if(ret= isFileExists_ifstream(filename2)){
   验证成功=true;
   puts("[+]谷歌版电报验证成功");
   }else{ 
   puts("[-]谷歌版电报验证失败");
   if(ret= isFileExists_ifstream(filename3)){
   puts("[+]谷歌版nekogram验证成功");
   验证成功=true;
   }else{
   puts("[-]谷歌版nekogram验证失败");
   if(ret= isFileExists_ifstream(filename4)){
   puts("[+]nekogram X验证成功\n");
   验证成功=true;
   }else{
   puts("[-]nekogramX验证失败\n");
   if(验证成功){}else{
   puts("[-] 验证失败\n或确认电报版本是否正确");
   exit(0);
   }
   }
   }}}  
}
*/

void 文件夹检测(){
bool ret;
string filename;
filename = COSTRA("/data/Sky-配置文件夹/");
if(ret= isFileExists_ifstream(filename)){
}else{
system(COSTRA("mkdir /data/Sky-配置文件夹"));
}
}
void 保存配置(const char *name)
{
    if (numSave == nullptr) {
        string SaveFile = "/data/Sky-配置文件夹/";
        SaveFile += name;
        numSave = fopen(SaveFile.c_str(), "wb+");
    }
    fseek(numSave, 0, SEEK_SET);
    fwrite(绘图, sizeof(bool) * 50, 1, numSave);
    fwrite(绘图数据, sizeof(float) * 50, 1, numSave);
    fwrite(自瞄, sizeof(bool) * 50, 1, numSave);
    fwrite(自瞄数据, sizeof(float) * 50, 1, numSave);
    fflush(numSave);
    fsync(fileno(numSave));
}

void 读取配置(const char *name)
{
    if (numSave == nullptr) {
        string SaveFile = "/data/Sky-配置文件夹/";
        SaveFile += name;
        numSave = fopen(SaveFile.c_str(), "rb+");
    }
    fseek(numSave, 0, SEEK_SET);
    fread(绘图, sizeof(bool) * 50, 1, numSave);
    fread(绘图数据, sizeof(float) * 50, 1, numSave);
    fread(自瞄, sizeof(bool) * 50, 1, numSave);
    fread(自瞄数据, sizeof(float) * 50, 1, numSave);
    fflush(numSave);
    fsync(fileno(numSave));
}

void 初始数据()
{
        绘图数据[1] = 128.0f;//射线顶端
        绘图数据[2] = 300.0f;//雷达x轴                   
		绘图数据[3] = 400.0f;//雷达y轴
		绘图数据[4] = 150.0f;//雷达大小
		绘图数据[5] = 0.0f;//方框样式
		绘图数据[6] = 90.0f;//帧数	
		
		自瞄数据[1] = 0.0f;//充电口朝向
		自瞄数据[2] = 0.0f;//瞄准部位
		自瞄数据[3] = 0.0f;//瞄准优先级
 	    自瞄数据[4] = 200.0f;//范围大小
 	    自瞄数据[5] = 8.5f;//滑动速度
		自瞄数据[6] = 1.5f;//腰射
		自瞄数据[7] = 150.0f;//触摸大小
		自瞄数据[8] = screen_x/2 + 300;//y轴大小
  	    自瞄数据[9] = screen_y/2 + 300;//x轴大小
        自瞄数据[11] = 0.50f;//自瞄预判
        自瞄数据[12] = 1.7f;//机瞄/侧边
        自瞄数据[13] = 1.8f;//红点/全息
        自瞄数据[14] = 1.6f;//2倍镜
        自瞄数据[15] = 1.6f;//3倍镜
        自瞄数据[16] = 1.6f;//4倍镜
        自瞄数据[17] = 1.3f;//6倍镜
        自瞄数据[18] = 0.5f;//8倍镜
}

void getUTF8(UTF8 * buf, long namepy)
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

FTransform getBone(uintptr_t addr)
{
    FTransform transform;  
    driver->read(addr, reinterpret_cast<void*>(&transform), 4 * 11);
    return transform;
}

bool GetWorld;
float camera;
uintptr_t libUE4;
TempData TempRead;
TempData TempUes;
TempData *tempRead;

uintptr_t Uworld, Uleve, Gname, Objaddr, TestArrayaddr, Arrayaddr, Matrix, oneself, Bone, Human, Mesh, g_lineOfSightTo, NetDriver, ServerConnection, canshu;
int Count, AddrCount, MyTeam;

pid_t get_name_pid(char* name) {
    FILE* fp;
    pid_t pid;
    char cmd[0x100] = "pidof ";

    strcat(cmd, name);
    fp = popen(cmd,"r");
    fscanf(fp,"%d", &pid);
    pclose(fp);
    return pid;
}

typedef unsigned long long Pointer;
typedef uintptr_t Ptr;

Ptr PlayerController;
Ptr actor;

using namespace std;

bool LineOfSightTo(Pointer *playerController, Pointer *actor, Vector3 ViewPoint, bool isCheck) {
   return true;
}

void PUBGM数据() 
{
	pid_t pid = get_name_pid((char*)"com.tencent.ig");
	pid_t pid2 = get_name_pid ((char*)"com.rekoo.pubgm");
	pid_t pid3 = get_name_pid ((char*)"com.vng.pubgmobile");
	pid_t pid4 = get_name_pid ((char*)"com.pubg.krmobile");
	
	if (pid > 0) {		
		driver->initialize(pid);
	} else if (pid2 > 0) {
		driver->initialize(pid2);
	} else if (pid3 > 0) {
		driver->initialize(pid3);
	} else if (pid4 > 0) {
		driver->initialize(pid4);
	} else {
		printf("[-] 未检测到PUBGM进程\n");
		exit(0);
	}
	
    memset(matrix, 0, 16);
	
    memset(matrix, 0, 16);
	
	libUE4 = driver->getModuleBase("libUE4.so");
	
	while (!libUE4)
	{
		libUE4 = driver->getModuleBase("libUE4.so");
		sleep(1);
	}
	
    tempRead = &TempUes;

	if (screen_x > screen_y) {
		Higtih = screen_y / 2;
		Widtih = screen_x / 2;
	} else {
		Higtih = screen_x / 2;
		Widtih = screen_y / 2;
	}

	for (;;) {
		TempRead.mPlayerArray.Count = AddrCount;
		*tempRead = TempRead;
		
		AddrCount = 0;
	
		Uworld = driver->read<uintptr_t>(libUE4 + 0xC093AA8); // 读取游戏世界
		
    	Uleve = driver->read<uintptr_t>(driver->read<uintptr_t>(Uworld+ 0x0) + 0x20);    // Uleve
		
    	Arrayaddr = driver->read<uintptr_t>(Uleve + 0xA0);//列阵
		
		Count = driver->read<int>(Uleve + 0xA8);  // 阵列数量
		
		if (Count <= 0 || Count > 2000) {			
        	continue;           // 防止数组获取错误	
		}
		
		Matrix = driver->read<uintptr_t>(driver->read<uintptr_t>(libUE4 + 0xC49C588) + 0x20) + 0x270;//矩阵
		
		oneself = driver->read<uintptr_t>(driver->read<uintptr_t>(libUE4 + 0xC093AA8) + 0x0);
		MyTeam = driver->read<int>(oneself + 0x8f8);	//自身	
		
	    TempRead.MyWeapon = driver->read<int>(driver->read<uintptr_t>(oneself + 0x2158) + 0x4e8);
		driver->read(driver->read<uintptr_t>(oneself + 0x1b0) + 0x1b0, &TempRead.MyPos, 12);			
		
		driver->read(Matrix, &matrix, 16 * 4);	
		driver->read(Matrix, &TempRead.matrix, 16 * 4);
		
		TempRead.Fov = driver->read<float>(driver->read<uintptr_t>(driver->read<uintptr_t>(oneself + 0x90) + 0x490) + 0x4A4);  // 自身FOV   
		
		TempRead.IsAiming = driver->read<int>(oneself + 0xFE0);//开镜
        TempRead.IsFiring = driver->read<int>(oneself + 0x1598);	//开火
				
		for (int i = 0; i < Count; i ++)
		{		
			Objaddr = driver->read<uintptr_t>(Arrayaddr + 8 * i);  // 遍历数量次数
			if (driver->read<float>(Objaddr + 0x26B0) != 479.5) {//过滤
				continue;
			}
			uintptr_t object = driver->read<uintptr_t>(Objaddr + 0x1b0);
			
			if (object <= 0xffff || object == 0 || object <= 0x10000000 || object % 4 != 0 || object >= 0x10000000000)
            	continue;
				
			auto *Players = &TempRead.mPlayerArray.mPlayer[AddrCount];
			
			driver->read(object + 0x1b0, &Players->Pos, 12);
			if (Players->Pos.x == 0 || Players->Pos.y == 0 || Players->Pos.x == 0) {
         		continue;
     		}
			int State = driver->read<int>(Objaddr + 0xee8);//动作
        	if (State == 1048576 || State == 1048592){
           		continue;
            }
        	Players->TeamID = driver->read<int>(Objaddr + 0x8f8);//队伍
        	if (Players->TeamID == MyTeam || Players->TeamID < 1)
            	continue;
            
        	float MinHealth = driver->read<float>(Objaddr + 0xD50);//血量
        	float MaxHealth = driver->read<float>(Objaddr + 0xD54);//最大血量
        	Players->Health = (MinHealth / MaxHealth) * 100;
        	if (Players->Health > 100)
           		continue;
				
			GetDistance(Players->Pos, TempRead.MyPos, &Players->Distance);
			WorldToScreen(&Players->ScreenPos, &camera, &Players->w, Players->Pos);			
						
			Players->camera = camera;
			
			Players->IsBot = driver->read<int>(Objaddr + 0x9a9);//人机
			
				
				if (绘图[10]&&Players->IsBot==1)
           	{
				continue;
			};
				if (绘图[11]&&Players->Health<=0)
           	{
				continue;
			};
			getUTF8(Players->PlayerName, driver->read<uintptr_t>(Objaddr + 0x8b0));//名字
			
			Mesh = driver->read<uintptr_t>(Objaddr + 0x458);		
			
			if (Mesh <= 0xffff) 
				continue;
        	
        	Human = Mesh + 0x1a0;	
			
        	Bone = driver->read<uintptr_t>(Mesh + 0x7a8);		
			
			if (Bone <= 0xffff) 
				continue;
			
			FTransform meshtrans = getBone(Human);
            FMatrix c2wMatrix = TransformToMatrix(meshtrans);		
			
            /* 头部 */
            FTransform headtrans = getBone(Bone + 6 * 48);
            FMatrix boneMatrix = TransformToMatrix(headtrans);
            Players->Head.Pos = MarixToVector(MatrixMulti(boneMatrix, c2wMatrix));
            Players->Head.Pos.z += 7; /* 脖子长度 */   			
            Players->Head.ScreenPos = WorldToScreen(Players->Head.Pos, matrix, camera);
			
            /* 胸部 */
            FTransform chesttrans = getBone(Bone + 5 * 48);
            FMatrix boneMatrix1 = TransformToMatrix(chesttrans);
            Players->Chest.Pos = MarixToVector(MatrixMulti(boneMatrix1, c2wMatrix));
            Players->Chest.ScreenPos = WorldToScreen(Players->Chest.Pos, matrix, camera);
            
			/* 盆骨 */
            FTransform pelvistrans = getBone(Bone + 1 * 48);
            FMatrix boneMatrix2 = TransformToMatrix(pelvistrans);
            Players->Pelvis.Pos = MarixToVector(MatrixMulti(boneMatrix2, c2wMatrix));
            Players->Pelvis.ScreenPos = WorldToScreen(Players->Pelvis.Pos, matrix, camera);
			
            /* 左肩膀 */
            FTransform lshtrans = getBone(Bone + 12 * 48);
            FMatrix boneMatrix3 = TransformToMatrix(lshtrans);
            Players->Left_Shoulder.Pos = MarixToVector(MatrixMulti(boneMatrix3, c2wMatrix));
            Players->Left_Shoulder.ScreenPos = WorldToScreen(Players->Left_Shoulder.Pos, matrix, camera);
			
            /* 右肩膀 */
            FTransform rshtrans = getBone(Bone + 33 * 48);
            FMatrix boneMatrix4 = TransformToMatrix(rshtrans);
            Players->Right_Shoulder.Pos = MarixToVector(MatrixMulti(boneMatrix4, c2wMatrix));
            Players->Right_Shoulder.ScreenPos = WorldToScreen(Players->Left_Shoulder.Pos, matrix, camera);
			
            /* 左手肘 */
            FTransform lelbtrans = getBone(Bone + 13 * 48);
            FMatrix boneMatrix5 = TransformToMatrix(lelbtrans);
            Players->Left_Elbow.Pos = MarixToVector(MatrixMulti(boneMatrix5, c2wMatrix));
            Players->Left_Elbow.ScreenPos = WorldToScreen(Players->Left_Elbow.Pos, matrix, camera);
			
            /* 右手肘 */
            FTransform relbtrans = getBone(Bone + 34 * 48);
            FMatrix boneMatrix6 = TransformToMatrix(relbtrans);
            Players->Right_Elbow.Pos = MarixToVector(MatrixMulti(boneMatrix6, c2wMatrix));
            Players->Right_Elbow.ScreenPos = WorldToScreen(Players->Right_Elbow.Pos, matrix, camera);
			
            /* 左手腕 */
            FTransform lwtrans = getBone(Bone + 64 * 48);
            FMatrix boneMatrix7 = TransformToMatrix(lwtrans);
            Players->Left_Wrist.Pos = MarixToVector(MatrixMulti(boneMatrix7, c2wMatrix));
            Players->Left_Wrist.ScreenPos = WorldToScreen(Players->Left_Wrist.Pos, matrix, camera);
			
            /* 右手腕 */
            FTransform rwtrans = getBone(Bone + 63 * 48);
            FMatrix boneMatrix8 = TransformToMatrix(rwtrans);
            Players->Right_Wrist.Pos = MarixToVector(MatrixMulti(boneMatrix8, c2wMatrix));
            Players->Right_Wrist.ScreenPos = WorldToScreen(Players->Right_Wrist.Pos, matrix, camera);
			
            /* 左大腿 */
            FTransform Llshtrans = getBone(Bone + 53 * 48);
            FMatrix boneMatrix9 = TransformToMatrix(Llshtrans);
            Players->Left_Thigh.Pos = MarixToVector(MatrixMulti(boneMatrix9, c2wMatrix));
            Players->Left_Thigh.ScreenPos = WorldToScreen(Players->Left_Thigh.Pos, matrix, camera);
			
            /* 右大腿 */
            FTransform Lrshtrans = getBone(Bone + 57 * 48);
            FMatrix boneMatrix10 = TransformToMatrix(Lrshtrans);
            Players->Right_Thigh.Pos = MarixToVector(MatrixMulti(boneMatrix10, c2wMatrix));
            Players->Right_Thigh.ScreenPos = WorldToScreen(Players->Right_Thigh.Pos, matrix, camera);
			
            /* 左膝盖 */
            FTransform Llelbtrans = getBone(Bone + 54 * 48);
            FMatrix boneMatrix11 = TransformToMatrix(Llelbtrans);
            Players->Left_Knee.Pos = MarixToVector(MatrixMulti(boneMatrix11, c2wMatrix));
            Players->Left_Knee.ScreenPos = WorldToScreen(Players->Left_Knee.Pos, matrix, camera);
			
            /* 右膝盖 */
            FTransform Lrelbtrans = getBone(Bone + 58 * 48);
            FMatrix boneMatrix12 = TransformToMatrix(Lrelbtrans);
            Players->Right_Knee.Pos = MarixToVector(MatrixMulti(boneMatrix12, c2wMatrix));
            Players->Right_Knee.ScreenPos = WorldToScreen(Players->Right_Knee.Pos, matrix, camera);
			
            /* 左脚腕 */
            FTransform Llwtrans = getBone(Bone + 55 * 48);
            FMatrix boneMatrix13 = TransformToMatrix(Llwtrans);
            Players->Left_Ankle.Pos = MarixToVector(MatrixMulti(boneMatrix13, c2wMatrix));
            Players->Left_Ankle.ScreenPos = WorldToScreen(Players->Left_Ankle.Pos, matrix, camera);
			
            /* 右脚腕 */
            FTransform Lrwtrans = getBone(Bone + 59 * 48);
            FMatrix boneMatrix14 = TransformToMatrix(Lrwtrans);
            Players->Right_Ankle.Pos = MarixToVector(MatrixMulti(boneMatrix14, c2wMatrix));
            Players->Right_Ankle.ScreenPos = WorldToScreen(Players->Right_Ankle.Pos, matrix, camera);
			
			Players->Head.CanSee 			 =   LineOfSightTo((Pointer*)PlayerController, (Pointer*)actor, {Players->Head.Pos.x, Players->Head.Pos.y, Players->Head.Pos.z}, false);
            Players->Chest.CanSee 		 =   LineOfSightTo((Pointer*)PlayerController, (Pointer*)actor, {Players->Chest.Pos.x, Players->Chest.Pos.y, Players->Chest.Pos.z}, false);
            Players->Pelvis.CanSee 		 =   LineOfSightTo((Pointer*)PlayerController, (Pointer*)actor, {Players->Pelvis.Pos.x, Players->Pelvis.Pos.y, Players->Pelvis.Pos.z}, false);
            Players->Left_Shoulder.CanSee  =   LineOfSightTo((Pointer*)PlayerController, (Pointer*)actor, {Players->Left_Shoulder.Pos.x, Players->Left_Shoulder.Pos.y, Players->Left_Shoulder.Pos.z}, false);
            Players->Right_Shoulder.CanSee =   LineOfSightTo((Pointer*)PlayerController, (Pointer*)actor, {Players->Right_Shoulder.Pos.x, Players->Left_Shoulder.Pos.y, Players->Left_Shoulder.Pos.z}, false);
            Players->Left_Elbow.CanSee     =   LineOfSightTo((Pointer*)PlayerController, (Pointer*)actor, {Players->Left_Elbow.Pos.x, Players->Left_Elbow.Pos.y, Players->Left_Elbow.Pos.z}, false);
            Players->Right_Elbow.CanSee    =   LineOfSightTo((Pointer*)PlayerController, (Pointer*)actor, {Players->Right_Elbow.Pos.x, Players->Right_Elbow.Pos.y, Players->Right_Elbow.Pos.z}, false);
            Players->Left_Wrist.CanSee     =   LineOfSightTo((Pointer*)PlayerController, (Pointer*)actor, {Players->Left_Wrist.Pos.x, Players->Left_Wrist.Pos.y, Players->Left_Wrist.Pos.z}, false);
            Players->Right_Wrist.CanSee    =   LineOfSightTo((Pointer*)PlayerController, (Pointer*)actor, {Players->Right_Wrist.Pos.x, Players->Right_Wrist.Pos.y, Players->Right_Wrist.Pos.z}, false);
            Players->Left_Thigh.CanSee     =   LineOfSightTo((Pointer*)PlayerController, (Pointer*)actor, {Players->Left_Thigh.Pos.x, Players->Left_Thigh.Pos.y, Players->Left_Thigh.Pos.z}, false);
            Players->Right_Thigh.CanSee    =   LineOfSightTo((Pointer*)PlayerController, (Pointer*)actor, {Players->Right_Thigh.Pos.x, Players->Right_Thigh.Pos.y, Players->Right_Thigh.Pos.z}, false);
            Players->Left_Knee.CanSee      =   LineOfSightTo((Pointer*)PlayerController, (Pointer*)actor, {Players->Left_Knee.Pos.x, Players->Left_Knee.Pos.y, Players->Left_Knee.Pos.z}, false);
            Players->Right_Knee.CanSee     =   LineOfSightTo((Pointer*)PlayerController, (Pointer*)actor, {Players->Right_Knee.Pos.x, Players->Right_Knee.Pos.y, Players->Right_Knee.Pos.z}, false);
            Players->Left_Ankle.CanSee  	 =   LineOfSightTo((Pointer*)PlayerController, (Pointer*)actor, {Players->Left_Ankle.Pos.x, Players->Left_Ankle.Pos.y, Players->Left_Ankle.Pos.z}, false);
            Players->Right_Ankle.CanSee 	 =   LineOfSightTo((Pointer*)PlayerController, (Pointer*)actor, {Players->Right_Ankle.Pos.x, Players->Right_Ankle.Pos.y, Players->Right_Ankle.Pos.z}, false);
			
			AddrCount ++; // 遍历人物数量
		}
		
		usleep(200);
	}
	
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
                    //这里放悬浮窗开启的函数
                    悬浮窗=false;
                    //printf("悬浮窗已隐藏\n");               
            }
            if (ev.type == EV_KEY && ev.code == KEY_VOLUMEUP && ev.value == 1) {
                    //这里放悬浮窗开启的函数
                    悬浮窗=true;
                    //printf("悬浮窗已显示\n");               
            }
        }
    }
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
int Aimchoose = (int)自瞄数据[2];
int AimCount = 0;
/* 自瞄对象数量 */
float zm_x, zm_y;
/* 自瞄目标 */
int MaxPlayerCount = 0;
/* 人物数量 */
int Gmin = -1;

float GetPitch(float Fov) 
{
    if (Fov > 75 && Fov <= 130)          // 不开镜
    {
        return  自瞄数据[6];
    }
    else if (Fov == 70 || Fov == 75)    // 机瞄 ，侧瞄
    {     
        return  自瞄数据[6];       
    }
    else if (Fov == 55 || Fov == 60)    // 红点 ，全息
    {
        return  自瞄数据[6];
    }   
    else if ((int)Fov == 44)    // 2倍
    {
        return  自瞄数据[6];
    }
    else if ((int)Fov == 26)    // 3倍
    {
        return  自瞄数据[6];
    }
    else if ((int)Fov == 20)    // 4倍
    {
        return  自瞄数据[6];
    }
    else if ((int)Fov == 13)    // 6倍
    {       
        return  自瞄数据[6];
    }
	return 自瞄数据[6];   // 8倍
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
// 遍历自瞄对象
int findminat()
{
    float min = 自瞄数据[4];
	float DistanceMin = 300.0f;
    int minAt = 999;
    for (int i = 0; i < MaxPlayerCount; i++)
    {
		switch ((int)自瞄数据[3])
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
    WorldDistance=Aim[minAt].WodDistance;
    return minAt;
}

Vec2 vpvp;


// 自瞄线程
void PUBGM自瞄线程()
{   
    bool isDown = false;
    // 是否按下触摸
	
    double leenx = 2.0f;
    // x轴速度
	
    double leeny = 2.0f;
    // y轴速度     
   
    double tx = 自瞄数据[8], ty = 自瞄数据[9];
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
		
		if (自瞄[2] && iooi.MouseDown[0] && iooi.MousePos.x <= 自瞄数据[9] + 自瞄数据[7] && iooi.MousePos.y <= screen_y - 自瞄数据[8] + 自瞄数据[7] && iooi.MousePos.x >= 自瞄数据[9] - 自瞄数据[7] && iooi.MousePos.y >= screen_y - 自瞄数据[8] - 自瞄数据[7])
        {           
        	usleep(30000);      
            if (自瞄[2] && iooi.MouseDown[0] && iooi.MousePos.x <= 自瞄数据[9] + 自瞄数据[7] && iooi.MousePos.y <= screen_y - 自瞄数据[8] + 自瞄数据[7] && iooi.MousePos.x >= 自瞄数据[9] - 自瞄数据[7] && iooi.MousePos.y >= screen_y - 自瞄数据[8] - 自瞄数据[7])
        	{
           		while (自瞄[2] && iooi.MouseDown[0] && iooi.MousePos.x <= 自瞄数据[9] + 自瞄数据[7] && iooi.MousePos.y <= screen_y - 自瞄数据[8] + 自瞄数据[7] && iooi.MousePos.x >= 自瞄数据[9] - 自瞄数据[7] && iooi.MousePos.y >= screen_y - 自瞄数据[8] - 自瞄数据[7])
                {			
    				自瞄数据[9] = iooi.MousePos.x;
                    自瞄数据[8] = screen_y - iooi.MousePos.y;
					触摸位置颜色 = ImColor(0, 220, 0, 150);
    				usleep(500);           				
                }		
				触摸位置颜色 = ImColor(255, 0, 0, 150);
            }
        }
		
        if (!自瞄[1])
        {           
			IsAimLongAim = false;
	        if (isDown == true)
            {
				usleep(1000);
                tx = 自瞄数据[8], ty = 自瞄数据[9];
                // 恢复变量 
                Touch_Up(8);
                // 抬起
                isDown = false;
            }
            usleep(16 * 1000);
            continue;
        }
        
		if (!自瞄开关)
        {           
			IsAimLongAim = false;
			
            if (isDown == true)
            {
				usleep(1000);
                tx = 自瞄数据[8], ty = 自瞄数据[9];
                // 恢复变量 
                Touch_Up(8);
                // 抬起
                isDown = false;
            }
            usleep(16 * 1000);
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
                tx = 自瞄数据[8], ty = 自瞄数据[9];
                // 恢复变量 
                Touch_Up(8);
                // 抬起
                isDown = false;
            }
            usleep(16 * 1000);
            continue;
        }
		
        float ToReticleDistance = Aim[Gmin].ScreenDistance;              
	    float 预判 = WorldDistance / ((1 * 0.01f)*自瞄数据[11]);
        bool Firing = temp->IsFiring;
        bool Aiming = temp->Fov <= 75;    
        
	    NowCoor[0] = Aim[Gmin].ObjAim.x;
        NowCoor[1] = Aim[Gmin].ObjAim.y;
        NowCoor[2] = Aim[Gmin].ObjAim.z;
        obj.x = NowCoor[0] + (Aim[Gmin].AimMovement.x*预判);
        obj.y = NowCoor[1] + (Aim[Gmin].AimMovement.y*预判);  
        obj.z = NowCoor[2] + (Aim[Gmin].AimMovement.z*预判);
        	
		if (Firing)
			obj.z -= Aim[Gmin].WodDistance * GetPitch(temp->Fov);
		
		float cameras = temp->matrix[3] * obj.x + temp->matrix[7] * obj.y + temp->matrix[11] * obj.z + temp->matrix[15]; 
        
        vpvp = WorldIsScreen(obj, temp->matrix, cameras);      
		
        zm_y = vpvp.x;     
        zm_x = ScreenX - vpvp.y;        
        float AimDs = sqrt(pow(screen_x / 2 - vpvp.x, 2) + pow(screen_y / 2 - vpvp.y, 2));
		float Aimspeace = 自瞄数据[5];
						
        if (zm_x <= 0 || zm_x >= ScreenX || zm_y <= 0 || zm_y >= ScreenY)
        {          
			IsAimLongAim = false;
            if (isDown == true)
            {
				usleep(1000);
                tx = 自瞄数据[8], ty = 自瞄数据[9];
                // 恢复变量 
                Touch_Up(8);
                // 抬起
                isDown = false;
            }
            usleep(16 * 1000);
            continue;
        }

        if (ToReticleDistance <= 自瞄数据[4] || AimDs <= 自瞄数据[4])
        {                                    
            自瞄数据[10]=true;
             if(自瞄[3]&自瞄[4]){
             自瞄数据[10]=false;
             }else{
             自瞄数据[10]=true;
             }
                if(自瞄[3]){
                if(自瞄数据[10]){
                    if (!Firing)
                    {
						IsAimLongAim = false;
                        if (isDown == true)
                        {
							usleep(1000);
                            tx = 自瞄数据[8], ty = 自瞄数据[9];
                            // 恢复变量
                            Touch_Up(8);
                            isDown = false;
                        }                      
                        usleep(16 * 1000);
                        continue;
                    }
                 }
             }
              if(自瞄[4]){
                 if(自瞄数据[10]){
                    if (!Aiming)
                    {
						IsAimLongAim = false;
                        if (isDown == true)
                        {
							usleep(1000);
                            tx = 自瞄数据[8], ty = 自瞄数据[9];
                            // 恢复变量
                            Touch_Up(8);
                            isDown = false;
                        }
                        usleep(16 * 1000);
                        continue;
                    }
                  }
                }
                if(自瞄[3]&自瞄[4]){              
                    if (!Firing && !Aiming)
                    {
						IsAimLongAim = false;
                        if (isDown == true)
                        {
							usleep(1000);
                            tx = 自瞄数据[8], ty = 自瞄数据[9];
                            // 恢复变量
                            Touch_Up(8);
                            isDown = false;
                        }
                        usleep(16 * 1000);
                        continue;
                    }
                }
			
			float Acc = getScopeAcc((int)(90 / temp->Fov));
			
            if (isDown == false)
            {
				usleep(1000);
				if (自瞄数据[1] == 0.0f)
                	Touch_Down(8, (int)tx, (int)ty);
				else
					Touch_Down(6, screen_y - (int)tx, screen_x-(int)ty);
                isDown = true;
				usleep(1000);
            }

            if (zm_x > ScrXH) {
                TargetX = -(ScrXH - zm_x) / 自瞄数据[5] * Acc;
                if (TargetX + ScrXH > ScrXH * 2) {
                    TargetX = 0;
                }
            }
            else if (zm_x < ScrXH) {
                TargetX = (zm_x - ScrXH) / 自瞄数据[5] * Acc;             
                if (TargetX + ScrXH < 0) {
                    TargetX = 0;
                }
            }
            
            if (zm_y > ScrYH) {
                TargetY = -(ScrYH - zm_y) / 自瞄数据[5] * Acc;              
                if (TargetY + ScrYH > ScrYH * 2) {
                    TargetY = 0;
                }
            }
            else if (zm_y < ScrYH) {
                TargetY = (zm_y - ScrYH) / 自瞄数据[5] * Acc;              
                if (TargetY + ScrYH < 0) {
                    TargetY = 0;
                }
            }

            if (TargetY >= 35 || TargetX >= 35 || TargetY <= -35 || TargetX <= -35)
            {
                if (isDown)
                {
					usleep(1000);
                    tx = 自瞄数据[8], ty = 自瞄数据[9];
                    // 恢复变量
                    Touch_Up(8);
                    isDown = false;
                }
                usleep(16 * 1000);
                continue;
            }           		
			
            tx += TargetX;
            ty += TargetY;		
			
            if (tx >= 自瞄数据[8] + 自瞄数据[7] || tx <= 自瞄数据[8] - 自瞄数据[7]
                || ty >= 自瞄数据[9] + 自瞄数据[7] || ty <= 自瞄数据[9] - 自瞄数据[7])
            {
				usleep(1000);
                // 只要滑屏达到了边界，直接还原至中心
                tx = 自瞄数据[8], ty = 自瞄数据[9];
                // 恢复变量
                Touch_Up(8);
                // 抬起          
				usleep(3000);  
				// 延迟
				if (!自瞄数据[1])
                	Touch_Down(8, (int)tx, (int)ty);
			    else
					Touch_Down(8, screen_y - (int)tx, screen_x - (int)ty);
                // 按下           
				isDown = true;
				
				tx += TargetX;
            	ty += TargetY;			
				
				usleep(1000);
            }         		     
			
			if (!自瞄数据[1])
           		Touch_Move(8, (int)tx, (int)ty);
		    else
		    	Touch_Move(8, screen_y - (int)tx, screen_x - (int)ty);
			
			isDown = true;
			
			usleep(16 * 1000);
        } else {          
			IsAimLongAim = false;
            if (isDown)
            {
                tx = 自瞄数据[8], ty = 自瞄数据[9];
                // 恢复变量 
                Touch_Up(8);
                // 抬起
                isDown = false;
				// 延时
				usleep(16 * 1000);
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

void 调用普通数据(){        
        new std::thread(PUBGM数据);	
        new std::thread(音量键隐藏);        
    screen_config();
    init_screen_x = screen_x + screen_y;
    init_screen_y = screen_y + screen_x;		
    if (!init_egl(init_screen_x, init_screen_y)) {
        exit(1);
    }	
    ImGui_init();	
	usleep(5000);
	Touch_Init(&screen_x,&screen_y);	
	sleep(1);
	temp = tempRead;	
	usleep(1000);	
	初始数据();
	new std::thread(PUBGM自瞄线程);	
	RenderingFPS.SetFps(绘图数据[6]);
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
		RenderingFPS.SetFps(绘图数据[6]);
		RenderingFPS.AotuFPS();
    }	
    shutdown();
}
void 调用无后台数据()
{
    pid_t pid = fork();//linuxc fork函数不懂可以上网查

    if (pid > 0) {
    //父进程直接退出
        exit(0);
    } else if (pid == 0) {
        // 这里是子进程
        printf("子进程正在执行...\n");
        while (1) {	
        new std::thread(PUBGM数据);	
        new std::thread(音量键隐藏); 
    screen_config();
    init_screen_x = screen_x + screen_y;
    init_screen_y = screen_y + screen_x;		
    if (!init_egl(init_screen_x, init_screen_y)) {
        exit(1);
    }	
    ImGui_init();	
	usleep(5000);
    Touch_Init(&screen_x,&screen_y);	
	sleep(1);
	temp = tempRead;	
	usleep(1000);	
	初始数据();
	new std::thread(PUBGM自瞄线程);	
	RenderingFPS.SetFps(绘图数据[6]);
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
		RenderingFPS.SetFps(绘图数据[6]);
		RenderingFPS.AotuFPS();
    }	
    shutdown();
        }
    } else {
        // fork() 出错
        fprintf(stderr, "无法创建子进程\n");
        exit(1);
    }
}
void 数据选择(){
string 调用数据;
puts("[+] 是否开启无后台(y/n)");
cin >> 调用数据;
if(调用数据 == "y"){
调用无后台数据();
}
if(调用数据 == "n"){
调用普通数据();
}
}
int main()
{
system(COSTRA("settings put system block_untrusted_touches 0"));
system(COSTRA("settings put global block_untrusted_touches 0"));
system(COSTRA("settings put secure block_untrusted_touches 0"));
system("wm density reset");
system("wm size reset");
数据选择();
 return 0;
}

// 信息绘制函数
void DrawHealth(Vec2 box, float w, float entityHealth, uint32_t TeamID, char* name)
{
    float x = box.x - (140 - w) / 2;
    float y = box.y;
    char TeamText[50];
    sprintf(TeamText,  "[%d]",TeamID);
        DrawTf.DrawStrokeText(x + 28-strlen(name), y - 60, ImVec4{255,255,0,1}, name);//玩家名称
	if (绘图[4]) {
    DrawTf.DrawStrokeText(x+30-strlen(name), box.y - 42, ImVec4{255,255,0,1}, TeamText);//队伍ID
    DrawTf.DrawTriangle(box.x + w / 2 - 10,y - 8, box.x + w / 2 + 5,y -8,box.x+w/2-2,y,ColorY.White_,1);//第一个左边 第二个右边 第三个底边
}
}
ImColor BoneDrawColor;

// 绘制骨骼函数
void DrawBone(ImVec2 start, ImVec2 end, bool Cansee)
{
	if (Cansee) {
		ImGui::GetForegroundDrawList()->AddLine(start, end, BoneDrawColor, {真人骨骼粗细});
	} else if (!Cansee){
		ImGui::GetForegroundDrawList()->AddLine(start, end, ImColor(0, 255, 0), {人机骨骼粗细});
	}
}

/**
 * 绘制立体方框
 * @param object_position 人物底部坐标
 * @param object_hand 人物头部坐标
 * @param object_Angle 人物欧拉角
 * @param box_width 方框宽度
 * @param 真人方框颜色 方框颜色
 * @param 真人方框粗细 方框粗细
 * @return
 */
void Draw3DBox(Vec3 object_position,Vec3 object_pass, Vec3 object_hand, float object_Angle, float box_width, ImColor 真人方框颜色, float 真人方框粗细, bool IsAi) {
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
	
	ImGui::GetBackgroundDrawList()->AddLine({object_point[0].x, object_point[0].y}, {object_point[3].x, object_point[3].y}, 真人方框颜色, {真人方框粗细});
	ImGui::GetBackgroundDrawList()->AddLine({object_point[1].x, object_point[1].y}, {object_point[2].x, object_point[2].y}, 真人方框颜色, {真人方框粗细});
	ImGui::GetBackgroundDrawList()->AddLine({object_point[0].x, object_point[0].y}, {object_point[1].x, object_point[1].y}, 真人方框颜色, {真人方框粗细});
	ImGui::GetBackgroundDrawList()->AddLine({object_point[3].x, object_point[3].y}, {object_point[2].x, object_point[2].y}, 真人方框颜色, {真人方框粗细});
	
	ImGui::GetBackgroundDrawList()->AddLine({object_point[4].x, object_point[4].y}, {object_point[7].x, object_point[7].y}, 真人方框颜色, {真人方框粗细});
	ImGui::GetBackgroundDrawList()->AddLine({object_point[5].x, object_point[5].y}, {object_point[6].x, object_point[6].y}, 真人方框颜色, {真人方框粗细});
	ImGui::GetBackgroundDrawList()->AddLine({object_point[4].x, object_point[4].y}, {object_point[5].x, object_point[5].y}, 真人方框颜色, {真人方框粗细});
	ImGui::GetBackgroundDrawList()->AddLine({object_point[7].x, object_point[7].y}, {object_point[6].x, object_point[6].y}, 真人方框颜色, {真人方框粗细});
	
	ImGui::GetBackgroundDrawList()->AddLine({object_point[0].x, object_point[0].y}, {object_point[4].x, object_point[4].y}, 真人方框颜色, {真人方框粗细});
	ImGui::GetBackgroundDrawList()->AddLine({object_point[1].x, object_point[1].y}, {object_point[5].x, object_point[5].y}, 真人方框颜色, {真人方框粗细});
	ImGui::GetBackgroundDrawList()->AddLine({object_point[2].x, object_point[2].y}, {object_point[6].x, object_point[6].y}, 真人方框颜色, {真人方框粗细});
	ImGui::GetBackgroundDrawList()->AddLine({object_point[3].x, object_point[3].y}, {object_point[7].x, object_point[7].y}, 真人方框颜色, {真人方框粗细});
	
	if (IsAi) {
		ImGui::GetBackgroundDrawList()->AddQuadFilled({object_point[0].x, object_point[0].y}, {object_point[4].x, object_point[4].y}, {object_point[5].x, object_point[5].y}, {object_point[1].x, object_point[1].y}, 人机背景板颜色);
		ImGui::GetBackgroundDrawList()->AddQuadFilled({object_point[3].x, object_point[3].y}, {object_point[7].x, object_point[7].y}, {object_point[2].x, object_point[2].y}, {object_point[6].x, object_point[6].y}, 人机背景板颜色);
	
		ImGui::GetBackgroundDrawList()->AddQuadFilled({object_point[0].x, object_point[0].y}, {object_point[4].x, object_point[4].y}, {object_point[7].x, object_point[7].y}, {object_point[3].x, object_point[3].y}, 人机背景板颜色);
		ImGui::GetBackgroundDrawList()->AddQuadFilled({object_point[1].x, object_point[1].y}, {object_point[5].x, object_point[5].y}, {object_point[6].x, object_point[6].y}, {object_point[2].x, object_point[2].y}, 人机背景板颜色);
	
		ImGui::GetBackgroundDrawList()->AddQuadFilled({object_point[0].x, object_point[0].y}, {object_point[1].x, object_point[1].y}, {object_point[2].x, object_point[2].y}, {object_point[3].x, object_point[3].y}, 人机背景板颜色);
		ImGui::GetBackgroundDrawList()->AddQuadFilled({object_point[4].x, object_point[4].y}, {object_point[5].x, object_point[5].y}, {object_point[6].x, object_point[6].y}, {object_point[7].x, object_point[7].y}, 人机背景板颜色);
	} else {
		ImGui::GetBackgroundDrawList()->AddQuadFilled({object_point[0].x, object_point[0].y}, {object_point[4].x, object_point[4].y}, {object_point[5].x, object_point[5].y}, {object_point[1].x, object_point[1].y}, 人机背景板颜色);
		ImGui::GetBackgroundDrawList()->AddQuadFilled({object_point[3].x, object_point[3].y}, {object_point[7].x, object_point[7].y}, {object_point[2].x, object_point[2].y}, {object_point[6].x, object_point[6].y}, 人机背景板颜色);
	
		ImGui::GetBackgroundDrawList()->AddQuadFilled({object_point[0].x, object_point[0].y}, {object_point[4].x, object_point[4].y}, {object_point[7].x, object_point[7].y}, {object_point[3].x, object_point[3].y}, 人机背景板颜色);
		ImGui::GetBackgroundDrawList()->AddQuadFilled({object_point[1].x, object_point[1].y}, {object_point[5].x, object_point[5].y}, {object_point[6].x, object_point[6].y}, {object_point[2].x, object_point[2].y}, 人机背景板颜色);
	
		ImGui::GetBackgroundDrawList()->AddQuadFilled({object_point[0].x, object_point[0].y}, {object_point[1].x, object_point[1].y}, {object_point[2].x, object_point[2].y}, {object_point[3].x, object_point[3].y}, 人机背景板颜色);
		ImGui::GetBackgroundDrawList()->AddQuadFilled({object_point[4].x, object_point[4].y}, {object_point[5].x, object_point[5].y}, {object_point[6].x, object_point[6].y}, {object_point[7].x, object_point[7].y}, 人机背景板颜色);
	}
}


// 绘图主函数
void Draw_Main(ImDrawList *Draw)
{
	float top, right, left, bottom, top1; 
	int PlayerCount = 0, BotCount = 0;
	
	AimCount = 0;
	
	// 绘制水印
	string guistr = "Sky-免费公益工具箱 \n当前版本:1.3.8"; 
    DrawTf.绘制字体描边(35,screen_x-(screen_x-40),40, ImVec4{1,1,1,1},guistr.c_str());


    auto Size3 = ImGui::CalcTextSize2(randomSlogan.c_str(),0, 40);
	DrawTf.绘制字体描边(35,(screen_x / 2)-(Size3.x/3),40, ImVec4{1,1,1,1},randomSlogan.c_str());

	if(初始化){
     float AimDs = sqrt(pow(screen_x / 2 - vpvp.x, 2) + pow(screen_y / 2 - vpvp.y, 2));
            if(自瞄[5]){
       if(temp->IsAiming==1 || temp->IsFiring == 1)//开镜开火改变圈大小
        {
            范围大小 = AimDs;
        }else{//没开镜恢复圈大小
            范围大小 = 自瞄数据[4];
        }
        }else{
        范围大小 = 自瞄数据[4];
        }
    if (自瞄[1])       
    {         
        Draw->AddCircle({screen_x / 2, screen_y / 2}, 范围大小, 范围圈颜色, 0, 2.5f);     
    }
	
	if (自瞄[1] && Gmin != -1)
    {   
		Draw->AddLine({screen_x / 2, screen_y / 2}, {vpvp.x, vpvp.y}, 范围圈颜色, 2.5f);
	}
		
	// 触摸区域
	if (自瞄[2])
    {	
        std::string ssf;  
        ssf += "长按拖动[请勿放按键上]";
        auto textSize = ImGui::CalcTextSize(ssf.c_str(), 0, 32);
		Draw->AddRectFilled({0,0}, {screen_x, screen_y},ImColor(0,0,0,110));    
        Draw->AddRectFilled({自瞄数据[9] - 自瞄数据[7] / 2, screen_y - 自瞄数据[8] + 自瞄数据[7] / 2}, {自瞄数据[9] + 自瞄数据[7] / 2, screen_y - 自瞄数据[8] - 自瞄数据[7] / 2}, 触摸位置颜色); 
		Draw->AddText(NULL, 32, {自瞄数据[9] - (textSize.x / 2), screen_y - 自瞄数据[8]}, ImColor(255, 255, 255), ssf.c_str());                                                   
    }
    
	
	// 雷达背景
    if (绘图[7]){
        Draw->AddRectFilled({绘图数据[2] - 绘图数据[4], 绘图数据[3] - 绘图数据[4]}, {绘图数据[2] + 绘图数据[4], 绘图数据[3] + 绘图数据[4]}, ImColor(0, 0, 0, 55));
        Draw->AddRect({绘图数据[2] - 绘图数据[4], 绘图数据[3] - 绘图数据[4]}, {绘图数据[2] + 绘图数据[4], 绘图数据[3] + 绘图数据[4]}, ImColor(ImVec4(255/255.f, 255/255.f, 258/255.f, 1.0f)));
        Draw->AddLine({绘图数据[2] + 绘图数据[4], 绘图数据[3]}, {绘图数据[2] - 绘图数据[4], 绘图数据[3]}, ImColor(ImVec4(255/255.f, 255/255.f, 258/255.f, 0.5f)), 2);
        Draw->AddLine({绘图数据[2], 绘图数据[3] + 绘图数据[4]}, {绘图数据[2], 绘图数据[3] - 绘图数据[4]}, ImColor(ImVec4(255/255.f, 255/255.f, 258/255.f, 0.5f)), 2);
    }
	
	for (int i = 0; i < temp->mPlayerArray.Count; i ++)
	{
		if (temp->mPlayerArray.mPlayer[i].Distance > 300)
			continue;		
			
		Vec2 Radar = {(temp->MyPos.x - temp->mPlayerArray.mPlayer[i].Pos.x) / 绘图数据[4], (temp->MyPos.y - temp->mPlayerArray.mPlayer[i].Pos.y) / 绘图数据[4]};
			
		if (绘图[7]) {     
			// 雷达
            if (绘图数据[2] + Radar.x >= 绘图数据[2] - 绘图数据[4] && 绘图数据[2] + Radar.x <= 绘图数据[2] + 绘图数据[4] && 绘图数据[3] + Radar.y >= 绘图数据[3] - 绘图数据[4] && 绘图数据[3] + Radar.y <= 绘图数据[3] + 绘图数据[4]) {              
                if (temp->mPlayerArray.mPlayer[i].IsBot) {
                    Draw->AddCircleFilled({绘图数据[2] + Radar.x, 绘图数据[3] + Radar.y}, {20}, ImColor(255, 255, 255));
                    
					string sdt = to_string((int) temp->mPlayerArray.mPlayer[i].Distance); 
					sdt += "m"; 
					auto textSize = ImGui::CalcTextSize(sdt.c_str(), 0, 25);
                	Draw->AddText(NULL, 25, {绘图数据[2] + Radar.x - textSize.x / 4.5, 绘图数据[3] + Radar.y - textSize.y * 0.45}, ImColor(50, 50, 50), sdt.c_str());
                } else {
					tm = 150.f/255.f;
                    Draw->AddCircleFilled({绘图数据[2] + Radar.x, 绘图数据[3] + Radar.y}, {20}, ImColor(arr[temp->mPlayerArray.mPlayer[i].TeamID % length]));			
					string sdt = to_string((int) temp->mPlayerArray.mPlayer[i].Distance); 
					sdt += "m"; 
					auto textSize = ImGui::CalcTextSize(sdt.c_str(), 0, 25);
                	Draw->AddText(NULL, 25, {绘图数据[2] + Radar.x - textSize.x / 4.5, 绘图数据[3] + Radar.y - textSize.y * 0.45}, ImColor(255, 255, 255), sdt.c_str());
            	}
      		}
        }
			
		if (temp->mPlayerArray.mPlayer[i].w > 0 && temp->mPlayerArray.mPlayer[i].Head.ScreenPos.x > 0 && temp->mPlayerArray.mPlayer[i].Head.ScreenPos.x < screen_x && temp->mPlayerArray.mPlayer[i].Head.ScreenPos.y > 0 && temp->mPlayerArray.mPlayer[i].Head.ScreenPos.y < screen_y)
		{		
				
			if (自瞄[1])
            { 
            if(自瞄[6]&!temp->mPlayerArray.mPlayer[i].IsBot || !自瞄[6])
            if(自瞄[7]&!temp->mPlayerArray.mPlayer[i].Health <= 0 || !自瞄[7])
            {
				strcpy(Aim[AimCount].Name, temp->mPlayerArray.mPlayer[i].PlayerName);
            	Aim[AimCount].WodDistance = temp->mPlayerArray.mPlayer[i].Distance;   
                Aim[AimCount].AimMovement = temp->mPlayerArray.mPlayer[i].Predict;
				if (自瞄数据[2] == 1.0){                                 
                    Aim[AimCount].ObjAim = temp->mPlayerArray.mPlayer[i].Head.Pos;                            
                    Aim[AimCount].ScreenDistance = sqrt(pow(screen_x / 2 - temp->mPlayerArray.mPlayer[i].Head.ScreenPos.x, 2) + pow(screen_y / 2 - temp->mPlayerArray.mPlayer[i].Head.ScreenPos.y, 2));
                } else if (自瞄数据[2] == 2.0){                                 
                    Aim[AimCount].ObjAim = temp->mPlayerArray.mPlayer[i].Chest.Pos;                            
                    Aim[AimCount].ScreenDistance = sqrt(pow(screen_x / 2 - temp->mPlayerArray.mPlayer[i].Chest.ScreenPos.x, 2) + pow(screen_y / 2 - temp->mPlayerArray.mPlayer[i].Chest.ScreenPos.y, 2));
                } else if (自瞄数据[2] == 3.0){                                 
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
	//绘图			           
            if (绘图[1]) {
                // 射线
                if (temp->mPlayerArray.mPlayer[i].IsBot)
                {
                    Draw->AddLine({screen_x / 2 , 绘图数据[1]}, {temp->mPlayerArray.mPlayer[i].Head.ScreenPos.x, temp->mPlayerArray.mPlayer[i].Head.ScreenPos.y}, 人机射线颜色, {人机射线粗细});  
                }else{
                    Draw->AddLine({screen_x / 2 , 绘图数据[1]}, {temp->mPlayerArray.mPlayer[i].Head.ScreenPos.x, temp->mPlayerArray.mPlayer[i].Head.ScreenPos.y}, 真人射线颜色, {真人射线粗细});  
                }
            }
            
            		if (绘图[2]) {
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
				if (绘图数据[5]) {
				//背景板
					if (temp->mPlayerArray.mPlayer[i].IsBot) {                
						Draw3DBox(temp->mPlayerArray.mPlayer[i].Pos, Pass, temp->mPlayerArray.mPlayer[i].Head.Pos, 0, 10 + box_width, 人机方框颜色, 人机方框粗细, true);
					} else {
						Draw3DBox(temp->mPlayerArray.mPlayer[i].Pos, Pass, temp->mPlayerArray.mPlayer[i].Head.Pos, 0, 10 + box_width, 真人方框颜色, 真人方框粗细, false);
					}
				} else {
                	if (temp->mPlayerArray.mPlayer[i].IsBot) {                
						Draw->AddRect({left, top}, {right, bottom}, 人机方框颜色, {0}, 0, {人机方框粗细});          			
						Draw->AddRectFilled({left, top}, {right, bottom}, 人机背景板颜色);          				
                	} else {                       
                    	Draw->AddRect({left, top}, {right, bottom}, 真人方框颜色, {0}, 0, {真人方框粗细});       
						Draw->AddRectFilled({left, top}, {right, bottom}, 真人背景板颜色);          				
                	}        
				}
            }
			
			if (绘图[3]) {
				if (temp->mPlayerArray.mPlayer[i].IsBot) {
					BoneDrawColor = 人机骨骼颜色;
				} else {
					BoneDrawColor = 真人骨骼颜色;
				}
                // 骨骼
				if (temp->mPlayerArray.mPlayer[i].Head.CanSee) {
                	Draw->AddCircle({temp->mPlayerArray.mPlayer[i].Head.ScreenPos.x, temp->mPlayerArray.mPlayer[i].Head.ScreenPos.y}, temp->mPlayerArray.mPlayer[i].w / 14, 真人骨骼颜色, 真人骨骼粗细);    
				} else {
					Draw->AddCircle({temp->mPlayerArray.mPlayer[i].Head.ScreenPos.x, temp->mPlayerArray.mPlayer[i].Head.ScreenPos.y}, temp->mPlayerArray.mPlayer[i].w / 14, ImColor(0, 255, 0), 人机骨骼粗细);    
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
			
	if (绘图[4]) {
				// 信息
				if (!temp->mPlayerArray.mPlayer[i].IsBot) {
					DrawHealth({temp->mPlayerArray.mPlayer[i].Head.ScreenPos.x - temp->mPlayerArray.mPlayer[i].w, top - 10}, temp->mPlayerArray.mPlayer[i].w * 2, temp->mPlayerArray.mPlayer[i].Health, temp->mPlayerArray.mPlayer[i].TeamID, temp->mPlayerArray.mPlayer[i].PlayerName);//temp->mPlayerArray.mPlayer[i].PlayerName
				} else {
					DrawHealth({temp->mPlayerArray.mPlayer[i].Head.ScreenPos.x - temp->mPlayerArray.mPlayer[i].w, top - 10}, temp->mPlayerArray.mPlayer[i].w * 2, temp->mPlayerArray.mPlayer[i].Health, temp->mPlayerArray.mPlayer[i].TeamID, "    人机");
				}
			}
			
				if (绘图[5]) {
            	// 距离
				string str = to_string((int) temp->mPlayerArray.mPlayer[i].Distance);    
				str += "m";
				const char* s = str.c_str();			
				DrawTf.DrawStrokeText(temp->mPlayerArray.mPlayer[i].Head.ScreenPos.x - strlen(s), top - 51.5, ImVec4{1,1,1,1}, s);
                }
                if (绘图[6]) {
            	// 绘制血量
				string str = to_string((int) temp->mPlayerArray.mPlayer[i].Health);    
				str += "%";
				const char* s = str.c_str();			
			    DrawTf.DrawStrokeText(temp->mPlayerArray.mPlayer[i].Head.ScreenPos.x - strlen(s)-10, bottom + 15, ImVec4{1,1,1,1}, s);
            }
		} else {
			if (绘图[8]) {
			//敌人指针
				tm = 120.f/255.f;
				float cameras = temp->matrix[3] * temp->mPlayerArray.mPlayer[i].Pos.x + temp->matrix[7] * temp->mPlayerArray.mPlayer[i].Pos.y + temp->matrix[11] * temp->mPlayerArray.mPlayer[i].Pos.z + temp->matrix[15]; 
				if (!temp->mPlayerArray.mPlayer[i].IsBot) {				
					OffScreen(temp->mPlayerArray.mPlayer[i].ScreenPos, cameras, ImColor(arr[temp->mPlayerArray.mPlayer[i].TeamID%length]), 自瞄数据[4] + 20 + temp->mPlayerArray.mPlayer[i].Distance * 0.3);
				} else {
					OffScreen(temp->mPlayerArray.mPlayer[i].ScreenPos, cameras, ImColor(255, 255, 255, 255), 自瞄数据[4] + 20 + temp->mPlayerArray.mPlayer[i].Distance * 0.3);
				}
            }
            if(绘图[9]){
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
	
	// 绘制人数
	if (PlayerCount + BotCount == 0) {
		string str = "[安全]"; 	
		auto textSizes = ImGui::CalcTextSize(str.c_str(), 0, 55);
        DrawTf.绘制字体描边(50,screen_x / 2 - (textSizes.x / 2),82, ImVec4{1,1,1,1},str.c_str());
	} else {
	   string str = to_string(PlayerCount + BotCount);
		auto textSizes = ImGui::CalcTextSize(str.c_str(), 0, 55);
		DrawTf.绘制字体描边(50,screen_x / 2 - (textSizes.x / 2),82, ImVec4{1,1,1,1},str.c_str());
	}
	}
}
// 渲染主函数
void Rendering(bool *flag) 
{
    ImGuiIO& io = ImGui::GetIO();

    if (display == EGL_NO_DISPLAY) {
        return;
    }
	
    ImGui_ImplAndroid_NewFrame(init_screen_x, init_screen_y);
	
    ImGui::NewFrame();
	
	Draw_Main(ImGui::GetForegroundDrawList());
	if(悬浮窗){
    	if (ImGui::Begin("Sky内核工具箱"))
    	{ 
    			if(screen_y<screen_x){
    			ImGui::SetWindowSize({screen_x/3.5, screen_y/2.5});
    			}
                if(screen_y>screen_x){
    			ImGui::SetWindowSize({screen_y/3.5, screen_x/2.5});
    			}
			my_window_focused = ImGui::IsWindowFocused();
			SaveWindowPos = ImGui::GetWindowPos();
			
			ImGui::Separator();
	        ImGui::Columns(2);
            ImGui::SetColumnOffset(1, 160);		  
            static int tab = 1;  {
             if(ImGui::Button("首页", ImVec2(120 , 60))) 
            {
             首页页面=true;
             绘制页面=false;
             自瞄页面=false;
             设置页面=false;
            }        		
            ImGui::Spacing();		
            if(ImGui::Button("绘制", ImVec2(120 , 60))) 
            {
             首页页面=false;
             绘制页面=true;
             自瞄页面=false;
             设置页面=false;
            }        
            ImGui::Spacing();		   
            if(ImGui::Button("自瞄", ImVec2(120 , 60))) 
            {
             首页页面=false;
             绘制页面=false;
             自瞄页面=true;
             设置页面=false;
            }
             ImGui::Spacing();		          
            if(ImGui::Button("设置", ImVec2(120 , 60))) 
            {
             首页页面=false;
             绘制页面=false;
             自瞄页面=false;
             设置页面=true;
            }
             ImGui::Spacing();
             if(ImGui::Button("退出", ImVec2(120 , 60))) 
            {
            exit(1);
            }	
          }
          ImGui::NextColumn(); 
          if(首页页面){
          ImGui::SliderFloat("帧数调节", &绘图数据[6], 10.0f, 144.0f, "%.2f", 2);
          ImGui::EndChild();     
          }
          if(绘制页面){
          ImGui::Text("[+]绘制区");
          ImGui::SwitchButton("初始化", &初始化);
          ImGui::Checkbox("人物射线", &绘图[1]);
          ImGui::SameLine();            
          ImGui::Checkbox("人物方框", &绘图[2]);     
          ImGui::SameLine();
          ImGui::Checkbox("人物骨骼", &绘图[3]);
          
          ImGui::Checkbox("人物信息", &绘图[4]);
          ImGui::SameLine();
          ImGui::Checkbox("人物距离", &绘图[5]);
          ImGui::SameLine();
          ImGui::Checkbox("人物血量", &绘图[6]);

          ImGui::Checkbox("绘制雷达", &绘图[7]);
          ImGui::SameLine();
          ImGui::Checkbox("人物指针", &绘图[8]);          
          ImGui::SameLine(); 
          ImGui::Checkbox("人物背敌", &绘图[9]);      
          ImGui::Text("[+]其它区");
          ImGui::Checkbox("忽略人机", &绘图[10]);          
          ImGui::SameLine(); 
          ImGui::Checkbox("忽略倒地", &绘图[11]);  
          ImGui::EndChild();     
          }
          if(自瞄页面){
          ImGui::Text("自瞄开关");
          ImGui::SameLine();
          ImGui::SwitchButton("", &自瞄[1]);
          ImGui::SameLine();
          ImGui::ColorEdit4("", (float*)&范围圈颜色,ImGuiColorEditFlags_NoInputs);

          ImGui::Checkbox("忽略人机", &自瞄[6]);
          ImGui::SameLine();
          ImGui::Checkbox("忽略倒地", &自瞄[7]);
          if(自瞄[2]){
          ImGui::SliderFloat("触摸大小", &自瞄数据[7],5.0f,600.0f,"%.0f",7);
          }
          ImGui::SliderFloat("自瞄范围", &自瞄数据[4], 10.0f, 500.0f, "%.0f", 1);
          ImGui::Text("充电口朝向");
          ImGui::SameLine();
          if(ImGui::Button("向右")){
          自瞄数据[1]=0.0f;
          }
          ImGui::SameLine();
          if(ImGui::Button("向左")){
          自瞄数据[1]=1.0f;
          }
          ImGui::Text("瞄准位置");
          ImGui::SameLine();
          if(ImGui::Button("头部")){
          自瞄数据[2]=1.0f;
          }
          ImGui::SameLine();
          if(ImGui::Button("胸部")){
          自瞄数据[2]=2.0f;
          }
          ImGui::SameLine();
          if(ImGui::Button("臀部")){
          自瞄数据[2]=3.0f;
          }     
          if (ImGui::CollapsingHeader("基础设置"))
          {                  
          ImGui::Text("自瞄触发");
          ImGui::RadioButton("准心优先", &自瞄数据[3], 0.0f);
          ImGui::SameLine();
          ImGui::RadioButton("距离优先", &自瞄数据[3], 1.0f);		
          ImGui::Checkbox("开火", &自瞄[3]);				
          ImGui::SameLine();
          ImGui::Checkbox("开镜", &自瞄[4]);			
          
          ImGui::Text("其它");
          ImGui::Checkbox("调整触摸", &自瞄[2]);
          ImGui::SameLine();
          ImGui::Checkbox("动态圈", &自瞄[5]);
                      
          ImGui::SliderFloat("滑动速度", &自瞄数据[5], 4.0f, 20.0f, "%.2f", 2);
          ImGui::SliderFloat("自瞄预判", &自瞄数据[11], 0.5f, 1.0f, "%.2f", 5);
          ImGui::SliderFloat("压枪", &自瞄数据[6], 0.1f, 3.0f, "%.1f", 5);
          }
          ImGui::EndChild();
          }
          if(设置页面){  	
          if (ImGui::CollapsingHeader("绘图样式设置"))
          {	
          ImGui::RadioButton("普通方框", &绘图数据[5], 0.0f);      
          ImGui::SameLine();
          ImGui::RadioButton("立体方框", &绘图数据[5], 1.0f);			
          }
          if (ImGui::CollapsingHeader("绘图调试设置"))
          {	
          ImGui::SliderFloat("·射线位置调节", &绘图数据[1], 128.0f, screen_x, "%.0f", 1);          
          ImGui::SliderFloat("·雷达X轴调节", &绘图数据[2], 110.0f, screen_x - 110.0f, "%.1f", 2);          	
          ImGui::SliderFloat("·雷达Y轴调节", &绘图数据[3], 100.0f, screen_y - 100.0f, "%.1f", 3);          	             	
          ImGui::SliderFloat("·雷达大小调节", &绘图数据[4], 100.0f, 200.0f, "%.0f", 4);
          }
          if (ImGui::CollapsingHeader("绘图粗细设置"))
          {          
          ImGui::SliderFloat("玩家方框", &真人方框粗细, 0.4f, 10.0f, "%.1f", 1);                   
          ImGui::SliderFloat("BOT方框", &人机方框粗细, 0.1f, 10.0f, "%.1f", 2);         
          ImGui::SliderFloat("玩家射线", &真人射线粗细, 0.1f, 10.0f, "%.1f", 3);                
          ImGui::SliderFloat("BOT射线", &人机射线粗细, 0.1f, 10.0f, "%.1f", 4);              
          ImGui::SliderFloat("玩家骨骼", &真人骨骼粗细, 0.1f, 10.0f, "%.1f", 5);   
          ImGui::SliderFloat("BOT骨骼", &人机骨骼粗细, 0.1f, 10.0f, "%.1f", 6);                
          }
             
          if (ImGui::Button("保存配置",{-1,75}))   
          {
          保存配置("Sky-PUBGM配置");
          }	
          if (ImGui::Button("读取配置",{-1,75}))   
          {
          读取配置("Sky-PUBGM配置");
          }	
          if (ImGui::Button("初始配置",{-1,75}))   
          {
          初始数据();
          }
          ImGui::EndChild();
          }
    }
    	ImGui::End();
    }
	
	if (自瞄[1]) {
		if (ImGui::Begin("##自瞄", nullptr, ImGuiWindowFlags_NoBackground | ImGuiWindowFlags_NoScrollbar | ImGuiWindowFlags_NoTitleBar | ImGuiWindowFlags_NoResize)) {
			
			if (!isSetAim) {
				ImGui::SetWindowPos({100, 450});
				isSetAim = true;
			}
			
			if (ImGui::IsItemActive())
			{
				if (!isAimDown)
				{
					// 按下
					isAimDown = true;
					aimsuspensionPos = ImGui::GetWindowPos();
				}
			} else if (isAimDown) {
				// 未按下
				isAimDown = false;
				if (aimsuspensionPos.x == ImGui::GetWindowPos().x && ImGui::GetWindowPos().y == aimsuspensionPos.y)
					自瞄开关 = !自瞄开关;
			}
			
			if (自瞄开关) {
				ImGui::Image(onButton.textureId, ImVec2{100, 100}, ImVec2{0, 0}, ImVec2{1, 1});
			} else {
				ImGui::Image(offButton.textureId, ImVec2{100, 100}, ImVec2{0, 0}, ImVec2{1, 1});
			}
		}
		ImGui::End();
	}
	
    ImGui::Render();  
	
    glClear(GL_COLOR_BUFFER_BIT);
    ImGui_ImplOpenGL3_RenderDrawData(ImGui::GetDrawData());
    eglSwapBuffers(display, surface);
}
