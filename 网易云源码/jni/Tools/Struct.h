// 加密频道: https://t.me/A_Protect
// 破解频道: https://t.me/abcdefgjh666
// 加密QQ群: 1101741141
// 开源人: abcdefgjh

#include <cmath>
#include <cfloat>
#define PI 3.14159265358979323846

enum ELocation
{
	Head = 0,
	Chest = 1,
	Root = 2,
	VisCheck = 3
};

enum EAimTrigger {
	None = 0,
	Shooting = 1,
	Scoping = 2,
	Both = 3,
	Any = 4
};

FVector TrackPos, VisPos;
FVector2D PosLine;
ASTExtraPlayerCharacter* LockBase;

struct Tracking{
    ASTExtraPlayerCharacter* LockBase;
    FVector LockPos;
    FVector2D LockSc;
};

struct sSettings {
    struct Character {
    	bool line;
    	bool info;
    	bool alert;
    	bool skeleton;
    	bool box;
    	bool casket;
    	bool nobot;
    	bool knocked;
    }Character;
    
    struct Other {
    	bool vehicle;
    	bool grenade;
    	bool radar;
    	bool info;
    	bool gameinfo;
    	FVector2D radarsize = { 0 , 0 };
    }Other;
    
    struct Aim {
    	bool aim;
    	bool silent;
    	bool chance;
    	bool knocked;
    	bool nobot;
    	bool vischeck;
    	float radarvalue;
    	float pinvalue;
    	float speed = 40;
    	float speedx;
    	float speedy;
    	float fovsize = 70;
    	float value;
    	int method;
    	int location;
    	int trigger;
    	int vistrigger = 0;
    	float probability = 45;
    }Aim;
    
    struct SdkFun {
    	bool recoil;
    	bool instanthit;
    	bool cmerashake;
    	bool godview;
    	bool oneshotkill;
    	bool spin;
    	bool gun;
    	bool fastdown;
    	bool fpsvalue;
    	bool deadbox;
    	bool killmessage;
    	bool skin;
    	bool bypass;
    	
    	int PreviousSuit = 0;
    	float spinspeed;
    	float zoomsize;
    	float viewsize = 90;
    	float helmetvalue;
    	float armorvalue;
    	float skinvalue = 1407276;
    }SdkFun;
};
sSettings Settings{0};


struct Setting {
	bool choose;
}Setting;

void 写入调试数据()
{
    char hj[1024];
    char nm[512];
    
    sprintf(hj, OBFUSCATE("/storage/emulated/0/Download/OVO公益一体直装配置.ini"));
    int fd = open(hj, O_WRONLY | O_CREAT | O_TRUNC, 0777);
    
    if (write(fd, &Settings, sizeof(Settings)) == -1) {
        // 处理写入错误
        perror("写入文件失败");
        close(fd);
        return;
    }
    
    close(fd);
    
    sprintf(nm, OBFUSCATE("chmod 777 /storage/emulated/0/Download/OVO公益一体直装配置.ini"));
    if (system(nm) != 0) {
        perror("修改文件权限失败");
    }
}

void 加载调试数据()
{
    char hj[256];
    char nm[512];
    sprintf(hj, OBFUSCATE("/storage/emulated/0/Download/OVO公益一体直装配置.ini"));
    
    int fd = open(hj, O_RDONLY);
    
    if (read(fd, &Settings, sizeof(Settings)) == -1) {
        perror("读取文件失败");
        close(fd);
        return;
    }
    close(fd);
}


double get(double value)
{
	return value * 0.01745329251944;
}

int screenWidth = -1, glWidth, screenHeight = -1, glHeight;
float density = -1;

uintptr_t UE4, tersafe, tgpa, RENXINSZ, TDataMaster, shuixing;

static bool is头, is脖子, is盆骨, is左上臂, is左小臂, is左手, is左大腿, is左小腿, is左脚, is右上臂, is右小臂, is右手, is右大腿, is右小腿, is右脚;
static int 算法 = 0;

float screenSizeX = 0;
float screenSizeY = 0;

class Rect {
public:
	float x;
	float y;
	float width;
	float height;

	Rect() {
		this->x = 0;
		this->y = 0;
		this->width = 0;
		this->height = 0;
	}

	Rect(float x, float y, float width, float height) {
		this->x = x;
		this->y = y;
		this->width = width;
		this->height = height;
	}

	bool operator==(const Rect& src) const {
		return (src.x == this->x && src.y == this->y && src.height == this->height &&
			src.width == this->width);
	}

	bool operator!=(const Rect& src) const {
		return (src.x != this->x && src.y != this->y && src.height != this->height &&
			src.width != this->width);
	}
};


static float tm = 127 / 255.f;
static  FLinearColor arr[] = { {144 / 255.f, 238 / 255.f, 144 / 255.f, tm},
					   {135 / 255.f, 206 / 255.f, 255 / 255.f, tm},
					   {255 / 255.f, 0 / 255.f,   0 / 255.f, tm},
					   {0 / 255.f,   255 / 255.f, 0 / 255.f, tm},
					   {0 / 255.f,   255 / 255.f, 127 / 255.f, tm},
					   {255 / 255.f, 182 / 255.f, 193 / 255.f, tm},
					   {218 / 255.f, 112 / 255.f, 214 / 255.f, tm},
					   {248 / 255.f, 248 / 255.f, 255 / 255.f, tm},
					   {0 / 255.f,   255 / 255.f, 255 / 255.f, tm},
					   {255 / 255.f, 165 / 255.f, 0 / 255.f,   tm},
					   {153 / 255.f, 204 / 255.f, 255 / 255.f, tm},
					   {204 / 255.f, 255 / 255.f, 153 / 255.f, tm},
					   {255 / 255.f, 255 / 255.f, 153 / 255.f, tm},
					   {255 / 255.f, 153 / 255.f, 153 / 255.f, tm},
					   {153 / 255.f, 153 / 255.f, 204 / 255.f, tm},
					   {204 / 255.f, 204 / 255.f, 204 / 255.f, tm},
					   {102 / 255.f, 204 / 255.f, 153 / 255.f, tm},
					   {255 / 255.f, 102 / 255.f, 0 / 255.f,   tm},
					   {102 / 255.f, 204 / 255.f, 204 / 255.f, tm},
					   {153 / 255.f, 204 / 255.f, 255 / 255.f, tm}
};//NOLINT
static int length = sizeof(arr) / 20;
