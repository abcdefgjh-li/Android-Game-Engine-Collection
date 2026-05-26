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
using namespace std;
#if defined(__aarch64__) && defined(__ANDROID__)
#include "timer.h"
#include "imgui.h"
#include "stb_image.h"
#include "ImGuiTOOL.h"
#include "imgui_internal.h"
#include "imgui_impl_android.h"
#include "imgui_impl_opengl3.h"
#include "NativeWindowCreator.h"
#endif

class ImGuiELGS : public ImGuiTOOL {
	private:
	bool show556,show762,showRifle,showSubmachine,showSniper,showMirror,showExpansion,showOtherParts,showDrug,showArmor;
	bool initializedraw = false;
	bool initializeaimi = false;
	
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
    }
	
	ANativeWindow *native_window = nullptr;
	Android::NativeWindowCreator::DisplayInformation displayinformation;
	
	public:
	bool 所有物品(char* gname,char** name);
	void ImGuiWindowStar();
	void ImGuiWindowMenu();
	void ImGuiWindowDraw();
	void ImGuiWindowExit();
	void ImGuiWindowRele();
	void InitializeFoundationConfiGuration();
	
	int OneTimeFrame = 100;
	bool ShutImGuiProcess = true;
	bool ImGuiWindowDisplay = true;
	
	bool AIMIO = false;
	
	EGLConfig config = nullptr;
    EGLDisplay display = nullptr;
	EGLSurface surface = nullptr;
    EGLContext context = nullptr;
	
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
        float DistanceX = pow(Object.x - Self.x, 2);
        float DistanceY = pow(Object.y - Self.y, 2);
        float DistanceZ = pow(Object.z - Self.z, 2);
        return sqrt(DistanceX + DistanceY + DistanceZ);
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
		uintptr_t NamePool = read<uintptr_t>(ModulesBase[0] + 0xD8D0358);
		uintptr_t NamePoolChunk = read<uintptr_t>(NamePool + Block);
		read(read<uintptr_t>(NamePoolChunk + Offset) + 0xC, &ClassName, sizeof(ClassName));
		return string(ClassName);
	}
	
	void ReadBone(uintptr_t Address, Transform &Result) {
        read(Address, &Result.Rotation, 16);
		read(Address + 0x20, &Result.Scale3D, 12);
        read(Address + 0x10, &Result.Translation, 12);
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
	}
	
	void GetBoneTransform(int Count, VecTor3 &BoneCoordinates, VecTor2 &WorldBone) {
		ReadBone(BoneAddress + Count * 0x30, MeshTran);
		TransformTurnMatrix(BoneMatrix, MeshTran);
		MatrixMulti(BoneCoordinates, OutcMatrix, BoneMatrix, XMatrix);
        if (Count == 5) {
            BoneCoordinates.z += 5;
        }
		WorldTurnScreen(WorldBone, BoneCoordinates);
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
};

struct 当前手持;
bool 获取枪械信息1(int 枪械编码,ImTextureID * 图片名称,char** 枪械名字);
ImTextureID ImAgeHeadFile(const unsigned char *buf, int len);
