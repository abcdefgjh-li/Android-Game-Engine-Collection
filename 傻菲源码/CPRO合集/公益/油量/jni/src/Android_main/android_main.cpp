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
#include "png.h"

using namespace std;

float camera;
uintptr_t libUE4;
TempData TempRead;
TempData TempDraw;
//ImTextureID 悬浮窗;

bool 已执行 = false;
ImTextureID LOGO图片;
void DrawLogo(ImVec2 center, float size) {
ImDrawList *draw_list = ImGui::GetWindowDrawList();
draw_list->AddImage(LOGO图片,{center.x - size /1,center.y - size / 1},{center.x + size / 1,center.y + size / 1});
}
uintptr_t Weapon, Weapon_Hand, Bone, Human, Mesh;
uintptr_t Uworld, Uleve, Gname, Objaddr, Arrayaddr, Matrix, Matrix_Lost, localplay, oneself;
int Count, AddrCount, AddrCount_Info, MyTeam, MyState;
float Weapon_Upward;
Rotator NowRot;
Vec3 CameraPos;

DrawIo* Fly_Draw = new DrawIo;
Fly_Tools* Tool = new Fly_Tools;
Fly_Drawing* fly_Draw = new Fly_Drawing;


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
{								// rounding 方框边缘曲率
								// //rounding_corners_flags
								// 方框边缘弯曲类型
								// 1.ImDrawCornerFlags_All
								// 2.ImDrawCornerFlags_Top 3.
								// ImDrawCornerFlags_Bot 4.
								// ImDrawCornerFlags_Left 5.
								// ImDrawCornerFlags_Right
	ImGui::GetBackgroundDrawList()->AddRect(ImVec2(x, y), ImVec2(x2, y2), ImColor(color), 0, 0, size);
}



void DrawRectFilled(int x, int y, int w, int h, ImVec4 color)
{
	ImGui::GetBackgroundDrawList()->AddRectFilled(ImVec2(x, y), ImVec2(x + w, y + h),
												  ImGui::ColorConvertFloat4ToU32(color), 0, 0);
}

ImVec2 CenterStrokeText(float X,float Y,const char* content,float fontSize, ImVec4 color) {
    auto textSize = ImGui::CalcTextSize(NULL, content, fontSize);
    DrawStrokeText2({X - textSize.x / 2, Y}, color, Tool->Black_, content, fontSize);
    return textSize;
}

void Chicken_Main::initTouch() {
	thread touch_thread_t([this]{touch_thread();});
    touch_thread_t.detach();
}
	int show_ChildMenu = 0;	
void Chicken_Main::loadConfig_Saved()
{
    if (access("/data/FeiFeimax/", R_OK) == 0){
  //    system("su -c mkdir /data/FeiFeimax/");
      int fd = open("/data/FeiFeimax/FeiFeimaxconfig", O_RDONLY);
      if (!fd <= 0)
      {
        read(fd, &Settings_Saved, sizeof(Config_Saved));
        close(fd);
      }
    }else{
      mkdir("/data/FeiFeimax/", 0777);
    }
}

void Chicken_Main::saveConfig_Saved()
{
    system("su -c mkdir /data/FeiFeimax/");
    if (access("/data/FeiFeimax/", R_OK) == 0){
      int fd = open("/data/FeiFeimax/FeiFeimaxconfig", O_WRONLY | O_CREAT, 0666);
      write(fd, &Settings_Saved , sizeof(Config_Saved));
      close(fd);
    }else{
      mkdir("/data/FeiFeimax/", 0777);
    }
    
}

void Chicken_Main::loadConfig(int id)
{
    string name = "/data/FeiFeimax/";
    name += Settings_Saved.name[id];
    int fd = open(name.c_str(), O_RDONLY);
    if (!fd <= 0)
    {
        read(fd, &Settings, sizeof(Config));
        close(fd);
    }
}

void Chicken_Main::saveConfig(int id)
{
    string name = "/data/FeiFeimax/";
    name += Settings_Saved.name[id];
    int fd = open(name.c_str(), O_WRONLY | O_CREAT, 0666);
    write(fd, &Settings, sizeof(Config));
    close(fd);
}

std::unordered_map < int, string > ClassCache;
string Chicken_Main::GetFromFName(int index)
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

bool Chicken_Main::IsDown()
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

bool Chicken_Main::initGame() {
    Tool->LoadWeaponsphoto();     
	Tool->pid = Tool->get_name_pid((char*)"com.tencent.tmgp.pubgmhd");

	if (Tool->pid <= 0) {
		return false;
	}

	driver->initialize(Tool->pid);
    memset(Tool->matrix, 0, 16);
	libUE4 = driver->get_module_base("libUE4.so");
	if (!libUE4) return false;
	
	return true;
}

float tm = 127/255.f;
ImVec4 arr[] = {{144/255.f,238/255.f,144/255.f,tm},{135/255.f,206/255.f,255/255.f,tm},{255/255.f,0/255.f,0/255.f,tm},{0/255.f,255/255.f,0/255.f,tm},{0 /255.f,255/255.f, 127/255.f,tm}
                      ,{255/255.f,182/255.f,193/255.f,tm},{218/255.f,112/255.f,214/255.f,tm},{248/255.f,248/255.f,255/255.f,tm},{0/255.f,255/255.f,255/255.f,tm},{255/255.f,165/255.f,0/255.f,tm}
                      ,{153/255.f,204/255.f,255/255.f,tm},{204/255.f,255/255.f,153/255.f,tm},{255/255.f,255/255.f,153/255.f,tm},{255/255.f,153/255.f,153/255.f,tm},{153/255.f,153/255.f,204/255.f,tm}
                      ,{204/255.f,204/255.f,204/255.f,tm},{102/255.f,204/255.f,153/255.f,tm},{255/255.f,102/255.f,0/255.f,tm},{102/255.f,204/255.f,204/255.f,tm},{153/255.f,204/255.f,255/255.f,tm}
};
int length = sizeof(arr) / 16;

void Chicken_Main::DrawHealth(ImVec2 box, float w, float entityHealth, uint32_t TeamID, string name)
{
    float x = box.x - (140 - w) / 2;
    float y = box.y;
    char TeamText[50];
    sprintf(TeamText,"%d",TeamID);
	
	
	
	if (Settings.isShowName) {
    	if (strlen(TeamText) < 2) {
        	Fly_Draw->DrawStrokeText(x+6-name.length(), box.y - 42, ImVec4{ 255/255.f, 255/255.f, 0/255.f, 0.95f }, TeamText);//队伍ID
    	} else {
        	Fly_Draw->DrawStrokeText(x-name.length(), box.y - 42, ImVec4{ 255/255.f, 255/255.f, 0/255.f, 0.95f }, TeamText);//队伍ID
    	}
		
    	Fly_Draw->DrawStrokeText(x + 28-name.length(), y - 43, ImVec4{ 255/255.f, 255/255.f, 0/255.f, 0.95f }, name.c_str());//玩家名称
	}
	

	
    Fly_Draw->DrawTriangle(box.x + w / 2 - 10,y - 8, box.x + w / 2 + 5,y -8,box.x+w/2-2,y,Tool->White_,1);//第一个左边 第二个右边 第三个底边
}

ImColor BoneDrawColor;
void Chicken_Main::DrawBone(ImVec2 start, ImVec2 end, bool Cansee)
{
	ImGui::GetForegroundDrawList()->AddLine(start, end, BoneDrawColor, {Settings.BoneSize});
}

void Chicken_Main::read_maindata() {
	Uworld = driver->read<uintptr_t>(libUE4 + 0xDD61F78);
	Gname = driver->read<uintptr_t>(libUE4 + 0xD8D0358);	
	Uleve = driver->read<uintptr_t>(Uworld + 0x90) + 0xa0;	
	Arrayaddr = driver->read<uintptr_t>(Uleve);    
	Matrix = driver->read<uintptr_t>(driver->read<uintptr_t>(libUE4 + 0xDD32E48) + 0x20) + 0x270;	
    //Matrix_Lost = driver->read<uintptr_t>(driver->read<uintptr_t>(libUE4 + 0xDD3AD20) + 0x98) + 0x320;
		
	localplay = driver->read<uintptr_t>(driver->read<uintptr_t>(driver->read<uintptr_t>(Uworld + 0x98) + 0x88) + 0x30);
	oneself = driver->read<uintptr_t>(localplay + 0x2da0);
	MyTeam = driver->read<int>(oneself + 0xA70);		
}

void Chicken_Main::read_thread() {
	timer ReadingFPS;
	ReadingFPS.SetFps(Settings.RunFPS);
	ReadingFPS.AotuFPS_init();
	ReadingFPS.setAffinity();
	for (;;) {
		if (!Settings.IsRead) return;	
		TempRead.mPlayerArray.Count = AddrCount;
		TempRead.mInfoArray.Count = AddrCount_Info;
		TempDraw = TempRead;
		
		AddrCount = 0;
		AddrCount_Info = 0;
		
		read_maindata();
		
		Count = driver->read<int>(Uleve + 0x8);
		
		if (Count <= 0 || Count > 2000) {
			sleep(1);
        	continue;           // 防止数组获取错误	
		}
			
	    TempRead.MyWeapon = driver->read<int>(driver->read<uintptr_t>(driver->read<uintptr_t>(oneself + 0x2a10) + 0x5d8) + 0xa90);
		driver->read(driver->read<uintptr_t>(oneself + 0x268) + 0x1b0, &TempRead.MyPos, 12);				
		
		driver->read(Matrix, &Tool->matrix, 16 * 4);	
		driver->read(Matrix, &TempRead.matrix, 16 * 4);
		
		/*uintptr_t CameraAddr = driver->read<uintptr_t>(localplay + 0x5c8);
		uintptr_t CameraPosAddr = CameraAddr + 0x5b0 + 0x10;
	    driver->read(CameraPosAddr , &CameraPos, sizeof(CameraPos));*/
		// driver->read(Matrix_Lost - 0x10, &CameraPos, sizeof(CameraPos));
			
        Weapon = driver->read<uintptr_t>(oneself + 0xed0);   
        Weapon_Hand = driver->read<uintptr_t>(Weapon + 0x968);     
        //Weapon_Upward = driver->read<float>(Weapon_Hand + 0x1728);     
        MyState = driver->read<int>(oneself + 0x1378);
        
		TempRead.Fov = driver->read<float>(driver->read<uintptr_t>(driver->read<uintptr_t>(oneself + 0x46d0) + 0x5d0) + 0x5f0);  // 自身FOV   
		TempRead.IsAiming = driver->read<int>(oneself + 0x14F8);
        TempRead.IsFiring = driver->read<int>(oneself + 0x1e30);	
		// driver->read(localplay + 0x568, &NowRot, sizeof(NowRot));
		
		for (int i = 0; i < Count; i ++)
		{		
			Objaddr = driver->read<uintptr_t>(Arrayaddr + 8 * i);  // 遍历数量次数
					
			if (Objaddr <= 0xffff || Objaddr == 0 || Objaddr <= 0x10000000 || Objaddr % 4 != 0 || Objaddr >= 0x10000000000)
            	continue;
				
			uintptr_t object = driver->read<uintptr_t>(Objaddr + 0x268);

			if (driver->read<float>(Objaddr + 0x2d60) != 479.5 && Settings.isShowarticle) {
				int oid = driver->read<int>(Objaddr + 0x18);
                string ClassName = GetFromFName(oid);
                
                auto *Infos = &TempRead.mInfoArray.mInfo[AddrCount_Info];
				      Infos->VehicleData =driver->读取指针(Objaddr + 0xa58);

         Infos->  Fuel = driver->read<float>(Infos->VehicleData + 0x1dc) / driver->read<float>(Infos->VehicleData + 0x1d8) * 100;
                
                            Infos->Health1 = driver->read<float>(Infos->VehicleData + 0x1b8) / driver->read<float>(Infos->VehicleData + 0x1b4) * 100;//载具状态                
                if (Tool->GetMaterialInfo(ClassName, &Infos->Name, &Infos->color, &Infos->type, Settings)) {
                    driver->read(object + 0x1b0, &Infos->Pos, 12);
                    if (Infos->Pos.x == 0 || Infos->Pos.y == 0 || Infos->Pos.z == 0) {
                        continue;
                    }
                    Tool->GetDistance(Infos->Pos, TempRead.MyPos, &Infos->Distance);
                    if (Infos->type == 4 && (Infos->Distance <= 3 || Infos->Distance >= 50)) {
                        continue;
                    }//普通物资
                    if (Infos->type == 1 && (Infos->Distance <= 5 || Infos->Distance >= 500)) {
                        continue;
                    }//载具
                    if (Infos->type == 2 && (Infos->Distance <= 2 || Infos->Distance >= 1000)) {
                        continue;
                    } //空投 箱子 飞机 金插                                       
                    if (Infos->type == 3 && (Infos->Distance <= 2 || Infos->Distance >= 250)) {		
						if (Infos->w < 0 || Infos->ScreenPos.x < screen_x / 2 - 200 || Infos->ScreenPos.x > screen_x / 2 + 200) {
							Infos->boxcount = 0;
							TempAddrCount ++;
							continue;
						}				
						uintptr_t BoxArray = driver->read<uintptr_t>(Objaddr + 0x9c0);
						if (BoxArray <= 0xffff || BoxArray == 0 || BoxArray <= 0x10000000 || BoxArray % 4 != 0 || BoxArray >= 0x10000000000 || !Settings.isSpoils) {
							Infos->boxcount = 0;
							TempAddrCount ++;              
                			continue;  			
						}
			int BoxArrayCount = driver->read<int>(Objaddr + 0x9c0 + 0x8);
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
                    
                        continue;
                    } //盒子                                 
                    Tool->WorldToScreen(&Infos->ScreenPos, &camera, &Infos->w, Infos->Pos);                             
                    AddrCount_Info ++;
                }
                
				continue;
			} else if (driver->read<float>(Objaddr + 0x2d60) != 479.5) {
                continue;
            }
					
			if (object <= 0xffff || object == 0 || object <= 0x10000000 || object % 4 != 0 || object >= 0x10000000000)
            	continue;
				
			auto *Players = &TempRead.mPlayerArray.mPlayer[AddrCount];
			
			driver->read(object + 0x1b0, &Players->Pos, 12);
			if (Players->Pos.x == 0 || Players->Pos.y == 0 || Players->Pos.z == 0) {
         		continue;
     		}
			
			Players->State = driver->read<int>(Objaddr + 0x1360);
            if (Players->State == 1048576 || Players->State == 1048592)
           		continue;
                
            Players->WeaponID = driver->read<uint64_t>(driver->read<uint64_t>(driver->read<uint64_t>(Objaddr + 0x2a10)+ 0x5d8)+ 0xa90);   //敌人手持武器
        
        	Players->TeamID = driver->read<int>(Objaddr + 0xa70);
        	if (Players->TeamID == MyTeam || Players->TeamID < 1)
            	continue;
            
        	float MinHealth = driver->read<float>(Objaddr + 0xdd8);
        	float MaxHealth = driver->read<float>(Objaddr + 0xde0);
        	Players->Health = (MinHealth / MaxHealth) * 100;
        	if (Players->Health > 100)
           		continue;           		
			
			Tool->GetDistance(Players->Pos, TempRead.MyPos, &Players->Distance);
			Tool->WorldToScreen(&Players->ScreenPos, &camera, &Players->w, Players->Pos);			
						
			Players->camera = camera;
			
			Players->IsBot = driver->read<int>(Objaddr +  0xa8c);
			
			char temp_name[32];
			Tool->getUTF8(temp_name, driver->read<uintptr_t>(Objaddr + 0x9f0));
			Players->PlayerName = temp_name;
			
			Mesh = driver->read<uintptr_t>(Objaddr + 0x5c8);		
			
			if (Mesh <= 0xffff) 
				continue;
        	
        	Human = Mesh + 0x1a0;	
			
        	Bone = driver->read<uint64_t>(Mesh + 0x6d8) + 0x30;
            
			if (Bone <= 0xffff) 
				continue;
			
			int BoneCount = driver->read<uint64_t>(Mesh + 0x6d8 + 8);
            
            
            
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
            FTransform rshtrans = Tool->getBone(Bone + p * 48);
            FMatrix boneMatrix4 = Tool->TransformToMatrix(rshtrans);
            Players->Right_Shoulder.Pos = Tool->MarixToVector(Tool->MatrixMulti(boneMatrix4, c2wMatrix));
            Players->Right_Shoulder.ScreenPos = Tool->WorldToScreen(Players->Right_Shoulder.Pos, Tool->matrix, camera);
            
            /* 左手肘 */
            FTransform lelbtrans = Tool->getBone(Bone + 12 * 48);
            FMatrix boneMatrix5 = Tool->TransformToMatrix(lelbtrans);
            Players->Left_Elbow.Pos = Tool->MarixToVector(Tool->MatrixMulti(boneMatrix5, c2wMatrix));
            Players->Left_Elbow.ScreenPos = Tool->WorldToScreen(Players->Left_Elbow.Pos, Tool->matrix, camera);
            
            /* 右手肘 */
            FTransform relbtrans = Tool->getBone(Bone + o * 48);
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
void Chicken_Main::touch_thread() {
	bool isDown = false;
	Vec3 AimBone;
	Vec3 Aimxzy;
	Vec3 axzy;
	Vec2 Screen_AimBone;
	float Screen_Distance;
	
	double Mdistance;
    double speed;
	
	timer aimtiem;
	Vec3 oldBone;
	Vec3 predictBone;
	Vec2 Target, Slide;
    int TouchX = Settings.TouchPosx;
    int TouchY = Settings.TouchPosy;
	
	float Aimspeace = Settings.Speed;			
	
	timer AimTim;
    AimTim.AotuFPS_init();
    AimTim.setAffinity();
	
	float top, right, left, bottom, top1; 
	
	for (;;) {
		AimTim.SetFps(144 - Settings.Defer * 2);
		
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
			if (IsAim) {
				AimBone.x += predictBone.x;
        		AimBone.y += predictBone.y;
        		AimBone.z += predictBone.z;
				
				if (TouchX >= screen_x || TouchX <= 0 || TouchY >= screen_y || TouchY <= 0) {
					if (!isDown) {
						TouchX = Settings.TouchPosx;
    					TouchY = Settings.TouchPosy;
					} else {
                        setAimBot(-1, -1);
						AimBotIsFinish = false;
                        while (!AimBotIsFinish) {
                            usleep(10);
                        }       
               			isDown = false;
						TouchX = Settings.TouchPosx;
    					TouchY = Settings.TouchPosy;					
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
				
				if (TempDraw.IsFiring) {
				    //站着压枪
                    if (MyState == 16 | MyState == 1040 | MyState == 1296 | MyState == 5136 | MyState == 5392 || MyState == 272 || MyState == 5392 || MyState == 4112 || MyState == 273 || MyState == 401 || MyState == 4368 || MyState == 147 || MyState == 145 || MyState == 1041 || MyState == 5137 || MyState == 1297) {
                        AimBone.z -= Players.Distance * Settings.Down;
                    //蹲着压枪
                    } else if (MyState == 32 || MyState == 1056 || MyState == 5152 || MyState == 1056 || MyState == 1312 || MyState == 1057 || MyState == 288 || MyState == 5152 || MyState == 5408 || MyState == 5153 || MyState == 35 || MyState == 33 || MyState == 289 || MyState == 5409 || MyState == 1313) {
                        AimBone.z -= Players.Distance * Settings.Squat_Down;
                    //趴着压枪
                    } else {
                        AimBone.z -= Players.Distance * Settings.Lying_Down;
                    }
                }
                
                float Cameras = TempDraw.matrix[3] * AimBone.x + TempDraw.matrix[7] * AimBone.y + TempDraw.matrix[11] * AimBone.z + TempDraw.matrix[15];    
                Screen_AimBone = Tool->WorldToScreen(AimBone, TempDraw.matrix, Cameras);      
                Screen_Distance = sqrt(pow(screen_x / 2 - Screen_AimBone.x, 2) + pow(screen_y / 2 - Screen_AimBone.y, 2));
                              
                Screen_AimBone.y = screen_y - Screen_AimBone.y;
                Target.y = screen_y / 2 - Screen_AimBone.y - 10;
                Target.x = screen_x / 2 - Screen_AimBone.x - 13;
            
                left  = Players.Head.ScreenPos.x - Players.w * 0.6;
                right = Players.Head.ScreenPos.x + Players.w * 0.6;
                float Temp_Screen_Distance = Screen_Distance / (right - left) * (Players.Distance / 30);
                
                Aimspeace = Settings.Speed;         

                Slide.x = Target.x / Aimspeace;
                Slide.y = Target.y / Aimspeace;
                
                TouchX -= Slide.x;
                TouchY -= Slide.y;
            
                if (displayInfo.orientation != 1) {
                    setAimBot(screen_y - TouchY, screen_x - TouchX);
                } else {
                    setAimBot(TouchY, TouchX);
				}
			} else {
				Target.x = 0;
            	Target.y = 0;
            	TouchX = Settings.TouchPosx;
    			TouchY = Settings.TouchPosy;
            	/*if (isDown) {
                	Touch_Up(9);
               		isDown = false;				
            	}*/
				if (Settings.isContinued) {
					Find_aim_name = "Not_Found";
				}
                setAimBot(-1, -1);
                AimBotIsFinish = false;
                while (!AimBotIsFinish) {
                    usleep(10);
                }                      
			}
		} else {
			Target.x = 0;
            Target.y = 0;
            TouchX = Settings.TouchPosx;
    		TouchY = Settings.TouchPosy;
            /*if (isDown) {
                Touch_Up(9);
               	isDown = false;			
            }*/
			if (Settings.isContinued) {
				Find_aim_name = "Not_Found";
			}			
            setAimBot(-1, -1);
            AimBotIsFinish = false;
            while (!AimBotIsFinish) {
                usleep(10);
            }
		}
		
		AimTim.AotuFPS();
	}
}

float niu;
int Chicken_Main::Find_Aim() {
	if (!Settings.isAimbot) {
        return -1;
    }
	
	int min_Range = Settings.Range;
	int min_At = -1;
	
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




void Chicken_Main::draw_Main(ImDrawList *Draw) {
	float top, right, left, bottom, top1; 
	int PlayerCount = 0, BotCount = 0;
	
	string logostr = "和平公益免费版本v2.9\n请勿二次倒卖 违者拉黑处理\n@iOSV";
 	auto Size = ImGui::CalcTextSize2(logostr.c_str(), 0, 30);
	Draw->AddText(NULL, 30, {200 - (Size.x / 2), 150}, ImColor(255,0,0), logostr.c_str());
	
      switch (Settings.LockMode1)
        	{
        	case 0:
        	if (Settings.isAimbot){
            Draw->AddCircle({screen_x / 2, screen_y / 2}, Settings.Range, ImColor(255, 0, 0), 0, 2.5f);
            }
				break;
			case 1:
			if (Settings.isAimbot) {
		if (Aim_At != -1) {
			auto Players = TempDraw.mPlayerArray.mPlayer[Aim_At];
ImVec2 circleCenter{
    (Players.Left_Shoulder.ScreenPos.x + Players.Right_Shoulder.ScreenPos.x) / 2,
    (Players.Left_Shoulder.ScreenPos.y + Players.Right_Shoulder.ScreenPos.y) / 2
};
float circleRadius = Settings.Range;
Draw->AddCircle(circleCenter,circleRadius,ImColor(255, 0, 0),0,2);
}
		}
				break;
			}
	if (Settings.isTouch)
    {	
        std::string ssf;  
        ssf += "触摸区域, 勿放控件";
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
		auto Infos = TempDraw.mInfoArray.mInfo[i];
		
		if (Infos.w > 0 && Infos.ScreenPos.x > 0 && Infos.ScreenPos.x < screen_x && Infos.ScreenPos.y > 0 && Infos.ScreenPos.y < screen_y) {
			string str = Infos.Name; 	
			str += " ";
			str += to_string((int)Infos.Distance);
			str += "M";
            if(Infos.Health1 > 1)    {	
auto Players = TempDraw.mPlayerArray.mPlayer[Aim_At];            		
	        str+="\n血:";
	        str +=to_string((int)Infos.Health1);
		    str+="  油:";
	        str+=to_string((int)Infos.Fuel); 
	        }
			auto textSizes = ImGui::CalcTextSize(str.c_str(), 0, 24);
    		fly_Draw->Draw_boldtext(24, Infos.ScreenPos.x - textSizes.x / 2, Infos.ScreenPos.y - 20, (Infos.color), ImColor(0,0,0,0),str.c_str());
		}		
}
         
	
	for (int i = 0; i < TempDraw.mPlayerArray.Count; i ++) {
		auto Players = TempDraw.mPlayerArray.mPlayer[i];
		
		if (Players.w > 0 && Players.Head.ScreenPos.x > 0 && Players.Head.ScreenPos.x < screen_x && Players.Head.ScreenPos.y > 0 && Players.Head.ScreenPos.y < screen_y) {
			left  = Players.Head.ScreenPos.x - Players.w * 0.6;
            right = Players.Head.ScreenPos.x + Players.w * 0.6;
			
			if (!Players.Head.Pos.x) {
				top1 = Players.Pelvis.ScreenPos.y - Players.Chest.ScreenPos.y;
			} else {
				top1 = Players.Pelvis.ScreenPos.y - Players.Head.ScreenPos.y;
			}
			
            top  = Players.Pelvis.ScreenPos.y - top1 - Players.w / 5;    
            
            if (Players.Left_Ankle.ScreenPos.y < Players.Right_Ankle.ScreenPos.y) {
                bottom = Players.Right_Ankle.ScreenPos.y + Players.w / 10;
            } else {
                bottom = Players.Left_Ankle.ScreenPos.y  + Players.w / 10;
            }		
			
			if (Settings.isShowBox) {			
                if (Players.IsBot) {                
					Draw->AddRect({left, top}, {right, bottom}, Settings.BotBoxColor, {0}, 0, {Settings.BoxSize});          			
					Draw->AddRectFilled({left, top}, {right, bottom}, Settings.BotBoxblackColor);          				
                } else {                       
                    Draw->AddRect({left, top}, {right, bottom}, Settings.BoxColor, {0}, 0, {Settings.BoxSize});       
					Draw->AddRectFilled({left, top}, {right, bottom}, Settings.BoxblackColor);          				
                }			
            }
	      switch (Settings.RunFPS1)
        	{
        	case 0:
          Settings.RunFPS = 30;
				break;
			case 1:
          Settings.RunFPS = 90;
				break;
			case 2:
          Settings.RunFPS = 144;
				break;				
			}
			if (Settings.isShowLine) {
                if (Players.IsBot)
                {
                    Draw->AddLine({screen_x / 2 , 120}, {Players.Head.ScreenPos.x, Players.Head.ScreenPos.y - 100}, Settings.BotLineColor, {Settings.LineSize});  
                } else {
                    Draw->AddLine({screen_x / 2 , 120}, {Players.Head.ScreenPos.x, Players.Head.ScreenPos.y - 100}, Settings.LineColor, {Settings.LineSize});  
                }
            }
            
		   if (Settings.isShowHealth)
           {
			   
           	 
				   
				if (Players.Health >=80){
                  血量颜色 =红色;
                  }else{
                  血量颜色 =空白;
                    }         
                 ImColor 血量颜色2;
                 if (Players.Health >=60){
                  血量颜色2 =红色;
                  }else{
                  血量颜色2 =空白;
                    }     
                  ImColor 血量颜色3;
                 if (Players.Health >=40){
                  血量颜色3 =红色;
                  }else{
                  血量颜色3 =空白;
                    }
                  ImColor 血量颜色4;
                 if (Players.Health >=20){
                  血量颜色4 =红色;
                  }else{
                  血量颜色4 =空白;
                    }         
                  ImColor 血量颜色5;
                 if (Players.Health !=0){
                  血量颜色5 =红色;
                  }else{
                  血量颜色5 =空白;
                    }         
                 std::string duo;//线程
                 ImGui::GetForegroundDrawList()->AddRectFilled({Players.Head.ScreenPos.x  -75, top -27}, {Players.Head.ScreenPos.x-75+1.8f+25 , top- 17},血量颜色5,0);//血量20  
                 ImGui::GetForegroundDrawList()->AddRectFilled({Players.Head.ScreenPos.x -50, top -27}, {Players.Head.ScreenPos.x-50+1.8f+25 , top- 17},血量颜色4,0);//血量40
                 ImGui::GetForegroundDrawList()->AddRectFilled({Players.Head.ScreenPos.x -25, top -27}, {Players.Head.ScreenPos.x-25+1.8f+25 , top- 17},血量颜色3,0);//血量60
                 ImGui::GetForegroundDrawList()->AddRectFilled({Players.Head.ScreenPos.x, top -27}, {Players.Head.ScreenPos.x+1.8f+25 , top- 17},血量颜色2,0);//血量80
                 ImGui::GetForegroundDrawList()->AddRectFilled({Players.Head.ScreenPos.x +25, top -27}, {Players.Head.ScreenPos.x+25+1.8f+25 , top- 17},血量颜色,0);//血量100
                 
                 ImGui::GetForegroundDrawList()->AddRect({Players.Head.ScreenPos.x -75, top -27}, {Players.Head.ScreenPos.x-75+1.8f+25, top- 17},黄色,0,50);//血量20
                 ImGui::GetForegroundDrawList()->AddRect({Players.Head.ScreenPos.x -50, top -27}, {Players.Head.ScreenPos.x-50+1.8f+25, top- 17},黄色,0,50);//血量40
                 ImGui::GetForegroundDrawList()->AddRect({Players.Head.ScreenPos.x -25, top -27}, {Players.Head.ScreenPos.x-25+1.8f+25, top- 17},黄色,0,50);//血量60
                 ImGui::GetForegroundDrawList()->AddRect({Players.Head.ScreenPos.x, top -27}, {Players.Head.ScreenPos.x+1.8f+25, top- 17},黄色,0,50);//血量80
                 ImGui::GetForegroundDrawList()->AddRect({Players.Head.ScreenPos.x +25, top -27}, {Players.Head.ScreenPos.x+25+1.8f+25, top- 17},黄色,0,50);
		
              }            
            
            
			
			if (Settings.isShowName || Settings.isShowHealth) {
				if (!Players.IsBot) {
					DrawHealth({Players.Head.ScreenPos.x - Players.w, top - 12}, Players.w * 2, Players.Health, Players.TeamID, Players.PlayerName);
				} else {
					DrawHealth({Players.Head.ScreenPos.x - Players.w, top - 12}, Players.w * 2, Players.Health, Players.TeamID, "落叶写真拥有者");
				}
			}
				
			if (Settings.isShowDistance) {
				string str = to_string((int) Players.Distance);    
				str += "";
				auto textSizes = ImGui::CalcTextSize(str.c_str(), 0, 35);
                Draw->AddText(NULL, 25, {Players.Head.ScreenPos.x - (textSizes.x / 2), bottom + 15}, Settings.BotBoneColor, str.c_str());
            }
            
            if (Settings.isShowWeaponID) {
                ImTextureID DrawWeapons = Tool->GetWeaponsphoto(Players.WeaponID);
                Draw->AddImage(DrawWeapons, {Players.Head.ScreenPos.x + 50, top - 95}, {Players.Head.ScreenPos.x - 50, top - 60});
		    }
            
			if (Settings.isShowBone && Players.Distance <= Settings.showBoneDistance) {
						
															
				if (Players.IsBot) {
					BoneDrawColor = Settings.BotBoneColor;
				} else {
					BoneDrawColor = Settings.BoneColor;
				}
				if (Players.Head.CanSee) {
                	Draw->AddCircle({Players.Head.ScreenPos.x, Players.Head.ScreenPos.y}, Players.w / 14, BoneDrawColor, Settings.BoneSize);    
				} else {
					Draw->AddCircle({Players.Head.ScreenPos.x, Players.Head.ScreenPos.y}, Players.w / 14, BoneDrawColor, Settings.BoneSize);    
				}
                DrawBone({Players.Head.ScreenPos.x, Players.Head.ScreenPos.y}, {Players.Chest.ScreenPos.x, Players.Chest.ScreenPos.y}, Players.Chest.CanSee);
                DrawBone({Players.Chest.ScreenPos.x, Players.Chest.ScreenPos.y}, {Players.Pelvis.ScreenPos.x, Players.Pelvis.ScreenPos.y}, Players.Pelvis.CanSee);
                DrawBone({Players.Chest.ScreenPos.x, Players.Chest.ScreenPos.y}, {Players.Left_Shoulder.ScreenPos.x, Players.Left_Shoulder.ScreenPos.y}, Players.Left_Shoulder.CanSee);
                DrawBone({Players.Chest.ScreenPos.x, Players.Chest.ScreenPos.y}, {Players.Right_Shoulder.ScreenPos.x, Players.Right_Shoulder.ScreenPos.y}, Players.Right_Shoulder.CanSee);
                DrawBone({Players.Left_Shoulder.ScreenPos.x, Players.Left_Shoulder.ScreenPos.y}, {Players.Left_Elbow.ScreenPos.x, Players.Left_Elbow.ScreenPos.y}, Players.Left_Elbow.CanSee);
                DrawBone({Players.Right_Shoulder.ScreenPos.x, Players.Right_Shoulder.ScreenPos.y},{Players.Right_Elbow.ScreenPos.x, Players.Right_Elbow.ScreenPos.y}, Players.Right_Elbow.CanSee);
                DrawBone({Players.Left_Elbow.ScreenPos.x, Players.Left_Elbow.ScreenPos.y}, {Players.Left_Wrist.ScreenPos.x, Players.Left_Wrist.ScreenPos.y}, Players.Left_Wrist.CanSee);
                DrawBone({Players.Right_Elbow.ScreenPos.x, Players.Right_Elbow.ScreenPos.y}, {Players.Right_Wrist.ScreenPos.x, Players.Right_Wrist.ScreenPos.y}, Players.Right_Wrist.CanSee);
                DrawBone({Players.Pelvis.ScreenPos.x, Players.Pelvis.ScreenPos.y}, {Players.Left_Thigh.ScreenPos.x, Players.Left_Thigh.ScreenPos.y}, Players.Left_Thigh.CanSee);
                DrawBone({Players.Pelvis.ScreenPos.x, Players.Pelvis.ScreenPos.y}, {Players.Right_Thigh.ScreenPos.x, Players.Right_Thigh.ScreenPos.y}, Players.Right_Thigh.CanSee);
                DrawBone({Players.Left_Thigh.ScreenPos.x, Players.Left_Thigh.ScreenPos.y}, {Players.Left_Knee.ScreenPos.x, Players.Left_Knee.ScreenPos.y}, Players.Left_Knee.CanSee);
                DrawBone({Players.Right_Thigh.ScreenPos.x, Players.Right_Thigh.ScreenPos.y}, {Players.Right_Knee.ScreenPos.x, Players.Right_Knee.ScreenPos.y}, Players.Right_Knee.CanSee);
                DrawBone({Players.Left_Knee.ScreenPos.x, Players.Left_Knee.ScreenPos.y}, {Players.Left_Ankle.ScreenPos.x, Players.Left_Ankle.ScreenPos.y}, Players.Left_Ankle.CanSee);
                DrawBone({Players.Right_Knee.ScreenPos.x, Players.Right_Knee.ScreenPos.y}, {Players.Right_Ankle.ScreenPos.x, Players.Right_Ankle.ScreenPos.y}, Players.Right_Ankle.CanSee);                                  
            }
		} else {
		/*	if (Settings.isShowW) {
				if (!Players.IsBot) {				
					Tool->OffScreen(Players.ScreenPos, Players.camera, ImColor(arr[Players.TeamID%length]), Settings.Range + 20 + Players.Distance * 0.3);
				} else {
					Tool->OffScreen(Players.ScreenPos, Players.camera, ImColor(255, 255, 255, 255), Settings.Range + 20 + Players.Distance * 0.3);
				}
			}	*/
		}
		if (Players.IsBot) {
			BotCount ++;
		} else {
			PlayerCount ++;
		}
	}
	if (PlayerCount + BotCount == 0) {//信息
		string str = "安全"; 	
		auto textSizes = ImGui::CalcTextSize(str.c_str(), 0, 35);
    	Draw->AddRectFilled({screen_x / 2 - 50, 80}, {screen_x / 2 + 50, 120}, ImColor(), 5, 0);
		Draw->AddText(NULL, 35, {screen_x / 2 - (textSizes.x / 2), 82}, ImColor(0, 255, 0), str.c_str());
	} else {
		Draw->AddRectFilled({screen_x / 2 - 200, 80}, {screen_x / 2 - 120, 120}, ImColor(), 5, 0);
		Draw->AddRectFilled({screen_x / 2 - 120, 80}, {screen_x / 2 - 50, 120}, ImColor(), 5, 0);
		Draw->AddRectFilled({screen_x / 2 + 50, 80}, {screen_x / 2 + 100, 120}, ImColor(), 5, 0);
		Draw->AddRectFilled({screen_x / 2 + 100, 80}, {screen_x / 2 + 170, 120}, ImColor(), 5, 0);
  		Draw->AddText(NULL, 35, {screen_x / 2 - 145 - (ImGui::CalcTextSize(to_string(PlayerCount).c_str(), 0, 35).x / 2), 82}, ImColor(255, 0, 0), to_string(PlayerCount).c_str());
		Draw->AddText(NULL, 35, {screen_x / 2 - 85 - (ImGui::CalcTextSize("玩家", 0, 35).x / 2), 82}, ImColor(255, 0, 0), "玩家");
		Draw->AddText(NULL, 35, {screen_x / 2 + 75 - (ImGui::CalcTextSize(to_string(BotCount).c_str(), 0, 35).x / 2), 82}, ImColor(0, 255, 0), to_string(BotCount).c_str());
		Draw->AddText(NULL, 35, {screen_x / 2 + 135 - (ImGui::CalcTextSize("人机", 0, 35).x / 2), 82}, ImColor(0, 255, 0), "人机");
	}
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
    int d = seconds_since_epoch++%16*2.99;
        
    // 更新文本颜色
    ImColor text_color(255, 255, 255, d);
    
    // 绘制文本
    Draw->AddText(NULL, 38, ImVec2(sunPos.x - 45, sunPos.y + 60), text_color, text.c_str());
    
}


void Chicken_Main::draw_Menu(bool *flag) {
	if (displayInfo.width > displayInfo.height) {
		screen_x = displayInfo.width;
		screen_y = displayInfo.height;
	} else {
		screen_x = displayInfo.height;
		screen_y = displayInfo.width;
	}

    if (!已执行) {
        LOGO图片 = LoadTextureFromMemory(icon, sizeof(icon));//就不要乱改嗷!
        已执行 = true;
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
            DrawLogo({Pos.x + 80, Pos.y + 80}, 50);	

            if (IsDown())
            {
                BallSwitch = true;
                ImGui::SetWindowCollapsed("小菜鸡", false, 0);
            }
        }
        ImGui::End();
    } else {

    if (ImGui::Begin("##MORISHIMA CHEAT", &BallSwitch, ImGuiWindowFlags_NoResize | ImGuiWindowFlags_NoTitleBar | ImGuiWindowFlags_NoCollapse | ImGuiWindowFlags_NoScrollbar)) 
{
            auto display_width = ImGui::GetIO().DisplaySize.x;
            auto display_height = ImGui::GetIO().DisplaySize.y;
            auto window_width = 1285;
            auto window_height = 1985;
            ImGui::SetWindowPos(ImVec2((display_width - window_width) / 2, (display_height - window_height) / 2));
            auto Pos = ImGui::GetWindowPos();
            ImDrawList *Draw = ImGui::GetWindowDrawList();
		  	ImGui::SetWindowSize({1285, 850});		            
    		if (ImGui::BeginChild("##左侧菜单标题", ImVec2(205, 0), true, ImGuiWindowFlags_NoScrollbar | ImGuiWindowFlags_NoScrollbar | ImGuiWindowFlags_NavFlattened));
    		{
            auto Pos = ImGui::GetWindowPos();
            ImDrawList *Draw = ImGui::GetWindowDrawList();
            DrawLogo({Pos.x + 100, Pos.y + 100}, 65);			
        		ImGui::SetCursorPos({0, 180});
              ImGui::Separator();//插入分割线            	
    			if (ImGui::Button(" 绘制", ImVec2(200, 80)))
    			{
    				show_ChildMenu = 0;					
    			}
    			if (ImGui::Button(" 物资", ImVec2(200, 80)))
    			{
    				show_ChildMenu = 1;					
    			}
    			if (ImGui::Button(" 自瞄", ImVec2(200, 80)))
    			{
    				show_ChildMenu = 2;				
    			} 
    			if (ImGui::Button(" 设置", ImVec2(200, 80)))
    			{
    				show_ChildMenu = 3;					
    			}
				if (ImGui::Button(" 隐藏", ImVec2(200, 80)))
    			{
    			BallSwitch = false;
		
    			}
    			ImGui::EndChild();
    		}
    		    		ImGui::SameLine();
    		if (!show_ChildMenu) {
    			if (ImGui::BeginChild("##绘图", ImVec2(0, 0), true,  ImGuiWindowFlags_NavFlattened)) 
    			{
    					  	ImGui::SetWindowSize({1100, 850});	
                            ImGui::SetWindowFontScale(1.0f);//绘制           
										custom::begin_child("功能面板", {((ImGui::GetWindowWidth() - 45.f) / 1.f - ImGui::GetStyle().ItemSpacing.x / 1.f) / 2.f, 0.f});
                                		{
		
	
                                                                  if (Settings.IsRead) {
                                if (ImGui::Button2("关闭初始化", {-1, 40}))
                                {
                                    Settings.IsRead = false;
                                    TempDraw = {};
                                }
                            } else {
                                if (ImGui::Button2("开启初始化", {-1, 40}))
                                {
                                    if (initGame()) {
                                        Settings.IsRead = true;
                                        thread read_thread_t([this]{read_thread();});
                                        read_thread_t.detach();                                     
                                    }
                                }
			                }	
                                ImGui::Checkbox("显示方框", &Settings.isShowBox);                                
                                ImGui::Checkbox("显示骨骼", &Settings.isShowBone);                                
                                ImGui::Checkbox("显示射线", &Settings.isShowLine);                               
                                ImGui::Checkbox("显示距离", &Settings.isShowDistance);
                                ImGui::Checkbox("显示手持", &Settings.isShowWeaponID);       
                                 ImGui::Checkbox("显示血量", &Settings.isShowHealth);
                                ImGui::Checkbox("显示队编", &Settings.isShowTeamID);        
                                ImGui::Checkbox("显示名称", &Settings.isShowName); 
                                ImGui::Checkbox("投掷警告", &Settings.isGrenade);                                                    

                                        
										}
										custom::end_child();
										ImGui::SameLine();;
										ImGui::Spacing(); // 或 ImGui::Separator(); 用以视觉上的分隔
										ImGui::SameLine();
										custom::begin_child("参数设置", {((ImGui::GetWindowWidth() - 45.f) / 1.f - ImGui::GetStyle().ItemSpacing.x / 1.f) / 2.f, 0.f});
                                		{

                                    ImGui::SliderFloat("方框调节", &Settings.BoxSize, 0.1, 10.0f);
                                    ImGui::SliderFloat("射线调节", &Settings.LineSize, 0.1, 10.0f);
                                    ImGui::SliderFloat("骨骼调节", &Settings.BoneSize, 0.1, 10.0);
                                    ImGui::ColorEdit4("玩家方框", (float*)&Settings.BoxColor,ImGuiColorEditFlags_NoInputs); 
                                    
                                    ImGui::ColorEdit4("方框背景", (float*)&Settings.BoxblackColor,ImGuiColorEditFlags_NoInputs);  

                                
                                    ImGui::ColorEdit4("玩家射线", (float*)&Settings.LineColor,ImGuiColorEditFlags_NoInputs);
 
                                    ImGui::ColorEdit4("玩家骨骼", (float*)&Settings.BoneColor,ImGuiColorEditFlags_NoInputs);

                                    ImGui::ColorEdit4("玩家名字", (float*)&Settings.RightColor,ImGuiColorEditFlags_NoInputs);
										}
										custom::end_child();	
						    							   
    			}
    		} else if (show_ChildMenu == 1) {
    		    			if (ImGui::BeginChild("##自瞄", ImVec2(0, 0), true,  ImGuiWindowFlags_NavFlattened)) 
    			{
    					  	ImGui::SetWindowSize({1100, 850});	
                            ImGui::SetWindowFontScale(1.0f);//绘制           
										custom::begin_child("物资面板", {((ImGui::GetWindowWidth() - 45.f) / 1.f - ImGui::GetStyle().ItemSpacing.x / 1.f) / 2.f, 0.f});
                                		{
		
                                  ImGui::Checkbox("物资总面板", &Settings.isShowarticle);      
                                ImGui::Checkbox("载具显示", &Settings.isVehicle);                                                                   
                                ImGui::Checkbox("召回信号枪", &Settings.isColdweapon);
                                ImGui::Checkbox("药品显示", &Settings.isMedicines);
										}
										custom::end_child();
										ImGui::SameLine();;
										ImGui::Spacing(); // 或 ImGui::Separator(); 用以视觉上的分隔
										ImGui::SameLine();
										custom::begin_child("物资设置", {((ImGui::GetWindowWidth() - 45.f) / 1.f - ImGui::GetStyle().ItemSpacing.x / 1.f) / 2.f, 0.f});
                                		{

                                ImGui::Checkbox("防具显示", &Settings.isArmor);
                                ImGui::Checkbox("背包显示", &Settings.isBackpack);      
                                ImGui::Checkbox("盒子显示", &Settings.isSpoils);
                                ImGui::Checkbox("空投显示", &Settings.isAirdrop);
                                ImGui::Checkbox("金插显示", &Settings.isOtheritems);


										}
										custom::end_child();		 
										   		    		    		    		    		
    		}
    		} else if (show_ChildMenu == 2) {
    		    			if (ImGui::BeginChild("##自瞄", ImVec2(0, 0), true,  ImGuiWindowFlags_NavFlattened)) 
    			{
    					  	ImGui::SetWindowSize({1100, 850});	
                            ImGui::SetWindowFontScale(1.0f);//绘制           
										custom::begin_child("自瞄面板", {((ImGui::GetWindowWidth() - 45.f) / 1.f - ImGui::GetStyle().ItemSpacing.x / 1.f) / 2.f, 0.f});
                                		{
   		
                            ImGui::Checkbox("启用驱动自瞄", &Settings.isAimbot);           
                            ImGui::Checkbox("持续锁定", &Settings.isContinued);                          
                            ImGui::Checkbox("击倒不瞄", &Settings.isKnockdown);                               
                            ImGui::Combo("自瞄方式", &Settings.LockMode1, "普通自瞄\0动态自瞄\0");                                                                                                         
                            ImGui::Combo("触发方式", &Settings.LockMode, "开火自瞄\0开镜自瞄\0开火 or 开镜\00开火 and 开镜\0");
                            ImGui::Combo("瞄准部位", &Settings.LockPos, "玩家头部\0玩家胸部\0玩家腰部\0");
                            ImGui::SliderFloat("自瞄范围", &Settings.Range, 0, 600);                     
                            ImGui::SliderFloat("自瞄速度", &Settings.Speed, 1, 100);                                        
										}
										custom::end_child();
										ImGui::SameLine();;
										ImGui::Spacing(); // 或 ImGui::Separator(); 用以视觉上的分隔
										ImGui::SameLine();
										custom::begin_child("参数设置", {((ImGui::GetWindowWidth() - 45.f) / 1.f - ImGui::GetStyle().ItemSpacing.x / 1.f) / 2.f, 0.f});
                                		{

                           ImGui::SliderFloat("自瞄平滑", &Settings.Defer, 1, 20);                        
                            ImGui::SliderFloat("预判系数", &Settings.Predict, 0.001, 0.3);
                            ImGui::SliderFloat("开镜打击距离", &Settings.aimDistance, 0, 500);
				            ImGui::SliderFloat("腰射打击距离", &Settings.aimWaistShot, 0, 100);                 
                            ImGui::SliderFloat("站立压枪", &Settings.Down, 0.1, 10);
                            ImGui::SliderFloat("蹲下压枪", &Settings.Squat_Down, 0.1, 10);
                            ImGui::SliderFloat("趴下压枪", &Settings.Lying_Down, 0.1, 10);				   

										}
										custom::end_child();		 
										   		    		    		    		    		
    		}
    		} else if (show_ChildMenu == 3) {
    		    			if (ImGui::BeginChild("##设置", ImVec2(0, 0), true,  ImGuiWindowFlags_NavFlattened)) 
    			{
    					  	ImGui::SetWindowSize({1100, 850});	
                            ImGui::SetWindowFontScale(1.0f);//绘制           
										custom::begin_child("配置面板", {((ImGui::GetWindowWidth() - 45.f) / 1.f - ImGui::GetStyle().ItemSpacing.x / 1.f) / 2.f, 0.f});
                                		{
                        ImGui::Combo("绘制渲染效率", &Settings.RunFPS1, "正常\0流畅\0高级\0");                                                                      
                        if (ImGui::Button2("保存设置",{-1,40}))   
                        {
                            saveConfig(0);
                        }
                        if (ImGui::Button2("重置配置",{-1,40}))   
                        {
                         system("rm -rf  /data/FeiFeimax/ > /dev/null 2>&1");  
                        }
                        if (ImGui::Button2("安全退出",{-1,40}))   
                        {
                            exit(0);
                        }
										}
										custom::end_child();
										ImGui::SameLine();;
										ImGui::Spacing(); // 或 ImGui::Separator(); 用以视觉上的分隔
										ImGui::SameLine();
										custom::begin_child("参数设置", {((ImGui::GetWindowWidth() - 45.f) / 1.f - ImGui::GetStyle().ItemSpacing.x / 1.f) / 2.f, 0.f});
                                		{
                             ImGui::Checkbox("显示触摸区域", &Settings.isTouch);                                                  
                            ImGui::SliderFloat("触摸采样率", &Settings.TouchFPS, 200, 1000);
                            ImGui::SliderFloat("触摸区域大小", &Settings.TouchRange, 10, 900);
                            ImGui::SliderFloat("触摸区域位置x", &Settings.TouchPosx, 0, 2400);
                            ImGui::SliderFloat("触摸区域位置y", &Settings.TouchPosy, 0, 1080);
										}
										custom::end_child();		 
										   		    		    		    		    		
    		}
    		}
    		}				
    										

    }
}
