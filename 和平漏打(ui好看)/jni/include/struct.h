// 加密频道: https://t.me/A_Protect
// 破解频道: https://t.me/abcdefgjh666
// 加密QQ群: 1101741141
// 开源人: abcdefgjh

void clearcode()
{

ImGui::Spacing();
ImGui::Spacing();
ImGui::Spacing();
ImGui::Spacing();
ImGui::Spacing();
ImGui::Spacing();
ImGui::Spacing();
ImGui::Spacing();
}

void childspace()
{

    ImGui::Spacing();
    ImGui::Spacing();
    ImGui::Spacing();
}


float Crozn_Skins;
   float Face_Skin;
   float Bag_Skin;
   float Helmet_Skin;
   float Emote_Skin;
   float Parachute_Skin;
   float M416_Skin;
   float AKM_Skin;
   float SCARL_Skin;
   float M762_Skin;
   float GROZA_Skin;
   float AUG_Skin;
   float M16A4_Skin;
   float ACE32_Skin;
   float KAR98_Skin;
   float M24_Skin;
   float AWM_Skin;
   float DP28_Skin;
   float M249_Skin;
   float UZİ_Skin;
   float UMP_Skin;
   float THOMPSON_Skin;
   float VECTOR_Skin;
   float BİZON_Skin;
   float PAN_Skin;
   float Dacia_Skin;
   float Coupe_Skin;
   float UAZ_Skin;
   float MotoBike_Skin;
   float BigFoot_Skin;
   float Mirado_Skin;
   float Buggy_Skin;
   float PG117_Skin;
   float MiniBus_Skin;

enum EAim {
  Distance = 0,
  Croshhair = 1
};

enum EAimTarget {
    Head = 0,
    Chest = 1
};



enum EEsp {
  EspTop = 0,
  EspBelow = 1,
  EspNone = 3
  
};

enum ECount {
  Count =0,
  Countb = 1,
  Countc = 2
  
};

enum EAimTrigger {
    None = 0,
    Shooting = 1,
    Scoping = 2,
    Both = 3,
    Any = 4
};

std::map<int, bool> Items;
std::map<int, float *> ItemColors;

bool Hunter = false;


struct sGOODVIEW {
    bool ENABLE;
	bool UP;
	bool ON;
	bool DOWN;
	bool FRONT;
	bool BEHIND;
	bool RIGHT;
	bool LEFT;
};
sGOODVIEW GOODVIEW;

struct sConfig {
int currentLanguage;
	bool Bypass;
	bool Effect416;
	bool modm416;
	bool AUTOGOODZ;
	bool AUTOGOODY;
	bool AUTOGOODX;
	bool pgenn;
	bool AUTOGOODXX;
	bool AUTOGOODYY;
 	float Skill;
	float Skill1;
	float Skill3;
	float IpadS = 87.0f; 
	bool Nation;
	bool Ghost;
	int L_size;
int S_size;
int Grenade_d;
int Maters;
int Materrs;
float *B_non;
float *B_vis;
float *P_non;
float *P_vis;
float *VehicleS;
float *VehicleColor;
float *Fov;
bool Fight;
bool P_Weapon;
bool Rifle;
bool Helmets;
bool Bags;
bool Vists;
bool Help;
bool Melle;
bool Snipers;

bool MenuMove;
bool MK14;
bool WIN94;
bool VSS;
bool SLR;
bool QBU;
bool SKS;
bool MINI14;
bool M24;
bool MK12;
bool KAR;
bool AWM;

bool Uzi;
bool Vector;
bool UMP9;
bool TommyGun;
bool PIZON;

bool ShotGun;
bool Flaregun;
bool Smgg;
bool Scops;
bool Grenads;
bool Ammo;

bool SCAR;
bool QBZ;
bool M762;
bool M416;
bool M61A4;
bool GROZA;
bool G360;
bool FAMAS;
bool AUG;
bool AKM;
bool DP28;
bool M249;

bool V_Hp;
bool V_3d;
bool V_Fuel;
bool Team;
bool Hp;
bool Bone;
bool Box;
bool Hide_Bot;
bool Alert360;

	bool SpJu;
	bool MaigccBullet;
	bool Alerts;
	bool Alert3;
	bool NoFoog;
	bool SetJump;
	bool NoDamage;
	float smallss = 1000.0f;
	bool smalls;
	bool Bomba;
	bool Rami;
	bool Skin;
	bool ShowDamage;
	bool Jummmp;
	bool Buggy;
	bool Bugati;
	bool Akm;
	bool Godzilla;
	float Cross2;
	float Skill4;
	bool Jump;
	bool blockspect;
	bool Prone;
	bool Swim;
	bool Reload;
	float Mazin2;
	bool uazgodz;
	bool Flash;
	bool MALIK33;
	bool AutoFire;
	bool s;
	bool ss;
	bool sss;
	float Skill2;
    float Recc;
    bool GG;
	float Line;
	float Prid;
	float Pridd;
	float Skeleton;

	float RadarX;
	float RadarY;
    float Loot;
//bool Antiban;
bool IgnoreKnocked;
bool VisCheck;
bool IgnoreBots;
bool Linee;
bool Linee1;
bool Radar;
bool Health;
bool Health1;
bool Name;
bool Name1;
bool Chtoos;
bool Issland;
bool OffBypass;
bool GennCircle;
bool Flashh;
bool Long;
bool Gameinfoo;
bool Fastes;
bool MagiccB;
bool AlertC;
bool Jumpspeed;
bool Status;
bool Distance;
bool Distance1;
bool TeamID;
bool Weapon;
bool Malik;
bool Sitscop;
bool Magic;
bool Stands;
bool Xhit;
bool Sitscope;
float Malik2 = 9000.0f;
bool Dbox;
bool Skeleton1;
bool Dbox1;
bool LootBox;
bool Ping;
bool LootI;
bool NoBot;
bool Alert;
bool Air;
bool Warning;
bool Genn;
bool ShowVehicle;
bool ShowVehicle1;
bool getloot;
bool VehicleFuel;
bool Small;
bool Cross;
bool Ipad;
bool HighJump;
bool LunggJump;
bool Simulation;
bool LandMod;
bool GravityScale;
float Jump2;
float Prone2;
float Swim2;
float Reload2;
float Flash2;
//bool Rami;

bool sitfly;
float sitfly1;
float Ipad2;
bool Damaze;
bool FullAmmo;
bool Unlock;
bool Less;
bool Skeletonn;
bool Plane;
bool VehicleHealth;

bool PlayerWp;
    struct sESPMenu {
        bool Line;
        bool Box;
        bool Skeleton;
        bool Health;
        bool ShowKnockedHealth;
        bool Name;
        bool Distance;
        bool TeamID;
        bool Weapon;
        bool Dbox;
        bool Radar;
        bool Offsc;
        bool Genn;
        bool Skin;
bool Akm;
bool M416;
bool Scar;
bool M762;
bool AUG;
bool M16A4;
bool S12K;
bool S1897; 
bool UZI;
bool UMP;
bool VECTOR;
bool THOMSON;
bool AWM;
  bool M24;
  bool K98;
  bool MK14;
  bool VSS;
  bool PAN;
  bool SKS;
  bool SLR;
  bool MINI;
  bool M249;
  bool QBZ;
  bool DP28;
  bool PP19;
  bool GROZA;
		
        bool NoBot;
        bool Loot;

		EEsp By;
		ECount Byy;
    };
    sESPMenu ESPMenu;




    struct sHighRisk {
        bool Shake;
        bool Recoil;
        bool Instant;
		bool Ghost;
        bool Para;
		bool HitEffect;
    };
    sHighRisk HighRisk{0};
    struct sVehicleESP {
        bool ShowVehicle;
        bool ShowDistance;
    };
    sVehicleESP VehicleESP{0};
     struct sSilentAim {
        bool Enable;
        bool AimBot;
		float Cross;
		int Fov;
        float Recc;
		EAim By;
        EAimTarget Target;
        EAimTrigger Trigger;
        bool Pred;
        bool ReCo;
        bool IgnoreKnocked;
        bool VisCheck;
        bool Vehicle;
		bool IgnoreBots;
    };
    sSilentAim SilentAim{0};
	
	
	struct sAimMenu {
        bool Enable;
        bool AimBot;
        bool Malik;
        
        bool Pred;
        bool Fov;
        float Recc;
		float Cross;
		EAim By;
		bool ReCo;
        EAimTarget Target;
        EAimTrigger Trigger;
        bool IgnoreKnocked;
        bool VisCheck;
		bool IgnoreBot;
    };

    sAimMenu AimBot{0};
	

	
	   struct sOTHER {
        bool FPS;
    };
    sOTHER OTHER{0};

    struct sColorsESP {
		float *Text;
	float *Menucolour;
        float *Line;
        float *Box;
		float *Linebot1;
		float *Line1;
		float *Visline;
		float *Boxbot;
        float *Name;
        float *Distance;
        float *Skeleton;
		 float *Skeletonbot;
         float *Skeletonnon;
         float *BotNn;
         float *BotNv;
         float *PotNn;
         float *PotNv;
         
		 float *nonbot;
       //  float *Radar;
		  float *Linebot;
        float *Count;
        float *Vehicle;
		float *Fov;
		float *ImColor;
		
    };
    sColorsESP ColorsESP{0};
};

sConfig Config{0};

#define CREATE_COLOR(r, g, b, a) new float[4] {(float)r, (float)g, (float)b, (float)a};
