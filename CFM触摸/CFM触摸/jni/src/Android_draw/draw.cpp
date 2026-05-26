// 加密频道: https://t.me/A_Protect
// 破解频道: https://t.me/abcdefgjh666
// 加密QQ群: 1101741141
// 开源人: abcdefgjh

#include <draw.h>
#include "include.h"


void *handle;// 动态库方案
EGLDisplay display = EGL_NO_DISPLAY;
EGLConfig config;
EGLSurface surface = EGL_NO_SURFACE;
ANativeWindow *native_window;
ANativeWindow *(*createNativeWindow)(const char *surface_name, uint32_t screen_width, uint32_t screen_height, bool author);
EGLContext context = EGL_NO_CONTEXT;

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
    void* sy = get_createNativeWindow(); // 适配9-13安卓版本
    createNativeWindow = (ANativeWindow *(*)(const char *, uint32_t, uint32_t, bool))(sy);
    native_window = createNativeWindow("Ssage", _screen_x, _screen_y, false);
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
            EGL_BLUE_SIZE, 5,   //-->delete
            EGL_GREEN_SIZE, 6,  //-->delete
            EGL_RED_SIZE, 5,    //-->delete
            EGL_BUFFER_SIZE, 32,  //-->new field
            EGL_DEPTH_SIZE, 16,
            EGL_STENCIL_SIZE, 8,
            EGL_NONE
    };
    if (eglChooseConfig(display, attribList, nullptr, 0, &num_config) != EGL_TRUE) {
        printf("eglChooseConfig  error=%u\n", glGetError());
        return -1;
    }
    if(log){
        printf("num_config=%d\n", num_config);
    }
    if (!eglChooseConfig(display, attribList, &config, 1, &num_config)) {
        printf("eglChooseConfig  error=%u\n", glGetError());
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
        printf("eglCreateContext  error = %u\n", glGetError());
        return -1;
    }
    if(log){
        printf("eglCreateContext ok\n");
    }
    surface = eglCreateWindowSurface(display, config, native_window, nullptr);
    if (surface == EGL_NO_SURFACE) {
        printf("eglCreateWindowSurface  error = %u\n", glGetError());
        return -1;
    }
    if(log){
        printf("eglCreateWindowSurface ok\n");
    }
    if (!eglMakeCurrent(display, surface, surface, context)) {
        printf("eglMakeCurrent  error = %u\n", glGetError());
        return -1;
    }
    if(log){
        printf("eglMakeCurrent ok\n");
    }
    return 1;
}

void screen_config(){
    std::string window_size = exec("wm size");
    sscanf(window_size.c_str(),"Physical size: %dx%d",&screen_x,&screen_y);

    full_screen.ScreenX = screen_x;
    full_screen.ScreenY = screen_y;


    std::thread *orithread = new std::thread([&] {
        while(true){
			
				//正常机和不正常机
                    const char * tempstr = exec("dumpsys input | grep SurfaceOrientation | awk '{print $2}' | head -n 1").c_str();
                    if(strlen(tempstr)==2){
                    int tempx1 = atoi(tempstr);
                    if(tempx1 == 0){
                    Orientation = 0;
                    screen_x = full_screen.ScreenX;
                    screen_y = full_screen.ScreenY;
                    }else if(tempx1 == 2){
                    Orientation = 2;
                    screen_x = full_screen.ScreenX;
                    screen_y = full_screen.ScreenY;
                    }else if(tempx1 == 1){
                    Orientation = 1;
                    screen_x = full_screen.ScreenY;
                    screen_y = full_screen.ScreenX;
                    }else if(tempx1 == 3){
                    Orientation = 3;
                    screen_x = full_screen.ScreenY;
                    screen_y = full_screen.ScreenX;
                    }
                    }
            else{
                         std::string tempstr = exec("dumpsys input |grep orientation | tail -n 1 | awk '{print $6}'");
                        int tempx = atoi(tempstr.substr(12,1).c_str());
                        if(tempx == 0 || tempx ==1 || tempx == 2 || tempx==3 ){
                            Orientation = tempx;
                            if(Orientation == 1 || Orientation == 3){
						        screen_x = full_screen.ScreenY;
                                screen_y = full_screen.ScreenX;
					        }else{
						        screen_x = full_screen.ScreenX;
                                screen_y = full_screen.ScreenY;
                            }
                        // printf("now orientation :%d\n",tempx);
                }
            }

     
            std::this_thread::sleep_for(1s);
        }
      
    });
    orithread->detach();
  }


void ImGuiMenustyle()
{
	NumIo[1] = 300.0f;                                                  
    NumIo[2] = 400.0f;
 	NumIo[3] = 240.0f;
    NumIo[4] = 18.0f;
  	NumIo[6] = 1500.0f;
    NumIo[5] = 650.0f;
    NumIo[7] = 200.0f;  
    NumIo[8] = 2.0f;  
    NumIo[9] = 65.0f; 
	NumIo[11] = 1000.0f;
	NumIo[13] = 7.0f;
}


void ImGui_init(){
    if (g_Initialized){
        return;
    }
    IMGUI_CHECKVERSION();
    ImGui::CreateContext();
    ImGuiIO& io = ImGui::GetIO();
    io.IniFilename = NULL;
    ImGui::StyleColorsLight();//黑紫色主题 
    ImGui_ImplAndroid_Init(native_window);
    ImGui_ImplOpenGL3_Init("#version 300 es");
    ImFontConfig font_cfg;
    font_cfg.SizePixels = 22.0f;
    io.Fonts->AddFontFromMemoryTTF((void *) font_v, font_v_size, 28.0f, NULL, io.Fonts->GetGlyphRangesChineseFull());
    io.Fonts->AddFontDefault(&font_cfg);
    ImGui::GetStyle().ScaleAllSizes(3.0f);
    g_Initialized = true;
}

void DrawInit()
{
pid = getPID("com.tencent.tmgp.cf");
libbase = driver->get_module_base("libil2cpp.so");
//libunity = driver->get_module_base("libunity.so");
ImGuiMenustyle();
}

struct AimStruct
{
    Vector3 ObjAim;  
	Vector3 MyObjAim;
    Vector3 AimMovement;
    float ScreenDistance = 0;
    float WodDistance = 0; 
    float H;
}Aim[100];
float yq;
int findminat()
{
    float min = NumIo[3];
    int minAt = 999;
    float jlyx=999;
    for (int i = 0; i < MaxPlayerCount; i++)
    {
        if (Aim[i].ScreenDistance < min && Aim[i].ScreenDistance != 0)
        {
            
            if (DrawIo[30])
            {
            if (Aim[i].WodDistance < jlyx)
            {
            jlyx = Aim[i].WodDistance;
            minAt = i;
            }
            }
            else
            {
            min = Aim[i].ScreenDistance;
            minAt = i;
            }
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
    
    Vector3A obj;   
   
	Touch_Init(&screen_x,&screen_y);	
	
    while (1)
    {
        
        if (!DrawIo[20])
        {           
            if (isDown == true)
            {
                tx = NumIo[5], ty = NumIo[6];
                // 恢复变量 
                Touch_Up(8);
                // 抬起
                isDown = false;
            }
            usleep(1000*1000/NumIo[9]);
            continue;
        }
        
        findminat();
		//开火
		if(getDword(getZZ(getZZ(getZZ(getZZ(getZZ(oneself + 0x128) + 0x28) + 0x200) + 0x20) + 0x18) + 0x1CC) > 0 && getDword(getZZ(getZZ(getZZ(getZZ(getZZ(oneself + 0x128) + 0x28) + 0x200) + 0x20) + 0x18) + 0x1CC) < 257)
		{
		Firing = 1;
		}
		else
		{
		Firing = 0;
		}
		Aiming = getDword(oneself + 0x74);	
		//敌人离准星距离
		float ToReticleDistance = Aim[Gmin].ScreenDistance;              
		
        if (Gmin == -1)
        {          
            if (isDown == true)
            {
                tx = NumIo[5], ty = NumIo[6];
                // 恢复变量 
                Touch_Up(8);
                // 抬起
                isDown = false;
            }
            usleep(1000*1000/NumIo[9]);
            continue;
        }
		Aim[Gmin].ObjAim.X+=Aim[Gmin].AimMovement.X*NumIo[13]/100;
		Aim[Gmin].ObjAim.Z+=Aim[Gmin].AimMovement.Z*NumIo[13]/100;
		Aim[Gmin].ObjAim.Y+=Aim[Gmin].AimMovement.Y*NumIo[13]/100;
        obj.X = Aim[Gmin].ObjAim.X;
		if(wz == 0)
		{
        obj.Y = Aim[Gmin].ObjAim.Z + 0.58;
		}
		if(wz == 1)
		{
		obj.Y = Aim[Gmin].ObjAim.Z + 0.45;
		}
		if(wz == 2)
		{
        obj.Y = Aim[Gmin].ObjAim.Z + 0.15;
		}
		yq=0;
		if (Firing==1)
		{
		    if (0<WorldDistance && WorldDistance<=5)
		    yq = Aim[Gmin].H * 0.16;//自瞄y
		    else if (5<WorldDistance && WorldDistance<=10)
		    yq = Aim[Gmin].H * 0.28;//自瞄y
		    else if (10<WorldDistance && WorldDistance<=15)
		    yq = Aim[Gmin].H * 0.40;//自瞄y
		    else if (15<WorldDistance && WorldDistance<=20)
		    yq = Aim[Gmin].H * 0.52;//自瞄y
		    else if (20<WorldDistance && WorldDistance<=25)
		    yq = Aim[Gmin].H * 0.64;//自瞄y
		    else if (25<WorldDistance && WorldDistance<=30)
		    yq = Aim[Gmin].H * 0.76;//自瞄y
		    else if (30<WorldDistance && WorldDistance<=35)
		    yq = Aim[Gmin].H * 0.88;//自瞄y
		    else if (35<WorldDistance && WorldDistance<=40)
		    yq = Aim[Gmin].H * 1;//自瞄y
		    else if (40<WorldDistance && WorldDistance<=45)
		    yq = Aim[Gmin].H * 1.12;//自瞄y
		    else if (45<WorldDistance && WorldDistance<=50)
		    yq = Aim[Gmin].H * 1.24;//自瞄y
		    }
		    if (Aiming != 0)
		{
		    yq = Aim[Gmin].H * 0.10;//自瞄y
		}

        obj.Z = Aim[Gmin].ObjAim.Y;
        float cameras = matrix[3] * obj.X + matrix[7] * obj.Y + matrix[11] * obj.Z + matrix[15];
        Vector2A vpvp = WorldToScreen(obj,matrix,cameras);      
		float AimDs = sqrt(pow(px - vpvp.X, 2) + pow(py - vpvp.Y, 2));
		vpvp.Y+=yq;
        zm_y = vpvp.X;     
        zm_x = ScreenX - vpvp.Y;        
			
		if (zm_x == 0 && zm_y == 0)
		{
			if (isDown == true)
            {
                tx = NumIo[5], ty = NumIo[6];
                // 恢复变量 
                Touch_Up(8);
                // 抬起
                isDown = false;
            }
            usleep(1000*1000/NumIo[9]);
            continue;
		}
		
		if (ToReticleDistance > NumIo[3])
		{
			if (isDown == true)
            {
                tx = NumIo[5], ty = NumIo[6];
                // 恢复变量 
                Touch_Up(8);
                // 抬起
                isDown = false;
            }
            usleep(1000*1000/NumIo[9]);
            continue;
		}
		
        if (zm_x <= 0 || zm_x >= ScreenX || zm_y <= 0 || zm_y >= ScreenY)
        {          
            if (isDown == true)
            {
                tx = NumIo[5], ty = NumIo[6];
                // 恢复变量 
                Touch_Up(8);
                // 抬起
                isDown = false;
            }
            usleep(1000*1000/NumIo[9]);
            continue;
        }
                         
        if ((Firing != 0 || Aiming != 0) && AimCount > 0)
        {                                
            if (isDown == false)
            {
                Touch_Down(8,(int)tx, (int)ty);
                isDown = true;
            }
			
			float Aimspeace = NumIo[4];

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
            
            if (TargetY >= 35 || TargetX >= 35 || TargetY <= -35 || TargetX <= -35)
            {
                if (isDown == true)
                {
                    tx = NumIo[5], ty = NumIo[6];
                    // 恢复变量
                    Touch_Up(8);
                    isDown = false;
                }
                usleep(1000*1000/NumIo[9]);
                continue;
            }           		
            tx += TargetX;
            ty += TargetY;		
			
            if (tx >= NumIo[5] + NumIo[7] || tx <= NumIo[5] - NumIo[7] || ty >= NumIo[6] + NumIo[7] || ty <= NumIo[6] - NumIo[7])
            {
                // 只要滑屏达到了边界，直接还原至中心
                tx = NumIo[5], ty = NumIo[6];
                // 恢复变量
                Touch_Up(8);
                // 抬起
                Touch_Down(8,(int)tx, (int)ty);
            } 
			
           	Touch_Move(8,(int)tx, (int)ty);
		}
		else
		{
			if (isDown == true)
            {
                tx = NumIo[5], ty = NumIo[6];
                // 恢复变量 
                Touch_Up(8);
                // 抬起
                isDown = false;
            }
            usleep(1000*1000/NumIo[9]);
            continue;
		}
		
        usleep(1000*1000/NumIo[9]);
    }
}


static ImVec4 Colbox1 = ImVec4(100.0f, 255.0f, 0.0f, 255.0f);
static ImVec4 Colbox2 = ImVec4(1.0f, 0.0f, 0.0f, 1.0f);
static ImVec4 Colbox3 = ImVec4(1.0f, 0.0f, 0.0f, 1.0f);
static ImVec4 Colbox5 = ImVec4(0.0f, 255.0f, 76.0f, 255.0f);
static ImVec4 Colbox6 = ImVec4(1.0f, 0.0f, 0.0f, 1.0f);



void DrawPlayer()
{
   float top,right,left,bottom,x1,top1; 
   const ImU32 namecolor = ImColor(Colbox1);//名字
   const ImU32 jlcolor = ImColor(Colbox5);//距离
   const ImU32 fkcolor = ImColor(Colbox2);//方框
   const ImU32 sxcolor = ImColor(Colbox3);//射线
   const ImU32 zmcolor = ImColor(Colbox6);//自瞄圈
    // 自瞄圈圈
    if (DrawIo[20])       
    {         
        ImGui::GetForegroundDrawList()->AddCircle({px, py}, NumIo[3],zmcolor,0,2.5f);     
    }
       
	
    if (DrawIo[21])
    {	
        ImGui::GetForegroundDrawList()->AddRectFilled({0,0}, {px*2, py*2},ImColor(0,0,0,110));
        std::string ssf;  
        ssf += "勿放控件，长按拖动";
        auto textSize = ImGui::CalcTextSize(ssf.c_str(), 0, 25);
        ImGui::GetForegroundDrawList()->AddRectFilled({NumIo[6] - NumIo[7]/2, py*2 - NumIo[5] + NumIo[7]/2}, {NumIo[6] + NumIo[7]/2, py*2 - NumIo[5] - NumIo[7]/2},ImColor(255,0,0,120)); 
		ImGui::GetForegroundDrawList()->AddText(NULL,32,{NumIo[6] - (textSize.x / 2),py*2 - NumIo[5]},ImColor(255,255,255),ssf.c_str());                                                   
    }  
    py = screen_y/2;  
    px = screen_x/2;

	Matrix = getZZ(getZZ(getZZ(getZZ(libbase + 0x9F9FBA0)+0xa0)+0x10)+0x10)+0xC8; //矩阵
    long int Uworld = getZZ(libbase + 0x9FA14D0);  // 读取游戏世界
	long int Uleve = getZZ(getZZ(getZZ(Uworld + 0xA0) + 0x10) + 0x10) + 0x10;
    Arrayaddr =  getZZ(Uleve) + 0x20;
	int count = getDword(Uleve + 0x8); // 阵列数量
    memset(matrix, 0, 16);
    for (int n = 0; n < 16; n++)
    {
    matrix[n] = getFloat(Matrix+4*n);
    }
    
        
    PlayerCount = 0; 
    AimCount = 0;
    AimObjCount = 0;
	
    for (int i = 0; i < count; i++)
    {
        Objaddr = getZZ(Arrayaddr + 8 * i);  // 遍历数量次数
        if (Objaddr==0)
        break;
		int jgtpd = getDword(getZZ(Objaddr + 0x400) + 0x40);
		if(jgtpd == 1)
        {	
		oneself = Objaddr;
        Myteam = getDword(getZZ(Objaddr + 0x400) + 0x100); //自己阵营地址
		}
		int TeamID = getDword(getZZ(Objaddr + 0x400) + 0x100);	
		float Health = getFloat(Objaddr + 0x68);
		
		if(Health == 0)
		{
		continue;
		}
        if(Health < 0)
		{
		continue;
		}
		if(oneself == Objaddr)
		{
		continue;
		}
		if (TeamID == Myteam)
		{
		continue;
		}
		
		long int zjzzc = getZZ(getZZ(getZZ(oneself + 0x3D8) + 0x20) + 0x10);
		long int zzc = getZZ(getZZ(getZZ(Objaddr + 0x3D8) + 0x20) + 0x10);
        // 自身坐标 
        Vector3 Z;
        Z.X = getFloat(zjzzc + 0x324);
        Z.Z = getFloat(zjzzc + 0x328);
        Z.Y = getFloat(zjzzc + 0x32c);
        // 敌人和物资坐标
        Vector3 D;
        D.X = getFloat(zzc + 0x324);
        D.Z = getFloat(zzc + 0x328);
        D.Y = getFloat(zzc + 0x32c);
        Vector3 Movement;
        Movement.X =getFloat(getZZ(getZZ(Objaddr + 0x1a8)+0x10)+0x10);
        Movement.Z =getFloat(getZZ(getZZ(Objaddr + 0x1a8)+0x10)+0x14);
        Movement.Y =getFloat(getZZ(getZZ(Objaddr + 0x1a8)+0x10)+0x18);// 对象向量
        Vector3 MyMovement;
        MyMovement.X =getFloat(getZZ(getZZ(oneself + 0x1a8)+0x10)+0x10);
        MyMovement.Z =getFloat(getZZ(getZZ(oneself + 0x1a8)+0x10)+0x14);
        MyMovement.Y =getFloat(getZZ(getZZ(oneself + 0x1a8)+0x10)+0x18);// 自身向量
        Movement.X-=MyMovement.X;
        Movement.Z=0;
        Movement.Y-=MyMovement.Y;
		if(D.X == 0 && D.Y == 0 && D.Z == 0)
		{
		continue;
		}
        D.Z = D.Z + 0.3;
		// 计算人物矩阵
        camera = matrix[3] * D.X + matrix[7] * D.Z + matrix[11] * D.Y + matrix[15];
	    r_x = px + (matrix[0] * D.X + matrix[4] * (D.Z) + matrix[8] * D.Y + matrix[12]) / camera * px;	// 视角高
	    r_y = py - (matrix[1] * D.X + matrix[5] * (D.Z + 0.2) + matrix[9] * D.Y + matrix[13]) / camera * py;	// ;视角宽
	    r_w = py - (matrix[1] * D.X + matrix[5] * (D.Z + 1.5) + matrix[9] * D.Y + matrix[13]) / camera * py;							  
	   
            X = r_x - (r_y - r_w) / 4;
			XLX = r_x - (r_y - r_w) / 85;
            Y = r_y;
            W = (r_y - r_w) / 2;
			float MIDDLE = X + W / 2;
         	float BOTTOM = Y + W;
		 	float TOP = Y - W;
			float H = r_y - r_w;//高度
		    float pmjl = sqrt(pow(r_x - px, 2) + pow(r_y - py, 2));
 
			float Distance = sqrt(pow(D.X - Z.X, 2) + pow(D.Z - Z.Z, 2) + pow(D.Y - Z.Y, 2));
            getUTF8(PlayerName, getZZ(getZZ(Objaddr + 0x400)+0x70)+0x14);
				
            
            if (W > 0)
            {
			if(DrawIo[20])
			{
			if(DrawIo[24] == false || DrawIo[24] && DrawIo[22] == false || (DrawIo[22] && Health > 0) && DrawIo[23] == false || DrawIo[23])
			{
			Aim[AimCount].ObjAim = D;                            
			Aim[AimCount].AimMovement = Movement;
			Aim[AimCount].WodDistance = Distance; 
			Aim[AimCount].H = H;
            Aim[AimCount].ScreenDistance = sqrt(pow(px - r_x, 2) + pow(py - (Y - W / 1.5), 1));
			AimCount++;
			}
			}
			}
            	 				
            // 开始绘制           
            if(W > 0)
            {    			
                if (DrawIo[1])
                {
				
				//方框
				
				ImGui::GetForegroundDrawList()->AddLine({X, TOP}, {X+(W/3), TOP}, fkcolor, 1.3f);
                ImGui::GetForegroundDrawList()->AddLine({X+W, TOP}, {X+W-(W/3), TOP},fkcolor, 1.3f);
                ImGui::GetForegroundDrawList()->AddLine({X, TOP}, {X, TOP+(W/3)},fkcolor, 1.3f);
                ImGui::GetForegroundDrawList()->AddLine({X+W, TOP}, {X+W, TOP+(W/3)},fkcolor, 1.3f);
                ImGui::GetForegroundDrawList()->AddLine({X, BOTTOM}, {X+(W/3), BOTTOM},fkcolor, 1.3f);
                ImGui::GetForegroundDrawList()->AddLine({X+W, BOTTOM}, {X+W-(W/3), BOTTOM},fkcolor, 1.3f);
                ImGui::GetForegroundDrawList()->AddLine({X, BOTTOM}, {X, BOTTOM-(W/3)},fkcolor, 1.3f);
                ImGui::GetForegroundDrawList()->AddLine({X+W, BOTTOM}, {X+W, BOTTOM-(W/3)},fkcolor, 1.3f);
				
				//ImGui::GetForegroundDrawList()->AddRect({X , BOTTOM},{X+W,TOP},fkcolor,{0},0,{1.5});
				}
                
                if (DrawIo[2])
                {
                // 射线
				ImGui::GetForegroundDrawList()->AddLine({px / 2, 0}, {MIDDLE , TOP - 25},sxcolor, {1.5});
				}
                
				if (DrawIo[3])
				{
				//血量
		//	ImGui::GetForegroundDrawList()->AddRectFilled({x1 - 45,TOP - 30},{x1 - 45 + 0.9f * Health,TOP - 20},ImColor(255,0,0,255), 0,2.0f);
        //        ImGui::GetForegroundDrawList()->AddRect({x1 - 45, TOP - 30},{x1 + 45,TOP - 20},ImColor(0,0,0),0,2.0f);
				
				DrawXt(XLX,Y,W,Health,250,0,0);
				}
				
				if (DrawIo[4])
				{
				//距离
				std::string s;
                s += std::to_string((int)Distance);
                s += "m";
                auto textSize = ImGui::CalcTextSize(s.c_str(), 0, 28.f);
				ImGui::GetForegroundDrawList()->AddText(NULL, 25.f, {MIDDLE - 25, TOP - 45},jlcolor, s.c_str());
				}
				
				if (DrawIo[5])
				{
				//信息
				std::string s;
				s += "队伍";
           		s += std::to_string(TeamID);
				s += " － ";
				s += PlayerName;
				auto textSize = ImGui::CalcTextSize(s.c_str(), 0, 28.f);
           		ImGui::GetForegroundDrawList()->AddText(NULL, 25.f, {MIDDLE - 60, TOP - 25},namecolor, s.c_str());
				}                                        
            }  
			MaxPlayerCount = AimCount;
			PlayerCount++;
        }          
		
	
	sprintf(extra, "   人数 : %d", PlayerCount);
	绘制字体描边(35.0f, 280.0f, 70.0f,ImColor(250,0,0), extra);

}

void GetTouch()
{
	for(;;)
	{
		usleep(2000);	
		ImGuiIO& ioooi = ImGui::GetIO();
		if (DrawIo[21] && ioooi.MouseDown[0] && point2.x <= NumIo[6] + NumIo[7] && point2.y <= py*2 - NumIo[5] + NumIo[7] && point2.x >= NumIo[6] - NumIo[7] && point2.y >= py*2 - NumIo[5] - NumIo[7])
		{			
			usleep(55000);		
			if (ioooi.MouseDown[0] && point2.x <= NumIo[6] + NumIo[7] && point2.y <= py*2 - NumIo[5] + NumIo[7] && point2.x >= NumIo[6] - NumIo[7] && point2.y >= py*2 - NumIo[5] - NumIo[7])
			{
				while (ioooi.MouseDown[0])
				{
					NumIo[6] = point2.x;
					NumIo[5] = py*2 - point2.y;
					usleep(500);		
				}
			}		
		}
	}
}

static struct Ui
{
float 圆角 = 10.0f;
float 描边 = 0;
float 框架描边 = 0;
float 控件圆角 = 10.0f;

}TheUi;
int Style_idx = 0;


void tick()
{
        ImGuiIO& io = ImGui::GetIO();
        if (display == EGL_NO_DISPLAY)
        return;	
        static ImVec4 clear_color = ImVec4(0, 0, 0, 0);
        ImGui_ImplOpenGL3_NewFrame();    	
        ImGui_ImplAndroid_NewFrame(init_screen_x, init_screen_y);
        ImGui::NewFrame();
		ImGuiStyle &Style = ImGui::GetStyle();
		Style.GrabRounding = 5;
		Style.GrabMinSize = 20;
    	Style.WindowRounding = TheUi.圆角;//设置边框圆角
    	Style.FrameBorderSize = TheUi.描边;//设置控件描边宽度
		Style.WindowBorderSize = TheUi.框架描边;//设置框架描边宽度
		Style.FrameRounding = TheUi.控件圆角;// 控件圆角	
    	Style.FramePadding = ImVec2(5, 5);
    	Style.WindowMinSize = ImVec2(750,550);
		static bool show_ChildMenu1 = true;
        static bool show_ChildMenu2 = false;
        static bool show_ChildMenu3 = false;	
    	Style.WindowTitleAlign = ImVec2(0.5, 0.5);// 设置标题居中
		ImGui::Begin("CFM触摸"); 
		
		  if(ImGui::BeginChild("##mMenu",ImVec2(250,0),false,ImGuiWindowFlags_NoScrollbar|ImGuiWindowFlags_NoScrollbar|ImGuiWindowFlags_NavFlattened));
        {
			ImGui::BulletText("纸片人");
            if(ImGui::Button("绘制",ImVec2(245,85)))
            {
                show_ChildMenu1 = true;
                show_ChildMenu2 = false;
                show_ChildMenu3 = false;
            }
            if(ImGui::Button("自瞄",ImVec2(245,85)))
            {
                show_ChildMenu1 = false;
                show_ChildMenu2 = true;
                show_ChildMenu3 = false;
            }
            if(ImGui::Button("设置",ImVec2(245,85)))
            {
                show_ChildMenu1 = false;
                show_ChildMenu2 = false;
                show_ChildMenu3 = true;
            }
            if(ImGui::Button("退出",ImVec2(245,85)))
            {
                exit(0);
            }
            ImGui::EndChild();// 需要和ImGui::BeginChild成对出现。
        }
		
		ImGui::SameLine();
        if(show_ChildMenu1){
        if(ImGui::BeginChild("##绘制",ImVec2(0,0),false,ImGuiWindowFlags_NavFlattened)){
		ImGui::Text("进游戏再开启本插件");
		ImGui::Text("绘制耗时 %.3f ms (%.1f FPS)", 1000.0f / io.Framerate, io.Framerate);
		ImGui::Text(("分辨率:%f x %f"), px*2,py*2);
		ImGui::Text(("矩阵: 0x %lx"), Matrix);
		ImGui::Text(("数组: 0x %lx"), Arrayaddr);
		ImGui::Text(("自身: 0x %lx"), oneself);
		ImGui::Text(("2cpp: 0x %lx"), libbase);
		//ImGui::Text(("开火: %d"), getDword(getZZ(getZZ(getZZ(getZZ(getZZ(oneself + 0x128) + 0x28) + 0x200) + 0x20) + 0x18) + 0x1CC));
		ImGui::Text(("进程: Pid %d"), pid);
	    if (ImGui::Combo("", &Style_idx, "白色主题\0蓝色主题\0紫色主题\0红色主题\0蓝黑主题\0"))
        {
            switch (Style_idx)
            {
                case 0: ImGui::StyleColorsLight(); break;
                case 1: ImGui::StyleColorsDark(); break;
                case 2: ImGui::StyleColorsClassic(); break;
				case 3: break;
				case 4: break;
            }
        }
        if (Style_idx == 0){
            ImGui::StyleColorsLight();
        }
        if (Style_idx == 1){
            ImGui::StyleColorsDark();
        }
        if (Style_idx == 2){
            ImGui::StyleColorsClassic();
        }
        if (Style_idx == 3){
        Style.Colors[ImGuiCol_Text]                   = ImVec4(0.92f, 0.92f, 0.92f, 1.00f);
        Style.Colors[ImGuiCol_TextDisabled]           = ImVec4(0.44f, 0.44f, 0.44f, 1.00f);
        Style.Colors[ImGuiCol_WindowBg]               = ImVec4(0.06f, 0.06f, 0.06f, 1.00f);
        Style.Colors[ImGuiCol_ChildBg]                = ImVec4(0.00f, 0.00f, 0.00f, 0.00f);
        Style.Colors[ImGuiCol_PopupBg]                = ImVec4(0.08f, 0.08f, 0.08f, 0.94f);
        Style.Colors[ImGuiCol_Border]                 = ImVec4(0.80f, 0.00f, 0.00f, 1.00f);
        Style.Colors[ImGuiCol_BorderShadow]           = ImVec4(0.00f, 0.00f, 0.00f, 0.00f);
        Style.Colors[ImGuiCol_FrameBg]                = ImVec4(0.11f, 0.11f, 0.11f, 1.00f);
        Style.Colors[ImGuiCol_FrameBgHovered]         = ImVec4(0.80f, 0.00f, 0.00f, 1.00f);
        Style.Colors[ImGuiCol_FrameBgActive]          = ImVec4(1.00f, 0.00f, 0.00f, 1.00f);
        Style.Colors[ImGuiCol_TitleBg]                = ImVec4(0.80f, 0.00f, 0.00f, 1.00f);
        Style.Colors[ImGuiCol_TitleBgActive]          = ImVec4(1.00f, 0.00f, 0.00f, 1.00f);
        Style.Colors[ImGuiCol_TitleBgCollapsed]       = ImVec4(0.00f, 0.00f, 0.00f, 0.51f);
        Style.Colors[ImGuiCol_MenuBarBg]              = ImVec4(0.11f, 0.11f, 0.11f, 1.00f);
        Style.Colors[ImGuiCol_ScrollbarBg]            = ImVec4(0.06f, 0.06f, 0.06f, 0.53f);
        Style.Colors[ImGuiCol_ScrollbarGrab]          = ImVec4(0.21f, 0.21f, 0.21f, 1.00f);
        Style.Colors[ImGuiCol_ScrollbarGrabHovered]   = ImVec4(0.47f, 0.47f, 0.47f, 1.00f);
        Style.Colors[ImGuiCol_ScrollbarGrabActive]    = ImVec4(0.81f, 0.83f, 0.81f, 1.00f);
        Style.Colors[ImGuiCol_CheckMark]              = ImVec4(1.00f, 0.00f, 0.00f, 1.00f);
        Style.Colors[ImGuiCol_SliderGrab]             = ImVec4(0.80f, 0.00f, 0.00f, 1.00f);
        Style.Colors[ImGuiCol_SliderGrabActive]       = ImVec4(1.00f, 0.00f, 0.00f, 1.00f);
        Style.Colors[ImGuiCol_Button]                 = ImVec4(0.80f, 0.00f, 0.00f, 1.00f);
        Style.Colors[ImGuiCol_ButtonHovered]          = ImVec4(1.00f, 0.00f, 0.00f, 1.00f);
        Style.Colors[ImGuiCol_ButtonActive]           = ImVec4(1.00f, 0.00f, 0.00f, 1.00f);
        Style.Colors[ImGuiCol_Header]                 = ImVec4(0.80f, 0.00f, 0.00f, 1.00f);
        Style.Colors[ImGuiCol_HeaderHovered]          = ImVec4(0.60f, 0.00f, 0.00f, 1.00f);
        Style.Colors[ImGuiCol_HeaderActive]           = ImVec4(1.00f, 0.00f, 0.00f, 1.00f);
        Style.Colors[ImGuiCol_Separator]              = ImVec4(0.21f, 0.21f, 0.21f, 1.00f);
        Style.Colors[ImGuiCol_SeparatorHovered]       = ImVec4(0.60f, 0.00f, 0.00f, 1.00f);
        Style.Colors[ImGuiCol_SeparatorActive]        = ImVec4(1.00f, 0.00f, 0.00f, 1.00f);
        Style.Colors[ImGuiCol_ResizeGrip]             = ImVec4(0.21f, 0.21f, 0.21f, 1.00f);
        Style.Colors[ImGuiCol_ResizeGripHovered]      = ImVec4(0.60f, 0.00f, 0.00f, 1.00f);
        Style.Colors[ImGuiCol_ResizeGripActive]       = ImVec4(1.00f, 0.00f, 0.00f, 1.00f);
        Style.Colors[ImGuiCol_Tab]                    = ImVec4(0.80f, 0.00f, 0.00f, 1.00f);
        Style.Colors[ImGuiCol_TabHovered]             = ImVec4(0.60f, 0.00f, 0.00f, 1.00f);
        Style.Colors[ImGuiCol_TabActive]              = ImVec4(1.00f, 0.00f, 0.00f, 1.00f);
        Style.Colors[ImGuiCol_TabUnfocused]           = ImVec4(0.10f, 0.10f, 0.10f, 0.97f);
        Style.Colors[ImGuiCol_TabUnfocusedActive]     = ImVec4(1.00f, 0.00f, 0.00f, 1.00f);
        Style.Colors[ImGuiCol_PlotLines]              = ImVec4(0.61f, 0.61f, 0.61f, 1.00f);
        Style.Colors[ImGuiCol_PlotLinesHovered]       = ImVec4(1.00f, 0.00f, 0.00f, 1.00f);
        Style.Colors[ImGuiCol_PlotHistogram]          = ImVec4(1.00f, 0.00f, 0.00f, 1.00f);
        Style.Colors[ImGuiCol_PlotHistogramHovered]   = ImVec4(1.00f, 0.00f, 0.00f, 1.00f);
        Style.Colors[ImGuiCol_TextSelectedBg]         = ImVec4(1.00f, 0.00f, 0.00f, 0.35f);
        Style.Colors[ImGuiCol_DragDropTarget]         = ImVec4(1.00f, 1.00f, 0.00f, 0.90f);
        Style.Colors[ImGuiCol_NavHighlight]           = ImVec4(1.00f, 0.00f, 0.00f, 1.00f);
        Style.Colors[ImGuiCol_NavWindowingHighlight]  = ImVec4(1.00f, 1.00f, 1.00f, 0.70f);
        Style.Colors[ImGuiCol_NavWindowingDimBg]      = ImVec4(0.80f, 0.80f, 0.80f, 0.20f);	
        }
        if (Style_idx == 4){
        Style.Colors[ImGuiCol_Text]                  = ImVec4(0.90f, 0.90f, 0.90f, 0.90f);
        Style.Colors[ImGuiCol_TextDisabled]          = ImVec4(0.60f, 0.60f, 0.60f, 1.00f);
        Style.Colors[ImGuiCol_WindowBg]              = ImColor(0.0f, 0.0f, 0.0f, 1.0f);
        Style.Colors[ImGuiCol_ChildBg]               = ImVec4(0.00f, 0.00f, 0.00f, 0.00f);
        Style.Colors[ImGuiCol_PopupBg]               = ImVec4(0.05f, 0.05f, 0.10f, 0.85f);
        Style.Colors[ImGuiCol_Border]                = ImVec4(0.0f, 0.45f, 1.0f, 1.0f);
        Style.Colors[ImGuiCol_BorderShadow]          = ImVec4(0.00f, 0.00f, 0.00f, 0.00f);

        Style.Colors[ImGuiCol_FrameBg]               = ImColor(0.0f, 0.45f, 1.0f, 1.0f);
        Style.Colors[ImGuiCol_FrameBgActive]         = ImColor(0.0f, 0.45f, 1.0f, 1.0f);
        Style.Colors[ImGuiCol_FrameBgHovered]        = ImColor(0.0f, 0.45f, 1.0f, 1.0f);

        Style.Colors[ImGuiCol_TitleBg]               = ImColor(0.0f, 0.0f, 0.0f, 1.0f);
        Style.Colors[ImGuiCol_TitleBgActive]         = ImColor(0.0f, 0.0f, 0.0f, 1.0f);
        Style.Colors[ImGuiCol_TitleBgCollapsed]      = ImColor(0, 0, 0, 130);

        Style.Colors[ImGuiCol_MenuBarBg]             = ImVec4(0.01f, 0.01f, 0.02f, 0.80f);
        Style.Colors[ImGuiCol_ScrollbarBg]           = ImVec4(0.20f, 0.25f, 0.30f, 0.60f);
        Style.Colors[ImGuiCol_ScrollbarGrab]         = ImVec4(0.55f, 0.53f, 0.55f, 0.51f);
        Style.Colors[ImGuiCol_ScrollbarGrabHovered]  = ImVec4(0.56f, 0.56f, 0.56f, 1.00f);
        Style.Colors[ImGuiCol_ScrollbarGrabActive]   = ImVec4(0.56f, 0.56f, 0.56f, 0.91f);
        Style.Colors[ImGuiCol_CheckMark]             = ImVec4(0.90f, 0.90f, 0.90f, 1.0f);
        Style.Colors[ImGuiCol_SliderGrab]            = ImVec4(0.70f, 0.70f, 0.70f, 0.62f);
        Style.Colors[ImGuiCol_SliderGrabActive]      = ImVec4(0.30f, 0.30f, 0.30f, 0.84f);

        Style.Colors[ImGuiCol_Separator]             = ImColor(0.0f, 0.45f, 1.0f, 1.0f);
        Style.Colors[ImGuiCol_SeparatorActive]       = ImColor(0.0f, 0.45f, 1.0f, 1.0f);
        Style.Colors[ImGuiCol_SeparatorHovered]      = ImColor(0.0f, 0.45f, 1.0f, 1.0f);

        Style.Colors[ImGuiCol_Button]                = ImColor(0.0f, 0.45f, 1.0f, 1.0f);
        Style.Colors[ImGuiCol_ButtonActive]          = ImColor(0.0f, 0.58f, 1.0f, 1.0f);
        Style.Colors[ImGuiCol_ButtonHovered]         = ImColor(0.0f, 0.58f, 1.0f, 1.0f);

        Style.Colors[ImGuiCol_Header]                = ImColor(0, 0, 0, 0);
        Style.Colors[ImGuiCol_HeaderActive]          = ImColor(0, 0, 0, 0);
        Style.Colors[ImGuiCol_HeaderHovered]         = ImColor(46, 46, 46, 255);

        Style.Colors[ImGuiCol_ResizeGrip]            = ImVec4(1.00f, 1.00f, 1.00f, 0.0f);
        Style.Colors[ImGuiCol_ResizeGripHovered]     = ImVec4(1.00f, 1.00f, 1.00f, 0.00f);
        Style.Colors[ImGuiCol_ResizeGripActive]      = ImVec4(1.00f, 1.00f, 1.00f, 0.0f);
        Style.Colors[ImGuiCol_PlotLines]             = ImVec4(1.00f, 1.00f, 1.00f, 1.00f);
        Style.Colors[ImGuiCol_PlotLinesHovered]      = ImVec4(0.90f, 0.70f, 0.00f, 1.00f);
        Style.Colors[ImGuiCol_PlotHistogram]         = ImVec4(0.90f, 0.70f, 0.00f, 1.00f);
        Style.Colors[ImGuiCol_PlotHistogramHovered]  = ImVec4(1.00f, 0.60f, 0.00f, 1.00f);
        Style.Colors[ImGuiCol_TextSelectedBg]        = ImVec4(0.00f, 0.00f, 1.00f, 0.35f);
        }
		if (ImGui::Button("一键全开"))
        {   
            DrawIo[1] = true;
			DrawIo[2] = true;
			DrawIo[3] = true;
			DrawIo[4] = true;
			DrawIo[5] = true;
        }
		ImGui::SameLine();
		if(ImGui::Button("一键全关"))
		{
			DrawIo[1] = false;
			DrawIo[2] = false;
			DrawIo[3] = false;
			DrawIo[4] = false;
			DrawIo[5] = false;
		}
		
        ImGui::Checkbox("绘制方框", &DrawIo[1]);
		ImGui::SameLine();
        ImGui::Checkbox("绘制射线", &DrawIo[2]);
		ImGui::EndTabBar();  
        ImGui::Checkbox("绘制血量", &DrawIo[3]);
		ImGui::SameLine();
		ImGui::Checkbox("绘制距离", &DrawIo[4]);
		ImGui::EndTabBar();  
		ImGui::Checkbox("绘制信息", &DrawIo[5]);			
		}
		}
		if(show_ChildMenu2){
	    if(ImGui::BeginChild("##自瞄",ImVec2(0,0),false,ImGuiWindowFlags_NavFlattened)){
	    ImGui::Text("触摸自瞄");
		ImGui::Checkbox("触摸开关", &DrawIo[20]);
		ImGui::Checkbox("距离优先", &DrawIo[30]);
		ImGui::SameLine();
		ImGui::Checkbox("触摸位置", &DrawIo[21]);
		ImGui::RadioButton("头部",&wz,0);
        ImGui::SameLine();
        ImGui::RadioButton("胸部",&wz,1);
        ImGui::SameLine();
        ImGui::RadioButton("腿部",&wz,2);             
        ImGui::SliderFloat("自瞄范围", &NumIo[3],10.0f,500.0f,"%.0f",1);     
	    ImGui::SliderFloat("触摸范围", &NumIo[7],5.0f,600.0f,"%.0f",2); 
		ImGui::SliderFloat("自瞄频率", &NumIo[9],1.0f,100.0f,"%.0f",2);
        ImGui::SliderFloat("平滑力度", &NumIo[4],1.0f,30.0f,"%.1f",3);
        ImGui::SliderFloat("预判幅度", &NumIo[13],0.0f,20.0f,"%.0f",3);
		}
		}
		
		if(show_ChildMenu3){
	    if(ImGui::BeginChild("##设置",ImVec2(0,0),false,ImGuiWindowFlags_NavFlattened)){
	    ImGui::Text("UI界面设置");
		ImGui::SliderFloat("圆角圆度", &TheUi.圆角, 0, 50);
		ImGui::SliderFloat("描边宽度", &TheUi.描边, 0, 10);
		ImGui::SliderFloat("框架描边宽度", &TheUi.框架描边, 0, 10);
		ImGui::SliderFloat("控件圆角", &TheUi.控件圆角, 0, 50);
		ImGui::Text("颜色调节");
		{
        ImGui::ColorEdit4("名字颜色", (float*)&Colbox1);                
        ImGui::ColorEdit4("方框颜色", (float*)&Colbox2);                
        ImGui::ColorEdit4("射线颜色", (float*)&Colbox3);
        ImGui::ColorEdit4("距离颜色", (float*)&Colbox5);
		ImGui::ColorEdit4("圈圈颜色", (float*)&Colbox6); 
        }
		}
		}
		
		
	ImGui::End();
   	DrawPlayer();
    ImGui::Render();  
    glViewport(0, 0, (int)io.DisplaySize.x, (int)io.DisplaySize.y);
    glClearColor(clear_color.x * clear_color.w, clear_color.y * clear_color.w, clear_color.z * clear_color.w, clear_color.w);
    glClear(GL_COLOR_BUFFER_BIT | GL_DEPTH_BUFFER_BIT);
    ImGui_ImplOpenGL3_RenderDrawData(ImGui::GetDrawData());
    eglSwapBuffers(display, surface);
}

void shutdown()
{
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
