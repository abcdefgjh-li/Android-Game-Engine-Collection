// 加密频道: https://t.me/A_Protect
// 破解频道: https://t.me/abcdefgjh666
// 加密QQ群: 1101741141
// 开源人: abcdefgjh

#include <pthread.h>
#include <thread>
#include <cmath>
#include <unordered_map>
#include "android_main.h"
#include "timer.h"
#include "TouchHelper.h"
#include "read_tools.h"
#include "悬浮窗.h"
float daodi=300.0;
float cuxi=100;
char temp_name[32];
using namespace std;

DrawIo* Fly_Draw = new DrawIo;

struct TextureInfo {
    ImTextureID textureId;
    int x;
    int y;
    int w;
    int h;
};

float camera;
uintptr_t libUE4;
TempData TempRead;
TempData TempDraw;


bool 已执行 = false;
ImTextureID LOGO图片;
void DrawLogo(ImVec2 center, float size) {
ImDrawList *draw_list = ImGui::GetWindowDrawList();
draw_list->AddImage(LOGO图片,{center.x - size /1,center.y - size / 1},{center.x + size / 1,center.y + size / 1});
    
    if (!已执行) {
        LOGO图片 = LoadTextureFromMemory(icon, sizeof(icon));//就不要乱改嗷!
        已执行 = true;
    }      

}

uintptr_t MyAimAddr, Weapon, Weapon_Hand, Bone, Human, Mesh;
uintptr_t Uworld, Uleve, Gname, Objaddr, ActorsArray, Arrayaddr, Matrix, Matrix_Lost, localplay, oneself;
int Count, AddrCount, AddrCount_Info, MyTeam, MyState;
float Weapon_Upward;
Rotator NowRot;
Vec3 CameraPos;

DrawIo* Chicken_Draw = new DrawIo;
Chicken_Tools* Tool = new Chicken_Tools;

ImColor 浅蓝 = ImColor(ImVec4(36/255.f, 249/255.f, 217/255.f, 255/255.f));
ImColor 蓝色 = ImColor(ImVec4(170/255.f, 203/255.f, 244/255.f, 0.95f));
ImColor 白色 = ImColor(ImVec4(255/255.f, 255/255.f, 258/255.f, 0.5f));
ImColor 浅粉 = ImColor(ImVec4(255/255.f, 200/255.f, 250/255.f, 0.5f));
ImColor 黑色 = ImColor(ImVec4(0/255.f, 0/255.f, 0/255.f, 0.7f));
ImColor 半黑 = ImColor(ImVec4(0/255.f, 0/255.f, 0/255.f, 0.18f));
ImColor 血色 = ImColor(ImVec4(0/255.f, 249/255.f, 0/255.f, 0.35f));
ImColor 红色 = ImColor(ImVec4(255/255.f, 0/255.f, 0/255.f, 255.f));
ImColor 绿色 = ImColor(ImVec4(50/255.f, 222/215.f, 50/255.f, 0.5f));
ImColor 黄色 = ImColor(ImVec4(255/255.f, 255/255.f, 0/255.f, 0.95f));
ImColor 橘黄 = ImColor(ImVec4(255/255.f, 150/255.f, 30/255.f, 0.5f));
ImColor 粉红 = ImColor(ImVec4(220/255.f, 108/255.f, 1202/255.f, 0.95f));
ImColor 紫色 = ImColor(ImVec4(169/255.f, 120/255.f, 223/255.f, 0.95f));
ImColor 空白 = ImColor(ImVec4(1.0/255.f, 1.0/255.f, 1.0/255.f, 0.0f));
ImColor 血量颜色;

void DrawStrokeText2(ImVec2 xy, ImVec4 color, ImVec4 color1, const char *str, float size)
{
    ImGui::GetBackgroundDrawList()->AddText(NULL, size, ImVec2(xy.x + 1, xy.y),ImColor(color1),str);
    ImGui::GetBackgroundDrawList()->AddText(NULL, size, ImVec2(xy.x - 0.1, xy.y),ImColor(color1),str);
    ImGui::GetBackgroundDrawList()->AddText(NULL, size, ImVec2(xy.x, xy.y + 1),ImColor(color1),str);
    ImGui::GetBackgroundDrawList()->AddText(NULL, size, ImVec2(xy.x, xy.y - 1),ImColor(color1),str);
    ImGui::GetBackgroundDrawList()->AddText(NULL, size, ImVec2(xy.x, xy.y),ImColor(color), str);
}

void DrawRect2(float x, float y, float x2, float y2, ImVec4 color, int size)
{                               // rounding 方框边缘曲率
                                // //rounding_corners_flags
                                // 方框边缘弯曲类型
                                // 1.ImDrawCornerFlags_All
                                // 2.ImDrawCornerFlags_top 3.
                                // ImDrawCornerFlags_Bot 4.
                                // ImDrawCornerFlags_Left 5.
                                // ImDrawCornerFlags_Right
    ImGui::GetBackgroundDrawList()->AddRect(ImVec2(x, y), ImVec2(x2, y2), ImColor(color), 0, 0, size);
}

 
void DrawRectFilledRounded(int x, int y, int w, int h, ImVec4 color)
{
    const float rounding = 30.0f; // 设置圆角半径为30
    ImGui::GetBackgroundDrawList()->AddRectFilled(
        ImVec2(x, y), ImVec2(x + w, y + h),
        ImGui::ColorConvertFloat4ToU32(color),
        rounding, // 使用刚才定义的30作为圆角半径
        ImDrawCornerFlags_All); // 确保所有角落都有圆角
}
 

ImVec2 CenterStrokeText(float X,float Y,const char* content,float fontSize, ImVec4 color) {
    auto textSize = ImGui::CalcTextSize(NULL, content, fontSize);
    DrawStrokeText2({X - textSize.x / 2, Y}, color, Tool->Black_, content, fontSize);
    return textSize;
}

void Main::initTouch() {
	thread touch_thread_t([this]{touch_thread();});
	touch_thread_t.detach();
   thread GettouchDeta_thread_t([this]{GettouchDeta_thread();});
   GettouchDeta_thread_t.detach();
}

void Main::loadConfig_Saved()
{
    mkdir("/data/CDriver/", 0777);
    int fd = open("/data/CDriver/FeiNexT", O_RDONLY);
    if (!fd <= 0)
    {
        read(fd, &Settings_Saved, sizeof(Config_Saved));
        close(fd);	
    }
	if (!Settings_Saved.count) {
		Settings_Saved.count = 1;
		Settings_Saved.name[0] = "FeiNexT.ini";
	}
}

void Main::saveConfig_Saved()
{
    mkdir("/data/CDriver/", 0777);
    int fd = open("/data/CDriver/FeiNexT", O_WRONLY | O_CREAT, 0666);    
    write(fd, &Settings_Saved , sizeof(Config_Saved));
    close(fd);
}



void Main::loadConfig(int id)
{
    string name = "/data/CDriver/";
    name += Settings_Saved.name[id];
    int fd = open(name.c_str(), O_RDONLY);
    if (!fd <= 0)
    {
        read(fd, &Settings, sizeof(Config));
        close(fd);
    }
}

void Main::saveConfig(int id)
{
    string name = "/data/CDriver/";
    name += Settings_Saved.name[id];
    int fd = open(name.c_str(), O_WRONLY | O_CREAT, 0666);
    write(fd, &Settings, sizeof(Config));
    close(fd);
}

char *execCom(const char* shell)
{
    FILE *fp = popen(shell, "r");
    if (fp == NULL){
        perror("popen failed");
        return NULL;
    }
    char buffer[256];
    char *result = (char *)malloc(1000); 
    result[0] = '\0';     
    while (fgets(buffer, sizeof(buffer), fp) != NULL){
        strcat(result, buffer);
    }
    pclose(fp);
    return result;
}

namespace fidenBoard {
    enum flags{
        flags_default = 0,
        flags_noNumbers = 1,
        flags_noCaps = 2,
    };
    class Size {
    public:
        int width = 800, height = 800;
    };
    Size size;
    class InputText {
    private:
        std::string text = "";
    public:
        void setText(std::string val) { text = val; }
        std::string getText() { return this->text; }
        std::string* getAddress() { return &this->text; }
    };
    InputText inputText;
    class Properties {
    private: 
        flags flag = flags_default;
        void initSize(ImVec2 sizze) {
            size.width = (int)sizze.x;
            size.height = (int)sizze.y;
        }
    public:
        Properties(ImVec2 size, flags flag = flags_default) {
            setFlags(flag);
            initSize(size);
        }
        flags getFlags() { return this->flag; }
        void setFlags(flags flag) { this->flag = flag; }
    };
    class Lines {
        public:
        std::string lines[3] = {
            "qwertyuiop",
            "asdfghjkl",
            "zxcvbnm"
        };
        void toCaps(bool caps) {
            for (int i = 0; i < getSize(); i++) {
                std::string* str = &lines[i];
                for (int p = 0; p < lines[i].size(); p++) {
                    char* r = &lines[i][p];
                    if (caps) {
                        *r = toupper(*r);
                    }
                    else {
                        *r = tolower(*r);
                    }
                }
            }
        }
        int getSize() { return sizeof lines / sizeof lines[0]; }
    };
    Lines linez;
    namespace specialChars{
        class Canc {
        public:
            void add(float width=80,float height=80){
                if (ImGui::Button("删除", { width,height })) {
                    std::string res;
                    if (inputText.getText().size() == 0) { return; }
                    for (int i = 0; i < (inputText.getText().size() - 1); i++) {
                        res += inputText.getText()[i];
                    }
                    *inputText.getAddress() = res;
                }
            }
        };
        bool isCaps = false;
        class Caps {
            public:
            void add(float width=80,float height=80){
                if (ImGui::Button("大写", { width,height})) {
                    isCaps = !isCaps;
                    for (int i = 0; i < linez.getSize(); i++) {
                        std::string* str = &linez.lines[i];
                        for (int p = 0; p < linez.lines[i].size(); p++) {
                            char* r = &linez.lines[i][p];
                            if (isCaps) {
                                *r = toupper(*r);
                            }
                            else {
                                *r = tolower(*r);
                            }
                        }
                    }
                }
            }
        };
        class Space {
            public:
            void add() {
                if (ImGui::Button("空格", { ImGui::GetWindowWidth(), (ImGui::GetWindowHeight() / 10) })) {
                    *inputText.getAddress() += ' ';
                }
            }
        };
    }
    class FidenBoard {
        private:
        Properties *properties;
        specialChars::Canc canc;
        specialChars::Space space;
        specialChars::Caps caps;
        void addKeyword(std::string carattere, float width, float height) {
            if (ImGui::Button(carattere.c_str(), {width, height})) {
                *inputText.getAddress() += carattere;
            }
            ImGui::SameLine();
        }
        void addKeywordSameLine(std::string str, int width=80, int height=80) {
            for (int i = 0; i < str.size(); i++) {
                std::string charTostring(1, str[i]);
                addKeyword(charTostring, width,height);
            }
            ImGui::Text("");
        }
        public:
        std::string getInputText() {
            return inputText.getText();
        }
        void setInputText(std::string val) {
            inputText.setText(val);
        }
        FidenBoard(ImVec2 size, flags flag = flags_default) {
            properties = new Properties(size, flag);
            float startX = (ImGui::GetWindowWidth() - 10 * 100 - 20) * 0.5f;
            ImGui::SetCursorPosX(startX);
            addKeywordSameLine("1234567890");
            ImGui::SetCursorPosX(startX);
            addKeywordSameLine(linez.lines[0]);
            startX = (ImGui::GetWindowWidth() - 9 * 100 - 20) * 0.5f;
            ImGui::SetCursorPosX(startX);
            addKeywordSameLine(linez.lines[1]);
            startX = (ImGui::GetWindowWidth() - 10 * 100 + 15 - 20) * 0.5f;
            ImGui::SetCursorPosX(startX);
            caps.add(120);
            ImGui::SameLine();
            addKeywordSameLine(linez.lines[2]);
            ImGui::SameLine(9 * 100 + 20);
            canc.add(120);
        }
    };
}

fidenBoard::FidenBoard *keyboard;
void Main::addConfig(int id, bool *flag) {
	ImVec2 size = {1080, 480};
    ImGui::BeginChild("虚拟键盘", size, false);
    ImGui::Text("名称：%s", keyboard->getInputText().c_str());
    ImGui::SetWindowFontScale(1.45f);
    ImGui::SameLine(size.x - 380);             
    if (ImGui::Button("新建",{100,60})) {	
		Settings_Saved.name[id] = keyboard->getInputText();
		Settings_Saved.count ++;	
		Settings = *new Config;
		saveConfig(id);		
	    saveConfig_Saved();	
		*flag = false;
    }
	ImGui::SameLine();             
	if (ImGui::Button("取消",{100,60})) {
		*flag = false;
    }
    keyboard = new fidenBoard::FidenBoard(size);
    ImGui::EndChild();
}

std::unordered_map < int, string > ClassCache;
string Main::GetFromFName(int index)
{
    if (ClassCache.find(index) == ClassCache.end())
    {
        char Name[32] = "";
        uintptr_t ye = driver->read<uintptr_t>(Gname + (index / 0x4000) * 0x8);
        uintptr_t xu = driver->read<uintptr_t>(ye + (index % 0x4000) * 0x8);      
        driver->read(xu + 0xC, &Name,  32);
        
        ClassCache[index] = Name;
    }

    return ClassCache[index];
}

bool Main::IsDown()
{
    bool a;
    static ImVec2 suspensinPos;
    static bool isActive;
    if (ImGui::IsItemActive())
    {
        if (!isActive)
        {
            isActive = true;
            suspensinPos = ImGui::GetWindowPos();
            return false;
        }
    } else if (isActive) {
        isActive = false;
        if (suspensinPos.x == ImGui::GetWindowPos().x && ImGui::GetWindowPos().y == suspensinPos.y)
        {
            return true;
        }
    }
    return false;
}



bool Main::initGame() {
	srand(time(NULL));
	Count = 0;
    Tool->LoadWeaponsphoto();     
    Tool->pid = Tool->get_name_pid((char*)"com.pubg.krmobile");
    Tool->pid = Tool->get_name_pid((char*)"com.tencent.ig");
    Tool->pid = Tool->get_name_pid((char*)"com.rekoo.pubgm");
    Tool->pid = Tool->get_name_pid((char*)"com.vng.pubgmobile");
	driver->initialize(Tool->pid);
	
    memset(Tool->matrix, 0, 16);
	libUE4 = driver->get_module_base("libUE4.so");
	
	driver->hide_process();
	if (!libUE4) return false;
    return true;
}


float tm = 127/255.f;
//主题颜色自定义
ImVec4 arr[] = {{144/255.f,238/255.f,144/255.f,tm},{135/255.f,206/255.f,255/255.f,tm},{255/255.f,0/255.f,0/255.f,tm},{0/255.f,255/255.f,0/255.f,tm},{0 /255.f,255/255.f, 127/255.f,tm}
                      ,{255/255.f,182/255.f,193/255.f,tm},{218/255.f,112/255.f,214/255.f,tm},{248/255.f,248/255.f,255/255.f,tm},{0/255.f,255/255.f,255/255.f,tm},{255/255.f,165/255.f,0/255.f,tm}
                      ,{153/255.f,204/255.f,255/255.f,tm},{204/255.f,255/255.f,153/255.f,tm},{255/255.f,255/255.f,153/255.f,tm},{255/255.f,153/255.f,153/255.f,tm},{153/255.f,153/255.f,204/255.f,tm}
                      ,{204/255.f,204/255.f,204/255.f,tm},{102/255.f,204/255.f,153/255.f,tm},{255/255.f,102/255.f,0/255.f,tm},{102/255.f,204/255.f,204/255.f,tm},{153/255.f,204/255.f,255/255.f,tm}
};//主题颜色自定义
int length = sizeof(arr) / 16;
void Main::DrawHealth(ImVec2 box, float w, float entityHealth, uint32_t TeamID, string name)
{
    float x = box.x - (140 - w) / 2;
    float y = box.y;
    char TeamText[50];
    sprintf(TeamText,"%d",TeamID);
    ImVec4 HPColor = entityHealth < 85 ? entityHealth < 60 ? entityHealth < 30 ? ImVec4{ 0.5f,0.0f,0.0f,100/255.f } : ImVec4{ 1, 0, 0, 100/255.f } : ImVec4{ 1, 1, 0, 100/255.f } : ImVec4{ 0.0f, 1.0f, 0.0f, 100/255.f };
	
    if (Settings.isShowHealth) {

        Fly_Draw->DrawRectFilled(x - name.length() - 2, y - 40 - 2, 100 * (name.length() + 135) / 100 + 2 * 2, 30 + 2 * 2, ImVec4{ 0, 0, 0, 0/255.f }); // 黑色边框颜色
        Fly_Draw->DrawRectFilled(x-name.length(), y - 20, entityHealth * (name.length() + 135) / 100, 10, HPColor);//血量
        
	}	
	
	
	if (Settings.isShowName) {		
    	if (strlen(TeamText) < 2) {
        	Fly_Draw->DrawStrokeText(x+46-name.length(), box.y - 42, ImVec4{ 1.0f,1.0f ,1.0f ,1.0f }, TeamText);//队伍ID
    	} else {
        	Fly_Draw->DrawStrokeText(x-name.length(), box.y - 42, ImVec4{ 1.0f,1.0f ,1.0f ,1.0f }, TeamText);//队伍ID
    	}
		
    	Fly_Draw->DrawStrokeText(x + 55-name.length(), y - 43, ImVec4{ 255.f/255.f,255.f/255.f,255.f/255.f,255.f/255.f }, name.c_str());//玩家名称
	}
	

	
    Fly_Draw->DrawTriangle(box.x + w / 2 - 10,y - 8, box.x + w / 2 + 5,y -8,box.x+w/2-2,y,Tool->White_,1);//第一个左边 第二个右边 第三个底边
}

ImColor BoneDrawColor;
inline void Main::DrawBone(ImVec2 start, ImVec2 end, bool Cansee)
{
	ImGui::GetForegroundDrawList()->AddLine(start, end, BoneDrawColor, {Settings.BoneSize});
}

void Main::read_maindata() {
	Uworld = driver->read<uintptr_t>(driver->read<uintptr_t>(libUE4 + 0xC4761E0) + 0x0);
	Gname = driver->read<uintptr_t>(driver->read<uintptr_t>(libUE4 + 0xc43d700) + 0x110);
	Uleve = driver->read<uintptr_t>(Uworld + 0x20);	
	Arrayaddr = driver->read<uintptr_t>(ActorsArray);    
	Matrix = driver->read<uintptr_t>(driver->read<uintptr_t>(libUE4 + 0xCAAA348) + 0x20) + 0x270;	
	Matrix_Lost = driver->read<uintptr_t>(driver->read<uintptr_t>(libUE4 + 0xCAAE430) + 0xc0) + 0x9d0;
		
	
	
     /*
	localplay = driver->read<uintptr_t>(libUE4 + 0x0);
	oneself = driver->read<uintptr_t>(localplay + 0xC4761E0);
	*/
	oneself = Uworld;
	
	
	MyTeam = driver->read<int>(oneself + 0x8f0);			
	MyAimAddr = driver->read<uintptr_t>(oneself + 0x430);
	Weapon = driver->read<uintptr_t>(oneself + 0xeb8);   
    Weapon_Hand = driver->read<uintptr_t>(Weapon + 0x12e0);        
          
}

void Main::read_thread() {
    timer ReadingFPS;
    ReadingFPS.SetFps(120);
    ReadingFPS.AotuFPS_init();
    ReadingFPS.setAffinity();
	ReadingFPS.looptimestart();
	int TempAddrCount = 0;
	char temp_name[32];
	
	int readtime = ReadingFPS.getlooptime();  
	
	float G_matrix[4][4];
	read_maindata();
	
	for (;;) {
        if (!Settings.IsRead) return;   
        TempRead.mPlayerArray.Count = AddrCount;
		TempRead.mInfoArray.Count = TempAddrCount;
        memcpy(&TempDraw, &TempRead, sizeof(TempRead));
		
        AddrCount = 0;   
		TempAddrCount = 0;	       
        
		readtime = ReadingFPS.getlooptime();   
		if (readtime >= 20000) {                 
			read_maindata();
			ReadingFPS.looptimestart();
		}
		
        Count = driver->read<int>(ActorsArray + 0x8);
        
        if (Count <= 0 || Count > 2000) {		
			ActorsArray = Tool->DecryptActorsArray(Uleve, 0xA0, 0x448);
            sleep(0.5);
            continue;           // 防止数组获取错误 
        }
            
        TempRead.MyWeapon = driver->read<int>(driver->read<uintptr_t>(oneself + 0x2158) + 0x4e8);
		
		driver->read(driver->read<uintptr_t>(oneself + 0x1b0) + 0x1c0, &TempRead.MyPos, 12);               
        
		driver->read(Matrix, &G_matrix, 16 * 4);    
        driver->read(Matrix, &Tool->matrix, 16 * 4);    
        memcpy(TempRead.matrix, Tool->matrix, 16 * 4);
        
       
        driver->read(Matrix_Lost - 0x24, &CameraPos, sizeof(CameraPos));
            
		TempRead.Zooms.x = sqrt((G_matrix[0][0] * G_matrix[0][0]) + (G_matrix[1][0] * G_matrix[1][0]) + (G_matrix[2][0] * G_matrix[2][0]));
        TempRead.Zooms.y = sqrt((G_matrix[0][1] * G_matrix[0][1]) + (G_matrix[1][1] * G_matrix[1][1]) + (G_matrix[2][1] * G_matrix[2][1]));
        TempRead.Zooms.z = sqrt((G_matrix[0][3] * G_matrix[0][3]) + (G_matrix[1][3] * G_matrix[1][3]) + (G_matrix[2][3] * G_matrix[2][3]));
		
		
		
   
        Weapon_Upward = driver->read<float>(Weapon_Hand + 0x9a8);     
        MyState = driver->read<int>(oneself + 0xf30);
        
        TempRead.Fov = driver->read<float>(driver->读取指针(driver->读取指针(oneself + 0x90) + 0x490) + 0x4a4);  // 自身FOV     
        //TempRead.IsAiming = TempRead.Fov < 75;
        TempRead.IsAiming = driver->read<int>(oneself + 0xff1);    
        TempRead.IsFiring = driver->read<int>(oneself + 0x15c8);   
		driver->read(MyAimAddr + 0x428, &NowRot, sizeof(NowRot));
     //   driver->read(MyAimAddr + 0x570, &NowRot, sizeof(NowRot));
         // driver->read(MyAimAddr + 0x0, &NowRot, sizeof(NowRot));
        
        for (int i = 0; i < Count; i ++)
        {       
            Objaddr = driver->read<uintptr_t>(Arrayaddr + 8 * i);  // 遍历数量次数
                    
            if (Objaddr <= 0xffff || Objaddr == 0 || Objaddr <= 0x10000000 || Objaddr % 4 != 0 || Objaddr >= 0x10000000000)
                continue;
                
            uintptr_t object = driver->read<uintptr_t>(Objaddr + 0x1b0);

            if (driver->read<float>(Objaddr + 0x2758) != 479.5 && Settings.isShowarticle) {
				if (TempAddrCount > 120)
					continue;
                int oid = driver->read<int>(Objaddr + 0x18);
				auto *Infos = &TempRead.mInfoArray.mInfo[TempAddrCount];   
				
				      Infos->VehicleData =driver->读取指针(Objaddr + 0x9d8);

         Infos->  Fuel = driver->read<float>(Infos->VehicleData + 0x318) / driver->read<float>(Infos->VehicleData + 0x314) * 100;
                
                            Infos->Health1 = driver->read<float>(Infos->VehicleData + 0x2a4) / driver->read<float>(Infos->VehicleData + 0x2a0) * 100;//载具状态
                      
				                           
                Infos->ClassName = GetFromFName(oid);                
                driver->read(object + 0x1c0, &Infos->Pos, 12);
                if (Infos->Pos.x == 0 || Infos->Pos.y == 0 || Infos->Pos.z == 0) {
                	continue;
                }									
				Tool->GetDistance(Infos->Pos, TempRead.MyPos, &Infos->Distance);
        		Tool->WorldToScreen(&Infos->ScreenPos, &camera, &Infos->w, Infos->Pos);                           
        		if (Tool->GetMaterialInfo(Infos->ClassName, &Infos->Name, &Infos->color, &Infos->type, Settings)) {                 
					if (Infos->type == 4 && (Infos->Distance <= 0 || Infos->Distance >= 50)) {
                    	continue;
                	}          
        			if (Infos->type == 3) {		
						if (Infos->w < 0 || Infos->ScreenPos.x < screen_x / 2 - 200 || Infos->ScreenPos.x > screen_x / 2 + 200) {
							Infos->boxcount = 0;
							TempAddrCount ++;
							continue;
						}				
						uintptr_t BoxArray = driver->read<uintptr_t>(Objaddr + 0x848);
						
						if (BoxArray <= 0xffff || BoxArray == 0 || BoxArray <= 0x10000000 || BoxArray % 4 != 0 || BoxArray >= 0x10000000000 || !Settings.isSpoilsarticle) {
							Infos->boxcount = 0;
							TempAddrCount ++;              
                			continue;  			
						}
			int BoxArrayCount = driver->read<int>(Objaddr + 0x848 + 0x8);
						if (BoxArrayCount == 0 || BoxArrayCount >= 50) {
							Infos->boxcount = 0;
							TempAddrCount ++;              
							continue;
						}
						Infos->boxcount = 0;
        				for (int l = 0; l < BoxArrayCount; l ++)
                		{
							if (Infos->boxcount > 60)
								continue;
                    		uintptr_t Boxaddr = BoxArray + l * 0x38;
                			int BoxID = driver->read<int>(Boxaddr + 0x4);
                    		Infos->mBox[Infos->boxcount].BoxNum = driver->read<int>(Boxaddr + 0x18);
                    		if (BoxID > 901000 || BoxID < 101000 || Infos->mBox[Infos->boxcount].BoxNum == 0) {
                    			continue;
                    		}
                    		if (Tool->GetBoxItem(BoxID, &Infos->mBox[Infos->boxcount].Name, &Infos->mBox[Infos->boxcount].color)) {
        						Infos->boxcount ++;
        					}
        				}			
					}
					TempAddrCount ++;    
        		}               					
				
                continue;
            } else if (driver->read<float>(Objaddr + 0x2758) != 479.5) {
                continue;
            }
                    
            if (object <= 0xffff || object == 0 || object <= 0x10000000 || object % 4 != 0 || object >= 0x10000000000)
                continue;
                
            auto *Players = &TempRead.mPlayerArray.mPlayer[AddrCount];
            
            driver->read(object + 0x1c0, &Players->Pos, 12);
            if (Players->Pos.x == 0 || Players->Pos.y == 0 || Players->Pos.z == 0) {
                continue;
            }
            
            Players->State = driver->read<int>(Objaddr + 0xD74);
            if (Players->State == 262144 || Players->State == 262152)
                continue;
                
            Players->WeaponID = driver->read<int>(driver->read<uintptr_t>(driver->read<uintptr_t>(driver->read<uintptr_t>(Objaddr + 0x2238) + 0x500) + 0x7e0) + 0x178); //手持
        
            Players->sczd =  driver->read<int>(driver->read<uintptr_t>(driver->read<uintptr_t>(Objaddr + 0x2238)+ 0x500)+0xEA8);	
        
            Players->TeamID = driver->read<int>(Objaddr + 0x8f0);
            if (Players->TeamID == MyTeam || Players->TeamID < 1)
                continue;
            
            float MinHealth = driver->read<float>(Objaddr + 0xd60);
            float MaxHealth = driver->read<float>(Objaddr + 0xd64);
            Players->Health = (MinHealth / MaxHealth) * 100;
            if (Players->Health > 100)
                continue;                   
            
            //倒地不显示
            if(Settings.倒地){
              if (Players->Health ==0)
                continue;                   
            }
            
            Tool->GetDistance(Players->Pos, TempRead.MyPos, &Players->Distance);
            Tool->WorldToScreen(&Players->ScreenPos, &camera, &Players->w, Players->Pos);           
                        
            Players->camera = camera;
            
            Players->IsBot = driver->read<int>(Objaddr + 0x9a1);
			
		    int 判断死亡 = driver->read<int>(Objaddr + 0xd7c);
	          if(判断死亡 == 1){
	      	   continue;
		     }
            
            driver->getUTF8(temp_name, driver->read<uintptr_t>(Objaddr + 0x8A8));
            
            Players->PlayerName = temp_name;
			
			Mesh = driver->read<uintptr_t>(Objaddr + 0x458);		
			
			if (Mesh <= 0xffff) 
				continue;
        	
        	Human = Mesh + 0x1b0;	
			
        	Bone = driver->read<uintptr_t>(Mesh + 0x820) + 0x30;		
			
			if (Bone <= 0xffff) 
				continue;
			
			int BoneCount = driver->read<uint64_t>(Mesh + 0x820 + 8);
            
            int p = (BoneCount == 68) ? 33 : 32;
            int o = (BoneCount == 68) ? 34 : 33;
            int a = (BoneCount == 68) ? 13 : 63;
            int b = (BoneCount == 68) ? 35 : 62;
            int c = (BoneCount == 68) ? 55 : 52;
            int d = (BoneCount == 68) ? 59 : 56;
            int e = (BoneCount == 68) ? 56 : 53;
            int f = (BoneCount == 68) ? 60 : 57;
            int g = (BoneCount == 68) ? 57 : 54;
            int h = (BoneCount == 68) ? 61 : 58;
            
          
            FTransform meshtrans = Tool->getBone(Human);
            FMatrix c2wMatrix = Tool->TransformToMatrix(meshtrans);		
			
            /* 头部 */
            FTransform headtrans = Tool->getBone(Bone + 5 * 48);
            FMatrix boneMatrix = Tool->TransformToMatrix(headtrans);
            Players->Head.Pos = Tool->MarixToVector(Tool->MatrixMulti(boneMatrix, c2wMatrix));
            Players->Head.Pos.z += 7; /* 脖子长度 */   			
            Players->Head.ScreenPos = Tool->WorldToScreen(Players->Head.Pos, Tool->matrix, camera);
            
            /* 胸部 */
            FTransform chesttrans = Tool->getBone(Bone + 4 * 48);
            FMatrix boneMatrix1 = Tool->TransformToMatrix(chesttrans);
            Players->Chest.Pos = Tool->MarixToVector(Tool->MatrixMulti(boneMatrix1, c2wMatrix));
            Players->Chest.ScreenPos = Tool->WorldToScreen(Players->Chest.Pos, Tool->matrix, camera);
            
            /* 盆骨 */
            FTransform pelvistrans = Tool->getBone(Bone + 0 * 48);
            FMatrix boneMatrix2 = Tool->TransformToMatrix(pelvistrans);
            Players->Pelvis.Pos = Tool->MarixToVector(Tool->MatrixMulti(boneMatrix2, c2wMatrix));
            Players->Pelvis.ScreenPos = Tool->WorldToScreen(Players->Pelvis.Pos, Tool->matrix, camera);
            
            /* 左肩膀 */
            FTransform lshtrans = Tool->getBone(Bone + 11 * 48);
            FMatrix boneMatrix3 = Tool->TransformToMatrix(lshtrans);
            Players->Left_Shoulder.Pos = Tool->MarixToVector(Tool->MatrixMulti(boneMatrix3, c2wMatrix));
            Players->Left_Shoulder.ScreenPos = Tool->WorldToScreen(Players->Left_Shoulder.Pos, Tool->matrix, camera);
            
            /* 右肩膀 */
            FTransform rshtrans = Tool->getBone(Bone + 32 * 48);
            FMatrix boneMatrix4 = Tool->TransformToMatrix(rshtrans);
            Players->Right_Shoulder.Pos = Tool->MarixToVector(Tool->MatrixMulti(boneMatrix4, c2wMatrix));
            Players->Right_Shoulder.ScreenPos = Tool->WorldToScreen(Players->Right_Shoulder.Pos, Tool->matrix, camera);
            
            /* 左手肘 */
            FTransform lelbtrans = Tool->getBone(Bone + 12 * 48);
            FMatrix boneMatrix5 = Tool->TransformToMatrix(lelbtrans);
            Players->Left_Elbow.Pos = Tool->MarixToVector(Tool->MatrixMulti(boneMatrix5, c2wMatrix));
            Players->Left_Elbow.ScreenPos = Tool->WorldToScreen(Players->Left_Elbow.Pos, Tool->matrix, camera);
            
            /* 右手肘 */
            FTransform relbtrans = Tool->getBone(Bone + 33 * 48);
            FMatrix boneMatrix6 = Tool->TransformToMatrix(relbtrans);
            Players->Right_Elbow.Pos = Tool->MarixToVector(Tool->MatrixMulti(boneMatrix6, c2wMatrix));
            Players->Right_Elbow.ScreenPos = Tool->WorldToScreen(Players->Right_Elbow.Pos, Tool->matrix, camera);
            
            /* 左手腕 */
            FTransform lwtrans = Tool->getBone(Bone + a * 48);
            FMatrix boneMatrix7 = Tool->TransformToMatrix(lwtrans);
            Players->Left_Wrist.Pos = Tool->MarixToVector(Tool->MatrixMulti(boneMatrix7, c2wMatrix));
            Players->Left_Wrist.ScreenPos = Tool->WorldToScreen(Players->Left_Wrist.Pos, Tool->matrix, camera);
            
            /* 右手腕 */
            FTransform rwtrans = Tool->getBone(Bone + b * 48);
            FMatrix boneMatrix8 = Tool->TransformToMatrix(rwtrans);
            Players->Right_Wrist.Pos = Tool->MarixToVector(Tool->MatrixMulti(boneMatrix8, c2wMatrix));
            Players->Right_Wrist.ScreenPos = Tool->WorldToScreen(Players->Right_Wrist.Pos, Tool->matrix, camera);
            
            /* 左大腿 */
            FTransform Llshtrans = Tool->getBone(Bone + c * 48);
            FMatrix boneMatrix9 = Tool->TransformToMatrix(Llshtrans);
            Players->Left_Thigh.Pos = Tool->MarixToVector(Tool->MatrixMulti(boneMatrix9, c2wMatrix));
            Players->Left_Thigh.ScreenPos = Tool->WorldToScreen(Players->Left_Thigh.Pos, Tool->matrix, camera);
            
            /* 右大腿 */
            FTransform Lrshtrans = Tool->getBone(Bone + d * 48);
            FMatrix boneMatrix10 = Tool->TransformToMatrix(Lrshtrans);
            Players->Right_Thigh.Pos = Tool->MarixToVector(Tool->MatrixMulti(boneMatrix10, c2wMatrix));
            Players->Right_Thigh.ScreenPos = Tool->WorldToScreen(Players->Right_Thigh.Pos, Tool->matrix, camera);
            
            /* 左膝盖 */
            FTransform Llelbtrans = Tool->getBone(Bone + e * 48);
            FMatrix boneMatrix11 = Tool->TransformToMatrix(Llelbtrans);
            Players->Left_Knee.Pos = Tool->MarixToVector(Tool->MatrixMulti(boneMatrix11, c2wMatrix));
            Players->Left_Knee.ScreenPos = Tool->WorldToScreen(Players->Left_Knee.Pos, Tool->matrix, camera);
            
            /* 右膝盖 */
            FTransform Lrelbtrans = Tool->getBone(Bone + f * 48);
            FMatrix boneMatrix12 = Tool->TransformToMatrix(Lrelbtrans);
            Players->Right_Knee.Pos = Tool->MarixToVector(Tool->MatrixMulti(boneMatrix12, c2wMatrix));
            Players->Right_Knee.ScreenPos = Tool->WorldToScreen(Players->Right_Knee.Pos, Tool->matrix, camera);
            
            /* 左脚腕 */
            FTransform Llwtrans = Tool->getBone(Bone + g * 48);
            FMatrix boneMatrix13 = Tool->TransformToMatrix(Llwtrans);
            Players->Left_Ankle.Pos = Tool->MarixToVector(Tool->MatrixMulti(boneMatrix13, c2wMatrix));
            Players->Left_Ankle.ScreenPos = Tool->WorldToScreen(Players->Left_Ankle.Pos, Tool->matrix, camera);
            
            /* 右脚腕 */
            FTransform Lrwtrans = Tool->getBone(Bone + h * 48);
            FMatrix boneMatrix14 = Tool->TransformToMatrix(Lrwtrans);
            Players->Right_Ankle.Pos = Tool->MarixToVector(Tool->MatrixMulti(boneMatrix14, c2wMatrix));
            Players->Right_Ankle.ScreenPos = Tool->WorldToScreen(Players->Right_Ankle.Pos, Tool->matrix, camera);
					
			AddrCount ++; // 遍历人物数量
		}

		ReadingFPS.SetFps(Settings.RunFPS);
		ReadingFPS.AotuFPS();
	}
}



int Aim_At = -1;
int Predict_At = -1;
long looptime = -1;
string Predict_At_name;
string Find_aim_name = "Not_Found";
double Mdistance;
double speed;  
timer aimtiem;
Vec3 oldBone;
Vec3 predictBone;
Vec3 AimBone;

void Main::GettouchDeta_thread() {
	timer GAimTim;
    GAimTim.AotuFPS_init();
    GAimTim.setAffinity();
	GAimTim.SetFps(120);     
	for (;;) {		
		Aim_At = Find_Aim();
		if (Aim_At != -1) {			
			auto Players = TempDraw.mPlayerArray.mPlayer[Aim_At];
			
			switch (Settings.LockPos)
        	{
        	case 0:
				AimBone = Players.Head.Pos;
				break;
			case 1:
				AimBone = Players.Chest.Pos;
				break;
			case 2:
				AimBone = Players.Pelvis.Pos;
				break;
			}			
			
			if (Predict_At |= Aim_At) {			
				Predict_At = Aim_At;
			}	
			
			if (!Predict_At_name.compare(Players.PlayerName)) {
				looptime = aimtiem.getlooptime();
				if (looptime >= 100000000) {
					if (!Tool->Vec3andVec3(oldBone, AimBone)) {	
						Mdistance = sqrt(pow(oldBone.x - AimBone.x, 2) + pow(oldBone.y - AimBone.y, 2) + pow(oldBone.z - AimBone.z, 2));
                    	speed = Mdistance / (looptime * 0.00000001);
						predictBone.x = ((AimBone.x - oldBone.x) / (Mdistance) * ((Players.Distance * Settings.Predict) * (speed * Settings.Predict)));
                    	predictBone.y = ((AimBone.y - oldBone.y) / (Mdistance) * ((Players.Distance * Settings.Predict) * (speed * Settings.Predict)));
                    	predictBone.z = ((AimBone.z - oldBone.z) / (Mdistance) * ((Players.Distance * Settings.Predict) * (speed * Settings.Predict)));
					} else {
						predictBone = {0, 0, 0};
					}
					oldBone = AimBone;
					aimtiem.looptimestart();
				}
			} else {
				oldBone = AimBone;	
				Predict_At_name = Players.PlayerName;
                predictBone = {0, 0, 0};            
                aimtiem.looptimestart();
            }
		} else {
			if (Settings.isContinued) {
				Find_aim_name = "Not_Found";
			}			
		}
		GAimTim.AotuFPS();
	}
}

void Main::touch_thread() {
    bool isDown = false;
    
	Vec3 MyPos_Aim;
    Vec3 Aimxzy;
    Vec3 axzy;
    Vec2 Screen_AimBone;
    float Screen_Distance;
    
    Vec2 Target, Slide;
    int TouchX = Settings.TouchPosx;
    int TouchY = Settings.TouchPosy;
    float shangtai = 0.0f;
	
    timer AimTim;
    AimTim.AotuFPS_init();
    AimTim.setAffinity();
    AimTim.SetFps(120 - Settings.Defer * 2);	
	  
    for (;;) {      

        bool IsAim = false;     
        switch (Settings.LockMode)
        {
      	case 0:
          	IsAim = TempDraw.IsFiring;
            break;
        case 1:
            IsAim = TempDraw.IsAiming;
            break;
        case 2:
            IsAim = TempDraw.IsFiring || TempDraw.IsAiming;
            break;
        case 3:
        	IsAim = TempDraw.IsFiring && TempDraw.IsAiming;
            break;
        }
        Aim_At = Find_Aim();
        if (IsAim && Aim_At != -1) {
			auto Players = TempDraw.mPlayerArray.mPlayer[Aim_At];
     //      printf("IsAim = %d\n", IsAim);
			AimBone.x += predictBone.x;			
			AimBone.y += predictBone.y;			
            AimBone.z += predictBone.z;
            
            if ((TouchX >= screen_x || TouchX <= screen_x / 2 || TouchY >= screen_y || TouchY <= 0) && !IsRightMove) {
                if (!isDown) {
                    if (!rand() % 2) {
						TouchX = round(Settings.TouchPosx + (rand() % (int)(Settings.Range / 5)));
					} else {
						TouchX = round(Settings.TouchPosx - (rand() % (int)(Settings.Range / 5)));
					}			
					if (!rand() % 2) {
						TouchY = round(Settings.TouchPosy + (rand() % (int)(Settings.Range / 5)));
					} else {
						TouchY = round(Settings.TouchPosy - (rand() % (int)(Settings.Range / 5)));
					}
                } else {
                    setAimBot(-1, -1);                        						
                    isDown = false;
                    if (!rand() % 2) {
						TouchX = round(Settings.TouchPosx + (rand() % (int)(Settings.Range / 5)));
					} else {
						TouchX = round(Settings.TouchPosx - (rand() % (int)(Settings.Range / 5)));
					}			
					if (!rand() % 2) {
						TouchY = round(Settings.TouchPosy + (rand() % (int)(Settings.Range / 5)));
					} else {
						TouchY = round(Settings.TouchPosy - (rand() % (int)(Settings.Range / 5)));
					}		
                }
            }
            
            if (!isDown) {          
                if (displayInfo.orientation != 1) {
                    setAimBot((int)screen_y - TouchY, (int)screen_x - TouchX);
                } else {
                    setAimBot((int)TouchY, (int)TouchX);
                }
                isDown = true;          
            }           
            
			MyPos_Aim = CameraPos;	    
			/*
            if (TempDraw.IsFiring) {
                if (MyState == 32 || MyState == 288 || MyState == 1312 || MyState == 5408) {
                    MyPos_Aim.z += Players.Distance * Settings.Down * Weapon_Upward * Settings.Squat_Down;
                } else if (MyState == 64 || MyState == 320 || MyState == 1344) {
                    MyPos_Aim.z += Players.Distance * Settings.Down * Weapon_Upward * Settings.Lying_Down;
                } else {
                	MyPos_Aim.z += Players.Distance * Settings.Down * Weapon_Upward;
            	}
                
            }
            */
            
            //ImGui::SliderFloat("站着压枪", &Settings.Down, 0.1, 10);
                 //ImGui::SliderFloat("蹲下压枪", &Settings.Squat_Down, 0.1, 1);
               //  ImGui::SliderFloat("趴下压枪", &Settings.Lying_Down, 0.1, 1);
            
            
               	if (TempDraw.IsFiring) {
				    //站着压枪
                    if (MyState == 16 | MyState == 1040 | MyState == 1296 | MyState == 5136 | MyState == 5392 || MyState == 272 || MyState == 5392 || MyState == 4112 || MyState == 273 || MyState == 401 || MyState == 4368 || MyState == 147 || MyState == 145 || MyState == 1041 || MyState == 5137 || MyState == 1297) {
                        MyPos_Aim.z += Players.Distance * Settings.Down;
                    //蹲着压枪
                    } else if (MyState == 32 || MyState == 1056 || MyState == 5152 || MyState == 1056 || MyState == 1312 || MyState == 1057 || MyState == 288 || MyState == 5152 || MyState == 5408 || MyState == 5153 || MyState == 35 || MyState == 33 || MyState == 289 || MyState == 5409 || MyState == 1313) {
                        MyPos_Aim.z += Players.Distance * Settings.Squat_Down;
                    //趴着压枪
                    } else {
                        MyPos_Aim.z += Players.Distance * Settings.Lying_Down;
                    }
                }
            
            
            
			Rotator TargetRot = Tool->toRotator(MyPos_Aim, AimBone);
			Rotator AimRot = Rotator{Tool->getMinAngle(TargetRot.Pitch, NowRot.Pitch), Tool->getMinAngle(TargetRot.Yaw, NowRot.Yaw), 0.f};			
				
			float Scope = Tool->GetScope(TempDraw.Fov);
            float xneed = AimRot.Yaw / 0.1 / Scope;
            float yneed = AimRot.Pitch / 0.1 / Scope;
			
			 Slide.x = round(xneed / Settings.Speed);
             Slide.y = round(yneed / Settings.Speed);
			
            float Cameras = TempDraw.matrix[3] * AimBone.x + TempDraw.matrix[7] * AimBone.y + TempDraw.matrix[11] * AimBone.z + TempDraw.matrix[15];    
            Screen_AimBone = Tool->WorldToScreen(AimBone, TempDraw.matrix, Cameras);      
            Screen_Distance = sqrt(pow(screen_x / 2 - Screen_AimBone.x, 2) + pow(screen_y / 2 - Screen_AimBone.y, 2));
                          
            Screen_AimBone.y = screen_y - Screen_AimBone.y;
            Target.y = screen_y / 2 - Screen_AimBone.y;
            Target.x = screen_x / 2 - Screen_AimBone.x; 
            					
			if (TempDraw.IsAiming) {
				Slide.x = xneed / Settings.AimSpeed;			
				Slide.y = yneed / Settings.AimSpeed;							
			} else {
				Slide.x = xneed / Settings.Speed;				
				Slide.y = yneed / Settings.Speed;			            
			}
			
			if (Slide.x < (int) Slide.x && fabs(Slide.x) >= 0.10 / TempDraw.Zooms.x && fabs(Slide.x) < 1) Slide.x = (int) Slide.x - 1; 
			else if (Slide.x > (int) Slide.x && fabs(Slide.x) >= 0.10 / TempDraw.Zooms.x && fabs(Slide.x) < 1) Slide.x = (int) Slide.x + 1;
			if (Slide.y < (int) Slide.y && fabs(Slide.y) >= 0.10 / TempDraw.Zooms.x && fabs(Slide.y) < 1) Slide.y = (int) Slide.y - 1; 
			else if (Slide.y > (int) Slide.y && fabs(Slide.y) >= 0.10 / TempDraw.Zooms.x && fabs(Slide.y) < 1) Slide.y = (int) Slide.y + 1;				
			
			TouchX += Slide.x;
            TouchY += Slide.y;
			
			if (displayInfo.orientation != 1) {
               	setAimBot(screen_y - TouchY, screen_x - TouchX);
            } else {
                setAimBot(TouchY, TouchX);
           	}			
						
							              
        } else {
            Target.x = 0;
            Target.y = 0;
            if (!rand() % 2) {
				TouchX = round(Settings.TouchPosx + (rand() % (int)(Settings.Range / 3)));
			} else {
				TouchX = round(Settings.TouchPosx - (rand() % (int)(Settings.Range / 3)));
			}			
			if (!rand() % 2) {
				TouchY = round(Settings.TouchPosy + (rand() % (int)(Settings.Range / 5)));
			} else {
				TouchY = round(Settings.TouchPosy - (rand() % (int)(Settings.Range / 4)));
			}		
            if (isDown) {
                setAimBot(-1, -1);  
            	isDown = false;  
            }             
			if (Settings.isContinued) {
				Find_aim_name = "Not_Found";
			}			
        }
        AimTim.AotuFPS();
    }
}
      float niu;
int Main::Find_Aim() {
    if (!Settings.isAimbot) {
        return -1;
    }
    
    int min_Range = Settings.Range;
    int min_At = -1;
	
	if (IsRightMove) {
		Find_aim_name = "Not_Found";
	}
   
    

    for (int i = 0; i < TempDraw.mPlayerArray.Count; i ++) {
        auto Players = TempDraw.mPlayerArray.mPlayer[i];
      
        if(TempRead.IsAiming == 0){
           niu=Settings.aimWaistShot;//腰射
        }else{
           niu=Settings.aimDistance;
        }
        if (Players.w > 0 && Players.Head.ScreenPos.x > 0 
        && Players.Head.ScreenPos.x < screen_x && Players.Head.ScreenPos.y > 0 
        && Players.Head.ScreenPos.y < screen_y && Players.Distance <= niu) {
            
			if (Settings.isContinued && Find_aim_name != "Not_Found") {
				if (!Find_aim_name.compare(Players.PlayerName)) {
					min_At = i;
					break;
				} else {
					continue;
				}
			}            
            float Screen_Distance = 0;
            switch (Settings.LockPos)
            {
            case 0:
                Screen_Distance = sqrt(pow(screen_x / 2 - Players.Head.ScreenPos.x, 2) + pow(screen_y / 2 - Players.Head.ScreenPos.y, 2));
                break;
            case 1:
                Screen_Distance = sqrt(pow(screen_x / 2 - Players.Chest.ScreenPos.x, 2) + pow(screen_y / 2 - Players.Chest.ScreenPos.y, 2));
                break;
            case 2:
                Screen_Distance = sqrt(pow(screen_x / 2 - Players.Pelvis.ScreenPos.x, 2) + pow(screen_y / 2 - Players.Pelvis.ScreenPos.y, 2));
                break;
            }           
            
            if (Settings.isKnockdown) {         
                if (Screen_Distance < min_Range && Players.Health > 0) {
                    min_Range = Screen_Distance;
                    min_At = i;
                }
            } else {
                if (Screen_Distance < min_Range) {
                    min_Range = Screen_Distance;
                    min_At = i;
                }
            }
        }
    }
    
	
	if (min_At == -1) {
		Find_aim_name = "Not_Found";
	} else {
		auto Players = TempDraw.mPlayerArray.mPlayer[min_At];
		Find_aim_name = Players.PlayerName;
	}
	
	return min_At;
}


void Main::draw_Main(ImDrawList *Draw) {
	float top, right, left, bottom, top1; 
	int PlayerCount = 0, BotCount = 0;
    
/*    string logostr = "CC内部\nFPS：" + to_string((int) ImGui::GetIO().Framerate);//FPS显示logo
    Draw->AddText(NULL, 36, {150, 30}, ImColor(220, 0, 0), logostr.c_str());//FPS显示logo
		// 绘制水印
	string guistr = "内部定制项目 \n私下传包删卡";
    Draw->AddText(NULL, 20, {2250, 1000}, ImColor(233, 87, 33, 255), guistr.c_str());      */
	
	
    if (Settings.isRange)       
    {         
     	if (Aim_At != -1 && Settings.isAimbot && Settings.isAimDraw) {
			auto Players = TempDraw.mPlayerArray.mPlayer[Aim_At];
			
		}

        Draw->AddCircle({screen_x / 2, screen_y / 2}, Settings.Range, Settings.zmqColor, 0,2);           
    }

	if (Settings.isTouch)
    {	
        std::string ssf;  
        ssf += "模拟触摸";
         auto textSize = ImGui::CalcTextSize(ssf.c_str(), 0, 32);
		Draw->AddRectFilled({0,0}, {screen_x, screen_y},ImColor(0, 0, 0, 110));    
        Draw->AddRectFilled({Settings.TouchPosx - Settings.TouchRange, screen_y - Settings.TouchPosy + Settings.TouchRange / 2}, {Settings.TouchPosx + Settings.TouchRange, screen_y - Settings.TouchPosy - Settings.TouchRange / 2}, ImColor(255, 0, 0, 120)); 
		Draw->AddText(NULL, 32, {Settings.TouchPosx - (textSize.x / 2), screen_y - Settings.TouchPosy - 10}, ImColor(255, 255, 255), ssf.c_str());                                                   
    }
	
	if (Settings.isFTouch) {
		Draw->AddRectFilled({0,0}, {screen_x, screen_y},ImColor(0, 0, 0, 110));    
		Draw->AddRectFilled({Settings.TouchFPosx - 20, screen_y - Settings.TouchFPosy + 20}, {Settings.TouchFPosx + 20, screen_y - Settings.TouchFPosy - 20}, ImColor(255, 255, 0)); 
	}
	
	
	
	

	
	for (int i = 0; i < TempDraw.mInfoArray.Count; i ++) {
		auto *Infos = &TempDraw.mInfoArray.mInfo[i];
		
	
			if(Settings.调试){
                                  auto *Infos = &TempDraw.mInfoArray.mInfo[i];
                                  string str;
                                  str +=Infos->ClassName;
           
                auto textSizes = ImGui::CalcTextSize(str.c_str(), 0, 24);
                Draw->AddText(NULL, 24, {Infos->ScreenPos.x - textSizes.x / 2, Infos->ScreenPos.y - 20}, ImColor(Infos->color), str.c_str());   }
        
		
		
		
		if (!Infos->type) {
			if (Infos->w > 0 && Infos->ScreenPos.x > 0 && Infos->ScreenPos.x < screen_x && Infos->ScreenPos.y > 0 && Infos->ScreenPos.y < screen_y) {
				string str = Infos->Name; 	
				auto textSizes = ImGui::CalcTextSize(str.c_str(), 0, 24);
    			Draw->AddText(NULL, 24, {Infos->ScreenPos.x - textSizes.x / 2, Infos->ScreenPos.y - 20}, ImColor(Infos->color), str.c_str());
				if (Settings.isGrenadeRange) {
					Tool->ExplosionRange(Infos->Pos, Tool->Red, 150, 2.5f);
					Tool->ExplosionRange(Infos->Pos, Tool->Yellow, 250, 2.5f);
					Tool->ExplosionRangeFilled(Infos->Pos, ImColor(255, 0, 0, 60), 150, 40);
				}
			}       	
		} else if (Infos->type == 3) {
			if (Infos->w > 0 && Infos->ScreenPos.x > 0 && Infos->ScreenPos.x < screen_x && Infos->ScreenPos.y > 0 && Infos->ScreenPos.y < screen_y) {
				string str = Infos->Name; 	
				str += " ";
				str += to_string((int)Infos->Distance);
				str += "M";
				auto textSizes = ImGui::CalcTextSize(str.c_str(), 0, 24);
    			Draw->AddText(NULL, 24, {Infos->ScreenPos.x - textSizes.x / 2, Infos->ScreenPos.y + 20}, ImColor(Infos->color), str.c_str());
				for (int i = 0; i < Infos->boxcount; i ++) {
					string str = Infos->mBox[i].Name;
        			str += "*";
        			str += to_string((int)Infos->mBox[i].BoxNum);
        			str += "";
        			auto Size = ImGui::CalcTextSize(str.c_str(), 0, 24);
        			Draw->AddText(NULL, 24, {Infos->ScreenPos.x - (Size.x / 2), Infos->ScreenPos.y - 10 - (Size.y / 2) - i * 20}, Infos->mBox[i].color, str.c_str());
				}
			}
		} else {		
            if (Infos->w > 0 && Infos->ScreenPos.x > 0 && Infos->ScreenPos.x < screen_x && Infos->ScreenPos.y > 0 && Infos->ScreenPos.y < screen_y) {
                if(Infos->Health1!=0)    {
                    if(Infos->Distance>=3){
				        string str = Infos->Name; 	
				        str += " ";
				        str += to_string((int)Infos->Distance);
	
			    	    str += "M";
				
                        auto Players = TempDraw.mPlayerArray.mPlayer[Aim_At];
                        string str1;
				        str1+="血量:";
				        str1 +=to_string((int)Infos->Health1);
				        str1+="  油量:";
				        str1+=to_string((int)Infos->Fuel);
				        auto textSizes1 = ImGui::CalcTextSize(str1.c_str(), 0, 24);
				        auto textSizes = ImGui::CalcTextSize(str.c_str(), 0, 24);
				      				   
                        Draw->AddText(NULL, 24, {Infos->ScreenPos.x - textSizes.x / 2, Infos->ScreenPos.y - 20}, ImColor(Infos->color), str.c_str());
         
         
                        if (Tool->GetMaterialInfo1(Infos->ClassName, &Infos->Name, &Infos->color, &Infos->type, Settings)) {          
                            if(Settings.zhuangtai){
                                Draw->AddText(NULL, 24, {Infos->ScreenPos.x - textSizes1.x / 2, Infos->ScreenPos.y }, ImColor(Infos->color), str1.c_str());        
                            }
                            
    			            if(Settings.isVehicleState){  			
                                Draw->AddRect({Infos->ScreenPos.x - textSizes.x / 2,Infos->ScreenPos.y - 30}, {Infos->ScreenPos.x - textSizes.x / 2+(100)*0.8, Infos->ScreenPos.y - 20}, 白色, 3, 0, 0);
                                Draw->AddRect({Infos->ScreenPos.x - textSizes.x / 2,Infos->ScreenPos.y - 40}, {Infos->ScreenPos.x - textSizes.x / 2+(100)*0.8, Infos->ScreenPos.y - 20}, 白色, 3, 0, 0);
                                Draw->AddRectFilled({Infos->ScreenPos.x-textSizes.x/2 ,Infos->ScreenPos.y - 30}, {Infos->ScreenPos.x-textSizes.x / 2+(1.0*Infos->Fuel)*0.8, Infos->ScreenPos.y - 20}, 黄色, 0, 0);//油量(1.0*Infos->Fuel)互换位置
             
                                Draw->AddRectFilled({Infos->ScreenPos.x-textSizes.x/2 ,Infos->ScreenPos.y - 40}, {Infos->ScreenPos.x-textSizes.x / 2+(1.0*Infos->Health1)*0.8, Infos->ScreenPos.y - 30}, 绿色, 0, 0);//血量*号后面是图片大小
                            }
                        }
                    }		
                }                
            }
        }  
	}
	
	for (int i = 0; i < TempDraw.mPlayerArray.Count; i ++) {
		auto *Players = &TempDraw.mPlayerArray.mPlayer[i];
		
		if (Players->w > 0 && Players->Head.ScreenPos.x > 0 && Players->Head.ScreenPos.x < screen_x && Players->Head.ScreenPos.y > 0 && Players->Head.ScreenPos.y < screen_y) {
			left  = Players->Head.ScreenPos.x - Players->w * 0.6;
            right = Players->Head.ScreenPos.x + Players->w * 0.6;
			
			if (!Players->Head.Pos.x) {
				top1 = Players->Pelvis.ScreenPos.y - Players->Chest.ScreenPos.y;
			} else {
				top1 = Players->Pelvis.ScreenPos.y - Players->Head.ScreenPos.y;
			}
			
            top  = Players->Pelvis.ScreenPos.y - top1 - Players->w / 5;    
            
            if (Players->Left_Ankle.ScreenPos.y < Players->Right_Ankle.ScreenPos.y) {
                bottom = Players->Right_Ankle.ScreenPos.y + Players->w / 10;
            } else {
                bottom = Players->Left_Ankle.ScreenPos.y  + Players->w / 10;
            }	
            if(Settings.isBot)
            {
           // 是否为人机
            if (Players->IsBot == 1)
            {
             continue;
                }
             }
             
       
			if (Settings.isShowBox) {			
                if (Players->IsBot) {                
					Draw->AddRect({left, top}, {right, bottom}, Settings.BotBoxColor, {0}, 0, {Settings.BotBoxSize});          			
					Draw->AddRectFilled({left, top}, {right, bottom}, Settings.BotBoxblackColor);          				
                } else {                       
                    Draw->AddRect({left, top}, {right, bottom}, Settings.BoxColor, {0}, 0, {Settings.BoxSize});       
					Draw->AddRectFilled({left, top}, {right, bottom}, Settings.BoxblackColor);          				
                }			
            }

		
			
			
			if (Settings.isShowLine) {
                if (Players->IsBot)
                {
                    Draw->AddLine({screen_x / 2 , 130}, {Players->Head.ScreenPos.x, Players->Head.ScreenPos.y - 100}, Settings.BotLineColor, {Settings.LineSize});  
                } else {
                    Draw->AddLine({screen_x / 2 , 130}, {Players->Head.ScreenPos.x, Players->Head.ScreenPos.y - 100}, Settings.LineColor, {Settings.LineSize});  
                }
            }
		
		   
		   
		   
  
           
	         
                      
		   
       	   if(Settings.zidan)
       	   {
	           if(Players->sczd!=0){
			       string str1;
                   str1 += "";//自定义子弹名称
                   str1 += to_string((int) Players->sczd);    
				
				   auto textSizes = ImGui::CalcTextSize(str1.c_str(), 0, 35);
                   Draw->AddText(NULL, 25, {Players->Head.ScreenPos.x - (textSizes.x / 2), bottom + 45}, 白色, str1.c_str());
			   }else{
				   string str1;
                   str1 += "空";
                   auto textSizes = ImGui::CalcTextSize(str1.c_str(), 0, 35);
                   Draw->AddText(NULL, 25, {Players->Head.ScreenPos.x - (textSizes.x / 2), bottom + 45}, 白色, str1.c_str());
			   }				                  
           }
			if (Settings.isShowName || Settings.isShowHealth) {
				if (!Players->IsBot) {
					DrawHealth({Players->Head.ScreenPos.x - Players->w, top - 10}, Players->w * 2, Players->Health, Players->TeamID, Players->PlayerName);
				} else {
					DrawHealth({Players->Head.ScreenPos.x - Players->w, top - 10}, Players->w * 2, Players->Health, Players->TeamID, "人机");
				}
			}
           
           if (Settings.isShowDistance) {
               string str = to_string((int)Players->Distance);
               str += "M";
               const char* s = str.c_str();
               auto textSize = ImGui::CalcTextSize(str.c_str(), 0, 21);
               Chicken_Draw->DrawStrokeText(Players->Head.ScreenPos.x - textSize.x / 2, bottom + 12, ImColor(255, 255, 255, 255), s);
            }
			
			    
            
            if (Settings.isShowWeaponID) {
                ImTextureID DrawWeapons = Tool->GetWeaponsphoto(Players->WeaponID);
                Draw->AddImage(DrawWeapons, {Players->Head.ScreenPos.x + 50, top - 95}, {Players->Head.ScreenPos.x - 50, top - 60});
		    }
			
					if (Settings.isShowBone && Players->Distance <= Settings.showBoneDistance) {			
				if (Players->IsBot) {
					BoneDrawColor = Settings.BotBoneColor;
				} else {
					BoneDrawColor = Settings.BoneColor;
				}
				if (Players->Head.CanSee) {
                	Draw->AddCircle({Players->Head.ScreenPos.x, Players->Head.ScreenPos.y}, Players->w / 14, BoneDrawColor, Settings.BoneSize);    
				} else {
					Draw->AddCircle({Players->Head.ScreenPos.x, Players->Head.ScreenPos.y}, Players->w / 14, BoneDrawColor, Settings.BotBoneSize);    
				}
                DrawBone({Players->Head.ScreenPos.x, Players->Head.ScreenPos.y}, {Players->Chest.ScreenPos.x, Players->Chest.ScreenPos.y}, Players->Chest.CanSee);
                DrawBone({Players->Chest.ScreenPos.x, Players->Chest.ScreenPos.y}, {Players->Pelvis.ScreenPos.x, Players->Pelvis.ScreenPos.y}, Players->Pelvis.CanSee);
                DrawBone({Players->Chest.ScreenPos.x, Players->Chest.ScreenPos.y}, {Players->Left_Shoulder.ScreenPos.x, Players->Left_Shoulder.ScreenPos.y}, Players->Left_Shoulder.CanSee);
                DrawBone({Players->Chest.ScreenPos.x, Players->Chest.ScreenPos.y}, {Players->Right_Shoulder.ScreenPos.x, Players->Right_Shoulder.ScreenPos.y}, Players->Right_Shoulder.CanSee);
                DrawBone({Players->Left_Shoulder.ScreenPos.x, Players->Left_Shoulder.ScreenPos.y}, {Players->Left_Elbow.ScreenPos.x, Players->Left_Elbow.ScreenPos.y}, Players->Left_Elbow.CanSee);
                DrawBone({Players->Right_Shoulder.ScreenPos.x, Players->Right_Shoulder.ScreenPos.y},{Players->Right_Elbow.ScreenPos.x, Players->Right_Elbow.ScreenPos.y}, Players->Right_Elbow.CanSee);
                DrawBone({Players->Left_Elbow.ScreenPos.x, Players->Left_Elbow.ScreenPos.y}, {Players->Left_Wrist.ScreenPos.x, Players->Left_Wrist.ScreenPos.y}, Players->Left_Wrist.CanSee);
                DrawBone({Players->Right_Elbow.ScreenPos.x, Players->Right_Elbow.ScreenPos.y}, {Players->Right_Wrist.ScreenPos.x, Players->Right_Wrist.ScreenPos.y}, Players->Right_Wrist.CanSee);
                DrawBone({Players->Pelvis.ScreenPos.x, Players->Pelvis.ScreenPos.y}, {Players->Left_Thigh.ScreenPos.x, Players->Left_Thigh.ScreenPos.y}, Players->Left_Thigh.CanSee);
                DrawBone({Players->Pelvis.ScreenPos.x, Players->Pelvis.ScreenPos.y}, {Players->Right_Thigh.ScreenPos.x, Players->Right_Thigh.ScreenPos.y}, Players->Right_Thigh.CanSee);
                DrawBone({Players->Left_Thigh.ScreenPos.x, Players->Left_Thigh.ScreenPos.y}, {Players->Left_Knee.ScreenPos.x, Players->Left_Knee.ScreenPos.y}, Players->Left_Knee.CanSee);
                DrawBone({Players->Right_Thigh.ScreenPos.x, Players->Right_Thigh.ScreenPos.y}, {Players->Right_Knee.ScreenPos.x, Players->Right_Knee.ScreenPos.y}, Players->Right_Knee.CanSee);
                DrawBone({Players->Left_Knee.ScreenPos.x, Players->Left_Knee.ScreenPos.y}, {Players->Left_Ankle.ScreenPos.x, Players->Left_Ankle.ScreenPos.y}, Players->Left_Ankle.CanSee);
                DrawBone({Players->Right_Knee.ScreenPos.x, Players->Right_Knee.ScreenPos.y}, {Players->Right_Ankle.ScreenPos.x, Players->Right_Ankle.ScreenPos.y}, Players->Right_Ankle.CanSee);                                  
            }
		} else {
			if (Settings.isShowW) {
				if (!Players->IsBot) {				
					Tool->OffScreen(Players->ScreenPos, Players->camera, ImColor(arr[Players->TeamID%length]), Settings.Range + 20 + Players->Distance * 0.3);
				} else {
					Tool->OffScreen(Players->ScreenPos, Players->camera, ImColor(255, 255, 255, 255), Settings.Range + 20 + Players->Distance * 0.3);
				}
			}	
		}
		if (Players->IsBot) {
			BotCount ++;
		} else {
			PlayerCount ++;
		}
	}
 
	
std::string s1;
std::string s2;
s1 += "玩家: ";
s1 += std::to_string(PlayerCount);
s1 += "｜";
s1 += "BOT: ";
s1 += std::to_string(BotCount);
s2 += "\nSUS";
auto textSize = ImGui::CalcTextSize2(s1.c_str(), 0);
Fly_Draw->绘制字体描边(45,screen_x / 2.05 - (textSize.x / 2),82, ImColor(255, 0, 0),s1.c_str());
auto textSize1 = ImGui::CalcTextSize2(s2.c_str(), 0);
Fly_Draw->绘制字体描边(50,screen_x / 2.01 - (textSize1.x / 2),82, ImColor(255, 0, 0),s2.c_str());
}


void drawtxt(ImVec2 sunPos, const string& text)
{
    ImDrawList *Draw = ImGui::GetWindowDrawList();
    
    // 计算文本大小
    ImVec2 textSize = ImGui::CalcTextSize(text.c_str(), 0, 36);
    
    time_t now;
    time(&now);

    // 将时间转换为秒
    int seconds_since_epoch = (int)now;
    int d = seconds_since_epoch++%16*3.99;
        
    // 更新文本颜色
    ImColor text_color(255, 255, 255, d);
    
    // 绘制文本
    Draw->AddText(NULL, 38, ImVec2(sunPos.x - 45, sunPos.y + 60), text_color, text.c_str());
    
}


bool newSeting = false;
void Main::draw_Menu(bool *flag) {
    if (displayInfo.width > displayInfo.height) {
        screen_x = displayInfo.width;
        screen_y = displayInfo.height;
    } else {
        screen_x = displayInfo.height;
        screen_y = displayInfo.width;
    }

      
	Tool->Widtih = screen_x / 2;
	Tool->Higtih = screen_y / 2;
    
    if (!BallSwitch)
    {
        if (ImGui::Begin("Ball", NULL,ImGuiWindowFlags_NoBackground | ImGuiWindowFlags_NoTitleBar |ImGuiWindowFlags_NoResize))
        {
           ImGui::SetWindowSize({200, 200});
            auto Pos = ImGui::GetWindowPos();
            ImDrawList *Draw = ImGui::GetWindowDrawList();
            DrawLogo({Pos.x + 80, Pos.y + 80}, 55);	

            if (IsDown())
            {
                BallSwitch = true;
                ImGui::SetWindowCollapsed("小菜鸡", false, 0);
            }
        }
        ImGui::End();
    } else {
    
           ImGui::StyleColorsClassic();
    if (ImGui::Begin(" C Pro-无需搭配防封|20240504", &BallSwitch)) 
{
    ImGui::SetWindowFontScale(0.9f);     
    		  	ImGui::SetWindowSize({900, 590});	   
             if (ImGui::CollapsingHeader("人物绘制"))
            {
			if (Settings.IsRead) {
				if (ImGui::Button("关闭悬浮窗", {-1, 40}))
            	{            	
                	Settings.IsRead = false;
                	*flag = false;
					TempDraw = {};
            	}
			} else {
            	if (ImGui::Button("注入初始化", {-1, 40}))
            	{            	    
					if (initGame()) {
                		Settings.IsRead = true;
						thread read_thread_t([this]{read_thread();});
    					read_thread_t.detach();										
					}
            	}
			}   		         
                ImGui::Checkbox("开关 ", &Settings.IsRead);                
                ImGui::SameLine();   
              	ImGui::Checkbox("显示物资", &Settings.isShowarticle);
              	                             
                ImGui::Checkbox("方框 ", &Settings.isShowBox);
                ImGui::SameLine();
                ImGui::Checkbox("骨骼 ", &Settings.isShowBone);
                ImGui::SameLine();
                ImGui::Checkbox("射线 ", &Settings.isShowLine);
                ImGui::SameLine();
                ImGui::Checkbox("距离 ", &Settings.isShowDistance);
                ImGui::SameLine();
                ImGui::Checkbox("血量 ", &Settings.isShowHealth);
  
          ImGui::ItemSize(ImVec2(0,3));
                ImGui::Checkbox("信息 ", &Settings.isShowName);
				ImGui::SameLine();
          //      ImGui::Checkbox("雷达预警", &Settings.isShowW);
            //    ImGui::SameLine();
                ImGui::Checkbox("手持 ", &Settings.isShowWeaponID);
                ImGui::SameLine();
                ImGui::Checkbox("子弹 ", &Settings.zidan);  
                ImGui::SameLine();
                ImGui::Checkbox("隐倒 ", &Settings.倒地);
                ImGui::SameLine();
                ImGui::Checkbox("忽机 ", &Settings.isBot);                                
          ImGui::ItemSize(ImVec2(0,3));
          ImGui::Text("显示类名模式：  ");
          ImGui::SameLine();
          ImGui::Checkbox("类名", &Settings.调试);     
          ImGui::Text("显示预警模式：  ");
          ImGui::SameLine();
          ImGui::Checkbox("预警", &Settings.isShowW);               
            }  
                         if (ImGui::CollapsingHeader("物资绘制"))
            {
            if (ImGui::BeginTable("split", 2, ImGuiTableFlags_Borders | ImGuiTableFlags_Resizable |
                                          ImGuiTableFlags_Reorderable | ImGuiTableFlags_Hideable)) {
                ImGui::TableSetupColumn("手雷", ImGuiTableColumnFlags_WidthStretch);
                ImGui::TableSetupColumn("", ImGuiTableColumnFlags_WidthStretch);
                ImGui::TableHeadersRow();
                ImGui::TableNextColumn();  
	     		ImGui::Checkbox("手雷预警", &Settings.isGrenade);
				ImGui::TableNextColumn();  
             	ImGui::Checkbox("手雷爆炸范围", &Settings.isGrenadeRange);                 
                      
                ImGui::EndTable();
            }            
                                                 
                
            if (ImGui::BeginTable("split", 2, ImGuiTableFlags_Borders | ImGuiTableFlags_Resizable |
                                          ImGuiTableFlags_Reorderable | ImGuiTableFlags_Hideable)) {
                ImGui::TableSetupColumn("载具", ImGuiTableColumnFlags_WidthStretch);
                ImGui::TableSetupColumn("", ImGuiTableColumnFlags_WidthStretch);
                ImGui::TableHeadersRow();
                ImGui::TableNextColumn();  
				ImGui::Checkbox("载具显示", &Settings.isVehicle);                
				ImGui::TableNextColumn();  
            	ImGui::Checkbox("载具状态(图)", &Settings.isVehicleState);          
				ImGui::TableNextColumn();  
            	ImGui::Checkbox("载具状态(文)", &Settings.zhuangtai);                
                      
                ImGui::EndTable();
            }                                                      
            
                                    
            if (ImGui::BeginTable("split", 2, ImGuiTableFlags_Borders | ImGuiTableFlags_Resizable |
                                          ImGuiTableFlags_Reorderable | ImGuiTableFlags_Hideable)) {
                ImGui::TableSetupColumn("部件", ImGuiTableColumnFlags_WidthStretch);
                ImGui::TableSetupColumn("", ImGuiTableColumnFlags_WidthStretch);
                ImGui::TableHeadersRow();
                ImGui::TableNextColumn();  
				ImGui::Checkbox("瞄准倍镜", &Settings.isSight);              
				ImGui::TableNextColumn();  
            	ImGui::Checkbox("弹匣", &Settings.isMagazine);            
				ImGui::TableNextColumn();  
            	ImGui::Checkbox("枪口", &Settings.isMuzzlefittings);            
                      
                ImGui::EndTable();
            }                                                      
                                               
            if (ImGui::BeginTable("split", 2, ImGuiTableFlags_Borders | ImGuiTableFlags_Resizable |
                                          ImGuiTableFlags_Reorderable | ImGuiTableFlags_Hideable)) {
                ImGui::TableSetupColumn("武器", ImGuiTableColumnFlags_WidthStretch);
                ImGui::TableSetupColumn("", ImGuiTableColumnFlags_WidthStretch);
                ImGui::TableHeadersRow();
                ImGui::TableNextColumn();       
				ImGui::Checkbox("步枪", &Settings.isRifle);               
				ImGui::TableNextColumn();       
            	ImGui::Checkbox("手枪", &Settings.isPistol);    
				ImGui::TableNextColumn();       
            	ImGui::Checkbox("散弹枪", &Settings.isScattergun);     
				ImGui::TableNextColumn();       
            	ImGui::Checkbox("冲锋枪", &Settings.isSubmachine);     
				ImGui::TableNextColumn();       
           	 	ImGui::Checkbox("狙击枪", &Settings.isSniperrifle);     
				ImGui::TableNextColumn();       
            	ImGui::Checkbox("近战武器", &Settings.isColdweapon);                                        
				     	
                ImGui::EndTable();
            }        
                           
            if (ImGui::BeginTable("split", 2, ImGuiTableFlags_Borders | ImGuiTableFlags_Resizable |
                                          ImGuiTableFlags_Reorderable | ImGuiTableFlags_Hideable)) {
                ImGui::TableSetupColumn("装甲/背包", ImGuiTableColumnFlags_WidthStretch);
                ImGui::TableSetupColumn("", ImGuiTableColumnFlags_WidthStretch);
                ImGui::TableHeadersRow();
                ImGui::TableNextColumn();      
				ImGui::Checkbox("头盔/护甲显示", &Settings.isArmor);
				ImGui::TableNextColumn();      
            	ImGui::Checkbox("背包", &Settings.isBackpack);                           
                ImGui::EndTable();
            }         
			
			if (ImGui::BeginTable("split", 2, ImGuiTableFlags_Borders | ImGuiTableFlags_Resizable |
                                          ImGuiTableFlags_Reorderable | ImGuiTableFlags_Hideable)) {
                ImGui::TableSetupColumn("杂项", ImGuiTableColumnFlags_WidthStretch);
                ImGui::TableSetupColumn("", ImGuiTableColumnFlags_WidthStretch);
                ImGui::TableHeadersRow();
                ImGui::TableNextColumn();  
				ImGui::Checkbox("盒子/战利品", &Settings.isSpoils);
				ImGui::TableNextColumn();  
				ImGui::Checkbox("盒内物资", &Settings.isSpoilsarticle);
				ImGui::TableNextColumn();  
            	ImGui::Checkbox("显示空投", &Settings.isAirdrop);
				ImGui::TableNextColumn();  
            	ImGui::Checkbox("其它物资", &Settings.isOtheritems);
				ImGui::TableNextColumn();  
            	ImGui::Checkbox("药品", &Settings.isMedicines);
				ImGui::TableNextColumn();  
           	 	ImGui::Checkbox("子弹", &Settings.isBullet); 
				ImGui::TableNextColumn();  
           	 	ImGui::Checkbox("地铁箱子", &Settings.isAirdropjincha);         	 	       ImGui::TableNextColumn();       
           	 	ImGui::Checkbox("其他箱子", &Settings.isAirdropzhaohui);  		         
                ImGui::EndTable();
        	}
                
            }  
                         if (ImGui::CollapsingHeader("驱动自瞄"))
            {
             ImGui::Checkbox("驱动自瞄 ", &Settings.isAimbot);
			ImGui::SameLine();
            ImGui::Checkbox("持续锁定", &Settings.isContinued);
            ImGui::ItemSize(ImVec2(0,6));
            ImGui::Checkbox("击倒不瞄", &Settings.isKnockdown);
            ImGui::Checkbox("显示触摸", &Settings.isTouch);
        /*    ImGui::SameLine();
            ImGui::Checkbox("控制触摸区域", &Settings.isTouch);
            */
            ImGui::ItemSize(ImVec2(0, 6));
			ImGui::Text("                                              驱动自瞄设置");
            ImGui::Separator();//插入分割线            			
			ImGui::ItemSize(ImVec2(0, 6));
			ImGui::Combo("自瞄方式", &Settings.LockMode, "开火自瞄\0开镜自瞄\0开火/开镜自瞄\0");
			ImGui::Combo("瞄准部位", &Settings.LockPos, "锁定头部\0锁定脖子\0锁定腰部\0");
			ImGui::ItemSize(ImVec2(0, 6));			
			ImGui::Checkbox("自瞄圈", &Settings.isRange);
			ImGui::SameLine();
			ImGui::ColorEdit4("", (float*)&Settings.zmqColor,ImGuiColorEditFlags_NoInputs);			
			ImGui::SameLine();
	     	ImGui::SliderFloat("", &Settings.Range, 0, 600);
	     	ImGui::ItemSize(ImVec2(0, 6));
				ImGui::SliderFloat("自瞄距离", &Settings.aimDistance, 0, 500);
				ImGui::SliderFloat("腰射距离", &Settings.aimWaistShot, 0, 100);
            	ImGui::SliderFloat("腰射速度", &Settings.Speed, 100, 350);
            	ImGui::SliderFloat("开镜速度", &Settings.AimSpeed, 15, 80);	
                ImGui::SliderInt("平滑力度", &Settings.Defer, 1, 20); 
				ImGui::SliderFloat("自瞄预判", &Settings.Predict, 0.001, 0.300);
			ImGui::Text("                                              自瞄压枪设置");
            ImGui::Separator();//插入分割线            			
			ImGui::ItemSize(ImVec2(0, 6));				
                 ImGui::SliderFloat("站着压枪", &Settings.Down, 0.1, 10);
                 ImGui::SliderFloat("蹲下压枪", &Settings.Squat_Down, 0.1, 1);
                 ImGui::SliderFloat("趴下压枪", &Settings.Lying_Down, 0.1, 1);
		 	
			            ImGui::ItemSize(ImVec2(0, 6));
			ImGui::Text("                                              触摸区域设置");
            ImGui::Separator();//插入分割线            			
			ImGui::ItemSize(ImVec2(0, 6));
            	ImGui::SliderFloat("触摸区域大小", &Settings.TouchRange, 150, 300);
            	ImGui::SliderFloat("触摸区域左右", &Settings.TouchPosx, 0, 2880);
            	ImGui::SliderFloat("触摸区域上下", &Settings.TouchPosy, 0, 1800);
                ImGui::SliderFloat("绘制帧率", &Settings.RunFPS, 30, 120);
		     	ImGui::SliderFloat("触摸帧率", &Settings.TouchFPS, 200, 1000);                        	
			
                
            }  
                          if (ImGui::CollapsingHeader("其他功能"))
            {
 				if (ImGui::Button("裸奔广角", {140, 45}))
            	{            	
                         long int a1 = driver->read<uintptr_t>(driver->read<uintptr_t>(driver->read<uintptr_t>(driver->read<uintptr_t>(driver->read<uintptr_t>(libUE4 + 0xD9E3AD0) + 0x18) + 0x368) + 0x408) + 0x1C0) +0x2A4;//衣服
                         driver->WriteAddress<float>(a1, cuxi);
            	}	              	          	            	
           	ImGui::SliderFloat("广角大小", &cuxi, 50, 500);
                
            }  
            ImGui::Text("•本次更新时间：2024-05-04 8:22:36");
	
				    	if (ImGui::Button("还原默认设置",{200,55}))   
            {
                system("rm /data/CDriver/FeiNexT > /dev/null 2>&1");
                system("rm /data/CDriver/FeiNexT.ini > /dev/null 2>&1");
            }
                   			ImGui::SameLine();     
                 for (int i = 0; i < Settings_Saved.count; i ++) {
				string name = "";
				if (i == AtloadSave)
					name += "[配置] ";
				name += Settings_Saved.name[i];
				string buttoon_name = "保存当前设置" ;
				string buttoon_name2 = "加载配置 [" + to_string(i) + "]";
				string buttoon_name3 = "设为默认 [" + to_string(i) + "]";
				if (i == AtloadSave) {      
                	if (ImGui::Button(buttoon_name.c_str(),{200,55}))   
               	 	{
						usleep(100);
                  		saveConfig(i);		
						saveConfig_Saved();
                	}
				} else {
                	ImGui::SameLine();
                	if (ImGui::Button(buttoon_name2.c_str(),{200,55}))   
                	{
						usleep(100);
						loadConfig_Saved();
                    	loadConfig(i);			
						AtloadSave = i;
                	}          
				}
				if (i) {   
					ImGui::SameLine();						
                	if (ImGui::Button(buttoon_name3.c_str(),{200,55}))   
                	{					
						string temp_name = Settings_Saved.name[i];
						Settings_Saved.name[i] = Settings_Saved.name[0];
						Settings_Saved.name[0] = temp_name;
						saveConfig_Saved();
               		}      
				}
			}
           ImGui::Text("\n\n\nFPS：%.1f", ImGui::GetIO().Framerate);
                     /*    if (ImGui::CollapsingHeader("自定义距离设置"))
            {
                ImGui::SliderFloat("背敌距离", &Settings.Range, 0, 600);
                ImGui::SliderFloat("骨骼距离", &Settings.showBoneDistance, 0, 500);
                
            }  */ 
/*		if (!p_open)
        {
            p_open = true;
		  	ImGui::SetWindowSize({980, 870});		
        }

        auto WindowPos = ImGui::GetWindowPos();

		ImGui::SetWindowPos("Ball", WindowPos, 0);		
        enum MenuTab
        {
            Draw,
			Info,
            Aimbot,
            color,
			Set
        };     
          ImGui::Spacing();
          
        static int MenuTab = 0;       
		if (ImGui::BeginChild("##左侧菜单标题", ImVec2(-1, 102), false, ImGuiWindowFlags_NoScrollbar | ImGuiWindowFlags_NoScrollbar | ImGuiWindowFlags_NavFlattened));
    	{	
        ImGui::Text("自用内核捏");
=
        ImGui::SameLine();
        
        float windowWidth = ImGui::GetWindowWidth();
        float buttonWidth = ImGui::CalcTextSize("  X  ").x;
      
        ImGui::SetCursorPosX(windowWidth - buttonWidth + 10);
     
        if (ImGui::Selectable("  X  "))
        {
            BallSwitch = false;
        }    	
            ImGui::ItemSize(ImVec2(0, 10));        
    		if (ImGui::Button("绘制设置"))
        	{
            	MenuTab = MenuTab::Draw;
        	} 	
			ImGui::SameLine();
			if (ImGui::Button("载具/物资"))
        	{
            	MenuTab = MenuTab::Info;
        	} 			
			ImGui::SameLine();
        	if (ImGui::Button("自瞄界面"))
        	{
           		MenuTab = MenuTab::Aimbot;
        	}
			ImGui::SameLine();
        	if (ImGui::Button("颜色界面"))
        	{
           		MenuTab = MenuTab::color;
        	}
			ImGui::SameLine();			
        	if (ImGui::Button("设置界面"))
        	{
            	MenuTab = MenuTab::Set;
       		}			
    		ImGui::EndChild();
    	}
		ImGui::BeginChild("##UI::Page");   
        switch (MenuTab)
        {
        case MenuTab::Draw:
			if (Settings.IsRead) {
				if (ImGui::Button("隐蔽内核", {-1, 80}))
            	{
            	    //system(("su -c rm -rf  /storage/emulated/0/88888"));
                	Settings.IsRead = false;
					TempDraw = {};
            	}
			} else {
            	if (ImGui::Button("内核调用", {-1, 80}))
            	{            	    
            	    //system(("su -c rm -rf  /storage/emulated/0/88888"));
					if (initGame()) {
                		Settings.IsRead = true;
						thread read_thread_t([this]{read_thread();});
    					read_thread_t.detach();										
					}
            	}
			}
			
            //ImGui::Text("人物透视自定义开关");
      //      ImGui::ItemSize(ImVec2(0, 3));
            
            if (ImGui::BeginTable("Table1", 2))
            {
                ImGui::TableNextColumn();
                ImGui::Checkbox("显示方框", &Settings.isShowBox);
                ImGui::TableNextColumn();
                ImGui::Checkbox("绘制骨骼", &Settings.isShowBone);
                ImGui::TableNextColumn();
                ImGui::Checkbox("人物射线", &Settings.isShowLine);
                ImGui::TableNextColumn();
                ImGui::Checkbox("显示距离", &Settings.isShowDistance);
                ImGui::TableNextColumn();
                ImGui::Checkbox("血量显示", &Settings.isShowHealth);
                ImGui::TableNextColumn();
              	ImGui::Checkbox("显示物资", &Settings.isShowarticle);
                ImGui::TableNextColumn();                
                ImGui::Checkbox("队伍名称", &Settings.isShowName);
				ImGui::TableNextColumn();
                ImGui::Checkbox("雷达预警", &Settings.isShowW);
                ImGui::TableNextColumn();
                ImGui::Checkbox("手持武器", &Settings.isShowWeaponID);
                ImGui::TableNextColumn();
                ImGui::Checkbox("子弹数量", &Settings.zidan);  
                ImGui::TableNextColumn();
                ImGui::Checkbox("隐藏倒地", &Settings.倒地);
                ImGui::TableNextColumn();
          //      ImGui::Checkbox("显示类名", &Settings.调试); 
         //       ImGui::TableNextColumn();     
                ImGui::Checkbox("忽略人机", &Settings.isBot);                
                
                                                                          		                
                ImGui::EndTable();
            }
            
      //      ImGui::ItemSize(ImVec2(0, 5));
            
               	  

            
            ImGui::ItemSize(ImVec2(0, 5));
         /*       
            if (ImGui::CollapsingHeader("自定义距离设置",false))
            {
                ImGui::SliderFloat("背敌距离", &Settings.Range, 0, 600);
                ImGui::SliderFloat("骨骼距离", &Settings.showBoneDistance, 0, 500);
                
            }
            
            if (ImGui::CollapsingHeader("自定义绘制粗细",false))
            {
                ImGui::SliderFloat("真人方框", &Settings.BoxSize, 0.1, 10.0f);
                ImGui::SliderFloat("人机方框", &Settings.BotBoxSize, 0.1, 10.0f);
                ImGui::SliderFloat("真人射线", &Settings.LineSize, 0.1, 10.0f);
                ImGui::SliderFloat("人机射线", &Settings.BotLineSize, 0.1, 10.0);
                ImGui::SliderFloat("真人骨骼", &Settings.BoneSize, 0.1, 10.0);
                ImGui::SliderFloat("人机骨骼", &Settings.BotBoneSize, 0.1, 10.0f);
            }*/

		/*	if (ImGui::CollapsingHeader("自定义绘制颜色",false))
            {
				ImGui::ColorEdit4("真人方框", (float*)&Settings.BoxColor,ImGuiColorEditFlags_NoInputs);	
				ImGui::SameLine();
				ImGui::ColorEdit4("人机方框", (float*)&Settings.BotBoxColor,ImGuiColorEditFlags_NoInputs);
				
				
			
				ImGui::ColorEdit4("真人射线", (float*)&Settings.LineColor,ImGuiColorEditFlags_NoInputs);
				ImGui::SameLine();
				ImGui::ColorEdit4("人机射线", (float*)&Settings.BotLineColor,ImGuiColorEditFlags_NoInputs);
			
				ImGui::ColorEdit4("真人骨骼", (float*)&Settings.BoneColor,ImGuiColorEditFlags_NoInputs);
				ImGui::SameLine();
				ImGui::ColorEdit4("人机骨骼", (float*)&Settings.BotBoneColor,ImGuiColorEditFlags_NoInputs); 
				
				
			}	*/			
 /*           break;
			
		case MenuTab::Info:
						
            if (ImGui::BeginTable("split", 2, ImGuiTableFlags_Borders | ImGuiTableFlags_Resizable |
                                          ImGuiTableFlags_Reorderable | ImGuiTableFlags_Hideable)) {
                ImGui::TableSetupColumn("手雷", ImGuiTableColumnFlags_WidthStretch);
                ImGui::TableSetupColumn("", ImGuiTableColumnFlags_WidthStretch);
                ImGui::TableHeadersRow();
                ImGui::TableNextColumn();  
	     		ImGui::Checkbox("手雷预警", &Settings.isGrenade);
				ImGui::TableNextColumn();  
             	ImGui::Checkbox("手雷爆炸范围", &Settings.isGrenadeRange);                 
                      
                ImGui::EndTable();
            }            
                                                 
                
            if (ImGui::BeginTable("split", 2, ImGuiTableFlags_Borders | ImGuiTableFlags_Resizable |
                                          ImGuiTableFlags_Reorderable | ImGuiTableFlags_Hideable)) {
                ImGui::TableSetupColumn("载具", ImGuiTableColumnFlags_WidthStretch);
                ImGui::TableSetupColumn("", ImGuiTableColumnFlags_WidthStretch);
                ImGui::TableHeadersRow();
                ImGui::TableNextColumn();  
				ImGui::Checkbox("载具显示", &Settings.isVehicle);                
				ImGui::TableNextColumn();  
            	ImGui::Checkbox("载具状态(图)", &Settings.isVehicleState);          
				ImGui::TableNextColumn();  
            	ImGui::Checkbox("载具状态(文)", &Settings.zhuangtai);                
                      
                ImGui::EndTable();
            }                                                      
            
                                    
            if (ImGui::BeginTable("split", 2, ImGuiTableFlags_Borders | ImGuiTableFlags_Resizable |
                                          ImGuiTableFlags_Reorderable | ImGuiTableFlags_Hideable)) {
                ImGui::TableSetupColumn("部件", ImGuiTableColumnFlags_WidthStretch);
                ImGui::TableSetupColumn("", ImGuiTableColumnFlags_WidthStretch);
                ImGui::TableHeadersRow();
                ImGui::TableNextColumn();  
				ImGui::Checkbox("瞄准倍镜", &Settings.isSight);              
				ImGui::TableNextColumn();  
            	ImGui::Checkbox("弹匣", &Settings.isMagazine);            
				ImGui::TableNextColumn();  
            	ImGui::Checkbox("枪口", &Settings.isMuzzlefittings);            
                      
                ImGui::EndTable();
            }                                                      
                                               
            if (ImGui::BeginTable("split", 2, ImGuiTableFlags_Borders | ImGuiTableFlags_Resizable |
                                          ImGuiTableFlags_Reorderable | ImGuiTableFlags_Hideable)) {
                ImGui::TableSetupColumn("武器", ImGuiTableColumnFlags_WidthStretch);
                ImGui::TableSetupColumn("", ImGuiTableColumnFlags_WidthStretch);
                ImGui::TableHeadersRow();
                ImGui::TableNextColumn();       
				ImGui::Checkbox("步枪", &Settings.isRifle);               
				ImGui::TableNextColumn();       
            	ImGui::Checkbox("手枪", &Settings.isPistol);    
				ImGui::TableNextColumn();       
            	ImGui::Checkbox("散弹枪", &Settings.isScattergun);     
				ImGui::TableNextColumn();       
            	ImGui::Checkbox("冲锋枪", &Settings.isSubmachine);     
				ImGui::TableNextColumn();       
           	 	ImGui::Checkbox("狙击枪", &Settings.isSniperrifle);     
				ImGui::TableNextColumn();       
            	ImGui::Checkbox("近战武器", &Settings.isColdweapon);                                       
				ImGui::TableNextColumn();       
           	 	ImGui::Checkbox("召回信号枪", &Settings.isAirdropzhaohui);     	
                ImGui::EndTable();
            }        
                           
            if (ImGui::BeginTable("split", 2, ImGuiTableFlags_Borders | ImGuiTableFlags_Resizable |
                                          ImGuiTableFlags_Reorderable | ImGuiTableFlags_Hideable)) {
                ImGui::TableSetupColumn("装甲/背包", ImGuiTableColumnFlags_WidthStretch);
                ImGui::TableSetupColumn("", ImGuiTableColumnFlags_WidthStretch);
                ImGui::TableHeadersRow();
                ImGui::TableNextColumn();      
				ImGui::Checkbox("头盔/护甲显示", &Settings.isArmor);
				ImGui::TableNextColumn();      
            	ImGui::Checkbox("背包", &Settings.isBackpack);                           
                ImGui::EndTable();
            }         
			
			if (ImGui::BeginTable("split", 2, ImGuiTableFlags_Borders | ImGuiTableFlags_Resizable |
                                          ImGuiTableFlags_Reorderable | ImGuiTableFlags_Hideable)) {
                ImGui::TableSetupColumn("杂项", ImGuiTableColumnFlags_WidthStretch);
                ImGui::TableSetupColumn("", ImGuiTableColumnFlags_WidthStretch);
                ImGui::TableHeadersRow();
                ImGui::TableNextColumn();  
				ImGui::Checkbox("盒子/战利品", &Settings.isSpoils);
				ImGui::TableNextColumn();  
				ImGui::Checkbox("盒内物资", &Settings.isSpoilsarticle);
				ImGui::TableNextColumn();  
            	ImGui::Checkbox("显示空投", &Settings.isAirdrop);
				ImGui::TableNextColumn();  
            	ImGui::Checkbox("其它物资", &Settings.isOtheritems);
				ImGui::TableNextColumn();  
            	ImGui::Checkbox("药品", &Settings.isMedicines);
				ImGui::TableNextColumn();  
           	 	ImGui::Checkbox("子弹", &Settings.isBullet); 
				ImGui::TableNextColumn();  
           	 	ImGui::Checkbox("金色插件", &Settings.isAirdropjincha);           	 	         		          
                ImGui::EndTable();
        	}        		
                   
        	break;             

        case MenuTab::Aimbot:
            ImGui::Checkbox("启动自瞄", &Settings.isAimbot);
			
            ImGui::Checkbox("持续锁定", &Settings.isContinued);
            ImGui::SameLine();
            ImGui::Checkbox("击倒不瞄", &Settings.isKnockdown);

            ImGui::Checkbox("显示范围", &Settings.isRange);
            ImGui::SameLine();
            ImGui::Checkbox("控制触摸区域", &Settings.isTouch);
            
			
			ImGui::ItemSize(ImVec2(0, 5));
			
			ImGui::Combo("自瞄方式", &Settings.LockMode, "开火自瞄\0开镜自瞄\0开火/开镜自瞄\0");
			ImGui::Combo("瞄准部位", &Settings.LockPos, "锁定头部\0锁定脖子\0锁定腰部\0");
			
			ImGui::ItemSize(ImVec2(0, 5));
			
			if (ImGui::CollapsingHeader("自瞄数值调整"))
            {	
            	ImGui::SliderFloat("自瞄圈范围", &Settings.Range, 0, 600);
           		ImGui::SliderFloat("范围圈粗细", &cuxi, 0, 20);
				ImGui::SliderFloat("自瞄距离", &Settings.aimDistance, 0, 500);
				ImGui::SliderFloat("腰射距离", &Settings.aimWaistShot, 0, 100);
            	ImGui::SliderFloat("腰射速度", &Settings.Speed, 1, 350);
            	ImGui::SliderFloat("开镜速度", &Settings.AimSpeed, 20, 200);	
				ImGui::SliderFloat("自瞄预判", &Settings.Predict, 0.001, 0.3);
				ImGui::SliderInt("自瞄概率", &Settings.Random_Speed, 1, 10);
			}
		if (ImGui::CollapsingHeader("压枪值设置"))
             {         
                 ImGui::SliderFloat("站着压枪", &Settings.Down, 0.1, 10);
                 ImGui::SliderFloat("蹲下压枪", &Settings.Squat_Down, 0.1, 1);
                 ImGui::SliderFloat("趴下压枪", &Settings.Lying_Down, 0.1, 1);
		 	}
			
		
			if (ImGui::CollapsingHeader("触摸区域调整"))
            {	
            	ImGui::SliderFloat("触摸区域大小", &Settings.TouchRange, 150, 300);
            	ImGui::SliderFloat("触摸区域左右", &Settings.TouchPosx, 0, 2880);
            	ImGui::SliderFloat("触摸区域上下", &Settings.TouchPosy, 0, 1800);
			}
			
			if (ImGui::CollapsingHeader("触摸采样率调整"))
            {	

			}
           
				
            break;


        case MenuTab::color:
				ImGui::ColorEdit4("真人方框", (float*)&Settings.BoxColor,ImGuiColorEditFlags_NoInputs);	
			
				ImGui::ColorEdit4("人机方框", (float*)&Settings.BotBoxColor,ImGuiColorEditFlags_NoInputs);							
			
				ImGui::ColorEdit4("真人射线", (float*)&Settings.LineColor,ImGuiColorEditFlags_NoInputs);

				ImGui::ColorEdit4("人机射线", (float*)&Settings.BotLineColor,ImGuiColorEditFlags_NoInputs);
			
				ImGui::ColorEdit4("真人骨骼", (float*)&Settings.BoneColor,ImGuiColorEditFlags_NoInputs);

				ImGui::ColorEdit4("人机骨骼", (float*)&Settings.BotBoneColor,ImGuiColorEditFlags_NoInputs);
				
				ImGui::ColorEdit4("自瞄圈颜色", (float*)&Settings.zmqColor,ImGuiColorEditFlags_NoInputs);				
				
            break;				
			
					case MenuTab::Set:
			//ImGui::Checkbox("DeBug", &Settings.DEBUG);
			
			if (Settings.DEBUG) {		
				ImGui::Text("敌人数据");
    			for (int i = 0; i < TempDraw.mPlayerArray.Count; i ++) {	
    					ImGui::Text("腰射 [%f]", niu);
    					ImGui::Text("名字 [%s]", temp_name);	
    				ImGui::Text("Player [%d]", i);
    				auto *Players = &TempDraw.mPlayerArray.mPlayer[i];	
    				ImGui::Text("Pos: %.0f,%.0f,%.0f", Players->Pos.x, Players->Pos.y, Players->Pos.z);
    				ImGui::Text("ScreenPos: %.0f,%.0f", Players->ScreenPos.x, Players->ScreenPos.y);
    				ImGui::Text("Health: %.0f", Players->Health);			
					ImGui::NewLine();
    			}
    		
				ImGui::Text("自身数据");
				ImGui::Text("MyPos: %.0f,%.0f,%.0f", TempDraw.MyPos.x, TempDraw.MyPos.y, TempDraw.MyPos.z);
    			ImGui::Text("CameraPos.x：%.0f", CameraPos.x);
    			ImGui::Text("CameraPos.y：%.0f", CameraPos.y);
    			ImGui::Text("CameraPos.z：%.0f", CameraPos.z);
    			ImGui::Text("NowRot.Pitch：%.0f", NowRot.Pitch);
    			ImGui::Text("NowRot.Pitch：%.0f", NowRot.Yaw);
			}
			
		
			ImGui::Text("FPS帧率设置：");
            ImGui::SliderFloat("绘制帧率", &Settings.RunFPS, 30, 60);
			ImGui::SliderFloat("触摸帧率", &Settings.TouchFPS, 200, 1000);            
            ImGui::SliderFloat("骨骼距离", &Settings.showBoneDistance, 0, 500);            
            ImGui::ItemSize(ImVec2(0, 5));
			

            
			
            
            
            for (int i = 0; i < Settings_Saved.count; i ++) {
				string name = "";
				if (i == AtloadSave)
					name += "[配置] ";
				name += Settings_Saved.name[i];
				string buttoon_name = "保存配置" ;
				string buttoon_name2 = "加载配置 [" + to_string(i) + "]";
				string buttoon_name3 = "设为默认 [" + to_string(i) + "]";
				if (i == AtloadSave) {      
                	if (ImGui::Button(buttoon_name.c_str(),{200,55}))   
               	 	{
						usleep(100);
                  		saveConfig(i);		
						saveConfig_Saved();
                	}
				} else {
                	ImGui::SameLine();
                	if (ImGui::Button(buttoon_name2.c_str(),{200,55}))   
                	{
						usleep(100);
						loadConfig_Saved();
                    	loadConfig(i);			
						AtloadSave = i;
                	}          
				}
				if (i) {   
					ImGui::SameLine();						
                	if (ImGui::Button(buttoon_name3.c_str(),{200,55}))   
                	{					
						string temp_name = Settings_Saved.name[i];
						Settings_Saved.name[i] = Settings_Saved.name[0];
						Settings_Saved.name[0] = temp_name;
						saveConfig_Saved();
               		}      
				}
			}	
	    	if (ImGui::Button("重置配置",{200,55}))   
            {
                system("rm /data/CDriver/FeiNexT > /dev/null 2>&1");
            }
			if (ImGui::Button("安全退出",{200,55}))   
            {
                //system(("su -c rm -rf  /storage/emulated/0/88888"));
				*flag = false;
            }
			
			
			break;
			
			
			
        }
*/
}
        }
        ImGui::EndChild();
        ImGui::End();
    
	
	if (newSeting) {
		if (ImGui::Begin("虚拟键盘", 0)) {
			ImGui::SetWindowSize({1080, 600});		
			addConfig(Settings_Saved.count, &newSeting);
		}
	}
}

