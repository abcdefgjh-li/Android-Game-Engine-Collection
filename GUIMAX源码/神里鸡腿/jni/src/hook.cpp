// 加密频道: https://t.me/A_Protect
// 破解频道: https://t.me/abcdefgjh666
// 加密QQ群: 1101741141
// 开源人: abcdefgjh

#include <cstring>
#include <cstdio>
#include <unistd.h>
#include <sys/system_properties.h>
#include <dlfcn.h>
#include <string.h>
#include <jni.h>
#include <draw.h>
#include <stdio.h>
#include <stdlib.h>
#include <sys/uio.h>
#include <sys/types.h>
#include <sys/syscall.h>
#include <pthread.h>
#include <unistd.h>
#include <dirent.h>
#include <fcntl.h>
#include <fstream>
#include <cassert>
#include <string>
#include <iostream>
#include <sys/mman.h>
#include <dlfcn.h>
#include <math.h>
#include <array>
#include <EGL/egl.h>
#include <GLES3/gl3.h>
#include <sys/inotify.h>
#include <独家驱动.hpp>
#include <VecTool.h>
#include <timer.h>
#include <UeTools.h>
#include <hook.h>
#include <draw.h>
#include "Tools/shou.hpp"

void getUTF8(UTF8 * buf, long namepy)
{
    UTF16 buf16[16] = { 0 };
    driver->read(namepy, buf16, 28);
    UTF16 *pTempUTF16 = buf16;
    UTF8 *pTempUTF8 = buf;
    UTF8 *pUTF8End = pTempUTF8 + 32;
    while (pTempUTF16 < pTempUTF16 + 28)
    {
        if (*pTempUTF16 <= 0x007F && pTempUTF8 + 1 < pUTF8End)
        {
            *pTempUTF8++ = (UTF8) * pTempUTF16;
        }
        else if (*pTempUTF16 >= 0x0080 && *pTempUTF16 <= 0x07FF && pTempUTF8 + 2 < pUTF8End)
        {
            *pTempUTF8++ = (*pTempUTF16 >> 6) | 0xC0;
            *pTempUTF8++ = (*pTempUTF16 & 0x3F) | 0x80;
        }
        else if (*pTempUTF16 >= 0x0800 && *pTempUTF16 <= 0xFFFF && pTempUTF8 + 3 < pUTF8End)
        {
            *pTempUTF8++ = (*pTempUTF16 >> 12) | 0xE0;
            *pTempUTF8++ = ((*pTempUTF16 >> 6) & 0x3F) | 0x80;
            *pTempUTF8++ = (*pTempUTF16 & 0x3F) | 0x80;
        }
        else
        {
            break;
        }
        pTempUTF16++;
    }
}

FTransform getBone(uintptr_t addr)
{
    FTransform transform;  
    driver->read(addr, reinterpret_cast<void*>(&transform), 4 * 11);
    return transform;
}

bool GetWorld;
float camera;
uintptr_t libUE4;
TempData TempRead;
TempData TempUes;
TempData *tempRead;

uintptr_t Uworld, Uleve, Gname, Objaddr, TestArrayaddr, Arrayaddr, Matrix, oneself, Bone, Human, gname, Mesh, g_lineOfSightTo;
int Count, AddrCount, MyTeam;

pid_t get_name_pid(char* name) {
    FILE* fp;
    pid_t pid;
    char cmd[0x100] = "pidof ";

    strcat(cmd, name);
    fp = popen(cmd,"r");
    fscanf(fp,"%d", &pid);
    pclose(fp);
    return pid;
}

typedef unsigned long long Pointer;
typedef uintptr_t Ptr;

Ptr PlayerController;
Ptr actor;

using namespace std;

bool LineOfSightTo(Pointer *playerController, Pointer *actor, Vector3 ViewPoint, bool isCheck) {
   return true;
}

void WriteDrawData(const char *name)
{
	FILE *numSave = nullptr;
	long tempRead = (long)&TempRead;
	
    string SaveFile = "/storage/emulated/0/Android/data/com.tencent.tmgp.pubgmhd/files";
    SaveFile += "/";
    SaveFile += name;
    numSave = fopen(SaveFile.c_str(), "wb+");   
	
    fseek(numSave, 0, SEEK_SET);
    fwrite(&tempRead, sizeof(long), 1, numSave);
    fflush(numSave);
    fsync(fileno(numSave));
}

void LoadDrawData(const char *name)
{   
	FILE *numSave = nullptr;
	string SaveFile = "/storage/emulated/0/Android/data/com.tencent.tmgp.pubgmhd/files";
    SaveFile += "/";
    SaveFile += name;
    numSave = fopen(SaveFile.c_str(), "rb+");
   
    if (numSave != nullptr) {
        fseek(numSave, 0, SEEK_SET);
        fread(&TempRead, sizeof(TempData), 1, numSave);
    }
}

void hack_thread2() 
{
	pid_t pid = get_name_pid((char*)"com.tencent.tmgp.pubgmhd");
	
	if (pid <= 0) {
		cout << "宝宝你忘记开游戏啦" << endl;
		exit(0);
	}
	
	driver->initialize(pid);
	
    memset(matrix, 0, 16);
	
	libUE4 = driver->getModuleBase("libUE4.so");
	
	while (!libUE4)
	{
		libUE4 = driver->getModuleBase("libUE4.so");
		sleep(1);
	}
	
    tempRead = &TempUes;

	if (screen_x > screen_y) {
		Higtih = screen_y / 2;
		Widtih = screen_x / 2;
	} else {
		Higtih = screen_x / 2;
		Widtih = screen_y / 2;
	}
	
	for (;;) {
		TempRead.mPlayerArray.Count = AddrCount;
		*tempRead = TempRead;
		
		AddrCount = 0;
	
		Uworld = driver->read<uintptr_t>(libUE4 + 0xD83E758); // 读取游戏世界
		
    	Uleve = driver->read<uintptr_t>(Uworld + 0x90) + 0xa0;    // Uleve
		
    	Arrayaddr = driver->read<uintptr_t>(Uleve);
		
		Count = driver->read<int>(Uleve + 0x8);  // 阵列数量
		
		if (Count <= 0 || Count > 2000) {			
        	continue;           // 防止数组获取错误	
		}
		
		Matrix = driver->read<uintptr_t>(driver->read<uintptr_t>(libUE4 + 0xD80FB08) + 0x20) + 0x270;	
		
		oneself = driver->read<uintptr_t>(driver->read<uintptr_t>(driver->read<uintptr_t>(driver->read<uintptr_t>(Uworld + 0x98) + 0x88) + 0x30) + 0x2D50);
		MyTeam = driver->read<int>(oneself + 0xA60);		
		
	    TempRead.MyWeapon = driver->read<int>(driver->read<uintptr_t>(oneself + 0xEB8) + 0x9A8);
		driver->read(driver->read<uintptr_t>(oneself + 0x268) + 0x1b0, &TempRead.MyPos, 12);				
		
		gname = driver->read<uintptr_t>(libUE4 + 0xCC602B0);
		
		driver->read(Matrix, &matrix, 16 * 4);	
		driver->read(Matrix, &TempRead.matrix, 16 * 4);
		
		TempRead.Fov = driver->read<float>(driver->read<uintptr_t>(driver->read<uintptr_t>(oneself + 0x4550) + 0x5D8) + 0x5EC);  // 自身FOV   0x4550+0x5D8+0x5EC
		TempRead.IsAiming = driver->read<int>(oneself + 0x14a0);
        TempRead.IsFiring = driver->read<int>(oneself + 0x1dc8);	
				
		for (int i = 0; i < Count; i ++)
		{		
			Objaddr = driver->read<uintptr_t>(Arrayaddr + 8 * i);  // 遍历数量次数
					
			if (driver->read<float>(Objaddr + 0x2D20) != 479.5) {
				continue;
			}
			
			uintptr_t object = driver->read<uintptr_t>(Objaddr + 0x268);
			
			if (object <= 0xffff || object == 0 || object <= 0x10000000 || object % 4 != 0 || object >= 0x10000000000)
            	continue;
				
			auto *Players = &TempRead.mPlayerArray.mPlayer[AddrCount];
			
			driver->read(object + 0x1b0, &Players->Pos, 12);
			if (Players->Pos.x == 0 || Players->Pos.y == 0 || Players->Pos.x == 0) {
         		continue;
     		}
			
			int State = driver->read<int>(Objaddr + 0x1340);
        	if (State == 1048576 || State == 1048592)
           		continue;
        
        	Players->TeamID = driver->read<int>(Objaddr + 0xA60);
        	if (Players->TeamID == MyTeam || Players->TeamID < 1)
            	continue;
            
        	float MinHealth = driver->read<float>(Objaddr + 0xDC0);
        	float MaxHealth = driver->read<float>(Objaddr + 0xDC8);
        	Players->Health = (MinHealth / MaxHealth) * 100;
        	if (Players->Health > 100)
            continue;
            
            Players->wuqi = driver->read<uintptr_t>(driver->read<uintptr_t>(driver->read<uintptr_t>(Objaddr + 0x29d0) + 0x5d8) + 0xa28);  //手持
            
		//	Players->dqzd = driver->read<int>(driver->read<uintptr_t>(Objaddr + 0xEB8) + 0x10b8);//当前子弹
			
		//	Players->zdmax = driver->read<int>(driver->read<uintptr_t>(Objaddr + 0xEB8) + 0x10bc);//最大子弹
			
			Players->zhuangtai = driver->read<uintptr_t>(Objaddr + 0x1340);//动作
           
				
			if (driver->read<uintptr_t>(Objaddr + 0xFC8)) {
            	driver->read(driver->read<uintptr_t>(Objaddr + 0xFC8) + 0x170, &Players->Predict, sizeof(Players->Predict)); // 载具向量
      	 	} else {
            	driver->read(object + 0x200, &Players->Predict, sizeof(Players->Predict)); // 敌人向量
        	}             	
			
			GetDistance(Players->Pos, TempRead.MyPos, &Players->Distance);
			WorldToScreen(&Players->ScreenPos, &camera, &Players->w, Players->Pos);			
						
			Players->camera = camera;
			
			Players->IsBot = driver->read<int>(Objaddr + 0xA7C);
			
			if(DrawIo[9]&&Players->IsBot==1){
				continue;
			}
			
	/*		bool get_name_pid::GetMaterialInfo(string gname, string *name, ImVec4 *color)
{	
	
 if(DrawIo[35]){			
	if (isContain(gname, "CharacterDeadInventoryBox_C") && Settings.isSpoils)
    {
        *name = "盒子";
        *color = Green;
        return true;
    }
    return false;
}						
}
	*/		
			getUTF8(Players->PlayerName, driver->read<uintptr_t>(Objaddr + 0x9E0));
			
			Mesh = driver->read<uintptr_t>(Objaddr + 0x5D0);		
			
			if (Mesh <= 0xffff) 
				continue;
        	
        	Human = Mesh + 0x1a0;	//0x6DB+0x30
			
        	Bone = driver->read<uintptr_t>(Mesh + 0x6c8)+0x30;		
			
			if (Bone <= 0xffff) 
				continue;
			
			FTransform meshtrans = getBone(Human);
            FMatrix c2wMatrix = TransformToMatrix(meshtrans);		
			
            /* 头部 */
            FTransform headtrans = getBone(Bone + 5 * 48);
            FMatrix boneMatrix = TransformToMatrix(headtrans);
            Players->Head.Pos = MarixToVector(MatrixMulti(boneMatrix, c2wMatrix));
            Players->Head.Pos.z += 7; /* 脖子长度 */   			
            Players->Head.ScreenPos = WorldToScreen(Players->Head.Pos, matrix, camera);
			
            /* 胸部 */
            FTransform chesttrans = getBone(Bone + 4 * 48);
            FMatrix boneMatrix1 = TransformToMatrix(chesttrans);
            Players->Chest.Pos = MarixToVector(MatrixMulti(boneMatrix1, c2wMatrix));
            Players->Chest.ScreenPos = WorldToScreen(Players->Chest.Pos, matrix, camera);
            
			/* 盆骨 */
            FTransform pelvistrans = getBone(Bone + 0 * 48);
            FMatrix boneMatrix2 = TransformToMatrix(pelvistrans);
            Players->Pelvis.Pos = MarixToVector(MatrixMulti(boneMatrix2, c2wMatrix));
            Players->Pelvis.ScreenPos = WorldToScreen(Players->Pelvis.Pos, matrix, camera);
			
            /* 左肩膀 */
            FTransform lshtrans = getBone(Bone + 11 * 48);
            FMatrix boneMatrix3 = TransformToMatrix(lshtrans);
            Players->Left_Shoulder.Pos = MarixToVector(MatrixMulti(boneMatrix3, c2wMatrix));
            Players->Left_Shoulder.ScreenPos = WorldToScreen(Players->Left_Shoulder.Pos, matrix, camera);
			
            /* 右肩膀 */
            FTransform rshtrans = getBone(Bone + 33 * 48);
            FMatrix boneMatrix4 = TransformToMatrix(rshtrans);
            Players->Right_Shoulder.Pos = MarixToVector(MatrixMulti(boneMatrix4, c2wMatrix));
            Players->Right_Shoulder.ScreenPos = WorldToScreen(Players->Right_Shoulder.Pos, matrix, camera);
			
            /* 左手肘 */
            FTransform lelbtrans = getBone(Bone + 12 * 48);
            FMatrix boneMatrix5 = TransformToMatrix(lelbtrans);
            Players->Left_Elbow.Pos = MarixToVector(MatrixMulti(boneMatrix5, c2wMatrix));
            Players->Left_Elbow.ScreenPos = WorldToScreen(Players->Left_Elbow.Pos, matrix, camera);
			
            /* 右手肘 */
            FTransform relbtrans = getBone(Bone + 34 * 48);
            FMatrix boneMatrix6 = TransformToMatrix(relbtrans);
            Players->Right_Elbow.Pos = MarixToVector(MatrixMulti(boneMatrix6, c2wMatrix));
            Players->Right_Elbow.ScreenPos = WorldToScreen(Players->Right_Elbow.Pos, matrix, camera);
			
            /* 左手腕 */
            FTransform lwtrans = getBone(Bone + 13 * 48);
            FMatrix boneMatrix7 = TransformToMatrix(lwtrans);
            Players->Left_Wrist.Pos = MarixToVector(MatrixMulti(boneMatrix7, c2wMatrix));
            Players->Left_Wrist.ScreenPos = WorldToScreen(Players->Left_Wrist.Pos, matrix, camera);
			
            /* 右手腕 */
            FTransform rwtrans = getBone(Bone + 35 * 48);
            FMatrix boneMatrix8 = TransformToMatrix(rwtrans);
            Players->Right_Wrist.Pos = MarixToVector(MatrixMulti(boneMatrix8, c2wMatrix));
            Players->Right_Wrist.ScreenPos = WorldToScreen(Players->Right_Wrist.Pos, matrix, camera);
			
            /* 左大腿 */
            FTransform Llshtrans = getBone(Bone + 55 * 48);
            FMatrix boneMatrix9 = TransformToMatrix(Llshtrans);
            Players->Left_Thigh.Pos = MarixToVector(MatrixMulti(boneMatrix9, c2wMatrix));
            Players->Left_Thigh.ScreenPos = WorldToScreen(Players->Left_Thigh.Pos, matrix, camera);
			
            /* 右大腿 */
            FTransform Lrshtrans = getBone(Bone + 59 * 48);
            FMatrix boneMatrix10 = TransformToMatrix(Lrshtrans);
            Players->Right_Thigh.Pos = MarixToVector(MatrixMulti(boneMatrix10, c2wMatrix));
            Players->Right_Thigh.ScreenPos = WorldToScreen(Players->Right_Thigh.Pos, matrix, camera);
			
            /* 左膝盖 */
            FTransform Llelbtrans = getBone(Bone + 56 * 48);
            FMatrix boneMatrix11 = TransformToMatrix(Llelbtrans);
            Players->Left_Knee.Pos = MarixToVector(MatrixMulti(boneMatrix11, c2wMatrix));
            Players->Left_Knee.ScreenPos = WorldToScreen(Players->Left_Knee.Pos, matrix, camera);
			
            /* 右膝盖 */
            FTransform Lrelbtrans = getBone(Bone + 60 * 48);
            FMatrix boneMatrix12 = TransformToMatrix(Lrelbtrans);
            Players->Right_Knee.Pos = MarixToVector(MatrixMulti(boneMatrix12, c2wMatrix));
            Players->Right_Knee.ScreenPos = WorldToScreen(Players->Right_Knee.Pos, matrix, camera);
			
            /* 左脚腕 */
            FTransform Llwtrans = getBone(Bone + 57 * 48);
            FMatrix boneMatrix13 = TransformToMatrix(Llwtrans);
            Players->Left_Ankle.Pos = MarixToVector(MatrixMulti(boneMatrix13, c2wMatrix));
            Players->Left_Ankle.ScreenPos = WorldToScreen(Players->Left_Ankle.Pos, matrix, camera);
			
            /* 右脚腕 */
            FTransform Lrwtrans = getBone(Bone + 61 * 48);
            FMatrix boneMatrix14 = TransformToMatrix(Lrwtrans);
            Players->Right_Ankle.Pos = MarixToVector(MatrixMulti(boneMatrix14, c2wMatrix));
            Players->Right_Ankle.ScreenPos = WorldToScreen(Players->Right_Ankle.Pos, matrix, camera);
			
			Players->Head.CanSee 			 =   LineOfSightTo((Pointer*)PlayerController, (Pointer*)actor, {Players->Head.Pos.x, Players->Head.Pos.y, Players->Head.Pos.z}, false);
            Players->Chest.CanSee 		 =   LineOfSightTo((Pointer*)PlayerController, (Pointer*)actor, {Players->Chest.Pos.x, Players->Chest.Pos.y, Players->Chest.Pos.z}, false);
            Players->Pelvis.CanSee 		 =   LineOfSightTo((Pointer*)PlayerController, (Pointer*)actor, {Players->Pelvis.Pos.x, Players->Pelvis.Pos.y, Players->Pelvis.Pos.z}, false);
            Players->Left_Shoulder.CanSee  =   LineOfSightTo((Pointer*)PlayerController, (Pointer*)actor, {Players->Left_Shoulder.Pos.x, Players->Left_Shoulder.Pos.y, Players->Left_Shoulder.Pos.z}, false);
            Players->Right_Shoulder.CanSee =   LineOfSightTo((Pointer*)PlayerController, (Pointer*)actor, {Players->Right_Shoulder.Pos.x, Players->Left_Shoulder.Pos.y, Players->Left_Shoulder.Pos.z}, false);
            Players->Left_Elbow.CanSee     =   LineOfSightTo((Pointer*)PlayerController, (Pointer*)actor, {Players->Left_Elbow.Pos.x, Players->Left_Elbow.Pos.y, Players->Left_Elbow.Pos.z}, false);
            Players->Right_Elbow.CanSee    =   LineOfSightTo((Pointer*)PlayerController, (Pointer*)actor, {Players->Right_Elbow.Pos.x, Players->Right_Elbow.Pos.y, Players->Right_Elbow.Pos.z}, false);
            Players->Left_Wrist.CanSee     =   LineOfSightTo((Pointer*)PlayerController, (Pointer*)actor, {Players->Left_Wrist.Pos.x, Players->Left_Wrist.Pos.y, Players->Left_Wrist.Pos.z}, false);
            Players->Right_Wrist.CanSee    =   LineOfSightTo((Pointer*)PlayerController, (Pointer*)actor, {Players->Right_Wrist.Pos.x, Players->Right_Wrist.Pos.y, Players->Right_Wrist.Pos.z}, false);
            Players->Left_Thigh.CanSee     =   LineOfSightTo((Pointer*)PlayerController, (Pointer*)actor, {Players->Left_Thigh.Pos.x, Players->Left_Thigh.Pos.y, Players->Left_Thigh.Pos.z}, false);
            Players->Right_Thigh.CanSee    =   LineOfSightTo((Pointer*)PlayerController, (Pointer*)actor, {Players->Right_Thigh.Pos.x, Players->Right_Thigh.Pos.y, Players->Right_Thigh.Pos.z}, false);
            Players->Left_Knee.CanSee      =   LineOfSightTo((Pointer*)PlayerController, (Pointer*)actor, {Players->Left_Knee.Pos.x, Players->Left_Knee.Pos.y, Players->Left_Knee.Pos.z}, false);
            Players->Right_Knee.CanSee     =   LineOfSightTo((Pointer*)PlayerController, (Pointer*)actor, {Players->Right_Knee.Pos.x, Players->Right_Knee.Pos.y, Players->Right_Knee.Pos.z}, false);
            Players->Left_Ankle.CanSee  	 =   LineOfSightTo((Pointer*)PlayerController, (Pointer*)actor, {Players->Left_Ankle.Pos.x, Players->Left_Ankle.Pos.y, Players->Left_Ankle.Pos.z}, false);
            Players->Right_Ankle.CanSee 	 =   LineOfSightTo((Pointer*)PlayerController, (Pointer*)actor, {Players->Right_Ankle.Pos.x, Players->Right_Ankle.Pos.y, Players->Right_Ankle.Pos.z}, false);
			
			AddrCount ++; // 遍历人物数量
		}
		
		usleep(200);
	}
	
}

void hack_thread1() 
{
	pid_t pid = get_name_pid((char*)"com.tencent.ig");
	pid_t pid2 = get_name_pid ((char*)"com.rekoo.pubgm");
	pid_t pid3 = get_name_pid ((char*)"com.vng.pubgmobile");
	pid_t pid4 = get_name_pid ((char*)"com.pubg.krmobile");
	pid_t pid5 = get_name_pid ((char*)"com.pubg.imobile");
	pid_t pid6 = get_name_pid((char*)"com.tencent.igce");
	
	if (pid > 0) {		
		driver->initialize(pid);
	} else if (pid2 > 0) {
		driver->initialize(pid2);
	} else if (pid3 > 0) {
		driver->initialize(pid3);
	} else if (pid4 > 0) {
		driver->initialize(pid4);
	} else if (pid5 > 0) {
		driver->initialize(pid5);
	} else if (pid6 > 0) {
		driver->initialize(pid6);
	} else {	
		printf("宝宝你忘记开游戏啦");
		exit(0);
	}
	
    memset(matrix, 0, 16);
	
	libUE4 = driver->getModuleBase("libUE4.so");
	
	while (!libUE4)
	{
		libUE4 = driver->getModuleBase("libUE4.so");
		sleep(1);
	}
	
    tempRead = &TempUes;

	if (screen_x > screen_y) {
		Higtih = screen_y / 2;
		Widtih = screen_x / 2;
	} else {
		Higtih = screen_x / 2;
		Widtih = screen_y / 2;
	}
	
	for (;;) {
		
		if(初始化){
	for(int i = 0; i<10;i++){
	pid_t pid = get_name_pid((char*)"com.tencent.ig");
	pid_t pid2 = get_name_pid ((char*)"com.rekoo.pubgm");
	pid_t pid3 = get_name_pid ((char*)"com.vng.pubgmobile");
	pid_t pid4 = get_name_pid ((char*)"com.pubg.krmobile");
	pid_t pid5 = get_name_pid ((char*)"com.pubg.imobile");
	pid_t pid6 = get_name_pid((char*)"com.tencent.igce");
	
	if (pid > 0) {		
		driver->initialize(pid);
	} else if (pid2 > 0) {
		driver->initialize(pid2);
	} else if (pid3 > 0) {
		driver->initialize(pid3);
	} else if (pid4 > 0) {
		driver->initialize(pid4);
	} else if (pid5 > 0) {
		driver->initialize(pid5);
	} else if (pid6 > 0) {
		driver->initialize(pid6);
	}
	
	libUE4 = driver->getModuleBase("libUE4.so");
//	测试++;
	}
	
		}
		
		
		
		TempRead.mPlayerArray.Count = AddrCount;
		*tempRead = TempRead;
		
		AddrCount = 0;
		
		模块地址 = libUE4;
	
		auto Uworld = driver->read<uintptr_t>(driver->read<uintptr_t>(libUE4 + 0xC36A488) + 0x0); // 读取游戏世界
		
    	auto Uleve = driver->read<uintptr_t>(Uworld + 0x20);    // Uleve
		
    	auto 对象阵列 = DecryptActorsArray(Uleve, 0xA0, 0x448);
		
		if (!对象阵列) {
             对象阵列 = DecryptActorsArray(Uleve, 0xA0, 0x488);
        }
		
        if (!对象阵列) 
        {
            continue;
        }

		auto Arrayaddr = driver->read<uintptr_t>(对象阵列);
		
		数组 = Arrayaddr;
		
		if(Arrayaddr >= 0x10000000000){
			continue;
		}

		auto Count = driver->read<int>(对象阵列 + 0x8);
		
		if(Count <=0 || Count >=2000){
		    continue;
		}
		
		
		//矩阵
		Matrix = driver->read<uintptr_t>(driver->read<uintptr_t>(libUE4 + 0xC7AE018) + 0x20) + 0x270;	
		
		//自身
		oneself =  driver->read<uintptr_t>(driver->read<uintptr_t>(libUE4 + 0xC36A488) + 0x0);
	
		//自身队伍
		MyTeam = driver->read<int>(oneself + 0x8f8);		
		
	
		driver->read(driver->read<uintptr_t>(oneself + 0x1b0) + 0x1b0, &TempRead.MyPos, 12);				
		
		driver->read(Matrix, &matrix, 16 * 4);	
		driver->read(Matrix, &TempRead.matrix, 16 * 4);
		
		TempRead.Fov = driver->read<float>(driver->read<uintptr_t>(driver->read<uintptr_t>(oneself + 0x90) + 0x490) + 0x4A4);  // 自身FOV   
		TempRead.IsAiming = driver->read<int>(oneself + 0xfe1);
        TempRead.IsFiring = driver->read<int>(oneself + 0x15a8);	
		
		for (int i = 0; i < Count; i ++)
		{		
			auto Objaddr = driver->read<uintptr_t>(Arrayaddr + 8 * i);  // 遍历数量次数
			
		
				//过滤物资			
			if (driver->read<float>(Objaddr + 0x26c8) != 479.5) {
				continue;
			}
			
			
			uintptr_t object = driver->read<uintptr_t>(Objaddr + 0x1b0); // 坐标指针
			
			if (object <= 0xffff || object == 0 || object <= 0x10000000 || object % 4 != 0 || object >= 0x10000000000)
            	continue;
				
			auto *Players = &TempRead.mPlayerArray.mPlayer[AddrCount];
			
	    
	           				
			driver->read(object + 0x1b0, &Players->Pos, 12);
			if (Players->Pos.x == 0 || Players->Pos.y == 0 || Players->Pos.x == 0) {
         		continue;
     		}
			
			int State = driver->read<int>(Objaddr + 0xd34);
        	if (State == 1048576 || State == 1048592)
           		continue;
        

        	Players->TeamID = driver->read<int>(Objaddr + 0x8f8);  // 队伍ID
        	if (Players->TeamID == MyTeam || Players->TeamID < 1)
            	continue;
            
        	float MinHealth = driver->read<float>(Objaddr + 0xd50);  // 最小血量
        	float MaxHealth = driver->read<float>(Objaddr + 0xd54);  //  最大血量
        	Players->Health = (MinHealth / MaxHealth) * 100;
        	
			
        	if (Players->Health > 100)
           		continue;
			//预判在这里😡	
			if (driver->read<uintptr_t>(Objaddr + 0x1c0)) {
            	driver->read(driver->read<uintptr_t>(Objaddr + 0xd98) + 0xb0, &Players->Predict, sizeof(Players->Predict)); // 载具向量
      	 	} else {
            	driver->read(object + 0x250, &Players->Predict, sizeof(Players->Predict)); // 敌人向量
        	}              	
			
			GetDistance(Players->Pos, TempRead.MyPos, &Players->Distance);
			WorldToScreen(&Players->ScreenPos, &camera, &Players->w, Players->Pos);			
						
			Players->camera = camera;
			
			Players->IsBot = driver->read<int>(Objaddr + 0x9a9);  // 人机
			
					    Players->zhuangtai=driver->read<int>(Objaddr + 0xf20); // 状态

            Players->wuqi= driver->read<int>(driver->read<uintptr_t>(driver->read<uintptr_t>(driver->read<uintptr_t>(Objaddr + 0x21b8)+ 0x4F0)+0x7b8)+0x170);  // 手持
            
      //      Players->zidanmin=	driver->read<int>(driver->read<uintptr_t>(driver->read<uintptr_t>(Objaddr + 0x21b8)+ 0x4F0)+0xe88);  // 手持


         //   Players->zidanmax= driver->read<int>(driver->read<uintptr_t>(driver->read<uintptr_t>(Objaddr + 0x21b8)+ 0x4F0)+0xea8);  // 手持

			
			
			if(DrawIo[9]&&Players->IsBot==1){
				continue;
			}
			
			getUTF8(Players->PlayerName, driver->read<uintptr_t>(Objaddr + 0x8b0));// 名字
			
			Mesh = driver->read<uintptr_t>(Objaddr + 0x458);		
		/*	
			if (Mesh <= 0xffff) 
				continue;
        	*/
        	
        	Human = Mesh + 0x1A0;	//骨骼阵列
			
        	Bone = driver->read<uintptr_t>(Mesh + 0x7F8);		
	/*
		if (Bone <= 0xffff) 
				continue;
				*/
				
				
			
			
			FTransform meshtrans = getBone(Human);
            FMatrix c2wMatrix = TransformToMatrix(meshtrans);		
			
            /* 头部 */
            FTransform headtrans = getBone(Bone + 6 * 48);
            FMatrix boneMatrix = TransformToMatrix(headtrans);
            Players->Head.Pos = MarixToVector(MatrixMulti(boneMatrix, c2wMatrix));
            Players->Head.Pos.z += 7; /* 脖子长度 */   			
            Players->Head.ScreenPos = WorldToScreen(Players->Head.Pos, matrix, camera);
			
            /* 胸部 */
            FTransform chesttrans = getBone(Bone + 5 * 48);
            FMatrix boneMatrix1 = TransformToMatrix(chesttrans);
            Players->Chest.Pos = MarixToVector(MatrixMulti(boneMatrix1, c2wMatrix));
            Players->Chest.ScreenPos = WorldToScreen(Players->Chest.Pos, matrix, camera);
            
			/* 盆骨 */
            FTransform pelvistrans = getBone(Bone + 1 * 48);
            FMatrix boneMatrix2 = TransformToMatrix(pelvistrans);
            Players->Pelvis.Pos = MarixToVector(MatrixMulti(boneMatrix2, c2wMatrix));
            Players->Pelvis.ScreenPos = WorldToScreen(Players->Pelvis.Pos, matrix, camera);
			
            /* 左肩膀 */
            FTransform lshtrans = getBone(Bone + 12 * 48);
            FMatrix boneMatrix3 = TransformToMatrix(lshtrans);
            Players->Left_Shoulder.Pos = MarixToVector(MatrixMulti(boneMatrix3, c2wMatrix));
            Players->Left_Shoulder.ScreenPos = WorldToScreen(Players->Left_Shoulder.Pos, matrix, camera);
			
            /* 右肩膀 */
            FTransform rshtrans = getBone(Bone + 33 * 48);
            FMatrix boneMatrix4 = TransformToMatrix(rshtrans);
            Players->Right_Shoulder.Pos = MarixToVector(MatrixMulti(boneMatrix4, c2wMatrix));
            Players->Right_Shoulder.ScreenPos = WorldToScreen(Players->Left_Shoulder.Pos, matrix, camera);
			
            /* 左手肘 */
            FTransform lelbtrans = getBone(Bone + 13 * 48);
            FMatrix boneMatrix5 = TransformToMatrix(lelbtrans);
            Players->Left_Elbow.Pos = MarixToVector(MatrixMulti(boneMatrix5, c2wMatrix));
            Players->Left_Elbow.ScreenPos = WorldToScreen(Players->Left_Elbow.Pos, matrix, camera);
			
            /* 右手肘 */
            FTransform relbtrans = getBone(Bone + 34 * 48);
            FMatrix boneMatrix6 = TransformToMatrix(relbtrans);
            Players->Right_Elbow.Pos = MarixToVector(MatrixMulti(boneMatrix6, c2wMatrix));
            Players->Right_Elbow.ScreenPos = WorldToScreen(Players->Right_Elbow.Pos, matrix, camera);
			
            /* 左手腕 */
            FTransform lwtrans = getBone(Bone + 64 * 48);
            FMatrix boneMatrix7 = TransformToMatrix(lwtrans);
            Players->Left_Wrist.Pos = MarixToVector(MatrixMulti(boneMatrix7, c2wMatrix));
            Players->Left_Wrist.ScreenPos = WorldToScreen(Players->Left_Wrist.Pos, matrix, camera);
			
            /* 右手腕 */
            FTransform rwtrans = getBone(Bone + 63 * 48);
            FMatrix boneMatrix8 = TransformToMatrix(rwtrans);
            Players->Right_Wrist.Pos = MarixToVector(MatrixMulti(boneMatrix8, c2wMatrix));
            Players->Right_Wrist.ScreenPos = WorldToScreen(Players->Right_Wrist.Pos, matrix, camera);
			
            /* 左大腿 */
            FTransform Llshtrans = getBone(Bone + 53 * 48);
            FMatrix boneMatrix9 = TransformToMatrix(Llshtrans);
            Players->Left_Thigh.Pos = MarixToVector(MatrixMulti(boneMatrix9, c2wMatrix));
            Players->Left_Thigh.ScreenPos = WorldToScreen(Players->Left_Thigh.Pos, matrix, camera);
			
            /* 右大腿 */
            FTransform Lrshtrans = getBone(Bone + 57 * 48);
            FMatrix boneMatrix10 = TransformToMatrix(Lrshtrans);
            Players->Right_Thigh.Pos = MarixToVector(MatrixMulti(boneMatrix10, c2wMatrix));
            Players->Right_Thigh.ScreenPos = WorldToScreen(Players->Right_Thigh.Pos, matrix, camera);
			
            /* 左膝盖 */
            FTransform Llelbtrans = getBone(Bone + 54 * 48);
            FMatrix boneMatrix11 = TransformToMatrix(Llelbtrans);
            Players->Left_Knee.Pos = MarixToVector(MatrixMulti(boneMatrix11, c2wMatrix));
            Players->Left_Knee.ScreenPos = WorldToScreen(Players->Left_Knee.Pos, matrix, camera);
			
            /* 右膝盖 */
            FTransform Lrelbtrans = getBone(Bone + 58 * 48);
            FMatrix boneMatrix12 = TransformToMatrix(Lrelbtrans);
            Players->Right_Knee.Pos = MarixToVector(MatrixMulti(boneMatrix12, c2wMatrix));
            Players->Right_Knee.ScreenPos = WorldToScreen(Players->Right_Knee.Pos, matrix, camera);
			
            /* 左脚腕 */
            FTransform Llwtrans = getBone(Bone + 55 * 48);
            FMatrix boneMatrix13 = TransformToMatrix(Llwtrans);
            Players->Left_Ankle.Pos = MarixToVector(MatrixMulti(boneMatrix13, c2wMatrix));
            Players->Left_Ankle.ScreenPos = WorldToScreen(Players->Left_Ankle.Pos, matrix, camera);
			
            /* 右脚腕 */
            FTransform Lrwtrans = getBone(Bone + 59 * 48);
            FMatrix boneMatrix14 = TransformToMatrix(Lrwtrans);
            Players->Right_Ankle.Pos = MarixToVector(MatrixMulti(boneMatrix14, c2wMatrix));
            Players->Right_Ankle.ScreenPos = WorldToScreen(Players->Right_Ankle.Pos, matrix, camera);
			AddrCount ++; // 遍历人物数量
		}
		
	
usleep(200);
	}
	
	
}
void 读取进程() 
{

}
