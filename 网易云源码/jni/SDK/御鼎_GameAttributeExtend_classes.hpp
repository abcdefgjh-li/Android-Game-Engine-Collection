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

// Class GameAttributeExtend.GameAttributeGroup
// 0x0128 (0x0150 - 0x0028)
class UGameAttributeGroup : public UObject
{
public:
	struct FName                                       AttributeGroupName;                                       // 0x0028(0x0008) (Edit, BlueprintVisible, BlueprintReadOnly, ZeroConstructor, DisableEditOnInstance, IsPlainOldData)
	EGameAttributeCategory                             AttributeGroupCategory;                                   // 0x0030(0x0001) (Edit, BlueprintVisible, BlueprintReadOnly, ZeroConstructor, DisableEditOnInstance, IsPlainOldData)
	unsigned char                                      UnknownData00[0x7];                                       // 0x0031(0x0007) MISSED OFFSET
	TArray<struct FGameAttributeDefinition>            NewGameAttributeDefinitions;                              // 0x0038(0x0010) (Edit, BlueprintVisible, BlueprintReadOnly, ZeroConstructor, DisableEditOnInstance)
	class UActorComponent*                             OwnerAttrComp;                                            // 0x0048(0x0008) (BlueprintVisible, ExportObject, BlueprintReadOnly, Net, ZeroConstructor, InstancedReference, IsPlainOldData)
	unsigned char                                      UnknownData01[0x8];                                       // 0x0050(0x0008) MISSED OFFSET
	unsigned char                                      UnknownData02[0x50];                                      // 0x0050(0x0050) UNKNOWN PROPERTY: SetProperty GameAttributeExtend.GameAttributeGroup.DerivedGameAttributeNames
	unsigned char                                      UnknownData03[0x50];                                      // 0x00A8(0x0050) UNKNOWN PROPERTY: SetProperty GameAttributeExtend.GameAttributeGroup.InternalDerivedGameAttributeNames
	TMap<struct FName, class UFunction*>               DerivedGameAttributeFuncs;                                // 0x00F8(0x0050) (BlueprintVisible, BlueprintReadOnly, ZeroConstructor)
	unsigned char                                      UnknownData04[0x8];                                       // 0x0148(0x0008) MISSED OFFSET

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class GameAttributeExtend.GameAttributeGroup");
		return pStaticClass;
	}


	float Prototype_DeriveFunction(float OriginValue, class AActor* AttributeOwner);
	void OnInitGroup();
	void OnDestroyGroup();
	bool IsDerivedAttributeEnabled(const struct FName& InAttrName, bool ContainInternal);
	bool HasDefinition(const struct FString& Name);
	class AActor* GetGroupOwner();
	struct FString FindMaxAttribute(const struct FString& Name);
};


// Class GameAttributeExtend.GameMagnitudeCalculationBase
// 0x0000 (0x0028 - 0x0028)
class UGameMagnitudeCalculationBase : public UObject
{
public:

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class GameAttributeExtend.GameMagnitudeCalculationBase");
		return pStaticClass;
	}


	void ResetCalculationData();
	class AActor* GetTargetActor(const struct FGameMagnitudeContext& Context);
	class UObject* GetSourceObject(const struct FGameMagnitudeContext& Context);
	class AController* GetInstigator(const struct FGameMagnitudeContext& Context);
	class AActor* GetCauser(const struct FGameMagnitudeContext& Context);
	float GetCalculationResult(const struct FGameMagnitudeContext& Context, struct FExtraDamageCalculationResult* ExtraResult);
};


// Class GameAttributeExtend.GameAttributeGroupBlueprint
// 0x0000 (0x00D8 - 0x00D8)
class UGameAttributeGroupBlueprint : public UBlueprint
{
public:

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class GameAttributeExtend.GameAttributeGroupBlueprint");
		return pStaticClass;
	}

};


// Class GameAttributeExtend.GameAttributeCompRefAsset
// 0x0000 (0x0030 - 0x0030)
class UGameAttributeCompRefAsset : public UDataAsset
{
public:

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class GameAttributeExtend.GameAttributeCompRefAsset");
		return pStaticClass;
	}

};


// Class GameAttributeExtend.GameAttributeCarrierInterface
// 0x0000 (0x0028 - 0x0028)
class UGameAttributeCarrierInterface : public UInterface
{
public:

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class GameAttributeExtend.GameAttributeCarrierInterface");
		return pStaticClass;
	}

};


// Class GameAttributeExtend.GameAttributeCompInterface
// 0x0000 (0x0028 - 0x0028)
class UGameAttributeCompInterface : public UInterface
{
public:

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class GameAttributeExtend.GameAttributeCompInterface");
		return pStaticClass;
	}

};


// Class GameAttributeExtend.GameAttributeDerivedInfo
// 0x00A0 (0x00C8 - 0x0028)
class UGameAttributeDerivedInfo : public UObject
{
public:
	TMap<struct FGameAttributeContainer, struct FDerivedGameAttributeConfig> DerivedGameAttributeConfigs;                              // 0x0028(0x0050) (Edit, ZeroConstructor, DisableEditOnInstance)
	TMap<struct FName, class UFunction*>               DerivedGameAttributeFuncs;                                // 0x0078(0x0050) (BlueprintVisible, BlueprintReadOnly, ZeroConstructor)

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class GameAttributeExtend.GameAttributeDerivedInfo");
		return pStaticClass;
	}


	float Prototype_DeriveFunction(float OriginValue, class AActor* AttributeOwner);
};


// Class GameAttributeExtend.GameMagnitudeManager
// 0x0058 (0x0080 - 0x0028)
class UGameMagnitudeManager : public UObject
{
public:
	unsigned char                                      UnknownData00[0x8];                                       // 0x0028(0x0008) MISSED OFFSET
	TMap<class UClass*, class UGameMagnitudeCalculationBase*> CalculatorPool;                                           // 0x0030(0x0050) (ZeroConstructor)

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class GameAttributeExtend.GameMagnitudeManager");
		return pStaticClass;
	}

};


// Class GameAttributeExtend.UGCAttributeGroupSettings
// 0x0058 (0x0080 - 0x0028)
class UUGCAttributeGroupSettings : public UObject
{
public:
	unsigned char                                      UnknownData00[0x18];                                      // 0x0028(0x0018) MISSED OFFSET
	struct FString                                     GlobalDamageClassPath;                                    // 0x0040(0x0010) (ZeroConstructor, Config)
	struct FString                                     GlobalRecoveryClassPath;                                  // 0x0050(0x0010) (ZeroConstructor, Config)
	TArray<struct FUGCAttributeGroupPair>              AttributeGroupConfigs;                                    // 0x0060(0x0010) (ZeroConstructor, Config)
	TArray<struct FString>                             PrintAttributesBlacklist;                                 // 0x0070(0x0010) (ZeroConstructor, Config)

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class GameAttributeExtend.UGCAttributeGroupSettings");
		return pStaticClass;
	}

};


}

