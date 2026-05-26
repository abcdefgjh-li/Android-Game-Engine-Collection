#pragma once
// 加密频道: https://t.me/A_Protect
// 破解频道: https://t.me/abcdefgjh666
// 加密QQ群: 1101741141
// 开源人: abcdefgjh


// 和平精英 SDK Creator: - @YuDing91
// Telegram Channel: - @YuDing78
// 生成时间 2026-01-28 16:26:16
 
namespace SDK
{
//---------------------------------------------------------------------------
//Classes
//---------------------------------------------------------------------------

// Class RuntimeSkeletonSolidfication.SolidficationActor
// 0x0020 (0x05F0 - 0x05D0)
class ASolidficationActor : public AActor
{
public:
	unsigned char                                      UnknownData00[0x20];                                      // 0x05D0(0x0020) MISSED OFFSET

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class RuntimeSkeletonSolidfication.SolidficationActor");
		return pStaticClass;
	}

};


// Class RuntimeSkeletonSolidfication.SolidficationPack
// 0x0168 (0x0190 - 0x0028)
class USolidficationPack : public UObject
{
public:
	unsigned char                                      UnknownData00[0x10];                                      // 0x0028(0x0010) MISSED OFFSET
	class ASolidficationActor*                         InActor;                                                  // 0x0038(0x0008) (ZeroConstructor, IsPlainOldData)
	class UMeshComponent*                              MasterBoneComponent;                                      // 0x0040(0x0008) (ExportObject, ZeroConstructor, InstancedReference, IsPlainOldData)
	unsigned char                                      UnknownData01[0x10];                                      // 0x0048(0x0010) MISSED OFFSET
	class UStaticMesh*                                 MasterBoneMesh;                                           // 0x0058(0x0008) (ZeroConstructor, IsPlainOldData)
	TArray<class UStaticMesh*>                         OutStaticMeshes;                                          // 0x0060(0x0010) (ZeroConstructor)
	TArray<class USkeletalMeshComponent*>              InSkeletalMeshComponents;                                 // 0x0070(0x0010) (ExportObject, ZeroConstructor)
	unsigned char                                      UnknownData02[0x20];                                      // 0x0080(0x0020) MISSED OFFSET
	TArray<class UStaticMeshComponent*>                InStaticMeshComponents;                                   // 0x00A0(0x0010) (ExportObject, ZeroConstructor)
	unsigned char                                      UnknownData03[0xC8];                                      // 0x00B0(0x00C8) MISSED OFFSET
	TArray<class USkeletalMeshComponent*>              ExtraMasterPoseComponentArray;                            // 0x0178(0x0010) (ExportObject, ZeroConstructor)
	unsigned char                                      UnknownData04[0x8];                                       // 0x0188(0x0008) MISSED OFFSET

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class RuntimeSkeletonSolidfication.SolidficationPack");
		return pStaticClass;
	}


	void OnPostAnimationEvaluationCompeted();
};


// Class RuntimeSkeletonSolidfication.RSSManager
// 0x0210 (0x07E0 - 0x05D0)
class ARSSManager : public AActor
{
public:
	unsigned char                                      UnknownData00[0x8];                                       // 0x05D0(0x0008) MISSED OFFSET
	TArray<float>                                      VehicleScreenSizes;                                       // 0x05D8(0x0010) (ZeroConstructor, Config)
	TArray<float>                                      WeaponScreenSizes;                                        // 0x05E8(0x0010) (ZeroConstructor, Config)
	float                                              WaitSecondBeforeFreeze;                                   // 0x05F8(0x0004) (ZeroConstructor, Config, IsPlainOldData)
	int                                                WaitFramesBeforeFreeze;                                   // 0x05FC(0x0004) (ZeroConstructor, Config, IsPlainOldData)
	int                                                MaxWaitFrameWhenBoneRefresh;                              // 0x0600(0x0004) (ZeroConstructor, Config, IsPlainOldData)
	int                                                WaitFramesBeforeNegativeTick;                             // 0x0604(0x0004) (ZeroConstructor, Config, IsPlainOldData)
	unsigned char                                      UnknownData01[0x58];                                      // 0x0608(0x0058) MISSED OFFSET
	TMap<class UObject*, struct FNegativePack>         NegativePackMap;                                          // 0x0660(0x0050) (ZeroConstructor)
	class UUAEDataTable*                               AvatarAllBolckedDataTable;                                // 0x06B0(0x0008) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData02[0x50];                                      // 0x06B8(0x0050) MISSED OFFSET
	class UUAEDataTable*                               AvatarPartlyBolckedDataTable;                             // 0x0708(0x0008) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData03[0x58];                                      // 0x0710(0x0058) MISSED OFFSET
	unsigned char                                      UnknownData04[0x50];                                      // 0x0710(0x0050) UNKNOWN PROPERTY: SetProperty RuntimeSkeletonSolidfication.RSSManager.InSolidficationPacksSet
	unsigned char                                      UnknownData05[0x28];                                      // 0x07B8(0x0028) MISSED OFFSET

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class RuntimeSkeletonSolidfication.RSSManager");
		return pStaticClass;
	}

};


}

