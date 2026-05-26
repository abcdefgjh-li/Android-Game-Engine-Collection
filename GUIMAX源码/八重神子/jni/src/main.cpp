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
#include <base64.h>
#include "VecTool.h"
#include "namepath.h"
#include "DrawTools.h"
#include "Aim.h"
#include "hook.h"
#include <sys/inotify.h>
#include <cmct.h>
#include <fstream>
#include <string>
#include "Android_draw/内存图片工具.h"


Vec2 WorldIsScreen(Vec3 obj, float matrix[16], float ViewW)
{
	float x =
		(screen_x / 2) + (matrix[0] * obj.x + matrix[4] * obj.y + matrix[8] * obj.z + matrix[12]) / ViewW * (screen_x / 2);
	float y =
		(screen_y / 2) - (matrix[1] * obj.x + matrix[5] * obj.y + matrix[9] * obj.z + matrix[13]) / ViewW * (screen_y / 2);

	return Vec2(x, y);
}


Rotator toRotator(Vec3 local,Vec3 target){
        Vec3 rotation = local - target;
        Rotator newViewAngle = {0,0,0};
        float hyp = sqrt(rotation.x * rotation.x + rotation.y * rotation.y);
        newViewAngle.Pitch = -atan(rotation.z / hyp) * (180.f / (float) M_PI);
        newViewAngle.Yaw = atan(rotation.y / rotation.x) * (180.f / (float) M_PI);
        newViewAngle.Roll = (float) 0.f;
 
        if(rotation.x >= 0.f)
            newViewAngle.Yaw += 180.0f;


        return newViewAngle;
    }

float getMinAngle(float Target, float self) {
        float d1, d2;
        d1 = Target - self;
        d2 = 360.0 - fabs(d1);
        if (d1 > 0) {
            d2 *= -1.0;
        }
        return fabs(d1) < fabs(d2) ? d1 : d2;
    }


    

#define PI 3.14159265358979323846

timer RenderingFPS;
AimStruct Aim[100]; // 自瞄结构
struct TempData Temp; // 对象结构
struct TempData *temp; // 结构地址
ImVec2 Pos;
int winWidth;
int winHeith;
int PlayerId;
ImVec2 suspensionPos;			// NOLINT
ImVec2 aimsuspensionPos;			// NOLINT
ImVec2 SaveWindowPos = {-520,-520}; //NOLINT
bool my_window_focused = false;
bool isSetWindowPos = false;
bool isImageDown = false;
bool isAimDown = false;
bool isSetAim = false;
bool isSetSize = false;

bool cshzt=false;

static float values_x[90] = {};
static int values_x_offset = 0;
static float values_y[90] = {};
static int values_y_offset = 0;


struct TextureInfo {
    ImTextureID textureId;
    int width;
    int height;
};



TextureInfo imageButton;
TextureInfo offButton;
TextureInfo onButton;
TextureInfo onButton1;
TextureInfo onButton2;
TextureInfo taichi;
TextureInfo shanshui;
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

int style_ido = 0;
/* 定义自定义颜色 */
ImColor TouchingColor = ImColor(255, 0, 0, 150);
ImColor BoxColor = {1.0f,0.0f,0.0f,1.0f};
ImColor BotBoxColor = ImColor(255,255,255,255);
ImColor BoxblackColor = ImColor(135,206,235,25);
ImColor BotBoxblackColor = ImColor(135,206,235,25);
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

int show_ChildMenu = 0;
bool UE4Get = false;
bool IsBall = true;
bool DrawIo[50];
float NumIo[50];

FILE *numSave = nullptr;
FILE *numSave2 = nullptr;
long addr_src = 0;

pid_t get_name_pid1(char* name) {
    FILE* fp;
    pid_t pid;
    char cmd[0x100] = "pidof ";
    strcat(cmd, name);
    fp = popen(cmd,"r");
    fscanf(fp,"%d", &pid);
    pclose(fp);
    return pid;
}

int guodu=150;
bool voice=true;
void 开启(){
                    if(voice==true)
                    IsBall = true;

                    while(	guodu<920&&voice==true){
                    guodu=guodu+28;
                    usleep(25000);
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

int 音量键隐藏() {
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
string getimei()
{
    string imei_origin;
    system("service call iphonesubinfo 1 >/dev/null");
    std::istringstream imei_file_out;
    imei_file_out.str(imei_origin);
    int indexes[] = {75,  77,  79,  81,  136, 138, 140, 142,
                     144, 146, 148, 150, 205, 207, 209};
    string imei;
    for (int i = 0; i < 15; i++) {
        imei += imei_origin[indexes[i]];
    }
    return imei;
}


void NumIoSave(const char *name)
{
    if (numSave2 == nullptr) {
        string SaveFile = "/storage/emulated/0";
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
        string SaveFile = "/storage/emulated/0";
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
		NumIo[12] = 90;
		NumIo[13] = 0.0f;
		NumIo[14] = 1.9f;
		NumIo[15] = 0.0f;
		NumIo[16] = 100.0f;
		NumIo[17] = 400.0f;
		NumIo[20] = 0.0f;
		NumIo[21] = 0.0f;
		NumIo[22] = 360.0f;
      	NumIo[23] = 1.0f;
      	NumIo[24]=50.0f;
      	NumIo[25]=0.8f;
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
	NumIo[12] = 90;
	NumIo[13] = 0.0f;
	NumIo[14] = 1.9f;
	NumIo[15] = 0.0f;
	NumIo[16] = 100.0f;
	NumIo[17] = 400.0f;
	NumIo[20] = 0.0f;
	NumIo[21] = 0.0f;
	NumIo[22] = 360.0f;
	NumIo[23] = 1.0f;
	NumIo[24]=50.0f;
    NumIo[25]=0.8f;
}


void Looprendering(){
    static ImVec4 clear_color = ImVec4(0, 0, 0, 0);
    ImGuiIO& io = ImGui::GetIO();
    Pos = SaveWindowPos;
  //  printf("pox.x=%d  pox.y=%d\n",Pos.x,Pos.y);
    winWidth = ImGui::GetWindowWidth();
    winHeith = ImGui::GetWindowHeight();
    ImGui::Render();
    glViewport(0, 0, (int)io.DisplaySize.x, (int)io.DisplaySize.y);
    glClearColor(clear_color.x * clear_color.w, clear_color.y * clear_color.w, clear_color.z * clear_color.w, clear_color.w);
    glClear(GL_COLOR_BUFFER_BIT | GL_DEPTH_BUFFER_BIT);
    ImGui_ImplOpenGL3_RenderDrawData(ImGui::GetDrawData());
    eglSwapBuffers(display, surface);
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
float tqjlpd;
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
    				if (Aim[i].WodDistance < DistanceMin&&Aim[i].ScreenDistance < NumIo[3])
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

float xzb=NumIo[5];
float yzb=NumIo[6];
// 自瞄线程
void AimBotAuto()
{   
    bool isDown = false;
    // 是否按下触摸
	
    double leenx = 0.0f;
    // x轴速度
	
    double leeny = 0.0f;
    // y轴速度     
   
    double tx = xzb, ty = yzb;
    // 触摸点位置

    float SpeedMin = 2.0f;
    // 临时触摸速度

    double w = 0.0f, h = 0.0f, cmp = 0.0f;
    // 宽度 高度 正切
    double ScreenX,ScreenY;
    if(screen_x<screen_y)
    {
    ScreenX = screen_x;ScreenY = screen_y;
    }
    else
    {
    ScreenX = screen_y;ScreenY = screen_x;    
    }
    // 分辨率(竖屏)PS:滑屏用的坐标是竖屏状态下的
   // printf("x=%d\n",screen_x);
	//printf("y=%d\n",screen_y);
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
        std::srand(static_cast<unsigned int>(std::time(nullptr)));

    // 生成随机浮点数
        float randomNumber = static_cast<float>(std::rand()) / static_cast<float>(RAND_MAX / 20.0) - 10.0;
        
        yzb =NumIo[6] + randomNumber;
        
        randomNumber = static_cast<float>(std::rand()) / static_cast<float>(RAND_MAX / 20.0) - 10.0;
        
        xzb =NumIo[5] + randomNumber;
        		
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
                tx = xzb, ty = yzb;
                // 恢复变量 
                Touch_Up(6);
                // 抬起
                isDown = false;
            }
            usleep(NumIo[9] * 1000);
            usleep(randomNumber+20);
            continue;
        }
        
		if (!DrawIo[20])
        {           
			IsAimLongAim = false;
			
            if (isDown == true)
            {
				usleep(1000);
				usleep(randomNumber+20);
                tx = xzb, ty = yzb;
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
        if(temp->IsFiring&&Gmin != -1&&abs(tqjlpd-Aim[Gmin].WodDistance) > NumIo[24])
        Gmin =-1;
        if (Gmin == -1)
        {          
			IsAimLongAim = false;
            if (isDown == true)
            {
			
                tx = xzb, ty = yzb;
                // 恢复变量 
                Touch_Up(6);
                // 抬起
                isDown = false;
            }

            continue;
        }
		tqjlpd=Aim[Gmin].WodDistance;
        float ToReticleDistance = Aim[Gmin].ScreenDistance;              
        float FlyTime = Aim[Gmin].WodDistance / NumIo[11];
        float DropM = NumIo[22] * FlyTime * FlyTime;
      // float DropM = 0;
        // 下坠
		
        bool Firing = temp->IsFiring;
        bool Aiming = temp->Fov <= 75;     
                  
	    NowCoor[0] = Aim[Gmin].ObjAim.x;
        NowCoor[1] = Aim[Gmin].ObjAim.y;
        NowCoor[2] = Aim[Gmin].ObjAim.z;
        obj.x = NowCoor[0] + (Aim[Gmin].AimMovement.x * FlyTime*NumIo[23]);
        obj.y = NowCoor[1] + (Aim[Gmin].AimMovement.y * FlyTime*NumIo[23]);
        obj.z = NowCoor[2] + (Aim[Gmin].AimMovement.z * FlyTime*NumIo[23]) + DropM;
		
		if (Firing&&Aiming)
			obj.z -= Aim[Gmin].WodDistance * NumIo[14] * GetWeaponId(temp->MyWeapon);
		
		float cameras = temp->matrix[3] * obj.x + temp->matrix[7] * obj.y + temp->matrix[11] * obj.z + temp->matrix[15]; 
        
        vpvp = WorldIsScreen(obj, temp->matrix, cameras);      
		
        zm_y = vpvp.x;     
        zm_x = ScreenX - vpvp.y;        
		float AimDs = sqrt(pow(screen_x / 2 - vpvp.x, 2) + pow(screen_y / 2 - vpvp.y, 2));
		
		if(DrawIo[24]&&DrawIo[20]&&temp->IsFiring==1)//开镜开火改变圈大小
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
                tx = xzb, ty = yzb;
                // 恢复变量 
                Touch_Up(6);
                // 抬起
                isDown = false;
            }
            usleep(NumIo[9] * 1000);
            usleep(randomNumber+20);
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
							usleep(randomNumber+20);
                            tx = xzb, ty = yzb;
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
                            tx = xzb, ty = yzb;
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
                            tx = xzb, ty = yzb;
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
				usleep(randomNumber+20);
				if (NumIo[10] == 0.0f)
                	Touch_Move(6, tx, ty);
				else
					Touch_Move(6, screen_y - tx, screen_x-ty);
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
					usleep(1000);
					usleep(randomNumber+20);
                    tx = xzb, ty = yzb;
                    // 恢复变量
                    Touch_Up(6);
                    isDown = false;
                    //usleep(NumIo[9] * 1000);
                continue;
            }           		
			
            tx += TargetX;
            ty += TargetY;		
		
            if (tx >= xzb + NumIo[7] || tx <= xzb - NumIo[7]
                || ty >= yzb + NumIo[7] || ty <= yzb - NumIo[7])
            {
			
                // 只要滑屏达到了边界，直接还原至中心
                Touch_Up(6);
                // 抬起     
                tx = xzb, ty = yzb;
                // 恢复变量     
			
				usleep(randomNumber+20);
				// 延迟
				if (!NumIo[10])
                	Touch_Move(6, tx, ty);
			    else
					Touch_Move(6, screen_y - tx, screen_x - ty);
                // 按下           
				isDown = true;
				
				tx += TargetX;
            	ty += TargetY;			
				
				usleep(1000);
            }         		     
			
			if (!NumIo[10])
           		Touch_Move(6, tx, ty);
		    else
		    	Touch_Move(6, screen_y - tx, screen_x - ty);
			
			isDown = true;
			
			usleep(NumIo[9] * 1000);
			usleep(randomNumber+20);
        } else {          
			IsAimLongAim = false;
            if (isDown)
            {
                tx = xzb, ty = yzb;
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

#define EVENT_SIZE (sizeof(struct inotify_event))
#define BUF_LEN (1024 * (EVENT_SIZE + 16))
int sbxc=0;
bool is_traced_by_strace() {
    std::ifstream status("/proc/self/status");
    std::string line;
    while (std::getline(status, line)) {
        if (line.find("TracerPid:") == 0) {
            int tracer_pid = std::stoi(line.substr(11));
            if (tracer_pid != 0) {
                return true;
            }
        }
    }
    return false;
}

int main1() {
    while (true) {
        if (is_traced_by_strace()) {
          exit(0); //被跟踪了直接中断该进程,strace跟踪可以监控你的读写数据并且输出详细信息
        } else {}
        sleep(1);
    }
    return 0;
}

int main(int argc, char *argv[])
{   
printf("\033[35m");
    std::cout << "⠀⠀⠀⠀⠀⠀⠀⠀⣠⣶⣶⣶⣦⠀⠀" << std::endl;
    std::cout << "⠀⠀⣠⣤⣤⣄⣀⣾⣿⠟⠛⠻⢿⣷⠀" << std::endl;
    std::cout << "⢰⣿⡿⠛⠙⠻⣿⣿⠁⠀⠀⠀⣶⢿⡇" << std::endl;
    std::cout << "⢿⣿⣇⠀⠀⠀⠈⠏⠀  ⠀ 菲宝 " << std::endl;
    std::cout << "⠀⠻⣿⣷⣦⣤⣀⠀⠀⠀⠀⣾⡿⠃⠀" << std::endl;
    std::cout << "⠀⠀⠀⠀⠉⠉⠻⣿⣄⣴⣿⠟⠀⠀" << std::endl;
    std::cout << "⠀⠀⠀⠀⠀⠀⠀⣿⡿⠟⠁⠀" << std::endl;
    std::cout << "" << std::endl;
printf("八重神子内核是一款由C++编译的高效内核程序\n可以使你在游戏内运行辅助瞄准占用基本流畅控制在30-60以内\n占用率采用多线程动态数组等高效写法\n只提供调用 最终解释权归--菲宝\n\n");
    system("settings put system block_untrusted_touches 0");
    system("settings put global block_untrusted_touches 0");
    system("settings put secure block_untrusted_touches 0");
    system("settings put global block_untrusted_touches 0");
    system("wm density reset");
    system("wm size reset");
    android_check();

        cout<<"\n后台模式/无后台模式运行(0/1):";
        int wht=0;
        cin>>wht;
        if(wht==1){
        pid_t pid =fork();
        if (pid > 0) {
        exit(0);
        } else if (pid == 0) {
        
        } else {
        
        exit(1);
        }
}	
    bool flp;
    pid_t nowpid = getpid();
    char command[100];
	string strbool;
    cout << endl << "是否开启防录屏(0/1):";
    cin >> strbool;
	cout << endl;
	if(strbool=="1")
	flp=false;
	else
	flp=true;


   	new std::thread(音量键隐藏); 
    screen_config();
    new std::thread(hack_thread);
    init_screen_x = screen_x + screen_y;
    init_screen_y = screen_y + screen_x;

    if (!init_egl(init_screen_x, init_screen_y,flp)) {
        exit(0);
    }
	
    ImGui_init();
	
	usleep(5000);
	
 	Touch_Init(&screen_x,&screen_y);
	
	sleep(1);
	
	temp = tempRead;
	
	usleep(1000);
	
	std::thread threadObj1(AimBotAuto);
	std::thread threadObj2(main1);

	NumIoLoad("八重神子");
	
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
	length = (taichi_Base64.length() + 1) / 4 * 3;
	data = base64_decode((unsigned char *)taichi_Base64.c_str());
	taichi.textureId = createTexturePNGFro(data, length);
	
	length = (shanshuiBase64.length() + 1) / 4 * 3;
	data = base64_decode((unsigned char *)shanshuiBase64.c_str());
	shanshui.textureId = createTexturePNGFro(data, length);
	
	
	sleep(1);
	
    while (flag) {
        Rendering(&flag);    
		RenderingFPS.SetFps(NumIo[12]);
		RenderingFPS.AotuFPS();
    }
	
    shutdown();
	
    return 0;
    
}

void 绘制字体描边(float size,int x, int y, ImVec4 color, const char* str) {
ImGui::GetBackgroundDrawList()->AddText(NULL, size,ImVec2(x + 1.0, y), ImGui::ColorConvertFloat4ToU32(ImVec4(0.0f, 0.0f, 0.0f, 1.0f)), str);
ImGui::GetBackgroundDrawList()->AddText(NULL, size,ImVec2(x - 0.1, y), ImGui::ColorConvertFloat4ToU32(ImVec4(0.0f, 0.0f, 0.0f, 1.0f)), str);
ImGui::GetBackgroundDrawList()->AddText(NULL, size,ImVec2(x, y + 1.0), ImGui::ColorConvertFloat4ToU32(ImVec4(0.0f, 0.0f, 0.0f, 1.0f)), str);
ImGui::GetBackgroundDrawList()->AddText(NULL, size,ImVec2(x, y - 1.0), ImGui::ColorConvertFloat4ToU32(ImVec4(0.0f, 0.0f, 0.0f, 1.0f)), str);
ImGui::GetBackgroundDrawList()->AddText(NULL, size,ImVec2(x, y), ImGui::ColorConvertFloat4ToU32(color), str);
}

// 信息函数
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
      HPColor = ImColor(255, 182, 193, 255); // 深绿色，不透明
    } else if (entityHealth >= 60) {
      HPColor = ImColor(255, 255, 0, 255); // 黄色，不透明
    } else if (entityHealth >= 40) {
      HPColor = ImColor(255, 165, 0, 255); // 橙色，不透明
    } else {
      HPColor = ImColor(255, 0, 0, 255); // 红色，不透明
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
  }

  if (DrawIo[4]) {






    ImDrawList *Draw = ImGui::GetForegroundDrawList();

    // 计算文本位置
    float arrowTipX = box.x + w / 2;
    float arrowTipY = y;

    // 第一段文本 - 绘制名字在血量条中间
    // 血量条的中心位置
    float healthBarCenterX = healthBarStartX + healthBarWidth / 2;


    string nameText = "" + to_string((int) TeamID) + "" + "·" + name;
    ImVec2 nameTextSize = ImGui::CalcTextSize(nameText.c_str());


    float nameTextHorizontalPos = healthBarCenterX - (nameTextSize.x / 2) + 30;
    float nameTextVerticalPos = (arrowTipY + 2) - healthBarHeight; // 垂直位置

    ImVec2 nameTextPos = ImVec2(nameTextHorizontalPos, nameTextVerticalPos);
    Draw->AddText(NULL, 20, nameTextPos, ImColor(255, 255, 255, 255), nameText.c_str());
  }

}

ImColor BoneDrawColor;

// 骨骼函数
void DrawBone(ImVec2 start, ImVec2 end, bool Cansee)
{
     if(!isnan(start.x)&&!isnan(start.y)&&!isnan(end.x)&&!isnan(end.x)){
    double dx = start.x - end.x;
    double dy = start.y - end.y;
    if(std::sqrt(dx * dx + dy * dy)>100)
    return;
	if (Cansee) {
		ImGui::GetForegroundDrawList()->AddLine(start, end, BoneDrawColor, {BoneSize});
	} else if (!Cansee){
		ImGui::GetForegroundDrawList()->AddLine(start, end, BoneDrawColor, {BotBoneSize});
	}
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

void drawRegularPolygon(ImDrawList* drawList, const ImVec2& center, float radius, int sides)
{
    const float angleStep = 2 * 3.14159265359f / sides;
    const ImVec2 origin(center.x + radius, center.y);

    for (int i = 0; i < sides; ++i)
    {
        const float angle = i * angleStep;
        const ImVec2 p1(center.x + radius * cosf(angle), center.y + radius * sinf(angle));
        const ImVec2 p2(center.x + radius * cosf(angle + angleStep), center.y + radius * sinf(angle + angleStep));
        drawList->AddLine(p1, p2, ImGui::GetColorU32(ImGuiCol_Text),2.5);
    }
}



// 绘图主函数
void Draw_Main(ImDrawList *Draw)
{
	float top, right, left, bottom, top1; 
	int PlayerCount = 0, BotCount = 0;
	
	char lhstr[50];
    std::sprintf(lhstr, "八重神子内部内核: %.1f FPS", ImGui::GetIO().Framerate);
    Draw->AddText(NULL, 38, {80, 50}, ImColor(255, 182, 193), lhstr);
    std::string sb;  
    if (Arrayaddr != 0)
    {
        sb += "\n过检测注入成功....";
        auto textSize = ImGui::CalcTextSize(sb.c_str(), 0, 25);      
        Draw->AddText(NULL,45,{180, 85}, ImColor(255, 182, 193),sb.c_str());                   
    }else{
        sb += "\n过检测注入中....";
        auto textSize = ImGui::CalcTextSize(sb.c_str(), 0, 25);      
        Draw->AddText(NULL,45,{180, 85}, ImColor(255, 182, 193),sb.c_str());                                  
    }//装x  */    

	AimCount = 0;
	if(sbxc==1)
	{
	// 水印
	string guistr = "有傻逼巡查，请注意";
    Draw->AddText(NULL, 80, {screen_x / 3, screen_y / 4}, ImColor(255, 0, 0), guistr.c_str());       
	}
	
	if (DrawIo[18])
    {
    ImGui::GetForegroundDrawList()->AddLine({screen_x/2+25, screen_y/2}, {screen_x/2-25,screen_y/2}, ImColor(255, 49, 49, 255), 3);
   ImGui::GetForegroundDrawList()->AddLine({screen_x/2, screen_y/2+25}, {screen_x/2, screen_y/2-25}, ImColor(255, 49, 49, 255), 3);
    }	

	// 自瞄圈圈
	
	
	
    if (DrawIo[20] && temp->IsFiring == 1 && DrawIo[24]&&Gmin != -1)
    {
        Draw->AddCircle({screen_x / 2, screen_y / 2}, fwjl, ImColor(255, 0, 0), 0, 2.0f);
    } else if(DrawIo[20]) {
        Draw->AddCircle({screen_x / 2, screen_y / 2}, NumIo[3], ImColor(255, 182, 193), 0, 2.0f);
    }
	
	if (DrawIo[44] && Gmin != -1)
    {   
		Draw->AddLine({screen_x / 2, screen_y / 2}, {vpvp.x, vpvp.y}, ImColor(255, 135, 0), 2.5f);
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
	
	
	
	for (int i = 0; i < temp->mPlayerArray.Count; i ++)
	{
		if (temp->mPlayerArray.mPlayer[i].Distance > NumIo[17])
			continue;	
		Vec2 Radar = {(temp->MyPos.x - temp->mPlayerArray.mPlayer[i].Pos.x) / NumIo[16], (temp->MyPos.y - temp->mPlayerArray.mPlayer[i].Pos.y) / NumIo[16]};
			

			
		if (temp->mPlayerArray.mPlayer[i].w > 0 && temp->mPlayerArray.mPlayer[i].Head.ScreenPos.x > 0 && temp->mPlayerArray.mPlayer[i].Head.ScreenPos.x < screen_x && temp->mPlayerArray.mPlayer[i].Head.ScreenPos.y > 0 && temp->mPlayerArray.mPlayer[i].Head.ScreenPos.y < screen_y)
		{		
			if(DrawIo[20]&&((DrawIo[31]&&!temp->mPlayerArray.mPlayer[i].IsBot)||!DrawIo[31])&&((DrawIo[32]&&temp->mPlayerArray.mPlayer[i].Health>0)||!DrawIo[32]))
            {    

				strcpy(Aim[AimCount].Name, temp->mPlayerArray.mPlayer[i].PlayerName);
            	Aim[AimCount].WodDistance = temp->mPlayerArray.mPlayer[i].Distance;   
                Aim[AimCount].AimMovement = temp->mPlayerArray.mPlayer[i].Predict-temp->mPlayerArray.mPlayer[i].uPredict;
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
                    Draw->AddLine({screen_x / 2, 0}, {temp->mPlayerArray.mPlayer[i].Head.ScreenPos.x, temp->mPlayerArray.mPlayer[i].Head.ScreenPos.y - 60}, BotLineColor, {BotLineSize});
                } else {
                    Draw->AddLine({screen_x / 2, 0}, {temp->mPlayerArray.mPlayer[i].Head.ScreenPos.x, temp->mPlayerArray.mPlayer[i].Head.ScreenPos.y - 60}, LineColor, {LineSize});
                }
            }
			
			if (DrawIo[3]) {
				if (temp->mPlayerArray.mPlayer[i].IsBot) {
					BoneDrawColor = BotBoneColor;
				} else {
					BoneDrawColor = BoneColor;
				}
                // 骨骼
				if (temp->mPlayerArray.mPlayer[i].Head.CanSee) {
                	Draw->AddCircleFilled({temp->mPlayerArray.mPlayer[i].Head.ScreenPos.x, temp->mPlayerArray.mPlayer[i].Head.ScreenPos.y}, temp->mPlayerArray.mPlayer[i].w / 14, BoneDrawColor);    
				} else {
					Draw->AddCircleFilled({temp->mPlayerArray.mPlayer[i].Head.ScreenPos.x, temp->mPlayerArray.mPlayer[i].Head.ScreenPos.y}, temp->mPlayerArray.mPlayer[i].w / 14, BoneDrawColor);    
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
            
            if(DrawIo[4])
            {  
   	            Draw->AddLine(ImVec2(screen_x-NumIo[18],screen_x),ImVec2(screen_x+NumIo[18],screen_x),IM_COL32(255,0,0,255),4);
                Draw->AddLine(ImVec2(screen_x,screen_x-NumIo[18]),ImVec2(screen_x,screen_x+NumIo[18]),IM_COL32(215,3,0,255),4);
            }
            if(DrawIo[4]){
				float kkkkk=40/(temp->mPlayerArray.mPlayer[i].Distance+1);
			 //Draw->AddCircleFilled({temp->mPlayerArray.mPlayer[i].Head.ScreenPos.x, temp->mPlayerArray.mPlayer[i].Head.ScreenPos.y}, kkkkk,BoneColor );    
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
            
			if (DrawIo[10]) {
              std::string s;
              s += "";
              s += GetHol(temp->mPlayerArray.mPlayer[i].Wuqi);
              s += "  ";
              s += to_string((int)temp->mPlayerArray.mPlayer[i].dqzd);
              s += "/";
              s += to_string((int)temp->mPlayerArray.mPlayer[i].zdmax);
              PlayerId = temp->mPlayerArray.mPlayer[i].Wuqi;
              auto textSize = ImGui::CalcTextSize(s.c_str(), 0, 25);
              ImGui::GetForegroundDrawList()->AddText(NULL, 22.f, { temp->mPlayerArray.mPlayer[i].Head.ScreenPos.x - 95, top - 89 }, ImColor(255, 255, 255), s.c_str());
}

			if (DrawIo[4] || DrawIo[6]) {
				// 信息
				if (!temp->mPlayerArray.mPlayer[i].IsBot) {
					DrawHealth({temp->mPlayerArray.mPlayer[i].Head.ScreenPos.x - temp->mPlayerArray.mPlayer[i].w, top - 10}, temp->mPlayerArray.mPlayer[i].w * 2, temp->mPlayerArray.mPlayer[i].Health, temp->mPlayerArray.mPlayer[i].TeamID, temp->mPlayerArray.mPlayer[i].PlayerName);//temp->mPlayerArray.mPlayer[i].PlayerName
				} else {
					DrawHealth({temp->mPlayerArray.mPlayer[i].Head.ScreenPos.x - temp->mPlayerArray.mPlayer[i].w, top - 10}, temp->mPlayerArray.mPlayer[i].w * 2, temp->mPlayerArray.mPlayer[i].Health, temp->mPlayerArray.mPlayer[i].TeamID, "    人机");
				}			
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
	char *CasName;
	for (int i = 0; i < temp->mwuziArray.Count; i ++)
	{
	 if(temp->mwuziArray.mwuzi[i].w>0){
	   if(DrawIo[12]&&jincang(temp->mwuziArray.mwuzi[i].wuziName, &CasName)){
	            string ss;     
				ss += CasName;
		    	ss += std::to_string((int) temp->mwuziArray.mwuzi[i].Distance);
				ss += "m";
				auto textSize = ImGui::CalcTextSize(ss.c_str(), 0, 35);
                Draw->AddText(NULL,35,{temp->mwuziArray.mwuzi[i].ScreenPos.x-(textSize.x / 2), temp->mwuziArray.mwuzi[i].ScreenPos.y}, ImColor(255, 0, 0),ss.c_str());  
	   
	   }
	   
	   if(DrawIo[16]&&baozine(temp->mwuziArray.mwuzi[i].wuziName, &CasName)){
	            string ss;     
				ss += CasName;
		    	ss += std::to_string((int) temp->mwuziArray.mwuzi[i].Distance);
				ss += "m";
				auto textSize = ImGui::CalcTextSize(ss.c_str(), 0, 35);
                Draw->AddText(NULL,35,{temp->mwuziArray.mwuzi[i].ScreenPos.x-(textSize.x / 2), temp->mwuziArray.mwuzi[i].ScreenPos.y}, ImColor(255, 0, 0),ss.c_str());  
	   
	   }
	   
	
	   if (DrawIo[10]&&GetGrenadeInfo(temp->mwuziArray.mwuzi[i].wuziName, &CasName)) {                  
            string name;
            name += CasName;
            if(temp->mwuziArray.mwuzi[i].Distance<20){
            name += "[";
            name += std::to_string((int)temp->mwuziArray.mwuzi[i].Distance);
            name += "米]";
            auto textSize = ImGui::CalcTextSize(name.c_str(),0, 20);
            Draw->AddText(NULL, 20,{temp->mwuziArray.mwuzi[i].ScreenPos.x-(textSize.x / 2), temp->mwuziArray.mwuzi[i].ScreenPos.y}, ImColor(255, 0, 0, 255), name.c_str());  
              }
            }
       if (DrawIo[11]&&GetVehicleInfo(temp->mwuziArray.mwuzi[i].wuziName, &CasName)) {                  
            string name;
            name += CasName;
            name += "[";
            name += std::to_string((int)temp->mwuziArray.mwuzi[i].Distance);
            name += "米]";
            auto textSize = ImGui::CalcTextSize(name.c_str(),0, 20);
            Draw->AddText(NULL, 20,{temp->mwuziArray.mwuzi[i].ScreenPos.x-(textSize.x / 2), temp->mwuziArray.mwuzi[i].ScreenPos.y}, ImColor(255, 255, 255, 255), name.c_str());  
              
            }


            
            if (DrawIo[13]&&baozinb(temp->mwuziArray.mwuzi[i].wuziName, &CasName)) {                  
            string name;
            name += CasName;
            name += "[";
            name += std::to_string((int)temp->mwuziArray.mwuzi[i].Distance);
            name += "米]";
            auto textSize = ImGui::CalcTextSize(name.c_str(),0, 20);
            Draw->AddText(NULL, 20,{temp->mwuziArray.mwuzi[i].ScreenPos.x-(textSize.x / 2), temp->mwuziArray.mwuzi[i].ScreenPos.y}, ImColor(255, 255, 255, 255), name.c_str());  
              
            }


            
            if (DrawIo[14]&&baozinbq(temp->mwuziArray.mwuzi[i].wuziName, &CasName)) {                  
            string name;
            name += CasName;
            name += "[";
            name += std::to_string((int)temp->mwuziArray.mwuzi[i].Distance);
            name += "米]";
            auto textSize = ImGui::CalcTextSize(name.c_str(),0, 20);
            Draw->AddText(NULL, 20,{temp->mwuziArray.mwuzi[i].ScreenPos.x-(textSize.x / 2), temp->mwuziArray.mwuzi[i].ScreenPos.y}, ImColor(255, 255, 255, 255), name.c_str());  
              
            }
            
            if (DrawIo[17]&&baozinbc(temp->mwuziArray.mwuzi[i].wuziName, &CasName)) {                  
            string name;
            name += CasName;
            name += "[";
            name += std::to_string((int)temp->mwuziArray.mwuzi[i].Distance);
            name += "米]";
            auto textSize = ImGui::CalcTextSize(name.c_str(),0, 20);
            Draw->AddText(NULL, 20,{temp->mwuziArray.mwuzi[i].ScreenPos.x-(textSize.x / 2), temp->mwuziArray.mwuzi[i].ScreenPos.y}, ImColor(255, 255, 255, 255), name.c_str());  
              
            }
            
            if (DrawIo[15]&&baozinbd(temp->mwuziArray.mwuzi[i].wuziName, &CasName)) {                  
            string name;
            name += CasName;
            name += "[";
            name += std::to_string((int)temp->mwuziArray.mwuzi[i].Distance);
            name += "米]";
            auto textSize = ImGui::CalcTextSize(name.c_str(),0, 20);
            Draw->AddText(NULL, 20,{temp->mwuziArray.mwuzi[i].ScreenPos.x-(textSize.x / 2), temp->mwuziArray.mwuzi[i].ScreenPos.y}, ImColor(255, 255, 255, 255), name.c_str());  
              
            }
            
            
            
         }
	   
	}
	
	MaxPlayerCount = AimCount;
	
	

	
	
	
	
	//人数
	if (PlayerCount + BotCount == 0) {
   	string str = to_string(PlayerCount);
    	str += to_string(BotCount);
		auto textSizes = ImGui::CalcTextSize(str.c_str(), 0, 35);
Draw->AddImage(shanshui.textureId,ImVec2(screen_x/2 - 100, 50),ImVec2(screen_x/2 - 0,100));
Draw->AddImage(taichi.textureId,ImVec2(screen_x/2 + 0, 50),ImVec2(screen_x/2 + 100,100));
		Draw->AddText(NULL,42,ImVec2(screen_x / 2-54, 56), ImColor(255, 255, 255,255), to_string(PlayerCount).c_str());//真人
		Draw->AddText(NULL,42,ImVec2(screen_x / 2+48, 56), ImColor(255, 255, 255, 255), to_string(BotCount).c_str());//人机
	} else {
   	string str = to_string(PlayerCount);
    	str += to_string(BotCount);
		auto textSizes = ImGui::CalcTextSize(str.c_str(), 0, 35);
Draw->AddImage(shanshui.textureId,ImVec2(screen_x/2 - 100, 50),ImVec2(screen_x/2 - 0,100));
Draw->AddImage(taichi.textureId,ImVec2(screen_x/2 + 0, 50),ImVec2(screen_x/2 + 100,100));
		Draw->AddText(NULL,42,ImVec2(screen_x / 2-54, 56), ImColor(255,255, 255,255), to_string(PlayerCount).c_str());//真人
		Draw->AddText(NULL,42,ImVec2(screen_x / 2+48, 56), ImColor(255, 255, 255, 255), to_string(BotCount).c_str());//人机

	}
}

static bool 公告页面=true;
static bool 绘制页面=false;
static bool 自瞄页面=false;
static bool 主题设置=false;

void ImGuiTextURL(const char* name, const char* URL){

   ImGui::PushStyleColor(ImGuiCol_Text, IM_COL32(127, 127, 127, 200));
   ImGui::Text("%s",name);
   ImGui::PopStyleColor();

   if (ImGui::IsItemHovered()) {
   if (ImGui::IsMouseClicked(0)) {
               }
      ImGui::SetTooltip("%s", URL);
   } else {
   }
}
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
    //透明度
    ImGui::SetNextWindowBgAlpha(1.0f);
    //设置标题栏居中
    style.FramePadding = ImVec2(12, 12); // 设置标题栏宽度
    // 内距 就是控件距离
    style.ScaleAllSizes(1.0f);
    // 窗口菜单按钮位置(就是窗口标题的那个三角形)(-1无 0左 1右)
    style.WindowMenuButtonPosition = 0;
    // 窗体边框圆角
    style.WindowRounding = 10.0f;
    //控件圆角
    style.FrameRounding = 8.0f;
    // 框架描边宽度(按钮)
    style.FrameBorderSize = 3.5f;
    //框架描边宽度
    style.WindowBorderSize = 6.5f;
    // 滚动条圆角
    style.ScrollbarRounding = 7.0f;
    // 滚动条宽度
   	style.ScrollbarSize = 50.0f;
    // 滑块圆角
    style.GrabRounding = 7.0f;
    // 滑块宽度
    style.GrabMinSize = 30.0f;

ImGui_ImplAndroid_NewFrame(init_screen_x, init_screen_y);

ImGui::NewFrame();

Draw_Main(ImGui::GetForegroundDrawList());
	
	
if (IsBall) {

if (ImGui::Begin("##MORISHIMA CHEAT", &IsBall, ImGuiWindowFlags_NoResize | ImGuiWindowFlags_NoTitleBar | ImGuiWindowFlags_NoCollapse | ImGuiWindowFlags_NoScrollbar)) 
    	   	if(guodu<920&&voice){
		    	guodu=guodu+28;
            }
            if(!voice){
		    	guodu=guodu-28;
            }
			if (!isSetSize||!voice) {
    			ImGui::SetWindowSize({guodu, 730});
				isSetSize = !(guodu<920);
			};
			            
    		if (ImGui::BeginChild("##左侧菜单标题", ImVec2(205, 0), true, ImGuiWindowFlags_NoScrollbar | ImGuiWindowFlags_NoScrollbar | ImGuiWindowFlags_NavFlattened));
    		{
				auto Pos = ImGui::GetWindowPos();
     			static float LogoSize = 170;
			    ImGui::Image(imageButton.textureId, ImVec2{LogoSize, LogoSize}, ImVec2{0, 0}, ImVec2{1, 1});
        		ImGui::SetCursorPos({0, 200});
        		ImGui::Separator();//插入分割线
    			if (ImGui::Button("主页区域", ImVec2(175, 85)))
    			{
    				show_ChildMenu = 0;					
    			}
    			if (ImGui::Button("绘图区域", ImVec2(175, 85)))
    			{
    				show_ChildMenu = 1;					
    			}
    			if (ImGui::Button("自瞄区域", ImVec2(175, 85)))
    			{
    				show_ChildMenu = 2;				
    			} 
    			if (ImGui::Button("设置区域", ImVec2(175, 85)))
    			{
    				show_ChildMenu = 3;					
    			}
				if (ImGui::Button("隐藏", ImVec2(175, 85)))
    			{
    				IsBall = false;
    				ImGui::SetWindowPos("Ball", Pos, ImGuiCond_Always);		
    			}
    			ImGui::EndChild();
    		}
			
    		ImGui::SameLine();
    		if (!show_ChildMenu) {
    			if (ImGui::BeginChild("##绘图", ImVec2(0, 0), true,  ImGuiWindowFlags_NavFlattened)) 
    			{
		            ImGui::TextColored(ImColor(255, 0, 0,225), "[CN] 嗨！老婆天天开心哦 [EN] My wife is happy.");
		            ImGui::Separator();//插入分割线
					ImGui::Text("当前版本：PUBGM GL KR VN TW\n当前版本：1.4.1 技术：冰冷 叶宝 kitten");
					if (ImGui::Button("载入过检(大厅)",{-1,75})){

					}
					if (ImGui::Button("裸奔广角",{-1,75})){
	               driver->WriteAddress<float>(libUE4 + 0x334BE48,1.6);      
					}
    				ImGui::Text("欢迎使用 八重神子内核\n所谓的永恒，就是不再失去已拥有之物\n耗时 %.3fms 当前帧率 %.1fFPS\n设备分辨率为: %dx%d", 1000.0f / io.Framerate, io.Framerate, screen_x, screen_y);
                    ImGui::TextColored(ImColor(15, 255, 80),"libUE4：%p <当前驱动正常>",Matrix);	
                    ImGui::Text("Arrayaddr:0x%lX ",Arrayaddr);
            if (ImGui::Combo("主题选择", &style_ido, "八重神子\0白色主题\0神里绫华\0"))
        {
            switch (style_ido)
            {
                case 0: break;
                case 1: break;
                case 2: break;
            }
        }
        
        if (style_ido == 0){
        colors[ImGuiCol_Text] = ImColor(0, 0, 0, 255);//文本颜色
        colors[ImGuiCol_WindowBg] = ImColor(255, 255, 255, 255);//窗口背景颜色
        colors[ImGuiCol_PopupBg] = ImVec4(255, 182, 193,150);//弹出窗口背景颜色
        colors[ImGuiCol_Border] = ImColor(255, 182, 193,255); // 整体边框颜色
        //colors[ImGuiCol_BorderShadow] = ImColor(255, 182, 193,255);//边框阴影颜色(内部控件边框颜色)
        colors[ImGuiCol_FrameBg] = ImColor(255, 255, 255, 255);//框架背景颜色(按钮没动的颜色)
        colors[ImGuiCol_FrameBgActive] = ImColor(255, 255, 255, 255);//激活的框架背景颜色
        colors[ImGuiCol_FrameBgHovered] = ImColor(255, 255, 255, 255);//鼠标悬停的框架背景颜色
        colors[ImGuiCol_ScrollbarBg] = ImColor(255, 255, 255, 255);//滚动区域背景颜色
        colors[ImGuiCol_ScrollbarGrab] = ImColor(255, 182, 193,150);//滚动条抓取颜色
        colors[ImGuiCol_ScrollbarGrabHovered] = ImColor(255, 182, 193,255);//鼠标悬停时的滚动条抓取颜色
        colors[ImGuiCol_ScrollbarGrabActive] = ImColor(255, 182, 193,255);//激活时的滚动条抓取颜色
        colors[ImGuiCol_CheckMark] = ImColor(255, 182, 193,255);//选中标记颜色
        colors[ImGuiCol_SliderGrab] = ImColor(255, 182, 193,150);//滑块抓取颜色
        colors[ImGuiCol_SliderGrabActive] = ImColor(255, 182, 193,255);//激活时的滑块抓取颜色
        colors[ImGuiCol_Separator] = ImColor(255, 182, 193,255);//分隔线颜色
        colors[ImGuiCol_SeparatorActive] = ImColor(255, 182, 193,255);//激活时的分隔线颜色//深灰色
        colors[ImGuiCol_SeparatorHovered] = ImColor(255, 182, 193,255);//鼠标悬停时的分隔线颜色
        colors[ImGuiCol_Button] = ImColor(255, 182, 193,150);//正常按钮颜色//酷安绿
        colors[ImGuiCol_ButtonActive] = ImColor(255, 182, 193,255);//激活的按钮颜色//微信绿
        colors[ImGuiCol_ButtonHovered] = ImColor(255, 182, 193,255);//鼠标悬停时的按钮颜色
        colors[ImGuiCol_HeaderActive] = ImColor(255, 182, 193,255);//激活的标题颜色
        colors[ImGuiCol_HeaderHovered] = ImColor(255, 182, 193,255);//鼠标悬停时的标题颜色
		colors[ImGuiCol_TextSelectedBg] = ImColor(87, 59, 128,255);//选中文本背景颜色
		colors[ImGuiCol_Header] = ImColor(255, 182, 193,150);//设置下展标题颜色   

}
        if (style_ido == 1){
        colors[ImGuiCol_Text]                   = ImColor(0, 0, 0, 255);
    colors[ImGuiCol_TextDisabled]           = ImColor(0, 0, 0, 255);
    colors[ImGuiCol_WindowBg]               = ImColor(255, 255, 255, 155);
    colors[ImGuiCol_ChildBg]                = ImColor(255, 255, 255, 0);
    colors[ImGuiCol_PopupBg]                = ImColor(0, 0, 0, 255);
    colors[ImGuiCol_Border]                 = ImColor(255, 255, 255, 255);
    colors[ImGuiCol_BorderShadow]           = ImColor(255, 255, 255, 255);
    colors[ImGuiCol_FrameBg]                = ImColor(255, 255, 255, 155);
    colors[ImGuiCol_FrameBgHovered]         = ImColor(255, 255, 255, 155);
    colors[ImGuiCol_FrameBgActive]          = ImColor(255, 255, 255, 155);
    colors[ImGuiCol_TitleBg]                = ImColor(255, 255, 255, 155);
    colors[ImGuiCol_TitleBgActive]          = ImColor(255, 255, 255, 155);
    colors[ImGuiCol_TitleBgCollapsed]       = ImColor(255, 255, 255, 155);
    colors[ImGuiCol_MenuBarBg]              = ImColor(0, 0, 0, 0);
    colors[ImGuiCol_ScrollbarBg]            = ImColor(0, 0, 0, 0);
    colors[ImGuiCol_ScrollbarGrab]          = ImColor(0, 0, 0, 0);
    colors[ImGuiCol_ScrollbarGrabHovered]   = ImColor(0, 0, 0, 0);
    colors[ImGuiCol_ScrollbarGrabActive]    = ImColor(0, 0, 0, 0);
    colors[ImGuiCol_CheckMark]              = ImColor(0, 255, 0, 255);
    colors[ImGuiCol_SliderGrab]             = ImColor(255, 255, 255, 155);
    colors[ImGuiCol_SliderGrabActive]       = ImColor(255, 255, 255, 155);
    colors[ImGuiCol_Button]                 = ImColor(255, 255, 255, 155);
    colors[ImGuiCol_ButtonHovered]          = ImColor(255, 255, 255, 155);
    colors[ImGuiCol_ButtonActive]           = ImColor(255, 255, 255, 155);
    colors[ImGuiCol_Header]                 = ImColor(255, 255, 255, 155);
    colors[ImGuiCol_HeaderHovered]          = ImColor(255, 255, 255, 155);
    colors[ImGuiCol_HeaderActive]           = ImColor(255, 255, 255, 155);
    colors[ImGuiCol_Separator]              = ImColor(255, 255, 255, 155);
    colors[ImGuiCol_SeparatorHovered]       = ImColor(255, 255, 255, 155);
    colors[ImGuiCol_SeparatorActive]        = ImColor(255, 255, 255, 155);
    colors[ImGuiCol_ResizeGrip]             = ImColor(255, 255, 255, 155);
    colors[ImGuiCol_ResizeGripHovered]      = ImColor(255, 255, 255, 155);
    colors[ImGuiCol_ResizeGripActive]       = ImColor(255, 255, 255, 155);
    colors[ImGuiCol_Tab]                    = ImColor(255, 255, 255, 155);
    colors[ImGuiCol_TabHovered]             = ImColor(255, 255, 255, 155);
    colors[ImGuiCol_TabActive]              = ImColor(255, 255, 255, 155);
    colors[ImGuiCol_TabUnfocused]           = ImColor(255, 255, 255, 155);
    colors[ImGuiCol_TabUnfocusedActive]     = ImColor(255, 255, 255, 155);
    colors[ImGuiCol_PlotLines]              = ImColor(255, 255, 255, 155);
    colors[ImGuiCol_PlotLinesHovered]       = ImColor(255, 255, 255, 155);
    colors[ImGuiCol_PlotHistogram]          = ImColor(255, 255, 255, 155);
    colors[ImGuiCol_PlotHistogramHovered]   = ImColor(255, 255, 255, 155);
    colors[ImGuiCol_TableHeaderBg]          = ImColor(255, 255, 255, 155);
    colors[ImGuiCol_TableBorderStrong]      = ImColor(255, 255, 255, 155);
    colors[ImGuiCol_TableBorderLight]       = ImColor(255, 255, 255, 155);
    colors[ImGuiCol_TableRowBg]             = ImColor(255, 255, 255, 155);
    colors[ImGuiCol_TableRowBgAlt]          = ImColor(255, 255, 255, 155);
    colors[ImGuiCol_TextSelectedBg]         = ImColor(255, 255, 255, 155);
    colors[ImGuiCol_DragDropTarget]         = ImColor(255, 255, 255, 155);
    colors[ImGuiCol_NavHighlight]           = ImColor(255, 255, 255, 155);
    colors[ImGuiCol_NavWindowingHighlight]  = ImColor(255, 255, 255, 155);
    colors[ImGuiCol_NavWindowingDimBg]      = ImColor(255, 255, 255, 155);
    colors[ImGuiCol_ModalWindowDimBg]       = ImColor(255, 255, 255, 155);
}
                    if (style_ido == 2){
        colors[ImGuiCol_Text]                   = ImColor(0, 0, 0, 255);
    colors[ImGuiCol_TextDisabled]           = ImColor(0, 0, 0, 255);
    colors[ImGuiCol_WindowBg]               = ImColor(255, 255, 255, 155);
    colors[ImGuiCol_ChildBg]                = ImColor(255, 255, 255, 0);
    colors[ImGuiCol_PopupBg]                = ImColor(0, 0, 0, 255);
    colors[ImGuiCol_Border]                 = ImColor(255, 255, 255, 255);
    colors[ImGuiCol_BorderShadow]           = ImColor(255, 255, 255, 255);
    colors[ImGuiCol_FrameBg]                = ImColor(255, 255, 255, 155);
    colors[ImGuiCol_FrameBgHovered]         = ImColor(255, 255, 255, 155);
    colors[ImGuiCol_FrameBgActive]          = ImColor(255, 255, 255, 155);
    colors[ImGuiCol_TitleBg]                = ImColor(255, 255, 255, 155);
    colors[ImGuiCol_TitleBgActive]          = ImColor(255, 255, 255, 155);
    colors[ImGuiCol_TitleBgCollapsed]       = ImColor(255, 255, 255, 155);
    colors[ImGuiCol_MenuBarBg]              = ImColor(0, 0, 0, 0);
    colors[ImGuiCol_ScrollbarBg]            = ImColor(0, 0, 0, 0);
    colors[ImGuiCol_ScrollbarGrab]          = ImColor(0, 0, 0, 0);
    colors[ImGuiCol_ScrollbarGrabHovered]   = ImColor(0, 0, 0, 0);
    colors[ImGuiCol_ScrollbarGrabActive]    = ImColor(0, 0, 0, 0);
    colors[ImGuiCol_CheckMark]              = ImColor(0, 255, 0, 255);
    colors[ImGuiCol_SliderGrab]             = ImColor(255, 255, 255, 155);
    colors[ImGuiCol_SliderGrabActive]       = ImColor(255, 255, 255, 155);
    colors[ImGuiCol_Button]                 = ImColor(255, 255, 255, 155);
    colors[ImGuiCol_ButtonHovered]          = ImColor(255, 255, 255, 155);
    colors[ImGuiCol_ButtonActive]           = ImColor(255, 255, 255, 155);
    colors[ImGuiCol_Header]                 = ImColor(255, 255, 255, 155);
    colors[ImGuiCol_HeaderHovered]          = ImColor(255, 255, 255, 155);
    colors[ImGuiCol_HeaderActive]           = ImColor(255, 255, 255, 155);
    colors[ImGuiCol_Separator]              = ImColor(255, 255, 255, 155);
    colors[ImGuiCol_SeparatorHovered]       = ImColor(255, 255, 255, 155);
    colors[ImGuiCol_SeparatorActive]        = ImColor(255, 255, 255, 155);
    colors[ImGuiCol_ResizeGrip]             = ImColor(255, 255, 255, 155);
    colors[ImGuiCol_ResizeGripHovered]      = ImColor(255, 255, 255, 155);
    colors[ImGuiCol_ResizeGripActive]       = ImColor(255, 255, 255, 155);
    colors[ImGuiCol_Tab]                    = ImColor(255, 255, 255, 155);
    colors[ImGuiCol_TabHovered]             = ImColor(255, 255, 255, 155);
    colors[ImGuiCol_TabActive]              = ImColor(255, 255, 255, 155);
    colors[ImGuiCol_TabUnfocused]           = ImColor(255, 255, 255, 155);
    colors[ImGuiCol_TabUnfocusedActive]     = ImColor(255, 255, 255, 155);
    colors[ImGuiCol_PlotLines]              = ImColor(255, 255, 255, 155);
    colors[ImGuiCol_PlotLinesHovered]       = ImColor(255, 255, 255, 155);
    colors[ImGuiCol_PlotHistogram]          = ImColor(255, 255, 255, 155);
    colors[ImGuiCol_PlotHistogramHovered]   = ImColor(255, 255, 255, 155);
    colors[ImGuiCol_TableHeaderBg]          = ImColor(255, 255, 255, 155);
    colors[ImGuiCol_TableBorderStrong]      = ImColor(255, 255, 255, 155);
    colors[ImGuiCol_TableBorderLight]       = ImColor(255, 255, 255, 155);
    colors[ImGuiCol_TableRowBg]             = ImColor(255, 255, 255, 155);
    colors[ImGuiCol_TableRowBgAlt]          = ImColor(255, 255, 255, 155);
    colors[ImGuiCol_TextSelectedBg]         = ImColor(255, 255, 255, 155);
    colors[ImGuiCol_DragDropTarget]         = ImColor(255, 255, 255, 155);
    colors[ImGuiCol_NavHighlight]           = ImColor(255, 255, 255, 155);
    colors[ImGuiCol_NavWindowingHighlight]  = ImColor(255, 255, 255, 155);
    colors[ImGuiCol_NavWindowingDimBg]      = ImColor(255, 255, 255, 155);
    colors[ImGuiCol_ModalWindowDimBg]       = ImColor(255, 255, 255, 155);
                    }                                    				    
    			}
    		} else if (show_ChildMenu == 1) {
    			if (ImGui::BeginChild("##绘图", ImVec2(0, 0), true,  ImGuiWindowFlags_NavFlattened)) 
    			{
                    ImGui::TextColored(ImColor(255, 0, 0,225), "很多人的一生写于纸上也不过就几行.");
		            ImGui::Separator();//插入分割线		
    				if (ImGui::Button("显示主要",{-1,75}))   
                    {
                   		for (int i = 1; i <= 8; i ++)
    					{
    						DrawIo[i] = true;
    					}
                    }
                    ImGui::Text("人物显示：");						    										
                    ImGui::Checkbox("人物方框", &DrawIo[1]);
                    ImGui::SameLine();
                    ImGui::Checkbox("人物射线", &DrawIo[2]);
                    ImGui::SameLine();
                    ImGui::Checkbox("人物骨骼", &DrawIo[3]);
                    
                    ImGui::Checkbox("骨骼描绘", &DrawIo[4]);
    				ImGui::SameLine();
                    ImGui::Checkbox("人物距离", &DrawIo[5]);
                    ImGui::SameLine();
                    ImGui::Checkbox("人物血量", &DrawIo[6]);
                    ImGui::Text("其它显示：");	
                    ImGui::Checkbox("空投绘制", &DrawIo[16]);
                    ImGui::SameLine();
                    ImGui::Checkbox("物品绘制", &DrawIo[17]);
                    ImGui::SameLine();
                    ImGui::Checkbox("背敌预警", &DrawIo[8]);           
                    
    				ImGui::Checkbox("手持武器", &DrawIo[10]);
    				ImGui::SameLine();
    				ImGui::Checkbox("车辆绘制", &DrawIo[11]);
    				ImGui::SameLine();
    				ImGui::Checkbox("忽略人机", &DrawIo[9]);
    				
    				ImGui::Checkbox("敌人盒子", &DrawIo[13]);
    				ImGui::SameLine();
    				ImGui::Checkbox("枪械绘制", &DrawIo[14]);
    				ImGui::SameLine();
    				ImGui::Checkbox("药品绘制", &DrawIo[15]);					
    								
     				
    				
    				    // 获取自瞄子窗口的位置和大小
    ImVec2 aimbotWindowPos = ImGui::GetWindowPos(); // 获取自瞄子窗口的位置
    ImVec2 aimbotWindowSize = ImGui::GetWindowSize(); // 获取自瞄子窗口的大小

    // 计算基础设置窗口的位置和大小
ImVec2 basicWindowPos = ImVec2(aimbotWindowPos.x + aimbotWindowSize.x + 22, aimbotWindowPos.y - 22); // 基础设置窗口的位置在自瞄子窗口右边，向右偏移10个像素
ImVec2 basicWindowSize = ImVec2(ImGui::GetWindowWidth() - aimbotWindowSize.x - 100, ImGui::GetWindowHeight());//透明度

const ImVec2 minWindowSize = ImVec2(600, 730); // 假定最小宽度300像素，最小高度400像素

ImGui::SetNextWindowSizeConstraints(minWindowSize, ImVec2(FLT_MAX, FLT_MAX)); // 设置最小和最大窗口尺寸，其中最大尺寸设为无约束(FLT_MAX)
    // 创建基础设置独立窗口，位置紧贴着自瞄子窗口的右边，且大小与父窗口一致
    ImGui::SetNextWindowPos(basicWindowPos); // 设置基础设置窗口位置
    ImGui::SetNextWindowSize(basicWindowSize); // 设置基础设置窗口大小
   // 创建基础设置独立窗口，现在可以调整大小和位置
ImGui::Begin("基础设置", nullptr, ImGuiWindowFlags_NoTitleBar | ImGuiWindowFlags_NoMove); // 移除ImGuiWindowFlags_NoResize以允许调整大小

                        ImGui::Text("衣服美化：[脱甲]");    
                         if (ImGui::Button("曙光芙洛拉-衣服", {-1, 70}))
                        {
                         long int a = driver->read<uintptr_t>(driver->read<uintptr_t>(driver->read<uintptr_t>(driver->read<uintptr_t>(driver->read<uintptr_t>(libUE4 + 0x3AD38)+0x0)+0x340)+0x30)+0x388)+0x118;//衣服
                         driver->WriteAddress<int>(a, 1407103);
                        }
                        
                        if (ImGui::Button("凛冬冰后-衣服", {-1, 70}))
                        {
                         long int a = driver->read<uintptr_t>(driver->read<uintptr_t>(driver->read<uintptr_t>(driver->read<uintptr_t>(driver->read<uintptr_t>(libUE4 + 0x3AD38)+0x0)+0x340)+0x30)+0x388)+0x118;//衣服
                         driver->WriteAddress<int>(a, 1407107);
                        }
                        
                        if (ImGui::Button("秘渊灵主-衣服", {-1, 70}))
                        {
                         long int a = driver->read<uintptr_t>(driver->read<uintptr_t>(driver->read<uintptr_t>(driver->read<uintptr_t>(driver->read<uintptr_t>(libUE4 + 0x3AD38)+0x0)+0x340)+0x30)+0x388)+0x118;//衣服
                         driver->WriteAddress<int>(a, 1406971);
                        }
                        
                        if (ImGui::Button("海洋之王-衣服", {-1, 70}))
                        {
                         long int a = driver->read<uintptr_t>(driver->read<uintptr_t>(driver->read<uintptr_t>(driver->read<uintptr_t>(driver->read<uintptr_t>(libUE4 + 0x3AD38)+0x0)+0x340)+0x30)+0x388)+0x118;//衣服
                         driver->WriteAddress<int>(a, 1407140);
                        }

                        if (ImGui::Button("小熊背包-背包", {-1, 70}))
                        {
                         long int a = driver->read<uintptr_t>(driver->read<uintptr_t>(driver->read<uintptr_t>(driver->read<uintptr_t>(driver->read<uintptr_t>(libUE4 + 0x3AD38)+0x0)+0x340)+0x30)+0x388)+0x1C0;//背包
                         driver->WriteAddress<int>(a, 1501003261);
                        }    
                         ImGui::Text("枪械美化：[卸配件]");                                            

                        if (ImGui::Button("武魂宗师-M4", {-1, 70}))
                        {
                         long int a = driver->read<uintptr_t>(driver->read<uintptr_t>(driver->read<uintptr_t>(driver->read<uintptr_t>(driver->read<uintptr_t>(libUE4 + 0x3AD38) + 0x0)+0xDD0)+0x60)+0x9B8)+0x11C;//枪身
                         driver->WriteAddress<int>(a, 1101004201);
                        }
                        
                        if (ImGui::Button("决胜之日-AKM", {-1, 70}))
                        {
                         long int a = driver->read<uintptr_t>(driver->read<uintptr_t>(driver->read<uintptr_t>(driver->read<uintptr_t>(driver->read<uintptr_t>(libUE4 + 0x3AD38) + 0x0)+0xDD0)+0x60)+0x9B8)+0x11C;//枪身
                         driver->WriteAddress<int>(a, 1101001242);
                        }
                        
                        if (ImGui::Button("苍穹之龙-MG3", {-1, 70}))
                        {
                         long int a = driver->read<uintptr_t>(driver->read<uintptr_t>(driver->read<uintptr_t>(driver->read<uintptr_t>(driver->read<uintptr_t>(libUE4 + 0x3AD38) + 0x0)+0xDD0)+0x60)+0x9B8)+0x11C;//枪身
                         driver->WriteAddress<int>(a, 1105010008);
                        }
                        
                        if (ImGui::Button("落樱-MK47", {-1, 70}))
                        {
                         long int a = driver->read<uintptr_t>(driver->read<uintptr_t>(driver->read<uintptr_t>(driver->read<uintptr_t>(driver->read<uintptr_t>(libUE4 + 0x3AD38) + 0x0)+0xDD0)+0x60)+0x9B8)+0x11C;//枪身
                         driver->WriteAddress<int>(a, 1101009001);
                        }
                        
                        if (ImGui::Button("星云力量-MK14", {-1, 70}))
                        {
                         long int a = driver->read<uintptr_t>(driver->read<uintptr_t>(driver->read<uintptr_t>(driver->read<uintptr_t>(driver->read<uintptr_t>(libUE4 + 0x3AD38) + 0x0)+0xDD0)+0x60)+0x9B8)+0x11C;//枪身
                         driver->WriteAddress<int>(a, 1103007020);
                        }     

ImGui::End(); // 结束基础设置独立窗口
ImGui::EndChild();    	
    			}
    		} else if (show_ChildMenu == 2) {
    			if (ImGui::BeginChild("##自瞄", ImVec2(0, 0), true,  ImGuiWindowFlags_NavFlattened)) 
    			{
    			    ImGui::TextColored(ImColor(255, 0, 0,225), "很多人的一生写于纸上也不过就几行.");
		            ImGui::Separator();//插入分割线			    					
    				ImGui::Text("触摸自瞄");
    					
                    ImGui::Checkbox("自瞄总开关", &DrawIo[20]);      
    				//ImGui::SameLine();
    				ImGui::Checkbox("触摸位置", &DrawIo[21]);
					ImGui::SameLine();
					ImGui::Checkbox("持续锁定", &DrawIo[30]);
					
    				ImGui::Checkbox("倒地不瞄", &DrawIo[32]);				
					ImGui::SameLine();
    				ImGui::Checkbox("人机不瞄", &DrawIo[31]);
					ImGui::SameLine();
    				ImGui::Checkbox("动态自瞄", &DrawIo[24]);
                                          
                    ImGui::RadioButton("开火自瞄", &NumIo[0], 0.0f);      
                    ImGui::SameLine();
                    ImGui::RadioButton("开镜自瞄", &NumIo[0], 1.0f);
                    ImGui::SameLine();
                    ImGui::RadioButton("开火||开镜", &NumIo[0], 2.0f);
         
					ImGui::RadioButton("准心优先", &NumIo[21], 0.0f);
					ImGui::SameLine();
                    ImGui::RadioButton("距离优先", &NumIo[21], 1.0f);				
					
    				ImGui::RadioButton("充电口右", &NumIo[10], 0.0f);      
                    ImGui::SameLine();
                    ImGui::RadioButton("充电口左", &NumIo[10], 1.0f);
                   
                    if (ImGui::Combo("自瞄部位", &style_idx, "自动\0头部\0胸部\0臀部\0")) {
                        switch (style_idx) 
                        {
                            case 0:NumIo[8] = 0.0; 
                                break;
                            case 1:NumIo[8] = 1.0; 
                                 break;
                            case 2:NumIo[8] = 2.0; 
                                break;
                            case 3:NumIo[8] = 3.0; 
                                break;
                        }          
                    }                					   				
    				    				
    				
    				    // 获取自瞄子窗口的位置和大小
    ImVec2 aimbotWindowPos = ImGui::GetWindowPos(); // 获取自瞄子窗口的位置
    ImVec2 aimbotWindowSize = ImGui::GetWindowSize(); // 获取自瞄子窗口的大小

    // 计算基础设置窗口的位置和大小
ImVec2 basicWindowPos = ImVec2(aimbotWindowPos.x + aimbotWindowSize.x + 22, aimbotWindowPos.y - 22); // 基础设置窗口的位置在自瞄子窗口右边，向右偏移10个像素
ImVec2 basicWindowSize = ImVec2(ImGui::GetWindowWidth() - aimbotWindowSize.x - 100, ImGui::GetWindowHeight());//透明度

const ImVec2 minWindowSize = ImVec2(600, 730); // 假定最小宽度300像素，最小高度400像素

ImGui::SetNextWindowSizeConstraints(minWindowSize, ImVec2(FLT_MAX, FLT_MAX)); // 设置最小和最大窗口尺寸，其中最大尺寸设为无约束(FLT_MAX)
    // 创建基础设置独立窗口，位置紧贴着自瞄子窗口的右边，且大小与父窗口一致
    ImGui::SetNextWindowPos(basicWindowPos); // 设置基础设置窗口位置
    ImGui::SetNextWindowSize(basicWindowSize); // 设置基础设置窗口大小
   // 创建基础设置独立窗口，现在可以调整大小和位置
ImGui::Begin("基础设置", nullptr, ImGuiWindowFlags_NoTitleBar | ImGuiWindowFlags_NoMove); // 移除ImGuiWindowFlags_NoResize以允许调整大小

                    	ImGui::SliderFloat("触摸范围", &NumIo[7],5.0f,600.0f,"%.0f",2);
    	    		    ImGui::SliderFloat("自瞄范围", &NumIo[3], 10.0f, 500.0f, "%.0f", 1);                             
                        ImGui::SliderFloat("自瞄速度", &NumIo[4], 0.1f, 30.0f, "%.2f", 2);         
                        ImGui::SliderFloat("平滑力度", &NumIo[9], 0.1f, 10.0f, "%.1f", 3);             
    					ImGui::SliderFloat("子弹速度", &NumIo[11], 100.0f, 1800.0f, "%.0f", 4);              
    					ImGui::SliderFloat("压枪力度", &NumIo[14], 0.1f, 20.0f, "%.1f", 5);   
    					ImGui::SliderFloat("下坠调节", &NumIo[22], 0.1f, 520.0f, "%.1f", 5);
    					ImGui::SliderFloat("预判调节", &NumIo[23], 0.1f, 2.0f, "%.1f", 5);
    					ImGui::SliderFloat("腰射距离", &NumIo[24], 10.0f, 80.0f, "%.1f", 5);

ImGui::End(); // 结束基础设置独立窗口
ImGui::EndChild();    	
    				}
    		} else {
    			if (ImGui::BeginChild("##设置", ImVec2(0, 0), true,  ImGuiWindowFlags_NavFlattened)) 
    			{
             		if (ImGui::CollapsingHeader("绘制帧率设置"))
                    {  				
    				ImGui::RadioButton("60FPS", &NumIo[12], 60.0f);      
                    ImGui::SameLine();
                    ImGui::RadioButton("90FPS", &NumIo[12], 90.0f);
                    ImGui::SameLine();
                    ImGui::RadioButton("120FPS", &NumIo[12], 120.0f);		
                    
                    }
    				if (ImGui::CollapsingHeader("绘制样式设置"))
                    {	
    					ImGui::RadioButton("普通方框", &NumIo[15], 0.0f);      
                    	ImGui::SameLine();
                    	ImGui::RadioButton("立体方框", &NumIo[15], 1.0f);						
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
        			
        			if (ImGui::Button("保存设置",{300,75}))   
                    {
                   		NumIoSave("八重神子");
                    }	
                   ImGui::SameLine();					
        			if (ImGui::Button("重置设置",{300,75}))   
                    {
                   		CleanData();
                    }	
					
                    if (ImGui::Button("安全退出",{-1,75}))   
                    {
                    	*flag = false;
                    }
        					
        			    				
    				
    				    // 获取自瞄子窗口的位置和大小
    ImVec2 aimbotWindowPos = ImGui::GetWindowPos(); // 获取自瞄子窗口的位置
    ImVec2 aimbotWindowSize = ImGui::GetWindowSize(); // 获取自瞄子窗口的大小

    // 计算基础设置窗口的位置和大小
ImVec2 basicWindowPos = ImVec2(aimbotWindowPos.x + aimbotWindowSize.x + 22, aimbotWindowPos.y - 22); // 基础设置窗口的位置在自瞄子窗口右边，向右偏移10个像素
ImVec2 basicWindowSize = ImVec2(ImGui::GetWindowWidth() - aimbotWindowSize.x - 100, ImGui::GetWindowHeight());//透明度

const ImVec2 minWindowSize = ImVec2(600, 730); // 假定最小宽度300像素，最小高度400像素

ImGui::SetNextWindowSizeConstraints(minWindowSize, ImVec2(FLT_MAX, FLT_MAX)); // 设置最小和最大窗口尺寸，其中最大尺寸设为无约束(FLT_MAX)
    // 创建基础设置独立窗口，位置紧贴着自瞄子窗口的右边，且大小与父窗口一致
    ImGui::SetNextWindowPos(basicWindowPos); // 设置基础设置窗口位置
    ImGui::SetNextWindowSize(basicWindowSize); // 设置基础设置窗口大小
   // 创建基础设置独立窗口，现在可以调整大小和位置
ImGui::Begin("基础设置", nullptr, ImGuiWindowFlags_NoTitleBar | ImGuiWindowFlags_NoMove); // 移除ImGuiWindowFlags_NoResize以允许调整大小

                      ImGui::Text("安全功能：自己测试");    
                         if (ImGui::Button("超大广角-安全", {-1, 70}))
                        {
driver->WriteAddress<float>(libUE4 + 0x334BE48,2);      
                        }
                        
                        if (ImGui::Button("全图除雾-安全", {-1, 70}))
                        {
driver->WriteAddress<float>(libUE4 + 0x7BC8528,8.95671814e-21);          
                        }
                        
                        if (ImGui::Button("枪械聚点-中等", {-1, 70}))
                        {
driver->WriteAddress<float>(libUE4 + 0x54E7870,8.47963525e-21);      
                        }
                        
                        if (ImGui::Button("枪械防抖-测试", {-1, 70}))
                        {
driver->WriteAddress<float>(libUE4 + 0x8A09CFC,505872707);          
driver->WriteAddress<float>(libUE4 + 0x60C9E14,1409287341);          
                        }

ImGui::End(); // 结束基础设置独立窗口
ImGui::EndChild();    	
    			}
    		}

                        if(guodu<=150){IsBall=false;}




                    	} else if(voice) {
                        if(guodu>150){
		    	        guodu=guodu-28;
                        }
                     	isSetSize=false;
	}	

    	winWidth = ImGui::GetWindowWidth();
        winHeith = ImGui::GetWindowHeight();
    	ImGui::End();
    
		
		
   ImGui::GetIO();
   Pos = SaveWindowPos;

    ImGui::Render();  
	
    glClear(GL_COLOR_BUFFER_BIT);
    ImGui_ImplOpenGL3_RenderDrawData(ImGui::GetDrawData());
    eglSwapBuffers(display, surface);
    
}
