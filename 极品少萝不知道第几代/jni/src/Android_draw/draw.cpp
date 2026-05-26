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
#include "绘图.h"
#include "结构体.h"
#include "ANativeWindowCreator.h"
#include <iostream>
#include <thread>
#include <vector>
#include <mutex>
#include <functional>
#include <chrono>// 假设您已经有了这些数据结构定义// 
#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>
#include <signal.h>
#include <fcntl.h>
#include <linux/input.h>
#include <dirent.h>
std::mutex mtx; // 互斥锁
float guodu=150.0f;
bool voice=true;
bool isSetSize=false;
static bool IsBall = true;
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
int style_idk = 0;
int style_idx = 0;
int style_ido = 0;
float 狗子自瞄;
bool 菜单 = true;
int 数量;
int 物资;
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
    puts("\n是否开启防录屏(0/1)");
    cin >> 防录屏;
    if(防录屏 == "0"){
    native_window = android::ANativeWindowCreator::Create("Ssage", _screen_x, _screen_y, true);
	}
	if(防录屏 == "1"){
	native_window = android::ANativeWindowCreator::Create("Ssage", _screen_x, _screen_y, false);
	}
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
Config.自动瞄准.压枪参数 = 1.9f;
Config.自动瞄准.预判参数 = 1.00f;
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
Config.自动瞄准.压枪参数 = 1.9f;
Config.自动瞄准.子弹下坠预判 = 0.0f;
Config.预警绘制.缩放=200.0f;
Config.预警绘制.雷达大小 = 150.0f;
Config.自动瞄准.范围粗细 = 8.5f;
Config.自动瞄准.自瞄距离 = 300.0f;
Config.自动瞄准.预判参数 = 1.0f;
FPS = 120;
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
NumIoLoad("CNFeiFF");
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
        return (0.7f/30)*Config.自动瞄准.压枪参数;
    }
    else if (Fov == 70 || Fov == 75)    // 机瞄 ，侧瞄
    {     
        return (1.8f/30)*Config.自动瞄准.压枪参数;       
    }
    else if (Fov == 55 || Fov == 60)    // 红点 ，全息
    {
        return (1.8f/30)*Config.自动瞄准.压枪参数;
    }   
    else if ((int)Fov == 44)    // 2倍
    {
        return (5.3f/30)*Config.自动瞄准.压枪参数;
    }
    else if ((int)Fov == 26)    // 3倍
    {
        return (7.2f/30)*Config.自动瞄准.压枪参数;
    }
    else if ((int)Fov == 20)    // 4倍
    {
        return (8.6f/30)*Config.自动瞄准.压枪参数;
    }
    else if ((int)Fov == 13)    // 6倍
    {       
        return (14.1f/30)*Config.自动瞄准.压枪参数;
    }
	return (2.5f/30)*Config.自动瞄准.压枪参数;   // 8倍
}


Vector2A vpvp;
float fwjl = Config.自动瞄准.自瞄范围;
float xzb=Config.自动瞄准.触摸位置X;
float yzb=Config.自动瞄准.触摸位置Y;

void AimBotAuto()
{ 

    std::lock_guard<std::mutex> lock(mtx);
	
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

    // 分辨率(竖屏)PS:滑屏用的坐标是竖屏状态下的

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
        std::srand(static_cast<unsigned int>(std::time(nullptr)));

    // 生成随机浮点数
        float randomNumber = static_cast<float>(std::rand()) / static_cast<float>(RAND_MAX / 20.0) - 10.0;
        
        yzb =Config.自动瞄准.触摸位置Y+ randomNumber;
        
        randomNumber = static_cast<float>(std::rand()) / static_cast<float>(RAND_MAX / 20.0) - 10.0;
        
        xzb =Config.自动瞄准.触摸位置X+ randomNumber;
        		
		usleep(1000000 / 120);
		
		ImGuiIO& iooi = ImGui::GetIO();
		
		if (Config.自动瞄准.触摸位置 && iooi.MouseDown[0] && iooi.MousePos.x <= Config.自动瞄准.触摸位置Y+ Config.自动瞄准.触摸范围 && iooi.MousePos.y <= screen_y - Config.自动瞄准.触摸位置X+ Config.自动瞄准.触摸范围 && iooi.MousePos.x >= Config.自动瞄准.触摸位置Y- Config.自动瞄准.触摸范围 && iooi.MousePos.y >= screen_y - Config.自动瞄准.触摸位置X- Config.自动瞄准.触摸范围)
        {           
        	usleep(30000);      
            if (Config.自动瞄准.触摸位置&& iooi.MouseDown[0] && iooi.MousePos.x <= Config.自动瞄准.触摸位置Y+ Config.自动瞄准.触摸范围 && iooi.MousePos.y <= screen_y - Config.自动瞄准.触摸位置X+ Config.自动瞄准.触摸范围 && iooi.MousePos.x >= Config.自动瞄准.触摸位置Y- Config.自动瞄准.触摸范围 && iooi.MousePos.y >= screen_y - Config.自动瞄准.触摸位置X- Config.自动瞄准.触摸范围)
        	{
           		while (Config.自动瞄准.触摸位置 && iooi.MouseDown[0] && iooi.MousePos.x <= Config.自动瞄准.触摸位置Y+ Config.自动瞄准.触摸范围 && iooi.MousePos.y <= screen_y - Config.自动瞄准.触摸位置X+ Config.自动瞄准.触摸范围 && iooi.MousePos.x >= Config.自动瞄准.触摸位置Y- Config.自动瞄准.触摸范围 && iooi.MousePos.y >= screen_y - Config.自动瞄准.触摸位置X- Config.自动瞄准.触摸范围)
                {			
    				Config.自动瞄准.触摸位置Y= iooi.MousePos.x;
                    Config.自动瞄准.触摸位置X= screen_y - iooi.MousePos.y;
					TouchingColor = ImColor(0, 220, 0, 150);
    				usleep(500);           				
                }		
				TouchingColor = ImColor(255, 0, 0, 150);
            }
        }
		
        if (!Config.自动瞄准.自瞄开关)
        {           
			
	        if (isDown == true)
            {
				usleep(1000);
                tx = xzb, ty = yzb;
                // 恢复变量 
                Touch_Up(6);
                // 抬起
                isDown = false;
            }
            usleep(Config.自动瞄准.锁定强度 * 1000);
            usleep(randomNumber+20);
            continue;
        }
        
	
               
			
			

		
        findminat();
        // 获取目标
   
        if (Gmin == -1)
        {          
			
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
		
		float fov = 驱动->读取浮点数(驱动->读取指针(驱动->读取指针(自身结构体 + 0x90) + 0x490) + 0x4A4);

        float ToReticleDistance = Aim[Gmin].ScreenDistance;              
        float FlyTime = Aim[Gmin].WodDistance / Config.自动瞄准.子弹速度;
        float DropM = 0.0f * FlyTime * FlyTime;

	    int Firing;
		/*if(Config.自动瞄准.喷子自瞄){
        if (MyWeapon ==104001 ||MyWeapon ==1040011||MyWeapon ==1040012||MyWeapon ==1040013||MyWeapon ==1040014||MyWeapon ==1040015||MyWeapon ==1040016||MyWeapon ==1040017||MyWeapon ==104002||MyWeapon ==1040021||MyWeapon ==1040022||MyWeapon ==1040023||MyWeapon ==1040024||MyWeapon ==1040025||MyWeapon ==1040026||MyWeapon ==1040027||MyWeapon ==104003||MyWeapon ==1040031||MyWeapon ==1040032||MyWeapon ==1040033||MyWeapon ==1040034||MyWeapon ==1040035||MyWeapon ==1040036||MyWeapon ==1040037||MyWeapon ==104004||MyWeapon ==1040041||MyWeapon ==1040042||MyWeapon ==1040043||MyWeapon ==1040044||MyWeapon ==1040045||MyWeapon ==1040046||MyWeapon ==1040047||MyWeapon ==104100||MyWeapon ==1041001||MyWeapon ==1041002||MyWeapon ==1041003||MyWeapon ==1041004||MyWeapon ==1041005||MyWeapon ==1041006||MyWeapon ==1041007)
		{
		 Firing = 1;
		}
		}
		else {*/
		 Firing = 驱动->读取整数(自身结构体 + 0x15c0); //开火
		//}
		
		
        
        int Aiming = 驱动->读取整数(自身结构体 + 0xfe8);  //开镜
                  
	    NowCoor[0] = Aim[Gmin].ObjAim.X;
        NowCoor[1] = Aim[Gmin].ObjAim.Y;
        NowCoor[2] = Aim[Gmin].ObjAim.Z;
        obj.X = NowCoor[0] + (Aim[Gmin].AimMovement.X * FlyTime*Config.自动瞄准.预判参数);
        obj.Y = NowCoor[1] + (Aim[Gmin].AimMovement.Y * FlyTime*Config.自动瞄准.预判参数);
        obj.Z = NowCoor[2] + (Aim[Gmin].AimMovement.Z * FlyTime*Config.自动瞄准.预判参数) + DropM;
		
		if (Firing)
			obj.Z -= Aim[Gmin].WodDistance * Config.自动瞄准.压枪参数 * GetWeaponId(MyWeapon);
		if(Config.自动瞄准.单发压枪){
		if (Aiming==256){
			obj.Z -= Aim[Gmin].WodDistance * Config.自动瞄准.压枪参数 * GetWeaponId(MyWeapon);
		}
		}
		float cameras = matrix[3] * obj.X + matrix[7] * obj.Y + matrix[11] * obj.Z + matrix[15]; 
       

        vpvp = WorldToScreen(obj, matrix, cameras);      
		float AimDs = sqrt(pow(px - vpvp.X, 2) + pow(py - vpvp.Y, 2));
		if(Config.自动瞄准.动态范围 && Aiming==256 || Firing == 1){
                
            fwjl = AimDs;
        } else{
			fwjl = Config.自动瞄准.自瞄范围;
		}
        zm_y = vpvp.X;     
        zm_x = ScreenX - vpvp.Y;   
		
		float Aimspeace = Config.自动瞄准.瞄准速度;
						
        if (zm_x <= 0 || zm_x >= ScreenX || zm_y <= 0 || zm_y >= ScreenY)
        {          
			
            if (isDown == true)
            {
				usleep(1000);
                tx = xzb, ty = yzb;
                // 恢复变量 
                Touch_Up(6);
                // 抬起
                isDown = false;
            }
            usleep(Config.自动瞄准.锁定强度 * 1000);
            usleep(randomNumber+20);
            continue;
        }

        if (ToReticleDistance <= Config.自动瞄准.自瞄范围 || AimDs <= Config.自动瞄准.自瞄范围)
        {
            switch ((int)Config.自动瞄准.优先方式)
            {
                case 0:
                    if (Firing != 1)
                    {
                        if (isDown == true)
                      {
							usleep(1000);
							usleep(randomNumber+20);
                            tx = xzb, ty = yzb;
                            // 恢复变量
                            Touch_Up(6);
                            isDown = false;
                        }                      
                        usleep(Config.自动瞄准.锁定强度 * 1000);
                        continue;
                    }
				break;
                case 1:				
                   if (Aiming != 256)
                    {
                        if (isDown == true)
                         {
							usleep(1000);
							usleep(randomNumber+20);
                            tx = xzb, ty = yzb;
                            // 恢复变量
                            Touch_Up(6);
                            isDown = false;
                        }                      
                        usleep(Config.自动瞄准.锁定强度 * 1000);
                        continue;
                    }
				break;
                case 2:	
                 if (Firing == 0 && Aiming == 0)
                    {
                        if (isDown == true)
                        {
							usleep(1000);
							usleep(randomNumber+20);
                            tx = xzb, ty = yzb;
                            // 恢复变量
                            Touch_Up(6);
                            isDown = false;
                        }                      
                        usleep(Config.自动瞄准.锁定强度 * 1000);
                        continue;
                    }
					break;
                     
                }
                   
                  
            float Acc = getScopeAcc((int)(90 / fov));
			
            if (isDown == false)
            {
				usleep(1000);
				usleep(randomNumber+20);
				if (Config.自动瞄准.屏幕位置 == 0.0f)
                	Touch_Move(6, tx, ty);
				else
					Touch_Move(6, screen_y - tx, screen_x-ty);
                isDown = true;
				usleep(1000);
            }

            if (zm_x > ScrXH) {
                TargetX = -(ScrXH - zm_x) / Config.自动瞄准.瞄准速度 * Acc;
                if (TargetX + ScrXH > ScrXH * 2) {
                    TargetX = 0;
                }
            }
            else if (zm_x < ScrXH) {
                TargetX = (zm_x - ScrXH) / Config.自动瞄准.瞄准速度* Acc;             
                if (TargetX + ScrXH < 0) {
                    TargetX = 0;
                }
            }
            
            if (zm_y > ScrYH) {
                TargetY = -(ScrYH - zm_y) / Config.自动瞄准.瞄准速度 * Acc;              
                if (TargetY + ScrYH > ScrYH * 2) {
                    TargetY = 0;
                }
            }
            else if (zm_y < ScrYH) {
                TargetY = (zm_y - ScrYH) / Config.自动瞄准.瞄准速度 * Acc;              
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
                    //usleep(Config.自动瞄准.锁定强度 * 1000);
                continue;
            }           		
			
            tx += TargetX;
            ty += TargetY;		
		
            if (tx >= xzb + Config.自动瞄准.触摸范围 || tx <= xzb - Config.自动瞄准.触摸范围
                || ty >= yzb + Config.自动瞄准.触摸范围 || ty <= yzb - Config.自动瞄准.触摸范围)
            {
			
                // 只要滑屏达到了边界，直接还原至中心
                Touch_Up(6);
                // 抬起     
                tx = xzb, ty = yzb;
                // 恢复变量     
			
				usleep(randomNumber+20);
				// 延迟
				if (!Config.自动瞄准.屏幕位置)
                	Touch_Move(6, tx, ty);
			    else
					Touch_Move(6, screen_y - tx, screen_x - ty);
                // 按下           
				isDown = true;
				
				tx += TargetX;
            	ty += TargetY;			
				
				usleep(1000);
            }         		     
			
			if (!Config.自动瞄准.屏幕位置)
           		Touch_Move(6, tx, ty);
		    else
		    	Touch_Move(6, screen_y - tx, screen_x - ty);
			
			isDown = true;
			
			usleep(Config.自动瞄准.锁定强度 * 1000);
			usleep(randomNumber+20);
        } else {          
			
            if (isDown)
            {
                tx = xzb, ty = yzb;
                // 恢复变量 
                Touch_Up(6);
                // 抬起
                isDown = false;
				// 延时
				usleep(Config.自动瞄准.锁定强度 * 1000);
            }
        }      
    }
}

int DrawInt() {
	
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
if (Config.其他绘制.测试){
char 测试[256];
sprintf(测试,"头 %d\n甲 %d\n包 %d", 自身头,自身甲,自身包);
绘制字体描边(22.5, 700, 500,ImColor(248,248,255),测试);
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

   }
    std::vector<uintptr_t> uworlds;

    std::vector<uintptr_t> uleves;

    std::vector<uintptr_t> arrayAddrs;

    std::vector<int> counts;

Gname = 驱动->读取指针(驱动->读取指针(基址头 + 0xC575600) + 0x110);
long int 矩阵地址 = 驱动->读取指针(驱动->读取指针(基址头 + 0xC9EB588) + 0x20) + 0x270; //矩阵
long int 世界地址 = 驱动->读取指针(驱动->读取指针(基址头 + 0xC5AFD38) + 0x0);//读取游戏世界
long int 对象列阵 = 驱动->读取指针(世界地址 + 0x20);
long int ActorArray = 驱动->读取指针(DecryptActorsArray(对象列阵,0xA0,0x488));
long int 对象数量 = 驱动->读取整数(对象列阵 + 0xA8);
自身结构体 = 驱动->读取指针(驱动->读取指针(基址头 + 0xC5AFD38) + 0x0);
int 自身队伍 = 驱动->读取整数(自身结构体 + 0x8f0);//自身队编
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

for (int i = 0; i < 550; i++) {
long int 对象结构体 = /*ActorArray[i]; */驱动->读取指针(ActorArray + 0x8 * i);// 遍历数量次数
char* s_name = 获取类名(对象结构体);
//载具特征
int VHPD = 驱动->读取整数(对象结构体 + 0x918);
//载具ID
int VHID = 驱动->读取整数(对象结构体 + 0x460);
//int 盒子 = 驱动->读取整数(驱动->读取指针(对象结构体 + 0x5c8) + 0x5e0);
Vector3A Z;
驱动->读取(驱动->读取指针(自身结构体 + 0x1B0) + 0x1C0, &Z, sizeof(Z)); 

Vector3A D;
驱动->读取(驱动->读取指针(对象结构体 + 0x1B0) + 0x1C0, &D, sizeof(D));

Vector3A Movement;
驱动->读取(驱动->读取指针(对象结构体 + 0x1b0) + 0x260, &Movement, sizeof(Movement));// 敌人向量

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

if (驱动->读取浮点数(对象结构体 + 0x2758) == 479.5f) {
	
long int 人物 = 驱动->读取指针(驱动->读取指针(驱动->读取指针(对象结构体 + 0x340) + 0x30) + 0x388);
 敌人包 = 驱动->读取整数(人物 + 0x1C4);
 敌人头 = 驱动->读取整数(人物 + 0x1FC);
 敌人甲 = 驱动->读取整数(人物 + 0x234);

long int 自身 = 驱动->读取指针(驱动->读取指针(驱动->读取指针(自身结构体 + 0x340) + 0x30) + 0x388);
 自身包 = 驱动->读取整数(自身 + 0x1C4);
 自身头 = 驱动->读取整数(自身 + 0x1FC);
 自身甲 = 驱动->读取整数(自身 + 0x234);

//玩家名称
getUTF8(PlayerName, 驱动->读取指针(对象结构体 + 0x8a8));
//去除自身及队友
int 敌人阵营 = 驱动->读取整数(对象结构体 + 0x8f0);
//人机判断
int 人机判断 = 驱动->读取整数(对象结构体 + 0x9a0);
//人物状态
int 人物状态 = 驱动->读取整数(对象结构体 + 0xf28);//动作
//血量
float MinHealth = 驱动->读取浮点数(对象结构体 + 0xd58);
float MaxHealth = 驱动->读取浮点数(对象结构体 + 0xd5C);

int MyWeapon = 驱动->读取指针(驱动->读取指针(驱动->读取指针(驱动->读取指针(自身结构体 + 0x2238) + 0x500) + 0xFD8)+0x178);
int scwq = 驱动->读取指针(驱动->读取指针(驱动->读取指针(驱动->读取指针(对象结构体 + 0x2238) + 0x500) + 0xFD8)+0x178);
int sczd = 驱动->读取指针(驱动->读取指针(驱动->读取指针(对象结构体 + 0x2238) + 0x500) + 0xe88);
int zdmax = 驱动->读取指针(驱动->读取指针(驱动->读取指针(对象结构体 + 0x2238) + 0x500) + 0xEA0);
int 死亡判断 = 驱动->读取整数(对象结构体 + 0xd74);


float angle = 驱动->读取浮点数(自身结构体 + 0xd8)-90;
Vector2A Radar = rotateCoord(angle, (Z.X - D.X) / Config.预警绘制.缩放, (Z.Y -D.Y) / Config.预警绘制.缩放);

if(自身队伍 == 敌人阵营){
continue;
}

if(死亡判断 == 1){
continue;
}

if(MaxHealth <= 0){
continue;
}

if(Config.人物绘制.忽略人机 && 人机判断 == 256){
continue;
}

if (人机判断==256){
	颜色1 = ImColor(255,255,255,185);
}else{
	颜色1 = ImColor(队伍颜色(敌人阵营));
}
if (敌人阵营 < 100){
头部 = 5;
胸部 = 4;
盆骨 = 0;
左肩膀 = 11;
右肩膀 = 32;
左手肘 = 12;
右手肘 = 33;
左手腕 = 63;
右手腕 = 62;
左大腿 = 52;
右大腿 = 56;
左膝盖 = 53;
右膝盖 = 57;
左脚腕 = 54;
右脚腕 = 58;
}else if (MaxHealth == 1000){
头部 = 5;
胸部 = 4;
盆骨 = 0;
左肩膀 = 13;
右肩膀 = 34;
左手肘 = 14;
右手肘 = 35;
左手腕 = 16;
右手腕 = 37;
左大腿 = 54;
右大腿 = 58;
左膝盖 = 55;
右膝盖 = 59;
左脚腕 = 56;
右脚腕 = 60;
}else if (敌人阵营==996){
头部 = 5;
胸部 = 4;
盆骨 = 0;
左肩膀 = 7;
右肩膀 = 13;
左手肘 = 8;
右手肘 = 14;
左手腕 = 9;
右手腕 = 15;
左大腿 = 18;
右大腿 = 21;
左膝盖 = 19;
右膝盖 = 22;
左脚腕 = 20;
右脚腕 = 23;
}

long int Mesh = 驱动->读取指针(对象结构体 + 0x458);

long int human = Mesh + 0x1B0;

long int Bone = 驱动->读取指针(Mesh + 0x820) + 0x30;

FTransform meshtrans = getBone(human);
FMatrix c2wMatrix = TransformToMatrix(meshtrans);

// 头部
      FTransform headtrans = getBone(Bone + 头部 * 48);
      FMatrix boneMatrix = TransformToMatrix(headtrans);
      Vector3A relLocation = MarixToVector(MatrixMulti(boneMatrix, c2wMatrix));
       Head = WorldToScreen(relLocation, matrix, camera);
      // 胸部
      FTransform chesttrans = getBone(Bone + 胸部 * 48);
      FMatrix boneMatrix1 = TransformToMatrix(chesttrans);
      Vector3A relLocation1 = MarixToVector(MatrixMulti(boneMatrix1, c2wMatrix));
       Chest = WorldToScreen(relLocation1, matrix, camera);
      // 盆骨
      FTransform pelvistrans = getBone(Bone + 盆骨 * 48);
      FMatrix boneMatrix2 = TransformToMatrix(pelvistrans);
      Vector3A LrelLocation1 = MarixToVector(MatrixMulti(boneMatrix2, c2wMatrix));
       Pelvis = WorldToScreen(LrelLocation1, matrix, camera);
      // 左肩膀
      FTransform lshtrans = getBone(Bone + 左肩膀 * 48);
      FMatrix boneMatrix3 = TransformToMatrix(lshtrans);
      Vector3A relLocation2 = MarixToVector(MatrixMulti(boneMatrix3, c2wMatrix));
       Left_Shoulder = WorldToScreen(relLocation2, matrix, camera);
      // 右肩膀
      FTransform rshtrans = getBone(Bone + 右肩膀 * 48);
      FMatrix boneMatrix4 = TransformToMatrix(rshtrans);
      Vector3A relLocation3 = MarixToVector(MatrixMulti(boneMatrix4, c2wMatrix));
       Right_Shoulder = WorldToScreen(relLocation3, matrix, camera);
      // 左手肘
      FTransform lelbtrans = getBone(Bone + 左手肘 * 48);
      FMatrix boneMatrix5 = TransformToMatrix(lelbtrans);
      Vector3A relLocation4 = MarixToVector(MatrixMulti(boneMatrix5, c2wMatrix));
       Left_Elbow = WorldToScreen(relLocation4, matrix, camera);
      // 右手肘
      FTransform relbtrans = getBone(Bone + 右手肘 * 48);
      FMatrix boneMatrix6 = TransformToMatrix(relbtrans);
      Vector3A relLocation5 = MarixToVector(MatrixMulti(boneMatrix6, c2wMatrix));
       Right_Elbow = WorldToScreen(relLocation5, matrix, camera);
      // 左手腕
      FTransform lwtrans = getBone(Bone + 左手腕 * 48);
      FMatrix boneMatrix7 = TransformToMatrix(lwtrans);
      Vector3A relLocation6 = MarixToVector(MatrixMulti(boneMatrix7, c2wMatrix));
       Left_Wrist = WorldToScreen(relLocation6, matrix, camera);
      // 右手腕
      FTransform rwtrans = getBone(Bone + 右手腕 * 48);
      FMatrix boneMatrix8 = TransformToMatrix(rwtrans);
      Vector3A relLocation7 = MarixToVector(MatrixMulti(boneMatrix8, c2wMatrix));
       Right_Wrist = WorldToScreen(relLocation7, matrix, camera);
      // 左大腿
      FTransform Llshtrans = getBone(Bone + 左大腿 * 48);
      FMatrix boneMatrix9 = TransformToMatrix(Llshtrans);
      Vector3A LrelLocation2 = MarixToVector(MatrixMulti(boneMatrix9, c2wMatrix));
       Left_Thigh = WorldToScreen(LrelLocation2, matrix, camera);
      // 右大腿
      FTransform Lrshtrans = getBone(Bone + 右大腿 * 48);
      FMatrix boneMatrix10 = TransformToMatrix(Lrshtrans);
      Vector3A LrelLocation3 = MarixToVector(MatrixMulti(boneMatrix10, c2wMatrix));
       Right_Thigh = WorldToScreen(LrelLocation3, matrix, camera);
      // 左膝盖
      FTransform Llelbtrans = getBone(Bone + 左膝盖 * 48);
      FMatrix boneMatrix11 = TransformToMatrix(Llelbtrans);
      Vector3A LrelLocation4 = MarixToVector(MatrixMulti(boneMatrix11, c2wMatrix));
       Left_Knee = WorldToScreen(LrelLocation4, matrix, camera);
      // 右膝盖
      FTransform Lrelbtrans = getBone(Bone + 右膝盖 * 48);
      FMatrix boneMatrix12 = TransformToMatrix(Lrelbtrans);
      Vector3A LrelLocation5 = MarixToVector(MatrixMulti(boneMatrix12, c2wMatrix));
       Right_Knee = WorldToScreen(LrelLocation5, matrix, camera);
      // 左脚腕
      FTransform Llwtrans = getBone(Bone + 左脚腕 * 48);
      FMatrix boneMatrix13 = TransformToMatrix(Llwtrans);
      Vector3A LrelLocation6 = MarixToVector(MatrixMulti(boneMatrix13, c2wMatrix));
      Left_Ankle = WorldToScreen(LrelLocation6, matrix, camera);
      // 右脚腕
      FTransform Lrwtrans = getBone(Bone + 右脚腕 * 48);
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

FTransform Rootz = getBone(Bone + 0 * 48);
FMatrix boneMatrix17 = TransformToMatrix(Rootz);
Vector3A relLocation99 = MarixToVector(MatrixMulti(boneMatrix17, c2wMatrix));
auto Roots = WorldToScreen(relLocation99, matrix, camera);

// 自瞄头部
FTransform headtransA = getBone(Bone + 头部 * 48);
FMatrix boneMatrixA1 = TransformToMatrix(headtransA);
Vector3A relLocationA1 = MarixToVector(MatrixMulti(boneMatrixA1, c2wMatrix));
AimHead = WorldToScreen(relLocationA1, matrix, camera);
// 自瞄胸部
FTransform chesttransA = getBone(Bone + 胸部 * 48);
FMatrix boneMatrixA2 = TransformToMatrix(chesttransA);
Vector3A relLocationA2 = MarixToVector(MatrixMulti(boneMatrixA2, c2wMatrix));
AimChest = WorldToScreen(relLocationA2, matrix, camera);
// 自瞄盆骨
FTransform pelvistransA = getBone(Bone + 盆骨 * 48);
FMatrix boneMatrixA3 = TransformToMatrix(pelvistransA);
Vector3A LrelLocationA3 = MarixToVector(MatrixMulti(boneMatrixA3, c2wMatrix));
AimPelvis = WorldToScreen(LrelLocationA3, matrix, camera);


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
long int 功能偏移 = 驱动->读取指针(驱动->读取指针(驱动->读取指针(自身结构体 + 0xDD0) + 0x58) + 0x7B8);
if (MyWeapon!=0){
if (Config.其他绘制.据点){
驱动->写入F类内存(功能偏移 + 0xB30,0);
} 
if (Config.其他绘制.午后){
驱动->写入F类内存(功能偏移 + 0xAB8,0);
} 
if (Config.其他绘制.防抖){
驱动->写入F类内存(功能偏移 + 0xC04,0);
} 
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
if(人机判断 == 256){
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
//骨骼
if (人机判断 == 256) {
ImGui::GetForegroundDrawList()->AddCircle({Head.X , Head.Y}, W/11, ImColor(255, 255, 255, 255), 0);
ImGui::GetForegroundDrawList()->AddLine({Chest.X, Chest.Y}, {Pelvis.X, Pelvis.Y},ImColor(255, 255, 255, 255),{2});
ImGui::GetForegroundDrawList()->AddLine({Chest.X, Chest.Y}, {Left_Shoulder.X,Left_Shoulder.Y},ImColor(255, 255, 255, 255),{2});
ImGui::GetForegroundDrawList()->AddLine({Chest.X, Chest.Y}, {Right_Shoulder.X,Right_Shoulder.Y}, ImColor(255, 255, 255, 255),{2});
ImGui::GetForegroundDrawList()->AddLine({Left_Shoulder.X, Left_Shoulder.Y}, {Left_Elbow.X,Left_Elbow.Y}, ImColor(255, 255, 255, 255),{2});
ImGui::GetForegroundDrawList()->AddLine({Right_Shoulder.X, Right_Shoulder.Y},{Right_Elbow.X, Right_Elbow.Y}, ImColor(255, 255, 255, 255),{2});
ImGui::GetForegroundDrawList()->AddLine({Left_Elbow.X, Left_Elbow.Y}, {Left_Wrist.X,Left_Wrist.Y}, ImColor(255, 255, 255, 255),{2});
ImGui::GetForegroundDrawList()->AddLine({Right_Elbow.X, Right_Elbow.Y}, {Right_Wrist.X,Right_Wrist.Y}, ImColor(255, 255, 255, 255),{2});
ImGui::GetForegroundDrawList()->AddLine({Pelvis.X, Pelvis.Y}, {Left_Thigh.X, Left_Thigh.Y},ImColor(255, 255, 255, 255),{2});
ImGui::GetForegroundDrawList()->AddLine({Pelvis.X, Pelvis.Y}, {Right_Thigh.X,Right_Thigh.Y}, ImColor(255, 255, 255, 255),{2});
ImGui::GetForegroundDrawList()->AddLine({Left_Thigh.X, Left_Thigh.Y}, {Left_Knee.X,Left_Knee.Y}, ImColor(255, 255, 255, 255),{2});
ImGui::GetForegroundDrawList()->AddLine({Right_Thigh.X, Right_Thigh.Y}, {Right_Knee.X,Right_Knee.Y}, ImColor(255, 255, 255, 255),{2});
ImGui::GetForegroundDrawList()->AddLine({Left_Knee.X, Left_Knee.Y}, {Left_Ankle.X,Left_Ankle.Y}, ImColor(255, 255, 255, 255),{2});
ImGui::GetForegroundDrawList()->AddLine({Right_Knee.X, Right_Knee.Y}, {Right_Ankle.X,Right_Ankle.Y}, ImColor(255, 255, 255, 255),{2});  
}else{
ImGui::GetForegroundDrawList()->AddCircle({Head.X , Head.Y}, W/11, ImColor(255, 000, 000, 255), 0);
ImGui::GetForegroundDrawList()->AddLine({Chest.X, Chest.Y}, {Pelvis.X, Pelvis.Y},ImColor(255, 000, 000, 255),{2});
ImGui::GetForegroundDrawList()->AddLine({Chest.X, Chest.Y}, {Left_Shoulder.X,Left_Shoulder.Y},ImColor(255, 000, 000, 255),{2});
ImGui::GetForegroundDrawList()->AddLine({Chest.X, Chest.Y}, {Right_Shoulder.X,Right_Shoulder.Y}, ImColor(255, 000, 000, 255),{2});
ImGui::GetForegroundDrawList()->AddLine({Left_Shoulder.X, Left_Shoulder.Y}, {Left_Elbow.X,Left_Elbow.Y}, ImColor(255, 000, 000, 255),{2});
ImGui::GetForegroundDrawList()->AddLine({Right_Shoulder.X, Right_Shoulder.Y},{Right_Elbow.X, Right_Elbow.Y}, ImColor(255, 000, 000, 255),{2});
ImGui::GetForegroundDrawList()->AddLine({Left_Elbow.X, Left_Elbow.Y}, {Left_Wrist.X,Left_Wrist.Y}, ImColor(255, 000, 000, 255),{2});
ImGui::GetForegroundDrawList()->AddLine({Right_Elbow.X, Right_Elbow.Y}, {Right_Wrist.X,Right_Wrist.Y}, ImColor(255, 000, 000, 255),{2});
ImGui::GetForegroundDrawList()->AddLine({Pelvis.X, Pelvis.Y}, {Left_Thigh.X, Left_Thigh.Y},ImColor(255, 000, 000, 255),{2});
ImGui::GetForegroundDrawList()->AddLine({Pelvis.X, Pelvis.Y}, {Right_Thigh.X,Right_Thigh.Y}, ImColor(255, 000, 000, 255),{2});
ImGui::GetForegroundDrawList()->AddLine({Left_Thigh.X, Left_Thigh.Y}, {Left_Knee.X,Left_Knee.Y}, ImColor(255, 000, 000, 255),{2});
ImGui::GetForegroundDrawList()->AddLine({Right_Thigh.X, Right_Thigh.Y}, {Right_Knee.X,Right_Knee.Y}, ImColor(255, 000, 000, 255),{2});
ImGui::GetForegroundDrawList()->AddLine({Left_Knee.X, Left_Knee.Y}, {Left_Ankle.X,Left_Ankle.Y}, ImColor(255, 000, 000, 255),{2});
ImGui::GetForegroundDrawList()->AddLine({Right_Knee.X, Right_Knee.Y}, {Right_Ankle.X,Right_Ankle.Y}, ImColor(255, 000, 000, 255),{2});  
}
}

if (Config.人物绘制.绘制信息) {
绘制信息(MinHealth,MIDDLE,TOP,人机判断,敌人阵营);	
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
s += GetHol(scwq);	
s += " [";
s += " ";
s += std::to_string((int) sczd);
s += "/";
s += std::to_string((int) zdmax);
s += "]";
}
auto textSize = ImGui::CalcTextSize2(s.c_str(), 0, 18);
绘制加粗文本(18,MIDDLE - (textSize.x / 2) ,TOP - 76,白色,黑色,s.c_str());
draw->AddImage(图片,ImVec2(MIDDLE - 50, TOP - 105),ImVec2(MIDDLE + 28,TOP- 80));
       
}
if (Config.其他绘制.头){
std::string s; 
s += "[";
s += tou(敌人头);
s += "/";
s += jia(敌人甲);
s += "/";
s += bao(敌人包);
s += "]";
auto textSize2 = ImGui::CalcTextSize2(s.c_str(), 0, 20);
绘制加粗文本(20,MIDDLE - (textSize2.x /2 ),BOTTOM + 22,黄色,黑色,s.c_str());
}


}


if (人机判断 == 256) {
人机数量++;
}else{
玩家数量++;
}
}




if (驱动->读取整数(对象结构体 + 0x64) == -1082130432 &&驱动->读取整数(对象结构体 + 0x34) == 16777486 &&驱动->读取整数(对象结构体 + 0xF20) == 2) {
   
							 
	if (驱动->读取整数(对象结构体 + 0x8b0)==3)	{
		头 = 8;
		胸 = 5;
		盆 = 0;
		左1 = 11;
		左2 = 12;
		左3 = 13;
		右1 = 34;
		右2 = 35;
		右3 = 36;
		左脚1 = 49;
		左脚2 = 51;
		左脚3 = 50;
		左脚4 = 52;
		右脚1 = 54;
		右脚2 = 56;
		右脚3 = 55;
		右脚4 = 57;
	}else if (驱动->读取整数(对象结构体 + 0x8b0)==6)	{
		头 = 8;
		胸 = 5;
		盆 = 0;
		左1 = 11;
		左2 = 12;
		左3 = 13;
		右1 = 18;
		右2 = 19;
		右3 = 20;
		左脚1 = 24;
		左脚2 = 25;
		左脚3 = 26;
		左脚4 = 27;
		右脚1 = 29;
		右脚2 = 30;
		右脚3 = 31;
		右脚4 = 32;
	  } else {
		头 = 8;
		胸 = 5;
		盆 = 0;
		左1 = 11;
		左2 = 12;
		左3 = 13;
		右1 = 7;
		右2 = 8;
		右3 = 9;
		左脚1 = 19;
		左脚2 = 18;
		左脚3 = 20;
		左脚4 = 21;
		右脚1 = 14;
		右脚2 = 16;
		右脚3 = 15;
		右脚4 = 17;
	}			 
							 
							 
long int Mesh = 驱动->读取指针(对象结构体 + 0x458);

long int human = Mesh + 0x1B0;

long int Bone = 驱动->读取指针(Mesh + 0x820) + 0x30;
            FTransform meshtrans = getBone(human);
FMatrix c2wMatrix = TransformToMatrix(meshtrans);

// 头部
FTransform headtrans = getBone(Bone + 头 * 48);
FMatrix boneMatrix = TransformToMatrix(headtrans);
Vector3A relLocation = MarixToVector(MatrixMulti(boneMatrix, c2wMatrix));
relLocation.Z += 7;// 脖子长度
Head = WorldToScreen(relLocation, matrix, camera);

// 胸部
FTransform chesttrans = getBone(Bone + 胸 * 48);
FMatrix boneMatrix1 = TransformToMatrix(chesttrans);
Vector3A relLocation1 = MarixToVector(MatrixMulti(boneMatrix1, c2wMatrix));
Chest = WorldToScreen(relLocation1, matrix, camera);

// 盆骨
FTransform pelvistrans = getBone(Bone + 盆 * 48);
FMatrix boneMatrix2 = TransformToMatrix(pelvistrans);
Vector3A LrelLocation1 = MarixToVector(MatrixMulti(boneMatrix2, c2wMatrix));
Pelvis = WorldToScreen(LrelLocation1, matrix, camera);

// 左肩膀
FTransform lshtrans = getBone(Bone + 左1 * 48);
FMatrix boneMatrix3 = TransformToMatrix(lshtrans);
 Vector3A relLocation2 = MarixToVector(MatrixMulti(boneMatrix3, c2wMatrix));
Left_Shoulder = WorldToScreen(relLocation2, matrix, camera);

// 右肩膀
FTransform rshtrans = getBone(Bone + 右1 * 48);
FMatrix boneMatrix4 = TransformToMatrix(rshtrans);
Vector3A relLocation3 = MarixToVector(MatrixMulti(boneMatrix4, c2wMatrix));
Right_Shoulder = WorldToScreen(relLocation3, matrix, camera);

// 左手肘
FTransform lelbtrans = getBone(Bone + 左2 * 48);
FMatrix boneMatrix5 = TransformToMatrix(lelbtrans);
Vector3A relLocation4 = MarixToVector(MatrixMulti(boneMatrix5, c2wMatrix));
Left_Elbow = WorldToScreen(relLocation4, matrix, camera);

// 右手肘
FTransform relbtrans = getBone(Bone + 右2 * 48);
FMatrix boneMatrix6 = TransformToMatrix(relbtrans);
Vector3A relLocation5 = MarixToVector(MatrixMulti(boneMatrix6, c2wMatrix));
Right_Elbow = WorldToScreen(relLocation5, matrix, camera);
 
// 左手腕
FTransform lwtrans = getBone(Bone + 左3 * 48);
FMatrix boneMatrix7 = TransformToMatrix(lwtrans);
Vector3A relLocation6 = MarixToVector(MatrixMulti(boneMatrix7, c2wMatrix));
Left_Wrist = WorldToScreen(relLocation6, matrix, camera);

// 右手腕
FTransform rwtrans = getBone(Bone + 右3 * 48);
FMatrix boneMatrix8 = TransformToMatrix(rwtrans);
Vector3A relLocation7 = MarixToVector(MatrixMulti(boneMatrix8, c2wMatrix));
Right_Wrist = WorldToScreen(relLocation7, matrix, camera);

// 左大腿
FTransform Llshtrans = getBone(Bone + 左脚1 * 48);
FMatrix boneMatrix9 = TransformToMatrix(Llshtrans);
Vector3A LrelLocation2 = MarixToVector(MatrixMulti(boneMatrix9, c2wMatrix));
Left_Thigh = WorldToScreen(LrelLocation2, matrix, camera);

// 右大腿
FTransform Lrshtrans = getBone(Bone + 右脚1 * 48);
FMatrix boneMatrix10 = TransformToMatrix(Lrshtrans);
Vector3A LrelLocation3 = MarixToVector(MatrixMulti(boneMatrix10, c2wMatrix));
Right_Thigh = WorldToScreen(LrelLocation3, matrix, camera);

// 左膝盖
FTransform Llelbtrans = getBone(Bone + 左脚2 * 48);
FMatrix boneMatrix11 = TransformToMatrix(Llelbtrans);
Vector3A LrelLocation4 = MarixToVector(MatrixMulti(boneMatrix11, c2wMatrix));
Left_Knee = WorldToScreen(LrelLocation4, matrix, camera);

// 右膝盖
FTransform Lrelbtrans = getBone(Bone + 右脚2 * 48);
FMatrix boneMatrix12 = TransformToMatrix(Lrelbtrans);
Vector3A LrelLocation5 = MarixToVector(MatrixMulti(boneMatrix12, c2wMatrix));
Right_Knee = WorldToScreen(LrelLocation5, matrix, camera);

// 左脚腕
FTransform Llwtrans = getBone(Bone + 左脚3 * 48);
FMatrix boneMatrix13 = TransformToMatrix(Llwtrans);
Vector3A LrelLocation6 = MarixToVector(MatrixMulti(boneMatrix13, c2wMatrix));
Left_Ankle = WorldToScreen(LrelLocation6, matrix, camera);

// 右脚腕
FTransform Lrwtrans = getBone(Bone + 右脚3 * 48);
FMatrix boneMatrix14 = TransformToMatrix(Lrwtrans);
Vector3A LrelLocation7 = MarixToVector(MatrixMulti(boneMatrix14, c2wMatrix));
Right_Ankle = WorldToScreen(LrelLocation7, matrix, camera);

FTransform letrans = getBone(Bone + 左脚4 * 48);
FMatrix boneMatrix15 = TransformToMatrix(letrans);
Vector3A LrelLocation8 = MarixToVector(MatrixMulti(boneMatrix15, c2wMatrix));
Le_Ankle = WorldToScreen(LrelLocation8, matrix, camera);

// 右脚腕
FTransform ltrans = getBone(Bone + 右脚4 * 48);
FMatrix boneMatrix16 = TransformToMatrix(ltrans);
Vector3A LrelLocation9 = MarixToVector(MatrixMulti(boneMatrix16, c2wMatrix));
Rt_Ankle = WorldToScreen(LrelLocation9, matrix, camera);


if(W > 0) {	
			
	    if(Config.其他绘制.狗子骨骼){
ImGui::GetForegroundDrawList()->AddLine({Head.X, Head.Y}, {Chest.X, Chest.Y}, ImColor(255, 000, 000, 255),{2});
ImGui::GetForegroundDrawList()->AddLine({Chest.X, Chest.Y}, {Pelvis.X, Pelvis.Y},ImColor(255, 000, 000, 255),{2});
ImGui::GetForegroundDrawList()->AddLine({Chest.X, Chest.Y}, {Left_Shoulder.X,Left_Shoulder.Y},ImColor(255, 000, 000, 255),{2});
ImGui::GetForegroundDrawList()->AddLine({Chest.X, Chest.Y}, {Right_Shoulder.X,Right_Shoulder.Y}, ImColor(255, 000, 000, 255),{2});
ImGui::GetForegroundDrawList()->AddLine({Left_Shoulder.X, Left_Shoulder.Y}, {Left_Elbow.X,Left_Elbow.Y}, ImColor(255, 000, 000, 255),{2});
ImGui::GetForegroundDrawList()->AddLine({Right_Shoulder.X, Right_Shoulder.Y},{Right_Elbow.X, Right_Elbow.Y}, ImColor(255, 000, 000, 255),{2});
ImGui::GetForegroundDrawList()->AddLine({Left_Elbow.X, Left_Elbow.Y}, {Left_Wrist.X,Left_Wrist.Y}, ImColor(255, 000, 000, 255),{2});
ImGui::GetForegroundDrawList()->AddLine({Right_Elbow.X, Right_Elbow.Y}, {Right_Wrist.X,Right_Wrist.Y}, ImColor(255, 000, 000, 255),{2});
ImGui::GetForegroundDrawList()->AddLine({Pelvis.X, Pelvis.Y}, {Left_Thigh.X, Left_Thigh.Y},ImColor(255, 000, 000, 255),{2});
ImGui::GetForegroundDrawList()->AddLine({Pelvis.X, Pelvis.Y}, {Right_Thigh.X,Right_Thigh.Y}, ImColor(255, 000, 000, 255),{2});
ImGui::GetForegroundDrawList()->AddLine({Left_Thigh.X, Left_Thigh.Y}, {Left_Knee.X,Left_Knee.Y}, ImColor(255, 000, 000, 255),{2});
ImGui::GetForegroundDrawList()->AddLine({Right_Thigh.X, Right_Thigh.Y}, {Right_Knee.X,Right_Knee.Y}, ImColor(255, 000, 000, 255),{2});
ImGui::GetForegroundDrawList()->AddLine({Left_Knee.X, Left_Knee.Y}, {Left_Ankle.X,Left_Ankle.Y}, ImColor(255, 000, 000, 255),{2});
ImGui::GetForegroundDrawList()->AddLine({Right_Knee.X, Right_Knee.Y}, {Right_Ankle.X,Right_Ankle.Y}, ImColor(255, 000, 000, 255),{2});  
ImGui::GetForegroundDrawList()->AddLine({Left_Ankle.X, Left_Ankle.Y}, {Le_Ankle.X,Le_Ankle.Y}, ImColor(255, 000, 000, 255),{2});
ImGui::GetForegroundDrawList()->AddLine({Right_Ankle.X, Right_Ankle.Y}, {Rt_Ankle.X,Rt_Ankle.Y}, ImColor(255, 000, 000, 255),{2});  

	}
			
	if(Config.其他绘制.狗子){
		static char info1[128];
		sprintf(info1,"%.0fm", 距离);
		auto textSize2 = ImGui::CalcTextSize2(info1, 0, 23);
        绘制加粗文本(23, MIDDLE - (textSize2.x/2), Head.Y-70, 绿色, 黑色, info1);
		draw->AddImage(当前手持.狗子,ImVec2(MIDDLE - 25, Head.Y - 58),ImVec2(MIDDLE + 25,Head.Y- 5));     
				
	}		

	 	 char Nam[32];
           if(测试[5])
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
	   
	 }  
	   
if(W > 0) {

if ((Config.自动瞄准.忽略附近有人 == false || (Config.自动瞄准.忽略附近有人 &&狗子数量 - 玩家数量 == 狗子数量)) && (Config.自动瞄准.忽略远处狗子 == false || (Config.自动瞄准.忽略远处狗子 && 距离 < 30.0f))) {
Aim[AimCount].WodDistance = Distance;
Aim[AimCount].AimMovement = Movement;
Aim[AimCount].ObjAim = relLocation1;
Aim[AimCount].ScreenDistance = sqrt(pow(px - Head.X, 2) + pow(py - Head.Y, 2));
if (Config.自动瞄准.自瞄开关){
if(findminat()==AimCount) {
ImGui::GetForegroundDrawList()->AddLine({px , py}, {Head.X, Head.Y}, ImColor(232,164,164), Config.自动瞄准.范围粗细);  
}
}
AimCount++;
}
	   
	}   
	   
	   
	   
	狗子数量++;   
}



          
           if(W > 0) {
       if (驱动->读取整数(对象结构体 + 0x174) == 1065353216  &&驱动->读取整数(对象结构体 + 0x34) == 8 ) {
		   if (距离 > 150.0f) {
                    continue;
                    } 
           if (Config.其他绘制.盒子绘制){                         
                  static char info1[128];
                    sprintf(info1,"盒子 (%.0f)m", 距离);
					auto textSize2 = ImGui::CalcTextSize2(info1, 0, 23);
                    绘制加粗文本(23, MIDDLE - (textSize2.x/2), Y, 黄色, 黑色, info1);
					/*if (距离 < 29.0f){
					draw->AddImage(当前手持.骨灰盒,ImVec2(MIDDLE - 50, Y - 50),ImVec2(MIDDLE + 50,Y- 8));
					}*/
					if (驱动->读取浮点数(对象结构体 + 0x26C8) == 479.5f) {
					continue;					
					}
              
					
                }
			   
		}	   
       //   if (驱动->读取整数(对象结构体 + 0x88) == 30953568  &&驱动->读取整数(对象结构体 + 0x34) == 12 ) {
       if (strstr(s_name, "_TrainingBoxListWrapper_C")||strstr(s_name,"PickUpListWrapperActor") != nullptr){           
            if (距离 > 80.0f) {
                    continue;
                    } 
                
			
			
			
                 
		
			  
				int BoxCount = 0;
				
				long int BoxArray = 驱动->读取指针(对象结构体 + 0x848);
				
				for (int 遍历 = 0; 遍历 < 驱动->读取整数(BoxArray + 0x8); 遍历++)
				{
					long int Boxaddr = BoxArray + 遍历 * 0x38;
					int BoxID = 驱动->读取整数(Boxaddr + 0x4);
		            int BoxNum = 驱动->读取整数(Boxaddr + 0x18);
					if (BoxNum == 0||BoxNum < 0) {
					continue;
					}
					
					
				if (Config.其他绘制.盒子物资&&Config.其他绘制.盒子绘制)			
                {
		
					if (GetBoxItem(BoxID, &BoxName, &物资颜色)) {	
					    BoxCount += 1;
						string a = "";
						a += BoxName;		
						a += "*";
						a += to_string((int)BoxNum);	
						auto textSize2 = ImGui::CalcTextSize2(a.c_str(), 0, 20);
                        绘制加粗文本(20, MIDDLE - (textSize2.x/2), Y  - 10 - (textSize2.y / 2) - BoxCount * 18, 物资颜色, 黑色, a.c_str());
					} 
				 }
						
					if (Config.其他绘制.地铁盒子物资&&Config.其他绘制.盒子绘制)			
					{
					if (GetBoxItem1(BoxID, &BoxName, &物资颜色)) {	
					    BoxCount += 1;
						string a = "";
						a += BoxName;		
						a += "*";
						a += to_string((int)BoxNum);	
						auto textSize2 = ImGui::CalcTextSize2(a.c_str(), 0, 20);
                        绘制加粗文本(20, MIDDLE - (textSize2.x/2), Y  - 10 - (textSize2.y / 2) - BoxCount * 18, 物资颜色, 黑色, a.c_str());
					} 
				 }
					
                }  
		    		
			}
			
				   
	        char *CasName;     
	if (驱动->读取整数(对象结构体 + 0x5A4) == 1061158912 &&驱动->读取整数(对象结构体 + 0x34) == 12) {			
	if (距离 > 150.0f) {
       continue;
         }    
		 if (Config.其他绘制.地铁盒子&&箱子判断(s_name, &CasName))
                {
                    
				if (驱动->读取整数(对象结构体 + 0x1A8) == 0)
				  {
			       string ss;     
				   ss += CasName;
		    	   ss += std::to_string((int) 距离);
				   ss += "m";
				   ss += "[未开]";
					auto textSize2 = ImGui::CalcTextSize2(ss.c_str(),0, 23);
                    绘制加粗文本(23, MIDDLE - (textSize2.x/2), Y, 绿色, 黑色, ss.c_str());
			
                    	}else{
					      string ss;     
				   ss += CasName;
		    	   ss += std::to_string((int) 距离);
				   ss += "m";
				   ss += "[已开]";
					auto textSize2 = ImGui::CalcTextSize2(ss.c_str(),0, 23);
                    绘制加粗文本(23, MIDDLE - (textSize2.x/2), Y, 红色, 黑色, ss.c_str());
									
					}
					
                 }
	           if (Config.其他绘制.地铁盒子1)
                {
                    static char info1[128];
					if (驱动->读取整数(对象结构体 + 0x1A8) == 0)
				    {
					sprintf(info1,"宝箱(%.0f)m\n[未被开箱]", 距离);
					auto textSize2 = ImGui::CalcTextSize2(info1, 0, 23);
                    绘制加粗文本(23, MIDDLE - (textSize2.x/2), Y, 绿色, 黑色, info1);
					
                    	}else{
					sprintf(info1,"宝箱(%.0f)m\n[已被开箱]", 距离);
					auto textSize2 = ImGui::CalcTextSize2(info1, 0, 23);
                    绘制加粗文本(23, MIDDLE - (textSize2.x/2), Y, 红色, 黑色, info1);
										
					}
					
                 }
				
          
				
				 
				}
				
				
				
          
               


		  
              
                                            
            
			
	if (Config.载具绘制.绘制载具&&VHPD == 1077936128) {
	std::string s;
s += std::to_string((int)距离);
s += "M";
if (距离 > 400.0f) {
continue;
} 
auto textSize2 = ImGui::CalcTextSize2(s.c_str(), 0, 20);                
绘制字体描边(20, MIDDLE - (textSize2.x/2), Y,ImColor(248,248,255),s.c_str());
draw->AddImage(当前手持.车辆,ImVec2(MIDDLE - 10, Y - 50),ImVec2(MIDDLE + 10,Y- 15));       
}	
 if(测试[3]){
if (驱动->读取整数(对象结构体 + 0x5A4) == 1061158912 &&驱动->读取整数(对象结构体 + 0x34) == 12) {				   			         				 							
                     
	static char info1[128];
	sprintf(info1,"%s", s_name);
	auto textSize2 = ImGui::CalcTextSize2(info1, 0, 23);
    绘制加粗文本(23, MIDDLE - (textSize2.x/2), Y, 黄色, 黑色, info1);
}
}
if (测试[1]) {
 if (strstr(s_name, "_TrainingBoxListWrapper_C")||strstr(s_name,"PickUpListWrapperActor") != nullptr){           
 char 测试[128];
sprintf(测试,"%lx", 对象结构体);
绘制字体描边(22.5, X - 25, Y,ImColor(248,248,255),测试);
}
     
}



}

 uworlds.clear();

 uleves.clear();

 arrayAddrs.clear();

 counts.clear();

}
		
MaxPlayerCount = AimCount;

//draw->AddImage(当前手持.真人,ImVec2(px - 220, 50),ImVec2(px - 120,150));
draw->AddImage(当前手持.真人,ImVec2(px - 235, 30),ImVec2(px - 135,120));

char 真人[128];
char 人机[128];
sprintf(真人,"%d 个玩家在400m内", 玩家数量);
auto textSize = ImGui::CalcTextSize2(真人, 0, 80);              
绘制字体描边(50, px - 120, 90-(textSize.y/2),黄色,真人);
draw->AddImage(当前手持.狗子,ImVec2(px - 450, 350),ImVec2(px - 350,450));



char FText1[100];
char FText2[100];
sprintf(FText1,"八重神子内核 ->PUBGM 3.0.0\n作者：菲宝(CNFeiFF)");
绘制字体描边(40.0f, (float)px-1100,70.5f, ImColor(255,255,255,255), FText1);;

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

       style.Colors[ImGuiCol_Text] = ImColor(0, 0, 0, 255);//文本颜色
        style.Colors[ImGuiCol_WindowBg] = ImColor(255, 255, 255, 255);//窗口背景颜色
        style.Colors[ImGuiCol_PopupBg] = ImVec4(255, 182, 193,150);//弹出窗口背景颜色
        style.Colors[ImGuiCol_Border] = ImColor(255, 182, 193,255); // 整体边框颜色
        //style.Colors[ImGuiCol_BorderShadow] = ImColor(255, 182, 193,255);//边框阴影颜色(内部控件边框颜色)
        style.Colors[ImGuiCol_FrameBg] = ImColor(255, 255, 255, 255);//框架背景颜色(按钮没动的颜色)
        style.Colors[ImGuiCol_FrameBgActive] = ImColor(255, 255, 255, 255);//激活的框架背景颜色
        style.Colors[ImGuiCol_FrameBgHovered] = ImColor(255, 255, 255, 255);//鼠标悬停的框架背景颜色
        style.Colors[ImGuiCol_ScrollbarBg] = ImColor(255, 255, 255, 255);//滚动区域背景颜色
        style.Colors[ImGuiCol_ScrollbarGrab] = ImColor(255, 182, 193,150);//滚动条抓取颜色
        style.Colors[ImGuiCol_ScrollbarGrabHovered] = ImColor(255, 182, 193,255);//鼠标悬停时的滚动条抓取颜色
        style.Colors[ImGuiCol_ScrollbarGrabActive] = ImColor(255, 182, 193,255);//激活时的滚动条抓取颜色
        style.Colors[ImGuiCol_CheckMark] = ImColor(255, 182, 193,255);//选中标记颜色
        style.Colors[ImGuiCol_SliderGrab] = ImColor(255, 182, 193,150);//滑块抓取颜色
        style.Colors[ImGuiCol_SliderGrabActive] = ImColor(255, 182, 193,255);//激活时的滑块抓取颜色
        style.Colors[ImGuiCol_Separator] = ImColor(255, 182, 193,255);//分隔线颜色
        style.Colors[ImGuiCol_SeparatorActive] = ImColor(255, 182, 193,255);//激活时的分隔线颜色//深灰色
        style.Colors[ImGuiCol_SeparatorHovered] = ImColor(255, 182, 193,255);//鼠标悬停时的分隔线颜色
        style.Colors[ImGuiCol_Button] = ImColor(255, 182, 193,150);//正常按钮颜色//酷安绿
        style.Colors[ImGuiCol_ButtonActive] = ImColor(255, 182, 193,255);//激活的按钮颜色//微信绿
        style.Colors[ImGuiCol_ButtonHovered] = ImColor(255, 182, 193,255);//鼠标悬停时的按钮颜色
        style.Colors[ImGuiCol_HeaderActive] = ImColor(255, 182, 193,255);//激活的标题颜色
        style.Colors[ImGuiCol_HeaderHovered] = ImColor(255, 182, 193,255);//鼠标悬停时的标题颜色
		style.Colors[ImGuiCol_TextSelectedBg] = ImColor(87, 59, 128,255);//选中文本背景颜色
		style.Colors[ImGuiCol_Header] = ImColor(255, 182, 193,150);//设置下展标题颜色
 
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
   	style.ScrollbarSize = 10.0f;
    // 滑块圆角
    style.GrabRounding = 7.0f;
    // 滑块宽度
    style.GrabMinSize = 30.0f;





if (IsBall) {
style.WindowRounding = 10.0f;
if (ImGui::Begin("##MORISHIMA CHEAT", &MemuSwitch, ImGuiWindowFlags_NoResize | ImGuiWindowFlags_NoTitleBar | ImGuiWindowFlags_NoCollapse | ImGuiWindowFlags_NoScrollbar)) 
    	   	if(guodu<950&&voice){
		    	guodu=guodu+28;
            }
            if(!voice){
		    	guodu=guodu-28;
            }
			if (!isSetSize||!voice) {
    		ImGui::SetWindowSize({guodu, 730.0f});
				isSetSize = !(guodu<950);
			};
			
auto Pos = ImGui::GetWindowPos();
Window = ImGui::GetCurrentWindow();
ImDrawList *draw_list = ImGui::GetWindowDrawList();
ImGui::PushStyleVar(ImGuiStyleVar_WindowPadding, {30 , 30});
if (ImGui::BeginChild("##主菜单", ImVec2(200, 0), false, ImGuiWindowFlags_NoScrollbar)) {
DrawLogo({Pos.x + 117, Pos.y + 100}, 120);
ImGui::SetCursorPos({0, 200});
ImGui::Separator();
if (ImGui::Button("主页区域", ImVec2(200, 85))) {
MenuTab = 1;
}
if (ImGui::Button("绘制区域", ImVec2(200, 85))) {
MenuTab = 2;
}
if (ImGui::Button("自瞄区域", ImVec2(200, 85))) {
MenuTab = 3;
}
if (ImGui::Button("设置区域", ImVec2(200, 85))) {
MenuTab = 4;
}
if (ImGui::Button("隐藏", ImVec2(200, 85))) {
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
//ImGui::TextColored(ImColor(232,164,164,225), "[CN] 嗨！老婆天天开心哦 [EN] My wife is happy.");
//ImGui::Separator();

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

                        if(guodu<=150){IsBall=false;}




                    	} else if(voice) {
                        if(guodu>150){
		    	        guodu=guodu-28;
                        }
                     	isSetSize=false;
ImGui::End();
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


void 游戏进程(){
   new std::thread(音量键隐藏); 	
  int pkgchose; //包名选择 
  printf("\n \n欢迎使用,请选择游戏包名(输入对应数字) \n");
  printf("\n 提示[确保游戏在后台内执行]\n");
  printf("\n1.全球服 2.日韩服 3.越南服 4.台湾服 \n");
  
  printf("\n请输入序号: ");
  cin >> pkgchose; //读取输入的包名
  
  
  if(pkgchose == 1)
  {
  printf("\n选择为全球服 \n");
  进程 = 驱动->获取进程((char*)"com.tencent.ig");  
  } else if(pkgchose == 2)
  {
  printf("\n选择为日韩服 \n");
  进程 = 驱动->获取进程((char*)"com.pubg.krmobile");  
  } else if(pkgchose == 3)
  {
  printf("\n选择为越南服 \n");
 进程 = 驱动->获取进程((char*)"com.vng.pubgmobile"); 
  } else if(pkgchose == 4)
  {
  printf("\n选择为台湾服 \n");
 进程 = 驱动->获取进程((char*)"com.rekoo.pubgm");  
  }
  if(pkgchose >=5){
	  printf("\n已退出 \n");
	  exit(0);
  }
  if(进程<=0||进程>99999){
	printf("\n未检测到进程已退出 \n");  
	exit(0);
  }
}



void ImGuiLayout1() {
if (ImGui::BeginChild("主页", ImVec2(ImGui::GetWindowWidth(), -1))) {
		            ImGui::TextColored(ImColor(255, 0, 0,225), "[CN] 嗨！老婆天天开心哦 [EN] My wife is happy.");
		            ImGui::Separator();//插入分割线
					ImGui::Text("当前版本：PUBGM GL KR VN TW\n当前版本：1.4.1 技术：冰冷 看洛 林托 kitten");
if (链接驱动) {
ImGui::Button("载入成功(UE4)", {-1,75});
} else {
if (ImGui::Button("载入游戏(UE4)",{-1,75})) {
DrawInt();
链接驱动 = true;				
}
}
if (ImGui::Button("退出程序",{-1,75})) {
exit(0);
system("rm /data/local/tmp/456e77530a82a9596219a4");
}
    				ImGui::Text("欢迎使用 八重神子内核\n所谓的永恒，就是不再失去已拥有之物\n耗时 %.3fms 当前帧率 %.1fFPS\n设备分辨率为: %dx%d", ImGui::GetIO().Framerate, ImGui::GetIO().Framerate, screen_x, screen_y);
                    if (基址头==0){
ImGui::TextColored(ImColor(255, 0, 0),"libUE4：%p <当前驱动异常>",基址头);
}else{
ImGui::TextColored(ImColor(15, 255, 80),"libUE4：%p <当前驱动正常>",基址头);
}
                    
                    if (进程==0){
ImGui::Text("Arrayaddr:0x%lX ",进程);
}else{
ImGui::Text("Arrayaddr:0x%lX ",进程);
}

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


}
        if (style_ido == 1){


}
                    if (style_ido == 2){


		}
}
ImGui::EndChild();
}
void ImGuiLayout2() {
if (ImGui::BeginChild("绘制", ImVec2(ImGui::GetWindowWidth(), -1))) {
ImGui::TextColored(ImColor(255, 0, 0,225), "所谓的永恒，就是不再失去已拥有之物");
if (ImGui::Button("显示主要",{-1,75})) {
Config.人物绘制.绘制方框 = true;
Config.人物绘制.绘制射线 = true;
Config.人物绘制.绘制骨骼 = true;
Config.人物绘制.绘制信息 = true;
Config.人物绘制.绘制血量 = true;
Config.人物绘制.绘制距离 = true;
Config.预警绘制.绘制雷达 = true;
Config.人物绘制.手持武器 = true;
Config.其他绘制.盒子绘制 = true;
Config.载具绘制.绘制载具 = true;
//Config.预警绘制.手雷预警 = true;
Config.预警绘制.背敌预警 = true;
}


ImGui::Text("人物绘制：");  
ImGui::Checkbox("绘制方框", &Config.人物绘制.绘制方框);
ImGui::SameLine();
ImGui::Checkbox("绘制射线", &Config.人物绘制.绘制射线);
ImGui::SameLine();
ImGui::Checkbox("绘制骨骼", &Config.人物绘制.绘制骨骼);

ImGui::Checkbox("绘制信息", &Config.人物绘制.绘制信息);
ImGui::SameLine();
ImGui::Checkbox("盒子绘制", &Config.其他绘制.盒子绘制);
ImGui::SameLine();
ImGui::Checkbox("绘制距离", &Config.人物绘制.绘制距离);

ImGui::Checkbox("手持武器", &Config.人物绘制.手持武器);
ImGui::SameLine();
ImGui::Checkbox("绘制雷达", &Config.预警绘制.绘制雷达);
ImGui::SameLine();
ImGui::Checkbox("忽略人机", &Config.人物绘制.忽略人机);

ImGui::Checkbox("背敌预警", &Config.预警绘制.背敌预警);
ImGui::SameLine();
ImGui::Checkbox("车辆绘制", &Config.载具绘制.绘制载具);
ImGui::SameLine();
ImGui::Checkbox("显示头甲", &Config.其他绘制.头);

ImGui::Text("其他绘制："); 

ImGui::Checkbox("地铁盒子", &Config.其他绘制.地铁盒子);
ImGui::SameLine();
ImGui::Checkbox("狗子骨骼", &Config.其他绘制.狗子骨骼);
ImGui::SameLine();
ImGui::Checkbox("狗子信息", &Config.其他绘制.狗子);

ImGui::Checkbox("经典盒子物资", &Config.其他绘制.盒子物资);
ImGui::SameLine();
ImGui::Checkbox("地铁盒子物资", &Config.其他绘制.地铁盒子物资);
}
}
void ImGuiLayout3() {
ImGui::TextColored(ImColor(255, 0, 0,225), "所谓的永恒，就是不再失去已拥有之物");
if (ImGui::BeginChild("自瞄", ImVec2(ImGui::GetWindowWidth(), -1))) {

ImGui::Checkbox("总自瞄开关[包括 狗子/人物]", &Config.自动瞄准.自瞄开关);

ImGui::Checkbox("单发压枪", &Config.自动瞄准.单发压枪);
ImGui::SameLine();
ImGui::Checkbox("无人喵狗", &Config.自动瞄准.忽略附近有人);
ImGui::SameLine();
ImGui::Checkbox("忽略远狗", &Config.自动瞄准.忽略远处狗子);

ImGui::Checkbox("动态范围", &Config.自动瞄准.动态范围);
ImGui::SameLine();
ImGui::Checkbox("调整触摸位置", &Config.自动瞄准.触摸位置);
ImGui::Checkbox("忽略倒地", &Config.自动瞄准.忽略倒地);
ImGui::SameLine();
ImGui::Checkbox("忽略人机", &Config.自动瞄准.忽略人机);

                    if (ImGui::Combo("触发调件", &style_idx, "自动\0开火\0开镜\0开火开镜\0")) {
                        switch (style_idx) 
                        {
                            case 0:Config.自动瞄准.优先方式 = 0.0f; 
                                break;
                            case 1:Config.自动瞄准.优先方式 = 0.0f; 
                                 break;
                            case 2:Config.自动瞄准.优先方式 = 1.0f; 
                                break;
                            case 3:Config.自动瞄准.优先方式 = 2.0f; 
                                break;
                        }          
                    }                					   				
                    if (ImGui::Combo("自瞄部位", &style_idk, "自动\0头部\0胸部\0臀部\0")) {
                        switch (style_ido) 
                        {
                            case 0:Config.自动瞄准.瞄准部位 = 0.0f; 
                                break;
                            case 1:Config.自动瞄准.瞄准部位 = 1.0f; 
                                 break;
                            case 2:Config.自动瞄准.瞄准部位 = 2.0f; 
                                break;
                            case 3:Config.自动瞄准.瞄准部位 = 3.0f; 
                                break;
                        }          
                    }

ImGui::RadioButton("触摸右屏", &Config.自动瞄准.屏幕位置, 0.0f);      
ImGui::SameLine();
ImGui::RadioButton("触摸左屏", &Config.自动瞄准.屏幕位置, 1.0f);
ImGui::Separator();


}

    				    // 获取自瞄子窗口的位置和大小
    ImVec2 aimbotWindowPos = ImGui::GetWindowPos(); // 获取自瞄子窗口的位置
    ImVec2 aimbotWindowSize = ImGui::GetWindowSize(); // 获取自瞄子窗口的大小

    // 计算基础设置窗口的位置和大小
ImVec2 basicWindowPos = ImVec2(aimbotWindowPos.x + aimbotWindowSize.x + 22, aimbotWindowPos.y - 72); // 基础设置窗口的位置在自瞄子窗口右边，向右偏移10个像素
ImVec2 basicWindowSize = ImVec2(ImGui::GetWindowWidth() - aimbotWindowSize.x - 100, ImGui::GetWindowHeight());//透明度

const ImVec2 minWindowSize = ImVec2(580, 730); // 假定最小宽度300像素，最小高度400像素

ImGui::SetNextWindowSizeConstraints(minWindowSize, ImVec2(FLT_MAX, FLT_MAX)); // 设置最小和最大窗口尺寸，其中最大尺寸设为无约束(FLT_MAX)
    // 创建基础设置独立窗口，位置紧贴着自瞄子窗口的右边，且大小与父窗口一致
    ImGui::SetNextWindowPos(basicWindowPos); // 设置基础设置窗口位置
    ImGui::SetNextWindowSize(basicWindowSize); // 设置基础设置窗口大小
   // 创建基础设置独立窗口，现在可以调整大小和位置

ImGui::Begin("基础设置", nullptr, ImGuiWindowFlags_NoTitleBar | ImGuiWindowFlags_NoMove); // 移除ImGuiWindowFlags_NoResize以允许调整大小
if (ImGui::SliderFloat("自瞄距离", &Config.自动瞄准.自瞄距离, 10.0f, 500.0f, "%0.2f"));
if (ImGui::SliderFloat("自瞄范围", &Config.自动瞄准.自瞄范围, 10.0f, 800.0f, "%0.1f"));
if (ImGui::SliderFloat("范围粗细", &Config.自动瞄准.范围粗细, 0.5f, 10.0f, "%0.1f"));
if (ImGui::SliderFloat("锁定强度", &Config.自动瞄准.锁定强度,10.0f,50.0f, "%0.1f"));
if (ImGui::SliderFloat("瞄准速度", &Config.自动瞄准.瞄准速度, 12.0f, 30.0f, "%0.1f"));
if (ImGui::SliderFloat("触摸范围", &Config.自动瞄准.触摸范围, 50.01f, 200.05f, "%0.2f"));
if (ImGui::SliderFloat("子弹速度", &Config.自动瞄准.子弹速度, 0.0f, 600.0f, "%0.1f"));
if (ImGui::SliderFloat("压枪力度", &Config.自动瞄准.压枪参数, 0.1f, 8.0f, "%.1f", 5));   
if (ImGui::SliderFloat("预判调节", &Config.自动瞄准.预判参数, 0.1f, 2.0f, "%.1f", 5));
ImGui::End(); // 结束基础设置独立窗口
ImGui::EndChild();    	
}


void ImGuiLayout4() {
if (ImGui::BeginChild("设置", ImVec2(ImGui::GetWindowWidth(),-1))) {
             		if (ImGui::CollapsingHeader("绘制帧率设置"))
                    {  				
    				ImGui::RadioButton("60FPS", &FPS, 60.0f);      
                    ImGui::SameLine();
                    ImGui::RadioButton("90FPS", &FPS, 90.0f);
                    ImGui::SameLine();
                    ImGui::RadioButton("120FPS", &FPS, 120.0f);		                    
                    }
                                 		if (ImGui::CollapsingHeader("雷达显示设置"))
                    {  				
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
                    }
                                 		if (ImGui::CollapsingHeader("射线位置设置"))
                    {  				
    				ImGui::Text("射线位置:");
ImGui::SameLine();
static const char *ABC1[] = {"屏幕上方","屏幕中间","屏幕下方"};
ImGui::Combo("##LINE", (int *) &LINE, ABC1, 3, -1);
                    
                    }
        			if (ImGui::Button("保存设置",{300,75}))   
                    {
                   		NumIoSave("CNFeiFF");
                    }	
                   ImGui::SameLine();					
        			if (ImGui::Button("重置设置",{300,75}))   
                    {
                   		ImGuiMenustyle();
                    }	
					
                    if (ImGui::Button("安全退出",{-1,75}))   
                    {
                    exit(0);

                    }
ImGui::EndChild();
}
}




