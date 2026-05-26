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
#include <内核读写.hpp>
#include <VecTool.h>
#include <timer.h>
#include <UeTools.h>
#include <draw.h>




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

void GetClassName(char *Name, long int address, int id)
{
    long int ClassNameadd = driver->read<uintptr_t>(address + (id / 0x4000) * 0x8);
    long int ClassNameaddr = driver->read<uintptr_t>(ClassNameadd + (id % 0x4000) * 0x8);
    driver->read(ClassNameaddr + 0xE, Name, 64);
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

uintptr_t Uworld, Uleve, Gname, Objaddr, Arrayaddr, Matrix, NetDriver, ServerConnection, oneself, Bone, Human, Mesh, g_lineOfSightTo;
int Count, AddrCount,AddrCount1, MyTeam;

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

void hack_thread() //pubg数据
{
char Name[128];
	struct ProcessInfo {
    const char* processName;
    pid_t pid;
};

ProcessInfo processes[] = {
    {"com.tencent.ig", 0},
    {"com.rekoo.pubgm", 0},
    {"com.vng.pubgmobile", 0},
    {"com.pubg.krmobile", 0},
    {"com.pubg.imobile", 0}
};

pid_t pid = -1;

for (const auto& process : processes) {
    pid = get_name_pid(const_cast<char*>(process.processName));
    if (pid > 0) {
        driver->initialize(pid);
        break;
    }
}

if (pid <= 0) {
    printf("[-] 游戏未启动");
    exit(0);
}

memset(matrix, 0, 16);

libUE4 = driver->get_module_base("libUE4.so");
	
	while (!libUE4)
	{
		libUE4 = driver->get_module_base("libUE4.so");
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
		TempRead.mwuziArray.Count = AddrCount1;
		*tempRead = TempRead;
		
		AddrCount = 0;
	    AddrCount1 = 0;
	
		Uworld = driver->read<uintptr_t>(driver->read<uintptr_t>(libUE4 + 0xC5AFD38) + 0x0); // 读取游戏世界
		
    	Uleve = driver->read<uintptr_t>(Uworld + 0x20);    // Uleve
		
    	Arrayaddr = driver->read<uintptr_t>(Uleve + 0xA0);
		
		Count = driver->read<int>(Uleve + 0xA8);  // 阵列数量
		
		if (Count <= 0 || Count > 2000) {			
        	continue;           // 防止数组获取错误	
		}
		
		Matrix = driver->read<uintptr_t>(driver->read<uintptr_t>(libUE4 + 0xC9EB588) + 0x20) + 0x270;	
		
		oneself = driver->read<uintptr_t>(driver->read<uintptr_t>(libUE4 + 0xC5AFD38) + 0x0);
		MyTeam = driver->read<int>(oneself + 0x8F0);		
		
	    TempRead.MyWeapon = driver->read<int>(driver->read<uintptr_t>(oneself + 0x2158) + 0x4e8);
		driver->read(driver->read<uintptr_t>(oneself + 0x1b0) + 0x1c0, &TempRead.MyPos, 12);				
		
		driver->read(Matrix, &matrix, 16 * 4);	
		driver->read(Matrix, &TempRead.matrix, 16 * 4);
		
		TempRead.Fov = driver->read<float>(driver->read<uintptr_t>(driver->read<uintptr_t>(oneself + 0x90) + 0x490) + 0x4a4);  // 自身FOV   
		TempRead.IsAiming = driver->read<int>(oneself + 0xfe8);
        TempRead.IsFiring = driver->read<int>(oneself + 0x15c0);	
				
		for (int i = 0; i < 1200; i ++)
		{		
			Objaddr = driver->read<uintptr_t>(Arrayaddr + 8 * i);  // 遍历数量次数
			
			if ((DrawIo[9] || DrawIo[10] || DrawIo[11] || DrawIo[12] || DrawIo[13] || DrawIo[14] || DrawIo[15] || DrawIo[16] || DrawIo[17])&&driver->read<float>(Objaddr + 0x2758) != 479.5) {
			GetClassName(Name, driver->read<uintptr_t>(driver->read<uintptr_t>(libUE4 + 0xc575600) + 0x110), driver->read<int>(Objaddr + 0x18));//gname
			uintptr_t Object = driver->read<uintptr_t>(Objaddr + 0x1b0);
			
			if (Object <= 0xffff || Object == 0 || Object <= 0x10000000 || Object % 4 != 0 || Object >= 0x10000000000)
            	continue;
				
			auto *wuzis = &TempRead.mwuziArray.mwuzi[AddrCount1];
			
			driver->read(Object + 0x1C0, &wuzis->Pos, 12);
			if (wuzis->Pos.x == 0 || wuzis->Pos.y == 0 || wuzis->Pos.x == 0) {
         		continue;
     		}
            GetDistance(wuzis->Pos, TempRead.MyPos, &wuzis->Distance);
	     	WorldToScreen(&wuzis->ScreenPos, &camera, &wuzis->w, wuzis->Pos);			
			strcpy(wuzis->wuziName,Name);						
			wuzis->camera = camera;	
	        AddrCount1++;
			}
					
			if (driver->read<float>(Objaddr + 0x2758) != 479.5) {
				continue;
			}
			
			uintptr_t object = driver->read<uintptr_t>(Objaddr + 0x1b0);
			
			if (object <= 0xffff || object == 0 || object <= 0x10000000 || object % 4 != 0 || object >= 0x10000000000)
            	continue;
				
			auto *Players = &TempRead.mPlayerArray.mPlayer[AddrCount];
			
			driver->read(object + 0x1c0, &Players->Pos, 12);
			if (Players->Pos.x == 0 || Players->Pos.y == 0 || Players->Pos.x == 0) {
         		continue;
     		}
			
			int State = driver->read<int>(Objaddr + 0x12c8);
        	if (State == 1048576 || State == 1048592)
           		continue;
        
        	Players->TeamID = driver->read<int>(Objaddr + 0x8F0);
        	if (Players->TeamID == MyTeam || Players->TeamID < 1)
            	continue;
            
        	float MinHealth = driver->read<float>(Objaddr + 0xD58);
        	float MaxHealth = driver->read<float>(Objaddr + 0xD5C);
        	Players->Health = (MinHealth / MaxHealth) * 100;
        	if (Players->Health > 100)
            continue;
           
				
			if (driver->read<uintptr_t>(Objaddr + 0x1B0)) {
            	driver->read(driver->read<uintptr_t>(Objaddr + 0xd98) + 0x1C0, &Players->Predict, sizeof(Players->Predict)); // 载具向量
      	 	} else {
            	driver->read(object + 0x250, &Players->Predict, sizeof(Players->Predict)); // 敌人向量
        	}             	
        	
			if (driver->read<uintptr_t>(Objaddr + 0x1B0)) {
            	driver->read(driver->read<uintptr_t>(Objaddr + 0xd98) + 0x1C0, &Players->Predict, sizeof(Players->Predict)); // 载具向量
      	 	} else {
            	driver->read(object + 0x250, &Players->Predict, sizeof(Players->Predict)); // 敌人向量
        	}
        	
			GetDistance(Players->Pos, TempRead.MyPos, &Players->Distance);
			WorldToScreen(&Players->ScreenPos, &camera, &Players->w, Players->Pos);			
						
			Players->camera = camera;
			
			Players->IsBot = driver->read<int>(Objaddr + 0x9a0);//人机判断
			
			if(DrawIo[9]&&Players->IsBot==1){
				continue;
			}
			
			Players->Wuqi = driver->read<int>(driver->read<uintptr_t>(Objaddr + 0x2238)+ 0x500);  
			Players->dqzd = driver->read<int>(driver->read<uintptr_t>(driver->read<uintptr_t>(Objaddr + 0x2238)+ 0x500)+0xE88);
			Players->zdmax = driver->read<int>(driver->read<uintptr_t>(driver->read<uintptr_t>(Objaddr + 0x2238)+ 0x500)+0xEA0);
			
			Players->Dzid = driver->read<uintptr_t>(Objaddr + 0xF28);
			
			getUTF8(Players->PlayerName, driver->read<uintptr_t>(Objaddr + 0x8a8));
			
			Mesh = driver->read<uintptr_t>(Objaddr + 0x458);		
			
			if (Mesh <= 0xffff) 
				continue;
        	
        	Human = Mesh + 0x1B0;	
			
        	Bone = driver->read<uintptr_t>(Mesh + 0x810);		
			
			if (Bone <= 0xffff) 
				continue;
			
			FTransform meshtrans = getBone(Human);
            FMatrix c2wMatrix = TransformToMatrix(meshtrans);		
			
            /* 头部 */
            FTransform headtrans = getBone(Bone + 6 * 48);
            FMatrix boneMatrix = TransformToMatrix(headtrans);
            Players->Head.Pos = MarixToVector(MatrixMulti(boneMatrix, c2wMatrix));
            Players->Head.Pos.z += 7; /* 脖子长度 */   			
            Players->Head.ScreenPos = WorldToScreen(Players->Head.Pos, matrix, camera);

            if((Players->Head.Pos.x -Players->Pos.x )>300)
                    continue;
            if((Players->Head.Pos.y -Players->Pos.y )>300)
                    continue;
            if((Players->Head.Pos.z -Players->Pos.z )>300)
                    continue;
            
            
            
			
            /* 胸部 */
            FTransform chesttrans = getBone(Bone + 5 * 48);
            FMatrix boneMatrix1 = TransformToMatrix(chesttrans);
            Players->Chest.Pos = MarixToVector(MatrixMulti(boneMatrix1, c2wMatrix));
            Players->Chest.ScreenPos = WorldToScreen(Players->Chest.Pos, matrix, camera);
            
			/* 盆骨 */
            FTransform pelvistrans = getBone(Bone + 2 * 48);
            FMatrix boneMatrix2 = TransformToMatrix(pelvistrans);
            Players->Pelvis.Pos = MarixToVector(MatrixMulti(boneMatrix2, c2wMatrix));
            Players->Pelvis.Pos.z -= 5; /* 脖子长度 */   			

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
            Players->Right_Shoulder.ScreenPos = WorldToScreen(Players->Right_Shoulder.Pos, matrix, camera);
			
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

            /* 右大腿 */
            FTransform Lrshtrans = getBone(Bone + 57 * 48);
            FMatrix boneMatrix10 = TransformToMatrix(Lrshtrans);
            Players->Right_Thigh.Pos = MarixToVector(MatrixMulti(boneMatrix10, c2wMatrix));
            Players->Right_Thigh.ScreenPos = WorldToScreen(Players->Right_Thigh.Pos, matrix, camera);
			

			
            /* 左大腿 */
            FTransform Llshtrans = getBone(Bone + 53 * 48);
            FMatrix boneMatrix9 = TransformToMatrix(Llshtrans);
            Players->Left_Thigh.Pos = MarixToVector(MatrixMulti(boneMatrix9, c2wMatrix));
			if (abs(Players->Left_Thigh.Pos.x-Players->Pelvis.Pos.x)>20||abs(Players->Left_Thigh.Pos.y-Players->Pelvis.Pos.y)>20||abs(Players->Left_Thigh.Pos.z-Players->Pelvis.Pos.z)>20){
			Players->Left_Thigh.Pos.x=Players->Pelvis.Pos.x*2- Players->Right_Thigh.Pos.x;
			Players->Left_Thigh.Pos.y=Players->Pelvis.Pos.y*2- Players->Right_Thigh.Pos.y;
			Players->Left_Thigh.Pos.z=(Players->Pelvis.Pos.z-3)*2- Players->Right_Thigh.Pos.z;
			
			
			}
            Players->Left_Thigh.ScreenPos = WorldToScreen(Players->Left_Thigh.Pos, matrix, camera);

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
	}
}

