// 加密频道: https://t.me/A_Protect
// 破解频道: https://t.me/abcdefgjh666
// 加密QQ群: 1101741141
// 开源人: abcdefgjh

#include <iostream>
#include <cstdio>
#include <array>
#include <cmath>
#include <syscall.h>
#include "android_main.h"

static const float atan2_p1 = 0.9997878412794807f*(float)(180/M_PI);
static const float atan2_p3 = -0.3258083974640975f*(float)(180/M_PI);
static const float atan2_p5 = 0.1555786518463281f*(float)(180/M_PI);
static const float atan2_p7 = -0.04432655554792128f*(float)(180/M_PI);

typedef char UTF8;
typedef unsigned short UTF16;

struct Actors {
    uint64_t Enc_1, Enc_2;
    uint64_t Enc_3, Enc_4;
};

struct Chunk {
    uint32_t val_1, val_2, val_3, val_4;
    uint32_t val_5, val_6, val_7, val_8;
};

struct Vec2 {
    float x;
    float y;
    Vec2() {
        this->x = 0;
        this->y = 0;
    }
    Vec2(float x, float y) {
        this->x = x;
        this->y = y;
    }
    Vec2 operator+(float v) const {
        return Vec2(x + v, y + v);
    }
    Vec2 operator-(float v) const {
        return Vec2(x - v, y - v);
    }
    Vec2 operator*(float v) const {
        return Vec2(x * v, y * v);
    }
    Vec2 operator/(float v) const {
        return Vec2(x / v, y / v);
    }
    Vec2& operator+=(float v) {
        x += v; y += v; return *this;
    }
    Vec2& operator-=(float v) {
        x -= v; y -= v; return *this;
    }
    Vec2& operator*=(float v) {
        x *= v; y *= v; return *this;
    }
    Vec2& operator/=(float v) {
        x /= v; y /= v; return *this;
    }
    Vec2 operator+(const Vec2& v) const {
        return Vec2(x + v.x, y + v.y);
    }
    Vec2 operator-(const Vec2& v) const {
        return Vec2(x - v.x, y - v.y);
    }
    Vec2 operator*(const Vec2& v) const {
        return Vec2(x * v.x, y * v.y);
    }
    Vec2 operator/(const Vec2& v) const {
        return Vec2(x / v.x, y / v.y);
    }
    Vec2& operator+=(const Vec2& v) {
        x += v.x; y += v.y; return *this;
    }
    Vec2& operator-=(const Vec2& v) {
        x -= v.x; y -= v.y; return *this;
    }
    Vec2& operator*=(const Vec2& v) {
        x *= v.x; y *= v.y; return *this;
    }
    Vec2& operator/=(const Vec2& v) {
        x /= v.x; y /= v.y; return *this;
    }
};

struct Vec3 {
    float x;
    float y;
    float z;
    Vec3() {
        this->x = 0;
        this->y = 0;
        this->z = 0;
    }
    Vec3(float x, float y, float z) {
        this->x = x;
        this->y = y;
        this->z = z;
    }
    Vec3 operator+(float v) const {
        return Vec3(x + v, y + v, z + v);
    }
    Vec3 operator-(float v) const {
        return Vec3(x - v, y - v, z - v);
    }
    Vec3 operator*(float v) const {
        return Vec3(x * v, y * v, z * v);
    }
    Vec3 operator/(float v) const {
        return Vec3(x / v, y / v, z / v);
    }
    Vec3& operator+=(float v) {
        x += v; y += v; z += v; return *this;
    }
    Vec3& operator-=(float v) {
        x -= v; y -= v; z -= v; return *this;
    }
    Vec3& operator*=(float v) {
        x *= v; y *= v; z *= v; return *this;
    }
    Vec3& operator/=(float v) {
        x /= v; y /= v; z /= v; return *this;
    }
    Vec3 operator+(const Vec3& v) const {
        return Vec3(x + v.x, y + v.y, z + v.z);
    }
    Vec3 operator-(const Vec3& v) const {
        return Vec3(x - v.x, y - v.y, z - v.z);
    }
    Vec3 operator*(const Vec3& v) const {
        return Vec3(x * v.x, y * v.y, z * v.z);
    }
    Vec3 operator/(const Vec3& v) const {
        return Vec3(x / v.x, y / v.y, z / v.z);
    }
    Vec3& operator+=(const Vec3& v) {
        x += v.x; y += v.y; z += v.z; return *this;
    }
    Vec3& operator-=(const Vec3& v) {
        x -= v.x; y -= v.y; z -= v.z; return *this;
    }
    Vec3& operator*=(const Vec3& v) {
        x *= v.x; y *= v.y; z *= v.z; return *this;
    }
    Vec3& operator/=(const Vec3& v) {
        x /= v.x; y /= v.y; z /= v.z; return *this;
    }
};

struct Vec4 {
    float x;
    float y;
    float z;
    float w;
    Vec4() {
        this->x = 0;
        this->y = 0;
        this->z = 0;
        this->w = 0;
    }
    Vec4(float x, float y, float z, float w) {
        this->x = x;
        this->y = y;
        this->z = z;
        this->w = w;
    }
};

struct Rotator {
    float Pitch;
    float Yaw;
    float Roll;
    Rotator(){}
    Rotator(float _P, float _Y, float _R) : Pitch(_P), Yaw(_Y), Roll(_R) {}
};

struct FMatrix
{
    float M[4][4];
};

struct Quat
{
    float x;
    float y;
    float z;
    float w;
};

struct FTransform
{
    Quat Rotation;
    Vec3 Translation;
    float chunk;
    Vec3 Scale3D;
};

struct BoneStruct {    
    Vec3 Pos; // 世界坐标 
	Vec2 ScreenPos; // 屏幕坐标
    bool CanSee = true; // 可见判断
};

struct Into_Box {
	string Name; // 物资名称
    ImColor color; // 绘制颜色         
	int BoxNum;
};

struct TempData {
	float Fov; // 自身fov
	float matrix[16]; // 游戏矩阵
    bool IsFiring; // 开火判断
    bool IsAiming; // 开镜判断
	int MyWeapon; // 自身手持
	Vec3 Zooms; // 自身缩放
	float angle;
	Vec3 MyPos;
	
    struct PlayerArray {
    	int Count = 0;    
		struct Player {
        	float w; // 人物宽度
        	Vec3 Pos; // 世界坐标
            Vec2 ScreenPos; // 屏幕坐标
        	float camera; // 人物相机
            int TeamID; // 队标
            int sczd;//子弹数量
            int State; // 动作
            bool IsBot; // 人机
            float Health; // 血量百分比
            float Distance; // 距离
            string PlayerName; // 玩家名称
            Vec3 Predict; // 移动向量
            int WeaponID; // 手持id
        	
        	BoneStruct Head;   
            BoneStruct Chest;
            BoneStruct Pelvis;
            BoneStruct Left_Shoulder;
            BoneStruct Right_Shoulder;
            BoneStruct Left_Elbow;
            BoneStruct Right_Elbow;
            BoneStruct Left_Wrist;
            BoneStruct Right_Wrist;
            BoneStruct Left_Thigh;
            BoneStruct Right_Thigh;
            BoneStruct Left_Knee;
            BoneStruct Right_Knee;
            BoneStruct Left_Ankle;
            BoneStruct Right_Ankle;
		} mPlayer[100];
	} mPlayerArray;
	
	struct InfoArray {
		int Count = 0;    
		struct Info {
			float w; // 物资宽度
			Vec3 Pos; // 世界坐标
			Vec2 ScreenPos; // 屏幕坐标
			float Distance; // 物资距离
			string ClassName; // 物资类名
			string Name; // 物资名称
        	ImVec4 color; // 绘制颜色
        	int type; // 绘制模式
			int boxcount = 0; // 盒内物资数量
		
			Into_Box mBox[60];
			 long VehicleData;
      	        float     Health1;
      	              float     Fuel;//载具状态
		} mInfo[128];
	} mInfoArray;
};

class DrawIo{
public:
    inline void 绘制加粗文本(float size, float x, float y, ImColor color, ImColor color1, const char* str)
    {
        ImGui::GetBackgroundDrawList()->AddText(NULL, size, {(float)(x-0.1), (float)(y-0.1)}, color1, str);
        ImGui::GetBackgroundDrawList()->AddText(NULL, size, {(float)(x+0.1), (float)(y+0.1)}, color1, str);
        ImGui::GetBackgroundDrawList()->AddText(NULL, size, {x, y}, color, str);
    }
    
    inline void 绘制字体描边(float size,int x, int y, ImVec4 color, const char* str)
    {
        ImGui::GetBackgroundDrawList()->AddText(NULL, size,ImVec2(x + 1, y), ImGui::ColorConvertFloat4ToU32(ImVec4(0.0f, 0.0f, 0.0f, 1.0f)), str);
        ImGui::GetBackgroundDrawList()->AddText(NULL, size,ImVec2(x - 0.1, y), ImGui::ColorConvertFloat4ToU32(ImVec4(0.0f, 0.0f, 0.0f, 1.0f)), str);
        ImGui::GetBackgroundDrawList()->AddText(NULL, size,ImVec2(x, y + 1), ImGui::ColorConvertFloat4ToU32(ImVec4(0.0f, 0.0f, 0.0f, 1.0f)), str);
        ImGui::GetBackgroundDrawList()->AddText(NULL, size,ImVec2(x, y - 1), ImGui::ColorConvertFloat4ToU32(ImVec4(0.0f, 0.0f, 0.0f, 1.0f)), str);
        ImGui::GetBackgroundDrawList()->AddText(NULL, size,ImVec2(x, y), ImGui::ColorConvertFloat4ToU32(color), str);
    }
    
    inline void CenterText(float X,float Y,const char* content,float fontSize, ImVec4 color){
        auto textSize = ImGui::CalcTextSize(content, 0, fontSize);
        textSize.x *= fontSize / 25.0f;
        textSize.y *= fontSize / 25.0f;        
		
		
    
            
    
	
        ImGui::GetBackgroundDrawList()->AddText(NULL, fontSize,ImVec2(X - textSize.x / 2, Y), ImGui::ColorConvertFloat4ToU32(color), content);              
    }

    inline void DrawCircleFilled(int x, int y, int radius, ImVec4 color, int segments)
    {
        ImGui::GetBackgroundDrawList()->AddCircleFilled(ImVec2(x, y), radius, ImGui::ColorConvertFloat4ToU32(color), segments);
    }
    
    inline void DrawLine(int x1, int y1, int x2, int y2, ImVec4 color, int size)
    {
        ImGui::GetBackgroundDrawList()->AddLine(ImVec2(x1, y1), ImVec2(x2, y2), ImGui::ColorConvertFloat4ToU32(color), size);
    }
    
    inline void DrawRect(int x, int y, int w, int h, ImVec4 color,int size)
    {  //rounding 方框边缘曲率  //rounding_corners_flags 方框边缘弯曲类型  1.ImDrawCornerFlags_All 2.ImDrawCornerFlags_Top 3. ImDrawCornerFlags_Bot 4. ImDrawCornerFlags_Left 5. ImDrawCornerFlags_Right
        ImGui::GetBackgroundDrawList()->AddRect(ImVec2(x, y), ImVec2(x+w, y+h), ImGui::ColorConvertFloat4ToU32(color), 0, 0, size);
    }
    
    inline void DrawRect(float x, float y, float x2, float y2, int color,int size)
    {  //rounding 方框边缘曲率  //rounding_corners_flags 方框边缘弯曲类型  1.ImDrawCornerFlags_All 2.ImDrawCornerFlags_Top 3. ImDrawCornerFlags_Bot 4. ImDrawCornerFlags_Left 5. ImDrawCornerFlags_Right
        ImGui::GetBackgroundDrawList()->AddRect(ImVec2(x, y), ImVec2(x2, y2), color, 0, 0, size);
    }
    
    inline void DrawRectFilled(int x, int y, int w, int h, ImVec4 color)
    {
        ImGui::GetBackgroundDrawList()->AddRectFilled(ImVec2(x, y), ImVec2(x+w, y+h), ImGui::ColorConvertFloat4ToU32(color), 0, 0);
    }
    
    inline void DrawCircle(float X, float Y, float radius, float a, float r, float g, float b, float thickness) {
        ImGui::GetBackgroundDrawList()->AddCircle(ImVec2(X, Y), radius, ImColor(r, g, b, a), 0, thickness);
    }
    
    inline void DrawStrokeText(int x, int y, ImVec4 color, const char* str)
    {
        ImGui::GetBackgroundDrawList()->AddText(NULL, 25, ImVec2(x + 1, y), ImGui::ColorConvertFloat4ToU32(ImVec4(0.0f, 0.0f, 0.0f, 1.0f)), str);
        ImGui::GetBackgroundDrawList()->AddText(NULL, 25, ImVec2(x - 0.1, y), ImGui::ColorConvertFloat4ToU32(ImVec4(0.0f, 0.0f, 0.0f, 1.0f)), str);
        ImGui::GetBackgroundDrawList()->AddText(NULL, 25, ImVec2(x, y + 1), ImGui::ColorConvertFloat4ToU32(ImVec4(0.0f, 0.0f, 0.0f, 1.0f)), str);
        ImGui::GetBackgroundDrawList()->AddText(NULL, 25, ImVec2(x, y - 1), ImGui::ColorConvertFloat4ToU32(ImVec4(0.0f, 0.0f, 0.0f, 1.0f)), str);
        ImGui::GetBackgroundDrawList()->AddText(NULL, 25, ImVec2(x, y), ImGui::ColorConvertFloat4ToU32(color), str);
    }
    
    inline void DrawTriangleFilled(int x1, int y1, int x2, int y2, int x3, int y3, ImVec4 Color, int T)
    {
        ImGui::GetBackgroundDrawList()->AddTriangleFilled(ImVec2(x1, y1), ImVec2(x2, y2), ImVec2(x3, y3), ImGui::ColorConvertFloat4ToU32(Color));
    }
    
    inline void DrawTriangle(int x1, int y1, int x2, int y2, int x3, int y3, ImVec4 Color, int T)
    {
        ImGui::GetBackgroundDrawList()->AddTriangleFilled(ImVec2(x1, y1), ImVec2(x2, y2), ImVec2(x3, y3), ImGui::ColorConvertFloat4ToU32(Color));
    }
};





struct DrawColor {
	ImColor 子弹颜色 = ImColor(205, 0, 0, 255);
	ImColor 机枪颜色 = ImColor(205, 92, 92, 255);
	ImColor 步枪颜色 = ImColor(255, 165, 0, 255);
	ImColor 狙击颜色 = ImColor(255, 200, 255, 255);
	ImColor 连狙颜色 = ImColor(185, 85, 210, 255);
	ImColor 冲锋颜色 = ImColor(255, 130, 70, 255);
	ImColor 喷子颜色 = ImColor(255, 193, 193, 255);
	ImColor 药物颜色 = ImColor(0, 190, 255, 255);
	ImColor 防具颜色 = ImColor(192, 255, 62, 255);
	ImColor 投掷颜色 = ImColor(189, 183, 107, 255);
	ImColor 倍镜颜色 = ImColor(0, 255, 0, 255);
	ImColor 弹夹颜色 = ImColor(195, 255, 65, 255);
	ImColor 枪口颜色 = ImColor(0, 190, 255, 255);
	ImColor 握把颜色 = ImColor(0, 206, 209, 255);
	ImColor 其他配件 = ImColor(102, 205, 170, 255);
	ImColor 近战颜色 = ImColor(188, 143, 143, 255);
	ImColor 载具颜色 = ImColor(238, 238, 0, 255);
	ImColor 其他颜色 = ImColor(255, 255, 255, 255);
};

class Chicken_Tools {
	private:
	    DrawColor Col;
	    struct iovec local[1];
        struct iovec remote[1];		
		template<typename T>
		void ReadZZ(unsigned long addr, T *data, unsigned int size);       
		template<typename T>
		T ReadZZ(unsigned long addr, unsigned int size);       
		template<typename T>
		T ReadZZ(unsigned long addr);       
		string Getcoldweapon(string s);
        string Getotheritems(string s);
        string GetVehicle(string s);
        string Getmedicines(string s);
        string Getarmor(string s);
        string Getrifle(string s);
        string Getpistol(string s);
        string Getsubmachine(string s);
        string Getscattergun(string s);
        string Getsniperrifle(string s);
        string Getbackpack(string s);
        string Getsight(string s);
        string Getmagazine(string s);
        string GetMuzzlefittings(string s);
		string Getbullet(string s);
        
	public:                
    
		int pid;
		float matrix[16] = {0};
		double Widtih, Higtih;
		
        // 枪械
        ImTextureID ID101005;
        ImTextureID ID101001;
        ImTextureID ID101002;
        ImTextureID ID101003;
        ImTextureID ID101004;
        ImTextureID ID101006;
        ImTextureID ID101007;
        ImTextureID ID101008;
        ImTextureID ID101009;
        ImTextureID ID101010;
        ImTextureID ID101011;
        ImTextureID ID101012;
        
        ImTextureID ID102001;
        ImTextureID ID102002;
        ImTextureID ID102003;
        ImTextureID ID102004;
        ImTextureID ID102005;
        ImTextureID ID102007;
        ImTextureID ID102105;
        
        ImTextureID ID103005;
        ImTextureID ID103001;
        ImTextureID ID103002;
        ImTextureID ID103003;
        ImTextureID ID103004;
        ImTextureID ID103006;
        ImTextureID ID103007;
        ImTextureID ID103008;
        ImTextureID ID103009;
        ImTextureID ID103010;
        ImTextureID ID103011;
        ImTextureID ID103012;
        ImTextureID ID103013;
        ImTextureID ID103014;
        ImTextureID ID103015;
        
        ImTextureID ID103100;
        ImTextureID ID103901;
        
        ImTextureID ID103903;
        
        ImTextureID ID104001;
        ImTextureID ID104002;
        ImTextureID ID104003;
        ImTextureID ID104004;
        
        ImTextureID ID104100;
        
        ImTextureID ID105001;
        ImTextureID ID105002;
        ImTextureID ID105010;
        
        ImTextureID ID106001;
        ImTextureID ID106002;
        ImTextureID ID106003;
        ImTextureID ID106004;
        ImTextureID ID106005;
        ImTextureID ID106006;
        ImTextureID ID106007;
        ImTextureID ID106008;
        ImTextureID ID106010;
        
        ImTextureID ID107001;
        ImTextureID ID107006;
        
        // 拳头
        ImTextureID ID0;
        
        // 投掷物
        ImTextureID ID602004;
        ImTextureID ID602003;
        ImTextureID ID602002;
        ImTextureID ID602001;
        
		ImVec4 Red={255/255.f,0/255.f,0/255.f,255/255.f};
    	ImVec4 Red_={255/255.f,0/255.f,0/255.f,150/255.f};
    	ImVec4 Green={0/255.f,255/255.f,0/255.f,255/255.f};
    	ImVec4 Green_={0/255.f,255/255.f,0/255.f,150/255.f};
    	ImVec4 White={1.0,1.0,1.0,1.0};
        ImVec4 White_={255/255.f,255/255.f,255/255.f,180.f/255.f};
        ImVec4 Black={0/255.f,0/255.f,0/255.f,255.f/255.f};
        ImVec4 Black_={0/255.f,0/255.f,0/255.f,50.f/255.f};
    	ImVec4 Yellow={255/255.f, 255/255.f, 0,255/255.f,};
    	ImVec4 LightGreen = {0/255.f, 240/255.f, 0/255.f, 140.f/255.f};
        ImVec4 White_Blue={231/255.f,255/255.f,255/255.f,255/255.f};
        ImVec4 LightPink={255/255.f,185/255.f,240/255.f,255/255.f};
        ImVec4 LightBlue={0,1.0,1.0,1.0};
        ImVec4 Light_Blue_green={117/255.f,255/255.f,203/255.f,255/255.f};
        ImVec4 Light_Yellow_Green={185/255.f,255/255.f,69/255.f,255/255.f};
			
		bool isContain(string str, string check);
        void LoadWeaponsphoto();
        ImTextureID GetWeaponsphoto(int id);
		pid_t get_name_pid(char* name);
		bool Vec3andVec3(Vec3 v1, Vec3 v2);
		uint64_t DecryptActorsArray(uint64_t uLevel, int Actors_Offset, int EncryptedActors_Offset);
		
		bool GetMaterialInfo1(string gname, string *name, ImVec4 *color, int *type, Config Settings);//载具状态
		
		bool GetMaterialInfo(string gname, string *name, ImVec4 *color, int *type, Config Settings);
		void GetDistance(Vec3 Object, Vec3 Self, float *Distance);
		void WorldToScreen(float *bscreen, Vec3 *obj);
		void WorldToScreen(Vec2 *bscreen, Vec3 *obj);
		void WorldToScreen(Vec2 *bscreen, Vec3 obj);
		Vec2 WorldToScreen(Vec3 obj, float a[16], float b);
		void WorldToScreen(Vec2 *bscreen, float *camea, Vec3 obj);
		void WorldToScreen(Vec2 *bscreen, float *camea, float *w, Vec3 obj);
		void WorldToScreen(Vec4 *bscreen, float *camea, Vec3 obj);
		float fastAtan2(float y, float x);
		Vec2 rotateCoord(float angle, float objRadar_x, float objRadar_y);
		void getUTF8(UTF8 * buf, long namepy);
		Vec3 MarixToVector(FMatrix matrix);
		FMatrix MatrixMulti(FMatrix m1, FMatrix m2);
		FMatrix TransformToMatrix(FTransform transform);
		Rotator toRotator(Vec3 local, Vec3 target);
		float getMinAngle(float Target, float self);
		float GetScope(int Scope);
		FTransform getBone(uintptr_t addr);
		float GetWeaponId(int WeaponId);
		float GetPitch(float Fov);
		void OffScreen(Vec2 Obj, float camear, ImColor color, float Radius);
		void ExplosionRange(Vec3 Obj, ImColor color, float Range, float thickn);
		void ExplosionRangeFilled(Vec3 Obj, ImColor color, float Range, int num_segments);
		bool GetBoxItem(int BoxId, string *Name, ImColor *Color);
};

extern Chicken_Tools* Tool;
