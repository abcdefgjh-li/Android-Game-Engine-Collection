// 加密频道: https://t.me/A_Protect
// 破解频道: https://t.me/abcdefgjh666
// 加密QQ群: 1101741141
// 开源人: abcdefgjh

#include <draw.h>
#include "include.h"
#include "内存图片/悬浮窗.h"
#include "内存图片/内存图片工具.h"
#include "内存图片/自瞄按钮1.h"
#include "内存图片/自瞄按钮2.h"
#include "封装绘图.h"
#include "结构体.h"
#include "ANativeWindowCreator.h"
#include <iostream>
#include <thread>
#include <vector>
#include <mutex>
#include <functional>
#include <chrono>// 假设您已经有了这些数据结构定义// 
std::vector<std::thread> threadPool; // 线程池// 
std::mutex mtx; // 用于同步的互斥锁
float 狗子自瞄;
float fov;
bool 菜单 = true;
int 数量;
float 数量选择;
void *handle;// 动态库方案
EGLDisplay display = EGL_NO_DISPLAY;
EGLConfig config;
EGLSurface surface = EGL_NO_SURFACE;
EGLContext context = EGL_NO_CONTEXT;

ANativeWindow *native_window;
android::ANativeWindowCreator::DisplayInfo displayInfo{0};
int FPS;
timer FPS限制;
float FPF显示;
float 游戏;
bool 测试[50];
bool 物资[50];
Screen full_screen;
int Orientation = 0;
int screen_x = 0, screen_y = 0;
int init_screen_x = 0, init_screen_y = 0;
bool g_Initialized = false;

string exec(string command) {
char buffer[128];
string result = "";
// Open pipe to file
FILE* pipe = popen(command.c_str(), "r");
if (!pipe) {
return "popen failed!";
}
// read till end of process:
while (!feof(pipe)) {
// use buffer to read and add to result
if (fgets(buffer, 128, pipe) != nullptr){
result += buffer;
}
}
pclose(pipe);
return result;
}

int init_egl(int _screen_x, int _screen_y, bool log){

    string 防录屏;
    puts("\n\n[+] 是否开启防录屏?(y/n)");
    cin >> 防录屏;
    if(防录屏 == "y"){
    native_window = android::ANativeWindowCreator::Create("Ssage", _screen_x, _screen_y, true);
	}
	if(防录屏 == "n"){
	native_window = android::ANativeWindowCreator::Create("Ssage", _screen_x, _screen_y, false);
	}
//native_window = createNativeWindow("Ssage", _screen_x, _screen_y, 1, 0x0, false);
ANativeWindow_acquire(native_window);
display = eglGetDisplay(EGL_DEFAULT_DISPLAY);
if (display == EGL_NO_DISPLAY) {
printf("eglGetDisplay error=%u\n", glGetError());
return -1;
}
if(log){
printf("eglGetDisplay ok\n");
}
if (eglInitialize(display, 0, 0) != EGL_TRUE) {
printf("eglInitialize error=%u\n", glGetError());
return -1;
}
if(log){
printf("eglInitialize ok\n");
}
EGLint num_config = 0;
const EGLint attribList[] = {
EGL_SURFACE_TYPE, EGL_WINDOW_BIT,
EGL_RENDERABLE_TYPE, EGL_OPENGL_ES2_BIT,
EGL_BLUE_SIZE, 5,//-->delete
EGL_GREEN_SIZE, 6,//-->delete
EGL_RED_SIZE, 5,//-->delete
EGL_BUFFER_SIZE, 32,//-->new field
EGL_DEPTH_SIZE, 16,
EGL_STENCIL_SIZE, 8,
EGL_NONE
};
if (eglChooseConfig(display, attribList, nullptr, 0, &num_config) != EGL_TRUE) {
printf("eglChooseConfigerror=%u\n", glGetError());
return -1;
}
if(log){
printf("num_config=%d\n", num_config);
}
if (!eglChooseConfig(display, attribList, &config, 1, &num_config)) {
printf("eglChooseConfigerror=%u\n", glGetError());
return -1;
}
if(log){
printf("eglChooseConfig ok\n");
}
EGLint egl_format;
eglGetConfigAttrib(display, config, EGL_NATIVE_VISUAL_ID, &egl_format);
ANativeWindow_setBuffersGeometry(native_window, 0, 0, egl_format);
const EGLint attrib_list[] = {EGL_CONTEXT_CLIENT_VERSION, 3, EGL_NONE};
context = eglCreateContext(display, config, EGL_NO_CONTEXT, attrib_list);
if (context == EGL_NO_CONTEXT) {
printf("eglCreateContexterror = %u\n", glGetError());
return -1;
}
if(log){
printf("eglCreateContext ok\n");
}
surface = eglCreateWindowSurface(display, config, native_window, nullptr);
if (surface == EGL_NO_SURFACE) {
printf("eglCreateWindowSurfaceerror = %u\n", glGetError());
return -1;
}
if(log){
printf("eglCreateWindowSurface ok\n");
}
if (!eglMakeCurrent(display, surface, surface, context)) {
printf("eglMakeCurrenterror = %u\n", glGetError());
return -1;
}
if(log){
printf("eglMakeCurrent ok\n");
}
return 1;
}



void screen_config(){
std::string window_size = exec("wm size");
sscanf(window_size.c_str(),"Physical size: %dx%d",&screen_x, &screen_y);
full_screen.ScreenX = screen_x;
full_screen.ScreenY = screen_y;
std::thread *orithread = new std::thread([&] {
while(true){
Orientation = atoi(exec("dumpsys display | grep 'mCurrentOrientation' | cut -d'=' -f2").c_str());

if(Orientation == 0 || Orientation == 2){
screen_x = full_screen.ScreenX;
screen_y = full_screen.ScreenY;
}
if(Orientation == 1 || Orientation == 3){
screen_x = full_screen.ScreenY;
screen_y = full_screen.ScreenX;
}
std::this_thread::sleep_for(0.5s);
}
});
orithread->detach();
}

void NumIoSave(const char *name){
if (numSave == nullptr) {
string SaveFile = "/data";
SaveFile += "/";
SaveFile += name;

numSave = fopen(SaveFile.c_str(), "wb+");
}
fseek(numSave, 0, SEEK_SET);
fwrite(&Config.自动瞄准.优先方式, sizeof(float), 1, numSave);
fwrite(&Config.自动瞄准.瞄准部位, sizeof(float), 1, numSave);
fwrite(&Config.自动瞄准.锁定强度,sizeof(float), 1, numSave);
fwrite(&Config.自动瞄准.瞄准速度, sizeof(float), 1, numSave);
fwrite(&Config.自动瞄准.触摸范围, sizeof(float), 1, numSave);
fwrite(&Config.自动瞄准.子弹速度,sizeof(float), 1, numSave);
fwrite(&Config.自动瞄准.压枪参数, sizeof(float), 1, numSave);
fwrite(&Config.自动瞄准.触摸位置Y, sizeof(float), 1, numSave);
fwrite(&Config.自动瞄准.触摸位置X,sizeof(float), 1, numSave);
fwrite(&Config.预警绘制.雷达X轴, sizeof(float), 1, numSave);
fwrite(&Config.预警绘制.雷达Y轴, sizeof(float), 1, numSave);
fwrite(&Config.预警绘制.雷达大小, sizeof(float), 1, numSave);
fwrite(&Config.自动瞄准.范围粗细, sizeof(float), 1, numSave);
fwrite(&Config.自动瞄准.自瞄距离, sizeof(float), 1, numSave);

fflush(numSave);
fsync(fileno(numSave));
}

void NumIoLoad(const char *name){
if (numSave == nullptr) {
string SaveFile = "/data";
SaveFile += "/";
SaveFile += name;
numSave = fopen(SaveFile.c_str(), "rb+");
}
if (numSave != nullptr) {
fseek(numSave, 0, SEEK_SET);
fread(&Config.自动瞄准.优先方式, sizeof(float), 1, numSave);
fread(&Config.自动瞄准.瞄准部位, sizeof(float), 1, numSave);
fread(&Config.自动瞄准.锁定强度,sizeof(float), 1, numSave);
fread(&Config.自动瞄准.瞄准速度, sizeof(float), 1, numSave);
fread(&Config.自动瞄准.触摸范围, sizeof(float), 1, numSave);
fread(&Config.自动瞄准.子弹速度,sizeof(float), 1, numSave);
fread(&Config.自动瞄准.压枪参数, sizeof(float), 1, numSave);
fread(&Config.自动瞄准.触摸位置Y, sizeof(float), 1, numSave);
fread(&Config.自动瞄准.触摸位置X,sizeof(float), 1, numSave);
fread(&Config.预警绘制.雷达X轴, sizeof(float), 1, numSave);
fread(&Config.预警绘制.雷达Y轴, sizeof(float), 1, numSave);
fread(&Config.预警绘制.雷达大小, sizeof(float), 1, numSave);
fread(&Config.自动瞄准.范围粗细, sizeof(float), 1, numSave);
fread(&Config.自动瞄准.自瞄距离, sizeof(float), 1, numSave);
} else {
Config.自动瞄准.优先方式 = 2.0f;	
Config.自动瞄准.瞄准部位 = 0.0f;
Config.预警绘制.雷达X轴 = 300.0f;
Config.预警绘制.雷达Y轴 = 400.0f;
Config.自动瞄准.自瞄范围 = 175.0f;
Config.自动瞄准.触摸位置Y = 1500.0f;
Config.自动瞄准.触摸位置X = 650.0f;
Config.自动瞄准.触摸范围 = 135.0f;
Config.自动瞄准.锁定强度 = 15.0f; 
Config.自动瞄准.瞄准速度 = 25.0f;
Config.自动瞄准.子弹速度 = 300.0f;
Config.自动瞄准.压枪参数 = 17.0f;
//Config.自动瞄准.预判参数 = 0.08f;
Config.自动瞄准.子弹下坠预判 = 0.0f;
Config.预警绘制.缩放=200.0f;
Config.预警绘制.雷达大小 = 150.0f;
Config.自动瞄准.范围粗细 = 8.5f;
Config.自动瞄准.自瞄距离 = 300.0f;
}
}

void ImGuiMenustyle() {
Config.自动瞄准.优先方式 = 2.0f;	
Config.自动瞄准.瞄准部位 = 0.0f;
Config.预警绘制.雷达X轴 = 300.0f;
Config.预警绘制.雷达Y轴 = 400.0f;
Config.自动瞄准.自瞄范围 = 175.0f;
Config.自动瞄准.触摸位置Y = 1500.0f;
Config.自动瞄准.触摸位置X = 650.0f;
Config.自动瞄准.触摸范围 = 135.0f;
Config.自动瞄准.锁定强度 = 15.0f; 
Config.自动瞄准.瞄准速度 = 25.0f;
Config.自动瞄准.子弹速度 = 300.0f;
Config.自动瞄准.压枪参数 = 17.0f;
Config.自动瞄准.子弹下坠预判 = 0.0f;
Config.预警绘制.缩放=200.0f;
Config.预警绘制.雷达大小 = 150.0f;
Config.自动瞄准.范围粗细 = 8.5f;
Config.自动瞄准.自瞄距离 = 300.0f;
FPS = 144;
}


void ImGui_init(){
if (g_Initialized){
return;
}
IMGUI_CHECKVERSION();
ImGui::CreateContext();
ImGuiIO& io = ImGui::GetIO();
io.IniFilename = NULL;
ImGui::StyleColorsDark();
onButton = ImAgeHeadFile(FunnelIcon5, sizeof(FunnelIcon5));
offButton = ImAgeHeadFile(FunnelIcon4, sizeof(FunnelIcon4));
FloatBall = ImAgeHeadFile(icon, sizeof(icon));
ImGui_ImplAndroid_Init(native_window);
ImGui_ImplOpenGL3_Init("#version 300 es");
io.Fonts->AddFontFromMemoryTTF((void*)Morishima_data, Morishima_size, 38.0f, NULL, io.Fonts->GetGlyphRangesChineseFull());
ImGui::GetStyle().ScaleAllSizes(3.0f);
ImGuiMenustyle();
ColorInitialization();
g_Initialized = true;
颜色初始化();
NumIoLoad("DrayHPSaveNum");
加载图片();
}

struct AimStruct {
Vector3A ObjAim;
Vector3A MyObjAim;
Vector3A AimMovement;
float ScreenDistance = 0;
float WodDistance = 0; 
char Name[32];
}Aim[100];

bool IsAimLongAim = false;
char AimName[32];

// 遍历自瞄对象
int findminat()
{
    float min = Config.自动瞄准.自瞄范围;
    int minAt = 999;
    for (int i = 0; i < MaxPlayerCount; i++)
    {
		
        if (Aim[i].ScreenDistance < min && Aim[i].ScreenDistance != 0)
        { 
		
		
            min = Aim[i].ScreenDistance;
            minAt = i;
        }
		
    }
    if (minAt == 999)
    {
        Gmin = -1;
        return -1;
    }
		
    Gmin = minAt;   
    WorldDistance = Aim[minAt].WodDistance;
    return minAt;
}



float GetPitch(float Fov) 
{
    if (Fov > 75 && Fov <= 130)          // 不开镜
    {
        return (0.7f/30)*Config.自动瞄准.瞄准速度;
    }
    else if (Fov == 70 || Fov == 75)    // 机瞄 ，侧瞄
    {     
        return (1.8f/30)*Config.自动瞄准.瞄准速度;       
    }
    else if (Fov == 55 || Fov == 60)    // 红点 ，全息
    {
        return (1.8f/30)*Config.自动瞄准.瞄准速度;
    }   
    else if ((int)Fov == 44)    // 2倍
    {
        return (5.3f/30)*Config.自动瞄准.瞄准速度;
    }
    else if ((int)Fov == 26)    // 3倍
    {
        return (7.2f/30)*Config.自动瞄准.瞄准速度;
    }
    else if ((int)Fov == 20)    // 4倍
    {
        return (8.6f/30)*Config.自动瞄准.瞄准速度;
    }
    else if ((int)Fov == 13)    // 6倍
    {       
        return (14.1f/30)*Config.自动瞄准.瞄准速度;
    }
	return (2.5f/30)*Config.自动瞄准.瞄准速度;   // 8倍
}

float fwjl = Config.自动瞄准.自瞄范围;

void AimBotAuto()
{   
    bool isDown = false;
    // 是否按下触摸
    double leenx = 0.0f;
    // x轴速度
    double leeny = 0.0f;
    // y轴速度     
    double de = 1.5f;
    // 顶部不可触摸区域
   
    double tx = Config.自动瞄准.触摸位置X, ty = Config.自动瞄准.触摸位置Y;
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

    double ScrXH = ScreenX / 2.0f;
    // 一半屏幕X

    double ScrYH = ScreenY / 2.0f;
    // 一半屏幕X

    static float TargetX = 0;
    static float TargetY = 0;
    // 触摸目标位置
    
    Vector3A obj;
    
    float NowCoor[3];
   
	TouchScreenHandle();
	
    while (1)
    {
 usleep(1000000 / 150);
ImGuiIO& iooi = ImGui::GetIO();
if (Config.自动瞄准.触摸位置 && iooi.MouseDown[0] && iooi.MousePos.x <= Config.自动瞄准.触摸位置Y + Config.自动瞄准.触摸范围 && iooi.MousePos.y <= screen_y - Config.自动瞄准.触摸位置X + Config.自动瞄准.触摸范围 && iooi.MousePos.x >= Config.自动瞄准.触摸位置Y - Config.自动瞄准.触摸范围 && iooi.MousePos.y >= screen_y - Config.自动瞄准.触摸位置X - Config.自动瞄准.触摸范围) {
usleep(29000);  
if (Config.自动瞄准.触摸位置 && iooi.MouseDown[0] && iooi.MousePos.x <= Config.自动瞄准.触摸位置Y + Config.自动瞄准.触摸范围 && iooi.MousePos.y <= screen_y - Config.自动瞄准.触摸位置X + Config.自动瞄准.触摸范围 && iooi.MousePos.x >= Config.自动瞄准.触摸位置Y - Config.自动瞄准.触摸范围 && iooi.MousePos.y >= screen_y - Config.自动瞄准.触摸位置X - Config.自动瞄准.触摸范围) {
while (Config.自动瞄准.触摸位置 && iooi.MouseDown[0] && iooi.MousePos.x <= Config.自动瞄准.触摸位置Y + Config.自动瞄准.触摸范围 && iooi.MousePos.y <= screen_y - Config.自动瞄准.触摸位置X + Config.自动瞄准.触摸范围 && iooi.MousePos.x >= Config.自动瞄准.触摸位置Y - Config.自动瞄准.触摸范围 && iooi.MousePos.y >= screen_y - Config.自动瞄准.触摸位置X - Config.自动瞄准.触摸范围) {
Config.自动瞄准.触摸位置Y = iooi.MousePos.x;
Config.自动瞄准.触摸位置X = screen_y - iooi.MousePos.y;
TouchingColor = ImColor(0, 220, 0, 150);
usleep(1000);   
}
TouchingColor = ImColor(255, 0, 0, 150);
}
}  
		
        if (!Config.自动瞄准.自瞄开关)
        {           
            if (isDown == true)
            {
				usleep(1000);
                tx = Config.自动瞄准.触摸位置X, ty = Config.自动瞄准.触摸位置Y;
                // 恢复变量 
                Touch_Up(8);
                // 抬起
                isDown = false;
            }
            usleep(Config.自动瞄准.锁定强度 * 1000);
            continue;
        }
		
        
        findminat();
        // 获取目标

        if (Gmin == -1)
        {          
            if (isDown == true)
            {
				usleep(1000);
                tx = Config.自动瞄准.触摸位置X, ty = Config.自动瞄准.触摸位置Y;
                // 恢复变量 
                Touch_Up(8);
                // 抬起
                isDown = false;
            }
            usleep(Config.自动瞄准.锁定强度 * 1000);
            continue;
        }
		
		
	 fov = 驱动->读取浮点数(驱动->读取指针(驱动->读取指针(自身结构体 + 0x4550) + 0x5D8) + 0x5EC); 
		//float 子弹速度 = 驱动->读取浮点数(驱动->读取指针(驱动->读取指针(自身结构体 + 0x21b8) + 0x4f0) + 0xfe8)+ 0x4e0;

		float yq = GetPitch(fov);
	  
        float ToReticleDistance = Aim[Gmin].ScreenDistance;           
           
        float FlyTime = WorldDistance / Config.自动瞄准.子弹速度;
               
        float DropM = 0.0f * FlyTime * FlyTime;
        // 下坠
        
        int Firing = 驱动->读取整数(自身结构体 + 0x1dc8); //开火
        int Aiming = 驱动->读取整数(自身结构体 + 0x14a0);  //开镜
                  
	    NowCoor[0] = Aim[Gmin].ObjAim.X;
        NowCoor[1] = Aim[Gmin].ObjAim.Y;
        NowCoor[2] = Aim[Gmin].ObjAim.Z;
        obj.X = NowCoor[0] + (Aim[Gmin].AimMovement.X * FlyTime);
        obj.Y = NowCoor[1] + (Aim[Gmin].AimMovement.Y * FlyTime);
        obj.Z = NowCoor[2] + (Aim[Gmin].AimMovement.Z * FlyTime) + DropM;
	
		
		
		  float cameras = matrix[3] * obj.X + matrix[7] * obj.Y + matrix[11] * obj.Z + matrix[15];        
		
        Vector2A vpvp = WorldToScreen(obj,matrix,cameras);             
		
		float AimDs = sqrt(pow(px - vpvp.X, 2) + pow(py - vpvp.Y, 2));
		
		

		if(Config.自动瞄准.动态范围 && Aiming==1 || Firing == 1){
                
            fwjl = AimDs;
        } else{
			fwjl = Config.自动瞄准.自瞄范围;
		}
		
        zm_y = vpvp.X;     
        zm_x = ScreenX - vpvp.Y;        
		
         if (zm_x <= 0 || zm_x >= ScreenX || zm_y <= 0 || zm_y >= ScreenY)
        {          
            if (isDown == true)
            {
				usleep(1000);
                tx = Config.自动瞄准.触摸位置X, ty = Config.自动瞄准.触摸位置Y;
                // 恢复变量 
                Touch_Up(8);
                // 抬起
                isDown = false;
            }
            usleep(Config.自动瞄准.锁定强度 * 1000);
            continue;
        }
		
        if (ToReticleDistance <= Config.自动瞄准.自瞄范围)
        {                  
                  
            switch ((int)Config.自动瞄准.优先方式)
            {
                case 0:
                    if (Firing != 1)
                    {
                        if (isDown == true)
                        {
							usleep(1000);
                            tx = Config.自动瞄准.触摸位置X, ty = Config.自动瞄准.触摸位置Y;
                            // 恢复变量
                            Touch_Up(8);
                            isDown = false;
                        }                      
                        usleep(Config.自动瞄准.锁定强度 * 1000);
                        continue;
                       }
				break;
                case 1:				
                   if (Aiming != 1)
                    {
                        if (isDown == true)
                        {
							usleep(1000);
                            tx = Config.自动瞄准.触摸位置X, ty = Config.自动瞄准.触摸位置Y;
                            // 恢复变量
                            Touch_Up(8);
                            isDown = false;
                        }
                        usleep(Config.自动瞄准.锁定强度 * 1000);
                        continue;
                    }
				break;
                case 2:	
                     if (!Firing && !Aiming)
                    {
                        if (isDown == true)
                        {
							usleep(1000);
                            tx = Config.自动瞄准.触摸位置X, ty = Config.自动瞄准.触摸位置Y;
                            // 恢复变量
                            Touch_Up(8);
                            isDown = false;
                        }
                        usleep(Config.自动瞄准.锁定强度 * 1000);
                        continue;
                    }
					break;
                     
                }
                   
                  
            if (isDown == false)
            {
				if (Config.自动瞄准.屏幕位置 == 0.0f)
                	Touch_Down(8,(int)tx, (int)ty);
				else
					Touch_Down(8,py*2-(int)tx, px*2-(int)ty);
                isDown = true;
            }
			
			float Aimspeace = Config.自动瞄准.瞄准速度;
			if (AimDs < 1)
				Aimspeace = Config.自动瞄准.瞄准速度 / 0.09;		
			else if (AimDs < 2)
				Aimspeace = Config.自动瞄准.瞄准速度 / 0.11;		
			else if (AimDs < 3)
				Aimspeace = Config.自动瞄准.瞄准速度 / 0.12;	
			else if (AimDs < 5)
				Aimspeace = Config.自动瞄准.瞄准速度 / 0.15;		
			else if (AimDs < 10)
				Aimspeace = Config.自动瞄准.瞄准速度 / 0.25;		
			else if (AimDs < 15)
				Aimspeace = Config.自动瞄准.瞄准速度 / 0.4;		
			else if (AimDs < 20)
				Aimspeace = Config.自动瞄准.瞄准速度 / 0.5;
			else if (AimDs < 25)
				Aimspeace = Config.自动瞄准.瞄准速度 / 0.6;		
			else if (AimDs < 30)
				Aimspeace = Config.自动瞄准.瞄准速度 / 0.7;
	        else if (AimDs < 40)
				Aimspeace = Config.自动瞄准.瞄准速度 / 0.75;
			else if (AimDs < 50)
				Aimspeace = Config.自动瞄准.瞄准速度 / 0.8;
			else if (AimDs < 60)
				Aimspeace = Config.自动瞄准.瞄准速度 / 0.85;
			else if (AimDs < 70)
				Aimspeace = Config.自动瞄准.瞄准速度 / 0.9;
			else if (AimDs < 80)
				Aimspeace = Config.自动瞄准.瞄准速度 / 0.95;	
			else if (AimDs < 90)
				Aimspeace = Config.自动瞄准.瞄准速度 / 1.0;		
			else if (AimDs < 100)
				Aimspeace = Config.自动瞄准.瞄准速度 / 1.05;
			else if (AimDs < 150)
				Aimspeace = Config.自动瞄准.瞄准速度 / 1.25;
			else if (AimDs < 200)
				Aimspeace = Config.自动瞄准.瞄准速度 / 1.5;
			else
				Aimspeace = Config.自动瞄准.瞄准速度 / 1.55;					


            if (zm_x > ScrXH)
            {
                TargetX = -(ScrXH - zm_x);
                TargetX /= Aimspeace;                                       
                if (TargetX + ScrXH > ScrXH * 2)
                    TargetX = 0;
            }
            if (zm_x < ScrXH)
            {
                TargetX = zm_x - ScrXH;
                TargetX /= Aimspeace;             
                if (TargetX + ScrXH < 0)
                    TargetX = 0;
            }
            if (zm_y > ScrYH)
            {
                TargetY = -(ScrYH - zm_y);
                TargetY /= Aimspeace;              
                if (TargetY + ScrYH > ScrYH * 2)
                    TargetY = 0;
            }
            if (zm_y < ScrYH)
            {
                TargetY = zm_y - ScrYH;
                TargetY /= Aimspeace;              
                if (TargetY + ScrYH < 0)
                    TargetY = 0;
            }
            
   if ((TargetY >= 35 || TargetX >= 35 || TargetY <= -35 || TargetX <= -35) && isDown) {
    usleep(1000);
    tx = Config.自动瞄准.触摸位置X;
    ty = Config.自动瞄准.触摸位置Y;
    Touch_Up(8);
    isDown = false;
} else {
    usleep(Config.自动瞄准.锁定强度 * 1000);
}
            tx += TargetX;
            ty += TargetY;		
			if(Firing == 1)
				tx -= yq;
	
			
                        if (tx >= Config.自动瞄准.触摸位置X + Config.自动瞄准.触摸范围 || tx <= Config.自动瞄准.触摸位置X - Config.自动瞄准.触摸范围
                || ty >= Config.自动瞄准.触摸位置Y + Config.自动瞄准.触摸范围 || ty <= Config.自动瞄准.触摸位置Y - Config.自动瞄准.触摸范围)
            {
				usleep(1000);
                // 只要滑屏达到了边界，直接还原至中心
                tx = Config.自动瞄准.触摸位置X, ty = Config.自动瞄准.触摸位置Y;
                // 恢复变量
                Touch_Up(8);
                // 抬起            
				if (Config.自动瞄准.屏幕位置 == 0.0f)
                	Touch_Down(8,(int)tx, (int)ty);
			    else
					Touch_Down(8,py*2-(int)tx, px*2-(int)ty);
                // 按下             
            }         		           
			if (Config.自动瞄准.屏幕位置 == 0.0f)
           		Touch_Move(8,(int)tx, (int)ty);
		    else
		    	Touch_Move(8,py*2-(int)tx, px*2-(int)ty);
        }
        else
        {          
            if (isDown == true)
            {
				usleep(1000);
                tx = Config.自动瞄准.触摸位置X, ty = Config.自动瞄准.触摸位置Y;
                // 恢复变量 
                Touch_Up(8);
                // 抬起
                isDown = false;
            }
        }
        usleep(Config.自动瞄准.锁定强度 * 1000);
    }
}


            


int DrawInt() {
	
    进程 = 驱动->获取进程((char*)"com.tencent.tmgp.pubgmhd");
	 	
	if(进程<=0||进程>99999){
	printf("\n未检测到进程已退出 \n");  
	exit(0);
    }
  
	驱动->初始化(进程);
	
	
    memset(matrix, 0, 16);


	if (screen_x > screen_y) {
		py = screen_y/2;  
        px = screen_x/2;
	} else {
		py = screen_x/2;  
        px = screen_y/2;
	}
	

基址头 = 驱动->获取基址头((char*)"libUE4.so");
return 0;
}


void DrawPlayer(ImDrawList *draw) {
// 自瞄范围
if(Config.自动瞄准.自瞄开关){
if(Config.自动瞄准.动态范围){
ImGui::GetForegroundDrawList()->AddCircle({px, py}, fwjl,ImColor(232,164,164,255),0,Config.自动瞄准.范围粗细); 
} else {
ImGui::GetForegroundDrawList()->AddCircle({px, py}, Config.自动瞄准.自瞄范围,ImColor(232,164,164,255),0,Config.自动瞄准.范围粗细); 
}
}


if (Config.自动瞄准.触摸位置) {
ImGui::GetForegroundDrawList()->AddRectFilled({0,0}, {px*2, py*2},ImColor(0,0,0,110));
std::string ssf;
ssf += "勿放控件，长按拖动";
ImGui::GetForegroundDrawList()->AddRectFilled({Config.自动瞄准.触摸位置Y - Config.自动瞄准.触摸范围/2, py*2 - Config.自动瞄准.触摸位置X + Config.自动瞄准.触摸范围/2}, {Config.自动瞄准.触摸位置Y + Config.自动瞄准.触摸范围/2, py*2 - Config.自动瞄准.触摸位置X - Config.自动瞄准.触摸范围/2},TouchingColor); 
ImGui::GetForegroundDrawList()->AddText(NULL,32,{Config.自动瞄准.触摸位置Y - 12,py*2 - Config.自动瞄准.触摸位置X + 12},ImColor(255,255,255),ssf.c_str());
}

if (Config.预警绘制.绘制雷达){
ImGui::GetForegroundDrawList()->AddRect({Config.预警绘制.雷达X轴 - Config.预警绘制.雷达大小,Config.预警绘制.雷达Y轴-Config.预警绘制.雷达大小},{Config.预警绘制.雷达X轴 +Config.预警绘制.雷达大小,Config.预警绘制.雷达Y轴+Config.预警绘制.雷达大小},ImColor(255,255,255,125),5,0,1.3f);
ImGui::GetForegroundDrawList()->AddRectFilled({Config.预警绘制.雷达X轴 -Config.预警绘制.雷达大小 , Config.预警绘制.雷达Y轴-Config.预警绘制.雷达大小}, {Config.预警绘制.雷达X轴 +Config.预警绘制.雷达大小,Config.预警绘制.雷达Y轴+Config.预警绘制.雷达大小}, ImColor(255,255,255,25), 5, 0);
ImGui::GetForegroundDrawList()->AddLine({Config.预警绘制.雷达X轴 + Config.预警绘制.雷达大小,Config.预警绘制.雷达Y轴 -Config.预警绘制.雷达大小}, {Config.预警绘制.雷达X轴-Config.预警绘制.雷达大小,Config.预警绘制.雷达Y轴+Config.预警绘制.雷达大小}, ImColor(255, 255, 255, 225), 2);
ImGui::GetForegroundDrawList()->AddLine({Config.预警绘制.雷达X轴 - Config.预警绘制.雷达大小,Config.预警绘制.雷达Y轴-Config.预警绘制.雷达大小}, {Config.预警绘制.雷达X轴+Config.预警绘制.雷达大小,Config.预警绘制.雷达Y轴+Config.预警绘制.雷达大小}, ImColor(255, 255, 255, 225), 2);
ImGui::GetForegroundDrawList()->AddLine({Config.预警绘制.雷达X轴 - Config.预警绘制.雷达大小,Config.预警绘制.雷达Y轴}, {Config.预警绘制.雷达X轴 + Config.预警绘制.雷达大小,Config.预警绘制.雷达Y轴}, ImColor(255, 255, 255, 225), 2);
ImGui::GetForegroundDrawList()->AddLine({Config.预警绘制.雷达X轴,Config.预警绘制.雷达Y轴-Config.预警绘制.雷达大小}, {Config.预警绘制.雷达X轴,Config.预警绘制.雷达Y轴+Config.预警绘制.雷达大小}, ImColor(255, 255, 255, 225), 2);
ImGui::GetForegroundDrawList()->AddCircleFilled({Config.预警绘制.雷达X轴, Config.预警绘制.雷达Y轴}, Config.预警绘制.雷达大小, ImColor(255,255,255,58));
ImGui::GetForegroundDrawList()->AddCircle({Config.预警绘制.雷达X轴, Config.预警绘制.雷达Y轴}, Config.预警绘制.雷达大小/2,ImColor(255,255,255,255), 2.0f); // 添加圆形
                  
    float radius = Config.预警绘制.雷达大小;
    ImVec2 center = {Config.预警绘制.雷达X轴, Config.预警绘制.雷达Y轴};
    ImColor color(50, 222, 50, 255); // 青色的RGB值为(0, 255, 255)
    
    static float angle1 = 0.0f;
    static float angle2 = 1.0472f; // 3.1415926f / 3，每条线相隔120度
    static float scanSpeed = 0.02f; // 修改扫描速度，较小的值会使动画变慢
    ImVec2 scanStart1 = ImVec2(center.x + radius * cosf(angle1), center.y + radius * sinf(angle1));
    ImVec2 scanEnd1 = ImVec2(center.x + radius * cosf(angle1 + 3.1415926f), center.y + radius * sinf(angle1 + 3.1415926f)); // 初始化扫描线的起始点和结束点
    ImVec2 scanStart2 = ImVec2(center.x + radius * cosf(angle2), center.y + radius * sinf(angle2));
    ImVec2 scanEnd2 = ImVec2(center.x + radius * cosf(angle2 + 3.1415926f), center.y + radius * sinf(angle2 + 3.1415926f));
    ImVec2 scanEnd = ImVec2(center.x,center.y);
    ImGui::GetForegroundDrawList()->AddLine(scanStart1, scanEnd, color, 2.0f);
    ImGui::GetForegroundDrawList()->AddLine(scanStart2, scanEnd, color, 2.0f);
    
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
   }
    std::vector<uintptr_t> uworlds;

    std::vector<uintptr_t> uleves;

    std::vector<uintptr_t> arrayAddrs;

    std::vector<int> counts;

Gname = 驱动->读取指针(基址头 + 0xD398080);
long int 矩阵地址 = 驱动->读取指针(驱动->读取指针(基址头 + 0xD80FB08) + 0x20) + 0x270; //矩阵
long int 世界地址 = 驱动->读取指针(基址头 + 0xD83E758);//读取游戏世界
long int 对象列阵 = 驱动->读取指针(世界地址 + 0x90);
long int ActorArray = 驱动->读取指针(对象列阵 + 0xA0);
long int 对象数量 = 驱动->读取整数(对象列阵 + 0xA8);
自身结构体 = 驱动->读取指针(驱动->读取指针(驱动->读取指针(驱动->读取指针(世界地址 + 0x98) + 0x88) + 0x30) + 0x2D50);
int 自身队伍 = 驱动->读取整数(自身结构体 + 0xa60);//自身队编
memset(matrix, 0, 16);
驱动->读取(矩阵地址, matrix, 16 * 4);
uworlds.push_back(世界地址);

uleves.push_back(对象列阵);

arrayAddrs.push_back(ActorArray);

counts.push_back(对象数量); 
玩家数量 = 0; 
人机数量 = 0;
狗子数量 = 0;
附近玩家数量 = 0;
AimCount = 0;
AimCount1 = 0;
AimObjCount = 0;


for (int i = 0; i < 对象数量; i++) {
long int 对象结构体 = 驱动->读取指针(ActorArray + 0x8 * i);// 遍历数量次数
       if (对象结构体 <= 0xffff || 对象结构体 == 0 || 对象结构体 <= 0x10000000 || 对象结构体 % 4 != 0 || 对象结构体 >= 0x10000000000)
        {   
         continue;
        }   
 
char* s_name = 获取类名(对象结构体);
//载具特征
int VHPD = 驱动->读取整数(对象结构体 + 0x230);
//载具ID
int VHID = 驱动->读取整数(对象结构体 + 0x460);
//int 盒子 = 驱动->读取整数(驱动->读取指针(对象结构体 + 0x5c8) + 0x5e0);
Vector3A Z;
驱动->读取(驱动->读取指针(自身结构体 + 0x268) + 0x1B0, &Z, sizeof(Z)); 

Vector3A D;
驱动->读取(驱动->读取指针(对象结构体 + 0x268) + 0x1B0, &D, sizeof(D));

Vector3A Movement;
long int CurrentVehicle = 驱动->读取指针(对象结构体 + 0xfc8);
 if (CurrentVehicle)
   {
      驱动->读取(CurrentVehicle + 0x170, &Movement, sizeof(Movement)); // 车辆向量
       }else{
      驱动->读取(对象结构体 + 0xeac, &Movement, sizeof(Movement)); // 敌人向量           
   }

camera = matrix[3] * D.X + matrix[7] * D.Y + matrix[11] * D.Z + matrix[15];
r_x = px + (matrix[0] * D.X + matrix[4] * D.Y + matrix[8] * D.Z + matrix[12]) / camera * px;
r_y = py - (matrix[1] * D.X + matrix[5] * D.Y + matrix[9] * (D.Z - 5) + matrix[13]) / camera * py;
r_w = py - (matrix[1] * D.X + matrix[5] * D.Y + matrix[9] * (D.Z + 205) + matrix[13]) / camera * py;

float X = r_x - (r_y - r_w) / 4;
float Y = r_y;
float W = (r_y - r_w) / 2;

float MIDDLE = X + W / 2;
float BOTTOM = Y + W;
float TOP = Y - W;

float 距离 = sqrt(pow(D.X - Z.X, 2) + pow(D.Y - Z.Y, 2) + pow(D.Z - Z.Z, 2)) * 0.01;
float Distance = sqrt(pow(D.X - Z.X, 2) + pow(D.Y - Z.Y, 2) + pow(D.Z - Z.Z, 2)) * 0.01;

float left = (X + W / 2) - W / 2.6f;
float right = X + W / 1.12f;

if (驱动->读取浮点数(对象结构体 + 0x2D20) == 479.5f) {
	

//玩家名称
getUTF8(PlayerName, 驱动->读取指针(对象结构体 + 0x9e0));
//去除自身及队友
int 敌人阵营 = 驱动->读取整数(对象结构体 + 0xa60);
//人机判断
int 人机判断 = 驱动->读取整数(对象结构体 + 0xa7c);
//人物状态
int 人物状态 = 驱动->读取整数(对象结构体 + 0x1340);//动作
//血量
float MinHealth = 驱动->读取浮点数(对象结构体 + 0xdc0);
float MaxHealth = 驱动->读取浮点数(对象结构体 + 0xdc8);

int MyWeapon = 驱动->读取指针(驱动->读取指针(驱动->读取指针(自身结构体 + 0x29D0)+ 0x5D8)+ 0xa28);//手持武器id
int scwq = 驱动->读取指针(驱动->读取指针(驱动->读取指针(对象结构体 + 0x29D0)+ 0x5D8)+ 0xa28);//手持武器id
int sczd = 驱动->读取指针(驱动->读取指针(驱动->读取指针(对象结构体 + 0x29D0)+ 0x5D8)+0x10b8);
int zdmax = 驱动->读取指针(驱动->读取指针(驱动->读取指针(对象结构体 + 0x29D0)+ 0x5D8) + 0xeb0);
int 死亡判断 = 驱动->读取整数(对象结构体 + 0x1340);


float angle = 驱动->读取浮点数(自身结构体 + 0x198)-90;
Vector2A Radar = rotateCoord(angle, (Z.X - D.X) / Config.预警绘制.缩放, (Z.Y -D.Y) / Config.预警绘制.缩放);

if(自身队伍 == 敌人阵营){
continue;
}
if (死亡判断 == 1048592 || 死亡判断 == 1048576)
            {
                continue;   // 判断是否死亡或成盒
  }

if(MaxHealth <= 0){
continue;
}

if (敌人阵营 <= 0) {
continue;
 }

if (人机判断==1){
	颜色1 = ImColor(255,255,255,185);
}else{
	颜色1 = ImColor(队伍颜色(敌人阵营));
}

long int Mesh = 驱动->读取指针(对象结构体 + 0x5D0);

int Bonecount = 驱动->读取整数(Mesh + 0x6d0);

long int human = Mesh + 0x1A0;

long int Bone = 驱动->读取指针(Mesh + 0x6C8) + 0x30;

FTransform meshtrans = getBone(human);
FMatrix c2wMatrix = TransformToMatrix(meshtrans);

// 头部
        FTransform headtrans = getBone(Bone + 5 * 48);
            FMatrix boneMatrix = TransformToMatrix(headtrans);
            Vector3A relLocation = MarixToVector(MatrixMulti(boneMatrix, c2wMatrix));
            relLocation.Z += 7; // 脖子长度
            Head = WorldToScreen(relLocation, matrix, camera);
            // 胸部
            FTransform chesttrans = getBone(Bone + 4 * 48);
            FMatrix boneMatrix1 = TransformToMatrix(chesttrans);
            Vector3A relLocation1 = MarixToVector(MatrixMulti(boneMatrix1, c2wMatrix));
            Chest = WorldToScreen(relLocation1, matrix, camera);
            // 盆骨
            FTransform pelvistrans = getBone(Bone + 0 * 48);
            FMatrix boneMatrix2 = TransformToMatrix(pelvistrans);
            Vector3A LrelLocation1 = MarixToVector(MatrixMulti(boneMatrix2, c2wMatrix));
            Pelvis = WorldToScreen(LrelLocation1, matrix, camera);
            // 左肩膀
            FTransform lshtrans = getBone(Bone + 11 * 48);
            FMatrix boneMatrix3 = TransformToMatrix(lshtrans);
            Vector3A relLocation2 = MarixToVector(MatrixMulti(boneMatrix3, c2wMatrix));
            Left_Shoulder = WorldToScreen(relLocation2, matrix, camera);
            // 右肩膀
			FTransform rshtrans;
			if(Bonecount==65)
            rshtrans = getBone(Bone + 33 * 48);
            else
            rshtrans = getBone(Bone + 34 * 48);
			FMatrix boneMatrix4 = TransformToMatrix(rshtrans);
            Vector3A relLocation3 = MarixToVector(MatrixMulti(boneMatrix4, c2wMatrix));
            Right_Shoulder = WorldToScreen(relLocation3, matrix, camera);
            // 左手肘
            FTransform lelbtrans = getBone(Bone + 12 * 48);
            FMatrix boneMatrix5 = TransformToMatrix(lelbtrans);
            Vector3A relLocation4 = MarixToVector(MatrixMulti(boneMatrix5, c2wMatrix));
            Left_Elbow = WorldToScreen(relLocation4, matrix, camera);
            // 右手肘
            FTransform relbtrans;
            if(Bonecount==65)
             relbtrans = getBone(Bone + 34 * 48);
            else
             relbtrans = getBone(Bone + 35 * 48);
            FMatrix boneMatrix6 = TransformToMatrix(relbtrans);
            Vector3A relLocation5 = MarixToVector(MatrixMulti(boneMatrix6, c2wMatrix));
            Right_Elbow = WorldToScreen(relLocation5, matrix, camera);
            // 左手腕
            FTransform lwtrans;
            if(Bonecount==65)
             lwtrans = getBone(Bone + 64 * 48);
            else
             lwtrans = getBone(Bone + 14 * 48);
            FMatrix boneMatrix7 = TransformToMatrix(lwtrans);
            Vector3A relLocation6 = MarixToVector(MatrixMulti(boneMatrix7, c2wMatrix));
            Left_Wrist = WorldToScreen(relLocation6, matrix, camera);
            // 右手腕
            FTransform rwtrans;
            if(Bonecount==65)
             rwtrans = getBone(Bone + 63 * 48);
            else
             rwtrans = getBone(Bone + 36 * 48);
            FMatrix boneMatrix8 = TransformToMatrix(rwtrans);
            Vector3A relLocation7 = MarixToVector(MatrixMulti(boneMatrix8, c2wMatrix));
            Right_Wrist = WorldToScreen(relLocation7, matrix, camera);
            // 左大腿
            FTransform Llshtrans;
            if(Bonecount==65)
             Llshtrans = getBone(Bone + 53 * 48);
            else
             Llshtrans = getBone(Bone + 56 * 48);
            FMatrix boneMatrix9 = TransformToMatrix(Llshtrans);
            Vector3A LrelLocation2 = MarixToVector(MatrixMulti(boneMatrix9, c2wMatrix));
            Left_Thigh = WorldToScreen(LrelLocation2, matrix, camera);
            // 右大腿
            FTransform Lrshtrans;
            if(Bonecount==65)
             Lrshtrans = getBone(Bone + 57 * 48);
            else
             Lrshtrans = getBone(Bone + 60 * 48);
            FMatrix boneMatrix10 = TransformToMatrix(Lrshtrans);
            Vector3A LrelLocation3 = MarixToVector(MatrixMulti(boneMatrix10, c2wMatrix));
            Right_Thigh = WorldToScreen(LrelLocation3, matrix, camera);
            // 左膝盖
            FTransform Llelbtrans;
            if(Bonecount==65)
             Llelbtrans = getBone(Bone + 54 * 48);
            else
             Llelbtrans = getBone(Bone + 57 * 48);
            FMatrix boneMatrix11 = TransformToMatrix(Llelbtrans);
            Vector3A LrelLocation4 = MarixToVector(MatrixMulti(boneMatrix11, c2wMatrix));
            Left_Knee = WorldToScreen(LrelLocation4, matrix, camera);
            // 右膝盖
            FTransform Lrelbtrans;
            if(Bonecount==65)
             Lrelbtrans = getBone(Bone + 58 * 48);
            else
             Lrelbtrans = getBone(Bone + 61 * 48);
            FMatrix boneMatrix12 = TransformToMatrix(Lrelbtrans);
            Vector3A LrelLocation5 = MarixToVector(MatrixMulti(boneMatrix12, c2wMatrix));
            Right_Knee = WorldToScreen(LrelLocation5, matrix, camera);
            // 左脚腕
             FTransform Llwtrans;
            if(Bonecount==65)
             Llwtrans = getBone(Bone + 55 * 48);
            else
             Llwtrans = getBone(Bone + 58 * 48);
            FMatrix boneMatrix13 = TransformToMatrix(Llwtrans);
            Vector3A LrelLocation6 = MarixToVector(MatrixMulti(boneMatrix13, c2wMatrix));
            Left_Ankle = WorldToScreen(LrelLocation6, matrix, camera);
            /* 右脚腕 */
            FTransform Lrwtrans;
            if(Bonecount==65)
             Lrwtrans = getBone(Bone + 59 * 48);
            else
             Lrwtrans = getBone(Bone + 62 * 48);
            FMatrix boneMatrix14 = TransformToMatrix(Lrwtrans);
            Vector3A LrelLocation7 = MarixToVector(MatrixMulti(boneMatrix14, c2wMatrix));
            Right_Ankle = WorldToScreen(LrelLocation7, matrix, camera);               
            // Max
            FTransform Maxs = getBone(Bone + 6 * 48);
            FMatrix boneMatrix15 = TransformToMatrix(Maxs);
            Vector3A Max = MarixToVector(MatrixMulti(boneMatrix15, c2wMatrix));     
            // Min
            FTransform Mins = getBone(Bone + 58 * 48);
            FMatrix boneMatrix16 = TransformToMatrix(Mins);
            Vector3A Min = MarixToVector(MatrixMulti(boneMatrix16, c2wMatrix));
			
// 自瞄头部
FTransform headtransA = getBone(Bone + 5 * 48);
FMatrix boneMatrixA1 = TransformToMatrix(headtransA);
Vector3A relLocationA1 = MarixToVector(MatrixMulti(boneMatrixA1, c2wMatrix));
AimHead = WorldToScreen(relLocationA1, matrix, camera);
// 自瞄胸部
FTransform chesttransA = getBone(Bone + 4 * 48);
FMatrix boneMatrixA2 = TransformToMatrix(chesttransA);
Vector3A relLocationA2 = MarixToVector(MatrixMulti(boneMatrixA2, c2wMatrix));
AimChest = WorldToScreen(relLocationA2, matrix, camera);
// 自瞄盆骨
FTransform pelvistransA = getBone(Bone + 0 * 48);
FMatrix boneMatrixA3 = TransformToMatrix(pelvistransA);
Vector3A LrelLocationA3 = MarixToVector(MatrixMulti(boneMatrixA3, c2wMatrix));
AimPelvis = WorldToScreen(LrelLocationA3, matrix, camera);

 		   char Nam[32];
           if(测试[2])
           {
           if (W>0)
           {
           for (L = 0; L < 100; L++)
       {
             FTransform chesttrans1 = getBone(Bone + L * 48);
   FMatrix boneMatrix12 = TransformToMatrix(chesttrans1);
   Vector3A relLocation12 = MarixToVector(MatrixMulti(boneMatrix12, c2wMatrix));
   GGChest = WorldToScreen(relLocation12, matrix, camera);
sprintf(Nam, "%d", L);
draw->AddText(NULL, 23, {GGChest.X, GGChest.Y}, ImColor(255, 255, 255, 255), Nam);
        }
       }
       }
if (LrelLocation6.Z < LrelLocation7.Z) {
LrelLocation7.Z = LrelLocation6.Z;
}

float top1 = Pelvis.Y - Head.Y;
float top = Pelvis.Y - top1 - W / 5;

if (Left_Ankle.Y < Right_Ankle.Y) {
float bottom = Right_Ankle.Y + W / 10;
} else {
float bottom = Left_Ankle.Y+ W / 10;
}

			
             

if (W > 0){
if ((Config.自动瞄准.忽略倒地 == false || (Config.自动瞄准.忽略倒地 && MinHealth > 0)) && (Config.自动瞄准.忽略人机 == false || (Config.自动瞄准.忽略人机 && 人机判断 == 0))&&距离 <= Config.自动瞄准.自瞄距离) {
Aim[AimCount].WodDistance = Distance;
Aim[AimCount].AimMovement = Movement;
if (Config.自动瞄准.瞄准部位 == 1.0f){
Aim[AimCount].ObjAim = relLocationA1;
Aim[AimCount].ScreenDistance = sqrt(pow(px - AimHead.X, 2) + pow(py - AimHead.Y, 2));
}else if (Config.自动瞄准.瞄准部位 == 0.0f){
Aim[AimCount].ObjAim = relLocationA2;
Aim[AimCount].ScreenDistance = sqrt(pow(px - AimChest.X, 2) + pow(py - AimChest.Y, 2));
}else if (Config.自动瞄准.瞄准部位 == 2.0f){
Aim[AimCount].ObjAim = LrelLocationA3;
Aim[AimCount].ScreenDistance = sqrt(pow(px - AimPelvis.X, 2) + pow(py - AimPelvis.Y, 2));
}
//绘制自瞄线
if(Config.自动瞄准.自瞄开关){
if(findminat()==AimCount) {
if(Config.自动瞄准.瞄准部位 == 1.0f){
ImGui::GetForegroundDrawList()->AddLine({px , py}, {Head.X, Head.Y}, ImColor(232,164,164), Config.自动瞄准.范围粗细);  
}else if (Config.自动瞄准.瞄准部位 == 0.0f){
ImGui::GetForegroundDrawList()->AddLine({px , py}, {Chest.X, Chest.Y}, ImColor(232,164,164), Config.自动瞄准.范围粗细);
}else if (Config.自动瞄准.瞄准部位 == 2.0f){
ImGui::GetForegroundDrawList()->AddLine({px , py}, {Pelvis.X, Pelvis.Y}, ImColor(232,164,164), Config.自动瞄准.范围粗细);
}
}
}
AimCount++;
}
}

// 雷达背景


           if (Config.预警绘制.绘制雷达) {
            {     
                if (距离 <= 300)
                {                 
                  // 雷达
                 std::string ld;
                 if (Config.预警绘制.雷达X轴 + Radar.X >= Config.预警绘制.雷达X轴 - 100 && Config.预警绘制.雷达X轴+ Radar.X <= Config.预警绘制.雷达X轴 + 100 && Config.预警绘制.雷达Y轴 + Radar.Y >= Config.预警绘制.雷达Y轴- 100 && Config.预警绘制.雷达Y轴 + Radar.Y <= Config.预警绘制.雷达Y轴 + 100) {              
                    if (人机判断 == 1) {
                    ImGui::GetForegroundDrawList()->AddCircleFilled({Config.预警绘制.雷达X轴+ Radar.X, Config.预警绘制.雷达Y轴+ Radar.Y}, {20}, ImColor(255, 255, 255));        
                    ld += "Ai";
                    auto textSize = ImGui::CalcTextSize(ld.c_str(), 0, 25);
                    //ImGui::GetForegroundDrawList()->AddText(NULL,25,{Config.预警绘制.雷达X轴+ Radar.X- textSize.x / 2, Config.预警绘制.雷达Y轴+ Radar.Y - textSize.y * 0.45}, ImColor(50, 50, 50), ld.c_str());
                    ImGui::GetForegroundDrawList()->AddText(NULL, 20.f, {Config.预警绘制.雷达X轴+ Radar.X-10, Config.预警绘制.雷达Y轴+ Radar.Y - 10}, ImColor(50, 50, 50), ld.c_str());                              
                    } else {
                    static float tm = 127/255.f;
                    ImGui::GetForegroundDrawList()->AddCircleFilled({Config.预警绘制.雷达X轴+ Radar.X, Config.预警绘制.雷达Y轴+ Radar.Y}, {20}, ImColor(arr[敌人阵营 % length]));
                    if (Config.预警绘制.雷达样式 == 0.0){
                    ld += to_string((int)敌人阵营);//显示队伍
                    }else if (Config.预警绘制.雷达样式 == 1.0){
                    ld += to_string((int)距离);//显示距离
                    }if (Config.预警绘制.雷达样式 == 2.0){
                    ld += to_string((int)MinHealth);//显示血量
                    }if (Config.预警绘制.雷达样式 == 3.0){
                    ld +=PlayerName ;//显示名字
                    }
                    auto textSize = ImGui::CalcTextSize(ld.c_str(), 0, 25);
                    //ImGui::GetForegroundDrawList()->AddText(NULL,25,{Config.预警绘制.雷达X轴+ Radar.X - textSize.x / 2, Config.预警绘制.雷达Y轴+ Radar.Y - textSize.y * 0.45}, ImColor(255, 255, 255), ld.c_str());
                    ImGui::GetForegroundDrawList()->AddText(NULL, 20.f, {Config.预警绘制.雷达X轴+ Radar.X-10, Config.预警绘制.雷达Y轴+ Radar.Y - 10}, ImColor(255, 255, 255), ld.c_str());   }
      	            }
                  
                }
            }}

if (Config.预警绘制.背敌预警) {
std::string ssd;
ssd += std::to_string((int) 距离);
ssd += "m";
auto textSize = ImGui::CalcTextSize(ssd.c_str(), nullptr, true);
if(人机判断 == 1){
if (X + W / 2 < 0) {
ImGui::GetForegroundDrawList()->AddRect({0, Head.Y-31}, {0+61, Head.Y+31}, ImColor(255, 255, 255, 225),1.0f);
ImGui::GetForegroundDrawList()->AddRectFilled({0, Head.Y-30}, {0+60, Head.Y+30}, ImColor(255, 255, 255, 155));
ImGui::GetForegroundDrawList()->AddText(nullptr, 35, {5, Head.Y - 20}, ImColor(000, 000, 000, 200),ssd.c_str());
} else if (W > 0 && X > px * 2) {
ImGui::GetForegroundDrawList()->AddRect({px * 2 - 61, Head.Y-31}, {px * 2, Head.Y+31}, ImColor(255, 255, 255, 225),1.0f);
ImGui::GetForegroundDrawList()->AddRectFilled({px * 2 -60, Head.Y-30}, {px * 2, Head.Y+30}, ImColor(255, 255, 255, 155));
ImGui::GetForegroundDrawList()->AddText(nullptr, 35, {px * 2 - 50, Head.Y - 20},ImColor(000, 000, 000, 200),ssd.c_str());
} else if (W > 0 && Y + W < 0) {
ImGui::GetForegroundDrawList()->AddRect({Head.X - 61, 0}, {Head.X+41, 0+61}, ImColor(255, 255, 255, 225),1.0f);
ImGui::GetForegroundDrawList()->AddRectFilled({Head.X - 60, 0}, {Head.X+40, 0+60}, ImColor(255, 255, 255, 155));
ImGui::GetForegroundDrawList()->AddText(nullptr, 35, {Head.X - 30, 10}, ImColor(000, 000, 000, 200),ssd.c_str());
} else if (W < 0) {
ImGui::GetForegroundDrawList()->AddRect({px * 2 - Head.X - 61, py * 2-41}, {px * 2 - Head.X+41, py * 2}, ImColor(255, 255, 255, 225),1.0f);
ImGui::GetForegroundDrawList()->AddRectFilled({px * 2 - Head.X - 60, py * 2-40}, {px * 2 - Head.X+40, py * 2}, ImColor(255, 255, 255, 155));
ImGui::GetForegroundDrawList()->AddText(nullptr, 35, {px * 2 - Head.X - 30, py * 2 - 30},ImColor(000, 000, 000, 200), ssd.c_str());
}
}else{
if (X + W / 2 < 0) {
ImGui::GetForegroundDrawList()->AddRect({0, Head.Y-31}, {0+61, Head.Y+31}, ImColor(255, 255, 255, 225),1.0f);
ImGui::GetForegroundDrawList()->AddRectFilled({0, Head.Y-30}, {0+60, Head.Y+30}, ImColor(队伍颜色(敌人阵营)));
ImGui::GetForegroundDrawList()->AddText(nullptr, 35, {5, Head.Y - 20}, ImColor(000, 000, 000, 200),ssd.c_str());
} else if (W > 0 && X > px * 2) {
ImGui::GetForegroundDrawList()->AddRect({px * 2 - 61, Head.Y-31}, {px * 2, Head.Y+31}, ImColor(255, 255, 255, 225),1.0f);
ImGui::GetForegroundDrawList()->AddRectFilled({px * 2 -60, Head.Y-30}, {px * 2, Head.Y+30}, ImColor(队伍颜色(敌人阵营)));
ImGui::GetForegroundDrawList()->AddText(nullptr, 35, {px * 2 - 50, Head.Y - 20},ImColor(000, 000, 000, 200),ssd.c_str());
} else if (W > 0 && Y + W < 0) {
ImGui::GetForegroundDrawList()->AddRect({Head.X - 61, 0}, {Head.X+41, 0+61}, ImColor(255, 255, 255, 225),1.0f);
ImGui::GetForegroundDrawList()->AddRectFilled({Head.X - 60, 0}, {Head.X+40, 0+60}, ImColor(队伍颜色(敌人阵营)));
ImGui::GetForegroundDrawList()->AddText(nullptr, 35, {Head.X - 30, 10}, ImColor(000, 000, 000, 200),ssd.c_str());
} else if (W < 0) {
ImGui::GetForegroundDrawList()->AddRect({px * 2 - Head.X - 61, py * 2-41}, {px * 2 - Head.X+41, py * 2}, ImColor(255, 255, 255, 225),1.0f);
ImGui::GetForegroundDrawList()->AddRectFilled({px * 2 - Head.X - 60, py * 2-40}, {px * 2 - Head.X+40, py * 2}, ImColor(队伍颜色(敌人阵营)));
ImGui::GetForegroundDrawList()->AddText(nullptr, 35, {px * 2 - Head.X - 30, py * 2 - 30},ImColor(000, 000, 000, 200), ssd.c_str());
}
}

}

if(W > 0) {

if (Config.人物绘制.绘制方框) {
ImGui::GetForegroundDrawList()->AddRect({X, TOP}, {X + W, BOTTOM},颜色1, 0, 0, 1.3f);
}

if (Config.人物绘制.绘制射线) {
//射线
if (LINE == LINE::line1) {
ImGui::GetForegroundDrawList()->AddLine({px , 150.0f}, {Head.X, TOP - 50}, 颜色1, {1.5});
}
if (LINE == LINE::line2) {
ImGui::GetForegroundDrawList()->AddLine({px, py}, {Head.X, Head.Y}, 颜色1, {1.5});
}
if (LINE == LINE::line3) {
ImGui::GetForegroundDrawList()->AddLine({px, 1000}, {Head.X, Head.Y}, 颜色1, {1.5});
}
}


if (Config.人物绘制.绘制骨骼) {
	float kkkkk=40/(Distance+1);
			 draw->AddCircleFilled({Head.X, Head.Y}, kkkkk,ImColor(队伍颜色(敌人阵营)));    
			 draw->AddCircleFilled({Chest.X, Chest.Y}, kkkkk,ImColor(队伍颜色(敌人阵营)));    
			 draw->AddCircleFilled({Pelvis.X , Pelvis.Y}, kkkkk,ImColor(队伍颜色(敌人阵营)));    
			 draw->AddCircleFilled({Left_Shoulder.X, Left_Shoulder.Y}, kkkkk,ImColor(队伍颜色(敌人阵营)));    
			 draw->AddCircleFilled({Right_Shoulder.X , Right_Shoulder.Y}, kkkkk,ImColor(队伍颜色(敌人阵营)));    
			 draw->AddCircleFilled({Left_Elbow.X , Left_Elbow.Y}, kkkkk,ImColor(队伍颜色(敌人阵营)));    
			 draw->AddCircleFilled({Right_Elbow.X, Right_Elbow.Y}, kkkkk,ImColor(队伍颜色(敌人阵营)));    
			 draw->AddCircleFilled({Left_Wrist.X, Left_Wrist.Y}, kkkkk,ImColor(队伍颜色(敌人阵营)));    
			 draw->AddCircleFilled({Right_Wrist.X, Right_Wrist.Y}, kkkkk,ImColor(队伍颜色(敌人阵营)));    
			 draw->AddCircleFilled({Right_Thigh.X, Right_Thigh.Y}, kkkkk,ImColor(队伍颜色(敌人阵营)));    
			 draw->AddCircleFilled({Left_Thigh.X, Right_Thigh.Y}, kkkkk,ImColor(队伍颜色(敌人阵营)));    
			 draw->AddCircleFilled({Left_Knee.X , Left_Knee.Y}, kkkkk,ImColor(队伍颜色(敌人阵营)));    
			 draw->AddCircleFilled({Right_Knee.X, Right_Knee.Y}, kkkkk,ImColor(队伍颜色(敌人阵营)));    
			 draw->AddCircleFilled({Left_Ankle.X, Left_Ankle.Y}, kkkkk,ImColor(队伍颜色(敌人阵营)));    
			 draw->AddCircleFilled({Right_Ankle.X , Right_Ankle.Y}, kkkkk,ImColor(队伍颜色(敌人阵营)));
			 

                       ImGui::GetForegroundDrawList()->AddCircle({Head.X , Head.Y}, W/11, 颜色1, 0);    
                        ImGui::GetForegroundDrawList()->AddLine({Head.X, Head.Y}, {Chest.X, Chest.Y}, 颜色1,{2.5});
                        ImGui::GetForegroundDrawList()->AddLine({Chest.X, Chest.Y}, {Pelvis.X, Pelvis.Y},颜色1,{2.5});
                        ImGui::GetForegroundDrawList()->AddLine({Chest.X, Chest.Y}, {Left_Shoulder.X,Left_Shoulder.Y},颜色1,{2.5});
                        ImGui::GetForegroundDrawList()->AddLine({Chest.X, Chest.Y}, {Right_Shoulder.X,Right_Shoulder.Y}, 颜色1,{2.5});
                        ImGui::GetForegroundDrawList()->AddLine({Left_Shoulder.X, Left_Shoulder.Y}, {Left_Elbow.X,Left_Elbow.Y}, 颜色1,{2.5});
                        ImGui::GetForegroundDrawList()->AddLine({Right_Shoulder.X, Right_Shoulder.Y},{Right_Elbow.X, Right_Elbow.Y}, 颜色1,{2.5});
                        ImGui::GetForegroundDrawList()->AddLine({Left_Elbow.X, Left_Elbow.Y}, {Left_Wrist.X,Left_Wrist.Y}, 颜色1,{2.5});
                        ImGui::GetForegroundDrawList()->AddLine({Right_Elbow.X, Right_Elbow.Y}, {Right_Wrist.X,Right_Wrist.Y}, 颜色1,{2.5});
                        ImGui::GetForegroundDrawList()->AddLine({Pelvis.X, Pelvis.Y}, {Left_Thigh.X, Left_Thigh.Y},颜色1,{2.5});
                        ImGui::GetForegroundDrawList()->AddLine({Pelvis.X, Pelvis.Y}, {Right_Thigh.X,Right_Thigh.Y}, 颜色1,{2.5});
                        ImGui::GetForegroundDrawList()->AddLine({Left_Thigh.X, Left_Thigh.Y}, {Left_Knee.X,Left_Knee.Y}, 颜色1,{2.5});
                        ImGui::GetForegroundDrawList()->AddLine({Right_Thigh.X, Right_Thigh.Y}, {Right_Knee.X,Right_Knee.Y}, 颜色1,{2.5});
                        ImGui::GetForegroundDrawList()->AddLine({Left_Knee.X, Left_Knee.Y}, {Left_Ankle.X,Left_Ankle.Y}, 颜色1,{2.5});
                        ImGui::GetForegroundDrawList()->AddLine({Right_Knee.X, Right_Knee.Y}, {Right_Ankle.X,Right_Ankle.Y}, 颜色1,{2.5});
						}

if (Config.人物绘制.绘制信息) {
	
int CurHP = (int) std::max(0, std::min((int)MinHealth,100));
char *名字12;
if (人机判断==1){
名字12 = "RaBot";
}else{
名字12 = PlayerName;
}
char 名字[256];
sprintf(名字,"%d.%s", 敌人阵营,名字12);
auto textSize = ImGui::CalcTextSize2(名字,0,25); 
ImGui::GetForegroundDrawList()->AddRectFilled({MIDDLE  - (textSize.x / 2) , TOP - 58}, {MIDDLE  - (textSize.x / 2) + (0.01f * CurHP *textSize.x) ,TOP - 28}, 颜色1, 6, 0);
ImGui::GetForegroundDrawList()->AddRect({MIDDLE  - (textSize.x / 2) ,TOP - 59},{MIDDLE  + (textSize.x / 2)+1, TOP - 27}, ImColor(0,0,0,255) ,6,0,1.3f);
ImGui::GetForegroundDrawList()->AddText(NULL, 25, ImVec2(MIDDLE  - (textSize.x / 2), TOP - 43 -(textSize.y / 2)), ImColor(0, 0, 0, 255),名字);
}



if (Config.人物绘制.绘制距离) {
std::string s;
s += std::to_string((int)距离);
s += "M";
auto textSize2 = ImGui::CalcTextSize2(s.c_str(), 0, 18);

绘制加粗文本(18,MIDDLE - (textSize2.x /2 ),BOTTOM + 10,ImColor(255,255,255,255),黑色,s.c_str());
}
 char *名称;
 ImTextureID 图片;
               
if (Config.人物绘制.手持武器&& 获取枪械信息1(scwq, &图片,&名称)) {
std::string s; 
s += " ";
s += playerstatus(人物状态);
if (scwq!=0){
s += " [";
s += "子弹:";
s += std::to_string((int) sczd);
s += "]";
}
auto textSize = ImGui::CalcTextSize2(s.c_str(), 0, 18);
绘制加粗文本(18,MIDDLE - (textSize.x / 2) ,TOP - 76,白色,黑色,s.c_str());
draw->AddImage(图片,ImVec2(MIDDLE - 50, TOP - 105),ImVec2(MIDDLE + 28,TOP- 80));
       
}

}


if (人机判断 == 1) {
人机数量++;
}else{
玩家数量++;
}
}




     char *CasName;     
           if(W > 0) {
        
   if(物资[1]&&jincang(s_name, &CasName)){
	            string ss;     
				ss += CasName;
		    	ss += std::to_string((int) 距离);
				ss += "m";
				auto textSize = ImGui::CalcTextSize(ss.c_str(), 0, 35);
                draw->AddText(NULL,20,{MIDDLE-(textSize.x / 2), Y}, ImColor(255, 0, 0),ss.c_str());  
	   
	   }
	   
	   if(物资[4]&&baozine(s_name, &CasName)){
	            string ss;     
				ss += CasName;
		    	ss += std::to_string((int) 距离);
				ss += "m";
				auto textSize = ImGui::CalcTextSize(ss.c_str(), 0, 35);
                draw->AddText(NULL,20,{MIDDLE-(textSize.x / 2), Y}, ImColor(255, 0, 0),ss.c_str());  
	   
	   }
	   
	
	   if (Config.预警绘制.手雷预警&&GetGrenadeInfo(s_name, &CasName)) {                  
            string name;
            name += CasName;
            if(距离<20){
            name += "[";
            name += std::to_string((int)距离);
            name += "米]";
            auto textSize = ImGui::CalcTextSize(name.c_str(),0, 20);
            draw->AddText(NULL, 20,{MIDDLE-(textSize.x / 2), Y}, ImColor(255, 0, 0, 255), name.c_str());  
              }
            }
                     
            if (Config.其他绘制.盒子绘制&&baozinb(s_name, &CasName)) {                  
            string name;
            name += CasName;
            name += "[";
            name += std::to_string((int)距离);
            name += "米]";
            auto textSize = ImGui::CalcTextSize(name.c_str(),0, 20);
            draw->AddText(NULL, 20,{MIDDLE-(textSize.x / 2), Y}, ImColor(255, 0, 255, 255), name.c_str());  
              
            }


            
            if (物资[2]&&baozinbq(s_name, &CasName)) {                  
            string name;
            name += CasName;
            name += "[";
            name += std::to_string((int)距离);
            name += "米]";
            auto textSize = ImGui::CalcTextSize(name.c_str(),0, 20);
            draw->AddText(NULL, 20,{MIDDLE-(textSize.x / 2), Y}, ImColor(255, 255, 255, 255), name.c_str());  
              
            }
            
            if (物资[5]&&baozinbc(s_name, &CasName)) {                  
            string name;
            name += CasName;
            name += "[";
            name += std::to_string((int)距离);
            name += "米]";
            auto textSize = ImGui::CalcTextSize(name.c_str(),0, 20);
            draw->AddText(NULL, 20,{MIDDLE-(textSize.x / 2), Y}, ImColor(255, 255, 255, 255), name.c_str());  
              
            }
            
            if (物资[3]&&baozinbd(s_name, &CasName)) {                  
            string name;
            name += CasName;
            name += "[";
            name += std::to_string((int)距离);
            name += "米]";
            auto textSize = ImGui::CalcTextSize(name.c_str(),0, 20);
            draw->AddText(NULL, 20,{MIDDLE-(textSize.x / 2), Y}, ImColor(255, 255, 255, 255), name.c_str());  
              
            }
            
		
             /*   if (Config.其他绘制.盒子绘制)
                {
                   if (驱动->读取整数(对象结构体 + 0x80) == 1065353216 &&驱动->读取整数(对象结构体 + 0x34) == 12&&驱动->读取整数(对象结构体 + 0x8) == 8) {
                    static char info1[128];
	sprintf(info1,"%s", s_name);
	auto textSize2 = ImGui::CalcTextSize2(info1, 0, 23);
    绘制加粗文本(23, MIDDLE - (textSize2.x/2), Y, 黄色, 黑色, info1);
					
              
					if (距离 > 150.0f) {
                    continue;
                    } 
                }
			}
				*/
			if (测试[1]) {

char 测试[128];
sprintf(测试,"%lx", 对象结构体);
绘制字体描边(22.5, X - 25, Y,ImColor(248,248,255),测试);   
}	                                                                 
         
	
if(测试[3]){
	static char info1[128];
	sprintf(info1,"%s", s_name);
	auto textSize2 = ImGui::CalcTextSize2(info1, 0, 23);
    绘制加粗文本(23, MIDDLE - (textSize2.x/2), Y, 黄色, 黑色, info1);
}

	if (Config.载具绘制.绘制载具&&VHPD == 1077936128) {
	std::string s;
s += std::to_string((int)距离);
s += "M";
if (距离 > 400.0f) {
continue;
} 
if (驱动->读取浮点数(对象结构体 + 0x2D20) == 479.5f) {
					continue;					
					}
auto textSize2 = ImGui::CalcTextSize2(s.c_str(), 0, 20);                
绘制字体描边(20, MIDDLE - (textSize2.x/2), Y,ImColor(248,248,255),s.c_str());
draw->AddImage(当前手持.车辆,ImVec2(MIDDLE - 10, Y - 50),ImVec2(MIDDLE + 10,Y- 15));       
}	
 

	
}


uworlds.clear();

 uleves.clear();

 arrayAddrs.clear();

 counts.clear();

}
		
MaxPlayerCount = AimCount;

draw->AddImage(当前手持.警告,ImVec2(px - 50, 50),ImVec2(px + 50,150));
draw->AddImage(当前手持.真人,ImVec2(px - 220, 50),ImVec2(px - 120,150));
draw->AddImage(当前手持.人机,ImVec2(px + 120, 50),ImVec2(px + 220,150));
char 真人[128];
char 人机[128];
sprintf(人机,"%d", 人机数量);
auto textSize2 = ImGui::CalcTextSize2(人机, 0, 80);              
绘制字体描边(80, px + 90 - (textSize2.x/2), 100-(textSize2.y/2),绿色,人机);
sprintf(真人,"%d", 玩家数量);
auto textSize = ImGui::CalcTextSize2(真人, 0, 80);              
绘制字体描边(80, px - 120, 100-(textSize.y/2),红色,真人);




char FText1[100];
char FText2[100];
sprintf(FText1,"きょくしょう ->和平精英");
draw->AddImage(当前手持.背景,ImVec2(px - 1200, 50),ImVec2(px - 1100,150));
绘制字体描边(40.0f, (float)px-1100,70.5f, ImColor(255,255,255,255), FText1);
绘制字体描边(40.0f, (float)px-1100,100.5f, ImColor(255,000,000,255), FText2);

}


void DrawLogo(ImVec2 center, float size) {
ImGui::SetCursorPos({0, 180});
ImGui::SetCursorPos({0, 180});
ImDrawList *draw_list = ImGui::GetWindowDrawList();
draw_list->AddImage(FloatBall,{center.x - size /1,center.y - size / 1},{center.x + size / 1,center.y + size / 1});
}

bool Tabb,interface3,isDown,isTe;






void tick() {
ImGuiIO& io = ImGui::GetIO();
if (display == EGL_NO_DISPLAY)
return;
static ImVec4 clear_color = ImVec4(0, 0, 0, 0);
ImGui_ImplOpenGL3_NewFrame();
ImGui_ImplAndroid_NewFrame(init_screen_x, init_screen_y);
ImGui::NewFrame();

ImGuiStyle &style = ImGui::GetStyle();


style.Colors[ImGuiCol_Text] = ImColor(232,164,164,225);//字体颜色
style.Colors[ImGuiCol_WindowBg] = ImColor(255, 255, 255, 235);//背景色
style.Colors[ImGuiCol_Border] = ImColor(232,164,164,225);

style.Colors[ImGuiCol_Button] = ImColor(235,194,194,255);//按钮颜色
style.Colors[ImGuiCol_ButtonHovered] = ImColor(235,194,194,225);//按钮点击后悬停颜色
style.Colors[ImGuiCol_ButtonActive] = ImColor(235,194,194,225);//按钮点击颜色

style.Colors[ImGuiCol_Tab] = ImColor(235,194,194,255);//按钮颜色
style.Colors[ImGuiCol_TabHovered] = ImColor(235,194,194,225);//按钮点击后悬停颜色
style.Colors[ImGuiCol_TabActive] = ImColor(235,194,194,225);//按钮点击颜色
	
style.Colors[ImGuiCol_FrameBg] = ImColor(235,194,194,125);//控件内背景色
style.Colors[ImGuiCol_FrameBgActive] = ImColor(235,194,194,125);//控件内点击背景色
style.Colors[ImGuiCol_FrameBgHovered] = ImColor(235,194,194,185);//控件内点击后悬停背景色
/*
style.Colors[ImGuiCol_FrameBg] = ImColor(54,54,54,150);
style.Colors[ImGuiCol_FrameBgActive] = ImColor(42,42,42,150);
style.Colors[ImGuiCol_FrameBgHovered] = ImColor(100,100,100,150);
*/
style.Colors[ImGuiCol_CheckMark] = ImColor(255,184,184,255);//控件Check勾子颜色
	
style.Colors[ImGuiCol_SliderGrab] = ImColor(232,164,164,255);
style.Colors[ImGuiCol_SliderGrabActive] = ImColor(232,164,164,255);
	
style.Colors[ImGuiCol_Header] = ImColor(232,164,164,255);
style.Colors[ImGuiCol_HeaderHovered] = ImColor(232,164,164,255);
style.Colors[ImGuiCol_HeaderActive] = ImColor(232,164,164,255);

style.Colors[ImGuiCol_ScrollbarBg] = ImColor(42,42,42,225);//滑动条背景颜色
style.Colors[ImGuiCol_ScrollbarGrab] = ImColor(232,164,164,255);//滑动条颜色
style.Colors[ImGuiCol_ScrollbarGrabHovered] = ImColor(232,164,164,255);//滚动条点击后悬停
style.Colors[ImGuiCol_ScrollbarGrabActive] = ImColor(232,164,164,255);//滑动条点击
style.Colors[ImGuiCol_Separator] = ImColor(80,80,80,255);

style.GrabRounding = 15.0f;
style.GrabMinSize = 35.0f;

style.FrameRounding = 15.0f;
style.FrameBorderSize = 0.5f;
style.FramePadding = ImVec2(5, 5);

style.ScrollbarSize = 35.0f;
style.ScrollbarRounding = 15.0f;

style.WindowBorderSize = 18.0f;
style.WindowTitleAlign = ImVec2(0.5, 0.5);

static bool IsBall = true;

static float ANIM_SPEED = 0.25f;
static float Velua = IsBall ? 0.0f : 1.0f;
Velua = ImClamp(Velua + (io.DeltaTime / ANIM_SPEED) * (IsBall ? 1.0f : -1.0f), 0.0f, 1.0f);
if ((950 * Velua) <= 950 && (600 * Velua) <= 600) {
ImGui::SetWindowSize("##MORISHIMA CHEAT", {950 * Velua, 600 * Velua});
} else if ((950 * Velua) >= 100 && (600 * Velua) >= 100) {
ImGui::SetWindowSize("##MORISHIMA CHEAT", {950 * Velua, 600 * Velua});
} if ((950 * Velua) <= 100 && !IsBall) {BallSwitch = true;MemuSwitch = false;}
if (菜单) {
style.WindowRounding = 80.0f;
if (ImGui::Begin("Ball", &菜单,  ImGuiWindowFlags_NoBackground | ImGuiWindowFlags_NoTitleBar | ImGuiWindowFlags_NoResize | ImGuiWindowFlags_NoScrollbar)) {
auto Pos = ImGui::GetWindowPos();
Window = ImGui::GetCurrentWindow();
DrawLogo({Pos.x + 50, Pos.y + 50}, 35);
if (ImGui::IsItemActive()) {
if (!IsDown) {
IsDown = true;
ImagePos = ImGui::GetWindowPos();
}
} else if (IsDown) {
IsDown = false;
if(ImagePos.x == ImGui::GetWindowPos().x && ImagePos.y == ImGui::GetWindowPos().y) {
IsBall = true;
MemuSwitch = true;
BallSwitch = false;
ImGui::SetWindowPos("##MORISHIMA CHEAT", Pos, ImGuiCond_Always);
}
}
}
ImGui::End();
}

if (MemuSwitch) {
style.WindowRounding = 10.0f;
if (ImGui::Begin("##MORISHIMA CHEAT", &MemuSwitch, ImGuiWindowFlags_NoResize | ImGuiWindowFlags_NoTitleBar | ImGuiWindowFlags_NoCollapse | ImGuiWindowFlags_NoScrollbar)) {
auto Pos = ImGui::GetWindowPos();
Window = ImGui::GetCurrentWindow();
ImDrawList *draw_list = ImGui::GetWindowDrawList();
ImGui::PushStyleVar(ImGuiStyleVar_WindowPadding, {25 , 25});
if (ImGui::BeginChild("##主菜单", ImVec2(220, -1), false, ImGuiWindowFlags_NoScrollbar)) {
DrawLogo({Pos.x + 117, Pos.y + 100}, 90);
ImGui::SetCursorPos({0, 180});
ImGui::Separator();
if (ImGui::Button("主页", ImVec2(220, 58))) {
MenuTab = 1;
}
if (ImGui::Button("绘制", ImVec2(220, 58))) {
MenuTab = 2;
}
if (ImGui::Button("自瞄", ImVec2(220, 58))) {
MenuTab = 3;
}
if (ImGui::Button("设置", ImVec2(220, 58))) {
MenuTab = 4;
}
if (ImGui::Button("缩小", ImVec2(220, 58))) {
IsBall = false;
}
}
ImGui::EndChild();
ImGui::PopStyleVar(1);
ImGui::SameLine();
ImGui::SeparatorEx(ImGuiSeparatorFlags_Vertical);
ImGui::SameLine();
ImGui::PushStyleVar(ImGuiStyleVar_WindowPadding, {25 , 25});
ImGui::SameLine();
if (ImGui::BeginChild("##右菜单", ImVec2(-1, -1), false)) {
ImGui::TextColored(ImColor(232,164,164,225), "[^] 代号:极品少萝 きょくしょう");
ImGui::Separator();

switch (MenuTab) {
case 1: {
std::thread a1(ImGuiLayout1);
a1.join();
}
break;
case 2: {
std::thread a2(ImGuiLayout2);
a2.join();
}
break;
case 3: {
std::thread a3(ImGuiLayout3);
a3.join();
}
break;
case 4: {
std::thread a4(ImGuiLayout4);
a4.join();
}
break;
}
}
ImGui::EndChild();
ImGui::PopStyleVar(1);
}
ImGui::End();
}
if (IsWin) {
IsWin = false;
IsLoGin = false;
BallSwitch = false;
ImGui::SetWindowSize("Ball", {120.0f, 150.0f});
}

DrawPlayer(ImGui::GetForegroundDrawList());


ImGui::End();
ImGui::Render();
FPS = FPS;
glViewport(0, 0, (int)io.DisplaySize.x, (int)io.DisplaySize.y);
glClearColor(clear_color.x * clear_color.w, clear_color.y * clear_color.w, clear_color.z * clear_color.w, clear_color.w);
glClear(GL_COLOR_BUFFER_BIT | GL_DEPTH_BUFFER_BIT);
ImGui_ImplOpenGL3_RenderDrawData(ImGui::GetDrawData());
eglSwapBuffers(display, surface);
}





void shutdown() {
if (!g_Initialized) {
return;
}
ImGui_ImplOpenGL3_Shutdown();
ImGui_ImplAndroid_Shutdown();
ImGui::DestroyContext();
if (display != EGL_NO_DISPLAY){
eglMakeCurrent(display, EGL_NO_SURFACE, EGL_NO_SURFACE, EGL_NO_CONTEXT);
if (context != EGL_NO_CONTEXT){
eglDestroyContext(display, context);
}
if (surface != EGL_NO_SURFACE){
eglDestroySurface(display, surface);
}
eglTerminate(display);
}
display = EGL_NO_DISPLAY;
context = EGL_NO_CONTEXT;
surface = EGL_NO_SURFACE;
ANativeWindow_release(native_window);
}


void ImGuiLayout1() {
if (ImGui::BeginChild("主页", ImVec2(ImGui::GetWindowWidth(), -1))) {
/*
ImGui::BulletText("选择游戏");	
ImGui::RadioButton("无", &游戏, 0.0f);
ImGui::SameLine();
ImGui::RadioButton("全", &游戏, 1.0f);
ImGui::SameLine();
ImGui::RadioButton("台", &游戏, 2.0f);
ImGui::SameLine();
ImGui::RadioButton("越", &游戏, 3.0f);
ImGui::SameLine();
ImGui::RadioButton("日", &游戏, 4.0f);
if(游戏==0.0f){
	进程=0;
} if(游戏==1.0f){
	进程 = 驱动->获取进程((char*)"com.tencent.ig");
} if(游戏==2.0f){
	进程 = 驱动->获取进程((char*)"com.rekoo.pubgm");
} if(游戏==3.0f){
	进程 = 驱动->获取进程((char*)"com.vng.pubgmobile");
} if(游戏==4.0f){
	进程 = 驱动->获取进程((char*)"com.pubg.krmobile");
}*/

if (链接驱动) {
ImGui::Button("链接成功", {-1,55});
} else {
if (ImGui::Button("链接数据",{-1,55})) {
DrawInt();
链接驱动 = true;				
}
}
if (ImGui::Button("退出程序",{-1,55})) {
exit(0);
}
ImGui::Separator();




ImGui::Text(" 设备帧率波动 %.3f ms 当前帧率: %.1f FPS", 1000.0f / ImGui::GetIO().Framerate, ImGui::GetIO().Framerate); 
ImGui::BulletText("当前设备分辨率：%dx%d", screen_x,screen_y);

if (进程==0){
ImGui::BulletText("请选择游戏获取pid"); 
}else{
ImGui::BulletText("当前游戏Pid: %d", 进程); 
}
if (基址头==0){
ImGui::BulletText("未获取到基址头/请检查驱动或pid");
}else{
ImGui::BulletText("libUE4.so: 0x%lX", 基址头);
}
ImGui::Separator();
}
ImGui::EndChild();
}
void ImGuiLayout2() {
if (ImGui::BeginChild("绘制", ImVec2(ImGui::GetWindowWidth(), -1))) {
if (ImGui::Button("一键绘制",{-1,65})) {
Config.人物绘制.绘制方框 = true;
Config.人物绘制.绘制射线 = true;
Config.人物绘制.绘制骨骼 = true;
Config.人物绘制.绘制信息 = true;
Config.人物绘制.绘制血量 = true;
Config.人物绘制.绘制距离 = true;
Config.预警绘制.绘制雷达 = true;
Config.人物绘制.手持武器 = true;
Config.载具绘制.绘制载具 = true;
Config.预警绘制.背敌预警 = true;
}
if (ImGui::BeginTabBar("Tab", ImGuiTabBarFlags_FittingPolicyScroll))
{
 if (ImGui::BeginTabItem("人物绘制")) 
 {    
ImGui::Checkbox("绘制方框", &Config.人物绘制.绘制方框);
ImGui::SameLine();
ImGui::Checkbox("绘制射线", &Config.人物绘制.绘制射线);
ImGui::SameLine();
ImGui::Checkbox("绘制骨骼", &Config.人物绘制.绘制骨骼);

ImGui::Checkbox("绘制信息", &Config.人物绘制.绘制信息);
ImGui::SameLine();
ImGui::Checkbox("背敌预警", &Config.预警绘制.背敌预警);
ImGui::SameLine();
ImGui::Checkbox("绘制距离", &Config.人物绘制.绘制距离);

ImGui::Checkbox("手持武器", &Config.人物绘制.手持武器);
ImGui::SameLine();
ImGui::Checkbox("绘制雷达", &Config.预警绘制.绘制雷达);
ImGui::SameLine();
ImGui::Checkbox("手雷预警", &Config.预警绘制.手雷预警);
ImGui::EndTabItem();  
}

if (ImGui::BeginTabItem("其他绘制")) 
{   
ImGui::Checkbox("绘制盒子", &Config.其他绘制.盒子绘制);
ImGui::SameLine();
ImGui::Checkbox("车辆绘制", &Config.载具绘制.绘制载具);		
ImGui::SameLine();
ImGui::Checkbox("金插绘制", &物资[1]);
    				

ImGui::Checkbox("枪械绘制", &物资[2]);
ImGui::SameLine();
ImGui::Checkbox("药品绘制", &物资[3]);
ImGui::SameLine();
ImGui::Checkbox("空投绘制", &物资[4]);

ImGui::Checkbox("头甲包配件绘制", &物资[5]);
//ImGui::Checkbox("调试1", &测试[1]);
//ImGui::Checkbox("调试2", &测试[3]);
//ImGui::SameLine();
//ImGui::Checkbox("骨骼点", &测试[2]);
/*
ImGui::Checkbox("调试1", &测试[1]);
ImGui::SameLine();
ImGui::Checkbox("调试2", &测试[2]);
ImGui::SameLine();
ImGui::Checkbox("骨骼点", &测试[5]);*/
ImGui::EndTabItem();  
}
}
ImGui::Separator();
}
ImGui::EndChild();
}
void ImGuiLayout3() {

if (ImGui::BeginChild("自瞄", ImVec2(ImGui::GetWindowWidth(), -1))) {
if (ImGui::BeginTabBar("Tab", ImGuiTabBarFlags_FittingPolicyScroll))
{
 if (ImGui::BeginTabItem("自瞄选区")) 
 { 
//ImGui::BulletText("狗子自瞄");
ImGui::Checkbox("总自瞄开关", &Config.自动瞄准.自瞄开关);
ImGui::Checkbox("动态范围", &Config.自动瞄准.动态范围);
ImGui::SameLine();
ImGui::Checkbox("调整触摸位置", &Config.自动瞄准.触摸位置);
if (ImGui::SliderFloat("自瞄距离", &Config.自动瞄准.自瞄距离, 10.0f, 500.0f, "%0.2f"));
if (ImGui::SliderFloat("自瞄范围", &Config.自动瞄准.自瞄范围, 10.0f, 800.0f, "%0.1f"));
if (ImGui::SliderFloat("范围粗细", &Config.自动瞄准.范围粗细, 0.5f, 10.0f, "%0.1f"));
ImGui::Checkbox("忽略倒地", &Config.自动瞄准.忽略倒地);
ImGui::SameLine();
ImGui::Checkbox("忽略人机", &Config.自动瞄准.忽略人机);
ImGui::BulletText("优先方式");
ImGui::RadioButton("开火", &Config.自动瞄准.优先方式, 0.0f);
ImGui::SameLine();
ImGui::RadioButton("开镜", &Config.自动瞄准.优先方式, 1.0f);
ImGui::SameLine();
ImGui::RadioButton("开火开镜", &Config.自动瞄准.优先方式, 2.0f);

ImGui::BulletText("瞄准部位");
ImGui::RadioButton("头部", &Config.自动瞄准.瞄准部位, 1.0f);
ImGui::SameLine();
ImGui::RadioButton("胸部", &Config.自动瞄准.瞄准部位, 0.0f);
ImGui::SameLine();
ImGui::RadioButton("腹部", &Config.自动瞄准.瞄准部位, 2.0f);

ImGui::RadioButton("触摸右屏", &Config.自动瞄准.屏幕位置, 0.0f);      
ImGui::SameLine();
ImGui::RadioButton("触摸左屏", &Config.自动瞄准.屏幕位置, 1.0f);
ImGui::EndTabItem();  
}

if (ImGui::BeginTabItem("调节自瞄")){
if (ImGui::SliderFloat("锁定强度", &Config.自动瞄准.锁定强度,15.0f,50.0f, "%0.1f"));
if (ImGui::SliderFloat("瞄准速度", &Config.自动瞄准.瞄准速度, 5.0f, 30.0f, "%0.1f"));
if (ImGui::SliderFloat("触摸范围", &Config.自动瞄准.触摸范围, 50.01f, 200.05f, "%0.2f"));
if (ImGui::SliderFloat("预判速度", &Config.自动瞄准.子弹速度, 0.0f, 600.0f, "%0.1f"));
ImGui::EndTabItem();  
}
}
ImGui::Separator();
}
ImGui::EndChild();
}
void ImGuiLayout4() {
if (ImGui::BeginChild("设置", ImVec2(ImGui::GetWindowWidth(), -1))) {
if (ImGui::BeginTabBar("Tab", ImGuiTabBarFlags_FittingPolicyScroll))
{
 if (ImGui::BeginTabItem("绘图设置")) 
 {    	
ImGui::BulletText("雷达显示方式");
ImGui::RadioButton("阵容", &Config.预警绘制.雷达样式, 0.0f);      
ImGui::SameLine();
ImGui::RadioButton("距离", &Config.预警绘制.雷达样式, 1.0f);
ImGui::SameLine();
ImGui::RadioButton("血量", &Config.预警绘制.雷达样式, 2.0f);
ImGui::SameLine();
ImGui::RadioButton("名字", &Config.预警绘制.雷达样式, 3.0f);

if (ImGui::SliderFloat("雷达X轴调整", &Config.预警绘制.雷达X轴, 10.0f, 1400.0f, "%0.1f")) {
}
if (ImGui::SliderFloat("雷达Y轴调整", &Config.预警绘制.雷达Y轴, 10.0f, 1400.0f, "%0.1f")) {
}
if (ImGui::SliderFloat("雷达缩放调整", &Config.预警绘制.缩放, 10.0f, 400.0f, "%1.0f")) {
}
if (ImGui::SliderFloat("雷达大小调整", &Config.预警绘制.雷达大小, 50.0f, 500.0f, "%1.0f")) {
}
ImGui::Text("射线位置:");
ImGui::SameLine();
static const char *ABC1[] = {"屏幕上方","屏幕中间","屏幕下方"};
ImGui::Combo("##LINE", (int *) &LINE, ABC1, 3, -1);
ImGui::EndTabItem();  
}
if (ImGui::BeginTabItem("常规设置")) {   
if (ImGui::SliderInt("帧率调节", &FPS, 10.0f, 144.0f, "%0.2f"));
if (ImGui::Button("保存配置",{-1,70})) {
NumIoSave("DrayHPSaveNum");
}
if (ImGui::Button("重置配置",{-1,70})) {
ImGuiMenustyle();
}
if (ImGui::Button("退出程序",{-1,70})) {
exit(0);
}
ImGui::EndTabItem();  
}
}
ImGui::Separator();
}
ImGui::EndChild();
}




