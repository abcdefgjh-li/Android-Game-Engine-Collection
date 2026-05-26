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

// Class Addon.AddonBlueprint
// 0x0000 (0x00D8 - 0x00D8)
class UAddonBlueprint : public UBlueprint
{
public:

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class Addon.AddonBlueprint");
		return pStaticClass;
	}

};


// Class Addon.AddonBlueprintFunctionLibrary
// 0x0000 (0x0028 - 0x0028)
class UAddonBlueprintFunctionLibrary : public UBlueprintFunctionLibrary
{
public:

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class Addon.AddonBlueprintFunctionLibrary");
		return pStaticClass;
	}


	static bool ShowDebugTips(class ASTExtraPlayerController* PC, const struct FString& TipsString, bool Reliable);
	static void SetIntParameterValue(class UObject* OwnerContextObject, class UClass* ParameterCollection, const struct FName& ParameterName, int Value);
	static void SetFloatParameterValue(class UObject* OwnerContextObject, class UClass* ParameterCollection, const struct FName& ParameterName, float Value);
	static void SetBoolParameterValue(class UObject* OwnerContextObject, class UClass* ParameterCollection, const struct FName& ParameterName, bool Value);
	static int GetIntParameterValue(class UObject* OwnerContextObject, class UClass* ParameterCollection, const struct FName& ParameterName, int DefaultValue);
	static float GetFloatParameterValue(class UObject* OwnerContextObject, class UClass* ParameterCollection, const struct FName& ParameterName, float DefaultValue);
	static float GetFloatGetterValue(class UObject* FloatGetterBindObject, const struct FFloatGetter& InFloatGetter);
	static bool GetBoolParameterValue(class UObject* OwnerContextObject, class UClass* ParameterCollection, const struct FName& ParameterName, bool DefaultValue);
	static struct FString GetAddonPath(class UObject* WorldContextObject, int AddonID);
	static class UAddonModeComponent* GetAddonMode(class UObject* WorldContextObject);
	static class UAddonsManagerComponent* GetAddonManagerComponent(class AActor* AddonOwner);
	static void GetActorOwnedAllAddons(class AActor* AddonOwner, TArray<class UObject*>* AddonObjects);
};


// Class Addon.AddonBlueprintGeneratedClass
// 0x0018 (0x0328 - 0x0310)
class UAddonBlueprintGeneratedClass : public UBlueprintGeneratedClass
{
public:
	unsigned char                                      UnknownData00[0x18];                                      // 0x0310(0x0018) MISSED OFFSET

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class Addon.AddonBlueprintGeneratedClass");
		return pStaticClass;
	}

};


// Class Addon.AddonContainer
// 0x0000 (0x0028 - 0x0028)
class UAddonContainer : public UInterface
{
public:

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class Addon.AddonContainer");
		return pStaticClass;
	}

};


// Class Addon.AddonsInterface
// 0x0000 (0x0028 - 0x0028)
class UAddonsInterface : public UInterface
{
public:

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class Addon.AddonsInterface");
		return pStaticClass;
	}


	bool HasAuthority();
	class APlayerController* GetPlayerController();
	class APawn* GetPawn();
	class AController* GetController();
	class ASTExtraBaseCharacter* GetBaseCharacter();
	class AAIController* GetAIController();
};


// Class Addon.AddonModeComponent
// 0x0068 (0x0190 - 0x0128)
class UAddonModeComponent : public UActorComponent
{
public:
	EAddonControlCharacterPolicyOnDeath                ControlCharacterPolicyOnDeath;                            // 0x0128(0x0001) (Edit, ZeroConstructor, DisableEditOnInstance, IsPlainOldData)
	unsigned char                                      UnknownData00[0x7];                                       // 0x0129(0x0007) MISSED OFFSET
	class UUAEDataTable*                               AddonTable;                                               // 0x0130(0x0008) (Edit, ZeroConstructor, DisableEditOnInstance, IsPlainOldData)
	class UUAEDataTable*                               AddonGameplayTable;                                       // 0x0138(0x0008) (Edit, ZeroConstructor, DisableEditOnInstance, IsPlainOldData)
	struct FName                                       AddonIDKey;                                               // 0x0140(0x0008) (Edit, ZeroConstructor, DisableEditOnInstance, IsPlainOldData)
	struct FName                                       AddonPathKey;                                             // 0x0148(0x0008) (Edit, ZeroConstructor, DisableEditOnInstance, IsPlainOldData)
	struct FName                                       GameplayAddonPathKey;                                     // 0x0150(0x0008) (Edit, ZeroConstructor, DisableEditOnInstance, IsPlainOldData)
	struct FName                                       AddonNameKey;                                             // 0x0158(0x0008) (Edit, ZeroConstructor, DisableEditOnInstance, IsPlainOldData)
	struct FName                                       AddonDescKey;                                             // 0x0160(0x0008) (Edit, ZeroConstructor, DisableEditOnInstance, IsPlainOldData)
	struct FName                                       AddonParam0Key;                                           // 0x0168(0x0008) (Edit, ZeroConstructor, DisableEditOnInstance, IsPlainOldData)
	struct FName                                       AddonParam1Key;                                           // 0x0170(0x0008) (Edit, ZeroConstructor, DisableEditOnInstance, IsPlainOldData)
	struct FName                                       AddonParam2Key;                                           // 0x0178(0x0008) (Edit, ZeroConstructor, DisableEditOnInstance, IsPlainOldData)
	struct FName                                       AddonParam3Key;                                           // 0x0180(0x0008) (Edit, ZeroConstructor, DisableEditOnInstance, IsPlainOldData)
	struct FName                                       AddonParam4Key;                                           // 0x0188(0x0008) (Edit, ZeroConstructor, DisableEditOnInstance, IsPlainOldData)

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class Addon.AddonModeComponent");
		return pStaticClass;
	}


	bool IsTemplate(const struct FString& AddonPath);
	bool HasAddonByPath(const struct FString& AddonPath);
	bool HasAddon(int AddonID);
	bool GetAddonPath(int AddonID, struct FString* Path);
	bool GetAddonName(int AddonID, struct FString* Name);
	class UUAEDataTable* GetAddonGameplayDT();
	class UUAEDataTable* GetAddonDT();
	bool GetAddonDesc(int AddonID, struct FString* Desc);
	float GetAddonCustomParamConfigValue(int AddonID, EPEAddonCustomParamType ParamType);
	EAddonControlCharacterPolicyOnDeath GetAddonControlCharacterPolicyOnDeath();
	void ExtractAddonTable(const struct FString& GameModeId, TArray<struct FGameModeAddonInfo>* AddonList);
};


// Class Addon.AddonParameterCollection
// 0x0030 (0x0058 - 0x0028)
class UAddonParameterCollection : public UObject
{
public:
	TArray<struct FAddonParameterInt>                  IntParameters;                                            // 0x0028(0x0010) (Edit, ZeroConstructor, DisableEditOnInstance)
	TArray<struct FAddonParameterFloat>                FloatParameters;                                          // 0x0038(0x0010) (Edit, ZeroConstructor, DisableEditOnInstance)
	TArray<struct FAddonParameterBool>                 BoolParameters;                                           // 0x0048(0x0010) (Edit, ZeroConstructor, DisableEditOnInstance)

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class Addon.AddonParameterCollection");
		return pStaticClass;
	}


	void SetIntParameter(const struct FName& ParameterName, int ParameterValue);
	void SetFloatParameter(const struct FName& ParameterName, float ParameterValue);
	void SetBoolParameter(const struct FName& ParameterName, bool ParameterValue);
	int GetIntParameter(const struct FName& ParameterName, int DefaultValue);
	float GetFloatParameter(const struct FName& ParameterName, float DefaultValue);
	bool GetBoolParameter(const struct FName& ParameterName, bool DefaultValue);
};


// Class Addon.AddonObjectItemHandle
// 0x0160 (0x0188 - 0x0028)
class UAddonObjectItemHandle : public UObject
{
public:
	unsigned char                                      UnknownData00[0x68];                                      // 0x0028(0x0068) MISSED OFFSET
	bool                                               bReplicates;                                              // 0x0090(0x0001) (Edit, ZeroConstructor, DisableEditOnInstance, IsPlainOldData)
	unsigned char                                      UnknownData01[0x7];                                       // 0x0091(0x0007) MISSED OFFSET
	TArray<class UClass*>                              ReplicatedSubObjectClasses;                               // 0x0098(0x0010) (Edit, ZeroConstructor, DisableEditOnInstance)
	struct FTickFunction                               AddonTickFunction;                                        // 0x00A8(0x0058) (Edit, DisableEditOnInstance)
	int                                                AddonID;                                                  // 0x0100(0x0004) (BlueprintVisible, BlueprintReadOnly, Net, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData02[0x44];                                      // 0x0104(0x0044) MISSED OFFSET
	TArray<class UObject*>                             ReplicatedSubObjects;                                     // 0x0148(0x0010) (Net, ZeroConstructor, Transient)
	TArray<class UObject*>                             DebugSubObjects;                                          // 0x0158(0x0010) (BlueprintVisible, ZeroConstructor, Transient)
	unsigned char                                      UnknownData03[0x20];                                      // 0x0168(0x0020) MISSED OFFSET

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class Addon.AddonObjectItemHandle");
		return pStaticClass;
	}


	void SetAddonTickInterval(float NewInterval);
	void SetAddonTickEnabled(bool bNewEnabled);
	void ProcessPawnEvent(const struct FName& FunctionName, const struct FName& DelegateName);
	void ProcessControllerEvent(const struct FName& FunctionName, const struct FName& DelegateName);
	bool HasAuthority();
	TArray<class UObject*> GetSubObjects();
	TEnumAsByte<ENetRole> GetOwnerRole();
	void BlueprintTick(float DeltaTime);
	float BlueprintOnTakeAnyDamage(class AActor* Victim, float Damage, class UDamageType* DamageTypeCDO, class AActor* DamageCauser, unsigned char DamageTypeID, EDamageModifyPhase Phase);
	void BlueprintOnRemoved();
	void BlueprintOnPawnStateChanged();
	void BlueprintOnPawnRevived();
	void BlueprintOnPawnRespawned();
	void BlueprintOnPawnDead(class APawn* Pawn, bool bDying);
	void BlueprintOnItemUpdated(const struct FItemDefineID& ItemID);
	void BlueprintOnItemRemoved(const struct FItemDefineID& ItemID);
	float BlueprintOnInstigateAnyDamage(class AActor* Victim, float Damage, class UDamageType* DamageTypeCDO, class AActor* DamageCauser, unsigned char DamageTypeID, EDamageModifyPhase Phase);
	void BlueprintOnAdded();
};


// Class Addon.AddonsManagerComponent
// 0x0118 (0x0240 - 0x0128)
class UAddonsManagerComponent : public UActorComponent
{
public:
	TArray<struct FAddonData>                          Addons;                                                   // 0x0128(0x0010) (ZeroConstructor, Transient)
	TArray<int>                                        TickableAddons;                                           // 0x0138(0x0010) (ZeroConstructor, Transient)
	TArray<class UObject*>                             ReplicatedAddons;                                         // 0x0148(0x0010) (Net, ZeroConstructor)
	struct FAddonReplicatedDebugInfoList               AddonDebuggerInfo;                                        // 0x0158(0x0010) (Net)
	TScriptInterface<class UItemContainerInterface>    CachedItemContainer;                                      // 0x0168(0x0010) (ZeroConstructor, Transient, IsPlainOldData)
	bool                                               bHasPossessPawn;                                          // 0x0178(0x0001) (ZeroConstructor, Transient, IsPlainOldData)
	unsigned char                                      UnknownData00[0x7];                                       // 0x0179(0x0007) MISSED OFFSET
	class AController*                                 ControllerOwner;                                          // 0x0180(0x0008) (ZeroConstructor, Transient, IsPlainOldData)
	class ASTExtraPlayerController*                    PCOwner;                                                  // 0x0188(0x0008) (ZeroConstructor, Transient, IsPlainOldData)
	class AAIController*                               AICOwner;                                                 // 0x0190(0x0008) (ZeroConstructor, Transient, IsPlainOldData)
	class APawn*                                       PawnOwner;                                                // 0x0198(0x0008) (ZeroConstructor, Transient, IsPlainOldData)
	class ACharacter*                                  CharacterOwner;                                           // 0x01A0(0x0008) (ZeroConstructor, Transient, IsPlainOldData)
	class ASTExtraCharacter*                           ExtraCharacterOwner;                                      // 0x01A8(0x0008) (ZeroConstructor, Transient, IsPlainOldData)
	class ASTExtraBaseCharacter*                       BaseCharacterOwner;                                       // 0x01B0(0x0008) (ZeroConstructor, Transient, IsPlainOldData)
	class ASTExtraPlayerCharacter*                     PlayerCharacterOwner;                                     // 0x01B8(0x0008) (ZeroConstructor, Transient, IsPlainOldData)
	TArray<struct FAddonPendingAddStruct>              PendingAddList;                                           // 0x01C0(0x0010) (ZeroConstructor, Transient)
	TArray<class UObject*>                             ClientPendingAddList;                                     // 0x01D0(0x0010) (ZeroConstructor, Transient)
	TArray<int>                                        PendingRemoveList;                                        // 0x01E0(0x0010) (ZeroConstructor, Transient)
	TArray<int>                                        PendingReAddList;                                         // 0x01F0(0x0010) (ZeroConstructor, Transient)
	TArray<class UAddonParameterCollection*>           ParamterCollections;                                      // 0x0200(0x0010) (ZeroConstructor, Transient)
	struct FScriptMulticastDelegate                    OnAddonDebuggerInfoChangedDynamicDelegate;                // 0x0210(0x0010) (BlueprintVisible, BlueprintReadOnly, ZeroConstructor, InstancedReference, BlueprintAssignable)
	struct FScriptMulticastDelegate                    OnAddonAddedDelegate;                                     // 0x0220(0x0010) (BlueprintVisible, BlueprintReadOnly, ZeroConstructor, InstancedReference, BlueprintAssignable)
	struct FScriptMulticastDelegate                    OnAddonRemovedDelegate;                                   // 0x0230(0x0010) (BlueprintVisible, BlueprintReadOnly, ZeroConstructor, InstancedReference, BlueprintAssignable)

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class Addon.AddonsManagerComponent");
		return pStaticClass;
	}


	void SetAddonTickInterval(int AddonID, float NewInterval);
	void SetAddonTickEnabled(int AddonID, bool bNewEnabled);
	void RemoveAllAddons();
	void RemoveAddon(int AddonID);
	float OnTakeAnyDamage(class AActor* Victim, float Damage, class UDamageType* DamageTypeCDO, class AActor* DamageCauser, unsigned char DamageTypeID, EDamageModifyPhase Phase);
	void OnRep_ReplicatedAddons();
	void OnRep_AddonDebuggerInfo();
	void OnPEAddonUnApply(int AddonID, class UPEAddonPassiveSkill* AddonPassiveSkill);
	void OnPawnStateLeft(EPawnState State);
	void OnPawnStateInterrupted(EPawnState State, EPawnState InteruptedBy);
	void OnPawnStateEntered(EPawnState State);
	void OnPawnRevived();
	void OnPawnHealthStatusChanged(TEnumAsByte<ECharacterHealthStatus> Prev, TEnumAsByte<ECharacterHealthStatus> New);
	void OnPawnDead(class ASTExtraCharacter* DeadCharacter, class AController* Killer, class AActor* DamageCauser, const struct FHitResult& KillingHitInfo, const struct FVector& KillingHitImpulseDir, int KillingHitDamageTypeID, class USTExtraDamageType* DamageTypeClass, bool IsHeadShotDamage);
	float OnInstigateAnyDamage(class AActor* Victim, float Damage, class UDamageType* DamageTypeCDO, class AActor* DamageCauser, unsigned char DamageTypeID, EDamageModifyPhase Phase);
	void OnControllerUnPossessedPawn(class APawn* Pawn);
	void OnControllerPossessedPawn(class APawn* Pawn);
	void OnCharacterDead(class ASTExtraBaseCharacter* DeadCharacter);
	bool HasAddon(int AddonID);
	void GM_AddAddonWithContext(const struct FGMReqAddAddonContext& AddonContext);
	class ASTExtraPlayerController* GetPlayerController();
	class ASTExtraPlayerCharacter* GetPlayerCharacter();
	class APawn* GetPawn();
	TScriptInterface<class UItemContainerInterface> GetItemContainerInterface();
	class ASTExtraCharacter* GetExtraCharacter();
	class AController* GetController();
	class ACharacter* GetCharacter();
	class ASTExtraBaseCharacter* GetBaseCharacter();
	void GetAllAddonObjects(TArray<class UObject*>* AddonObjects);
	class AAIController* GetAIController();
	struct FString GetAddonOwnerDebugName();
	void CustomHandleCharaterDeath_BP();
	void AddAddonWithContext(const struct FReqAddAddonContext& AddAddonContext);
	void AddAddon(int AddonID);
};


// Class Addon.PEAddonPassiveSkill
// 0x00B0 (0x08D0 - 0x0820)
class UPEAddonPassiveSkill : public UPESkillPassiveSkill
{
public:
	unsigned char                                      UnknownData00[0x8];                                       // 0x0820(0x0008) MISSED OFFSET
	struct FScriptMulticastDelegate                    OnPEAddonUnApplyDelegate;                                 // 0x0828(0x0010) (ZeroConstructor, InstancedReference)
	struct FGameplayTagContainer                       AddonTags;                                                // 0x0838(0x0020) (Edit, BlueprintVisible, BlueprintReadOnly, DisableEditOnInstance)
	int                                                AddonID;                                                  // 0x0858(0x0004) (BlueprintVisible, BlueprintReadOnly, Net, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData01[0x4];                                       // 0x085C(0x0004) MISSED OFFSET
	struct FPEAddonCustomParamContext                  OverrideCustomParams;                                     // 0x0860(0x0050) (BlueprintVisible, BlueprintReadOnly)
	bool                                               bAlreadyGatherFloatGetters;                               // 0x08B0(0x0001) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData02[0x7];                                       // 0x08B1(0x0007) MISSED OFFSET
	TArray<class UProperty*>                           SavedGatherFloatGetters;                                  // 0x08B8(0x0010) (ZeroConstructor)
	unsigned char                                      UnknownData03[0x8];                                       // 0x08C8(0x0008) MISSED OFFSET

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class Addon.PEAddonPassiveSkill");
		return pStaticClass;
	}


	void InitAddonCustomParamGetter();
	float GetCustomParamGetterValue(const struct FFloatGetter& InFloatGetter);
	float GetCustomParamConfigValue(EPEAddonCustomParamType InParamKey);
	struct FString GetAddonOwnerDebugName();
	bool CheckCustomParamsConfigValid(class UStructProperty* StructProperty, const struct FFloatGetter& FloatGetter, bool ShowLog, bool ShowTips);
	void BlueprintOnRemoved();
	void BlueprintOnPreAdd();
	void BlueprintOnClientRemoved();
	void BlueprintOnClientAdded();
	void BlueprintOnAdded();
};


}

