// 加密频道: https://t.me/A_Protect
// 破解频道: https://t.me/abcdefgjh666
// 加密QQ群: 1101741141
// 开源人: abcdefgjh

/*
搬运不留频道没母亲
https://t.me/CH_PUBG_1
@CH_PUBG_1
*/
#include "ImGuiELGS.h"
#include "touch.h"

touch touchdriven;
const int max_obj_number = 500;
int scid;
ImColor RandomColor() {
    int R = 0;
	int G = 0;
	int B = 0;
	int A = 180;
    R = (random() % 255);
    G = (random() % 255);
    B = (random() % 255);
    return ImColor(R, G, B, A);
}

ImColor ArrayColor[100];
void InitializeColor() {
    for (int Count = 0; Count < 100; Count++) {
        ArrayColor[Count] = RandomColor();
    }
}

ImColor TeamColor(int Count) {
    if (Count < 100 && Count > 0) {
        return ArrayColor[Count];
    } else {
        return ImColor(100, 255, 100, 180);
    }
}

ImColor 浅蓝 = ImColor(ImVec4(36/255.f, 249/255.f, 217/255.f, 255/255.f));
ImColor 蓝色 = ImColor(ImVec4(170/255.f, 203/255.f, 244/255.f, 0.95f));
ImColor 白色 = ImColor(ImVec4(255/255.f, 255/255.f, 258/255.f, 0.5f));
ImColor 浅粉 = ImColor(ImVec4(255/255.f, 200/255.f, 250/255.f, 0.5f));
ImColor 黑色 = ImColor(ImVec4(0/255.f, 0/255.f, 0/255.f, 0.7f));
ImColor 半黑 = ImColor(ImVec4(0/255.f, 0/255.f, 0/255.f, 0.18f));
ImColor 血色 = ImColor(ImVec4(0/255.f, 249/255.f, 0/255.f, 0.35f));
ImColor 红色 = ImColor(ImVec4(233/255.f, 55/255.f, 51/255.f, 0.55f));
ImColor 绿色 = ImColor(ImVec4(50/255.f, 222/215.f, 50/255.f, 0.5f));
ImColor 黄色 = ImColor(ImVec4(255/255.f, 255/255.f, 0/255.f, 0.95f));
ImColor 橘黄 = ImColor(ImVec4(255/255.f, 150/255.f, 30/255.f, 0.5f));
ImColor 粉红 = ImColor(ImVec4(220/255.f, 108/255.f, 1202/255.f, 0.95f));
ImColor 紫色 = ImColor(ImVec4(169/255.f, 120/255.f, 223/255.f, 0.95f));
ImColor 空白 = ImColor(ImVec4(1.0/255.f, 1.0/255.f, 1.0/255.f, 0.0f));
ImColor 血量颜色;

struct SHARED_INFORMATION {
	int Team;
	int Death;
	int IsBoot;
	int Blindage[2];
	float Health;
	float Distance;
	float ScreenCamera;
	char PlayerName[128];
	ImColor ColorChanGeable;
	char HandheldWeaponName[128];
	float HeadSkeletonCoordinates;
	struct VecTor2 RadarCoordinates;
	struct VecTor4 ScreenCoordinates;
	struct VecTor2 ScreenSkeletonSta[14];
	struct VecTor2 ScreenSkeletonEnd[14];
	struct VecTor2 BottomLeftFootSkeleton;
    struct VecTor2 BottomRihtFootSkeleton;
	struct VecTor3 WorldSkeletonCoordinates[4];
	struct VecTor2 ScreenSkeletonCoordinates[4];
};
struct SHARED_INFORMATION Shared_Information[max_obj_number];

struct VEHICLE_INFORMATION {
	float Fuel;
	float Health;
	float Distance;
	float ScreenCamera;
	struct VecTor4 ScreenCoordinates;
};
struct VEHICLE_INFORMATION Vehicle_Information[max_obj_number];

struct THROW_INFORMATION {
	float Distance;
	float ScreenCamera;
	struct VecTor4 ScreenCoordinates;
};
struct THROW_INFORMATION Throw_Information[max_obj_number];

struct SUNDRIES_INFORMATION {
	float Distance;
	float ScreenCamera;
	struct VecTor4 ScreenCoordinates;
};
struct SUNDRIES_INFORMATION Sundries_Information[max_obj_number];

struct RESOURCE_INFORMATION {
	float Distance;
	float ScreenCamera;
	struct VecTor4 ScreenCoordinates;
};
struct RESOURCE_INFORMATION Resource_Information[max_obj_number];

int aimitar = -1;
int aiminur = -1;
float aimi_abs = 0;
float aimi_x_abs = 0;
float aimi_y_abs = 0;
bool aimibot = false;
bool aimifal = false;
bool aimidage = false;
string aiminame = "";
struct Timer aimitiem;
float aimidistance = 0;
bool aimiswitch = false;
unsigned long looptime = 0;
struct VecTor3 aimista = {0, 0, 0};
struct VecTor3 aimiend = {0, 0, 0};
struct VecTor3 aimiant = {0, 0, 0};

int IsType = 0;
int IsFire = 0;
int OwnTeam = 0;
int IsCamera = 0;
int SelfAction = 0;
int OBJECTCOUNT[8] = {0};
bool IsGameStart = false;
float LeftFoot_Skeleton = 0;
float RihtFoot_Skeleton = 0;
ItemTypeIdentifier identifier;
int SelfHandheldWeaponValue = 0;
struct VecTor3 HeadSkeleton = {0, 0, 0};
struct VecTor3 SelfCoordinate = {0, 0, 0};
struct VecTor3 LeftFootSkeleton = {0, 0, 0};
struct VecTor3 RihtFootSkeleton = {0, 0, 0};
struct VecTor3 ObjectCoordinate = {0, 0, 0};
struct VecTor3 SelfViewCoordinate = {0, 0, 0};
//bool show556,show762,showRifle,showSubmachine,showSniper,showMirror,showExpansion,showOtherParts,showDrug,showArmor;


bool ImGuiELGS:: 所有物品(char* gname,char** name)
{
    if(imguiswitch_information.boolswitch[53])
    {
        if(strcmp(gname,"BP_Ammo_556mm_Pickup_C")== 0)
        {

            *name="5.56MM";
            
            return true;
        }
    }
    if(imguiswitch_information.boolswitch[54])
    {
        if(strcmp(gname,"BP_Ammo_762mm_Pickup_C")== 0) {
            *name = "7.62MM";

            return true;
        }
    }
    //刀
    if(strcmp(gname,"BP_WEP_Pan_Pickup_C")== 0)
    {

        *name="平底鍋";
        
        return true;
    }
    //显示步枪img
    if(imguiswitch_information.boolswitch[56])
    {

        if(strcmp(gname,"BP_Pistol_Flaregun")==0)
        {
            
            *name="信號槍";
            
            return true;
        }
        if(strcmp(gname,"BP_Rifle_AKM_Wrapper_C")==0)
        {
            
            *name="AKM";
            
            return true;
        }
        if(strcmp(gname,"BP_Rifle_M416_Wrapper_C")==0)
        {
            
            *name="M416";
            
            return true;
        }
        if(strcmp(gname,"BP_Rifle_M16A4_Wrapper_C")==0)
        {
            
            *name="M16A4";
            
            return true;
        }
        if(strcmp(gname,"BP_Rifle_SCAR_Wrapper_C")==0)
        {
            
            *name="SCAR";
            
            return true;
        }
        if(strcmp(gname,"BP_Rifle_QBZ_Wrapper_C")==0)
        {
            
            *name="QBZ";
            
            return true;
        }
        if(strcmp(gname,"BP_Rifle_G36_Wrapper_C")==0)
        {
            
            *name="G36C";
            
            return true;
        }
        if(strcmp(gname,"BP_Rifle_M762_Wrapper_C")==0)
        {
            
            *name="M762";
            
            return true;
        }
        if(strcmp(gname,"BP_Rifle_Groza_Wrapper_C")==0)
        {
            
            *name="Groza";
            
            return true;
        }
        if(strcmp(gname,"BP_Rifle_AUG_Wrapper_C")==0)
        {
            
            *name="AUG";
            
            return true;
        }
        if(strcmp(gname,"BP_Other_Dp-28_Wrapper_C")==0)
        {
            
            *name="Dp-28";
            
            return true;
        }
        if(strcmp(gname,"BP_Other_M249_Wrapper_C")==0)
        {
            
            *name="M249";
            
            return true;
        }
        if(strcmp(gname,"BP_Sniper_QBU_Wrapper_C")==0)
        {
            
            *name="QBU";
            
            return true;
        }
    }
    //显示冲锋枪
    if(showSubmachine)
    {

        if(strcmp(gname,"BP_MachineGun_UMP9_Wrapper_C")==0)
        {
            
            *name="UMP9";
            
            return true;
        }
        if(strcmp(gname,"BP_MachineGun_TommyGun_Wrapper_C")==0)
        {
            
            *name="湯姆遜";
            
            return true;
        }
        if(strcmp(gname,"BP_MachineGun_PP19_Wrapper_C")==0)
        {
            
            *name="PP19";
            
            return true;
        }
        if(strcmp(gname,"BP_MachineGun_Uzi_Wrapper_C")==0)
        {
            
            *name="Uzi";
            
            return true;
        }
        if(strcmp(gname,"BP_MachineGun_Vector_Wrapper_C")==0)
        {
            
            *name="Vector";
            
            return true;
        }
    }
    //显示狙击枪
    if(showSniper)
    {

        if(strcmp(gname,"BP_Sniper_Kar98k_Wrapper_C")==0)
        {
            
            *name="Kar98k";
            
            return true;
        }
        if(strcmp(gname,"BP_Sniper_Mini14_Wrapper_C")==0)
        {
            
            *name="Mini14";
            
            return true;
        }
        if(strcmp(gname,"BP_Sniper_SKS_Wrapper_C")==0)
        {
            
            *name="SKS";
            
            return true;
        }
        if(strcmp(gname,"BP_Sniper_M24_Wrapper_C")==0)
        {
            
            *name="M24";
            
            return true;
        }
        if(strcmp(gname,"BP_rifle_Mk47_Wrapper_C")==0)
        {
            
            *name="Mk47";
            
            return true;
        }
        if(strcmp(gname,"BP_WEP_Mk14_Pickup_C")==0)
        {
            
            *name="MK14";
            
            return true;
        }
        if(strcmp(gname,"BP_Sniper_AWM_Wrapper_C")==0)
        {
            
            *name="AWM";
            
            return true;
        }
        if(strcmp(gname,"BP_Sniper_SLR_Wrapper_C")==0)
        {
            
            *name="SLR";
            
            return true;
        }
    }
    //倍镜
    if(showMirror)
    {

        if(strcmp(gname,"BP_MZJ_8X_Pickup_C")==0)
        {
            
            *name="8x鏡";
            
            return true;
        }
        if(strcmp(gname,"BP_MZJ_6X_Pickup_C")==0)
        {
            
            *name="6x鏡";
            
            return true;
        }
        if(strcmp(gname,"BP_MZJ_4X_Pickup_C")==0)
        {
            
            *name="4x鏡";
            
            return true;
        }
        if(strcmp(gname,"BP_MZJ_3X_Pickup_C")==0)
        {
            
            *name="3x鏡";
            
            return true;
        }
        if(strcmp(gname,"BP_MZJ_2X_Pickup_C")==0)
        {
            
            *name="2x鏡";
            
            return true;
        }
        if(strcmp(gname,"BP_MZJ_HD_Pickup_C")==0)
        {
            
            *name="紅點瞄準鏡";
            
            return true;
        }
        if(strcmp(gname,"BP_MZJ_QX_Pickup_C")==0)
        {
            
            *name="全息瞄準鏡";
            
            return true;
        }
    }
    //配件
    if(showExpansion)
    {
;
        if(strcmp(gname,"BP_DJ_Large_EQ_Pickup_C")==0)
        {
            
            *name="步槍快速擴容";
            
            return true;
        }
        if(strcmp(gname,"BP_DJ_Large_E_Pickup_C")==0)
        {
            
            *name="步槍擴容";
            
            return true;
        }
        if(strcmp(gname,"BP_DJ_Sniper_EQ_Pickup_C")==0)
        {
            
            *name="狙擊槍快速擴容";
            
            return true;
        }
        if(strcmp(gname,"BP_DJ_Sniper_E_Pickup_C")==0)
        {
            
            *name="狙擊槍擴容";
            
            return true;
        }
    }
    //其他配件
    if(showOtherParts)
    {

        if(strcmp(gname,"BP_QK_Large_Suppressor_Pickup_C")==0)
        {
            
            *name="步槍消音器";
            
            return true;
        }
        if(strcmp(gname,"BP_QK_Sniper_Suppressor_Pickup_C")==0)
        {
            
            *name="狙擊槍消音器";
            
            return true;
        }
        if(strcmp(gname,"BP_QT_Sniper_Pickup_C")==0)
        {
            
            *name="狙擊槍托腮板";
            
            return true;
        }
        if(strcmp(gname,"BP_ZDD_Sniper_Pickup_C")==0)
        {
            
            *name="狙擊槍子彈袋";
            
            return true;
        }
        if(strcmp(gname,"BP_QK_Large_Compensator_Pickup_C")==0)
        {
            
            *name="步槍槍口補償";
            
            return true;
        }
        if(strcmp(gname,"BP_QK_Sniper_Compensator_Pickup_C")==0)
        {
            
            *name="狙擊槍補償";
            
            return true;
        }
        if(strcmp(gname,"BP_WB_Vertical_Pickup_C")==0)
        {
            
            *name="步槍垂直握把";
            
            return true;
        }
        if(strcmp(gname,"BP_QT_A_Pickup_C")==0)
        {
            
            *name="步槍槍托";
            
            return true;
        }
        if(strcmp(gname,"BP_WB_Angled_Pickup_C")==0)
        {
            
            *name="步槍直角握把";
            
            return true;
        }
        if(strcmp(gname,"BP_WB_ThumbGrip_Pickup_C")==0)
        {
            
            *name="步槍拇指握把";
            
            return true;
        }
    }
    //药品显示
    if(imguiswitch_information.boolswitch[55])
    {
        if(strcmp(gname,"Injection_Pickup_C")==0)
        {
            
            *name="腎上腺素";
            
            return true;
        }
        if(strcmp(gname,"Firstaid_Pickup_C")==0)
        {
            
            *name="急救包";
            
            return true;
        }
        if(strcmp(gname,"FirstAidbox_Pickup_C")==0)
        {
            
            *name="醫療箱";
            
            return true;
        }
        if(strcmp(gname,"Pills_Pickup_C")==0)
        {
            
            *name="止疼藥";
            
            return true;
        }
        if(strcmp(gname,"Drink_Pickup_C")==0)
        {
            
            *name="飲料";
            
            return true;
        }
        if(strcmp(gname,"Bandage_Pickup_C")==0)
        {
            
            *name="綳帶";
            
            return true;
        }
    }
    //甲和头盔
    if(showArmor)
    {
        if(strcmp(gname,"PickUp_BP_Helmet_Lv3_C")==0)
        {
            
            *name="三級頭";
            
            return true;
        }
        if(strcmp(gname,"PickUp_BP_Armor_Lv3_C")==0)
        {
            
            *name="三級甲";
            
            return true;
        }
        if(strcmp(gname,"PickUp_BP_Bag_Lv3_B_C")==0 || strcmp(gname,"PickUp_BP_Bag_Lv3_A_C")==0 || strcmp(gname,"PickUp_BP_Bag_Lv3_C")==0 )
        {
            
            *name="三級包";
            
            return true;
        }
        if(strcmp(gname,"PickUp_BP_Helmet_Lv2_C")==0)
        {
            
            *name="二級頭";
            
            return true;
        }
        if(strcmp(gname,"PickUp_BP_Armor_Lv2_C")==0)
        {
            
            *name="二級甲";
            
            return true;
        }
        if(strcmp(gname,"PickUp_BP_Bag_Lv2_C")==0)
        {
            
            *name="二級包";
            
            return true;
        }
    }
    return false;
}
void ImGuiELGS::ImGuiWindowDraw() {
	static bool initializetouchorread = true;
	if (initializetouchorread == true) {
		InitializeColor();
		time_t t = time(NULL);
		int timestamp = time(&t);
		if (timestamp < 1914091947) {
			thread *touchinformationthread = new thread([this] {
				touchdriven.GetTouch(&touch_information, &resolution_information, AIMIO);
    		});
    		touchinformationthread->detach();
		}
		initializetouchorread = false;
	}
	static int SkeletonList_New[][2] {{5, 4}, {4, 0}, {4, 11}, {11, 12}, {12, 13}, {4, 33}, {33, 34}, {34, 35}, {0, 55}, {55, 56}, {56, 57}, {0, 59}, {59, 60}, {60, 61}};
	static int SkeletonList_Old[][2] {{5, 4}, {4, 0}, {4, 11}, {11, 12}, {12, 63}, {4, 32}, {32, 33}, {33, 62}, {0, 52}, {52, 53}, {53, 54}, {0, 56}, {56, 57}, {57, 58}};
	ImDrawList* drawlist = ImGui::GetForegroundDrawList();
	if (initializedraw && Pid > 0) {
		IsGameStart = GetPointer(ModulesBase[0], 0xDD61F78, 0x98, 0) != 0;
		if (IsGameStart) {
			if (imguiswitch_information.boolswitch[3]) {
				drawlist->AddCircleFilled({resolution_information.Width + imguiswitch_information.floatswitch[40], resolution_information.Heiht + imguiswitch_information.floatswitch[41]}, imguiswitch_information.floatswitch[43], ImColor(10, 10, 10, 80));
			}
			
			uintptr_t Controller = GetPointer(ModulesBase[0], 0xDD61F78, 0x98, 0x88, 0x30, 0);
    		uintptr_t CameraAddress = read<uintptr_t>(Controller + 0x5D0);
    		uintptr_t SelfAddress = read<uintptr_t>(Controller + 0x2da0);
    			
    		uintptr_t MatrixAddress = GetPointer(ModulesBase[0], 0xDD3AD20, 0x98, 0x750);
    		uintptr_t WorldAddress = GetPointer(ModulesBase[0], 0xDD61F78, 0x90, 0);
    		uintptr_t ArrayAddress = read<uintptr_t>(WorldAddress + 0xA0);
    		int ArraysCount = read<int>(WorldAddress + 0xA8);
    		
    		if (WorldAddress != 0 || Controller != 0 || ArrayAddress != 0) {
    			SelfAction = read<int>(SelfAddress + 0x1e40);
    			IsCamera = read<int>(SelfAddress + 0x2668);
    			IsFire = read<int>(SelfAddress + 0x1e30);
    			OwnTeam = read<int>(SelfAddress + 0xA70);
				uintptr_t RootPoint = read<uintptr_t>(SelfAddress + 0x268);
                if (read<int>(RootPoint) != 0) {
    				read(RootPoint + 0x1B0, &SelfCoordinate, sizeof(SelfCoordinate));
                }
				read(CameraAddress + 0x5c0, &SelfViewCoordinate, sizeof(SelfViewCoordinate));
    			read(Controller + 0x570, &touch_information.MouseCoordinate, sizeof(touch_information.MouseCoordinate));
				SelfHandheldWeaponValue = read<int>(read<uintptr_t>(read<uintptr_t>(SelfAddress + 0x2a10) + 0x5D8) + 0xA90);
    		}
			
			OBJECTCOUNT[0] = 0;
			OBJECTCOUNT[1] = 0;
			OBJECTCOUNT[2] = 0;
			OBJECTCOUNT[3] = 0;
			OBJECTCOUNT[4] = 0;
			OBJECTCOUNT[5] = 0;
			
			if (read(MatrixAddress, &Matrix[0][0], 64)) {
				touch_information.Scal = sqrt(Matrix[0][0] * Matrix[0][0] + Matrix[1][0] * Matrix[1][0] + Matrix[2][0] * Matrix[2][0]);
			}
			
			for (int count = 0; count < ArraysCount; count++) {
				uintptr_t ObjectAddress = read<uintptr_t>(ArrayAddress + 0x8 * count);
    			if (ObjectAddress == 0 || ArrayAddress == ObjectAddress) {
    				continue;
    			}
					
				string ItemName = GetClassName(ObjectAddress, 0x18);
				if (strlen(ItemName.c_str()) < 6 || strlen(ItemName.c_str()) >= 38) {
					continue;
				}
				
				char ClassName[38] = "";
				char ObjectClassName[128] = "";
				strcpy(ClassName, ItemName.c_str());
				
				IsType = identifier.ObjectTypes(ClassName, ObjectClassName);
				
				
				uintptr_t RootPoint = read<uintptr_t>(ObjectAddress + 0x268);
                if (read<int>(RootPoint) != 0) {
    				read(RootPoint + 0x1B0, &ObjectCoordinate, sizeof(ObjectCoordinate));
                }
    				
    			if (ObjectCoordinate.x == 0 || ObjectCoordinate.y == 0 || ObjectCoordinate.z == 0) {
    				continue;
    			}
				
				if (read(MatrixAddress, &Matrix[0][0], 64)) {
					touch_information.Scal = sqrt(Matrix[0][0] * Matrix[0][0] + Matrix[1][0] * Matrix[1][0] + Matrix[2][0] * Matrix[2][0]);
				}
				sprintf(Shared_Information[OBJECTCOUNT[5]].HandheldWeaponName, "%s",ItemName.c_str());
				char *物品名字;
				if(所有物品(Shared_Information[OBJECTCOUNT[5]].HandheldWeaponName,&物品名字))
				char *物品名字;
				if(所有物品(ClassName,&物品名字))
				{
				   GetDistance(ObjectCoordinate, SelfCoordinate, Throw_Information[OBJECTCOUNT[5]].Distance);
					if (Throw_Information[OBJECTCOUNT[5]].Distance < 1 || Throw_Information[OBJECTCOUNT[5]].Distance > 80) {
        				continue;
        			}
					
					/*int IsExplosive = read<int>(ObjectAddress + 0x22C);
					if (IsExplosive == 3) {
						continue;
					}
					*/
					if (WorldTurnScreen(Throw_Information[OBJECTCOUNT[5]].ScreenCoordinates, Throw_Information[OBJECTCOUNT[5]].ScreenCamera, ObjectCoordinate)) {
						
							string Text = "";
							Text += 物品名字;
							Text += "[";
                    		Text += to_string((int)Throw_Information[OBJECTCOUNT[5]].Distance) += "米";
							Text += "]";
                    		ImVec2 TextSize = ImGui::CountTextSize(NULL, Text.c_str(), 18);
                    		drawlist->AddBoldText(NULL, 18, {Throw_Information[OBJECTCOUNT[5]].ScreenCoordinates.x - (TextSize.x / 2), Throw_Information[OBJECTCOUNT[5]].ScreenCoordinates.y - (TextSize.y / 2)}, ImColor(255, 90, 90, 255), Text.c_str());
					
						
						
					}
					OBJECTCOUNT[5]++;
				}
				if (IsType == 0) {
					continue;
				}
				if (IsType == 99999) {
					GetDistance(ObjectCoordinate, SelfCoordinate, Shared_Information[OBJECTCOUNT[0]].Distance);
					if (Shared_Information[OBJECTCOUNT[0]].Distance < 1 || Shared_Information[OBJECTCOUNT[0]].Distance > 500) {
        				continue;
        			}
    				
    				Shared_Information[OBJECTCOUNT[0]].Death = read<int>(ObjectAddress + 0xE40);
    				if (Shared_Information[OBJECTCOUNT[0]].Death == 3) {
    					continue;
    				}
    				
    				Shared_Information[OBJECTCOUNT[0]].Team = read<int>(ObjectAddress + 0xA70);
                	if (Shared_Information[OBJECTCOUNT[0]].Team == OwnTeam || Shared_Information[OBJECTCOUNT[0]].Team > 100 || Shared_Information[OBJECTCOUNT[0]].Team < 1) {
                    	continue;
                	}
    				
    				Shared_Information[OBJECTCOUNT[0]].Health = read<float>(ObjectAddress + 0xdd8) * 100 / read<float>(ObjectAddress + 0xde0);
    				if (Shared_Information[OBJECTCOUNT[0]].Health > 100) {
    					continue;
    				}

    				uintptr_t WeaponAddress = read<uintptr_t>(ObjectAddress + 0x2a10);
    				if (read<int>(WeaponAddress) != 0) {
    					uintptr_t WeaponInformationAddress = read<uintptr_t>(WeaponAddress + 0x5D8);
    					scid = read<int>(WeaponInformationAddress + 0xa90);
    					if (read<int>(WeaponInformationAddress + 0xA90) == 0) {
    						sprintf(Shared_Information[OBJECTCOUNT[0]].HandheldWeaponName, "空手");
    					} else if (read<int>(WeaponInformationAddress + 0xA90) != 0) {
    						GetUTF8(Shared_Information[OBJECTCOUNT[0]].HandheldWeaponName, read<uintptr_t>(WeaponInformationAddress + 0xC40));
    					}
    				}
    				
    				MeshAddress = read<uintptr_t>(ObjectAddress + 0x5c8);
    				if (read<int>(MeshAddress) != 0) {
    					ReadBone(MeshAddress + 0x1A0, MeshTrans);
    					TransformTurnMatrix(XMatrix, MeshTrans);
    				}
        			BoneAddress = read<uintptr_t>(MeshAddress + 0x6E8) + 0x30;
        			
        			Shared_Information[OBJECTCOUNT[0]].Blindage[0] = read<float>(MeshAddress + 0x34c);
        			Shared_Information[OBJECTCOUNT[0]].Blindage[1] = read<float>(MeshAddress + 0x350);
        			
        			
        			Shared_Information[OBJECTCOUNT[0]].IsBoot = read<int>(ObjectAddress + 0xa8c);
    				if (Shared_Information[OBJECTCOUNT[0]].IsBoot == 1) {
    					Shared_Information[OBJECTCOUNT[0]].ColorChanGeable = imguiswitch_information.colorswitch[6];
    					sprintf(Shared_Information[OBJECTCOUNT[0]].PlayerName, "人机", OBJECTCOUNT[0]);
    				} else if (Shared_Information[OBJECTCOUNT[0]].IsBoot == 0) {
    					Shared_Information[OBJECTCOUNT[0]].ColorChanGeable = imguiswitch_information.colorswitch[4];
    					GetUTF8(Shared_Information[OBJECTCOUNT[0]].PlayerName, read<uintptr_t>(ObjectAddress + 0x9f0));
    				}

    				GetBoneTransform(5, Shared_Information[OBJECTCOUNT[0]].WorldSkeletonCoordinates[0], Shared_Information[OBJECTCOUNT[0]].ScreenSkeletonCoordinates[0]);
    				GetBoneTransform(4, Shared_Information[OBJECTCOUNT[0]].WorldSkeletonCoordinates[1], Shared_Information[OBJECTCOUNT[0]].ScreenSkeletonCoordinates[1]);
					if (read<int>(MeshAddress + 0x6E8+0x8) == 68) {
						GetBoneTransform(57, Shared_Information[OBJECTCOUNT[0]].WorldSkeletonCoordinates[2], Shared_Information[OBJECTCOUNT[0]].ScreenSkeletonCoordinates[2]);
                    	GetBoneTransform(61, Shared_Information[OBJECTCOUNT[0]].WorldSkeletonCoordinates[3], Shared_Information[OBJECTCOUNT[0]].ScreenSkeletonCoordinates[3]);
					} else {
						GetBoneTransform(54, Shared_Information[OBJECTCOUNT[0]].WorldSkeletonCoordinates[2], Shared_Information[OBJECTCOUNT[0]].ScreenSkeletonCoordinates[2]);
                    	GetBoneTransform(58, Shared_Information[OBJECTCOUNT[0]].WorldSkeletonCoordinates[3], Shared_Information[OBJECTCOUNT[0]].ScreenSkeletonCoordinates[3]);
					}
    				
					LeftFootSkeleton = Shared_Information[OBJECTCOUNT[0]].WorldSkeletonCoordinates[1];
                    LeftFootSkeleton.z -= 20;
                    WorldTurnScreen(LeftFoot_Skeleton, LeftFootSkeleton);
    					
                    RihtFootSkeleton = Shared_Information[OBJECTCOUNT[0]].WorldSkeletonCoordinates[2];
                    RihtFootSkeleton.z -= 20;
                    WorldTurnScreen(RihtFoot_Skeleton, RihtFootSkeleton);
    				
    				HeadSkeleton = Shared_Information[OBJECTCOUNT[0]].WorldSkeletonCoordinates[0];
                    HeadSkeleton.z += 20;
                    WorldTurnScreen(Shared_Information[OBJECTCOUNT[0]].HeadSkeletonCoordinates, HeadSkeleton);
					
    				Shared_Information[OBJECTCOUNT[0]].BottomLeftFootSkeleton.x = Shared_Information[OBJECTCOUNT[0]].ScreenCoordinates.x - Shared_Information[OBJECTCOUNT[0]].ScreenCoordinates.z / 2;
                    Shared_Information[OBJECTCOUNT[0]].BottomLeftFootSkeleton.y = Shared_Information[OBJECTCOUNT[0]].HeadSkeletonCoordinates;
                    Shared_Information[OBJECTCOUNT[0]].BottomRihtFootSkeleton.x = Shared_Information[OBJECTCOUNT[0]].ScreenCoordinates.x + Shared_Information[OBJECTCOUNT[0]].ScreenCoordinates.z / 2;
                    Shared_Information[OBJECTCOUNT[0]].BottomRihtFootSkeleton.y = max(LeftFoot_Skeleton, RihtFoot_Skeleton);
					
					GetRadarCoordinates(Shared_Information[OBJECTCOUNT[0]].RadarCoordinates, touch_information.MouseCoordinate.y, ObjectCoordinate, SelfCoordinate, imguiswitch_information.floatswitch[42]);
					
					if (WorldTurnScreen(Shared_Information[OBJECTCOUNT[0]].ScreenCoordinates, Shared_Information[OBJECTCOUNT[0]].ScreenCamera, ObjectCoordinate)) {
						if (!imguiswitch_information.boolswitch[5]) {
						//骨骼
							if (imguiswitch_information.boolswitch[0]) {
							
								for (int i = 0; i < 14; i++) {
									if (read<int>(MeshAddress + 0x6E8+0x8) == 68) {
										GetBoneTransform(SkeletonList_New[i][0], Shared_Information[OBJECTCOUNT[0]].ScreenSkeletonSta[i]);
    									GetBoneTransform(SkeletonList_New[i][1], Shared_Information[OBJECTCOUNT[0]].ScreenSkeletonEnd[i]);
									} else {
										GetBoneTransform(SkeletonList_Old[i][0], Shared_Information[OBJECTCOUNT[0]].ScreenSkeletonSta[i]);
    									GetBoneTransform(SkeletonList_Old[i][1], Shared_Information[OBJECTCOUNT[0]].ScreenSkeletonEnd[i]);
									}
									
									drawlist->AddLine({Shared_Information[OBJECTCOUNT[0]].ScreenSkeletonSta[i].x, Shared_Information[OBJECTCOUNT[0]].ScreenSkeletonSta[i].y}, {Shared_Information[OBJECTCOUNT[0]].ScreenSkeletonEnd[i].x, Shared_Information[OBJECTCOUNT[0]].ScreenSkeletonEnd[i].y}, Shared_Information[OBJECTCOUNT[0]].ColorChanGeable, 2);
								}
							}
						
							if (imguiswitch_information.boolswitch[1]) {
								drawlist->AddRect({Shared_Information[OBJECTCOUNT[0]].BottomLeftFootSkeleton.x, Shared_Information[OBJECTCOUNT[0]].BottomLeftFootSkeleton.y}, {Shared_Information[OBJECTCOUNT[0]].BottomRihtFootSkeleton.x, Shared_Information[OBJECTCOUNT[0]].BottomRihtFootSkeleton.y}, Shared_Information[OBJECTCOUNT[0]].ColorChanGeable, 0, 0, 2);
							}
						} else if (imguiswitch_information.boolswitch[5]) {
						//骨骼
							if (imguiswitch_information.boolswitch[0] && Shared_Information[OBJECTCOUNT[0]].Distance <= imguiswitch_information.intswitch[91]) {
								for (int i = 0; i < 14; i++) {
									if (read<int>(MeshAddress + 0x6E8+0x8) == 68) {
										
										GetBoneTransform(SkeletonList_New[i][0], Shared_Information[OBJECTCOUNT[0]].ScreenSkeletonSta[i]);
    									GetBoneTransform(SkeletonList_New[i][1], Shared_Information[OBJECTCOUNT[0]].ScreenSkeletonEnd[i]);
									} else {
										GetBoneTransform(SkeletonList_Old[i][0], Shared_Information[OBJECTCOUNT[0]].ScreenSkeletonSta[i]);
    									GetBoneTransform(SkeletonList_Old[i][1], Shared_Information[OBJECTCOUNT[0]].ScreenSkeletonEnd[i]);
									}
									
									drawlist->AddLine({Shared_Information[OBJECTCOUNT[0]].ScreenSkeletonSta[i].x, Shared_Information[OBJECTCOUNT[0]].ScreenSkeletonSta[i].y}, {Shared_Information[OBJECTCOUNT[0]].ScreenSkeletonEnd[i].x, Shared_Information[OBJECTCOUNT[0]].ScreenSkeletonEnd[i].y}, Shared_Information[OBJECTCOUNT[0]].ColorChanGeable, 2);
								}
							}
						
							if (imguiswitch_information.boolswitch[1] && Shared_Information[OBJECTCOUNT[0]].Distance >= imguiswitch_information.intswitch[90]) {
								drawlist->AddRect({Shared_Information[OBJECTCOUNT[0]].BottomLeftFootSkeleton.x, Shared_Information[OBJECTCOUNT[0]].BottomLeftFootSkeleton.y}, {Shared_Information[OBJECTCOUNT[0]].BottomRihtFootSkeleton.x, Shared_Information[OBJECTCOUNT[0]].BottomRihtFootSkeleton.y}, Shared_Information[OBJECTCOUNT[0]].ColorChanGeable, 0, 0, 2);
							}
						}
						
						if (imguiswitch_information.boolswitch[2]) {
							drawlist->AddLine({resolution_information.Width, 0}, {Shared_Information[OBJECTCOUNT[0]].ScreenCoordinates.x, Shared_Information[OBJECTCOUNT[0]].HeadSkeletonCoordinates - 60}, Shared_Information[OBJECTCOUNT[0]].ColorChanGeable, imguiswitch_information.floatswitch[57]);
						}
						
						
						//血量绘制
						if (imguiswitch_information.boolswitch[6]) {
drawlist->AddRectFilled(
    ImVec2(Shared_Information[OBJECTCOUNT[0]].ScreenCoordinates.x - 75,
           Shared_Information[OBJECTCOUNT[0]].HeadSkeletonCoordinates - 30),
    ImVec2(Shared_Information[OBJECTCOUNT[0]].ScreenCoordinates.x - 75 +
               (1.5 * Shared_Information[OBJECTCOUNT[0]].Health),
           Shared_Information[OBJECTCOUNT[0]].HeadSkeletonCoordinates - 10),
    ImColor(0,255,0, 100)); // 浅蓝色，RGBA 中 R=0, G=128, B=255, A=128 代表一定透明度

// 边框颜色改为白色
drawlist->AddRect(
    ImVec2(Shared_Information[OBJECTCOUNT[0]].ScreenCoordinates.x - 75,
           Shared_Information[OBJECTCOUNT[0]].HeadSkeletonCoordinates - 30),
    ImVec2(Shared_Information[OBJECTCOUNT[0]].ScreenCoordinates.x + 75,
           Shared_Information[OBJECTCOUNT[0]].HeadSkeletonCoordinates - 10),
    ImColor(255, 255, 255, 200), // 白色，RGBA 中 R=255, G=255, B=255, A=200 代表一定透明度
    0.f);  // 圆角半径仍然为0，保持直角矩形

                        }
  
						if (imguiswitch_information.boolswitch[69]) {	
	// 绘制直角填充矩形作为生命条
drawlist->AddRectFilled(
    ImVec2(Shared_Information[OBJECTCOUNT[0]].ScreenCoordinates.x - 75,
           Shared_Information[OBJECTCOUNT[0]].HeadSkeletonCoordinates - 30),
    ImVec2(Shared_Information[OBJECTCOUNT[0]].ScreenCoordinates.x - 75 +
               (1.5 * Shared_Information[OBJECTCOUNT[0]].Health),
           Shared_Information[OBJECTCOUNT[0]].HeadSkeletonCoordinates - 10),
    TeamColor(Shared_Information[OBJECTCOUNT[0]].Team));

// 绘制直角边框矩形
drawlist->AddRect(
    ImVec2(Shared_Information[OBJECTCOUNT[0]].ScreenCoordinates.x - 75,
           Shared_Information[OBJECTCOUNT[0]].HeadSkeletonCoordinates - 30),
    ImVec2(Shared_Information[OBJECTCOUNT[0]].ScreenCoordinates.x + 75,
           Shared_Information[OBJECTCOUNT[0]].HeadSkeletonCoordinates - 10),
    ImColor(255, 255, 255, 200),
    0.f);  // 将圆角半径设为0，实现直角矩形											
						}
							
							
							
							
							
							
							
							
							
							
							
						
						
						
						
						
						
						
						
						if (imguiswitch_information.boolswitch[7]) {
							string Text = "";
                    		Text += to_string((int)Shared_Information[OBJECTCOUNT[0]].Distance) += "米";
                    		ImVec2 TextSize = ImGui::CountTextSize(NULL, Text.c_str(), 18);
                    		drawlist->AddText(NULL, 18, {Shared_Information[OBJECTCOUNT[0]].ScreenCoordinates.x - (TextSize.x / 2), Shared_Information[OBJECTCOUNT[0]].ScreenCoordinates.y + Shared_Information[OBJECTCOUNT[0]].ScreenCoordinates.z}, imguiswitch_information.colorswitch[0], Text.c_str());
						}
						
						if (imguiswitch_information.boolswitch[8]) {
							string Text = "";
    						Text += to_string((int)Shared_Information[OBJECTCOUNT[0]].Team);
                   			Text += "·";
							Text += Shared_Information[OBJECTCOUNT[0]].PlayerName;
    						ImVec2 TextSize = ImGui::CountTextSize(NULL, Text.c_str(), 18);
    						drawlist->AddText(NULL, 18, {Shared_Information[OBJECTCOUNT[0]].ScreenCoordinates.x - (TextSize.x / 2), Shared_Information[OBJECTCOUNT[0]].HeadSkeletonCoordinates - 20 - (TextSize.y / 2)}, imguiswitch_information.colorswitch[1], Text.c_str());
						}
						
						char *名称;
                ImTextureID 图片;
                
						if (imguiswitch_information.boolswitch[9] && 获取枪械信息1(scid, &图片,&名称)) {//手持绘制
						
    						string Text = "";
    							drawlist->AddImage(图片,ImVec2(Shared_Information[OBJECTCOUNT[0]].BottomLeftFootSkeleton.x - 50, Shared_Information[OBJECTCOUNT[0]].BottomLeftFootSkeleton.y - 75),ImVec2(Shared_Information[OBJECTCOUNT[0]].BottomLeftFootSkeleton.x + 60,Shared_Information[OBJECTCOUNT[0]].BottomLeftFootSkeleton.y- 40));
    					}
						
						if (initializeaimi && imguiswitch_information.boolswitch[52] && aiminur == OBJECTCOUNT[0]) {
ImVec2 circleCenter{
    (Shared_Information[OBJECTCOUNT[0]].BottomLeftFootSkeleton.x + Shared_Information[OBJECTCOUNT[0]].BottomRihtFootSkeleton.x) / 2,
    (Shared_Information[OBJECTCOUNT[0]].BottomLeftFootSkeleton.y + Shared_Information[OBJECTCOUNT[0]].BottomRihtFootSkeleton.y) / 2
};

float circleRadius = imguiswitch_information.floatswitch[50];
drawlist->AddCircle(
    circleCenter,
    circleRadius,
    Shared_Information[OBJECTCOUNT[0]].ColorChanGeable,
    0,
    2);
						}
					}
					//背后
					if (imguiswitch_information.boolswitch[4]) {
						string Text = "";
                    	Text += to_string((int)Shared_Information[OBJECTCOUNT[0]].Distance) + "米";
                    	ImVec2 TextSize = ImGui::CountTextSize(NULL, Text.c_str(), 20);
						if (Shared_Information[OBJECTCOUNT[0]].ScreenCoordinates.x < 0) {
                        	drawlist->AddCircleFilled({50, Shared_Information[OBJECTCOUNT[0]].ScreenCoordinates.y}, 50, Shared_Information[OBJECTCOUNT[0]].ColorChanGeable);
                        	drawlist->AddText(NULL, 20, {50 - (TextSize.x / 2), Shared_Information[OBJECTCOUNT[0]].ScreenCoordinates.y - (TextSize.y / 2)}, ImColor(255, 255, 255, 255), Text.c_str());
                    	} else if (Shared_Information[OBJECTCOUNT[0]].ScreenCamera > 0 && Shared_Information[OBJECTCOUNT[0]].ScreenCoordinates.x > resolution_information.ScreenWidth) {
                        	drawlist->AddCircleFilled({resolution_information.ScreenWidth - 50, Shared_Information[OBJECTCOUNT[0]].ScreenCoordinates.y}, 50, Shared_Information[OBJECTCOUNT[0]].ColorChanGeable);
                        	drawlist->AddText(NULL, 20, {resolution_information.ScreenWidth - 50 - (TextSize.x / 2), Shared_Information[OBJECTCOUNT[0]].ScreenCoordinates.y - (TextSize.y / 2)}, ImColor(255, 255, 255, 255), Text.c_str());
                    	} else if (Shared_Information[OBJECTCOUNT[0]].ScreenCamera > 0 && Shared_Information[OBJECTCOUNT[0]].ScreenCoordinates.y < 0) {
                        	drawlist->AddCircleFilled({Shared_Information[OBJECTCOUNT[0]].ScreenCoordinates.x, 50}, 50, Shared_Information[OBJECTCOUNT[0]].ColorChanGeable);
                        	drawlist->AddText(NULL, 20, {Shared_Information[OBJECTCOUNT[0]].ScreenCoordinates.x - (TextSize.x / 2), 50 - (TextSize.y / 2)}, ImColor(255, 255, 255, 255), Text.c_str());
                    	} else if (Shared_Information[OBJECTCOUNT[0]].ScreenCamera < 0) {
                        	drawlist->AddCircleFilled({Shared_Information[OBJECTCOUNT[0]].ScreenCoordinates.x, resolution_information.ScreenHeiht - 50}, 50, Shared_Information[OBJECTCOUNT[0]].ColorChanGeable);
                        	drawlist->AddText(NULL, 20, {Shared_Information[OBJECTCOUNT[0]].ScreenCoordinates.x - (TextSize.x / 2), resolution_information.ScreenHeiht - 50 - (TextSize.y / 2)}, ImColor(255, 255, 255, 255), Text.c_str());
                    	}
					}
					
					if (imguiswitch_information.boolswitch[3]) {
						drawlist->AddCircleFilled({resolution_information.Width + imguiswitch_information.floatswitch[40], resolution_information.Heiht + imguiswitch_information.floatswitch[41]}, 5, ImColor(255, 255, 255, 255));
						if (CapTivity(imguiswitch_information.floatswitch[43], Shared_Information[OBJECTCOUNT[0]].RadarCoordinates)) {
							drawlist->AddCircleFilled({resolution_information.Width + imguiswitch_information.floatswitch[40] + Shared_Information[OBJECTCOUNT[0]].RadarCoordinates.x, resolution_information.Heiht + imguiswitch_information.floatswitch[41] + Shared_Information[OBJECTCOUNT[0]].RadarCoordinates.y}, 5, Shared_Information[OBJECTCOUNT[0]].ColorChanGeable);
						}
					}
					OBJECTCOUNT[0]++;
				} else if (IsType > 10900 && IsType < 10930) {
					GetDistance(ObjectCoordinate, SelfCoordinate, Vehicle_Information[OBJECTCOUNT[1]].Distance);
					if (Vehicle_Information[OBJECTCOUNT[1]].Distance < 10 || Vehicle_Information[OBJECTCOUNT[1]].Distance > 900) {
        				continue;
        			}
							
					uintptr_t VehicleAddress = read<uintptr_t>(ObjectAddress + 0xa58);
					if (read<int>(VehicleAddress) == 0) {
						continue;
					}
							
					Vehicle_Information[OBJECTCOUNT[1]].Fuel = read<float>(VehicleAddress + 0x1DC) * 100 / read<float>(VehicleAddress + 0x1D8);
					if (Vehicle_Information[OBJECTCOUNT[1]].Fuel < 1 || Vehicle_Information[OBJECTCOUNT[1]].Fuel > 100) {
						continue;
					}
							
					Vehicle_Information[OBJECTCOUNT[1]].Health = read<float>(VehicleAddress + 0x1B8) * 100 / read<float>(VehicleAddress + 0x1B4);
					if (Vehicle_Information[OBJECTCOUNT[1]].Health < 1 || Vehicle_Information[OBJECTCOUNT[1]].Health > 100) {
						continue;
					}
					
					if (WorldTurnScreen(Vehicle_Information[OBJECTCOUNT[1]].ScreenCoordinates, Vehicle_Information[OBJECTCOUNT[1]].ScreenCamera, ObjectCoordinate)) {
						if (imguiswitch_information.boolswitch[11]) {
							string Text = "";
							Text += ObjectClassName;
							Text += "[";
                    		Text += to_string((int)Vehicle_Information[OBJECTCOUNT[1]].Distance) += "米";
							Text += "]";
							ImVec2 TextSize = ImGui::CountTextSize(NULL, Text.c_str(), 20);
                    		drawlist->AddBoldText(NULL, 20, {Vehicle_Information[OBJECTCOUNT[1]].ScreenCoordinates.x - (TextSize.x / 2), Vehicle_Information[OBJECTCOUNT[1]].ScreenCoordinates.y - 30 - (TextSize.y / 2)}, ImColor(255, 255, 255, 255), Text.c_str());
						}
						
						if (imguiswitch_information.boolswitch[12]) {
							drawlist->AddRectFilled({Vehicle_Information[OBJECTCOUNT[1]].ScreenCoordinates.x - 50, Vehicle_Information[OBJECTCOUNT[1]].ScreenCoordinates.y - 18}, {Vehicle_Information[OBJECTCOUNT[1]].ScreenCoordinates.x - 50 + Vehicle_Information[OBJECTCOUNT[1]].Fuel, Vehicle_Information[OBJECTCOUNT[1]].ScreenCoordinates.y - 10}, ImColor(0,255,0, 180));
                    		drawlist->AddRect({Vehicle_Information[OBJECTCOUNT[1]].ScreenCoordinates.x - 50, Vehicle_Information[OBJECTCOUNT[1]].ScreenCoordinates.y - 18}, {Vehicle_Information[OBJECTCOUNT[1]].ScreenCoordinates.x + 50, Vehicle_Information[OBJECTCOUNT[1]].ScreenCoordinates.y - 10}, ImColor(0, 0, 0, 200), 0, 0, 2);
						}
						
						if (imguiswitch_information.boolswitch[13]) {
							drawlist->AddRectFilled({Vehicle_Information[OBJECTCOUNT[1]].ScreenCoordinates.x - 50, Vehicle_Information[OBJECTCOUNT[1]].ScreenCoordinates.y - 8}, {Vehicle_Information[OBJECTCOUNT[1]].ScreenCoordinates.x - 50 + Vehicle_Information[OBJECTCOUNT[1]].Health, Vehicle_Information[OBJECTCOUNT[1]].ScreenCoordinates.y}, ImColor(255,255,0, 180));
                    		drawlist->AddRect({Vehicle_Information[OBJECTCOUNT[1]].ScreenCoordinates.x - 50, Vehicle_Information[OBJECTCOUNT[1]].ScreenCoordinates.y - 8}, {Vehicle_Information[OBJECTCOUNT[1]].ScreenCoordinates.x + 50, Vehicle_Information[OBJECTCOUNT[1]].ScreenCoordinates.y}, ImColor(0, 0, 0, 200), 0, 0, 2);
						}
					}
					OBJECTCOUNT[1]++;
				} else if (IsType > 10800 && IsType < 10810) {
					GetDistance(ObjectCoordinate, SelfCoordinate, Throw_Information[OBJECTCOUNT[2]].Distance);
					if (Throw_Information[OBJECTCOUNT[2]].Distance < 1 || Throw_Information[OBJECTCOUNT[2]].Distance > 80) {
        				continue;
        			}
					
					/*int IsExplosive = read<int>(ObjectAddress + 0x22C);
					if (IsExplosive == 3) {
						continue;
					}
					*/
					if (WorldTurnScreen(Throw_Information[OBJECTCOUNT[2]].ScreenCoordinates, Throw_Information[OBJECTCOUNT[2]].ScreenCamera, ObjectCoordinate)) {
						if (imguiswitch_information.boolswitch[14]) {
							string Text = "";
							Text += ObjectClassName;
							Text += "[";
                    		Text += to_string((int)Throw_Information[OBJECTCOUNT[2]].Distance) += "米";
							Text += "]";
                    		ImVec2 TextSize = ImGui::CountTextSize(NULL, Text.c_str(), 18);
                    		drawlist->AddBoldText(NULL, 18, {Throw_Information[OBJECTCOUNT[2]].ScreenCoordinates.x - (TextSize.x / 2), Throw_Information[OBJECTCOUNT[2]].ScreenCoordinates.y - (TextSize.y / 2)}, ImColor(255, 90, 90, 255), Text.c_str());
						}
						
						if (imguiswitch_information.boolswitch[15]) {
							drawlist->AddLine({resolution_information.Width, resolution_information.Heiht}, {Throw_Information[OBJECTCOUNT[2]].ScreenCoordinates.x, Throw_Information[OBJECTCOUNT[2]].ScreenCoordinates.y}, ImColor(255, 30, 30, 255), 2);
						}
					}
					OBJECTCOUNT[2]++;
				} else if (IsType > 10700 && IsType < 10710) {
					GetDistance(ObjectCoordinate, SelfCoordinate, Sundries_Information[OBJECTCOUNT[3]].Distance);
					if (IsType == 10701) {
						if (Sundries_Information[OBJECTCOUNT[3]].Distance < 1 || Sundries_Information[OBJECTCOUNT[3]].Distance > 900) {
        					continue;
        				}
					} else if (IsType >= 10702) {
						if (Sundries_Information[OBJECTCOUNT[3]].Distance < 1 || Sundries_Information[OBJECTCOUNT[3]].Distance > 100) {
        					continue;
        				}
					}
					
					if (WorldTurnScreen(Sundries_Information[OBJECTCOUNT[3]].ScreenCoordinates, Sundries_Information[OBJECTCOUNT[3]].ScreenCamera, ObjectCoordinate)) {
						if (IsType <= 10703 && imguiswitch_information.boolswitch[17]) {
							string Text = "";
							Text += ObjectClassName;
							Text += "[";
                    		Text += to_string((int)Sundries_Information[OBJECTCOUNT[3]].Distance) += "米";
							Text += "]";
                    		ImVec2 TextSize = ImGui::CountTextSize(NULL, Text.c_str(), 18);
                    		drawlist->AddBoldText(NULL, 18, {Sundries_Information[OBJECTCOUNT[3]].ScreenCoordinates.x - (TextSize.x / 2), Sundries_Information[OBJECTCOUNT[3]].ScreenCoordinates.y - (TextSize.y / 2)}, ImColor(255, 185, 210, 255), Text.c_str());
						}
						
						if (IsType == 10704 && imguiswitch_information.boolswitch[18]) {
							string Text = "";
							Text += ObjectClassName;
							Text += "[";
                    		Text += to_string((int)Sundries_Information[OBJECTCOUNT[3]].Distance) += "米";
							Text += "]";
                    		ImVec2 TextSize = ImGui::CountTextSize(NULL, Text.c_str(), 18);
                    		drawlist->AddBoldText(NULL, 18, {Sundries_Information[OBJECTCOUNT[3]].ScreenCoordinates.x - (TextSize.x / 2), Sundries_Information[OBJECTCOUNT[3]].ScreenCoordinates.y - (TextSize.y / 2)}, ImColor(190, 100, 230, 255), Text.c_str());
						}
					}
					OBJECTCOUNT[3]++;
				} else if (IsType > 10000 && IsType < 10700) {
					GetDistance(ObjectCoordinate, SelfCoordinate, Resource_Information[OBJECTCOUNT[4]].Distance);
					if (Resource_Information[OBJECTCOUNT[4]].Distance < 3 || Resource_Information[OBJECTCOUNT[4]].Distance > 50) {
        				continue;
        			}
					
					if (WorldTurnScreen(Resource_Information[OBJECTCOUNT[4]].ScreenCoordinates, Resource_Information[OBJECTCOUNT[4]].ScreenCamera, ObjectCoordinate)) {
						if (IsType > 10100 && IsType < 10110 && imguiswitch_information.boolswitch[23]) {
							string Text = "";
							Text += ObjectClassName;
							Text += "[";
                    		Text += to_string((int)Resource_Information[OBJECTCOUNT[4]].Distance) += "米";
							Text += "]";
                    		ImVec2 TextSize = ImGui::CountTextSize(NULL, Text.c_str(), 18);
                    		drawlist->AddBoldText(NULL, 18, {Resource_Information[OBJECTCOUNT[4]].ScreenCoordinates.x - (TextSize.x / 2), Resource_Information[OBJECTCOUNT[4]].ScreenCoordinates.y - (TextSize.y / 2)}, ImColor(130, 190, 160, 255), Text.c_str());
						} else if (IsType > 10000 && IsType < 10100 && imguiswitch_information.boolswitch[24]) {
							string Text = "";
							Text += ObjectClassName;
							Text += "[";
                    		Text += to_string((int)Resource_Information[OBJECTCOUNT[4]].Distance) += "米";
							Text += "]";
                    		ImVec2 TextSize = ImGui::CountTextSize(NULL, Text.c_str(), 18);
                    		drawlist->AddBoldText(NULL, 18, {Resource_Information[OBJECTCOUNT[4]].ScreenCoordinates.x - (TextSize.x / 2), Resource_Information[OBJECTCOUNT[4]].ScreenCoordinates.y - (TextSize.y / 2)}, ImColor(190, 210, 140, 255), Text.c_str());
						} else if (IsType > 10400 && IsType < 10420 && imguiswitch_information.boolswitch[25]) {
							string Text = "";
							Text += ObjectClassName;
							Text += "[";
                    		Text += to_string((int)Resource_Information[OBJECTCOUNT[4]].Distance) += "米";
							Text += "]";
                    		ImVec2 TextSize = ImGui::CountTextSize(NULL, Text.c_str(), 18);
                    		drawlist->AddBoldText(NULL, 18, {Resource_Information[OBJECTCOUNT[4]].ScreenCoordinates.x - (TextSize.x / 2), Resource_Information[OBJECTCOUNT[4]].ScreenCoordinates.y - (TextSize.y / 2)}, ImColor(180, 120, 210, 255), Text.c_str());
						} else if (IsType > 10600 && IsType < 10610 && imguiswitch_information.boolswitch[26]) {
							string Text = "";
							Text += ObjectClassName;
							Text += "[";
                    		Text += to_string((int)Resource_Information[OBJECTCOUNT[4]].Distance) += "米";
							Text += "]";
                    		ImVec2 TextSize = ImGui::CountTextSize(NULL, Text.c_str(), 18);
                    		drawlist->AddBoldText(NULL, 18, {Resource_Information[OBJECTCOUNT[4]].ScreenCoordinates.x - (TextSize.x / 2), Resource_Information[OBJECTCOUNT[4]].ScreenCoordinates.y - (TextSize.y / 2)}, ImColor(180, 150, 255, 255), Text.c_str());
						}
					}
					OBJECTCOUNT[4]++;
				}
			}
			
			
			
			
			
			
			
			
			
			//自瞄
					if (initializeaimi) {
				if (!aimiswitch) {
					aimi_abs = 0;
                    aimitar = -1;
					for (int i = 0; i < OBJECTCOUNT[0]; i++) {
						if (imguiswitch_information.intswitch[52] == 1) {
							if (Shared_Information[i].Health <= 0) {
								aimifal = true;
							} else {
								aimifal = false;
							}
						} else {
							aimifal = false;
						}
						if (imguiswitch_information.intswitch[54] == 1) {
							if (Shared_Information[i].IsBoot == 1) {
								aimibot = true;
							} else {
								aimibot = false;
							}
						} else {
							aimibot = false;
						}
						if (imguiswitch_information.intswitch[55] == 1) {
							if (Shared_Information[i].Blindage[0] - Shared_Information[i].Blindage[1] > 0.06) {
								aimidage = true;
							} else {
								aimidage = false;
							}
						} else {
							aimidage = false;
						}
						
						
								aimi_x_abs = abs(resolution_information.Width - Shared_Information[i].ScreenSkeletonCoordinates[imguiswitch_information.intswitch[51]].x);
                        aimi_y_abs = abs(resolution_information.Heiht - Shared_Information[i].ScreenSkeletonCoordinates[imguiswitch_information.intswitch[51]].y);
						if (Shared_Information[i].ScreenCamera > 0.01 && Shared_Information[i].Distance <= imguiswitch_information.floatswitch[51] && imguiswitch_information.intswitch[59] && !aimifal && !aimibot && !aimidage && aimi_x_abs < imguiswitch_information.floatswitch[50] && aimi_y_abs < imguiswitch_information.floatswitch[50]) {
							switch (imguiswitch_information.intswitch[53]) {
								case 0: {
									if (aimi_abs == 0) {
                                		aimitar = i;
    									aiminame = Shared_Information[i].PlayerName;
                                		aimi_abs = aimi_x_abs + aimi_y_abs;
                            		} else {
										if (aimi_abs > aimi_x_abs + aimi_y_abs) {
                                			aimitar = i;
											aiminame = Shared_Information[i].PlayerName;
                                			aimi_abs = aimi_x_abs + aimi_y_abs;
										}
                            		}
								}
								break;
								case 1: {
									if (aimi_abs == 0) {
                                		aimitar = i;
    									aiminame = Shared_Information[i].PlayerName;
										aimidistance = Shared_Information[i].Distance;
                                		aimi_abs = aimi_x_abs + aimi_y_abs;
                            		} else {
										if (aimidistance > Shared_Information[i].Distance) {
                                			aimitar = i;
    										aiminame = Shared_Information[i].PlayerName;
											aimidistance = Shared_Information[i].Distance;
                                			aimi_abs = aimi_x_abs + aimi_y_abs;
										}
                            		}
								}
								break;
							}
						}
					}
					if (aimitar == -1) {
                        aimiswitch = false;
                    } else if (aimitar > -1) {
                        aimiswitch = true;
                        aimitiem.looptimesta();
                        aimista = Shared_Information[aimitar].WorldSkeletonCoordinates[imguiswitch_information.intswitch[51]];
                        aimiend = Shared_Information[aimitar].WorldSkeletonCoordinates[imguiswitch_information.intswitch[51]];
                    }
					aiminur = aimitar;
				}
				if (imguiswitch_information.intswitch[52] == 1) {
					if (Shared_Information[aimitar].Health <= 0) {
						aimifal = true;
					} else {
						aimifal = false;
					}
				} else {
					aimifal = false;
				}
				if (imguiswitch_information.intswitch[54] == 1) {
					if (Shared_Information[aimitar].IsBoot == 1) {
						aimibot = true;
					} else {
						aimibot = false;
					}
				} else {
					aimibot = false;
				}
				if (imguiswitch_information.intswitch[55] == 1) {
					if (Shared_Information[aimitar].Blindage[0] - Shared_Information[aimitar].Blindage[1] > 0.06) {
						aimidage = true;
					} else {
						aimidage = false;
					}
				} else {
					aimidage = false;
				}
				aimi_x_abs = abs(resolution_information.Width - Shared_Information[aimitar].ScreenSkeletonCoordinates[imguiswitch_information.intswitch[51]].x);
                aimi_y_abs = abs(resolution_information.Heiht - Shared_Information[aimitar].ScreenSkeletonCoordinates[imguiswitch_information.intswitch[51]].y);
				if (Shared_Information[aimitar].ScreenCamera > 0.01 && Shared_Information[aimitar].Distance <= imguiswitch_information.floatswitch[51] && imguiswitch_information.intswitch[59] && !aimifal && !aimibot && !aimidage && !touch_information.TouchAimAtControl && aimiswitch && (IsFire == 1 || IsFire == 255 || IsCamera == 512 || IsCamera == 513) && aimi_x_abs < imguiswitch_information.floatswitch[50] && aimi_y_abs < imguiswitch_information.floatswitch[50]) {
					if (aiminame != Shared_Information[aimitar].PlayerName) {
                        for (int i = 0; i < OBJECTCOUNT[0]; i++) {
                            if (aiminame == Shared_Information[i].PlayerName) {
                                aimitar = i;
                                break;
                            }
                        }
                    }
					looptime = aimitiem.getlooptime();
                    if (looptime >= 100000000) {
						if (aimista != Shared_Information[aimitar].WorldSkeletonCoordinates[imguiswitch_information.intswitch[51]]) {
							float distance = GetDistance(aimista, Shared_Information[aimitar].WorldSkeletonCoordinates[imguiswitch_information.intswitch[51]]);
                        	float speed = (distance / (looptime * 0.00000001));
							aimiant = (Shared_Information[aimitar].WorldSkeletonCoordinates[imguiswitch_information.intswitch[51]] - aimista) / distance * ((Shared_Information[aimitar].Distance * imguiswitch_information.floatswitch[52]) * (speed * imguiswitch_information.floatswitch[52]));
                            aimiend = (aimiant + Shared_Information[aimitar].WorldSkeletonCoordinates[imguiswitch_information.intswitch[51]]);
						} else {
							aimiend = Shared_Information[aimitar].WorldSkeletonCoordinates[imguiswitch_information.intswitch[51]];
						}
						aimitiem.looptimesta();
                        aimista = Shared_Information[aimitar].WorldSkeletonCoordinates[imguiswitch_information.intswitch[51]];
					} else {
						aimiend = aimiant + Shared_Information[aimitar].WorldSkeletonCoordinates[imguiswitch_information.intswitch[51]];
					}
					//压枪
					if (IsFire == 1 || IsFire == 255) {
						
						
						
						
						
						if (IsCamera == 512 | IsCamera == 513 ||IsCamera == 16 | IsCamera == 1040 | IsCamera == 1296 | IsCamera == 5136 | IsCamera == 5392 || IsCamera == 272 || IsCamera == 5392 || IsCamera == 4112 || IsCamera == 273 || IsCamera == 401 || IsCamera == 4368 || IsCamera == 147 || IsCamera == 145 || IsCamera == 1041 || IsCamera == 5137 || IsCamera == 1297) {
							if (SelfAction == 256) {
								SelfViewCoordinate.z += Shared_Information[aimitar].Distance * imguiswitch_information.floatswitch[53] * WeaponPressureGunValue(SelfHandheldWeaponValue);
							} else if (SelfAction == 257) {
								SelfViewCoordinate.z += Shared_Information[aimitar].Distance * imguiswitch_information.floatswitch[54] * WeaponPressureGunValue(SelfHandheldWeaponValue);
							} else if (SelfAction == 258) {
								SelfViewCoordinate.z += Shared_Information[aimitar].Distance * imguiswitch_information.floatswitch[55] * WeaponPressureGunValue(SelfHandheldWeaponValue);
							}
						}
						touchdriven.setFireIo(true);
					} else {
						touchdriven.setFireIo(false);
					}
					if (aimiend.x != 0 || aimiend.y != 0 || aimiend.z != 0) {
						touch_information.AimingCoordinates = FastAtan2(aimiend, SelfViewCoordinate);
					}
					if (imguiswitch_information.intswitch[52] == 1) {
						if (Shared_Information[aimitar].Health <= 0) {
							aimifal = true;
						} else {
							aimifal = false;
						}
					} else {
						aimifal = false;
					}
					if (imguiswitch_information.intswitch[54] == 1) {
						if (Shared_Information[aimitar].IsBoot == 1) {
							aimibot = true;
						} else {
							aimibot = false;
						}
					} else {
						aimibot = false;
					}
					if (imguiswitch_information.intswitch[55] == 1) {
						if (Shared_Information[aimitar].Blindage[0] - Shared_Information[aimitar].Blindage[1] > 0.06) {
							aimidage = true;
						} else {
							aimidage = false;
						}
					} else {
						aimidage = false;
					}
					switch (imguiswitch_information.intswitch[50]) {
						case 0: {
                            if (Shared_Information[aimitar].ScreenCamera > 0.01 && Shared_Information[aimitar].Distance <= imguiswitch_information.floatswitch[51] && imguiswitch_information.intswitch[59] && !aimifal && !aimibot && !aimidage && !touch_information.TouchAimAtControl && aimiswitch && (IsFire == 1 || IsCamera == 255) && (Shared_Information[aimitar].Distance <= imguiswitch_information.floatswitch[56] || (IsCamera == 512 || IsCamera == 513))) {
        						if (aiminame != Shared_Information[aimitar].PlayerName) {
                        			for (int i = 0; i < OBJECTCOUNT[0]; i++) {
                            			if (aiminame == Shared_Information[i].PlayerName) {
                                			aimitar = i;
                                			break;
                            			}
                        			}
                    			}
        						touchdriven.setAimIo(true);
                            } else {
                                aimiswitch = false;
								touchdriven.setAimIo(false);
								memset(&aimiant, 0, sizeof(aimiant));
                            }
						}
						break;
						case 1: {
                            if (Shared_Information[aimitar].ScreenCamera > 0.01 && Shared_Information[aimitar].Distance <= imguiswitch_information.floatswitch[51] && imguiswitch_information.intswitch[59] && !aimifal && !aimibot && !aimidage && !touch_information.TouchAimAtControl && aimiswitch && (IsFire == 512 || IsCamera == 513)) {
        						if (aiminame != Shared_Information[aimitar].PlayerName) {
                        			for (int i = 0; i < OBJECTCOUNT[0]; i++) {
                            			if (aiminame == Shared_Information[i].PlayerName) {
                                			aimitar = i;
                                			break;
                            			}
                        			}
                    			}
        						touchdriven.setAimIo(true);
                            } else {
                                aimiswitch = false;
								touchdriven.setAimIo(false);
								memset(&aimiant, 0, sizeof(aimiant));
                            }
						}
						break;
						case 2: {
                            if (Shared_Information[aimitar].ScreenCamera > 0.01 && Shared_Information[aimitar].Distance <= imguiswitch_information.floatswitch[51] && imguiswitch_information.intswitch[59] && !aimifal && !aimibot && !aimidage && !touch_information.TouchAimAtControl && aimiswitch && (IsFire == 1 || IsFire == 255 || IsCamera == 512 || IsCamera == 513) && (IsFire == 1 || IsFire == 255) && (Shared_Information[aimitar].Distance <= imguiswitch_information.floatswitch[56] || (IsCamera == 512 || IsCamera == 513))) {
        						if (aiminame != Shared_Information[aimitar].PlayerName) {
                        			for (int i = 0; i < OBJECTCOUNT[0]; i++) {
                            			if (aiminame == Shared_Information[i].PlayerName) {
                                			aimitar = i;
                                			break;
                            			}
                        			}
                    			}
        						touchdriven.setAimIo(true);
                            } else {
                                aimiswitch = false;
								touchdriven.setAimIo(false);
								memset(&aimiant, 0, sizeof(aimiant));
                            }
						}
						break;
					}
				} else {
					aimiswitch = false;
					touchdriven.setAimIo(false);
					memset(&aimiant, 0, sizeof(aimiant));
				}
			}
			float CoordinatesW = resolution_information.ScreenWidth * touch_information.TouchRadius;
			float CoordinatesX = resolution_information.ScreenWidth * touch_information.TouchPoints.y;
        	float CoordinatesY = resolution_information.ScreenHeiht * (1 - touch_information.TouchPoints.x);
			if (initializeaimi && imguiswitch_information.boolswitch[50]) {
       			string Text = "";
        		Text += "触摸控制区域";
				ImVec2 TextSize = ImGui::CountTextSize(NULL, Text.c_str(), 30);
				drawlist->AddText(NULL, 30, {CoordinatesX - (TextSize.x / 2), CoordinatesY - (TextSize.y / 2)}, ImColor(255, 255, 255, 255), Text.c_str());
        		drawlist->AddRectFilled({CoordinatesX - CoordinatesW, CoordinatesY - CoordinatesW}, {CoordinatesX + CoordinatesW, CoordinatesY + CoordinatesW}, ImColor(200, 0, 0, 100));
    		}
			
			
			
		/*	if (imguiswitch_information.boolswitch[51] && initializeaimi) {
        		drawlist->AddCircle({resolution_information.Width, resolution_information.Heiht}, imguiswitch_information.floatswitch[50], ImColor(255, 255, 255, 255), 0, 2);
    		}*/
    		 if (OBJECTCOUNT[0] == 0) {
    		 string Text = "DE";
         	ImVec2 TextSize = ImGui::CountTextSize(NULL, Text.c_str(), 50);
    		drawlist->AddText(NULL, 70, {resolution_information.Width - (TextSize.x / 1.5), 116 - (TextSize.y / 2)}, ImColor(0, 0, 0, 255), Text.c_str());
    		Text += "公益内核-TG@iOSVN";
        	drawlist->AddText(NULL, 40, {resolution_information.Width - (TextSize.x / 0.1), 260 - (TextSize.y / 2)}, ImColor(0, 128, 255, 200), Text.c_str());
    		 } else if (OBJECTCOUNT[0] != 0) {
    		 string Text = "";
    		  Text = to_string((int)OBJECTCOUNT[0]);
    		 ImVec2 TextSize = ImGui::CountTextSize(NULL, Text.c_str(), 50);
    		drawlist->AddText(NULL, 70, {resolution_information.Width - (TextSize.x / 1.5), 116 - (TextSize.y / 2)}, ImColor(0, 0, 0, 255), Text.c_str());
    		 }
    	    if (OBJECTCOUNT[0] == 0) {
    		string Text = "DE";
         	ImVec2 TextSize = ImGui::CountTextSize(NULL, Text.c_str(), 50);
    		drawlist->AddText(NULL, 70, {resolution_information.Width - (TextSize.x / 1.5), 116 - (TextSize.y / 2)}, ImColor(255, 255, 255, 255), Text.c_str());
    		Text += "公益内核-TG@iOSVN";
        	drawlist->AddText(NULL, 40, {resolution_information.Width - (TextSize.x / 0.1), 260 - (TextSize.y / 2)}, ImColor(0, 128, 255, 200), Text.c_str());
    		 } else if (OBJECTCOUNT[0] != 0) {
    		 string Text = "";
    		  Text = to_string((int)OBJECTCOUNT[0]);
    		 ImVec2 TextSize = ImGui::CountTextSize(NULL, Text.c_str(), 50);
    		drawlist->AddText(NULL, 70, {resolution_information.Width - (TextSize.x / 1.5), 116 - (TextSize.y / 2)}, ImColor(255, 255, 255, 255), Text.c_str());
    		 }
		}
		else if (!IsGameStart) {
			string Text = "";
        	Text += "公益内核-TG@iOSVN";
        	ImVec2 TextSize = ImGui::CountTextSize(NULL, Text.c_str(), 50);
        	drawlist->AddText(NULL, 50, {resolution_information.Width - (TextSize.x / 2), 260 - (TextSize.y / 2)}, ImColor(0, 128, 255, 200), Text.c_str());
		}
	}
}
float ImGuiELGS::WeaponPressureGunValue(int Index) {
	switch (Index) {
		case 101008:
			return 0.95; // M762
			break;
		case 101001:
			return 0.95; // AKM
			break;
		case 101005:
			return 0.95; // Groza
			break;
		case 101012:
			return 0.95; // 蜜獾突击步枪
			break;
		case 101004:
			return 0.85; // M416
			break;
		case 101003:
			return 0.85; // SCAR-L
			break;
		case 101002:
			return 0.85; // M16A4
			break;
		case 101009:
			return 0.85; // Mk47
			break;
		case 101006:
			return 0.85; // AUG
			break;
		case 101010:
			return 0.85; // G36C
			break;
		case 101007:
			return 0.85; // QBZ
			break;
		case 101011:
			return 0.85; // AC-VAL
			break;
		case 105001:
			return 0.62; // M249
			break;
		case 105002:
			return 0.62; // DP-28
			break;
		case 105010:
			return 0.62; // MG3
			break;
		case 102001:
			return 0.55; // UZI
			break;
		case 102003:
			return 0.55; // Vector
			break;
		case 100103:
			return 0.55; // PP-19
			break;
		case 102007:
			return 0.55; // MP5K
			break;
		case 102002:
			return 0.55; // UMP 5
			break;
		case 102004:
			return 0.55; // 汤姆逊
			break;
		case 102105:
			return 0.55; // P90
			break;
		case 102005:
			return 0.55; // 野牛
			break;
		default:
			return 0.75; // 未收录
			break;
	}
	return 0;
}
