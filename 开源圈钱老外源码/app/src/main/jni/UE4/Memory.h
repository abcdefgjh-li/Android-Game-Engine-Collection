// 加密频道: https://t.me/A_Protect
// 破解频道: https://t.me/abcdefgjh666
// 加密QQ群: 1101741141
// 开源人: abcdefgjh

#include <string>
#include <stdio.h>
#include <unistd.h>
#include <stdlib.h>
#include <fcntl.h>
#include <dirent.h>
#include <pthread.h>
#include <sys/socket.h>
#include <sys/syscall.h>
#include <sys/mman.h>
#include <sys/uio.h>
#include <malloc.h>
#include <math.h>
#include <thread>
#include <iostream>
#include <sys/stat.h>
#include <errno.h>
#include <netdb.h>
#include <sys/types.h>
#include <netinet/in.h>
#include <arpa/inet.h>
#include <string.h>
#include <iostream>
#include <locale>
#include <string>
#include <codecvt>
#include <dlfcn.h>
#include <cstdint>
#include <dirent.h>
#include <string>
#include <linux/uio.h>
#include <unistd.h>
typedef unsigned int DWORD;
uintptr_t libbase;
uintptr_t GWorld;
uintptr_t GNames;
int GamePid = 0;
#define PointerSize 0x8
#define FTransformSizeInGame 0x30
#define FNameEntryToNameString 0xC
#define UObjectToInternalIndex 0xC
#define UObjectToFNameIndex 0x18
#define UObjectToClassPrivate 0x10
#define PersistentLevel 0x30 //Level* PersistentLevel;//[Offset: 0x20, Size: 0x4]
#define Actor 0xa0//float NetUpdateFrequency;//[Offset: 0x70, Size: 0x4]
#define NetDriver 0x38 //NetDriver* NetDriver;//[Offset: 0x24, Size: 0x4]
#define ServerConnection 0x78 //NetConnection* ServerConnection;//[Offset: 0x60, Size: 0x4]
#define PlayerController 0x30 //PlayerController* PlayerController;//[Offset: 0x20, Size: 0x4]
#define ControlRotation 0x428 //Rotator ControlRotation;//[Offset: 0x308, Size: 0xc]
#define PlayerCameraManager 0x490 //PlayerCameraManager* PlayerCameraManager;//[Offset: 0x350, Size: 0x4]
#define AcknowledgedPawn 0x470 //Pawn* AcknowledgedPawn;//[Offset: 0x340, Size: 0x4]
#define Health 0xd18 //float Health;//[Offset: 0x9a8, Size: 0x4]
#define bDead 0xd34 //bool bDead;//(ByteOffset: 0, ByteMask: 1, FieldMask: 1)[Offset: 0x9c0, Size: 0x1]
#define TeamId 0x8f8 //int TeamID;//[Offset: 0x694, Size: 0x4]
#define IsBot 0x990 //bool bIsAI;//(ByteOffset: 0, ByteMask: 1, FieldMask: 255)[Offset: 0x70c, Size: 0x1]
#define AimFov 0x38 //int AimFov;//[Offset: 0x38, Size: 0x4]
#define Mesh 0x458 //SkeletalMeshComponent* Mesh;//[Offset: 0x330, Size: 0x4]
#define MinLOD 0x7b8 //	int MinLOD;//[Offset: 0x634, Size: 0x4]
#define ComponentToWorld 0x1a0 // SceneComponent* HomingTargetComponent;//[Offset: 0x140, Size: 0x8]
#define RootComp 0x1b0 //SceneComponent* RootComponent;//[Offset: 0x154, Size: 0x4]
#define Postion 0x1b0 //*//	STExtraBaseCharacter* PlayerPawn;//[Offset: 0x118, Size: 0x4] | Vector RelativeLocation;//[Offset: 0x118, Size: 0xc]
#define PlayerName 0x8b0 //	FString PlayerName;//[Offset: 0x660, Size: 0xc]
#define LastUpdateVelocity 0x200 //Vector ComponentVelocity;//[Offset: 0x1a0, Size: 0xc]
#define WeaponManagerComponent 0x2158 //	CharacterWeaponManagerComponent* WeaponManagerComponent;//[Offset: 0x18e0, Size: 0x4]
#define CurrentWeaponReplicated 0x4e8 //STExtraWeapon* CurrentWeaponReplicated;//[Offset: 0x3fc, Size: 0x4]
#define WeaponOwnerProxy 0xd90 //*// //WeaponOwnerProxy* WeaponOwnerProxy;//[Offset: 0x9f8, Size: 0x4]
#define BindedWeapon 0x50 //STExtraWeapon* BindedWeapon;//[Offset: 0x34, Size: 0x4]
#define ShootWeaponEntityComp 0xfe8 //ShootWeaponEntity* ShootWeaponEntityComp;//[Offset: 0xc40, Size: 0x4]
#define BulletFireSpeed 0x4e0 //float BulletFireSpeed;//[Offset: 0x408, Size: 0x4]
#define STCharacterMovement 0x1ae8 //STCharacterMovementComponent* STCharacterMovement;//[Offset: 0x13fc, Size: 0x4]
#define Velocity 0x124 //Vector Velocity;//[Offset: 0xc8, Size: 0xc]
#define ReplicatedMovement 0xb0 //	RepMovement ReplicatedMovement;//[Offset: 0x78, Size: 0x48]
#define CurBulletNumInClip 0xe88 //int CurBulletNumInClip;//[Offset: 0xb2c, Size: 0x4]
#define bIsWeaponFiring 0x1560 //bool bIsWeaponFiring;//(ByteOffset: 0, ByteMask: 1, FieldMask: 255)[Offset: 0xfb0, Size: 0x1]
#define bIsWeaponAiming 0xfa9 //bool bIsGunADS;//(ByteOffset: 0, ByteMask: 1, FieldMask: 255)[Offset: 0xb85, Size: 0x1
#define bIsPressingFireBtn 0x33e8 //	bool bIsPressingFireBtn;//(ByteOffset: 0, ByteMask: 1, FieldMask: 255)[Offset: 0x2800, Size: 0x1]
#define bIsIntheVehicle 0xd60 // STExtraVehicleBase* CurrentVehicle;//[Offset: 0x9e0, Size: 0x4]
#define RecoilKickADS 0xbe8
#define ObserverCameraFPPMode 0x6228
#define ParachuteEquipItems 0x1b0
/*
#define AccessoriesVRecoilFactor 0xaa8
#define AccessoriesHRecoilFactor 0xaac
#define AccessoriesRecoveryFactor 0xab0
*/
#define ShootWeaponType 0x600 //byte ShootType;//[Offset: 0x4f0, Size: 0x1]
#define ViewPitchMin 0x1c5c
#define ViewPitchMax 0x1c60
#define ViewYawMin 0x1c64
#define ViewYawMax 0x1c68
#define ViewRollMin 0x1c6c
#define ViewRollMax 0x1c70
#define dw_CameraCacheEntry 0x470 // CameraCacheEntry CameraCache;//[Offset: 0x360, Size: 0x580]
#define dw_MinimalViewInfo 0x10 //MinimalViewInfo POV;//[Offset: 0x10, Size: 0x570]
#define dw_Location 0x0 //Vector Location;//[Offset: 0x0, Size: 0xc]
#define dw_Rotation 0x18 //Rotator Rotation;//[Offset: 0x18, Size: 0xc]
#define dw_FOV 0x24 //float FOV;//[Offset: 0x24, Size: 0x4]
#define PickUpDataList 0x858 //PickUpItemData[] PickUpDataList;//[Offset: 0x680, Size: 0xc]
int fd2 = -1;
#if defined(__arm__)
int process_vm_readv_syscall = 376;
int process_vm_writev_syscall = 377;
#elif defined(__aarch64__)
int process_vm_readv_syscall = 270;
int process_vm_writev_syscall = 271;
#elif defined(__i386__)
int process_vm_readv_syscall = 347;
int process_vm_writev_syscall = 348;
#else
int process_vm_readv_syscall = 310;
int process_vm_writev_syscall = 311;
#endif
// Unsigned base types.
typedef unsigned char uint8;
typedef unsigned short int uint16;
typedef unsigned int uint32;
typedef unsigned long long uint64;

// Signed base types.
typedef signed char int8;
typedef signed short int int16;
typedef signed int int32;
typedef signed long long int64;

ssize_t process_v(pid_t _pid, const struct iovec *_local_iov, unsigned long _local_iov_count,
                  const struct iovec *_remote_iov, unsigned long _remote_iov_count,
                  unsigned long _flags, bool iswrite) {
    return syscall((iswrite ? process_vm_writev_syscall : process_vm_readv_syscall), _pid,
                   _local_iov, _local_iov_count, _remote_iov, _remote_iov_count, _flags);
}

bool pvm(void *address, void *buffer, size_t size, bool iswrite) {
    struct iovec local[1];
    struct iovec remote[1];

    local[0].iov_base = buffer;
    local[0].iov_len = size;
    remote[0].iov_base = address;
    remote[0].iov_len = size;

    if (GamePid < 0) {
        return false;
    }

    ssize_t bytes = process_v(GamePid, local, 1, remote, 1, 0, iswrite);
    if (bytes == size) {
        return true;
    } else {
        return false;
    }
}

bool vm_readv(void *address, void *buffer, size_t size) {
    return pvm(address, buffer, size, false);
}

template<typename T>
T Read(uintptr_t address) {
    T data;
    pvm((void *) address, reinterpret_cast<void *>(&data), sizeof(T), false);
    return data;
}

template<typename T>
void Write(uintptr_t address, T data) {
    pvm((void *) address, reinterpret_cast<void *>(&data), sizeof(T), true);
}

template<class T>
T ReadMemoryAddress(uintptr_t address) {
    T buf;
    struct iovec iov_ReadBuffer, iov_ReadOffset;
    iov_ReadBuffer.iov_base = (void *) &buf;
    iov_ReadBuffer.iov_len = sizeof(buf);
    iov_ReadOffset.iov_base = (void *) address;
    iov_ReadOffset.iov_len = sizeof(buf);
    syscall(SYS_process_vm_readv, GamePid, &iov_ReadBuffer, 1, &iov_ReadOffset, 1, 0);
    return buf;
}

void GetPid(char* PackageName)
{
	DIR* dir = opendir("/proc");
	if (dir == nullptr) {
		return;
	}
	struct dirent* ent = nullptr;
	char filepath[100];
	char packageName[100];
	FILE* fp;
	while ((ent = readdir(dir)) != nullptr)
	{
		int id = atoi(ent->d_name);
		if (id != 0)
		{
			sprintf(filepath, "/proc/%d/cmdline", id);
			fp = fopen(filepath, "r");
			fgets(packageName, sizeof(packageName), fp);
			if (strcmp(packageName, PackageName) == 0)
			{
				GamePid = id;
				break;
			}

		}
	}
	fclose(fp);
	closedir(dir);
}

int getProcessID(const char *packageName)
{
    int id = -1;
    DIR *dir;
    FILE *fp;
    char filename[64];
    char cmdline[64];
    struct dirent *entry;
    dir = opendir("/proc");
    while ((entry = readdir(dir)) != NULL)
    {
        id = atoi(entry->d_name);
        if (id != 0)
        {
            sprintf(filename, "/proc/%d/cmdline", id);
            fp = fopen(filename, "r");
            if (fp)
            {
                fgets(cmdline, sizeof(cmdline), fp);
                fclose(fp);
                if (strcmp(packageName, cmdline) == 0)
                {
                    return id;
                }
            }
        }
    }
    closedir(dir);
    return -1;
}


long GetModuleAddress()
{
	FILE* fp;
	char filepath[100];
	char content[256];
	char address[50];
	long res;
	sprintf(filepath, "/proc/%d/maps", GamePid);
	fp = fopen(filepath, "r");
	while (fgets(content, sizeof(content), fp) != nullptr) {
		if (strstr(content, "libUE4.so") != nullptr)
		{
			strncpy(address, content, 8);
			sscanf(address, "%X", &res);
			fclose(fp);
			return res;
		}

	}
	fclose(fp);
}

uintptr_t getBase(){
	FILE *fp;
	uintptr_t addr = 0;
	char filename[40], buffer[1024];
	snprintf(filename, sizeof(filename), "/proc/%d/maps", GamePid);
	fp = fopen(filename, "rt");
	if (fp != NULL) {
		while (fgets(buffer, sizeof(buffer), fp)) {
			if (strstr(buffer, "libUE4.so")) {
				addr = (uintptr_t)strtoull(buffer, NULL, 16);
				break;
			}
		}
		fclose(fp);
	}
	return addr;
}

