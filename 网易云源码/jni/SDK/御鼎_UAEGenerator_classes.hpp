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

// Class UAEGenerator.UAEProductionStrategy
// 0x0098 (0x00C0 - 0x0028)
class UUAEProductionStrategy : public UObject
{
public:
	bool                                               bIsRepeatGenerate;                                        // 0x0028(0x0001) (Edit, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x7];                                       // 0x0029(0x0007) MISSED OFFSET
	struct FString                                     TableName;                                                // 0x0030(0x0010) (Edit, ZeroConstructor)
	unsigned char                                      UnknownData01[0x18];                                      // 0x0040(0x0018) MISSED OFFSET
	TMap<EUAESpotGroupType, struct FUAEGroupSpotComponentArray> AllGroupSpots;                                            // 0x0058(0x0050) (ZeroConstructor, Transient)
	TArray<class UUAESpotComponent*>                   AllSpots;                                                 // 0x00A8(0x0010) (ExportObject, ZeroConstructor, Transient)
	class UDataTable*                                  DataTable;                                                // 0x00B8(0x0008) (ZeroConstructor, Transient, IsPlainOldData)

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class UAEGenerator.UAEProductionStrategy");
		return pStaticClass;
	}

};


// Class UAEGenerator.UAEGenerateFacility
// 0x0030 (0x0600 - 0x05D0)
class AUAEGenerateFacility : public AActor
{
public:
	TArray<struct FUAEProductionWorkshop>              ProductionWorkshops;                                      // 0x05D0(0x0010) (Edit, ZeroConstructor)
	unsigned char                                      UnknownData00[0x20];                                      // 0x05E0(0x0020) MISSED OFFSET

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class UAEGenerator.UAEGenerateFacility");
		return pStaticClass;
	}

};


// Class UAEGenerator.UAEGroupSpotSceneComponent
// 0x0020 (0x0320 - 0x0300)
class UUAEGroupSpotSceneComponent : public USceneComponent
{
public:
	EUAESpotGroupType                                  GroupType;                                                // 0x0300(0x0001) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	bool                                               bNear;                                                    // 0x0301(0x0001) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	TEnumAsByte<EFacilityUniqueID>                     RelativeFacilityID;                                       // 0x0302(0x0001) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x1D];                                      // 0x0303(0x001D) MISSED OFFSET

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class UAEGenerator.UAEGroupSpotSceneComponent");
		return pStaticClass;
	}

};


// Class UAEGenerator.UAEIG_SpotActivationInterface
// 0x0000 (0x0028 - 0x0028)
class UUAEIG_SpotActivationInterface : public UInterface
{
public:

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class UAEGenerator.UAEIG_SpotActivationInterface");
		return pStaticClass;
	}

};


// Class UAEGenerator.UAEProductionLine
// 0x0028 (0x0050 - 0x0028)
class UUAEProductionLine : public UObject
{
public:
	float                                              Interval;                                                 // 0x0028(0x0004) (Edit, ZeroConstructor, IsPlainOldData)
	int                                                GenerateCountEveryPeriod;                                 // 0x002C(0x0004) (Edit, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x20];                                      // 0x0030(0x0020) MISSED OFFSET

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class UAEGenerator.UAEProductionLine");
		return pStaticClass;
	}

};


// Class UAEGenerator.UAESpotComponent
// 0x0000 (0x0300 - 0x0300)
class UUAESpotComponent : public USceneComponent
{
public:

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class UAEGenerator.UAESpotComponent");
		return pStaticClass;
	}

};


}

