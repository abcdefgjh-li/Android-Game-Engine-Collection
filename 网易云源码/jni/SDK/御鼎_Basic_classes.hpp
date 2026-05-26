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

// Class Basic.UAENetActor
// 0x0020 (0x05F0 - 0x05D0)
class AUAENetActor : public AActor
{
public:
	unsigned char                                      UnknownData00[0x10];                                      // 0x05D0(0x0010) MISSED OFFSET
	bool                                               bForceUseFastRelevancy;                                   // 0x05E0(0x0001) (Edit, ZeroConstructor, DisableEditOnInstance, IsPlainOldData)
	unsigned char                                      UnknownData01[0x1];                                       // 0x05E1(0x0001) MISSED OFFSET
	bool                                               bNeedUpdateNetworkInfo;                                   // 0x05E2(0x0001) (Edit, ZeroConstructor, DisableEditOnInstance, IsPlainOldData)
	unsigned char                                      UnknownData02[0xD];                                       // 0x05E3(0x000D) MISSED OFFSET

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class Basic.UAENetActor");
		return pStaticClass;
	}


	void AddToMRegionBasedNetConsideration();
};


// Class Basic.BasicPersistEffect
// 0x0000 (0x0028 - 0x0028)
class UBasicPersistEffect : public UObject
{
public:

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class Basic.BasicPersistEffect");
		return pStaticClass;
	}

};


// Class Basic.OnlyActorComponent
// 0x0008 (0x0130 - 0x0128)
class UOnlyActorComponent : public UActorComponent
{
public:
	unsigned char                                      bCanEverUpdate;                                           // 0x0128(0x0001) (Edit, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x7];                                       // 0x0129(0x0007) MISSED OFFSET

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class Basic.OnlyActorComponent");
		return pStaticClass;
	}


	void SetComponentTickEnabled(bool bEnabled);
};


// Class Basic.ItemHandleBase
// 0x00B0 (0x00D8 - 0x0028)
class UItemHandleBase : public UObject
{
public:
	int                                                Count;                                                    // 0x0028(0x0004) (BlueprintVisible, ZeroConstructor, IsPlainOldData)
	int                                                MaxCount;                                                 // 0x002C(0x0004) (BlueprintVisible, ZeroConstructor, IsPlainOldData)
	bool                                               bUnique;                                                  // 0x0030(0x0001) (BlueprintVisible, ZeroConstructor, IsPlainOldData)
	bool                                               bStackable;                                               // 0x0031(0x0001) (BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x6];                                       // 0x0032(0x0006) MISSED OFFSET
	struct FScriptMulticastDelegate                    OnWeakAssociationItemHandleChanged;                       // 0x0038(0x0010) (BlueprintVisible, ZeroConstructor, InstancedReference, BlueprintAssignable)
	TMap<struct FName, struct FItemAssociation>        AssociationMap;                                           // 0x0048(0x0050) (ZeroConstructor)
	TArray<struct FItemAssociation>                    WeakAssociate;                                            // 0x0098(0x0010) (ZeroConstructor)
	struct FItemDefineID                               DefineID;                                                 // 0x00A8(0x0018)
	TScriptInterface<class UItemContainerInterface>    OwningContainer;                                          // 0x00C0(0x0010) (ZeroConstructor, Transient, IsPlainOldData)
	unsigned char                                      UnknownData01[0x8];                                       // 0x00D0(0x0008) MISSED OFFSET

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class Basic.ItemHandleBase");
		return pStaticClass;
	}


	void SetAssociation(const struct FName& Name, const struct FItemAssociation& Association);
	void RemoveWeakAssociation(const struct FItemAssociation& ItemAss);
	void RemoveAssociation(const struct FName& Name);
	void OnItemRecycle();
	void Init(const struct FItemDefineID& InDefineID);
	TArray<struct FItemAssociation> GetWeakAssociationList();
	struct FItemAssociation GetWeakAssociation(int AssIdx);
	int GetDefineIDTypeSpecificID();
	struct FItemDefineID GetDefineID();
	TScriptInterface<class UItemContainerInterface> GetContainer();
	TMap<struct FName, struct FItemAssociation> GetAssociationMap();
	TArray<struct FItemAssociation> GetAssociationListByTargetType(int Type);
	struct FItemAssociation GetAssociationByTargetDefineID(const struct FItemDefineID& TargetDefineID);
	struct FItemAssociation GetAssociation(const struct FName& Name);
	void AddWeakAssociation(const struct FItemAssociation& Association);
	void AddAssociation(const struct FName& Name, const struct FItemAssociation& Association);
};


// Class Basic.BattleItemHandleBase
// 0x0100 (0x01D8 - 0x00D8)
class UBattleItemHandleBase : public UItemHandleBase
{
public:
	TArray<struct FBattleItemAdditionalData>           AdditionalData;                                           // 0x00D8(0x0010) (BlueprintVisible, ZeroConstructor)
	struct FBattleItemTimeLimitInfo                    TimeLimit;                                                // 0x00E8(0x0014) (Edit, BlueprintVisible, BlueprintReadOnly)
	bool                                               bItemExpiredForbidHandleUse;                              // 0x00FC(0x0001) (Edit, BlueprintVisible, BlueprintReadOnly, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x3];                                       // 0x00FD(0x0003) MISSED OFFSET
	int                                                ExpiredTipsID;                                            // 0x0100(0x0004) (Edit, BlueprintVisible, BlueprintReadOnly, ZeroConstructor, IsPlainOldData)
	float                                              UnitWeight;                                               // 0x0104(0x0004) (BlueprintVisible, ZeroConstructor, IsPlainOldData)
	bool                                               bEquippable;                                              // 0x0108(0x0001) (BlueprintVisible, ZeroConstructor, IsPlainOldData)
	bool                                               bConsumable;                                              // 0x0109(0x0001) (BlueprintVisible, ZeroConstructor, IsPlainOldData)
	bool                                               bAutoEquipAndDrop;                                        // 0x010A(0x0001) (BlueprintVisible, ZeroConstructor, IsPlainOldData)
	bool                                               CanBeClientHandle;                                        // 0x010B(0x0001) (Edit, BlueprintVisible, ZeroConstructor, DisableEditOnInstance, IsPlainOldData)
	unsigned char                                      UnknownData01[0x4];                                       // 0x010C(0x0004) MISSED OFFSET
	TArray<struct FGenericAbilityKey>                  DefaultGenericAbilityIDs;                                 // 0x0110(0x0010) (Edit, BlueprintVisible, ZeroConstructor)
	TMap<struct FGenericAbilityKey, class UGenericAbilityBase*> HandleGenericAbilities;                                   // 0x0120(0x0050) (BlueprintVisible, ExportObject, ZeroConstructor, Transient)
	bool                                               bHandleGenericAbilityBuilt;                               // 0x0170(0x0001) (BlueprintVisible, ZeroConstructor, Transient, IsPlainOldData)
	bool                                               bHandleGenericAbilityMounted;                             // 0x0171(0x0001) (BlueprintVisible, ZeroConstructor, Transient, IsPlainOldData)
	unsigned char                                      UnknownData02[0x6];                                       // 0x0172(0x0006) MISSED OFFSET
	TArray<struct FSkillV1Config>                      SkillV1Configs;                                           // 0x0178(0x0010) (Edit, BlueprintVisible, ZeroConstructor)
	TArray<struct FSkillV2Config>                      SkillV2Configs;                                           // 0x0188(0x0010) (Edit, BlueprintVisible, ZeroConstructor)
	struct FCommonBackpackInfo                         CommonBackpackInfo;                                       // 0x0198(0x0020) (Transient)
	TArray<struct FItemHandleAttrModifyConfig>         CharacterAttrModifyConfigs;                               // 0x01B8(0x0010) (Edit, BlueprintVisible, ZeroConstructor)
	TArray<struct FItemHandleAttrModifyConfig>         CustomizeAttrModifyConfigs;                               // 0x01C8(0x0010) (Edit, BlueprintVisible, ZeroConstructor)

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class Basic.BattleItemHandleBase");
		return pStaticClass;
	}


	void UpdateItemSkillActivities(EItemOperationType InOperType);
	void UpdateItemFeatureActivities(EItemOperationType InOperType);
	void UpdateItemAttrModifyActivities(EItemOperationType InOperType);
	void UnmountGenericAbilitiesFromCarrier();
	struct FString ToString();
	bool ShouldBuildGenericAbilities();
	void SetClientItemContainer(const TScriptInterface<class UItemContainerInterface>& ItemContainer);
	bool PreGroupHandleDisuse(EBattleItemDisuseReason Reason);
	void MountGenericAbilitiesToCarrier();
	void MarkItemHandleEnabled(bool bNewEnable);
	bool IsUseOnServer();
	bool IsUGCAvatarHandle();
	bool IsRestoreEquippingOnSwitchDS();
	bool IsNeedRepDefinedID();
	bool HanldeCleared();
	bool HandleUse(const struct FBattleItemUseTarget& Target, EBattleItemUseReason Reason);
	bool HandleTryDisuse(EBattleItemDisuseReason Reason);
	bool HandleTake(int TakeCount, int TotalCount);
	bool HandlePreDrop(int InCount, EBattleItemDropReason Reason, const struct FBattleItemDropInfo& DropInfo);
	bool HandlePostPickup(const TScriptInterface<class UItemContainerInterface>& ItemContainer, const struct FBattleItemPickupInfo& PickupInfo, EBattleItemPickupReason Reason);
	bool HandlePickup(const TScriptInterface<class UItemContainerInterface>& ItemContainer, const struct FBattleItemPickupInfo& PickupInfo, EBattleItemPickupReason Reason);
	bool HandleFinishPickup(const TScriptInterface<class UItemContainerInterface>& ItemContainer, const struct FBattleItemPickupInfo& PickupInfo, EBattleItemPickupReason Reason);
	bool HandleEnable(bool bEnable);
	bool HandleDrop(int InCount, EBattleItemDropReason Reason);
	bool HandleDisuse(EBattleItemDisuseReason Reason);
	void HandleCommonBackpackInit(const struct FCommonBackpackInfo& InInitInfo);
	void HandleClearGenericAbilities();
	void HandleChangeItemStoreArea(EItemStoreArea InItemStoreArea);
	void HandleBuildGenericAbilities(const struct FBattleItemPickupInfo& PickupInfo);
	bool HandleAddAssociation(const struct FBattleItemAssociationTarget& Target);
	class UWorld* GetWorldInternal();
	class UAttrModifyComponent* GetWeaponAttrModifyComp();
	TScriptInterface<class UGenericAbilityCarrierInterface> GetTargetCarrier();
	int GetReloadDefineID(class UObject* WorldContextObj);
	struct FItemDefineID GetReadyPakItemDefineID(class UObject* WorldContextObj);
	EItemStoreArea GetItemStoreArea();
	struct FString GetItemDetailInfo();
	EItemInBackpackVersion GetInBackpackVersion();
	TArray<int> GetGenericAbilityTypesFilter();
	class UAttrModifyComponent* GetCustomizeTargetAttrModifyComp();
	TScriptInterface<class UCommonBackpackInterface> GetCommonBackpackInterface();
	class UAttrModifyComponent* GetCharacterAttrModifyComp();
	bool GetAdditionalDataAsString(const struct FName& Name, struct FString* OutValue);
	bool GetAdditionalDataAsInt(const struct FName& Name, int* OutValue);
	bool GetAdditionalDataAsFloat(const struct FName& Name, float* OutValue);
	struct FBattleItemData ExtractItemDataOpt();
	struct FBattleItemData ExtractItemData();
	void DoSomethingBeforeDrop(EBattleItemDropReason Reason);
	void DoSomethingAfterPickup(EBattleItemUseReason Reason, bool ToBackpack);
	struct FBattleItemData ConstructBattleItemDataByDefineID(const struct FItemDefineID& ItemDefineID);
	bool ConditionDropCheck(int InCount, EBattleItemDropReason Reason);
	bool ClientHandleUse(const struct FBattleItemUseTarget& Target, EBattleItemUseReason Reason);
	void ClientHandleUpdated(const struct FItemDefineID& ItemDefineID);
	void ClientHandleDeleted(const struct FItemDefineID& ItemDefineID);
	void ClientHandleCreated(const struct FItemDefineID& ItemDefineID);
	bool CheckIsUnique(class UObject* WorldContextObj);
	bool CanPickUpHandle(const TScriptInterface<class UItemContainerInterface>& ItemContainer);
	bool CanDealyUse();
	void AddOrSetAdditionalStringData(const struct FName& InName, const struct FString& InValue);
	void AddOrSetAdditionalIntData(const struct FName& InName, int InValue);
	void AddOrSetAdditionalFloatData(const struct FName& InName, float InValue);
	void AddOrSetAdditionalData(const struct FBattleItemAdditionalData& InData);
};


// Class Basic.UAEAnimListComponentBase
// 0x0180 (0x02A8 - 0x0128)
class UUAEAnimListComponentBase : public UActorComponent
{
public:
	unsigned char                                      UnknownData00[0x48];                                      // 0x0128(0x0048) MISSED OFFSET
	TArray<struct FPlayerShovelAnimData>               ShovelAnimDataList;                                       // 0x0170(0x0010) (Edit, ZeroConstructor, DisableEditOnInstance)
	unsigned char                                      UnknownData01[0x58];                                      // 0x0180(0x0058) MISSED OFFSET
	TArray<struct FAnimChildComponentData>             ChildComps;                                               // 0x01D8(0x0010) (ZeroConstructor, Transient)
	TMap<int, struct FAnimListMapValueData>            AnimListMap;                                              // 0x01E8(0x0050) (ZeroConstructor, Transient)
	unsigned char                                      UnknownData02[0x8];                                       // 0x0238(0x0008) MISSED OFFSET
	TArray<class UAnimationAsset*>                     AnimationCatcheList;                                      // 0x0240(0x0010) (ZeroConstructor)
	TMap<class UAnimationAsset*, int>                  DynAddedAnimsForGC;                                       // 0x0250(0x0050) (ZeroConstructor, Transient)
	bool                                               bEnableGCOpt;                                             // 0x02A0(0x0001) (Edit, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData03[0x7];                                       // 0x02A1(0x0007) MISSED OFFSET

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class Basic.UAEAnimListComponentBase");
		return pStaticClass;
	}


	void RequestAddChildComponent(class UUAEAnimListComponentBase* ChildComp, TEnumAsByte<EAnimLayerType> AnimLayer);
	void MarkAssetUpdateTime();
	int64_t GetLastAssetUpdateTime();
	void AddChildComponent(class UUAEAnimListComponentBase* ChildComponent, int Layer);
};


// Class Basic.BasicGameMode
// 0x0010 (0x0760 - 0x0750)
class ABasicGameMode : public AGameMode
{
public:
	unsigned char                                      UnknownData00[0x10];                                      // 0x0750(0x0010) MISSED OFFSET

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class Basic.BasicGameMode");
		return pStaticClass;
	}


	bool IsGameModeEnableGenericAbility();
	TArray<int> GetGameModeGenericAbilityTypes();
};


// Class Basic.ItemBlueprintUtils
// 0x05A8 (0x05D0 - 0x0028)
class UItemBlueprintUtils : public UObject
{
public:
	unsigned char                                      UnknownData00[0x50];                                      // 0x0028(0x0050) MISSED OFFSET
	int                                                VirtualItemType;                                          // 0x0078(0x0004) (BlueprintVisible, BlueprintReadOnly, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData01[0x4];                                       // 0x007C(0x0004) MISSED OFFSET
	TMap<int, struct FOneItemType>                     ItemTypeMap;                                              // 0x0080(0x0050) (ZeroConstructor)
	TMap<struct FName, struct FTagItemList>            ItemTag;                                                  // 0x00D0(0x0050) (BlueprintVisible, ZeroConstructor)
	unsigned char                                      UnknownData02[0x100];                                     // 0x0120(0x0100) MISSED OFFSET
	TMap<int, float>                                   ItemWeight;                                               // 0x0220(0x0050) (ZeroConstructor)
	struct FString                                     ItemDescName;                                             // 0x0270(0x0010) (Edit, ZeroConstructor)
	struct FString                                     ItemTableName;                                            // 0x0280(0x0010) (Edit, ZeroConstructor)
	struct FString                                     ItemTagTableName;                                         // 0x0290(0x0010) (Edit, ZeroConstructor)
	struct FString                                     EmoteBPTableName;                                         // 0x02A0(0x0010) (Edit, ZeroConstructor)
	struct FString                                     AttachTableName;                                          // 0x02B0(0x0010) (Edit, ZeroConstructor)
	struct FString                                     UGCItemTableName;                                         // 0x02C0(0x0010) (Edit, ZeroConstructor)
	struct FString                                     UGCVirtualItemTableName;                                  // 0x02D0(0x0010) (Edit, ZeroConstructor)
	struct FString                                     LobbyAvatarExtEffectTableName;                            // 0x02E0(0x0010) (Edit, ZeroConstructor)
	struct FString                                     GenericAbilityBPTableName;                                // 0x02F0(0x0010) (Edit, ZeroConstructor)
	struct FString                                     VoicePackets;                                             // 0x0300(0x0010) (Edit, ZeroConstructor)
	unsigned char                                      UnknownData03[0x2C0];                                     // 0x0310(0x02C0) MISSED OFFSET

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class Basic.ItemBlueprintUtils");
		return pStaticClass;
	}


	static void RemoveComponentByClass(class AActor* TargetActor, class UClass* TemplateClass);
	bool IsVirtualItemType(int ItemType);
	bool IsVirtualItemID(int ItemID);
	void InitItemTag();
	bool HasTagSub(int ItemID, const struct FName& TagName);
	bool HasTagMain(int ItemID, const struct FName& TagName);
	bool HasTag(int ItemID, const struct FName& TagName);
	struct FTagOneItem GetItemTag(int ItemID, const struct FName& TagName);
	int GetItemMaxQuality();
	struct FString GetBPTableNameByItemID(const struct FItemDefineID& DefineID);
	bool CommonHasTag(int ItemID, const struct FName& TagName);
	static class UActorComponent* AddComponentByClass(class AActor* TargetActor, class UClass* TemplateClass);
};


// Class Basic.UAEBaseSkillCondition
// 0x0010 (0x0198 - 0x0188)
class UUAEBaseSkillCondition : public UUTSkillCondition
{
public:
	unsigned char                                      UnknownData00[0x8];                                       // 0x0188(0x0008) MISSED OFFSET
	class APawn*                                       OwnerPawnForBuff;                                         // 0x0190(0x0008) (ZeroConstructor, IsPlainOldData)

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class Basic.UAEBaseSkillCondition");
		return pStaticClass;
	}


	class USTBaseBuffSystemComponent* GetOwnerBuffSystem();
	class USTBaseBuff* GetOwnerBuff();
	void GetBuffInstancedItem(struct FBuffInstancedItem* BuffInstance);
};


// Class Basic.GenericAbilityBase
// 0x0068 (0x0090 - 0x0028)
class UGenericAbilityBase : public UObject
{
public:
	struct FGameplayTagContainer                       GenericAbilityTags;                                       // 0x0028(0x0020) (Edit, BlueprintVisible, BlueprintReadOnly)
	unsigned char                                      GenericAbilityWorkSide;                                   // 0x0048(0x0001) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x7];                                       // 0x0049(0x0007) MISSED OFFSET
	struct FGenericAbilityKey                          GenericAbilityKey;                                        // 0x0050(0x0018) (Edit, BlueprintVisible)
	int                                                GenericAbilityType;                                       // 0x0068(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	TWeakObjectPtr<class UBattleItemHandleBase>        ItemHandleGiver;                                          // 0x006C(0x0008) (BlueprintVisible, ZeroConstructor, Transient, IsPlainOldData)
	unsigned char                                      UnknownData01[0x4];                                       // 0x0074(0x0004) MISSED OFFSET
	TScriptInterface<class UGenericAbilityCarrierInterface> Carrier;                                                  // 0x0078(0x0010) (BlueprintVisible, ZeroConstructor, Transient, IsPlainOldData)
	bool                                               bActiveOnCarrier;                                         // 0x0088(0x0001) (BlueprintVisible, ZeroConstructor, Transient, IsPlainOldData)
	unsigned char                                      UnknownData02[0x7];                                       // 0x0089(0x0007) MISSED OFFSET

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class Basic.GenericAbilityBase");
		return pStaticClass;
	}


	static bool ShouldWorkOnGivenSide(unsigned char InWorkSide, TEnumAsByte<ENetRole> InNetRole);
	bool IsWorkOnServerSide();
	bool IsWorkOnClientSide();
	bool IsMountedToCarrier();
	bool IsActiveOnCarrier();
	class UObject* GetGAOuter();
	struct FString GetGAInstanceID();
	class AActor* GetCarrierActor();
	void GenericAbilityUnmountFromCarrier();
	void GenericAbilityMountToCarrier(const TScriptInterface<class UGenericAbilityCarrierInterface>& InCarrier);
	void GenericAbilityInit(const struct FGenericAbilityKey& GAID, int GAType, class UBattleItemHandleBase* InHandleGiver);
	void GenericAbilityDeactivate();
	void GenericAbilityActivate();
	bool CanDeactivateGenericAbility();
	bool CanActivateGenericAbility();
};


// Class Basic.EffectModifierBase
// 0x0000 (0x0090 - 0x0090)
class UEffectModifierBase : public UGenericAbilityBase
{
public:

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class Basic.EffectModifierBase");
		return pStaticClass;
	}

};


// Class Basic.EffectModifier_GenericParam
// 0x0010 (0x00A0 - 0x0090)
class UEffectModifier_GenericParam : public UEffectModifierBase
{
public:
	TArray<struct FEffectModifierGenericParamInfo>     GenericParams;                                            // 0x0090(0x0010) (Edit, ZeroConstructor)

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class Basic.EffectModifier_GenericParam");
		return pStaticClass;
	}

};


// Class Basic.AttrModifyDynamicDataHandler
// 0x0008 (0x0030 - 0x0028)
class UAttrModifyDynamicDataHandler : public UObject
{
public:
	class AActor*                                      InnerOwnerActor;                                          // 0x0028(0x0008) (ZeroConstructor, IsPlainOldData)

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class Basic.AttrModifyDynamicDataHandler");
		return pStaticClass;
	}

};


// Class Basic.CameraPossessManager
// 0x0258 (0x0380 - 0x0128)
class UCameraPossessManager : public UActorComponent
{
public:
	TArray<struct FCameraPossessData>                  StaticCameraPossessList;                                  // 0x0128(0x0010) (Edit, BlueprintVisible, ZeroConstructor)
	float                                              RelativeLocationOffsetInterpSpeed;                        // 0x0138(0x0004) (Edit, BlueprintVisible, ZeroConstructor, DisableEditOnInstance, IsPlainOldData)
	float                                              ArmLengthInterpSpeed;                                     // 0x013C(0x0004) (Edit, BlueprintVisible, ZeroConstructor, DisableEditOnInstance, IsPlainOldData)
	float                                              TargetOffsetInterpSpeed;                                  // 0x0140(0x0004) (Edit, BlueprintVisible, ZeroConstructor, DisableEditOnInstance, IsPlainOldData)
	float                                              SocketOffsetInterpSpeed;                                  // 0x0144(0x0004) (Edit, BlueprintVisible, ZeroConstructor, DisableEditOnInstance, IsPlainOldData)
	float                                              DesiredRotationOffsetInterpSpeed;                         // 0x0148(0x0004) (Edit, BlueprintVisible, ZeroConstructor, DisableEditOnInstance, IsPlainOldData)
	float                                              CameraRotOffsetInterpSpeed;                               // 0x014C(0x0004) (Edit, BlueprintVisible, ZeroConstructor, DisableEditOnInstance, IsPlainOldData)
	float                                              FieldOfViewInterpSpeed;                                   // 0x0150(0x0004) (Edit, BlueprintVisible, ZeroConstructor, DisableEditOnInstance, IsPlainOldData)
	unsigned char                                      UnknownData00[0x4];                                       // 0x0154(0x0004) MISSED OFFSET
	TArray<struct FCameraPossessData>                  DynamicCameraPossessList;                                 // 0x0158(0x0010) (BlueprintVisible, ZeroConstructor)
	TArray<struct FCameraPossessData>                  CurrentActiveCameraPossessList;                           // 0x0168(0x0010) (BlueprintVisible, ZeroConstructor)
	TArray<struct FName>                               CurrentActiveModifyNameList;                              // 0x0178(0x0010) (BlueprintVisible, ZeroConstructor)
	TArray<struct FCameraModifyData>                   CurrentActiveCameraModifyList;                            // 0x0188(0x0010) (BlueprintVisible, ZeroConstructor)
	unsigned char                                      UnknownData01[0x8];                                       // 0x0198(0x0008) MISSED OFFSET
	struct FCameraModifyData                           CurrentCameraModifyResult;                                // 0x01A0(0x0170) (BlueprintVisible)
	class UClass*                                      SpringArmClass;                                           // 0x0310(0x0008) (Edit, ZeroConstructor, DisableEditOnInstance, IsPlainOldData)
	class UClass*                                      CameraClass;                                              // 0x0318(0x0008) (Edit, ZeroConstructor, DisableEditOnInstance, IsPlainOldData)
	class UPossessedSpringArmComponent*                ManagedSpringArm;                                         // 0x0320(0x0008) (BlueprintVisible, ExportObject, ZeroConstructor, InstancedReference, IsPlainOldData)
	class UPossessedCameraComponent*                   ManagedCamera;                                            // 0x0328(0x0008) (BlueprintVisible, ExportObject, ZeroConstructor, InstancedReference, IsPlainOldData)
	TArray<struct FCameraAnimData>                     CameraAnimDataList;                                       // 0x0330(0x0010) (BlueprintVisible, ZeroConstructor)
	struct FVector                                     AnimExtraTargetOffset;                                    // 0x0340(0x000C) (IsPlainOldData)
	struct FVector                                     AnimExtraSocketOffset;                                    // 0x034C(0x000C) (IsPlainOldData)
	struct FVector                                     SpringArmTargetOffsetCache;                               // 0x0358(0x000C) (IsPlainOldData)
	struct FVector                                     SpringArmSocketOffsetCache;                               // 0x0364(0x000C) (IsPlainOldData)
	bool                                               IsCameraShouldActive;                                     // 0x0370(0x0001) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData02[0xF];                                       // 0x0371(0x000F) MISSED OFFSET

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class Basic.CameraPossessManager");
		return pStaticClass;
	}


	void UpdateCameraAnimData(float DeltaTime);
	void SetCurrentSpringArmLength(float newSpringLength);
	bool SetCameraPossessActive(const struct FName& InPossessName, bool InIsActive, class USceneComponent* InAttachParentComp, bool Force);
	void SetCameraModifyEnable(const struct FName& InCameraPossessName, const struct FName& InCameraModifyName, bool InEnable, bool AutoRecalculateCameraModify);
	void SetCameraActive(bool InIsActive);
	void RemoveDynamicCameraPossess(const struct FName& InPossessName);
	void RemoveDynamicCameraModify(const struct FName& InCameraPossessName, const struct FName& InCameraModifyName, bool ApplyImmediately);
	void RefreshCameraModify(bool ApplyImmediately);
	void RecalculateCameraModify(bool ApplyImmediately);
	void PlayCameraCurveAnim(TEnumAsByte<ECameraCurveAnimType> CameraAnimType, class UCurveVector* CurveVec);
	static bool IsEnableCameraPossessAllFeatureActive();
	static bool IsEnableCameraPossess();
	float GetCurrentSpringArmLength();
	class USpringArmComponent* GetCurrentSpring();
	class UCameraComponent* GetCurrentCamera();
	TArray<struct FName> GetCurrentActiveModifyNameList();
	struct FName GetCurrentActiveCameraPossessName();
	TArray<struct FCameraPossessData> GetCurrentActiveCameraPossessList();
	struct FCameraPossessData GetCurrentActiveCameraPossessData();
	struct FCameraPossessData GetCameraPossessDataByName(const struct FName& InPossessName);
	bool FindCameraPossess(const struct FName& InCameraPossessName, struct FCameraPossessData* OutCameraPossessData);
	bool FindCameraModify(const struct FCameraPossessData& InPossessData, const struct FName& InCameraModifyName, struct FCameraModifyData* OutCameraModifyData);
	void ApplyCameraModifyData(const struct FCameraModifyData& InData, float DeltaTime);
	void AddOrRemoveModifyDataFromCurrentActiveList(const struct FCameraModifyData& InModifyData, bool IsAdd, bool AutoRecalculateCameraModify, bool ApplyImmediately);
	bool AddDynamicCameraPossess(const struct FCameraPossessData& InCameraPossessData, bool IsAutoPossess);
	void AddDynamicCameraModify(const struct FName& InCameraPossessName, const struct FCameraModifyData& InModifyData, bool IsAutoActive, bool ApplyImmediately);
};


// Class Basic.STBaseBuffEventType
// 0x0010 (0x0038 - 0x0028)
class USTBaseBuffEventType : public UObject
{
public:
	TWeakObjectPtr<class USTBaseBuffSystemComponent>   STBuffSystemComponent;                                    // 0x0028(0x0008) (BlueprintVisible, ExportObject, BlueprintReadOnly, ZeroConstructor, Transient, InstancedReference, IsPlainOldData)
	unsigned char                                      UnknownData00[0x8];                                       // 0x0030(0x0008) MISSED OFFSET

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class Basic.STBaseBuffEventType");
		return pStaticClass;
	}


	bool GetBuffInstance(struct FBuffInstancedItem* OutOwnerBuffInstance);
	bool Equals(struct FSTBaseBuffEventContext* Context);
	bool DoAction(class UUTSkillAction* SkillAction, struct FSTBaseBuffEventContext* Context);
};


// Class Basic.STBaseBuffStatusType
// 0x0000 (0x0028 - 0x0028)
class USTBaseBuffStatusType : public UObject
{
public:

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class Basic.STBaseBuffStatusType");
		return pStaticClass;
	}

};


// Class Basic.UAEGameInstance
// 0x01E8 (0x04E8 - 0x0300)
class UUAEGameInstance : public UGameInstance
{
public:
	struct FClientBaseInfo                             ClientBaseInfo;                                           // 0x0300(0x0128)
	unsigned char                                      UnknownData00[0x40];                                      // 0x0428(0x0040) MISSED OFFSET
	struct FScriptMulticastDelegate                    OnPlayerBegin;                                            // 0x0468(0x0010) (BlueprintVisible, ZeroConstructor, InstancedReference, BlueprintAssignable)
	struct FScriptMulticastDelegate                    OnPlayerEnd;                                              // 0x0478(0x0010) (BlueprintVisible, ZeroConstructor, InstancedReference, BlueprintAssignable)
	unsigned char                                      UnknownData01[0x20];                                      // 0x0488(0x0020) MISSED OFFSET
	class UFrontendHUD*                                AssociatedFrontendHUD;                                    // 0x04A8(0x0008) (ZeroConstructor, IsPlainOldData)
	class UUIMsgRouter*                                AssociatedUIMsgRouter;                                    // 0x04B0(0x0008) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData02[0x8];                                       // 0x04B8(0x0008) MISSED OFFSET
	class UObject*                                     ItemUtils;                                                // 0x04C0(0x0008) (ZeroConstructor, IsPlainOldData)
	TArray<int>                                        DynamicLevelsID;                                          // 0x04C8(0x0010) (ZeroConstructor)
	unsigned char                                      UnknownData03[0x10];                                      // 0x04D8(0x0010) MISSED OFFSET

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class Basic.UAEGameInstance");
		return pStaticClass;
	}


	bool StopRecordingReplayByType(EPlaybackType ReplayType);
	bool StartRecordingReplayByType(EPlaybackType ReplayType, bool bSkipConditionCheck, EPBRecordCond RecordCondition, const struct FString& TargetName);
	void StartLocalReplayContex();
	void PostFileToTGPA(const struct FString& ExtraStr, const struct FString& FilePath);
	void OnPlayerBeginOrEnd__DelegateSignature(class AActor* Actor);
	void LocalReplayRecordingStop();
	void LocalReplayRecording(const struct FString& ReplayFile);
	void LocalReplayPlaying(const struct FString& ReplayFile);
	float GetWeatherTime();
	int GetWeatherID();
	struct FString GetGameID();
	int GetDeviceLevel();
	class UFrontendHUD* GetAssociatedFrontendHUD();
	void AkEvents();
	void AkBanks();
	void AddCmd(const struct FString& InCmd);
};


// Class Basic.BasicPCReleasePure
// 0x0000 (0x0028 - 0x0028)
class UBasicPCReleasePure : public UObject
{
public:

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class Basic.BasicPCReleasePure");
		return pStaticClass;
	}


	void ResetPCReleasePure();
	void Reset_BP();
	void Init_BP();
};


// Class Basic.AcrobaticsMovementComponent
// 0x0078 (0x01E0 - 0x0168)
class UAcrobaticsMovementComponent : public UMovementComponent
{
public:
	class AActor*                                      TargetActor;                                              // 0x0168(0x0008) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	struct FVector                                     OffsetLocation;                                           // 0x0170(0x000C) (Edit, BlueprintVisible, IsPlainOldData)
	struct FVector                                     TargetLocation;                                           // 0x017C(0x000C) (Edit, BlueprintVisible, IsPlainOldData)
	struct FVector                                     MoveScale;                                                // 0x0188(0x000C) (Edit, BlueprintVisible, IsPlainOldData)
	EAttracttedTargetType                              TargetType;                                               // 0x0194(0x0001) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	EMoveCurveType                                     MoveCurveType;                                            // 0x0195(0x0001) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x2];                                       // 0x0196(0x0002) MISSED OFFSET
	float                                              Duration;                                                 // 0x0198(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	float                                              RiseScale;                                                // 0x019C(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	float                                              MaxHeight;                                                // 0x01A0(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	float                                              MinHeight;                                                // 0x01A4(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	struct FScriptMulticastDelegate                    OnReachTargetLocation;                                    // 0x01A8(0x0010) (ZeroConstructor, InstancedReference, BlueprintAssignable)
	bool                                               ActiveOnSpawn;                                            // 0x01B8(0x0001) (Edit, ZeroConstructor, IsPlainOldData)
	bool                                               IsReached;                                                // 0x01B9(0x0001) (BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData01[0x2];                                       // 0x01BA(0x0002) MISSED OFFSET
	float                                              DuringTime;                                               // 0x01BC(0x0004) (BlueprintVisible, ZeroConstructor, IsPlainOldData)
	float                                              QuadraticHeight;                                          // 0x01C0(0x0004) (BlueprintVisible, ZeroConstructor, IsPlainOldData)
	struct FVector                                     InitLocation;                                             // 0x01C4(0x000C) (BlueprintVisible, IsPlainOldData)
	struct FVector                                     CurveLocation;                                            // 0x01D0(0x000C) (BlueprintVisible, IsPlainOldData)
	unsigned char                                      UnknownData02[0x4];                                       // 0x01DC(0x0004) MISSED OFFSET

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class Basic.AcrobaticsMovementComponent");
		return pStaticClass;
	}


	void SetVelocityInLocalSpace(const struct FVector& NewVelocity);
	void Reset();
};


// Class Basic.AcrobaticsMovementComponentPlus
// 0x0060 (0x0240 - 0x01E0)
class UAcrobaticsMovementComponentPlus : public UAcrobaticsMovementComponent
{
public:
	float                                              LocationLerpTolerance;                                    // 0x01E0(0x0004) (Edit, BlueprintVisible, BlueprintReadOnly, ZeroConstructor, DisableEditOnInstance, IsPlainOldData)
	float                                              RotationLerpTolerance;                                    // 0x01E4(0x0004) (Edit, BlueprintVisible, BlueprintReadOnly, ZeroConstructor, DisableEditOnInstance, IsPlainOldData)
	float                                              ScaleLerpTolerance;                                       // 0x01E8(0x0004) (Edit, BlueprintVisible, BlueprintReadOnly, ZeroConstructor, DisableEditOnInstance, IsPlainOldData)
	bool                                               bAlwaysUpdateComponentToWorld;                            // 0x01EC(0x0001) (Edit, BlueprintVisible, BlueprintReadOnly, ZeroConstructor, DisableEditOnInstance, IsPlainOldData)
	unsigned char                                      UnknownData00[0x3];                                       // 0x01ED(0x0003) MISSED OFFSET
	struct FAcrobaticsMovementComponentPlusMovementTransform MovementTransform;                                        // 0x01F0(0x0024) (Net, Transient)
	struct FAcrobaticsMovementComponentPlusMovementTransform LastMovementTransform;                                    // 0x0214(0x0024) (Transient)
	bool                                               bFirstMovementTransformReplicated;                        // 0x0238(0x0001) (ZeroConstructor, Transient, IsPlainOldData)
	bool                                               bUpdateComponentToWorldRequired;                          // 0x0239(0x0001) (ZeroConstructor, Transient, IsPlainOldData)
	unsigned char                                      UnknownData01[0x6];                                       // 0x023A(0x0006) MISSED OFFSET

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class Basic.AcrobaticsMovementComponentPlus");
		return pStaticClass;
	}


	void OnRep_MovementTransform();
};


// Class Basic.ASyncLoadFileLoader
// 0x0058 (0x0080 - 0x0028)
class UASyncLoadFileLoader : public UObject
{
public:
	TArray<unsigned char>                              ReadBufferData;                                           // 0x0028(0x0010) (ZeroConstructor)
	struct FString                                     CacheFilePath;                                            // 0x0038(0x0010) (ZeroConstructor)
	struct FString                                     ReadBufferString;                                         // 0x0048(0x0010) (ZeroConstructor)
	unsigned char                                      UnknownData00[0x28];                                      // 0x0058(0x0028) MISSED OFFSET

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class Basic.ASyncLoadFileLoader");
		return pStaticClass;
	}


	void OnLoadCompleted(bool InResult);
	bool LoadFileToByteFromDisk(const struct FString& FilePath);
	void LoadFileAsync(const struct FString& FilePath);
};


// Class Basic.AttrModifyFilterDataAsset
// 0x0050 (0x0080 - 0x0030)
class UAttrModifyFilterDataAsset : public UDataAsset
{
public:
	TMap<struct FString, struct FAttrModifyReportFilter> AllAttrModifyMap;                                         // 0x0030(0x0050) (Edit, ZeroConstructor)

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class Basic.AttrModifyFilterDataAsset");
		return pStaticClass;
	}

};


// Class Basic.AttrModifyComponent
// 0x0420 (0x0548 - 0x0128)
class UAttrModifyComponent : public UActorComponent
{
public:
	unsigned char                                      UnknownData00[0x48];                                      // 0x0128(0x0048) MISSED OFFSET
	struct FScriptMulticastDelegate                    OnAttrModified;                                           // 0x0170(0x0010) (ZeroConstructor, InstancedReference, BlueprintAssignable)
	TMap<struct FName, struct FAttrModifyInvocationCollection> AttrValueChangedDelegates;                                // 0x0180(0x0050) (ZeroConstructor)
	TArray<struct FAttrModifyItem>                     EnabledAttrSetModifyItemArray;                            // 0x01D0(0x0010) (ZeroConstructor, Transient)
	TMap<struct FAttrKey, struct FAttrModifyItemArray> AppliedAttrModifyItemArray;                               // 0x01E0(0x0050) (ZeroConstructor, Transient)
	bool                                               bIsResBunchModify;                                        // 0x0230(0x0001) (Edit, ZeroConstructor, DisableEditOnInstance, IsPlainOldData)
	unsigned char                                      UnknownData01[0x7];                                       // 0x0231(0x0007) MISSED OFFSET
	class UDataTable*                                  AttrDataTable;                                            // 0x0238(0x0008) (Edit, BlueprintVisible, BlueprintReadOnly, ZeroConstructor, DisableEditOnInstance, IsPlainOldData)
	int                                                AttrGroup;                                                // 0x0240(0x0004) (BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData02[0x4];                                       // 0x0244(0x0004) MISSED OFFSET
	TArray<struct FAttrModifyItem>                     ConfigAttrModifyList;                                     // 0x0248(0x0010) (Edit, BlueprintVisible, BlueprintReadOnly, ZeroConstructor, DisableEditOnInstance)
	TArray<struct FAttrModifyGroupItem>                ConfigAttrModifyGroupList;                                // 0x0258(0x0010) (Edit, BlueprintVisible, BlueprintReadOnly, ZeroConstructor, DisableEditOnInstance)
	TArray<unsigned char>                              AttrModifyStateList;                                      // 0x0268(0x0010) (BlueprintVisible, BlueprintReadOnly, Net, ZeroConstructor, Transient)
	uint32_t                                           AttrModifyStateBitList;                                   // 0x0278(0x0004) (Net, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData03[0x4];                                       // 0x027C(0x0004) MISSED OFFSET
	TArray<unsigned char>                              AttrModifyGroupStateList;                                 // 0x0280(0x0010) (BlueprintVisible, BlueprintReadOnly, Net, ZeroConstructor, Transient)
	TArray<struct FAttrModifyItem>                     DynamicModifierRepList;                                   // 0x0290(0x0010) (BlueprintVisible, BlueprintReadOnly, Net, ZeroConstructor, Transient)
	TArray<struct FAttrModifyItem>                     DynamicModifierRepListTempCache;                          // 0x02A0(0x0010) (BlueprintVisible, BlueprintReadOnly, ZeroConstructor)
	TArray<struct FAttrModifyItem>                     DynamicModifierList;                                      // 0x02B0(0x0010) (BlueprintVisible, BlueprintReadOnly, ZeroConstructor)
	TArray<struct FAttrModifyItem>                     DynamicModifierListTempCache;                             // 0x02C0(0x0010) (ZeroConstructor, Transient)
	TArray<struct FAttrModifyItem>                     DynamicModifierClientList;                                // 0x02D0(0x0010) (BlueprintVisible, BlueprintReadOnly, ZeroConstructor)
	TArray<struct FAttrModifyItem_ID>                  DynamicModifierRepList_WithID;                            // 0x02E0(0x0010) (Net, ZeroConstructor, Transient)
	TArray<struct FAttrModifyItem_ID>                  DynamicModifierRepList_WithIDTempCache;                   // 0x02F0(0x0010) (ZeroConstructor, Transient)
	unsigned char                                      UnknownData04[0x28];                                      // 0x0300(0x0028) MISSED OFFSET
	TMap<struct FName, struct FAttrRegisterItem>       AttrRegisterItemMap;                                      // 0x0328(0x0050) (ZeroConstructor)
	bool                                               bIsAttrMetaDataItemMapSaved;                              // 0x0378(0x0001) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData05[0x7];                                       // 0x0379(0x0007) MISSED OFFSET
	TMap<struct FName, struct FAttrMetaData>           AttrMetaDataItemMap;                                      // 0x0380(0x0050) (ZeroConstructor)
	unsigned char                                      UnknownData06[0x30];                                      // 0x03D0(0x0030) MISSED OFFSET
	struct FScriptDelegate                             GetUnregisteredAttrFromCharacterDelegate;                 // 0x0400(0x0010) (BlueprintVisible, ZeroConstructor, InstancedReference)
	unsigned char                                      UnknownData07[0x30];                                      // 0x0410(0x0030) MISSED OFFSET
	unsigned char                                      UnknownData08[0x10];                                      // 0x0410(0x0010) UNKNOWN PROPERTY: ArrayProperty Basic.AttrModifyComponent.NewGameAttributeGroupClasses
	TArray<struct FGameAttributeDefinition>            NewGameAttributeConfigs;                                  // 0x0450(0x0010) (Edit, BlueprintVisible, BlueprintReadOnly, ZeroConstructor, DisableEditOnInstance)
	TArray<struct FGameAttributeValueConfig>           GameAttributeInitialConfigs;                              // 0x0460(0x0010) (Edit, ZeroConstructor, DisableEditOnInstance)
	unsigned char                                      UnknownData09[0x28];                                      // 0x0470(0x0028) UNKNOWN PROPERTY: SoftClassProperty Basic.AttrModifyComponent.GlobalNewGameAttributeGroupClass
	TArray<class UGameAttributeGroup*>                 NewGameAttributeGroupInstances;                           // 0x0498(0x0010) (ZeroConstructor)
	TMap<int, class ULocalCalculationVariableExecutor*> LocalCalculationVariableExecutors;                        // 0x04A8(0x0050) (ZeroConstructor)
	TMap<int, class UAttrModifyDynamicDataHandler*>    DynamicDataHandlers;                                      // 0x04F8(0x0050) (ZeroConstructor)

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class Basic.AttrModifyComponent");
		return pStaticClass;
	}


	bool UpdateRegisteredModifyAbleAttr(const struct FAttrRegisterItem& AttrRegistItem);
	void UpdateModifyAbleAttrMaxValue(const struct FString& Name, float Value);
	bool UpdateCurClientModifierResValue(struct FAttrModifyItem* ConfigAttrModifier);
	bool UnregisterModifyAbleAttr(TArray<struct FString> AttrRegists);
	void UnregisterLocalCalculationVariableExecutor(int ExecutorUniqueID);
	void UnRegisterAllModifyAbleAttr();
	void SetValueToAttributeSafety(const struct FString& AttrName, float Value);
	void SetAttributeValueRange(const struct FString& Name, float InMinValue, float InMaxValue);
	bool SetAttributeInitialValue(const struct FString& AttrName, float NewValue);
	void SetAttributeGroup(int InGroup, bool InRegister);
	bool ServerSetAttributeInitialValueSimple(const struct FString& AttrName, float NewValue);
	void ServerRemoveModifierListAndCache();
	void ServerAddCacheModifierList();
	bool ReplaceModifyAbleAttr(const struct FAttrRegisterItem& AttrRegist);
	void RemoveNewGameAttributeGroupByClass(class UClass* InClass);
	void RemoveDynamicModifier(const struct FString& AttrModifyId, int IntAttrModifyID);
	void RemoveAttrValueChangedDelegate(const struct FName& AttrName, const struct FScriptDelegate& Delegate);
	void RemoveAllDynamicClientSimulateModifier();
	bool RegisterModifyAbleAttr(TArray<struct FAttrRegisterItem> AttrRegists, bool bSetAttrByOrigin);
	int RegisterLocalCalculationVariableExecutorByObject(class UClass* CalculationClass, class UObject* InterfaceObj);
	int RegisterLocalCalculationVariableExecutorByDelegate(class UClass* CalculationClass, const struct FScriptDelegate& Delegate);
	int RegisterLocalCalculationVariableExecutorByClass(class UClass* CalculationClass, class UClass* ExecutorClass);
	bool RegisterBPModifyAbleAttr(class UObject* InOwner, const struct FString& RegistName, const struct FName& ValueName, EAttrVariableType ValueType, bool InHasReplicatedTag, float InMaxValue, float InMinValue);
	bool RegisterAttributesFromTable(int InGroup);
	void OnSwitchingDS(class APlayerController* InPC);
	void OnRep_DynamicModifierList_IDs();
	void OnRep_DynamicModifierList();
	void OnRep_AttrModifyStateList(TArray<unsigned char> PrevStateList);
	void OnRep_AttrModifyStateBitList();
	void OnRep_AttrModifyGroupStateList();
	void OnOwnerPreRecycled(class AActor* InRecycledActor, bool bPersistentPool);
	void OnMaxAttributeValueChanged(const struct FName& InAttrName, float CurValue);
	void OnBatchResLoaded__DelegateSignature(int ReqID, const struct FString& AttrName);
	void OnAttrModifiedEvent__DelegateSignature(TArray<struct FAttrAffected> AffectedAttrS);
	bool HasRegisterAttr(const struct FString& AttrName);
	bool HasNewGameAttributeGroupByClass(class UClass* InClass);
	bool HasDynamicModifier(const struct FString& AttrModifyId);
	TArray<class UGameAttributeGroup*> GetNewGameAttributeGroupInstances();
	class ULocalCalculationVariableExecutor* GetLocalCalculationVariableExecutor(int ExecutorUniqueID);
	TArray<struct FAttrModifyItem> GetDynamicModifierRepList();
	TArray<struct FAttrModifyGroupItem> GetConfigAttrModifyGroupList();
	bool GetAttrModifyItemByItemName(const struct FString& AttrModifyItemName, struct FAttrModifyItem* OutItem);
	float GetAttributeValueMin(const struct FString& AttrName);
	float GetAttributeValueMax(const struct FString& AttrName);
	float GetAttributeValueByContainerRef(const struct FGameAttributeContainer& AttrContainer);
	float GetAttributeValue(const struct FString& AttrName);
	float GetAttributeOriginValue(const struct FString& AttrName);
	float GetAttributeInitialValue(const struct FString& AttrName);
	void GetAffectedInfosByAttrName(const struct FString& AttrName, TMap<struct FName, float>* ModifyItemNameToAddedValue);
	void EnableAttrModifiers(TArray<struct FString> AttrModifyItemNames, bool bForceNetUpdate, const struct FString& ModifierSuffix);
	bool EnableAttrModifierGroupByIndex(int GroupIndex);
	bool EnableAttrModifierByIndex(int ModifyConfigIndex, bool bForceNetUpdate);
	bool EnableAttrModifier(const struct FString& AttrModifyItemName, bool bForceNetUpdate);
	bool EnableAllAttrModifier();
	bool DisableModifierToActor(class AActor* TargetActor);
	void DisableAttrModifiers(TArray<struct FString> AttrModifyItemNames, bool bForceNetUpdate, const struct FString& ModifierSuffix);
	bool DisableAttrModifierGroupByIndex(int GroupIndex);
	bool DisableAttrModifierByIndex(int ModifyConfigIndex, bool bForceNetUpdate, bool bRecycled);
	bool DisableAttrModifier(const struct FString& AttrModifyItemName, bool bForceNetUpdate);
	void DisableAllClientSimulateAttrModifier();
	bool DisableAllAttrModifier(bool bRecycled);
	void ClientLocalRemoveModifierListAndCache();
	void ClientLocalAddCacheModifierList();
	bool ClientDisableDynimacModifierToActor(class AActor* TargetActor);
	bool AttributeHasReplicated(const struct FString& AttrName);
	void AddValueToAttribute(const struct FString& AttrName, float Value);
	bool AddNewGameAttributeGroupByClass(class UClass* InClass);
	struct FString AddDynamicModifierBySimpleData(const struct FString& AttrName, EAttrOperator ModifierOp, float ModifierValue, const struct FString& OptionalModifyItemNameID, bool bRepAttrModify);
	struct FString AddDynamicModifierBySimpleConfig(const struct FAttrModifyItemSimple& ModifyConfig, const struct FString& OptionalModifyItemNameID);
	void AddDynamicModifier(const struct FAttrModifyItem& AttrModifyItem);
	void AddConfigAttrModifyItem(const struct FAttrModifyItem& NewItem);
	void AddAttrValueChangedDelegate(const struct FName& AttrName, const struct FScriptDelegate& Delegate);
};


// Class Basic.AttrModifyComponent_RepOwner
// 0x0000 (0x0548 - 0x0548)
class UAttrModifyComponent_RepOwner : public UAttrModifyComponent
{
public:

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class Basic.AttrModifyComponent_RepOwner");
		return pStaticClass;
	}

};


// Class Basic.AttrModifyFunctionLibrary
// 0x0000 (0x0028 - 0x0028)
class UAttrModifyFunctionLibrary : public UBlueprintFunctionLibrary
{
public:

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class Basic.AttrModifyFunctionLibrary");
		return pStaticClass;
	}


	static bool UseBlueprintImplementationInsteadOfNativeImplementation();
	static void SetupAttrContainerNameCache(struct FGameAttributeContainer* AttrContainer);
	static void SetAttrValueByContainer(class UObject* ModifiedTarget, const struct FGameAttributeContainer& AttrContainer, float NewVal, int Reason);
	static void SetAttrValue(class UObject* ModifiedTarget, const struct FString& AttrName, float NewVal, int Reason);
	static void SetAttributeGroup(class UObject* ModifiedTarget, int Group, bool bRegister);
	static void RemoveAttrValueChangedDelegateByContainer(class UObject* ModifiedTarget, const struct FGameAttributeContainer& AttrContainer, const struct FScriptDelegate& Delegate);
	static void RemoveAttrValueChangedDelegate(class UObject* ModifiedTarget, const struct FName& AttrName, const struct FScriptDelegate& Delegate);
	static void RegisterModifiedAttribute(class UObject* ModifiedTarget, const struct FAttrRegisterItem& NewAttribute);
	static struct FWeaponAttrModifyData MakeWeaponAttrModifyData(const struct FString& ModifyAttr, const struct FString& ComponentClassName, EAttrOperator Operator, float ModifyValue);
	static struct FWeaponAttrModifyConfig MakeWeaponAttrModifyConfig(const struct FString& ModifyConfigID, TArray<struct FWeaponAttrModifyData> WeaponAttrModifiers);
	static bool MakeAttrRegisterItemFromPropertyPath(class UObject* Object, const struct FString& PropertyPath, const struct FString& AttrName, struct FAttrRegisterItem* OutAttrRegisterItem);
	static struct FAttrRegisterItem MakeAttrRegisterItem(class UObject* InOwner, const struct FString& AttrName, EAttrVariableType AttrVariableType, bool bHasReplicatedTag, float MaxValue, float MinValue, float OriginValue);
	static struct FAttrModifyItem MakeAttrModifyItem(const struct FString& ModifyItemName, const struct FString& AttrName, const struct FString& ComponentClassName, const struct FString& ComponentTag, EAttrOperator ModifyOperator, float ModifierValue, bool bLocalModify, EAttrIntConvertType IntConvertType);
	static bool IsGameAttributeValid(const struct FGameAttributeContainer& GameAttribute);
	static void GetAttrModifyRelevantActors(class UObject* ModifiedTarget, TArray<class AActor*>* RelevantActors);
	static class UAttrModifyComponent* GetAttrModifyComponent(class UObject* ModifiedTarget);
	static float GetAttributeValuePercentage(class UObject* ModifiedTarget, const struct FString& AttrName);
	static float GetAttributeValueMin(class UObject* ModifiedTarget, const struct FString& AttrName);
	static float GetAttributeValueMaxByContainer(class UObject* ModifiedTarget, const struct FGameAttributeContainer& AttrContainer);
	static float GetAttributeValueMax(class UObject* ModifiedTarget, const struct FString& AttrName);
	static float GetAttributeValueByName(class UObject* ModifiedTarget, const struct FName& AttrName);
	static float GetAttributeValueByContainerRef(class UObject* ModifiedTarget, const struct FGameAttributeContainer& AttrContainer);
	static float GetAttributeValueByContainer(class UObject* ModifiedTarget, const struct FGameAttributeContainer& AttrContainer);
	static float GetAttributeValue(class UObject* ModifiedTarget, const struct FString& AttrName);
	static struct FString AttrModifyItem_ToString(const struct FAttrModifyItem& AttrModifyItem);
	static void AttrModifyItem_RemoveModify(int Index, struct FAttrModifyItem* AttrModifyItem);
	static struct FString AttrModifyItem_GetOperatorName(const struct FAttrModifyItem& AttrModifyItem);
	static void AttrModifyItem_GetAffectTargetCachIndex(const struct FAttrModifyItem& AttrModifyItem, class AActor* Target, TArray<int>* OutIndex);
	static bool AttrModifyItem_Equals(const struct FAttrModifyItem& A, const struct FAttrModifyItem& B);
	static void AddAttrValueChangedDelegateByContainer(class UObject* ModifiedTarget, const struct FGameAttributeContainer& AttrContainer, const struct FScriptDelegate& Delegate);
	static void AddAttrValueChangedDelegate(class UObject* ModifiedTarget, const struct FName& AttrName, const struct FScriptDelegate& Delegate);
	static void AddAttrValueByContainer(class UObject* ModifiedTarget, const struct FGameAttributeContainer& AttrContainer, float NewVal, int Reason);
	static void AddAttrValue(class UObject* ModifiedTarget, const struct FString& AttrName, float AddVal, int Reason);
};


// Class Basic.AttrModifyGlobalQueryDataAsset
// 0x0050 (0x0080 - 0x0030)
class UAttrModifyGlobalQueryDataAsset : public UDataAsset
{
public:
	TMap<int, struct FRelevantAttrModifyItems>         AllAttrModifyMap;                                         // 0x0030(0x0050) (Edit, ZeroConstructor, EditConst)

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class Basic.AttrModifyGlobalQueryDataAsset");
		return pStaticClass;
	}

};


// Class Basic.AttrModifyInterface
// 0x0000 (0x0028 - 0x0028)
class UAttrModifyInterface : public UInterface
{
public:

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class Basic.AttrModifyInterface");
		return pStaticClass;
	}


	void SetAttrValue(const struct FString& AttrName, float NewVal, int Reason);
	void SetAttributeGroup(int InGroup, bool InRegister);
	TArray<class AActor*> GetAttrModifyRelevantActors();
	class UAttrModifyComponent* GetAttrModifyComponent();
	float GetAttributeValuePercentage(const struct FString& AttrName);
	float GetAttributeValueMin(const struct FString& AttrName);
	float GetAttributeValueMax(const struct FString& AttrName);
	float GetAttributeValue(const struct FString& AttrName);
	void AddAttrValue(const struct FString& AttrName, float AddVal, int Reason);
};


// Class Basic.LocalCalculationVariableExecutor
// 0x0018 (0x0040 - 0x0028)
class ULocalCalculationVariableExecutor : public UObject
{
public:
	struct FScriptDelegate                             GetValidLocalModifiersDelegate;                           // 0x0028(0x0010) (BlueprintVisible, ZeroConstructor, InstancedReference)
	class UClass*                                      BindingCalculationClass;                                  // 0x0038(0x0008) (ZeroConstructor, IsPlainOldData)

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class Basic.LocalCalculationVariableExecutor");
		return pStaticClass;
	}


	bool GetValidModifiers(const struct FGameMagnitudeContext& Context, TArray<struct FAttrModifyItemSimple>* RetModifiers);
};


// Class Basic.LocalCalculationVariableExecutorObjInterface
// 0x0000 (0x0028 - 0x0028)
class ULocalCalculationVariableExecutorObjInterface : public UInterface
{
public:

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class Basic.LocalCalculationVariableExecutorObjInterface");
		return pStaticClass;
	}

};


// Class Basic.LocalCalculationVariableExecutorByInterface
// 0x0008 (0x0048 - 0x0040)
class ULocalCalculationVariableExecutorByInterface : public ULocalCalculationVariableExecutor
{
public:
	TWeakObjectPtr<class UObject>                      BoundObj;                                                 // 0x0040(0x0008) (ZeroConstructor, IsPlainOldData)

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class Basic.LocalCalculationVariableExecutorByInterface");
		return pStaticClass;
	}

};


// Class Basic.BarrageHUDDrawObject
// 0x0048 (0x0070 - 0x0028)
class UBarrageHUDDrawObject : public UObject
{
public:
	unsigned char                                      UnknownData00[0x8];                                       // 0x0028(0x0008) MISSED OFFSET
	class UFont*                                       TempFont;                                                 // 0x0030(0x0008) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData01[0x38];                                      // 0x0038(0x0038) MISSED OFFSET

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class Basic.BarrageHUDDrawObject");
		return pStaticClass;
	}


	void OnDrawHUD(class AHUD* HUD, class UCanvas* Canvas);
};


// Class Basic.BarrageHUDDrawTopObject
// 0x0030 (0x00A0 - 0x0070)
class UBarrageHUDDrawTopObject : public UBarrageHUDDrawObject
{
public:
	unsigned char                                      UnknownData00[0x8];                                       // 0x0070(0x0008) MISSED OFFSET
	class UTopHUDPanel*                                TopHUDPanel;                                              // 0x0078(0x0008) (ExportObject, ZeroConstructor, InstancedReference, IsPlainOldData)
	class UUserWidget*                                 TopHUDWidget;                                             // 0x0080(0x0008) (ExportObject, ZeroConstructor, InstancedReference, IsPlainOldData)
	unsigned char                                      UnknownData01[0x18];                                      // 0x0088(0x0018) MISSED OFFSET

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class Basic.BarrageHUDDrawTopObject");
		return pStaticClass;
	}

};


// Class Basic.BarrageMgrComponent
// 0x01A8 (0x02D0 - 0x0128)
class UBarrageMgrComponent : public UActorComponent
{
public:
	unsigned char                                      DrawCanvasInHUD : 1;                                      // 0x0128(0x0001) (Edit, DisableEditOnInstance)
	unsigned char                                      Barrage_UseLateDraw : 1;                                  // 0x0128(0x0001) (Edit, DisableEditOnInstance)
	unsigned char                                      Barrage_UseBackGround : 1;                                // 0x0128(0x0001) (Edit, DisableEditOnInstance)
	unsigned char                                      Barrage_DecodeEmoji : 1;                                  // 0x0128(0x0001) (Edit, DisableEditOnInstance)
	unsigned char                                      UnknownData00 : 1;                                        // 0x0128(0x0001)
	unsigned char                                      Barrage_NeedDecodeMsg : 1;                                // 0x0128(0x0001) (Edit, DisableEditOnInstance)
	unsigned char                                      UnknownData01 : 2;                                        // 0x0128(0x0001)
	unsigned char                                      Barrage_UseFastFontSize : 1;                              // 0x0129(0x0001) (Edit, DisableEditOnInstance)
	unsigned char                                      DynamicFontSize : 1;                                      // 0x0129(0x0001) (Edit, DisableEditOnInstance)
	unsigned char                                      UnknownData02[0x2];                                       // 0x012A(0x0002) MISSED OFFSET
	int                                                ScreenSizeForDynamicFontSize;                             // 0x012C(0x0004) (Edit, ZeroConstructor, DisableEditOnInstance, IsPlainOldData)
	int                                                LegacyFontScale;                                          // 0x0130(0x0004) (Edit, ZeroConstructor, DisableEditOnInstance, IsPlainOldData)
	int                                                ProcessCount;                                             // 0x0134(0x0004) (Edit, ZeroConstructor, DisableEditOnInstance, IsPlainOldData)
	int                                                DefaultDepth;                                             // 0x0138(0x0004) (Edit, ZeroConstructor, DisableEditOnInstance, IsPlainOldData)
	float                                              DefaultScale;                                             // 0x013C(0x0004) (Edit, ZeroConstructor, DisableEditOnInstance, IsPlainOldData)
	float                                              DefaultTextureScale;                                      // 0x0140(0x0004) (Edit, ZeroConstructor, DisableEditOnInstance, IsPlainOldData)
	float                                              FastFontSize;                                             // 0x0144(0x0004) (Edit, ZeroConstructor, DisableEditOnInstance, IsPlainOldData)
	unsigned char                                      UnknownData03[0x4];                                       // 0x0148(0x0004) MISSED OFFSET
	int                                                WidgetZorder;                                             // 0x014C(0x0004) (Edit, ZeroConstructor, DisableEditOnInstance, IsPlainOldData)
	int                                                MaxBufferCount;                                           // 0x0150(0x0004) (Edit, ZeroConstructor, DisableEditOnInstance, IsPlainOldData)
	int                                                MaxRecordLoadingCount;                                    // 0x0154(0x0004) (Edit, ZeroConstructor, DisableEditOnInstance, IsPlainOldData)
	int                                                MaxRecordWaittingCount;                                   // 0x0158(0x0004) (Edit, ZeroConstructor, DisableEditOnInstance, IsPlainOldData)
	int                                                MaxDrawcallCount;                                         // 0x015C(0x0004) (Edit, ZeroConstructor, DisableEditOnInstance, IsPlainOldData)
	int                                                MaxVertexCountInOneDC;                                    // 0x0160(0x0004) (Edit, ZeroConstructor, DisableEditOnInstance, IsPlainOldData)
	unsigned char                                      UnknownData04[0x4];                                       // 0x0164(0x0004) MISSED OFFSET
	class UBarrageHUDDrawObject*                       HUDDrawObject;                                            // 0x0168(0x0008) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData05[0x8];                                       // 0x0170(0x0008) MISSED OFFSET
	unsigned char                                      Barrage_RunSpeedUsePercent : 1;                           // 0x0178(0x0001) (Edit, DisableEditOnInstance)
	unsigned char                                      UnknownData06[0x3];                                       // 0x0179(0x0003) MISSED OFFSET
	struct FVector2D                                   Barrage_RunSpeedRange;                                    // 0x017C(0x0008) (Edit, DisableEditOnInstance, IsPlainOldData)
	unsigned char                                      UnknownData07[0xC];                                       // 0x0184(0x000C) MISSED OFFSET
	unsigned char                                      Barrage_ScreenLimitUsePercent : 1;                        // 0x0190(0x0001) (Edit, DisableEditOnInstance)
	unsigned char                                      UnknownData08[0xF];                                       // 0x0191(0x000F) MISSED OFFSET
	struct FVector4                                    Barrage_HeightRange;                                      // 0x01A0(0x0010) (Edit, DisableEditOnInstance, IsPlainOldData)
	unsigned char                                      UnknownData09[0x10];                                      // 0x01B0(0x0010) MISSED OFFSET
	struct FString                                     DecodeStr;                                                // 0x01C0(0x0010) (Edit, ZeroConstructor, DisableEditOnInstance)
	unsigned char                                      UnknownData10[0x28];                                      // 0x01D0(0x0028) UNKNOWN PROPERTY: SoftClassProperty Basic.BarrageMgrComponent.RootUserWidgetClass
	unsigned char                                      UnknownData11[0x28];                                      // 0x01F8(0x0028) UNKNOWN PROPERTY: SoftObjectProperty Basic.BarrageMgrComponent.FontAssetPtr
	class UFont*                                       FontAsset;                                                // 0x0220(0x0008) (ZeroConstructor, Transient, IsPlainOldData)
	unsigned char                                      UnknownData12[0x8];                                       // 0x0228(0x0008) MISSED OFFSET
	struct FVector4                                    BackGroundOutOffset;                                      // 0x0230(0x0010) (Edit, DisableEditOnInstance, IsPlainOldData)
	struct FVector4                                    BackGroundUV;                                             // 0x0240(0x0010) (Edit, DisableEditOnInstance, IsPlainOldData)
	unsigned char                                      UnknownData13[0x28];                                      // 0x0250(0x0028) UNKNOWN PROPERTY: SoftObjectProperty Basic.BarrageMgrComponent.BackGroundTexPath
	class UTexture2D*                                  BackGroundTex;                                            // 0x0278(0x0008) (ZeroConstructor, Transient, IsPlainOldData)
	unsigned char                                      UnknownData14[0x10];                                      // 0x0280(0x0010) UNKNOWN PROPERTY: ArrayProperty Basic.BarrageMgrComponent.EmojiSpriteSoftObjectList
	TArray<class UObject*>                             EmojiSpriteObjectList;                                    // 0x0290(0x0010) (ZeroConstructor, Transient)
	TArray<struct FVector2D>                           EmojiSpriteInfoList;                                      // 0x02A0(0x0010) (Edit, ZeroConstructor, DisableEditOnInstance)
	unsigned char                                      UnknownData15[0x20];                                      // 0x02B0(0x0020) MISSED OFFSET

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class Basic.BarrageMgrComponent");
		return pStaticClass;
	}


	void SetVisable(bool IsVisable);
	void SetPause(bool IsPause);
	void SetNeedDecodeMsg(bool NeedDecodeMsg);
	void OnLoadFontDone();
	void OnEmojiCompleted(int InEmojiIndex);
	float GetTestBarrageInterval();
	int GetTestBarrageCount();
	void AddCommentRecord(const struct FString& InRecord, int RunSpeed, float InPositionH, float InScale, float InTexScale, int InDepth, const struct FLinearColor& InColor);
};


// Class Basic.BasicBlueprintFunctionLibrary
// 0x0000 (0x0028 - 0x0028)
class UBasicBlueprintFunctionLibrary : public UBlueprintFunctionLibrary
{
public:

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class Basic.BasicBlueprintFunctionLibrary");
		return pStaticClass;
	}


	static void ExceptionReport(const struct FString& Type, const struct FString& ExtraStr, const struct FString& StackStr, bool bForceReport, bool bReportToBugly, bool bUpStackInfo);
};


// Class Basic.BattleItemWrapper
// 0x00C0 (0x00E8 - 0x0028)
class UBattleItemWrapper : public UObject
{
public:
	unsigned char                                      UnknownData00[0x20];                                      // 0x0028(0x0020) MISSED OFFSET
	struct FBattleItemData                             mItemData;                                                // 0x0048(0x00A0)

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class Basic.BattleItemWrapper");
		return pStaticClass;
	}


	void SetItemData(const struct FBattleItemData& ItemData);
	void MarkItemNewFlagRemoved();
	struct FBattleItem_TabRes GetItemRes();
	struct FBattleItemData GetItemData();
};


// Class Basic.ItemProxyBase
// 0x0008 (0x0030 - 0x0028)
class UItemProxyBase : public UObject
{
public:
	unsigned char                                      UnknownData00[0x8];                                       // 0x0028(0x0008) MISSED OFFSET

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class Basic.ItemProxyBase");
		return pStaticClass;
	}

};


// Class Basic.BattleItemProxyBase
// 0x0070 (0x00A0 - 0x0030)
class UBattleItemProxyBase : public UItemProxyBase
{
public:
	struct FItemDefineID                               DefineID;                                                 // 0x0030(0x0018) (BlueprintVisible, BlueprintReadOnly)
	TMap<int, TWeakObjectPtr<class UObject>>           AssociateObjectList;                                      // 0x0048(0x0050) (ZeroConstructor)
	bool                                               bUseNewItemButton;                                        // 0x0098(0x0001) (BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x7];                                       // 0x0099(0x0007) MISSED OFFSET

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class Basic.BattleItemProxyBase");
		return pStaticClass;
	}


	void InitLua();
	void Init(const struct FItemClient_TabRes& ItemClientData);
	class UWorld* GetWorldInternal();
	TWeakObjectPtr<class UObject> FindAssociateObject(int InD);
	void Destory();
	bool ClientProxyUpdated();
	void BackpackItemWidgetUpdate();
	bool AddAssociateObject(int InD, class UObject* Object);
};


// Class Basic.BattleLuaOverrider
// 0x0000 (0x0028 - 0x0028)
class UBattleLuaOverrider : public UBlueprintFunctionLibrary
{
public:

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class Basic.BattleLuaOverrider");
		return pStaticClass;
	}


	static bool TryToGetOptionalLuaExtend(const struct FString& ClassName, struct FString* OutLuaTemplate);
	static void Init();
};


// Class Basic.BigWorldUtils
// 0x0000 (0x0028 - 0x0028)
class UBigWorldUtils : public UBlueprintFunctionLibrary
{
public:

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class Basic.BigWorldUtils");
		return pStaticClass;
	}


	static bool IsUsingNewDSProcess();
};


// Class Basic.BPClassManager
// 0x0128 (0x0158 - 0x0030)
class UBPClassManager : public UDataAsset
{
public:
	TArray<struct FBPClassItem>                        BPClassList;                                              // 0x0030(0x0010) (Edit, ZeroConstructor, DisableEditOnInstance)
	TArray<struct FOptionalUIFilterItem>               OptionalUIFilterList;                                     // 0x0040(0x0010) (Edit, ZeroConstructor, DisableEditOnInstance)
	unsigned char                                      UnknownData00[0x50];                                      // 0x0050(0x0050) UNKNOWN PROPERTY: MapProperty Basic.BPClassManager.BPClassLookUp
	unsigned char                                      UnknownData01[0x50];                                      // 0x00A0(0x0050) UNKNOWN PROPERTY: MapProperty Basic.BPClassManager.BPClassNameLookUp
	TMap<struct FString, class UOptionalUIFilterInterface*> OptionalUIFilterLookUp;                                   // 0x00F0(0x0050) (ZeroConstructor, Transient)
	TWeakObjectPtr<class UObject>                      OptionalUIFilterInitTriggerObj;                           // 0x0140(0x0008) (ZeroConstructor, Transient, IsPlainOldData)
	struct FString                                     BPClassManagerPath;                                       // 0x0148(0x0010) (ZeroConstructor, Config)

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class Basic.BPClassManager");
		return pStaticClass;
	}


	void ModifyClass(class UClass* InNativeClass);
	bool HasOptionalUIFilter(const struct FString& UILuaName);
	class UClass* GetUClass(int KeyIndex);
	class UOptionalUIFilterInterface* GetOptionalUIFilter(const struct FString& UILuaName, bool InIsForce);
	class UClass* GetBPClassOverrideByName(const struct FString& ClassTagName);
	class UClass* GetBPClassOverride(class UClass* InNativeClass);
	static class UBPClassManager* Get();
};


// Class Basic.ClusterActor
// 0x0060 (0x0630 - 0x05D0)
class AClusterActor : public AActor
{
public:
	TArray<struct FClusterLeaf>                        AttachConfigs;                                            // 0x05D0(0x0010) (Edit, BlueprintVisible, BlueprintReadOnly, ZeroConstructor)
	bool                                               NeedUpdateAnimEveryFrame;                                 // 0x05E0(0x0001) (Edit, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x7];                                       // 0x05E1(0x0007) MISSED OFFSET
	class USkeletalMeshComponent*                      FrameSkeletalMeshComp;                                    // 0x05E8(0x0008) (BlueprintVisible, ExportObject, BlueprintReadOnly, ZeroConstructor, InstancedReference, IsPlainOldData)
	unsigned char                                      UnknownData01[0x10];                                      // 0x05F0(0x0010) MISSED OFFSET
	struct FScriptMulticastDelegate                    OnAnimationPlayCompleted;                                 // 0x0600(0x0010) (ZeroConstructor, InstancedReference, BlueprintAssignable)
	unsigned char                                      UnknownData02[0x8];                                       // 0x0610(0x0008) MISSED OFFSET
	TArray<struct FClusterLeafInst>                    AllLeafMeshInst;                                          // 0x0618(0x0010) (BlueprintVisible, BlueprintReadOnly, ZeroConstructor, Transient)
	unsigned char                                      UnknownData03[0x8];                                       // 0x0628(0x0008) MISSED OFFSET

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class Basic.ClusterActor");
		return pStaticClass;
	}


	void OnAnimationHasPlayCompleted();
	void AttachToFrameEnd(int Index);
	bool AttachToFrame(int PlayerKey);
};


// Class Basic.CommonBackpackInterface
// 0x0000 (0x0028 - 0x0028)
class UCommonBackpackInterface : public UInterface
{
public:

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class Basic.CommonBackpackInterface");
		return pStaticClass;
	}


	class UBasicPersistEffect* ItemAddOrRemoveSkillV2(const struct FSkillV2Config& InSkillV2Config, bool bAdd);
	void ItemAddOrRemoveSkillV1(const struct FSkillV1Config& InSkillV1Config, bool bAdd, class UItemHandleBase* ItemHandle);
	TScriptInterface<class UItemSkillV2RecevierInterface> GetItemSkillV2Recevier();
	struct FScriptMulticastDelegate GetCommonItemUpdateDelegate();
	struct FScriptMulticastDelegate GetCommonItemDeleteDelegate();
	void CommonUseItem(const struct FItemDefineID& DefineID, const struct FBattleItemUseTarget& Target, EBattleItemUseReason Reason);
	bool CommonIsItemExpired(const struct FItemDefineID& DefineID);
	bool CommonIsItemCanUse(const struct FItemDefineID& DefineID);
	TArray<struct FItemDefineID> CommonGetItemsByItemID(int TypeSpecificID);
	int CommonGetItemCountByDefineID(const struct FItemDefineID& DefineID);
	int CommonGetItemCount(int TypeSpecificID);
	TScriptInterface<class UItemInterface> CommonGetItem(const struct FItemDefineID& DefineID);
	TArray<TScriptInterface<class UItemInterface>> CommonGetAllItems();
	void CommonDisUseItem(const struct FItemDefineID& DefineID, EBattleItemDisuseReason Reason);
	bool CommonDeleteItemByDefineID(const struct FItemDefineID& DefineID, int Count);
	bool CommonDeleteItem(int TypeSpecificID, int Count);
	bool CommonContainsItem(const struct FItemDefineID& DefineID);
	bool CommonConsumeItemByDefineID(const struct FItemDefineID& DefineID, int Count);
	bool CommonConsumeItem(int TypeSpecificID, int Count);
	void BroadcastCommonItemUpdate(const struct FItemDefineID& DefineID);
	void BroadcastCommonItemDelete(const struct FItemDefineID& DefineID);
};


// Class Basic.GetCommonBackpackInterface
// 0x0000 (0x0028 - 0x0028)
class UGetCommonBackpackInterface : public UInterface
{
public:

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class Basic.GetCommonBackpackInterface");
		return pStaticClass;
	}


	struct FString GetCommonBackpackOwnerName();
	TScriptInterface<class UCommonBackpackInterface> GetCommonBackpackInterface();
	TScriptInterface<class UCommonBackpackInterface> GetBattleBackpackInterface();
};


// Class Basic.CompressionLibrary
// 0x0000 (0x0028 - 0x0028)
class UCompressionLibrary : public UBlueprintFunctionLibrary
{
public:

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class Basic.CompressionLibrary");
		return pStaticClass;
	}


	static bool UncompressMemory(ECompressionLibraryFlags Flags, TArray<unsigned char> CompressedBuffer, int BitWindow, int UncompressedSize, bool bIsSourcePadded, TArray<unsigned char>* UncompressedBuffer);
	static int GetDefaultZlibBitWindow();
	static int CompressMemoryBound(ECompressionLibraryFlags Flags, int UncompressedSize, int BitWindow);
	static bool CompressMemory(ECompressionLibraryFlags Flags, TArray<unsigned char> UncompressedBuffer, int BitWindow, TArray<unsigned char>* CompressedBuffer);
};


// Class Basic.CustomTickTaskActorInterface
// 0x0000 (0x0028 - 0x0028)
class UCustomTickTaskActorInterface : public UInterface
{
public:

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class Basic.CustomTickTaskActorInterface");
		return pStaticClass;
	}

};


// Class Basic.CustomTickTaskComponent
// 0x0010 (0x0138 - 0x0128)
class UCustomTickTaskComponent : public UActorComponent
{
public:
	TArray<struct FCustomTickItem>                     NeedTickComponentList;                                    // 0x0128(0x0010) (ZeroConstructor, Transient)

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class Basic.CustomTickTaskComponent");
		return pStaticClass;
	}


	void RemoveFromTickComponentList(class UActorComponent* TickItem);
	bool IsExistTickComponent(class UActorComponent* Comp);
	void AddToTickComponentList(class UActorComponent* TickItem);
};


// Class Basic.DataTableManagerUtils
// 0x0000 (0x0028 - 0x0028)
class UDataTableManagerUtils : public UObject
{
public:

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class Basic.DataTableManagerUtils");
		return pStaticClass;
	}

};


// Class Basic.EffectModifier_RemoveByTag
// 0x0000 (0x0090 - 0x0090)
class UEffectModifier_RemoveByTag : public UEffectModifierBase
{
public:

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class Basic.EffectModifier_RemoveByTag");
		return pStaticClass;
	}

};


// Class Basic.EffectModifierGroupAsset
// 0x0020 (0x0050 - 0x0030)
class UEffectModifierGroupAsset : public UDataAsset
{
public:
	TArray<struct FGameplayTag>                        PreRemoveTags;                                            // 0x0030(0x0010) (ZeroConstructor)
	TArray<class UEffectModifierBase*>                 EffectModifierTemplates;                                  // 0x0040(0x0010) (Edit, ExportObject, ZeroConstructor, DisableEditOnInstance)

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class Basic.EffectModifierGroupAsset");
		return pStaticClass;
	}

};


// Class Basic.GenericAbilityRepProcessorBase
// 0x0000 (0x0028 - 0x0028)
class UGenericAbilityRepProcessorBase : public UObject
{
public:

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class Basic.GenericAbilityRepProcessorBase");
		return pStaticClass;
	}

};


// Class Basic.GenericAbilityRepProcessor_EffectModifierGroup
// 0x0060 (0x0088 - 0x0028)
class UGenericAbilityRepProcessor_EffectModifierGroup : public UGenericAbilityRepProcessorBase
{
public:
	unsigned char                                      UnknownData00[0x8];                                       // 0x0028(0x0008) MISSED OFFSET
	int                                                EffectModifierGAType;                                     // 0x0030(0x0004) (Edit, ZeroConstructor, DisableEditOnInstance, IsPlainOldData)
	unsigned char                                      UnknownData01[0x4];                                       // 0x0034(0x0004) MISSED OFFSET
	TMap<int, struct FSoftObjectPath>                  GroupAssetPathMap;                                        // 0x0038(0x0050) (ZeroConstructor, Transient)

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class Basic.GenericAbilityRepProcessor_EffectModifierGroup");
		return pStaticClass;
	}


	void DoInitGroupAssetPathMap_BP(TMap<int, struct FSoftObjectPath>* OutScriptPathMap);
};


// Class Basic.EffectModifierDebugComponent
// 0x0050 (0x0178 - 0x0128)
class UEffectModifierDebugComponent : public UActorComponent
{
public:
	TMap<int64_t, struct FEffectModifierDebugReqContext> RequestContextMap;                                        // 0x0128(0x0050) (ZeroConstructor)

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class Basic.EffectModifierDebugComponent");
		return pStaticClass;
	}


	void RequestDebugDisplayDataServer(int64_t RequestID);
	void QueryDebugDisplayDataAsync(bool bQueryServerData, const struct FScriptDelegate& Delegate);
	void NotifyClientRequestData(TArray<struct FEffectModifierDebugDisplayData> DataList, int64_t RequestID);
	void NotifyClientEffectModifierOperation(EGenericAbilityOperationType OPType, const struct FEffectModifierDebugDisplayData& DebugData);
};


// Class Basic.EffectModifierFunctionLibrary
// 0x0000 (0x0028 - 0x0028)
class UEffectModifierFunctionLibrary : public UBlueprintFunctionLibrary
{
public:

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class Basic.EffectModifierFunctionLibrary");
		return pStaticClass;
	}


	static void UnApplyEffectModifiersByAsset(class UClass* RepProcessor, int AssetKey, class UObject* InCarrier);
	static void InitializeEffectModifierRepProcessor(class UClass* RepProcessor);
	static class UGenericAbilityBase* GetLatestEffectModifierByTag(class UObject* InCarrier, const struct FGameplayTag& InTag);
	static void GetEffectModifierStructParamByTag(class UObject* InCarrier, const struct FGameplayTag& InTag, const struct FName& ParamName, bool* bHasParam, int* OutValue);
	static void GetEffectModifierStructParam(class UGenericAbilityBase* InEffectModifier, const struct FName& ParamName, bool* bHasParam, int* OutValue);
	static void GetEffectModifierInt32ParamByTag(class UObject* InCarrier, const struct FGameplayTag& InTag, const struct FName& ParamName, bool* bHasParam, int* OutValue);
	static void GetEffectModifierInt32Param(class UGenericAbilityBase* InEffectModifier, const struct FName& ParamName, bool* bHasParam, int* OutValue);
	static void GetEffectModifierFloatParamByTag(class UObject* InCarrier, const struct FGameplayTag& InTag, const struct FName& ParamName, bool* bHasParam, float* OutValue);
	static void GetEffectModifierFloatParam(class UGenericAbilityBase* InEffectModifier, const struct FName& ParamName, bool* bHasParam, float* OutValue);
	static void GetEffectModifierBoolParamByTag(class UObject* InCarrier, const struct FGameplayTag& InTag, const struct FName& ParamName, bool* bHasParam, bool* OutValue);
	static void GetEffectModifierBoolParam(class UGenericAbilityBase* InEffectModifier, const struct FName& ParamName, bool* bHasParam, bool* OutValue);
	static void DoApplyEffectModifiersByAsset(class UClass* RepProcessor, int AssetKey, class UObject* InCarrier, TArray<class UGenericAbilityBase*>* OutModifiers);
};


// Class Basic.FastRemoteReplicationTargetInterface
// 0x0000 (0x0028 - 0x0028)
class UFastRemoteReplicationTargetInterface : public UInterface
{
public:

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class Basic.FastRemoteReplicationTargetInterface");
		return pStaticClass;
	}

};


// Class Basic.FastRemoteReplicationCarrierInterface
// 0x0000 (0x0028 - 0x0028)
class UFastRemoteReplicationCarrierInterface : public UInterface
{
public:

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class Basic.FastRemoteReplicationCarrierInterface");
		return pStaticClass;
	}

};


// Class Basic.FeatureSetDefine
// 0x0000 (0x0028 - 0x0028)
class UFeatureSetDefine : public UObject
{
public:

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class Basic.FeatureSetDefine");
		return pStaticClass;
	}

};


// Class Basic.GameMsgListenerGroup
// 0x0030 (0x0058 - 0x0028)
class UGameMsgListenerGroup : public UObject
{
public:
	struct FString                                     MsgName;                                                  // 0x0028(0x0010) (ZeroConstructor)
	TArray<struct FMsgListenerMeta>                    MsgListenerGroup;                                         // 0x0038(0x0010) (ZeroConstructor)
	TWeakObjectPtr<class UObject>                      CurFrameMsgListenerObj;                                   // 0x0048(0x0008) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x8];                                       // 0x0050(0x0008) MISSED OFFSET

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class Basic.GameMsgListenerGroup");
		return pStaticClass;
	}

};


// Class Basic.GameMsgRouter
// 0x0050 (0x0078 - 0x0028)
class UGameMsgRouter : public UBlueprintFunctionLibrary
{
public:
	TMap<struct FString, class UGameMsgListenerGroup*> MsgListenerGroupMap;                                      // 0x0028(0x0050) (ZeroConstructor)

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class Basic.GameMsgRouter");
		return pStaticClass;
	}


	void UnRegistMsgListener(const struct FString& InMsgName, class UObject* InMsgLisenter);
	bool RouteMsg(const struct FString& InMsgName);
	bool RegistMsgListener(const struct FString& InMsgName, class UObject* InMsgLisenter, const struct FString& InMsgCallbackFuncName, bool bInLogMsgCall);
};


// Class Basic.GenericAbilityCarrierInterface
// 0x0000 (0x0028 - 0x0028)
class UGenericAbilityCarrierInterface : public UInterface
{
public:

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class Basic.GenericAbilityCarrierInterface");
		return pStaticClass;
	}


	void PushGenericAbilityToRepData(class UGenericAbilityBase* InGenericAbility, class UClass* RepProcessor);
	void PostCarrierUnmountGenericAbilities();
	void PostCarrierMountGenericAbilities();
	void PopGenericAbilityFromRepData(class UGenericAbilityBase* InGenericAbility);
	struct FGenericAbilityRepData GetCarrierRepData();
	TEnumAsByte<ENetRole> GetCarrierNetRole();
	TArray<class UGenericAbilityBase*> GetCarrierGAInstancesByGivenClass(class UClass* InTargetClass);
	TMap<struct FGenericAbilityKey, class UGenericAbilityBase*> GetCarrierGAInstances();
	class UGenericAbilityBase* GetCarrierGAInstanceByGivenKey(const struct FGenericAbilityKey& InGAKey);
	class AActor* GetCarrierActor();
	void GenericAbilityDeactiveOnCarrier(class UGenericAbilityBase* InGenericAbility);
	void GenericAbilityActiveOnCarrier(class UGenericAbilityBase* InGenericAbility);
	void ConditionalDeactivateGenericAbilities(TArray<class UGenericAbilityBase*> InGenericAbilities);
	void ConditionalActivateGenericAbilities(TArray<class UGenericAbilityBase*> InGenericAbilities);
	void ClientClearAndUnmountGenericAbilities(TArray<class UGenericAbilityBase*> InGenericAbilities);
	void ClientBuildAndMountGenericAbilities(TArray<struct FGenericAbilityRepItem> InRequestGAList);
	void CarrierUpdateGARole(TArray<struct FGenericAbilityRepItem>* OutPendingAddItems, TArray<struct FSoftObjectPath>* OutPendAsyncPaths);
	void CarrierUpdateGARepData(TArray<struct FGenericAbilityRepItem>* OutPendingAddItems, TArray<struct FSoftObjectPath>* OutPendAsyncPaths);
	void CarrierUnmountGenericAbility(class UGenericAbilityBase* InGenericAbility);
	void CarrierMountGenericAbility(class UGenericAbilityBase* InGenericAbility);
	bool CarrierCanDeactivateGenericAbility(class UGenericAbilityBase* InGenericAbility);
	bool CarrierCanActivateGenericAbility(class UGenericAbilityBase* InGenericAbility);
};


// Class Basic.ImmediateUIInterface
// 0x0000 (0x0028 - 0x0028)
class UImmediateUIInterface : public UInterface
{
public:

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class Basic.ImmediateUIInterface");
		return pStaticClass;
	}

};


// Class Basic.ImmediateUIManager
// 0x0010 (0x0038 - 0x0028)
class UImmediateUIManager : public UObject
{
public:
	TArray<struct FImmediateUI>                        AllStyleInstance;                                         // 0x0028(0x0010) (ZeroConstructor, Transient)

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class Basic.ImmediateUIManager");
		return pStaticClass;
	}

};


// Class Basic.ItemHandleObjectPool
// 0x0058 (0x0080 - 0x0028)
class UItemHandleObjectPool : public UObject
{
public:
	unsigned char                                      UnknownData00[0x58];                                      // 0x0028(0x0058) MISSED OFFSET

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class Basic.ItemHandleObjectPool");
		return pStaticClass;
	}

};


// Class Basic.ItemUtils
// 0x0000 (0x0028 - 0x0028)
class UItemUtils : public UBlueprintFunctionLibrary
{
public:

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class Basic.ItemUtils");
		return pStaticClass;
	}


	static void UGC_DoCheckTableSwitcher();
	static void SetItemHandleAvatar(class UBattleItemHandleBase* Handle, int AvatarResID);
	static void ResetItemTag();
	static void RemoveModifiers(const struct FItemDefineID& DefineID);
	static void RemoveLuaUtils();
	static void RemoveItemTag(const struct FName& TagName, int ItemID);
	static bool NeedRepItemModifiers(uint64_t InstanceID);
	static TArray<int> ItemMenuStatus(int itemSpecialID);
	static bool IsUGCItem(int ItemID);
	static bool IsSpecialAbilityItem(int TypeSpecificID);
	static bool IsModifiersItem(int TypeSpecificID);
	static bool IsDynamicSocketItem(int TypeSpecificID);
	static bool IsCanUseInBackpack(int itemSpecialID);
	static bool HasTagSub(int ItemID, const struct FName& TagName);
	static bool HasTagMain(int ItemID, const struct FName& TagName);
	static bool HasTag(int ItemID, const struct FName& TagName);
	static bool HasSpecialAndBaseProperties(uint64_t InstanceID);
	static bool HasModifiers(uint64_t InstanceID);
	static bool HasItemTagProperties(uint64_t InstanceID);
	static bool HasConstantProperties(uint64_t InstanceID);
	static void GetSpecialAndBaseProperties(const struct FItemDefineID& DefineID, TArray<struct FItemBaseProperty>* RandomBaseProperties, TArray<int>* SepecialModifiersID);
	static int GetPickupUsefulOptimise();
	static struct FEscapeModifiers_TabRes GetModifiersInfo(int ModifierssID);
	static TArray<int> GetModifiersByInstanceID(uint64_t InstanceID);
	static TArray<int> GetModifiers(const struct FItemDefineID& DefineID);
	static class UItemLuaUtils* GetLuaUtils();
	static void GetLTRandomBaseProperties(const struct FItemDefineID& DefineID, TArray<struct FItemBaseProperty>* RandomBaseProperties);
	static int GetItemWeightForOrder(int ItemID);
	static int GetItemType(int ItemID);
	static TArray<struct FItemTagProperty> GetItemTagProperties(uint64_t InstanceID);
	static struct FTagOneItem GetItemTag(int ItemID, const struct FName& TagName);
	static int GetItemSubType(int ItemID);
	static struct FBattleItem_TabRes GetItemResLua(int ItemID);
	static int GetItemQuality(const struct FItemDefineID& DefineID);
	static TArray<int> GetDynamicSockets(const struct FItemDefineID& DefineID);
	static TArray<int> GetDynamicGropIDs(const struct FItemDefineID& DefineID);
	static TArray<struct FItemConstantProperty> GetConstantProperties(const struct FItemDefineID& DefineID);
	static class UItemBlueprintUtils* GetBPUtils();
	static struct FString GetBPTableNameByItemRes(int ItemType, int ItemID);
	static bool GetBattleItemIconPathFromTab(int ItemID, EBattleItemIconType Type, struct FString* Out);
	static struct FString GetBattleItemIconPathFromStr(int ItemID, EBattleItemIconType Type, const struct FString& SmallIconPath, const struct FString& BigIconPath, const struct FString& WhiteIconPath);
	static struct FItemDefineID GenerateItemDefineIDWithRandomInstanceID(int Type, int TypeSpecificID);
	static struct FItemDefineID GenerateItemDefineIDByItemTableIDWithRandomInstanceID(int ItemTableID);
	static struct FItemDefineID GenerateItemDefineIDByItemNameWithRandomInstanceID(const struct FString& ItemName);
	static struct FItemDefineID GenerateItemDefineIDByItemName(const struct FString& ItemName);
	static struct FTagItemList FindItemTagList(const struct FName& TagName);
	static TArray<int> FindItemTagIDList(const struct FName& TagName);
	static void FindItemTableType(int ItemID, int* ItemType, int* SubItemType);
	static bool CommonHasTag(int ItemID, const struct FName& TagName);
	static void ClearBattleItemIconPathChach();
	static void ClampModifiersRareLevel(const struct FItemDefineID& DefineID, int MaxRareLevel);
	static void CheckAndAddDefaultItem(const struct FName& SubTypeTag, const struct FName& DefaultItemTag, TArray<struct FItemDefineID>* ItemList);
	static bool CanGenrateItemDefinIDWithRandomInstanceID(int TypeSpecificID);
	static void AddSpecialModifiers(const struct FItemDefineID& DefineID, TArray<int> Modifiers);
	static void AddRandomBaseProperty(const struct FItemDefineID& DefineID, const struct FItemBaseProperty& RamdomBaseProperty);
	static void AddModifiers(const struct FItemDefineID& DefineID, TArray<int> Modifiers);
	static void AddLTRandomBaseProperty(const struct FItemDefineID& DefineID, const struct FItemBaseProperty& RamdomBaseProperty);
	static void AddItemTagProperties(uint64_t InstanceID, const struct FItemTagProperty& ItemTagProperty);
	static void AddItemTag(const struct FName& TagName, int ItemID);
	static void AddDynamicSockets(const struct FItemDefineID& DefineID, TArray<int> Sockets);
	static void AddDynamicGropIDs(const struct FItemDefineID& DefineID, TArray<int> GropIDs);
	static void AddConstantProperty(const struct FItemDefineID& DefineID, const struct FItemConstantProperty& ConstantProperty);
};


// Class Basic.VoicePacketsTraver
// 0x0010 (0x0038 - 0x0028)
class UVoicePacketsTraver : public UTableTraver
{
public:
	unsigned char                                      UnknownData00[0x10];                                      // 0x0028(0x0010) MISSED OFFSET

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class Basic.VoicePacketsTraver");
		return pStaticClass;
	}

};


// Class Basic.ItemContainerInterface
// 0x0000 (0x0028 - 0x0028)
class UItemContainerInterface : public UInterface
{
public:

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class Basic.ItemContainerInterface");
		return pStaticClass;
	}


	class UObject* GetOwningObject();
	class UItemProxyBase* GetItemProxyByDefineID(const struct FItemDefineID& DefineID);
	TArray<class UItemHandleBase*> GetItemHandleListByTag(const struct FName& Tag);
	TArray<class UItemHandleBase*> GetItemHandleListByDefineID(const struct FItemDefineID& DefineID);
	class UItemHandleBase* GetItemHandleByDefineID(const struct FItemDefineID& DefineID);
	TArray<struct FItemDefineID> GetItemDefineIDList();
};


// Class Basic.ItemFactoryInterface
// 0x0000 (0x0028 - 0x0028)
class UItemFactoryInterface : public UInterface
{
public:

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class Basic.ItemFactoryInterface");
		return pStaticClass;
	}

};


// Class Basic.ItemFuncInterface
// 0x0000 (0x0028 - 0x0028)
class UItemFuncInterface : public UInterface
{
public:

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class Basic.ItemFuncInterface");
		return pStaticClass;
	}


	bool IsUseOnServer();
	bool HandleUse(const TScriptInterface<class UItemInterface>& ItemWrapper);
};


// Class Basic.ItemInterface
// 0x0000 (0x0028 - 0x0028)
class UItemInterface : public UInterface
{
public:

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class Basic.ItemInterface");
		return pStaticClass;
	}


	void SetReference(bool Op);
	bool HasItemAdditionFloatProperty(const struct FName& Name);
	int GetReferenceCount();
	int GetItemType();
	int GetItemSubType();
	int GetItemSortWeight();
	int GetItemQuality();
	struct FString GetItemName();
	struct FString GetItemMesh();
	bool GetItemIsNew();
	int GetItemID();
	struct FString GetItemIcon();
	int GetItemExpireTime();
	struct FString GetItemDesc();
	int GetItemCount();
	float GetItemAdditionFloatProperty(const struct FName& Name);
};


// Class Basic.ItemLuaUtils
// 0x0298 (0x02C0 - 0x0028)
class UItemLuaUtils : public UObject
{
public:
	unsigned char                                      UnknownData00[0x20];                                      // 0x0028(0x0020) MISSED OFFSET
	struct FString                                     UGCTableSwitcherPath;                                     // 0x0048(0x0010) (ZeroConstructor, Config)
	class UUAETableSwitcher*                           UGCTableSwitcher;                                         // 0x0058(0x0008) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData01[0x100];                                     // 0x0060(0x0100) MISSED OFFSET
	class UUAEDataTable*                               UGCBattleItemTable;                                       // 0x0160(0x0008) (ZeroConstructor, IsPlainOldData)
	class UUAEDataTable*                               UGCTemplateBattleItemTable;                               // 0x0168(0x0008) (ZeroConstructor, IsPlainOldData)
	class UUAEDataTable*                               UGC2BattleItemTableSwitch;                                // 0x0170(0x0008) (ZeroConstructor, IsPlainOldData)
	class UUAEDataTable*                               UGC2ItemDescTableSwitch;                                  // 0x0178(0x0008) (ZeroConstructor, IsPlainOldData)
	class UUAEDataTable*                               UGC2ItemTagTableSwitch;                                   // 0x0180(0x0008) (ZeroConstructor, IsPlainOldData)
	class UUAEDataTable*                               UGC2ToolTableSwitch;                                      // 0x0188(0x0008) (ZeroConstructor, IsPlainOldData)
	TMap<int, class UClass*>                           ItemHandleClassMap;                                       // 0x0190(0x0050) (ZeroConstructor)
	class UItemObjectDelayLoadTool*                    LoadItemTool;                                             // 0x01E0(0x0008) (ZeroConstructor, IsPlainOldData)
	class UUAEDataTable*                               UGCWeaponAttachmentsTable;                                // 0x01E8(0x0008) (ZeroConstructor, IsPlainOldData)
	class UUAEDataTable*                               UGCTemplateWeaponAttachmentsTable;                        // 0x01F0(0x0008) (ZeroConstructor, IsPlainOldData)
	class UUAEDataTable*                               UGC2WeaponAttachmentsTableSwitch;                         // 0x01F8(0x0008) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData02[0xB0];                                      // 0x0200(0x00B0) MISSED OFFSET
	class UClass*                                      DefaultDropActorClass;                                    // 0x02B0(0x0008) (ZeroConstructor, IsPlainOldData)
	bool                                               bCheckInitialize;                                         // 0x02B8(0x0001) (ZeroConstructor, IsPlainOldData)
	bool                                               bCheckUGCBattleItemTable;                                 // 0x02B9(0x0001) (ZeroConstructor, IsPlainOldData)
	bool                                               bCheckUGCTemplateBattleItemTable;                         // 0x02BA(0x0001) (ZeroConstructor, IsPlainOldData)
	bool                                               bCheckMallocError;                                        // 0x02BB(0x0001) (ZeroConstructor, IsPlainOldData)
	bool                                               bCheckSwitchTable;                                        // 0x02BC(0x0001) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData03[0x3];                                       // 0x02BD(0x0003) MISSED OFFSET

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class Basic.ItemLuaUtils");
		return pStaticClass;
	}


	class UBattleItemHandleBase* TryFindItemHandleCDO(int ItemID);
	class UBattleItemHandleBase* GetTemporaryItemHandle(int ItemID);
	class UBattleItemHandleBase* GetItemHandleCDO(int ItemID);
	class UClass* GetDefaultDropActorClass();
	void DoCheckTableSwitcher();
};


// Class Basic.ItemModifiersGenerator
// 0x0290 (0x02B8 - 0x0028)
class UItemModifiersGenerator : public UObject
{
public:
	unsigned char                                      UnknownData00[0x288];                                     // 0x0028(0x0288) MISSED OFFSET
	class UItemModifiersGeneratorMethod_Base*          GeneratorMethod;                                          // 0x02B0(0x0008) (ZeroConstructor, IsPlainOldData)

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class Basic.ItemModifiersGenerator");
		return pStaticClass;
	}

};


// Class Basic.ItemModifiersGeneratorMethod_Base
// 0x0008 (0x0030 - 0x0028)
class UItemModifiersGeneratorMethod_Base : public UObject
{
public:
	unsigned char                                      UnknownData00[0x8];                                       // 0x0028(0x0008) MISSED OFFSET

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class Basic.ItemModifiersGeneratorMethod_Base");
		return pStaticClass;
	}

};


// Class Basic.ItemModifiersGeneratorMethod_Default
// 0x0190 (0x01C0 - 0x0030)
class UItemModifiersGeneratorMethod_Default : public UItemModifiersGeneratorMethod_Base
{
public:
	unsigned char                                      UnknownData00[0x190];                                     // 0x0030(0x0190) MISSED OFFSET

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class Basic.ItemModifiersGeneratorMethod_Default");
		return pStaticClass;
	}

};


// Class Basic.ItemModifiersGeneratorMethod_LostTomb
// 0x01E0 (0x0210 - 0x0030)
class UItemModifiersGeneratorMethod_LostTomb : public UItemModifiersGeneratorMethod_Base
{
public:
	unsigned char                                      UnknownData00[0x1E0];                                     // 0x0030(0x01E0) MISSED OFFSET

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class Basic.ItemModifiersGeneratorMethod_LostTomb");
		return pStaticClass;
	}

};


// Class Basic.ItemObjectDelayLoadTool
// 0x0110 (0x0138 - 0x0028)
class UItemObjectDelayLoadTool : public UObject
{
public:
	int                                                MaxLoadingCount;                                          // 0x0028(0x0004) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x4];                                       // 0x002C(0x0004) MISSED OFFSET
	TMap<int, struct FSoftObjectPath>                  UsingItems;                                               // 0x0030(0x0050) (ZeroConstructor)
	TMap<int, class UObject*>                          LoadedItems;                                              // 0x0080(0x0050) (ZeroConstructor)
	TMap<int, struct FSoftObjectPath>                  NoLoadItems;                                              // 0x00D0(0x0050) (ZeroConstructor)
	bool                                               bLoading;                                                 // 0x0120(0x0001) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData01[0x17];                                      // 0x0121(0x0017) MISSED OFFSET

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class Basic.ItemObjectDelayLoadTool");
		return pStaticClass;
	}


	void TryLoadNext();
	void SetMaxLoadingCount(int MaxLoadingCount);
	void OnAsyncLoadObject(TArray<int> LoadKeys);
	struct FSoftObjectPath GetItemPath(int ItemKey);
	class UObject* GetItem(int ItemKey);
	void DelayLoadItems(TMap<int, struct FSoftObjectPath> Items);
	void DelayLoadItem(int ItemKey, const struct FSoftObjectPath& ObjectPath);
	bool ContainsItemKey(int ItemKey);
	void Clear();
};


// Class Basic.ItemOperationInterface
// 0x0000 (0x0028 - 0x0028)
class UItemOperationInterface : public UInterface
{
public:

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class Basic.ItemOperationInterface");
		return pStaticClass;
	}


	bool RequestRemoveItemNewFlag(const struct FItemDefineID& DefineID);
	int RequestDeleteItemByDefineID(const struct FItemDefineID& DefineID, int Count);
	int RequestDeleteItem(int TypeSpecificID, int Count, int Reason, bool not_retry);
	int RequestAddItem(int TypeSpecificID, int Count, int ValidHours, int Reason);
	bool ConsumeItem(const struct FItemDefineID& DefineID, int Count);
};


// Class Basic.ItemSkillV2RecevierInterface
// 0x0000 (0x0028 - 0x0028)
class UItemSkillV2RecevierInterface : public UInterface
{
public:

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class Basic.ItemSkillV2RecevierInterface");
		return pStaticClass;
	}


	void UnapplySkillV2FromTarget(class UBasicPersistEffect* InSkillInstance);
	class UBasicPersistEffect* ApplySkillV2ToTarget(class UClass* InSkillClass, float OverrideApplyTime);
};


// Class Basic.ItemSourceInterface
// 0x0000 (0x0028 - 0x0028)
class UItemSourceInterface : public UInterface
{
public:

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class Basic.ItemSourceInterface");
		return pStaticClass;
	}


	TArray<TScriptInterface<class UItemInterface>> GetItemSource(int Type, int SubType);
};


// Class Basic.ItemStorageInterface
// 0x0000 (0x0028 - 0x0028)
class UItemStorageInterface : public UInterface
{
public:

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class Basic.ItemStorageInterface");
		return pStaticClass;
	}


	TScriptInterface<class UItemInterface> FindItem(int SpecificID, int InstanceID);
};


// Class Basic.LuaCompressionLibrary
// 0x0000 (0x0028 - 0x0028)
class ULuaCompressionLibrary : public UCompressionLibrary
{
public:

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class Basic.LuaCompressionLibrary");
		return pStaticClass;
	}


	static int UncompressMemory_LuaState();
	static int CompressMemory_LuaState();
};


// Class Basic.OnlyActorCompManagerComponent
// 0x0078 (0x01A0 - 0x0128)
class UOnlyActorCompManagerComponent : public UActorComponent
{
public:
	TMap<struct FString, class UOnlyActorComponent*>   CacheComponents;                                          // 0x0128(0x0050) (ExportObject, ZeroConstructor)
	TArray<class UOnlyActorComponent*>                 CacheUpdateComponents;                                    // 0x0178(0x0010) (ExportObject, ZeroConstructor)
	struct FCustomTickTaskManager                      CustomTickTaskManager;                                    // 0x0188(0x0018)

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class Basic.OnlyActorCompManagerComponent");
		return pStaticClass;
	}


	void RemoveFromTickComponentList(class UActorComponent* TickItem);
	bool IsExistTickComponent(class UActorComponent* Comp);
	class UOnlyActorComponent* FindComponentByClassName(const struct FString& ClassName);
	void AddToTickComponentList(class UActorComponent* TickItem);
};


// Class Basic.OnlyActorComponentManagerInterface
// 0x0000 (0x0028 - 0x0028)
class UOnlyActorComponentManagerInterface : public UInterface
{
public:

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class Basic.OnlyActorComponentManagerInterface");
		return pStaticClass;
	}

};


// Class Basic.OptionalUIFilterInterface
// 0x0000 (0x0028 - 0x0028)
class UOptionalUIFilterInterface : public UObject
{
public:

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class Basic.OptionalUIFilterInterface");
		return pStaticClass;
	}


	bool IsOptionalUIPassFilterTest(const struct FString& InTestUIPath, class APlayerController* InUIOwningController);
};


// Class Basic.OwnerRelevancyDependencyInterface
// 0x0000 (0x0028 - 0x0028)
class UOwnerRelevancyDependencyInterface : public UInterface
{
public:

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class Basic.OwnerRelevancyDependencyInterface");
		return pStaticClass;
	}

};


// Class Basic.PackTool
// 0x0010 (0x0038 - 0x0028)
class UPackTool : public UObject
{
public:
	TArray<class UObject*>                             CookCache;                                                // 0x0028(0x0010) (ZeroConstructor)

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class Basic.PackTool");
		return pStaticClass;
	}


	void CookResBySelection();
};


// Class Basic.PakPrewarmSubsystem
// 0x0060 (0x0090 - 0x0030)
class UPakPrewarmSubsystem : public UGameInstanceSubsystem
{
public:
	unsigned char                                      UnknownData00[0x60];                                      // 0x0030(0x0060) MISSED OFFSET

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class Basic.PakPrewarmSubsystem");
		return pStaticClass;
	}


	void WaitForCompletionAndShutdown();
	void StartWithRequests(TArray<struct FPakRequest> Requests);
	void StartByPathsWithPriorities(TMap<struct FString, int> FilesWithPriorities);
	void StartByPaths(TArray<struct FString> AbsoluteFilePaths);
	void StartByKeywordsWithPriorities(TMap<struct FString, int> KeywordsWithPriorities, bool bSearchSubdirectories);
	void StartByKeywords(TArray<struct FString> Keywords, bool bSearchSubdirectories);
	void Shutdown();
	void SetPrefetchSpeedFactor(float NewFactor);
	void Resume(EPrewarmOperationReason Reason);
	void Pause(EPrewarmOperationReason Reason);
	bool IsBusy();
	void AppendWithRequests(TArray<struct FPakRequest> Requests);
	void AppendByPathsWithPriorities(TMap<struct FString, int> FilesWithPriorities);
	void AppendByPaths(TArray<struct FString> AbsoluteFilePaths);
	void AppendByKeywordsWithPriorities(TMap<struct FString, int> KeywordsWithPriorities, bool bSearchSubdirectories);
	void AppendByKeywords(TArray<struct FString> Keywords, bool bSearchSubdirectories);
};


// Class Basic.PlayerActorPropertyDumper
// 0x0010 (0x0038 - 0x0028)
class UPlayerActorPropertyDumper : public UBlueprintFunctionLibrary
{
public:
	TArray<struct FString>                             PropertyBlackList;                                        // 0x0028(0x0010) (ZeroConstructor, Config)

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class Basic.PlayerActorPropertyDumper");
		return pStaticClass;
	}

};


// Class Basic.PossessedCameraComponent
// 0x0020 (0x09D0 - 0x09B0)
class UPossessedCameraComponent : public UCameraComponent
{
public:
	class UCameraPossessManager*                       OwnerManager;                                             // 0x09B0(0x0008) (ExportObject, ZeroConstructor, InstancedReference, IsPlainOldData)
	unsigned char                                      UnknownData00[0x18];                                      // 0x09B8(0x0018) MISSED OFFSET

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class Basic.PossessedCameraComponent");
		return pStaticClass;
	}

};


// Class Basic.PossessedSpringArmComponent
// 0x0030 (0x0470 - 0x0440)
class UPossessedSpringArmComponent : public USpringArmComponent
{
public:
	unsigned char                                      bShouldTraceArmOrigin : 1;                                // 0x0440(0x0001) (Edit, BlueprintVisible)
	unsigned char                                      UnknownData00[0x3];                                       // 0x0441(0x0003) MISSED OFFSET
	float                                              SpringArmRestoreInterpSpeed;                              // 0x0444(0x0004) (Edit, BlueprintVisible, ZeroConstructor, DisableEditOnInstance, IsPlainOldData)
	class UCameraPossessManager*                       OwnerManager;                                             // 0x0448(0x0008) (ExportObject, ZeroConstructor, InstancedReference, IsPlainOldData)
	unsigned char                                      UnknownData01[0x20];                                      // 0x0450(0x0020) MISSED OFFSET

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class Basic.PossessedSpringArmComponent");
		return pStaticClass;
	}

};


// Class Basic.RemoteDecoratorSettings
// 0x0050 (0x0088 - 0x0038)
class URemoteDecoratorSettings : public UDeveloperSettings
{
public:
	TMap<struct FSoftObjectPath, struct FRemoteDecoratorBlueprintStructHelperArray> ObjectDecorators;                                         // 0x0038(0x0050) (Edit, ZeroConstructor, Config)

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class Basic.RemoteDecoratorSettings");
		return pStaticClass;
	}

};


// Class Basic.UAENetDriver
// 0x0160 (0xD570 - 0xD410)
class UUAENetDriver : public UIpNetDriver
{
public:
	unsigned char                                      UnknownData00[0xD8];                                      // 0xD410(0x00D8) MISSED OFFSET
	TArray<int>                                        PacketsLateDistribution;                                  // 0xD4E8(0x0010) (ZeroConstructor, Config)
	unsigned char                                      UnknownData01[0x14];                                      // 0xD4F8(0x0014) MISSED OFFSET
	float                                              CheckSocketRecvTimer;                                     // 0xD50C(0x0004) (ZeroConstructor, Config, IsPlainOldData)
	float                                              CheckSocketRecvRatioOfSocketBuffer;                       // 0xD510(0x0004) (ZeroConstructor, Config, IsPlainOldData)
	unsigned char                                      UnknownData02[0x5C];                                      // 0xD514(0x005C) MISSED OFFSET

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class Basic.UAENetDriver");
		return pStaticClass;
	}


	void OnDSEnsure(struct FString* EnsureString);
};


// Class Basic.ReplayDriver
// 0x0050 (0xD5C0 - 0xD570)
class UReplayDriver : public UUAENetDriver
{
public:
	unsigned char                                      UnknownData00[0x40];                                      // 0xD570(0x0040) MISSED OFFSET
	class APlayerController*                           PlayerController;                                         // 0xD5B0(0x0008) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData01[0x8];                                       // 0xD5B8(0x0008) MISSED OFFSET

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class Basic.ReplayDriver");
		return pStaticClass;
	}

};


// Class Basic.LobbyRoleAndQualitySelectorFuncLib
// 0x0000 (0x0028 - 0x0028)
class ULobbyRoleAndQualitySelectorFuncLib : public UBlueprintFunctionLibrary
{
public:

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class Basic.LobbyRoleAndQualitySelectorFuncLib");
		return pStaticClass;
	}


	static bool IsSelectedByRoleAndQualityInLobby(const struct FRoleAndQualityLobbySelector& InRoleAndQualitySelector, ESelectorConditionLobbyRole InRole);
};


// Class Basic.RoleAndQualitySelectorFuncLib
// 0x0000 (0x0028 - 0x0028)
class URoleAndQualitySelectorFuncLib : public UBlueprintFunctionLibrary
{
public:

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class Basic.RoleAndQualitySelectorFuncLib");
		return pStaticClass;
	}


	static bool IsSelectedByRoleAndTCQuality(const struct FRoleAndQualitySelector& InRoleAndQualitySelector, ESelectorConditionRole InRole);
	static bool IsSelectedByRoleAndQuality(const struct FRoleAndQualitySelector& InRoleAndQualitySelector, ESelectorConditionRole InRole, int InQuality);
	static bool IsSelectedByRole(const struct FRoleAndQualitySelector& InRoleAndQualitySelector, ESelectorConditionRole InRole);
	static bool IsSelectedByNet(const struct FRoleAndQualitySelector& InRoleAndQualitySelector, bool InIsAutonomouse, bool InIsTeammate);
	static ESelectorConditionRole GetConditionRole(bool InIsAutonomous, bool InIsTeammate);
};


// Class Basic.NetRoleAndQualitySelectorFuncLib
// 0x0000 (0x0028 - 0x0028)
class UNetRoleAndQualitySelectorFuncLib : public UBlueprintFunctionLibrary
{
public:

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class Basic.NetRoleAndQualitySelectorFuncLib");
		return pStaticClass;
	}


	static bool IsSelectedByRoleAndTCQuality(const struct FNetRoleAndQualitySelector& InRoleAndQualitySelector, ESelectorConditionNetRole InRole);
	static bool IsSelectedByRoleAndQuality(const struct FNetRoleAndQualitySelector& InRoleAndQualitySelector, ESelectorConditionNetRole InRole, int InQuality);
	static bool IsSelectedByRole(const struct FNetRoleAndQualitySelector& InRoleAndQualitySelector, ESelectorConditionNetRole InRole);
	static bool IsSelectedByNet(const struct FNetRoleAndQualitySelector& InRoleAndQualitySelector, bool bInIsAutonomous);
	static ESelectorConditionNetRole GetConditionRole(bool bInIsAutonomous);
};


// Class Basic.SlotComponent
// 0x0088 (0x01B0 - 0x0128)
class USlotComponent : public UActorComponent
{
public:
	TArray<struct FSlotSocket>                         AllSockets;                                               // 0x0128(0x0010) (Edit, ZeroConstructor)
	bool                                               bUseCsvIntallableSpecificID;                              // 0x0138(0x0001) (Edit, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x7];                                       // 0x0139(0x0007) MISSED OFFSET
	TArray<int>                                        InstallableTypeSpecificIDs;                               // 0x0140(0x0010) (Edit, ZeroConstructor)
	struct FScriptMulticastDelegate                    OnSlotUpdate;                                             // 0x0150(0x0010) (ZeroConstructor, InstancedReference, BlueprintAssignable)
	unsigned char                                      UnknownData01[0x50];                                      // 0x0160(0x0050) MISSED OFFSET

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class Basic.SlotComponent");
		return pStaticClass;
	}

};


// Class Basic.STBaseBuff
// 0x01D8 (0x0200 - 0x0028)
class USTBaseBuff : public UObject
{
public:
	unsigned char                                      UnknownData00[0x10];                                      // 0x0028(0x0010) MISSED OFFSET
	struct FString                                     BuffName;                                                 // 0x0038(0x0010) (Edit, BlueprintVisible, BlueprintReadOnly, ZeroConstructor)
	struct FString                                     DisplayName;                                              // 0x0048(0x0010) (Edit, BlueprintVisible, ZeroConstructor)
	struct FString                                     Message;                                                  // 0x0058(0x0010) (Edit, BlueprintVisible, ZeroConstructor)
	class UTexture2D*                                  Icon;                                                     // 0x0068(0x0008) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	class USoundBase*                                  SoundData;                                                // 0x0070(0x0008) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	bool                                               IsDeBuff;                                                 // 0x0078(0x0001) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	bool                                               IgnoreMagicalImmunity;                                    // 0x0079(0x0001) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	bool                                               bAllowOtherPawnRefreshBuff;                               // 0x007A(0x0001) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	bool                                               NeedDetachAndAttachForReplaceExit;                        // 0x007B(0x0001) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	bool                                               NeedDetachAndAttachForAddLayer;                           // 0x007C(0x0001) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	bool                                               NeedDetachAndAttachForAddLayerWhenReachMaxLayerCount;     // 0x007D(0x0001) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	bool                                               ReplaceExsist;                                            // 0x007E(0x0001) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	bool                                               Layerable;                                                // 0x007F(0x0001) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	bool                                               RefreshApplierForAddLayer;                                // 0x0080(0x0001) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData01[0x3];                                       // 0x0081(0x0003) MISSED OFFSET
	int                                                LayerMax;                                                 // 0x0084(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	int                                                InitialLayerCount;                                        // 0x0088(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	float                                              ValidityTime;                                             // 0x008C(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	bool                                               ValidityTimeAccumulable;                                  // 0x0090(0x0001) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData02[0x3];                                       // 0x0091(0x0003) MISSED OFFSET
	float                                              MaxValidityTime;                                          // 0x0094(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	float                                              Internal;                                                 // 0x0098(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData03[0x4];                                       // 0x009C(0x0004) MISSED OFFSET
	TArray<class UUTSkillCondition*>                   BuffConditions;                                           // 0x00A0(0x0010) (Edit, BlueprintVisible, ExportObject, ZeroConstructor)
	TArray<struct FStatusChange>                       StatusChanges;                                            // 0x00B0(0x0010) (Edit, BlueprintVisible, ZeroConstructor)
	bool                                               NeedSimulateToClientMulticast;                            // 0x00C0(0x0001) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	bool                                               NeedSimulateToClient;                                     // 0x00C1(0x0001) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	TEnumAsByte<ESimulateAddBuffRole>                  SimulateAddBuffRole;                                      // 0x00C2(0x0001) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	bool                                               bEnableConditionCheckOnClient;                            // 0x00C3(0x0001) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData04[0x4];                                       // 0x00C4(0x0004) MISSED OFFSET
	TArray<struct FName>                               MutexBuffers;                                             // 0x00C8(0x0010) (Edit, BlueprintVisible, ZeroConstructor)
	TArray<struct FName>                               ExcludedBuffs;                                            // 0x00D8(0x0010) (Edit, BlueprintVisible, ZeroConstructor)
	TArray<struct FBuffActionItem>                     BuffActions;                                              // 0x00E8(0x0010) (Edit, BlueprintVisible, ZeroConstructor)
	TArray<struct FBuffEventActionItem>                EventBuffActions;                                         // 0x00F8(0x0010) (Edit, BlueprintVisible, ZeroConstructor)
	bool                                               IsAlwaysExists;                                           // 0x0108(0x0001) (Edit, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData05[0x7];                                       // 0x0109(0x0007) MISSED OFFSET
	struct FBuffUIConfig                               UIConfig;                                                 // 0x0110(0x0058) (Edit, BlueprintVisible)
	unsigned char                                      UnknownData06[0x4];                                       // 0x0168(0x0004) MISSED OFFSET
	bool                                               bReplicateBlackboard;                                     // 0x016C(0x0001) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData07[0x3];                                       // 0x016D(0x0003) MISSED OFFSET
	TArray<struct FUAEBlackboardParameter>             UAEBlackboardParamList;                                   // 0x0170(0x0010) (Edit, BlueprintVisible, ZeroConstructor)
	struct FGameplayTagContainer                       BuffGameplayTags;                                         // 0x0180(0x0020) (Edit, BlueprintVisible)
	unsigned char                                      BuffFlags;                                                // 0x01A0(0x0001) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData08[0x7];                                       // 0x01A1(0x0007) MISSED OFFSET
	TMap<class UObject*, int>                          InstancedNodeNameToMemoryMap;                             // 0x01A8(0x0050) (ZeroConstructor, Transient, DuplicateTransient)
	int                                                InstancedNodesTotalSize;                                  // 0x01F8(0x0004) (ZeroConstructor, Transient, DuplicateTransient, IsPlainOldData)
	unsigned char                                      UnknownData09[0x4];                                       // 0x01FC(0x0004) MISSED OFFSET

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class Basic.STBaseBuff");
		return pStaticClass;
	}

};


// Class Basic.STBaseBuffEventType_Sequence
// 0x0010 (0x0048 - 0x0038)
class USTBaseBuffEventType_Sequence : public USTBaseBuffEventType
{
public:
	TArray<struct FBuffEventTypeItem>                  Sequence;                                                 // 0x0038(0x0010) (Edit, BlueprintVisible, BlueprintReadOnly, ZeroConstructor, DisableEditOnInstance)

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class Basic.STBaseBuffEventType_Sequence");
		return pStaticClass;
	}

};


// Class Basic.STBaseBuffCarrierInterface
// 0x0000 (0x0028 - 0x0028)
class USTBaseBuffCarrierInterface : public UInterface
{
public:

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class Basic.STBaseBuffCarrierInterface");
		return pStaticClass;
	}


	bool IsSameTeamWithUnicPawn(class AController* UnicController);
	bool IsSameTeamWithFirstPC();
	bool CallBPShouldAddBuff(const struct FName& BuffName);
	bool CallBPRemoveBuff(const struct FName& BuffName, bool RemoveLayerOnly, class AActor* BuffApplierActor);
	bool CallBPHasBuff(const struct FName& BuffName);
	int CallBPAddBuff(const struct FName& BuffName, class AController* SkillActor, int LayerCount, class AActor* BuffApplierActor, class AActor* CauserActor);
};


// Class Basic.STBaseBuffCarrierBlueprintFunctionLibrary
// 0x0000 (0x0028 - 0x0028)
class USTBaseBuffCarrierBlueprintFunctionLibrary : public UBlueprintFunctionLibrary
{
public:

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class Basic.STBaseBuffCarrierBlueprintFunctionLibrary");
		return pStaticClass;
	}


	static bool ShouldAddBuff(class UObject* TargetObject, const struct FName& BuffName);
	static void SetBuffExpiry(class UObject* TargetObject, const struct FName& BuffName, float ExpirySecondsFromNow);
	static bool RemoveBuff(class UObject* TargetObject, const struct FName& BuffName, bool RemoveLayerOnly, class AActor* BuffApplierActor);
	static bool HasBuff(class UObject* TargetObject, const struct FName& BuffName);
	static int AddBuff(class UObject* TargetObject, const struct FName& BuffName, class AController* SkillActor, int LayerCount, class AActor* BuffApplierActor, class AActor* CauserActor);
};


// Class Basic.STBaseBuffConditionBase
// 0x0008 (0x0130 - 0x0128)
class USTBaseBuffConditionBase : public UActorComponent
{
public:
	TWeakObjectPtr<class USTBaseBuff>                  OwnerBuff;                                                // 0x0128(0x0008) (ExportObject, ZeroConstructor, Transient, InstancedReference, IsPlainOldData)

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class Basic.STBaseBuffConditionBase");
		return pStaticClass;
	}

};


// Class Basic.STBaseBuffEventContextBlueprintFunctionLibrary
// 0x0000 (0x0028 - 0x0028)
class USTBaseBuffEventContextBlueprintFunctionLibrary : public UBlueprintFunctionLibrary
{
public:

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class Basic.STBaseBuffEventContextBlueprintFunctionLibrary");
		return pStaticClass;
	}


	static struct FSTBaseBuffEventContext MakeSTBaseBuffEventContext(class UClass* InBuffEventClass);
};


// Class Basic.STBaseBuffEventType_LayerMax
// 0x0000 (0x0038 - 0x0038)
class USTBaseBuffEventType_LayerMax : public USTBaseBuffEventType
{
public:

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class Basic.STBaseBuffEventType_LayerMax");
		return pStaticClass;
	}

};


// Class Basic.STBaseBuffEventType_LayerSpecific
// 0x0008 (0x0040 - 0x0038)
class USTBaseBuffEventType_LayerSpecific : public USTBaseBuffEventType
{
public:
	int                                                LayerCountParam;                                          // 0x0038(0x0004) (Edit, BlueprintVisible, BlueprintReadOnly, ZeroConstructor, DisableEditOnInstance, IsPlainOldData)
	unsigned char                                      UnknownData00[0x4];                                       // 0x003C(0x0004) MISSED OFFSET

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class Basic.STBaseBuffEventType_LayerSpecific");
		return pStaticClass;
	}

};


// Class Basic.STBaseBuffEventType_PreRemoved
// 0x0000 (0x0038 - 0x0038)
class USTBaseBuffEventType_PreRemoved : public USTBaseBuffEventType
{
public:

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class Basic.STBaseBuffEventType_PreRemoved");
		return pStaticClass;
	}

};


// Class Basic.STBaseBuffEventType_Removed
// 0x0000 (0x0038 - 0x0038)
class USTBaseBuffEventType_Removed : public USTBaseBuffEventType
{
public:

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class Basic.STBaseBuffEventType_Removed");
		return pStaticClass;
	}

};


// Class Basic.STBaseBuffEventType_TakeBuffDamage
// 0x0000 (0x0038 - 0x0038)
class USTBaseBuffEventType_TakeBuffDamage : public USTBaseBuffEventType
{
public:

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class Basic.STBaseBuffEventType_TakeBuffDamage");
		return pStaticClass;
	}

};


// Class Basic.STBaseBuffEventType_OnAttach
// 0x0000 (0x0038 - 0x0038)
class USTBaseBuffEventType_OnAttach : public USTBaseBuffEventType
{
public:

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class Basic.STBaseBuffEventType_OnAttach");
		return pStaticClass;
	}

};


// Class Basic.STBaseBuffEventType_ConditionNotMatch
// 0x0000 (0x0038 - 0x0038)
class USTBaseBuffEventType_ConditionNotMatch : public USTBaseBuffEventType
{
public:

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class Basic.STBaseBuffEventType_ConditionNotMatch");
		return pStaticClass;
	}

};


// Class Basic.STBaseBuffEventType_WhileKilling
// 0x0000 (0x0038 - 0x0038)
class USTBaseBuffEventType_WhileKilling : public USTBaseBuffEventType
{
public:

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class Basic.STBaseBuffEventType_WhileKilling");
		return pStaticClass;
	}

};


// Class Basic.STBaseBuffEventType_TakeDamage
// 0x0000 (0x0038 - 0x0038)
class USTBaseBuffEventType_TakeDamage : public USTBaseBuffEventType
{
public:

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class Basic.STBaseBuffEventType_TakeDamage");
		return pStaticClass;
	}

};


// Class Basic.STBaseBuffList
// 0x0020 (0x0048 - 0x0028)
class USTBaseBuffList : public UObject
{
public:
	struct FString                                     BuffListName;                                             // 0x0028(0x0010) (Edit, BlueprintVisible, ZeroConstructor)
	TArray<struct FSTBaseBuffTemplateItem>             BuffList;                                                 // 0x0038(0x0010) (Edit, BlueprintVisible, ZeroConstructor)

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class Basic.STBaseBuffList");
		return pStaticClass;
	}

};


// Class Basic.STBaseBuffManager
// 0x0170 (0x0198 - 0x0028)
class USTBaseBuffManager : public UObject
{
public:
	unsigned char                                      UnknownData00[0x50];                                      // 0x0028(0x0050) UNKNOWN PROPERTY: MapProperty Basic.STBaseBuffManager.BuffListTemplateToIDs
	TMap<int, class USTBaseBuff*>                      BuffInstancedTemplateMap;                                 // 0x0078(0x0050) (ExportObject, ZeroConstructor)
	unsigned char                                      UnknownData01[0x50];                                      // 0x00C8(0x0050) MISSED OFFSET
	TMap<int, struct FName>                            AllBuffIDNameMap;                                         // 0x0118(0x0050) (ZeroConstructor)
	unsigned char                                      UnknownData02[0x18];                                      // 0x0168(0x0018) MISSED OFFSET
	struct FString                                     BuffManagerBlueprintPath;                                 // 0x0180(0x0010) (ZeroConstructor, Config)
	unsigned char                                      UnknownData03[0x8];                                       // 0x0190(0x0008) MISSED OFFSET

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class Basic.STBaseBuffManager");
		return pStaticClass;
	}


	static class USTBaseBuffManager* TryGetInstance();
};


// Class Basic.BuffCommandlet
// 0x0000 (0x0080 - 0x0080)
class UBuffCommandlet : public UCommandlet
{
public:

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class Basic.BuffCommandlet");
		return pStaticClass;
	}

};


// Class Basic.BuffEventActionCommandlet
// 0x0000 (0x0080 - 0x0080)
class UBuffEventActionCommandlet : public UCommandlet
{
public:

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class Basic.BuffEventActionCommandlet");
		return pStaticClass;
	}

};


// Class Basic.FindBuffsByActionNameCommandlet
// 0x0000 (0x0080 - 0x0080)
class UFindBuffsByActionNameCommandlet : public UCommandlet
{
public:

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class Basic.FindBuffsByActionNameCommandlet");
		return pStaticClass;
	}

};


// Class Basic.STBaseBuffStatusType_ImmuneDebuff
// 0x0000 (0x0028 - 0x0028)
class USTBaseBuffStatusType_ImmuneDebuff : public USTBaseBuffStatusType
{
public:

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class Basic.STBaseBuffStatusType_ImmuneDebuff");
		return pStaticClass;
	}

};


// Class Basic.TBuffSyncDataWrapper
// 0x0050 (0x0078 - 0x0028)
class UTBuffSyncDataWrapper : public UObject
{
public:
	struct FUTBuffSyncData                             BuffSyncData;                                             // 0x0028(0x0050) (BlueprintVisible, BlueprintReadOnly)

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class Basic.TBuffSyncDataWrapper");
		return pStaticClass;
	}

};


// Class Basic.STBaseBuffSystemComponent
// 0x0200 (0x0328 - 0x0128)
class USTBaseBuffSystemComponent : public UActorComponent
{
public:
	unsigned char                                      UnknownData00[0x48];                                      // 0x0128(0x0048) MISSED OFFSET
	struct FScriptMulticastDelegate                    OnBuffAttached;                                           // 0x0170(0x0010) (ZeroConstructor, InstancedReference, BlueprintAssignable)
	struct FScriptMulticastDelegate                    OnBuffDetached;                                           // 0x0180(0x0010) (ZeroConstructor, InstancedReference, BlueprintAssignable)
	struct FScriptMulticastDelegate                    UGC_BuffAttachedDelegate;                                 // 0x0190(0x0010) (ZeroConstructor, Transient, InstancedReference)
	struct FScriptMulticastDelegate                    UGC_BuffDetachedDelegate;                                 // 0x01A0(0x0010) (ZeroConstructor, Transient, InstancedReference)
	float                                              BuffSyncTimer;                                            // 0x01B0(0x0004) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData01[0x4];                                       // 0x01B4(0x0004) MISSED OFFSET
	TMap<int, int>                                     BuffSynIndexMap;                                          // 0x01B8(0x0050) (ZeroConstructor)
	TArray<struct FUTBuffSyncData>                     BuffSyncList;                                             // 0x0208(0x0010) (BlueprintVisible, BlueprintReadOnly, Net, ZeroConstructor)
	unsigned char                                      UnknownData02[0x8];                                       // 0x0218(0x0008) MISSED OFFSET
	TArray<class UTBuffSyncDataWrapper*>               BuffSyncDataWrapperList;                                  // 0x0220(0x0010) (BlueprintVisible, BlueprintReadOnly, Net, ZeroConstructor)
	struct FString                                     ServerBuffString;                                         // 0x0230(0x0010) (BlueprintVisible, BlueprintReadOnly, Net, ZeroConstructor)
	float                                              BuffSyncRemainingPeriod;                                  // 0x0240(0x0004) (Edit, ZeroConstructor, IsPlainOldData)
	float                                              SimulateTickInterval;                                     // 0x0244(0x0004) (Edit, BlueprintVisible, ZeroConstructor, DisableEditOnInstance, IsPlainOldData)
	TWeakObjectPtr<class AActor>                       ActorOwner;                                               // 0x0248(0x0008) (ZeroConstructor, IsPlainOldData)
	bool                                               bSyncBuffRequired;                                        // 0x0250(0x0001) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData03[0x57];                                      // 0x0251(0x0057) MISSED OFFSET
	struct FTimerHandle                                ResetForDeathDelayTimerHandler;                           // 0x02A8(0x0008)
	struct FTimerHandle                                RepBuffListDelayTimerHandler;                             // 0x02B0(0x0008)
	unsigned char                                      UnknownData04[0x70];                                      // 0x02B8(0x0070) MISSED OFFSET

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class Basic.STBaseBuffSystemComponent");
		return pStaticClass;
	}


	void SimpleBuffDelegate__DelegateSignature(const struct FName& BuffName);
	bool SetBuffExpiry(int BuffInstanceID, float ExpirySeconds);
	void ReplicateBlackboard(int BuffInstanceID, const struct FName& Name, TEnumAsByte<EUAEBlackboardType> Type);
	void ReplicateAllBlackboard(int InstanceID);
	void RepBuffSyncListPtr();
	bool RemoveBuffsByGameplayTag(const struct FGameplayTag& BuffTag, bool bRemoveLayerOnly);
	bool RemoveBuffByInstanceID(int BuffInstanceID, bool bRemoveLayerOnly);
	bool RemoveBuff(const struct FName& BuffName, bool bRemoveLayerOnly, class AActor* BuffApplierActor, class AController* pCauser);
	void OnSwitchedDS(class APlayerController* PC);
	void OnRep_BuffSyncList();
	struct FBuffInstancedItem K2_GetBuffInstanceByName(const struct FName& BuffName);
	struct FBuffInstancedItem K2_GetBuffInstanceByInstanceID(int InstanceID);
	bool IsInstanceValid(int InstanceID);
	bool IsBuffPendingRemove(const struct FName& BuffName);
	bool IsBufferMutexed(const struct FName& NewBuffName);
	bool HasBuffByTag(const struct FGameplayTag& BuffTag);
	bool HasBuff(const struct FName& BuffName);
	class UUAEBlackboard* GetUAEBlackboard(int BuffInstanceID);
	class APawn* GetPawnOwner();
	struct FName GetBuffName(int BuffID);
	int GetBuffMaxLayer(const struct FName& BuffName);
	int GetBuffInstanceIDWithApplier(const struct FName& BuffName, class AActor* BuffApplierActor);
	int GetBuffInstanceIDByName(const struct FName& BuffName);
	bool GetBuffInstanceByName(const struct FName& BuffName, struct FBuffInstancedItem* BuffInstance);
	int GetBuffIDByName(const struct FName& BuffName);
	float GetBuffExpiry(int InstanceID);
	class USTBaseBuff* GetBuffByName(const struct FName& BuffName);
	class AActor* GetActorOwner();
	void ClearAllBuff();
	int AddBuff(const struct FName& BuffName, class AController* BuffCauser, int LayerCount, class AActor* BuffApplierActor, class AActor* CauserActor);
};


// Class Basic.TagLogLuaBlueprintFunctionLibrary
// 0x0000 (0x0028 - 0x0028)
class UTagLogLuaBlueprintFunctionLibrary : public UBlueprintFunctionLibrary
{
public:

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class Basic.TagLogLuaBlueprintFunctionLibrary");
		return pStaticClass;
	}


	static void SetEnableTagLogOutput(bool bEnable);
	static void PrintRawTagLogToWidget(const struct FName& CategoryName, unsigned char Verbosity, const struct FString& inString);
	static void PrintRawTagLog(const struct FName& CategoryName, unsigned char Verbosity, const struct FString& inString);
	static int Lua_PrintTagLog_LuaState();
	static bool IsEnableTagLogOutput();
};


// Class Basic.TopHUDPanel
// 0x0450 (0x0608 - 0x01B8)
class UTopHUDPanel : public UCanvasPanel
{
public:
	bool                                               UseCacheData;                                             // 0x01B8(0x0001) (Edit, ZeroConstructor, IsPlainOldData)
	bool                                               UseCollectData;                                           // 0x01B9(0x0001) (Edit, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x44E];                                     // 0x01BA(0x044E) MISSED OFFSET

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class Basic.TopHUDPanel");
		return pStaticClass;
	}

};


// Class Basic.UAEGameEngine
// 0x0158 (0x1090 - 0x0F38)
class UUAEGameEngine : public UGameEngine
{
public:
	unsigned char                                      UnknownData00[0x10];                                      // 0x0F38(0x0010) MISSED OFFSET
	class UBackendHUD*                                 AssociatedBackendHUD;                                     // 0x0F48(0x0008) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData01[0x8];                                       // 0x0F50(0x0008) MISSED OFFSET
	bool                                               bEnableAutoStat_DS;                                       // 0x0F58(0x0001) (ZeroConstructor, Config, IsPlainOldData)
	bool                                               bEnableAutoStat_WinClient;                                // 0x0F59(0x0001) (ZeroConstructor, Config, IsPlainOldData)
	bool                                               bEnableAutoLiteStats;                                     // 0x0F5A(0x0001) (ZeroConstructor, Config, IsPlainOldData)
	bool                                               bEnableStatCollection;                                    // 0x0F5B(0x0001) (ZeroConstructor, Config, IsPlainOldData)
	unsigned char                                      UnknownData02[0x8];                                       // 0x0F5C(0x0008) MISSED OFFSET
	float                                              StatSamplingInterval;                                     // 0x0F64(0x0004) (ZeroConstructor, Config, IsPlainOldData)
	float                                              StatCollection_AvgTickDeltaThreshold;                     // 0x0F68(0x0004) (ZeroConstructor, Config, IsPlainOldData)
	float                                              AutoStat_AvgTickDeltaThreshold_DS;                        // 0x0F6C(0x0004) (ZeroConstructor, Config, IsPlainOldData)
	float                                              AutoStat_AvgTickDeltaThreshold_DS1;                       // 0x0F70(0x0004) (ZeroConstructor, Config, IsPlainOldData)
	float                                              AutoStat_AvgTickDeltaThreshold_DS2;                       // 0x0F74(0x0004) (ZeroConstructor, Config, IsPlainOldData)
	float                                              AutoStat_AvgTickDeltaThreshold_DS3;                       // 0x0F78(0x0004) (ZeroConstructor, Config, IsPlainOldData)
	float                                              AutoStat_AvgTickDeltaThreshold_DS4;                       // 0x0F7C(0x0004) (ZeroConstructor, Config, IsPlainOldData)
	float                                              AutoStat_AvgTickDeltaThreshold_DS5;                       // 0x0F80(0x0004) (ZeroConstructor, Config, IsPlainOldData)
	float                                              AutoStat_AvgTickDeltaThreshold_WinClient;                 // 0x0F84(0x0004) (ZeroConstructor, Config, IsPlainOldData)
	float                                              AutoStat_AvgTickDeltaThresholdTime;                       // 0x0F88(0x0004) (ZeroConstructor, Config, IsPlainOldData)
	float                                              AutoStat_StartAfter;                                      // 0x0F8C(0x0004) (ZeroConstructor, Config, IsPlainOldData)
	float                                              AutoStat_Duration;                                        // 0x0F90(0x0004) (ZeroConstructor, Config, IsPlainOldData)
	float                                              SendSvrAvgDeltaTime;                                      // 0x0F94(0x0004) (ZeroConstructor, Config, IsPlainOldData)
	float                                              AutoLiteStats_AvgTickDeltaThreshold;                      // 0x0F98(0x0004) (ZeroConstructor, Config, IsPlainOldData)
	float                                              AutoLiteStats_StartAfter;                                 // 0x0F9C(0x0004) (ZeroConstructor, Config, IsPlainOldData)
	float                                              AutoLiteStats_Duration;                                   // 0x0FA0(0x0004) (ZeroConstructor, Config, IsPlainOldData)
	float                                              AutoLiteStats_Interval;                                   // 0x0FA4(0x0004) (ZeroConstructor, Config, IsPlainOldData)
	unsigned char                                      UnknownData03[0x68];                                      // 0x0FA8(0x0068) MISSED OFFSET
	float                                              AdaptiveGlobalNetConsiderFreq_RatioLB;                    // 0x1010(0x0004) (ZeroConstructor, Config, IsPlainOldData)
	float                                              AdaptiveGlobalNetConsiderFreq_RatioUB;                    // 0x1014(0x0004) (ZeroConstructor, Config, IsPlainOldData)
	float                                              AdaptiveGlobalNetConsiderFreq_FactorLB;                   // 0x1018(0x0004) (ZeroConstructor, Config, IsPlainOldData)
	float                                              AdaptiveGlobalNetConsiderFreq_FactorUB;                   // 0x101C(0x0004) (ZeroConstructor, Config, IsPlainOldData)
	float                                              AdaptiveGlobalNetConsiderFreq_StartAfter;                 // 0x1020(0x0004) (ZeroConstructor, Config, IsPlainOldData)
	int                                                AdaptiveGlobalNetConsiderFreq_StartThreshold;             // 0x1024(0x0004) (ZeroConstructor, Config, IsPlainOldData)
	float                                              AdaptiveGlobalNetConsiderFreq_CheckInterval;              // 0x1028(0x0004) (ZeroConstructor, Config, IsPlainOldData)
	unsigned char                                      UnknownData04[0x64];                                      // 0x102C(0x0064) MISSED OFFSET

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class Basic.UAEGameEngine");
		return pStaticClass;
	}

};


// Class Basic.BPTable
// 0x0060 (0x0088 - 0x0028)
class UBPTable : public UObject
{
public:
	struct FString                                     BPTableName;                                              // 0x0028(0x0010) (BlueprintVisible, ZeroConstructor)
	TMap<int, struct FBPTableItem>                     BPTableItemMap;                                           // 0x0038(0x0050) (BlueprintVisible, BlueprintReadOnly, ZeroConstructor)

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class Basic.BPTable");
		return pStaticClass;
	}


	struct FString GetPath(int ID);
	class UClass* GetClass(int ID);
};


// Class Basic.UAELoadedClassManager
// 0x04A8 (0x04D0 - 0x0028)
class UUAELoadedClassManager : public UObject
{
public:
	TArray<class UClass*>                              m_CachClass;                                              // 0x0028(0x0010) (ZeroConstructor)
	TMap<uint32_t, class UClass*>                      m_CookClass;                                              // 0x0038(0x0050) (ZeroConstructor)
	unsigned char                                      UnknownData00[0x8];                                       // 0x0088(0x0008) MISSED OFFSET
	TMap<int, struct FUAEResList>                      m_ResTableData;                                           // 0x0090(0x0050) (Edit, BlueprintVisible, ZeroConstructor, DisableEditOnInstance)
	TMap<int, int>                                     ItemTypeID2BPIDMap;                                       // 0x00E0(0x0050) (BlueprintVisible, ZeroConstructor)
	TMap<int, struct FString>                          BPID2BPPathMap;                                           // 0x0130(0x0050) (BlueprintVisible, ZeroConstructor)
	TMap<int, struct FSoftObjectPath>                  BPID2BPSoftPathMap;                                       // 0x0180(0x0050) (BlueprintVisible, ZeroConstructor)
	TMap<int, struct FString>                          OverrideBPID2BPPathMap;                                   // 0x01D0(0x0050) (BlueprintVisible, ZeroConstructor)
	TMap<int, struct FSoftObjectPath>                  OverrideBPID2SoftPathMap;                                 // 0x0220(0x0050) (BlueprintVisible, ZeroConstructor)
	TMap<int, struct FString>                          ItemID2BPPathMap;                                         // 0x0270(0x0050) (BlueprintVisible, ZeroConstructor)
	TMap<int, struct FSoftObjectPath>                  ItemID2BPSoftPathMap;                                     // 0x02C0(0x0050) (BlueprintVisible, ZeroConstructor)
	TMap<struct FString, struct FString>               BPTablePathMap;                                           // 0x0310(0x0050) (BlueprintVisible, ZeroConstructor)
	TMap<struct FString, class UBPTable*>              BPTableMap;                                               // 0x0360(0x0050) (BlueprintVisible, BlueprintReadOnly, ZeroConstructor)
	struct FString                                     LoadedClassManagerClassName;                              // 0x03B0(0x0010) (ZeroConstructor, Config)
	TMap<class UObject*, struct FSoftObjectPath>       AsyncLoadDict;                                            // 0x03C0(0x0050) (ZeroConstructor, Transient)
	TMap<class UObject*, struct FSoftClassPath>        AsyncLoadClassDict;                                       // 0x0410(0x0050) (ZeroConstructor, Transient)
	unsigned char                                      UnknownData01[0x70];                                      // 0x0460(0x0070) MISSED OFFSET

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class Basic.UAELoadedClassManager");
		return pStaticClass;
	}


	bool SupportItemTypeID2BPPathMapCollection();
	static void ReInitialize();
	struct FString OverrideItemBPPath(int BPID);
	void InitTableData();
	void InitOverrideBPID2BPPathMap();
	void InitBPTableMap();
	void Init();
	struct FSoftObjectPath GetSoftPath(const struct FString& BPTableName, int ID);
	struct FString GetPickupWrapperPathByItemID(int InItemID);
	struct FString GetPickupWrapperPathByBPID(int BPID);
	struct FString GetPath(const struct FString& BPTableName, int ID);
	bool GetOverrideBPSoftPathByItemBPIDFromCache(int BPID, struct FSoftObjectPath* OutSoftPath);
	bool GetOverrideBPPathByItemBPIDFromCache(int BPID, struct FString* OutPath);
	class UClass* GetLobbyClassByBattleID(const struct FString& BPTableName, int ID);
	TArray<struct FString> GetEditorNotLoadLevels();
	TArray<struct FString> GetEditorBlackLevels();
	class UClass* GetClass(const struct FString& BPTableName, int ID);
	struct FSoftObjectPath GetBPSoftPathByItemTypeID(int InItemTypeID);
	bool GetBPSoftPathByItemBPIDFromCache(int BPID, struct FSoftObjectPath* OutSoftPath);
	struct FSoftObjectPath GetBPSoftPathByItemBPID(int BPID);
	struct FString GetBPPathByItemTypeID(int InItemTypeID);
	bool GetBPPathByItemBPIDFromCache(int BPID, struct FString* OutPath);
	struct FString GetBPPathByItemBPID(int BPID);
	class UClass* GetBPClassByItemTypeID(int InItemTypeID);
	class UClass* GetBPClass(const struct FString& InPathStr);
	static class UUAELoadedClassManager* Get();
	class UBPTable* CreateAndAddBPTable(const struct FString& BPTableName);
	void CollectOverrideItemTypeID2BPPathMap(TMap<int, struct FString> InBPID2AssetPathMap);
	void CollectItemTypeID2BPPathMap(TMap<int, int> InItemTypeID2BPIDMap, TMap<int, struct FString> InBPID2AssetPathMap);
	void ClearAllData();
	void ClearAllAsyncLoadRef();
	void AddExtraSoftPathCache(int ID);
};


// Class Basic.UAEMeshComponent
// 0x0040 (0x1200 - 0x11C0)
class UUAEMeshComponent : public USkeletalMeshComponent
{
public:
	struct FDelayInitAnimTickParam                     DelayedInitAnimTickParam;                                 // 0x11C0(0x0008) (BlueprintVisible)
	bool                                               bMainCharMesh;                                            // 0x11C8(0x0001) (BlueprintVisible, ZeroConstructor, IsPlainOldData)
	bool                                               bIsHidden;                                                // 0x11C9(0x0001) (BlueprintVisible, ZeroConstructor, IsPlainOldData)
	bool                                               bIsUseMasterLOD;                                          // 0x11CA(0x0001) (BlueprintVisible, ZeroConstructor, IsPlainOldData)
	bool                                               bUseBoneRetargetLODFeature;                               // 0x11CB(0x0001) (BlueprintVisible, ZeroConstructor, IsPlainOldData)
	bool                                               bDonotHiddenWhenHeadLOD2;                                 // 0x11CC(0x0001) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	bool                                               bDonotHiddenWhenSimulatedHeadHide;                        // 0x11CD(0x0001) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x2];                                       // 0x11CE(0x0002) MISSED OFFSET
	struct FScriptMulticastDelegate                    OnUAEMeshVisibleChanged;                                  // 0x11D0(0x0010) (ZeroConstructor, InstancedReference, BlueprintAssignable)
	struct FScriptMulticastDelegate                    OnUAEMeshHiddenInGameChanged;                             // 0x11E0(0x0010) (ZeroConstructor, InstancedReference, BlueprintAssignable)
	bool                                               bCanFollowMasterBoneVisibility;                           // 0x11F0(0x0001) (BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData01[0xF];                                       // 0x11F1(0x000F) MISSED OFFSET

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class Basic.UAEMeshComponent");
		return pStaticClass;
	}


	bool UpdateLODStatus();
	void SyncBoneVisibilityWithMaster(class USceneComponent* InMasterBoneComp);
	void SetUseMasterLOD(bool IsUse);
	void SetIsWeapon(bool isWeapon);
	void SetCharMode(bool bMainChar);
	void ResetLODBias();
	void PerformDelayedInitRefreshPose();
	void PerformDelayedInitAnimTick();
	void MarkDelayInitAnimTickAndPoseFeature(bool InIsDelayInitAnimTick, bool InIsDelayInitRefreshPose);
	bool IsInitRefreshPoseDelay();
	bool IsInitAnimTickDelay();
	void DelayInitRefreshPose();
	void DelayInitAnimTick(const struct FDelayInitAnimTickParam& InInitAnimTickParam);
};


// Class Basic.UAENetConnection
// 0x1DB8 (0x68CE0 - 0x66F28)
class UUAENetConnection : public UIpConnection
{
public:
	unsigned char                                      UnknownData00[0x1E4];                                     // 0x66F28(0x01E4) MISSED OFFSET
	int                                                InitialHandshakeTimeoutNumThreshold;                      // 0x6710C(0x0004) (ZeroConstructor, Config, IsPlainOldData)
	unsigned char                                      UnknownData01[0x4];                                       // 0x67110(0x0004) MISSED OFFSET
	int                                                ActorChannelProcessBunchErrorNumThreshold_Server_Global;  // 0x67114(0x0004) (ZeroConstructor, Config, IsPlainOldData)
	int                                                ActorChannelProcessBunchErrorNumThreshold_Client_Global;  // 0x67118(0x0004) (ZeroConstructor, Config, IsPlainOldData)
	int                                                ActorChannelProcessBunchErrorNumThreshold_Client_PerActor;// 0x6711C(0x0004) (ZeroConstructor, Config, IsPlainOldData)
	unsigned char                                      UnknownData02[0x50];                                      // 0x67120(0x0050) MISSED OFFSET
	struct FString                                     HTTPDNSServerAddr;                                        // 0x67170(0x0010) (ZeroConstructor, Config)
	float                                              HTTPDNSResponseTimeout;                                   // 0x67180(0x0004) (ZeroConstructor, Config, IsPlainOldData)
	unsigned char                                      UnknownData03[0x1ABC];                                    // 0x67184(0x1ABC) MISSED OFFSET
	TArray<class ACharacter*>                          CheckReplayList;                                          // 0x68C40(0x0010) (ZeroConstructor)
	unsigned char                                      UnknownData04[0x10];                                      // 0x68C50(0x0010) MISSED OFFSET
	bool                                               bRecreateSocketOnLost;                                    // 0x68C60(0x0001) (ZeroConstructor, Config, IsPlainOldData)
	unsigned char                                      UnknownData05[0xB];                                       // 0x68C61(0x000B) MISSED OFFSET
	int                                                LongTimeNoReceivedAckThreshold;                           // 0x68C6C(0x0004) (ZeroConstructor, Config, IsPlainOldData)
	unsigned char                                      UnknownData06[0xC];                                       // 0x68C70(0x000C) MISSED OFFSET
	float                                              StartNoAckCounterTimeThreshold;                           // 0x68C7C(0x0004) (ZeroConstructor, Config, IsPlainOldData)
	unsigned char                                      UnknownData07[0x2C];                                      // 0x68C80(0x002C) MISSED OFFSET
	float                                              ClearbIgnoreTickTimeoutThreshold;                         // 0x68CAC(0x0004) (ZeroConstructor, Config, IsPlainOldData)
	unsigned char                                      UnknownData08[0x10];                                      // 0x68CB0(0x0010) MISSED OFFSET
	TArray<class UActorChannel*>                       PotentialLeakChannels;                                    // 0x68CC0(0x0010) (ZeroConstructor)
	class UUAENetDriver*                               UAENetDriver;                                             // 0x68CD0(0x0008) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData09[0x8];                                       // 0x68CD8(0x0008) MISSED OFFSET

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class Basic.UAENetConnection");
		return pStaticClass;
	}


	void OnPostLoadMapWithWorld(class UWorld* InWorld);
};


// Class Basic.UAEOptimizeFrameProcessActor
// 0x0020 (0x05F0 - 0x05D0)
class AUAEOptimizeFrameProcessActor : public AActor
{
public:
	TArray<class AActor*>                              CandidateCalledActor;                                     // 0x05D0(0x0010) (Edit, ZeroConstructor)
	struct FName                                       CalledFunc;                                               // 0x05E0(0x0008) (Edit, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x8];                                       // 0x05E8(0x0008) MISSED OFFSET

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class Basic.UAEOptimizeFrameProcessActor");
		return pStaticClass;
	}

};


// Class Basic.UAETableManager
// 0x02E8 (0x0310 - 0x0028)
class UUAETableManager : public UObject
{
public:
	unsigned char                                      UnknownData00[0x8];                                       // 0x0028(0x0008) MISSED OFFSET
	struct FString                                     TableRelativeDir;                                         // 0x0030(0x0010) (ZeroConstructor, Config)
	TArray<struct FString>                             InitalizedTables;                                         // 0x0040(0x0010) (ZeroConstructor, Config)
	TArray<class UUAEDataTable*>                       TableObjList;                                             // 0x0050(0x0010) (ZeroConstructor)
	TArray<class UDataTable*>                          TableObjList_Legacy;                                      // 0x0060(0x0010) (ZeroConstructor)
	TMap<struct FName, TWeakObjectPtr<class UUAEDataTable>> TableObjMap;                                              // 0x0070(0x0050) (ZeroConstructor)
	TMap<struct FName, TWeakObjectPtr<class UDataTable>> TableObjMap_Legacy;                                       // 0x00C0(0x0050) (ZeroConstructor)
	TArray<struct FTableAsyncLoadRequest>              PendingTableAsyncRequestList;                             // 0x0110(0x0010) (ZeroConstructor)
	TMap<struct FName, TWeakObjectPtr<class UUAEDataTable>> TransientTableMap;                                        // 0x0120(0x0050) (ZeroConstructor)
	TArray<struct FName>                               TablesNeedReleasedInBattle;                               // 0x0170(0x0010) (ZeroConstructor, Config)
	unsigned char                                      UnknownData01[0x190];                                     // 0x0180(0x0190) MISSED OFFSET

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class Basic.UAETableManager");
		return pStaticClass;
	}


	void ReleaseTable(const struct FName& TableName);
	void OnAsyncLoadedCallback(const struct FName& TableName);
	void LoadTranslateTables();
	void GetTablePtrAsync(const struct FName& TableName, const struct FScriptDelegate& SuccDelegate);
	class UDataTable* GetTablePtr_Legacy(const struct FName& TableName);
	class UUAEDataTable* GetTablePtr(const struct FName& TableName);
	TArray<struct FName> GetTableNamesWithRegex(const struct FString& RegexPattern);
	static void GetDataTableStaticAsync(const struct FString& TableName, const struct FScriptDelegate& SuccDelegate);
	static class UUAEDataTable* GetDataTableStatic(const struct FString& TableName);
};


// Class Basic.UAETableSwitcher
// 0x0080 (0x00A8 - 0x0028)
class UUAETableSwitcher : public UObject
{
public:
	TArray<struct FOneTableSwitch>                     TableSWtichArray;                                         // 0x0028(0x0010) (Edit, ZeroConstructor, DisableEditOnInstance)
	TArray<struct FName>                               TableInitRefresh;                                         // 0x0038(0x0010) (Edit, ZeroConstructor, DisableEditOnInstance)
	TArray<struct FName>                               TableResetRefresh;                                        // 0x0048(0x0010) (Edit, ZeroConstructor, DisableEditOnInstance)
	TMap<struct FString, struct FString>               SwitchNameMap;                                            // 0x0058(0x0050) (BlueprintVisible, ZeroConstructor)

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class Basic.UAETableSwitcher");
		return pStaticClass;
	}


	void SwitchBigWorldTable_BP();
	void SwitchBigWorldTable();
	void ResetSwitcher();
	void LoadTableConfig(const struct FString& ATableName, const struct FString& BTableName);
};


// Class Basic.UEGlobalMethods
// 0x0000 (0x0028 - 0x0028)
class UUEGlobalMethods : public UBlueprintFunctionLibrary
{
public:

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class Basic.UEGlobalMethods");
		return pStaticClass;
	}


	static bool SetCharacterByNewBasePos(class ACharacter* Character, const struct FVector& Location, const struct FRotator& Rotation, bool bSetLoc, bool bSetRot, class UPrimitiveComponent* NewBase, const struct FName& BoneName, bool bNotifyActor, bool bAlterBase);
	static struct FString GetSkeletalMeshComponentInfo(class USkeletalMeshComponent* Mesh);
	static struct FString GetHitResultSimpleInfo(const struct FHitResult& HitResult);
	static struct FString GetHitResultInfo(const struct FHitResult& HitResult);
	static struct FString GetActorInfo(class AActor* Actor);
	static struct FString GetActorComponentInfo(class UActorComponent* InActorComponent);
	static class UActorComponent* FindDefaultComponentByClass(class UClass* InActorClass, class UClass* InComponentClass);
};


// Class Basic.UEMathUtilityMethods
// 0x0000 (0x0028 - 0x0028)
class UUEMathUtilityMethods : public UBlueprintFunctionLibrary
{
public:

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class Basic.UEMathUtilityMethods");
		return pStaticClass;
	}


	static bool RotateVectorByRadian_3D(const struct FVector& DirA, const struct FVector& DirB, float Theta, struct FVector* ResDir, bool* ResDone);
	static bool RotateVectorByRadian_2D(const struct FVector2D& DirA, const struct FVector2D& DirB, float Theta, struct FVector2D* ResDir, bool* ResDone);
	static bool IsPlaneIntersectWithLineSegment(const struct FTransform& PlaneTrans, float PlaneWidth, float PlaneHeight, const struct FVector& LineStart, const struct FVector& LineEnd);
	static void GetVertexOfOrientedRect(const struct FVector& Center, const struct FVector& WidthDir, const struct FVector& HeightDir, float HalfWidth, float HalfHeight, struct FVector* LeftUp, struct FVector* LeftDown, struct FVector* RightUp, struct FVector* RightDown);
	static struct FVector GetRandomPointInOrientedRect(const struct FVector& Center, const struct FVector& WidthDir, const struct FVector& HeightDir, float HalfWidth, float HalfHeight);
	static int GetRandomIndexBySum(TArray<float> Values);
	static bool FindTwoSegmentCrossPoint(const struct FVector2D& A, const struct FVector2D& B, const struct FVector2D& C, const struct FVector2D& D, float* t1, float* t2);
	static float CalculateAngleToTargetAngle(float StartAngle, float TargetAngle, float StepAngle, EAngleRotationDirectionType Dir);
	static float AngleDis(float angleA, float angleB);
};


// Class Basic.UGCActorLuaManager
// 0x0020 (0x0048 - 0x0028)
class UUGCActorLuaManager : public UObject
{
public:
	unsigned char                                      UnknownData00[0x20];                                      // 0x0028(0x0020) MISSED OFFSET

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class Basic.UGCActorLuaManager");
		return pStaticClass;
	}


	void UnBindLuaBindActions();
	void BindLuaBindActions();
};


// Class Basic.GCLuaAssetManager
// 0x0000 (0x0028 - 0x0028)
class UGCLuaAssetManager : public UBlueprintFunctionLibrary
{
public:

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class Basic.GCLuaAssetManager");
		return pStaticClass;
	}

};


// Class Basic.GCMapInfoLib
// 0x0000 (0x0028 - 0x0028)
class UGCMapInfoLib : public UBlueprintFunctionLibrary
{
public:

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class Basic.GCMapInfoLib");
		return pStaticClass;
	}


	static void RemoveSubWorldInfo(const struct FString& InSubWorldId, const struct FString& InMountId);
	static bool IsFileExists(const struct FString& InFilePath);
	static struct FString GetUGCVideoSourcePath();
	static struct FString GetUGCScriptPath();
	static struct FString GetUGCProjectPath(const struct FString& InContentPath);
	static TArray<struct FString> GetUGCProjectAssetFolderPaths();
	static TArray<struct FString> GetSubWorlds();
	static bool GetSubWorldMountId(const struct FString& InSubWorldId, struct FString* OutMountId);
	static struct FString GetRootPath();
	static struct FString GetRootLongPackagePath();
	static TArray<struct FSectionKeyProj> GetProjStringByContentPath(const struct FString& InContentPath, TArray<struct FSectionKeyProj> SectionKeyList);
	static TArray<struct FSectionKeyProj> GetProjString(TArray<struct FSectionKeyProj> SectionKeyList);
	static TArray<struct FSectionKeyProj> GetProjInt(TArray<struct FSectionKeyProj> SectionKeyList);
	static int GetPIEDSPort();
	static struct FString GetMountId();
	static struct FString GetMapImagePath();
	static bool GetIsUGCMounting();
	static TArray<struct FString> FindDirectoriesByDirectoryName(const struct FString& InStartSearchPath, const struct FString& InDirectoryName, bool bRecursive);
	static void AddSubWorldInfo(const struct FString& InSubWorldId, const struct FString& InMountId);
};


// Class Basic.UGCNetAdapter
// 0x0008 (0x0030 - 0x0028)
class UUGCNetAdapter : public UObject
{
public:
	class UObject*                                     UDSUtilsPtr;                                              // 0x0028(0x0008) (ZeroConstructor, IsPlainOldData)

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class Basic.UGCNetAdapter");
		return pStaticClass;
	}

};


// Class Basic.UIMsgRouter
// 0x0000 (0x0078 - 0x0078)
class UUIMsgRouter : public UGameMsgRouter
{
public:

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class Basic.UIMsgRouter");
		return pStaticClass;
	}


	static void UnRegistUIMsgListener(const struct FString& InMsgName, class UObject* InMsgLisenter);
	static void RouteUIMsg_8Params(class UObject* WorldContextObj, const struct FString& InMsgName, int param1, int param2, int Param3, int Param4, int Param5, int Param6, int Param7, int Param8);
	static void RouteUIMsg_7Params(class UObject* WorldContextObj, const struct FString& InMsgName, int param1, int param2, int Param3, int Param4, int Param5, int Param6, int Param7);
	static void RouteUIMsg_6Params(class UObject* WorldContextObj, const struct FString& InMsgName, int param1, int param2, int Param3, int Param4, int Param5, int Param6);
	static void RouteUIMsg_5Params(class UObject* WorldContextObj, const struct FString& InMsgName, int param1, int param2, int Param3, int Param4, int Param5);
	static void RouteUIMsg_4Params(class UObject* WorldContextObj, const struct FString& InMsgName, int param1, int param2, int Param3, int Param4);
	static void RouteUIMsg_3Params(class UObject* WorldContextObj, const struct FString& InMsgName, int param1, int param2, int Param3);
	static void RouteUIMsg_2Params(class UObject* WorldContextObj, const struct FString& InMsgName, int param1, int param2);
	static void RouteUIMsg_1Param(class UObject* WorldContextObj, const struct FString& InMsgName, int param1);
	static void RouteUIMsg(class UObject* WorldContextObj, const struct FString& InMsgName);
	static bool RegistUIMsgListener(const struct FString& InMsgName, class UObject* InMsgLisenter, const struct FString& InMsgCallbackFuncName, bool bInLogMsgCall);
};


// Class Basic.UMDNetConnection
// 0x0008 (0x66F30 - 0x66F28)
class UUMDNetConnection : public UIpConnection
{
public:
	class UUMDNetDriver*                               UMDNetDriver;                                             // 0x66F28(0x0008) (ZeroConstructor, IsPlainOldData)

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class Basic.UMDNetConnection");
		return pStaticClass;
	}

};


// Class Basic.UMDNetDriver
// 0x0018 (0xD428 - 0xD410)
class UUMDNetDriver : public UIpNetDriver
{
public:
	TArray<class UNetConnection*>                      ServerConnections;                                        // 0xD410(0x0010) (ZeroConstructor)
	unsigned char                                      UnknownData00[0x8];                                       // 0xD420(0x0008) MISSED OFFSET

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class Basic.UMDNetDriver");
		return pStaticClass;
	}

};


// Class Basic.VirtualItemFuncBase
// 0x0008 (0x0030 - 0x0028)
class UVirtualItemFuncBase : public UObject
{
public:
	unsigned char                                      UnknownData00[0x8];                                       // 0x0028(0x0008) MISSED OFFSET

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class Basic.VirtualItemFuncBase");
		return pStaticClass;
	}


	bool IsUseOnServerImpl();
	bool HandleUseImpl(TScriptInterface<class UItemInterface>* ItemWrapper);
};


// Class Basic.VirtualItemWrapper
// 0x0068 (0x0090 - 0x0028)
class UVirtualItemWrapper : public UObject
{
public:
	unsigned char                                      UnknownData00[0x20];                                      // 0x0028(0x0020) MISSED OFFSET
	struct FVirtualItemData                            mItemData;                                                // 0x0048(0x0048)

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class Basic.VirtualItemWrapper");
		return pStaticClass;
	}


	void SetItemData(const struct FVirtualItemData& ItemData);
	void MarkItemNewFlagRemoved();
	struct FBattleItem_TabRes GetItemRes();
	struct FVirtualItemData GetItemData();
};


// Class Basic.UGCVirtualItemWrapper
// 0x0068 (0x0090 - 0x0028)
class UUGCVirtualItemWrapper : public UObject
{
public:
	unsigned char                                      UnknownData00[0x20];                                      // 0x0028(0x0020) MISSED OFFSET
	struct FVirtualItemData                            mItemData;                                                // 0x0048(0x0048)

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class Basic.UGCVirtualItemWrapper");
		return pStaticClass;
	}


	void SetItemData(const struct FVirtualItemData& ItemData);
	void MarkItemNewFlagRemoved();
	struct FUGCVirtualItem_TabRes GetItemRes();
	int GetItemQuality();
	bool GetItemIsNew();
	int GetItemExpireTime();
	struct FVirtualItemData GetItemData();
};


// Class Basic.WidgetToTextureRenderTarget2DManager
// 0x0068 (0x0090 - 0x0028)
class UWidgetToTextureRenderTarget2DManager : public UObject
{
public:
	TMap<struct FName, struct FTextureRenderTarget2DManagerWidgetInfo> NameToTextureRenderTarget2DManagerWidgetInfos;            // 0x0028(0x0050) (Edit, BlueprintVisible, BlueprintReadOnly, ZeroConstructor, DisableEditOnInstance)
	TArray<struct FDrawTextToTextureRenderTarget2DParams> CachedParams;                                             // 0x0078(0x0010) (ZeroConstructor, Transient, DuplicateTransient)
	unsigned char                                      UnknownData00[0x8];                                       // 0x0088(0x0008) MISSED OFFSET

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class Basic.WidgetToTextureRenderTarget2DManager");
		return pStaticClass;
	}


	void ReleaseCachedParams();
	bool ReceivePreDrawTextToTextureRenderTarget2DAsync(struct FDrawTextToTextureRenderTarget2DParams* Params);
	void ReceivePostDrawTextToTextureRenderTarget2DAsync(const struct FDrawTextToTextureRenderTarget2DParams& Params);
	void DrawTextToTextureRenderTarget2DAsync(const struct FDrawTextToTextureRenderTarget2DParams& Params, const struct FScriptDelegate& OnWidgetToTextureRenderTarget2DManagerDrawn);
};


}

