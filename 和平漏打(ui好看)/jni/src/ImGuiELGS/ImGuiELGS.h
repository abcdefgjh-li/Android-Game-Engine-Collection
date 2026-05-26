// 加密频道: https://t.me/A_Protect
// 破解频道: https://t.me/abcdefgjh666
// 加密QQ群: 1101741141
// 开源人: abcdefgjh

#include <array>
#include <regex>
#include <math.h>
#include <thread>
#include <string>
#include <vector>
#include <sys/uio.h>
#include <EGL/egl.h>
#include <GLES2/gl2.h>
#include <sys/syscall.h>
#include <linux/input.h>
#include <linux/uinput.h>
#include <android/native_window_jni.h>
#include "内存图片/头文件.h"
#include "PtraceUtils.h"
using namespace std;
#if defined(__aarch64__) && defined(__ANDROID__)
#include "timer.h"
#include "My_Custom/imgui_Custom.h"
#include "imgui.h"
#include "stb_image.h"
#include "Kernel.h"
#include "imgui_internal.h"
#include "imgui_impl_android.h"
#include "imgui_impl_opengl3.h"
#include "NativeWindowCreator.h"
#endif

extern float dx;
extern bool 观透;
extern bool hasLineOfSight;
extern void *pthreadAddr;
extern int shellcode[];
extern pt_regs currentRegs, originalRegs;
extern int index;

struct 当前手持{
    ImTextureID logo;
    ImTextureID 拳头;
    ImTextureID M416;
    ImTextureID M762;
    ImTextureID M16A;
    ImTextureID AKM0;
    ImTextureID S686;
    ImTextureID S189;
    ImTextureID 维克托;
    ImTextureID M249;
    ImTextureID VSS;
    ImTextureID 狗砸;
    ImTextureID 妹控;
    ImTextureID mk47;
    ImTextureID m24;
    ImTextureID awm;
    ImTextureID sks;
    ImTextureID mini;
    ImTextureID 乌兹;
    ImTextureID 野牛;
    ImTextureID g36c;
    ImTextureID aug;
    ImTextureID ump;
    ImTextureID 大炮;
    ImTextureID 汤姆逊;
    ImTextureID 死噶;
    ImTextureID 鸡哥;
    ImTextureID 真人;
    ImTextureID 骨灰盒;
	ImTextureID 棺材;
	ImTextureID 箱子开;
	ImTextureID 箱子关;
	ImTextureID 车辆;
	ImTextureID 狗子;
	ImTextureID 警告;
	ImTextureID 人机;
	ImTextureID 背景;
	ImTextureID 复合弓;
	ImTextureID p90;
	ImTextureID 燃烧瓶;
	ImTextureID 手雷弹;
	ImTextureID 烟雾弹;
	ImTextureID 蜜罐;
    };

extern struct 当前手持 hand_hold;

class ImGuiELGS : public ImGuiTOOL {
	private:
	bool show556,show762,showRifle,showSubmachine,showSniper,showMirror,showExpansion,showOtherParts,showDrug,showArmor;
	bool initializedraw = false;
	bool initializeaimi = false;
	bool 屏幕录制 = false;
	bool 停止录制 = false;
	
	ImVec2 CenterWindow = {0.f, 0.f};
	
	static string GetTouchScreenDeviceFile();
	static string GetFilePath(const char* name) {
        return "/sdcard/Android/" + string(name);
    }
	
	VecTor2 GetTouchScreenDimension(int Handle);
	float WeaponPressureGunValue(int Index);
	
	void SaveFile(const char* name) {
        ofstream file(GetFilePath(name), ios::binary | ios::out);
        if (file.is_open()) {
            WriteSaveData(file);
        }
    }
	
    void LoadFile(const char* name) {
        ifstream file(GetFilePath(name), ios::binary | ios::in);
        if (file.is_open()) {
            ReadsSaveData(file);
        }
    }
	
	void ReadsSaveData(ifstream& file) {
		file.read(reinterpret_cast<char*>(&touch_information.TouchRadius), sizeof(float));
		file.read(reinterpret_cast<char*>(&touch_information.TouchPoints), sizeof(VecTor2));
		file.read(reinterpret_cast<char*>(&touch_information.floatswitch), sizeof(float) * 15);
		
        file.read(reinterpret_cast<char*>(&OneTimeFrame), sizeof(int));
		file.read(reinterpret_cast<char*>(&imguiswitch_information.intswitch), sizeof(int) * 100);
		file.read(reinterpret_cast<char*>(&imguiswitch_information.boolswitch), sizeof(bool) * 100);
		file.read(reinterpret_cast<char*>(&imguiswitch_information.floatswitch), sizeof(float) * 100);
		file.read(reinterpret_cast<char*>(&imguiswitch_information.colorswitch), sizeof(ImColor) * 100);
        file.read(reinterpret_cast<char*>(&imguiswitch_information.colorswitch1), sizeof(ImColor) * 100);
    }
	
    void WriteSaveData(ofstream& file) {
		file.write(reinterpret_cast<char*>(&touch_information.TouchRadius), sizeof(float));
		file.write(reinterpret_cast<char*>(&touch_information.TouchPoints), sizeof(VecTor2));
		file.write(reinterpret_cast<char*>(&touch_information.floatswitch), sizeof(float) * 15);
		
        file.write(reinterpret_cast<char*>(&OneTimeFrame), sizeof(int));
		file.write(reinterpret_cast<char*>(&imguiswitch_information.intswitch), sizeof(int) * 100);
		file.write(reinterpret_cast<char*>(&imguiswitch_information.boolswitch), sizeof(bool) * 100);
		file.write(reinterpret_cast<char*>(&imguiswitch_information.floatswitch), sizeof(float) * 100);
		file.write(reinterpret_cast<char*>(&imguiswitch_information.colorswitch), sizeof(ImColor) * 100);
        file.write(reinterpret_cast<char*>(&imguiswitch_information.colorswitch1), sizeof(ImColor) * 100);
    }
	
	ANativeWindow *native_window = nullptr;
	Android::NativeWindowCreator::DisplayInformation displayinformation;
	
	struct map_node {
      long int start_addr; // 起始地址
      long int end_addr;   // 结束地址
      struct map_node *next;    // 下一个节点
    };
	
	public:
	
	uintptr_t SelfAddress;
	uintptr_t 解密数组;
    long int 解密模式 = 0x4000;
	bool 所有物品(char* gname,char** name);
	void ImGuiWindowStar();
	void ImGuiWindowMenu();
	void ImGuiWindowDraw();
	void ImGuiWindowExit();
	void ImGuiWindowRele();
	void InitializeFoundationConfiGuration();
    void free_maps(struct map_node *head);
	void print_maps(struct map_node *head);
	void readmaps_v(struct map_node **head);
	void InitMaps();
    
	int OneTimeFrame = 100;
	bool ShutImGuiProcess = true;
	bool ImGuiWindowDisplay = false;
	
	bool AIMIO = false;
	
	EGLConfig config = nullptr;
    EGLDisplay display = nullptr;
	EGLSurface surface = nullptr;
    EGLContext context = nullptr;
	ImGuiWindow *g_window;// 窗口信息
	
    ImTextureID Floating_ball_icon; // 悬浮球图标
	ImTextureID yeaimi_icon = nullptr;
    ImTextureID noaimi_icon = nullptr;
	ImTextureID yesafe_icon = nullptr;
    ImTextureID nosafe_icon = nullptr;
	ImTextureID texturereadsfile(const unsigned char *buffer, int length);
	
	ImGuiELGS() {
		config = nullptr;
    	display = EGL_NO_DISPLAY;
    	surface = EGL_NO_SURFACE;
    	context = EGL_NO_CONTEXT;
	}
	
	void ImGuiInItialization();
	bool ImGuiGetSurfaceWindow();
	void ImGuiGetScreenInformation();
	
uintptr_t* get_anonymous_address_range() {
    int i = 0;
    uintptr_t *ret;
    ret = (uintptr_t *)calloc(2, sizeof(uintptr_t));
    uintptr_t start, end = 0;
    FILE *fp;
    uintptr_t addr = 0;
    char *pch;
    char filename[64];
    char line[1024];
    snprintf(filename, sizeof(filename), "/proc/%d/maps", Pid);
    fp = fopen(filename, "r");
    if (fp != NULL)
    {
        while (fgets(line, sizeof(line), fp))
        {
            if (index >= 2)
            {
                return 0;
            }
            if (strstr(line, "r-xp 00000000 00:00 0") && strlen(line) == 45)
            {
                i++;

                if (i >= index)
                {
                    sscanf(line, "%lx-%lx", &start, &end);
                    fclose(fp);
                    ret[0] = start;
                    ret[1] = end;
                    return ret;
                }
            }
        }
        fclose(fp);
    }
    return ret; // 没找到
}

uintptr_t IsValid(int add,int size){
        uintptr_t ret = 0;

    uintptr_t *ModuleBase = get_anonymous_address_range();
    uintptr_t addr = ModuleBase[0] + add;
    int ModuldeSize = ModuleBase[1] - addr;

    for (int i = 0; i < ModuldeSize / 4; i++)
    {
        int Valid = driver->read<int>(addr + i * 4);

        if (Valid != 0)
        {
            addr += 4;
            i = 0;
            continue;
        }
        if (i == size && Valid == 0 && addr <= ModuleBase[1])
        {
            ret = addr + 4;
            break;
        }
        if (addr > ModuleBase[1])
            break;
    }
    return ret;
    }

    uintptr_t IsValid(int size) {
        重新计算:
    if (index >= 2)
    {
        return 0;
    }
    uintptr_t ret = 0;
    uintptr_t *ModuleBase = get_anonymous_address_range();
    ret = IsValid(0, 24);
    if ((ret - ModuleBase[0]) == 0x40)
        return ret;
    index += 1;
    goto 重新计算;
    }

int callpthread_create(uintptr_t FunctionAddr, struct pt_regs *regs) {
    long parameters[6];
    parameters[0] = infdata - 0x8;
    parameters[1] = 0;
    parameters[2] = FunctionAddr;
    parameters[3] = 0;
    if (ptrace_call(Pid, (uintptr_t)pthreadAddr, parameters, 4, &currentRegs))
    {
        return -1;
    }

    return 0;
}

bool callpthread() {
    if (ptrace_getregs(Pid, &currentRegs) != 0)
    {
        printf("获取寄存器失败\n");
        return 0;
    }
    // Backup Original Register
    memcpy(&originalRegs, &currentRegs, sizeof(currentRegs));
    if (callpthread_create(CodePtr + 0x8, &currentRegs) != 0)
    {
        return 0;
    }
}

int WriteAddress(uintptr_t addr, void *value, int size)
{
    int handle;
    char lj[64];
    sprintf(lj, "/proc/%d/mem", Pid);
    handle = open(lj, O_RDWR);
    pwrite64(handle, value, size, addr);
    return 0;
}

bool initGame_callpthread(){
            setupSystemLibs();
    if (isSELinuxEnabled() == 1)
    {
        disableSELinux();
    }

    pthreadAddr = getRemoteFuncAddr(Pid, libcPath, (void *)pthread_create);
    infdata = libTemp_address + 0x1C228;
    CodePtr = IsValid(24);
    WriteAddress(CodePtr, &shellcode, 4 * 24);
    WriteAddress(CodePtr, &infdata, 8);
    printf("CodePtr:%p\n", CodePtr);
    if (ptraceAttach(Pid) != 0)
    {
        return false;
    }
    callpthread();
    ptrace_setregs(Pid, &originalRegs);
    ptraceDetach(Pid);

    return true;
    }
    
bool LineOfSightTo(VecTor3 Poin) {
    driver->write(infdata, &Poin, sizeof(VecTor3));
    driver->write<int>(infdata + 0xc, 1);
    if (driver->read<int>(infdata + 0xc))
         sched_yield();
    return (bool)driver->read<int>(infdata + 0x10);
}
	
	bool WorldTurnScreen(float &Screen, VecTor3 World) {
		float Camera = Matrix[0][3] * World.x + Matrix[1][3] * World.y + Matrix[2][3] * World.z + Matrix[3][3];
		if (Camera < 0.03) {
			return false;
		}
		Screen = resolution_information.Heiht - (Matrix[0][1] * World.x + Matrix[1][1] * World.y + Matrix[2][1] * World.z + Matrix[3][1]) / Camera * resolution_information.Heiht;
		
		return true;
	}
	
	bool WorldTurnScreen(VecTor2 &Screen, VecTor3 World) {
		float Camera = Matrix[0][3] * World.x + Matrix[1][3] * World.y + Matrix[2][3] * World.z + Matrix[3][3];
		if (Camera < 0.03) {
			return false;
		}
		Screen.x = resolution_information.Width + (Matrix[0][0] * World.x + Matrix[1][0] * World.y + Matrix[2][0] * World.z + Matrix[3][0]) / Camera * resolution_information.Width;
		Screen.y = resolution_information.Heiht - (Matrix[0][1] * World.x + Matrix[1][1] * World.y + Matrix[2][1] * World.z + Matrix[3][1]) / Camera * resolution_information.Heiht;
		
		return true;
	}
	
	bool WorldTurnScreen(VecTor2 &Screen, VecTor3 World,bool sig) {
		float Camera = Matrix[0][3] * World.x + Matrix[1][3] * World.y + Matrix[2][3] * World.z + Matrix[3][3];
		if (Camera < 0.03 && sig) {
			return false;
		}
		Screen.x = resolution_information.Width + (Matrix[0][0] * World.x + Matrix[1][0] * World.y + Matrix[2][0] * World.z + Matrix[3][0]) / Camera * resolution_information.Width;
		Screen.y = resolution_information.Heiht - (Matrix[0][1] * World.x + Matrix[1][1] * World.y + Matrix[2][1] * World.z + Matrix[3][1]) / Camera * resolution_information.Heiht;
		
		return true;
	}

	bool WorldTurnScreen(VecTor4 &Screen, float &ScreenCamera, VecTor3 World , bool sig) {
		float Camera = Matrix[0][3] * World.x + Matrix[1][3] * World.y + Matrix[2][3] * World.z + Matrix[3][3];
		ScreenCamera = Matrix[0][3] * World.x + Matrix[1][3] * World.y + Matrix[2][3] * World.z + Matrix[3][3];
		if (Camera < 0.03 && sig) {
			return false;
		}
		Screen.x = resolution_information.Width + (Matrix[0][0] * World.x + Matrix[1][0] * World.y + Matrix[2][0] * World.z + Matrix[3][0]) / Camera * resolution_information.Width;
		Screen.y = resolution_information.Heiht - (Matrix[0][1] * World.x + Matrix[1][1] * World.y + Matrix[2][1] * World.z + Matrix[3][1]) / Camera * resolution_information.Heiht;
		float ScreenZoom = resolution_information.Heiht - (Matrix[0][1] * World.x + Matrix[1][1] * World.y + Matrix[2][1] * (World.z + 190) + Matrix[3][1]) / Camera * resolution_information.Heiht;
		Screen.z = (Screen.y - ScreenZoom) / 2;
        Screen.w = (Screen.y - ScreenZoom) / 4;
        
		return true;
	}
	
	
	void OffScreen(VecTor2 Obj, float camear, ImColor color, float Radius)
{
	ImRect screen_rect = {0.0f, 0.0f, static_cast<float>(resolution_information.Width * 2), static_cast<float>(resolution_information.Heiht * 2)};
	auto screen_center = screen_rect.GetCenter();
	auto angle = atan2(screen_center.y - Obj.y, screen_center.x - Obj.x);
	angle += camear > 0 ? M_PI : 0.0f;
	VecTor2 arrow_center {
			screen_center.x + Radius * cosf(angle),
			screen_center.y + Radius * sinf(angle)
	};
	std::array<ImVec2, 4>points {
			ImVec2(-22.0f, -8.6f),
			ImVec2(0.0f, 0.0f),
			ImVec2(-22.0f, 8.6f),
			ImVec2(-18.0f, 0.0f)
	};
	for (auto & point : points)
	{
		auto x = point.x * 1.155f;
		auto y = point.y * 1.155f;
		point.x = arrow_center.x + x * cosf(angle) - y * sinf(angle);
		point.y = arrow_center.y + x * sinf(angle) + y * cosf(angle);
	}
	float alpha = 1.0f;
	if (camear > 0)
	{
		constexpr float nearThreshold = 200 * 200;
		ImVec2 screen_outer_diff = {
				Obj.x < 0 ? abs(Obj.x) : (Obj.x > screen_rect.Max.x ? Obj.x - screen_rect.Max.x : 0.0f),
				Obj.y < 0 ? abs(Obj.y) : (Obj.y > screen_rect.Max.y ? Obj.y - screen_rect.Max.y : 0.0f),
		};
		float distance = static_cast<float>(pow(screen_outer_diff.x, 2) + pow(screen_outer_diff.y, 2));
		alpha = camear < 0 ? 1.0f : (distance / nearThreshold);
	}
	ImColor arrowColor = color;
	arrowColor.Value.w = std::min(alpha, 1.0f);
	ImGui::GetBackgroundDrawList()->AddTriangleFilled(points[0], points[1], points[3], arrowColor);
	ImGui::GetBackgroundDrawList()->AddTriangleFilled(points[2], points[1], points[3], arrowColor);
	ImGui::GetBackgroundDrawList()->AddQuad(points[0], points[1], points[2], points[3], ImColor(0.0f, 0.0f, 0.0f, alpha), 1.335f);
}

void DrawPlayerBox(ImDrawList* Draw, float left, float right, float bottom, float top, float x, float y, ImColor color, ImColor bgColor) {
    // 绘制填充矩形
    float LineSize = imguiswitch_information.floatswitch[57];
    float xd = x - left;
    float yd = y - top;

    ImGuiIO& io = ImGui::GetIO();
    float screenWidth = io.DisplaySize.x;
    float screenHeight = io.DisplaySize.y;

    // 定义一个lambda函数用于检查边界
    auto IsWithinBounds = [](float x, float min, float max) {
        return x >= min && x <= max;
    };

    // 检查边界并绘制填充矩形
    auto CheckBoundsAndDrawRectFilled = [&](float left, float top, float right, float bottom) {
        if (IsWithinBounds(left, 0, screenWidth) && IsWithinBounds(right, 0, screenWidth) &&
            IsWithinBounds(top, 0, screenHeight) && IsWithinBounds(bottom, 0, screenHeight)) {
            Draw->AddRectFilled(ImVec2(left, top), ImVec2(right, bottom), bgColor);
        }
    };

    // 定义一个lambda函数用于安全绘制线条
    auto DrawLineSafe = [&](ImVec2 p1, ImVec2 p2) {
        float lengthSqr = (p2.x - p1.x) * (p2.x - p1.x) + (p2.y - p1.y) * (p2.y - p1.y);
        if (IsWithinBounds(p1.x, 0, screenWidth) && IsWithinBounds(p1.y, 0, screenHeight) &&
            IsWithinBounds(p2.x, 0, screenWidth) && IsWithinBounds(p2.y, 0, screenHeight) &&
            lengthSqr > 0.1f) { // 确保线条长度大于一定阈值
            Draw->AddLine(p1, p2, color, LineSize);
        }
    };

    // 绘制填充矩形
    CheckBoundsAndDrawRectFilled(left, top, right, bottom);

    // 绘制线条
    float minLineLength = 1.0f; // 设置一个最小线条长度
    float xdScaled = xd > minLineLength ? xd : minLineLength;
    float ydScaled = yd > minLineLength ? yd : minLineLength;

    // 左上角
    DrawLineSafe(ImVec2(left, top), ImVec2(left, top + ydScaled / 3));
    DrawLineSafe(ImVec2(left, top), ImVec2(left + xdScaled / 2, top));

    // 右上角
    DrawLineSafe(ImVec2(right, top), ImVec2(right, top + ydScaled / 3));
    DrawLineSafe(ImVec2(right, top), ImVec2(right - xdScaled / 2, top));

    // 左下角
    DrawLineSafe(ImVec2(left, bottom), ImVec2(left, bottom - ydScaled / 3));
    DrawLineSafe(ImVec2(left, bottom), ImVec2(left + xdScaled / 2, bottom));

    // 右下角
    DrawLineSafe(ImVec2(right, bottom), ImVec2(right, bottom - ydScaled / 3));
    DrawLineSafe(ImVec2(right, bottom), ImVec2(right - xdScaled / 2, bottom));

    // 判断屏幕中心是否在方框内
    float centerX = resolution_information.Width;
    float centerY = resolution_information.Heiht;

    bool isInX = IsWithinBounds(centerX, left, right);
    bool isInY = IsWithinBounds(centerY, top, bottom);

    // 可选：在方框内添加文本
    extern bool zmxl;
    if (isInX && isInY) {
        zmxl = true;
    } else {
        zmxl = false;
    }
    
}

	bool WorldTurnScreen(VecTor4 &Screen, VecTor3 World) {
		float Camera = Matrix[0][3] * World.x + Matrix[1][3] * World.y + Matrix[2][3] * World.z + Matrix[3][3];
		if (Camera < 0.03) {
			return false;
		}
		Screen.x = resolution_information.Width + (Matrix[0][0] * World.x + Matrix[1][0] * World.y + Matrix[2][0] * World.z + Matrix[3][0]) / Camera * resolution_information.Width;
		Screen.y = resolution_information.Heiht - (Matrix[0][1] * World.x + Matrix[1][1] * World.y + Matrix[2][1] * World.z + Matrix[3][1]) / Camera * resolution_information.Heiht;
		float ScreenZoom = resolution_information.Heiht - (Matrix[0][1] * World.x + Matrix[1][1] * World.y + Matrix[2][1] * (World.z + 180) + Matrix[3][1]) / Camera * resolution_information.Heiht;
		Screen.z = (Screen.y - ScreenZoom) / 2;
        Screen.w = (Screen.y - ScreenZoom) / 4;
        
		return true;
	}
	
	bool WorldTurnScreen(VecTor4 &Screen, float &ScreenCamera, VecTor3 World) {
		float Camera = Matrix[0][3] * World.x + Matrix[1][3] * World.y + Matrix[2][3] * World.z + Matrix[3][3];
		ScreenCamera = Matrix[0][3] * World.x + Matrix[1][3] * World.y + Matrix[2][3] * World.z + Matrix[3][3];
		if (Camera < 0.03) {
			return false;
		}
		Screen.x = resolution_information.Width + (Matrix[0][0] * World.x + Matrix[1][0] * World.y + Matrix[2][0] * World.z + Matrix[3][0]) / Camera * resolution_information.Width;
		Screen.y = resolution_information.Heiht - (Matrix[0][1] * World.x + Matrix[1][1] * World.y + Matrix[2][1] * World.z + Matrix[3][1]) / Camera * resolution_information.Heiht;
		float ScreenZoom = resolution_information.Heiht - (Matrix[0][1] * World.x + Matrix[1][1] * World.y + Matrix[2][1] * (World.z + 190) + Matrix[3][1]) / Camera * resolution_information.Heiht;
		Screen.z = (Screen.y - ScreenZoom) / 2;
        Screen.w = (Screen.y - ScreenZoom) / 4;
        
		return true;
	}
	
	float GetDistance(VecTor3 Object, VecTor3 Self) {
        float dx = fabs(Object.x - Self.x);
        float dy = fabs(Object.y - Self.y);
        float dz = fabs(Object.z - Self.z);
        return dx + dy + dz - (std::min)(dx, std::min(dy, dz)) * 0.414213562f;
    }
	
	void GetDistance(VecTor3 Object, VecTor3 Self, float &Distance) {
        float DistanceX = pow(Object.x - Self.x, 2);
        float DistanceY = pow(Object.y - Self.y, 2);
        float DistanceZ = pow(Object.z - Self.z, 2);
        Distance = sqrt(DistanceX + DistanceY + DistanceZ) / 100;
    }
	
	void GetUTF8(char* Buffer, uintptr_t Point) {
        read(Point, BUFFER16, 28);
		char* TempUTF8 = Buffer;
        char* UTF8End = TempUTF8 + 32;
		unsigned short *TempUTF16 = BUFFER16;
        while (TempUTF16 < TempUTF16 + 28) {
            if (*TempUTF16 <= 0x007F && TempUTF8 + 1 < UTF8End) {
                *TempUTF8++ = (char)*TempUTF16;
            } else if (*TempUTF16 >= 0x0080 && *TempUTF16 <= 0x07FF && TempUTF8 + 2 < UTF8End) {
                *TempUTF8++ = (*TempUTF16 >> 6) | 0xC0;
                *TempUTF8++ = (*TempUTF16 & 0x3F) | 0x80;
            } else if (*TempUTF16 >= 0x0800 && *TempUTF16 <= 0xFFFF && TempUTF8 + 3 < UTF8End) {
                *TempUTF8++ = (*TempUTF16 >> 12) | 0xE0;
                *TempUTF8++ = ((*TempUTF16 >> 6) & 0x3F) | 0x80;
                *TempUTF8++ = (*TempUTF16 & 0x3F) | 0x80;
            } else {
                break;
            }
            TempUTF16++;
        }
    }
	
	string GetClassName(uintptr_t Address, uintptr_t Number) {
		char ClassName[128] = "";
		unsigned int Index = read<int>(Address + Number);
		unsigned int Block = (Index / 0x4000) * 0x8;
		unsigned int Offset = (Index % 0x4000) * 0x8;
		uintptr_t NamePool = read<uintptr_t>(ModulesBase[0] + 0x10BE9988);
		uintptr_t NamePoolChunk = read<uintptr_t>(NamePool + Block);
		read(read<uintptr_t>(NamePoolChunk + Offset) + 0xC, &ClassName, sizeof(ClassName));
		return string(ClassName);
	}
	
	void ReadBone(uintptr_t Address, Transform &Result) {
        char buffer[44];
        read(Address, buffer, 44);
        memcpy(&Result.Rotation, buffer, 16);
        memcpy(&Result.Scale3D, buffer + 0x20, 12);
        memcpy(&Result.Translation, buffer + 0x10, 12);
    }
	
	void TransformTurnMatrix(FMatrix &Matrix, Transform Result) {
        Matrix.M[3][0] = Result.Translation.x;
        Matrix.M[3][1] = Result.Translation.y;
        Matrix.M[3][2] = Result.Translation.z;
        float RotationX = Result.Rotation.x + Result.Rotation.x;
        float RotationY = Result.Rotation.y + Result.Rotation.y;
        float RotationZ = Result.Rotation.z + Result.Rotation.z;
        float RotationXX = Result.Rotation.x * RotationX;
        float RotationYY = Result.Rotation.y * RotationY;
        float RotationZZ = Result.Rotation.z * RotationZ;
        Matrix.M[0][0] = 1 - (RotationYY + RotationZZ) * Result.Scale3D.x;
        Matrix.M[1][1] = 1 - (RotationXX + RotationZZ) * Result.Scale3D.y;
        Matrix.M[2][2] = 1 - (RotationXX + RotationYY) * Result.Scale3D.z;
        float RotationYZ = Result.Rotation.y * RotationZ;
        float RotationWX = Result.Rotation.w * RotationX;
        Matrix.M[2][1] = (RotationYZ - RotationWX) * Result.Scale3D.z;
        Matrix.M[1][2] = (RotationYZ + RotationWX) * Result.Scale3D.y;
        float RotationXY = Result.Rotation.x * RotationY;
        float RotationWZ = Result.Rotation.w * RotationZ;
        Matrix.M[1][0] = (RotationXY - RotationWZ) * Result.Scale3D.y;
        Matrix.M[0][1] = (RotationXY + RotationWZ) * Result.Scale3D.x;
        float RotationXZ = Result.Rotation.x * RotationZ;
        float RotationWY = Result.Rotation.w * RotationY;
        Matrix.M[2][0] = (RotationXZ + RotationWY) * Result.Scale3D.z;
        Matrix.M[0][2] = (RotationXZ - RotationWY) * Result.Scale3D.x;
        Matrix.M[0][3] = 0;
        Matrix.M[1][3] = 0;
        Matrix.M[2][3] = 0;
        Matrix.M[3][3] = 1;
    }
	
	void MatrixMulti(VecTor3 &World, FMatrix Matrix_a, FMatrix Matrix_b, FMatrix Matrix_c) {
		memset(&Matrix_a.M[0][0], 0, sizeof(Matrix_a.M));
		for (int i = 0; i < 4; i++) {
			for (int u = 0; u < 4; u++) {
				Matrix_a.M[i][u] += Matrix_b.M[i][0] * Matrix_c.M[0][u];
				Matrix_a.M[i][u] += Matrix_b.M[i][1] * Matrix_c.M[1][u];
				Matrix_a.M[i][u] += Matrix_b.M[i][2] * Matrix_c.M[2][u];
				Matrix_a.M[i][u] += Matrix_b.M[i][3] * Matrix_c.M[3][u];
			}
		}
		World.x = Matrix_a.M[3][0];
        World.y = Matrix_a.M[3][1];
        World.z = Matrix_a.M[3][2];
	}
	
	void GetBoneTransform(int Count, VecTor2 &WorldBone) {
        VecTor3 BoneCoordinates = {0, 0, 0};
        ReadBone(BoneAddress + Count * 0x30, MeshTran);
        TransformTurnMatrix(BoneMatrix, MeshTran);
        MatrixMulti(BoneCoordinates, OutcMatrix, BoneMatrix, XMatrix);
        WorldTurnScreen(WorldBone, BoneCoordinates);
        hasLineOfSight = LineOfSightTo(BoneCoordinates);
    }

    void GetBoneTransform(int Count, VecTor3 &BoneCoordinates, VecTor2 &WorldBone) {
        ReadBone(BoneAddress + Count * 0x30, MeshTran);
        TransformTurnMatrix(BoneMatrix, MeshTran);
        MatrixMulti(BoneCoordinates, OutcMatrix, BoneMatrix, XMatrix);
        if (Count == 5) {
            BoneCoordinates.z += 5;
        }
        WorldTurnScreen(WorldBone, BoneCoordinates);
        hasLineOfSight = LineOfSightTo(BoneCoordinates);
    }
	
	void GetRadarCoordinates(VecTor2 &Radar, float Angle, VecTor3 Enemy, VecTor3 Self, float Zoom) {
        float s = sin((Angle - 90) * M_PI / 180);
        float c = cos((Angle - 90) * M_PI / 180);
        float RadarX = (Self.x - Enemy.x) / Zoom;
        float RadarY = (Self.y - Enemy.y) / Zoom;
        Radar.x = RadarX * c + RadarY * s, Radar.y = -RadarX * s + RadarY * c;
	}
	
	bool CapTivity(float Range, VecTor2 Pos) {
        float RadiusX = abs(resolution_information.Width + Pos.x - resolution_information.Width);
        float RadiusY = abs(resolution_information.Heiht + Pos.y - resolution_information.Heiht);
        if (sqrt(RadiusX * RadiusX + RadiusY * RadiusY) <= Range) {
            return true;
        }
        return false;
	}
	void DrawParallelogram(ImVec2 bottom_left, float length, float height, ImColor color) {    
    // 计算四个顶点的坐标
    ImVec2 p1 = bottom_left; // 左下角
    ImVec2 p2 = ImVec2(bottom_left.x + length - 8, bottom_left.y); // 右下角
    ImVec2 p3 = ImVec2(p2.x + 8, p2.y - height); // 右上角
    ImVec2 p4 = ImVec2(p1.x + 8, p1.y - height); // 左上角

    // 创建一个包含四个顶点的数组
    ImVec2 vertices[4] = { p1, p2, p3, p4 };

    // 绘制平行四边形
    ImGui::GetBackgroundDrawList()->AddConvexPolyFilled(vertices, 4, color);
}

    void 字体描边1(float size, int x, int y, ImVec4 color, const char *str)
    {              
        // 左
        ImGui::GetBackgroundDrawList()->AddText(NULL, size, ImVec2(x - 1, y), ImGui::ColorConvertFloat4ToU32(ImVec4(0.0f, 0.0f, 0.0f, 1.0f)), str);
        ImGui::GetBackgroundDrawList()->AddText(NULL, size, ImVec2(x - 2, y), ImGui::ColorConvertFloat4ToU32(ImVec4(0.0f, 0.0f, 0.0f, 1.0f)), str);     
        ImGui::GetBackgroundDrawList()->AddText(NULL, size, ImVec2(x - 3, y), ImGui::ColorConvertFloat4ToU32(ImVec4(0.0f, 0.0f, 0.0f, 1.0f)), str);     
        // 右
        ImGui::GetBackgroundDrawList()->AddText(NULL, size, ImVec2(x + 1, y), ImGui::ColorConvertFloat4ToU32(ImVec4(0.0f, 0.0f, 0.0f, 1.0f)), str);
        ImGui::GetBackgroundDrawList()->AddText(NULL, size, ImVec2(x + 2, y), ImGui::ColorConvertFloat4ToU32(ImVec4(0.0f, 0.0f, 0.0f, 1.0f)), str);
        ImGui::GetBackgroundDrawList()->AddText(NULL, size, ImVec2(x + 3, y), ImGui::ColorConvertFloat4ToU32(ImVec4(0.0f, 0.0f, 0.0f, 1.0f)), str);
        // 上
        ImGui::GetBackgroundDrawList()->AddText(NULL, size, ImVec2(x, y - 1), ImGui::ColorConvertFloat4ToU32(ImVec4(0.0f, 0.0f, 0.0f, 1.0f)), str);
        ImGui::GetBackgroundDrawList()->AddText(NULL, size, ImVec2(x, y - 2), ImGui::ColorConvertFloat4ToU32(ImVec4(0.0f, 0.0f, 0.0f, 1.0f)), str);
        ImGui::GetBackgroundDrawList()->AddText(NULL, size, ImVec2(x, y - 3), ImGui::ColorConvertFloat4ToU32(ImVec4(0.0f, 0.0f, 0.0f, 1.0f)), str);
        // 下
        ImGui::GetBackgroundDrawList()->AddText(NULL, size, ImVec2(x, y + 1), ImGui::ColorConvertFloat4ToU32(ImVec4(0.0f, 0.0f, 0.0f, 1.0f)), str);
        ImGui::GetBackgroundDrawList()->AddText(NULL, size, ImVec2(x, y + 2), ImGui::ColorConvertFloat4ToU32(ImVec4(0.0f, 0.0f, 0.0f, 1.0f)), str); 
        ImGui::GetBackgroundDrawList()->AddText(NULL, size, ImVec2(x, y + 3), ImGui::ColorConvertFloat4ToU32(ImVec4(0.0f, 0.0f, 0.0f, 1.0f)), str); 
         // 绘制原始文本
        ImGui::GetBackgroundDrawList()->AddText(NULL, size, ImVec2(x, y), ImGui::ColorConvertFloat4ToU32(color), str);   
    }
#include <vector>
#include <algorithm>

void Parabola(VecTor3 obj) {
    static std::vector<VecTor3> grenadePath;
    VecTor3 newGrenadePosition;
    newGrenadePosition = obj;
    grenadePath.push_back(newGrenadePosition);
    if (grenadePath.size() > 500) {
        grenadePath.erase(grenadePath.begin(), grenadePath.begin() + grenadePath.size() - 500);
    }
      VecTor2 screenPos;
    std::vector<VecTor2> screenPath;
    for (const VecTor3& pos : grenadePath) {
          float Camera = Matrix[0][3] * pos.x + Matrix[1][3] * pos.y + Matrix[2][3] * pos.z + Matrix[3][3];
          screenPos.x = resolution_information.Width + (Matrix[0][0] * pos.x + Matrix[1][0] * pos.y + Matrix[2][0] * pos.z + Matrix[3][0]) / Camera * resolution_information.Width;
	   	  screenPos.y = resolution_information.Heiht - (Matrix[0][1] * pos.x + Matrix[1][1] * pos.y + Matrix[2][1] * pos.z + Matrix[3][1]) / Camera * resolution_information.Heiht;
          screenPath.push_back(screenPos);
    }

    if (screenPath.size() > 1) {
        std::reverse(screenPath.begin(), screenPath.end());
        for (size_t i = 0; i < screenPath.size() - 1; ++i) {
            ImGui::GetForegroundDrawList()->AddCircleFilled({screenPath[i].x, screenPath[i].y}, 3, ImColor(255, 255, 255, 255), 3);

        }
    }
}

void ExplosionRange(VecTor3 Obj, ImColor color, float Range, float thickn) {
    VecTor3 l1, l2, l3, l4, l5, l6, l7, l8;
    VecTor2 lw1, lw2, lw3, lw4, lw5, lw6, lw7, lw8;
    l1 = VecTor3(Obj.x - Range, Obj.y - Range, Obj.z);
    l2 = VecTor3(Obj.x, Obj.y - Range, Obj.z);
    l3 = VecTor3(Obj.x + Range, Obj.y - Range, Obj.z);
    l4 = VecTor3(Obj.x - Range, Obj.y, Obj.z);
    l5 = VecTor3(Obj.x + Range, Obj.y, Obj.z);
    l6 = VecTor3(Obj.x - Range, Obj.y + Range, Obj.z);
    l7 = VecTor3(Obj.x, Obj.y + Range, Obj.z);
    l8 = VecTor3(Obj.x + Range, Obj.y + Range, Obj.z);
    WorldTurnScreen(lw1, l1);WorldTurnScreen(lw2, l2);
    WorldTurnScreen(lw3, l3);WorldTurnScreen(lw4, l4);
    WorldTurnScreen(lw5, l5);WorldTurnScreen(lw6, l6);
    WorldTurnScreen(lw7, l7);WorldTurnScreen(lw8, l8);
	ImGui::GetForegroundDrawList()->AddBezierCubic({lw4.x, lw4.y}, {lw1.x, lw1.y}, {lw2.x, lw2.y}, {lw2.x, lw2.y}, color, thickn);
    ImGui::GetForegroundDrawList()->AddBezierCubic({lw2.x, lw2.y}, {lw3.x, lw3.y}, {lw5.x, lw5.y}, {lw5.x, lw5.y}, color, thickn);
    ImGui::GetForegroundDrawList()->AddBezierCubic({lw5.x, lw5.y}, {lw8.x, lw8.y}, {lw7.x, lw7.y}, {lw7.x, lw7.y}, color, thickn);
    ImGui::GetForegroundDrawList()->AddBezierCubic({lw7.x, lw7.y}, {lw6.x, lw6.y}, {lw4.x, lw4.y}, {lw4.x, lw4.y}, color, thickn);
}
};

bool 获取枪械信息1(int 枪械编码,ImTextureID * 图片名称,char** 枪械名字);
ImTextureID ImAgeHeadFile(const unsigned char *buf, int len);
