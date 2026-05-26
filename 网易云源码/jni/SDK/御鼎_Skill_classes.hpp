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

// Class Skill.UTSkillWidget
// 0x0048 (0x0850 - 0x0808)
class UUTSkillWidget : public UUAEUserWidget
{
public:
	bool                                               bConsumeInput;                                            // 0x0808(0x0001) (Edit, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x7];                                       // 0x0809(0x0007) MISSED OFFSET
	struct FString                                     SkillUIAttachPanelName;                                   // 0x0810(0x0010) (Edit, BlueprintVisible, ZeroConstructor)
	class UUAEUserWidget*                              SkillUIRoot;                                              // 0x0820(0x0008) (ExportObject, ZeroConstructor, InstancedReference, IsPlainOldData)
	class UPanelWidget*                                SkillUIRootPanel;                                         // 0x0828(0x0008) (ExportObject, ZeroConstructor, InstancedReference, IsPlainOldData)
	bool                                               bHideUnlessSkillActive;                                   // 0x0830(0x0001) (Edit, ZeroConstructor, DisableEditOnInstance, IsPlainOldData)
	unsigned char                                      UnknownData01[0x7];                                       // 0x0831(0x0007) MISSED OFFSET
	class UUTSkillManagerComponent*                    SkillManager;                                             // 0x0838(0x0008) (ExportObject, ZeroConstructor, InstancedReference, IsPlainOldData)
	class UClass*                                      skillClass;                                               // 0x0840(0x0008) (ZeroConstructor, IsPlainOldData)
	int                                                SkillUIID;                                                // 0x0848(0x0004) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData02[0x4];                                       // 0x084C(0x0004) MISSED OFFSET

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class Skill.UTSkillWidget");
		return pStaticClass;
	}


	void TriggerPassiveEvent(TEnumAsByte<EUTSkillEventType> SkillEvent);
	void TriggerEvent(TEnumAsByte<EUTSkillEventType> SkillEvent);
	void SetSkillUIID(int ID);
	void SetSkillManager(class UUTSkillManagerComponent* manager);
	void SetSkillClass(class UClass* InSkillClass);
	void RemoveSkillUI();
	void RemoveFromUIManager();
	void OnSkillWidgetInitFinish();
	bool IsTickFinish();
	bool IsTickCDCasting();
	bool IsCDReady();
	int GetSkillUIID();
	struct FString GetSkillName();
	class UUTSkillManagerComponent* GetSkillManger();
	class UUTSkillManagerComponent* GetSkillManager();
	int GetSkillIndexBySkillComponent(class UUTSkillManagerComponent* InComponent);
	int GetSkillIndex();
	class UClass* GetSkillClass();
	TArray<float> GetSkillCDProgress();
	TArray<float> GetSkillCDByType(int Type);
	TArray<class UUTSkillCDBase*> GetSkillCDBases();
	class AUTSkill* GetSkill();
	float GetMaxEnergy(int Index);
	class APlayerController* GetLocalPlayerController();
	float GetEnergyValue(int Index);
	float GetEnergyThreshold(int Index);
	float GetDeltaEnergy(int Index);
	float GetCurrentCountTime(int Index);
	void DoRemove();
};


// Class Skill.UTSkillBaseWidget
// 0x0060 (0x0188 - 0x0128)
class UUTSkillBaseWidget : public UActorComponent
{
public:
	unsigned char                                      UnknownData00[0x10];                                      // 0x0128(0x0010) MISSED OFFSET
	bool                                               bWidgetEnabled;                                           // 0x0138(0x0001) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData01[0x7];                                       // 0x0139(0x0007) MISSED OFFSET
	struct FString                                     WidgetDescription;                                        // 0x0140(0x0010) (ZeroConstructor)
	class AUTSkill*                                    OwnerSkillPrivate;                                        // 0x0150(0x0008) (ZeroConstructor, Transient, IsPlainOldData)
	int                                                ParentNodeIndex;                                          // 0x0158(0x0004) (ZeroConstructor, Transient, IsPlainOldData)
	unsigned char                                      UnknownData02[0x4];                                       // 0x015C(0x0004) MISSED OFFSET
	struct FString                                     Tag;                                                      // 0x0160(0x0010) (Edit, ZeroConstructor)
	unsigned char                                      UnknownData03[0x10];                                      // 0x0170(0x0010) MISSED OFFSET
	class UObject*                                     CurOwnerActorComponent;                                   // 0x0180(0x0008) (BlueprintVisible, BlueprintReadOnly, ZeroConstructor, Transient, IsPlainOldData)

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class Skill.UTSkillBaseWidget");
		return pStaticClass;
	}


	void SetValueAsWeakObject(const struct FUAEBlackboardKeySelector& Key, class UObject* ObjectValue);
	void SetValueAsVector(const struct FUAEBlackboardKeySelector& Key, const struct FVector& VectorValue);
	void SetValueAsString(const struct FUAEBlackboardKeySelector& Key, const struct FString& StringValue);
	void SetValueAsRotator(const struct FUAEBlackboardKeySelector& Key, const struct FRotator& RotatorValue);
	void SetValueAsObject(const struct FUAEBlackboardKeySelector& Key, class UObject* ObjectValue);
	void SetValueAsName(const struct FUAEBlackboardKeySelector& Key, const struct FName& NameValue);
	void SetValueAsInt(const struct FUAEBlackboardKeySelector& Key, int IntValue);
	void SetValueAsFloat(const struct FUAEBlackboardKeySelector& Key, float FloatValue);
	void SetValueAsEnum(const struct FUAEBlackboardKeySelector& Key, unsigned char EnumValue);
	void SetValueAsClass(const struct FUAEBlackboardKeySelector& Key, class UClass* ClassValue);
	void SetValueAsBool(const struct FUAEBlackboardKeySelector& Key, bool BoolValue);
	bool IsExistWeakObject(const struct FUAEBlackboardKeySelector& Key);
	bool IsExistVector(const struct FUAEBlackboardKeySelector& Key);
	bool IsExistString(const struct FUAEBlackboardKeySelector& Key);
	bool IsExistRotator(const struct FUAEBlackboardKeySelector& Key);
	bool IsExistObject(const struct FUAEBlackboardKeySelector& Key);
	bool IsExistName(const struct FUAEBlackboardKeySelector& Key);
	bool IsExistInt(const struct FUAEBlackboardKeySelector& Key);
	bool IsExistFloat(const struct FUAEBlackboardKeySelector& Key);
	bool IsExistEnum(const struct FUAEBlackboardKeySelector& Key);
	bool IsExistClass(const struct FUAEBlackboardKeySelector& Key);
	bool IsExistBool(const struct FUAEBlackboardKeySelector& Key);
	class UObject* GetValueAsWeakObject(const struct FUAEBlackboardKeySelector& Key);
	class AActor* GetValueAsWeakActor(const struct FUAEBlackboardKeySelector& Key);
	struct FVector GetValueAsVector(const struct FUAEBlackboardKeySelector& Key);
	struct FString GetValueAsString(const struct FUAEBlackboardKeySelector& Key);
	struct FRotator GetValueAsRotator(const struct FUAEBlackboardKeySelector& Key);
	class UObject* GetValueAsObject(const struct FUAEBlackboardKeySelector& Key);
	struct FName GetValueAsName(const struct FUAEBlackboardKeySelector& Key);
	int GetValueAsInt(const struct FUAEBlackboardKeySelector& Key);
	float GetValueAsFloat(const struct FUAEBlackboardKeySelector& Key);
	unsigned char GetValueAsEnum(const struct FUAEBlackboardKeySelector& Key);
	class UClass* GetValueAsClass(const struct FUAEBlackboardKeySelector& Key);
	bool GetValueAsBool(const struct FUAEBlackboardKeySelector& Key);
	class AActor* GetValueAsActor(const struct FUAEBlackboardKeySelector& Key);
	class UUAEBlackboard* GetUAEBlackboardBySkillComp(class UUTSkillManagerComponent* InOwnerSkillManager);
	class UUAEBlackboard* GetUAEBlackboard();
	class UUTSkillManagerComponent* GetOwnerSkillManager();
	class AUTSkill* GetOwnerSkill();
	class AActor* GetOwnerPawn();
	class UObject* GetOwnerComponent();
	TMap<TWeakObjectPtr<class AActor>, class UUAEBlackboard*> GetActorBlackboardBySkillComp(class UUTSkillManagerComponent* InOwnerSkillManager);
	TMap<TWeakObjectPtr<class AActor>, class UUAEBlackboard*> GetActorBlackboard();
};


// Class Skill.UTSkillEffect
// 0x0000 (0x0188 - 0x0188)
class UUTSkillEffect : public UUTSkillBaseWidget
{
public:

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class Skill.UTSkillEffect");
		return pStaticClass;
	}


	void UpdateAction(class UObject* InstanceNodeContainer, float DeltaSeconds);
	void UndoAction(class UObject* InstanceNodeContainer);
	void PreCloseSkill(class UUTSkillManagerComponent* SkillManagerComponent, class AUTSkill* CurOwnerSkill);
	void PostInitSkill(class UUTSkillManagerComponent* SkillManagerComponent, class AUTSkill* CurOwnerSkill);
	void PostActiveSkill(class UUTSkillManagerComponent* SkillManagerComponent, class AUTSkill* CurOwnerSkill);
	void DoHurtAppearance(class UUTSkillManagerComponent* SkillManagerComponent, class AActor* Victim);
	bool DoAction(class UObject* InstanceNodeContainer);
};


// Class Skill.UTSkillAction
// 0x0028 (0x01B0 - 0x0188)
class UUTSkillAction : public UUTSkillEffect
{
public:
	struct FUTSkillActionCreateData                    BaseData;                                                 // 0x0188(0x0010) (Edit)
	bool                                               bFinalizeBeforeDestructToggle;                            // 0x0198(0x0001) (Edit, ZeroConstructor, IsPlainOldData)
	bool                                               bClearTimerAfterReset;                                    // 0x0199(0x0001) (Edit, ZeroConstructor, IsPlainOldData)
	unsigned char                                      ActionFlags;                                              // 0x019A(0x0001) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0xD];                                       // 0x019B(0x000D) MISSED OFFSET
	bool                                               bOpenAsynchronousLock_Realdo;                             // 0x01A8(0x0001) (Edit, ZeroConstructor, DisableEditOnInstance, IsPlainOldData)
	bool                                               bOpenAsynchronousLock_Undo;                               // 0x01A9(0x0001) (Edit, ZeroConstructor, DisableEditOnInstance, IsPlainOldData)
	bool                                               bOpenAsynchronousLock_Update;                             // 0x01AA(0x0001) (Edit, ZeroConstructor, DisableEditOnInstance, IsPlainOldData)
	bool                                               bOpenAsynchronousLock_Reset;                              // 0x01AB(0x0001) (Edit, ZeroConstructor, DisableEditOnInstance, IsPlainOldData)
	unsigned char                                      UnknownData01[0x4];                                       // 0x01AC(0x0004) MISSED OFFSET

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class Skill.UTSkillAction");
		return pStaticClass;
	}


	void UpdateAction_Internal(float DeltaSeconds);
	void UpdateAction(class UObject* InstanceNodeContainer, float DeltaSeconds);
	void UndoAction_Internal();
	void UndoAction(class UObject* InstanceNodeContainer);
	void Reset_Internal();
	void Reset(class UObject* InstanceNodeContainer);
	bool RealDoAction_Internal();
	bool RealDoAction(class UObject* InstanceNodeContainer);
	void OnUpdateAction(float DeltaSeconds);
	void OnUndoAction();
	void OnReset();
	bool OnRealDoAction();
	void OnPreCloseSkill(class UUTSkillManagerComponent* SkillManagerComponent, class AUTSkill* CurOwnerSkill);
	void OnPostInitSkill(class UUTSkillManagerComponent* SkillManagerComponent, class AUTSkill* CurOwnerSkill);
	void OnPostActiveSkill(class UUTSkillManagerComponent* SkillManagerComponent, class AUTSkill* CurOwnerSkill);
	void OnFinalizeBeforeDestruct();
	bool JudgeNeedPhaseWait();
	bool DoAction(class UObject* InstanceNodeContainer);
	void BlueprintRemoveLayer();
	void AsynchronousLockReport();
};


// Class Skill.UTSkillCondition
// 0x0000 (0x0188 - 0x0188)
class UUTSkillCondition : public UUTSkillBaseWidget
{
public:

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class Skill.UTSkillCondition");
		return pStaticClass;
	}


	bool IsTargetOK(class UObject* SkillManagerComponent, class AActor* Target);
	bool IsOK_Internal();
	bool IsOK(class UObject* SkillManagerComponent);
};


// Class Skill.UTSkill
// 0x0290 (0x0860 - 0x05D0)
class AUTSkill : public AActor
{
public:
	unsigned char                                      UnknownData00[0x8];                                       // 0x05D0(0x0008) MISSED OFFSET
	bool                                               bNeedSync;                                                // 0x05D8(0x0001) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData01[0x7];                                       // 0x05D9(0x0007) MISSED OFFSET
	struct FString                                     SkillName;                                                // 0x05E0(0x0010) (Edit, BlueprintVisible, ZeroConstructor)
	struct FName                                       SkillGroup;                                               // 0x05F0(0x0008) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	TArray<EFSkillType>                                SkillTypes;                                               // 0x05F8(0x0010) (Edit, BlueprintVisible, ZeroConstructor)
	bool                                               bSinglePhaseRep;                                          // 0x0608(0x0001) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	bool                                               bSinglePhaseRepWithRPC;                                   // 0x0609(0x0001) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	bool                                               bPhaseJumpUnLimit;                                        // 0x060A(0x0001) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	bool                                               bOBResimulate;                                            // 0x060B(0x0001) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	ESkillCastType                                     SkillCastType;                                            // 0x060C(0x0001) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	bool                                               bShouldMonopolize;                                        // 0x060D(0x0001) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData02[0x2];                                       // 0x060E(0x0002) MISSED OFFSET
	unsigned char                                      UnknownData03[0x10];                                      // 0x060E(0x0010) UNKNOWN PROPERTY: ArrayProperty Skill.UTSkill.NotStoppedMonopolizeSkillClass
	unsigned char                                      UnknownData04[0x10];                                      // 0x0620(0x0010) UNKNOWN PROPERTY: ArrayProperty Skill.UTSkill.NotAllowedMonopolizeSkillClass
	int                                                NotAllowedMonopolizeSkillPromptID;                        // 0x0630(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	bool                                               bMonopolizeSelf;                                          // 0x0634(0x0001) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	EVehicleInterruptType                              VehicleInterruptType;                                     // 0x0635(0x0001) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	bool                                               bMeleeSkill;                                              // 0x0636(0x0001) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	bool                                               bCheckFirstPhaseConditions;                               // 0x0637(0x0001) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	bool                                               bNeedAutonomousClientSimulate;                            // 0x0638(0x0001) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	bool                                               bNeedSyncStopAfterPrePerformance;                         // 0x0639(0x0001) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	bool                                               bKeepCastingWhenDisconnect;                               // 0x063A(0x0001) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	bool                                               bStopUntilSkillFinish;                                    // 0x063B(0x0001) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	bool                                               bNeedDeathReplay;                                         // 0x063C(0x0001) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	bool                                               USE_NEW_SKILLCD;                                          // 0x063D(0x0001) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData05[0x2];                                       // 0x063E(0x0002) MISSED OFFSET
	struct FUTSkillCreateData                          BaseData;                                                 // 0x0640(0x0180) (Edit, BlueprintVisible)
	int                                                SkillCategory;                                            // 0x07C0(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData06[0x4];                                       // 0x07C4(0x0004) MISSED OFFSET
	TArray<struct FUAEBlackboardParameter>             BlackboardParamList;                                      // 0x07C8(0x0010) (Edit, BlueprintVisible, ZeroConstructor)
	int                                                ItemID;                                                   // 0x07D8(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	bool                                               bEditUgcAdvancedConfig;                                   // 0x07DC(0x0001) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData07[0x3];                                       // 0x07DD(0x0003) MISSED OFFSET
	class UUTSkillPhase*                               BasePhase;                                                // 0x07E0(0x0008) (Edit, BlueprintVisible, ExportObject, ZeroConstructor, InstancedReference, IsPlainOldData)
	TMap<class UObject*, int>                          InstancedNodeNameToMemoryMap;                             // 0x07E8(0x0050) (ZeroConstructor)
	int                                                InstancedNodesTotalSize;                                  // 0x0838(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                CurComponentNameIndex;                                    // 0x083C(0x0004) (ZeroConstructor, IsPlainOldData)
	bool                                               IsSkillEnabled;                                           // 0x0840(0x0001) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData08[0x7];                                       // 0x0841(0x0007) MISSED OFFSET
	class USkillGlobalUIDDataAsset*                    LoadedGlobalUIDDataAsset;                                 // 0x0848(0x0008) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData09[0x10];                                      // 0x0850(0x0010) MISSED OFFSET

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class Skill.UTSkill");
		return pStaticClass;
	}


	void StopSkillTickCDWhenEnd(class UUTSkillManagerComponent* SkillManagerComponent);
	void StopSkillTickCD(class UUTSkillManagerComponent* SkillManagerComponent, int coolDownIndex);
	void SetSkillPhasePercentage(class UUTSkillManagerComponent* SkillManagerComponent, float Percentage);
	bool OnEvent(class UUTSkillManagerComponent* SkillManagerComponent, TEnumAsByte<EUTSkillEventType> TheEventType, int PhaseIndex);
	bool JumpToPhase(class UUTSkillManagerComponent* SkillManagerComponent, int PhaseID);
	bool IsSkillSinglePhaseRep();
	bool IsCDOK(class UUTSkillManagerComponent* SkillManagerComponent);
	class UUTSkillManagerComponent* GetSpecificSkillManager();
	class UUAEBlackboard* GetSpecificBlackboard();
	float GetSkillPhasePercentage(class UUTSkillManagerComponent* SkillManagerComponent);
	class UUTSkillPhase* GetSkillPhase(int PhaseIndex);
	int GetSkillGlobalUID();
	TArray<class UUTSkillCDBase*> GetSkillCDInfo(class UUTSkillManagerComponent* SkillManagerComponent);
	class UActorComponent* GetComponentByTag(class UClass* ComponentClass, const struct FName& Tag);
	void FillPhases();
	void DoSkillCoolDown(class UUTSkillManagerComponent* SkillManagerComponent, int coolDownIndex, float SpecialEnergyCost);
	bool CheckPlayCondition(class UUTSkillManagerComponent* SkillManagerComponent);
	bool CanSinglePhaseRepWithRPC();
	bool CanBePlayed(class UUTSkillManagerComponent* SkillManagerComponent, bool bShowErrorMsg);
};


// Class Skill.UTSkillManagerComponent
// 0x0BA8 (0x0CD0 - 0x0128)
class UUTSkillManagerComponent : public UActorComponent
{
public:
	unsigned char                                      UnknownData00[0x48];                                      // 0x0128(0x0048) MISSED OFFSET
	TArray<struct FUTSkillPhaseListSynData>            SkillPhaseListSynData;                                    // 0x0170(0x0010) (BlueprintVisible, BlueprintReadOnly, Net, ZeroConstructor, Transient)
	unsigned char                                      UnknownData01[0x10];                                      // 0x0180(0x0010) MISSED OFFSET
	struct FSkillSinglePhaseData                       SinglePhaseData;                                          // 0x0190(0x0010) (BlueprintVisible, Net)
	struct FSkillSinglePhaseData                       SinglePhaseDataWithRPC;                                   // 0x01A0(0x0010) (BlueprintVisible)
	unsigned char                                      UnknownData02[0x10];                                      // 0x01B0(0x0010) MISSED OFFSET
	TArray<struct FUTSkillUIDRepData>                  SkillUIDRepDataList;                                      // 0x01C0(0x0010) (BlueprintVisible, Net, ZeroConstructor)
	struct FScriptMulticastDelegate                    OnTickEvent;                                              // 0x01D0(0x0010) (ZeroConstructor, InstancedReference)
	struct FScriptMulticastDelegate                    OnInitOneSkillFinish;                                     // 0x01E0(0x0010) (BlueprintVisible, ZeroConstructor, InstancedReference, BlueprintAssignable)
	bool                                               bHideUIOnEndViewTarget;                                   // 0x01F0(0x0001) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData03[0x7];                                       // 0x01F1(0x0007) MISSED OFFSET
	struct FScriptMulticastDelegate                    OnSkillCDRepChange;                                       // 0x01F8(0x0010) (ZeroConstructor, InstancedReference, BlueprintAssignable)
	float                                              SkillCDScale;                                             // 0x0208(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData04[0x4];                                       // 0x020C(0x0004) MISSED OFFSET
	TArray<struct FSkillCDRepData>                     SyncSkillCDDatas;                                         // 0x0210(0x0010) (BlueprintVisible, Net, ZeroConstructor)
	unsigned char                                      UnknownData05[0x8];                                       // 0x0220(0x0008) MISSED OFFSET
	TArray<struct FUTAddedSkillSturct>                 RepAddedSkillStructList;                                  // 0x0228(0x0010) (BlueprintVisible, Net, ZeroConstructor)
	unsigned char                                      UnknownData06[0x10];                                      // 0x0238(0x0010) MISSED OFFSET
	struct FScriptDelegate                             CustomGetSkillRootUI_Override;                            // 0x0248(0x0010) (BlueprintVisible, ZeroConstructor, InstancedReference)
	struct FScriptMulticastDelegate                    ChangeActorBlackboard;                                    // 0x0258(0x0010) (ZeroConstructor, InstancedReference, BlueprintAssignable)
	class AActor*                                      OwnerActor;                                               // 0x0268(0x0008) (BlueprintVisible, ZeroConstructor, IsPlainOldData)
	TArray<class UObject*>                             TestList;                                                 // 0x0270(0x0010) (Edit, BlueprintVisible, ZeroConstructor)
	unsigned char                                      UnknownData07[0x10];                                      // 0x0280(0x0010) UNKNOWN PROPERTY: ArrayProperty Skill.UTSkillManagerComponent.SkillArchetypes
	TArray<class UClass*>                              SkillHardReferenceList;                                   // 0x0290(0x0010) (Edit, BlueprintVisible, ZeroConstructor)
	TArray<int>                                        SkillInitIndices;                                         // 0x02A0(0x0010) (Edit, BlueprintVisible, ZeroConstructor)
	TArray<int>                                        SkillInitIndicesOnHighLevelDevices;                       // 0x02B0(0x0010) (Edit, BlueprintVisible, ZeroConstructor)
	TArray<class AUTSkill*>                            Skills;                                                   // 0x02C0(0x0010) (BlueprintVisible, BlueprintReadOnly, ZeroConstructor, Transient)
	unsigned char                                      UnknownData08[0x50];                                      // 0x02D0(0x0050) MISSED OFFSET
	bool                                               bShowSkillUI;                                             // 0x0320(0x0001) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData09[0x7];                                       // 0x0321(0x0007) MISSED OFFSET
	TArray<TWeakObjectPtr<class UUAEUserWidget>>       AsyncLoadedSkillUI;                                       // 0x0328(0x0010) (ExportObject, ZeroConstructor, Transient)
	TMap<TWeakObjectPtr<class UObject>, class UUAEBlackboard*> SkillsBlackboardMap;                                      // 0x0338(0x0050) (ZeroConstructor, Transient)
	struct FReplicatedBlackboardCollection             ReplicatedBlackboard;                                     // 0x0388(0x0050) (Net)
	struct FScriptMulticastDelegate                    OnPostRep_ReplicatedBlackboard;                           // 0x03D8(0x0010) (ZeroConstructor, InstancedReference, BlueprintAssignable)
	TMap<TWeakObjectPtr<class AActor>, class UUAEBlackboard*> ActorBlackboardMap;                                       // 0x03E8(0x0050) (ZeroConstructor)
	TMap<class AUTSkill*, int>                         SkillToIndexMap;                                          // 0x0438(0x0050) (ZeroConstructor)
	TMap<class AUTSkill*, int>                         SkillCurPhaseIndexes;                                     // 0x0488(0x0050) (ZeroConstructor)
	TMap<class AUTSkill*, int>                         LastPhaseIndexes;                                         // 0x04D8(0x0050) (ZeroConstructor)
	unsigned char                                      UnknownData10[0x50];                                      // 0x0528(0x0050) UNKNOWN PROPERTY: SetProperty Skill.UTSkillManagerComponent.PendingSkillForResume
	unsigned char                                      UnknownData11[0x140];                                     // 0x0578(0x0140) MISSED OFFSET
	TArray<struct FUTSkillCreateData>                  SkillBaseDatas;                                           // 0x06B8(0x0010) (BlueprintVisible, ZeroConstructor)
	TMap<int, int>                                     SkillUIDToBaseData;                                       // 0x06C8(0x0050) (BlueprintVisible, ZeroConstructor)
	unsigned char                                      UnknownData12[0x80];                                      // 0x0718(0x0080) MISSED OFFSET
	struct FScriptMulticastDelegate                    OnSkillHit;                                               // 0x0798(0x0010) (ZeroConstructor, InstancedReference, BlueprintAssignable)
	struct FScriptMulticastDelegate                    OnSkillCast;                                              // 0x07A8(0x0010) (ZeroConstructor, InstancedReference, BlueprintAssignable)
	struct FScriptMulticastDelegate                    OnPostSkillCast;                                          // 0x07B8(0x0010) (ZeroConstructor, InstancedReference, BlueprintAssignable)
	unsigned char                                      UnknownData13[0x2];                                       // 0x07C8(0x0002) MISSED OFFSET
	bool                                               bForceStartSkillAction;                                   // 0x07CA(0x0001) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData14[0x55];                                      // 0x07CB(0x0055) MISSED OFFSET
	float                                              PhasePercentage;                                          // 0x0820(0x0004) (ZeroConstructor, Transient, IsPlainOldData)
	unsigned char                                      UnknownData15[0x4];                                       // 0x0824(0x0004) MISSED OFFSET
	TMap<int, int>                                     UIDToSyncSkillActiveStateData;                            // 0x0828(0x0050) (ZeroConstructor)
	TArray<struct FSkillActiveRepData>                 SyncSkillActiveStateDatas;                                // 0x0878(0x0010) (Net, ZeroConstructor)
	TMap<int, int>                                     UIDToSyncSkillCDDatas;                                    // 0x0888(0x0050) (BlueprintVisible, ZeroConstructor)
	struct FUTSkillHitInfo                             SkillHitInfo;                                             // 0x08D8(0x0038) (Net, Transient)
	struct FUTSkillHitEnvInfo                          SkillHitEnvInfo;                                          // 0x0910(0x0030)
	bool                                               bDebugSkillInfo;                                          // 0x0940(0x0001) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData16[0x5F];                                      // 0x0941(0x005F) MISSED OFFSET
	bool                                               bNeedBeginInitOnSimulate;                                 // 0x09A0(0x0001) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData17[0x7];                                       // 0x09A1(0x0007) MISSED OFFSET
	struct FScriptMulticastDelegate                    SkillStopEvent;                                           // 0x09A8(0x0010) (ZeroConstructor, InstancedReference, BlueprintAssignable)
	struct FScriptMulticastDelegate                    SkillStringEvent;                                         // 0x09B8(0x0010) (ZeroConstructor, InstancedReference, BlueprintAssignable)
	TArray<struct FUTAddedSkillSturct>                 LoadingSkillStructList;                                   // 0x09C8(0x0010) (ZeroConstructor)
	TArray<class UClass*>                              RemovingSkillClass;                                       // 0x09D8(0x0010) (ZeroConstructor)
	TArray<class UClass*>                              PendingRemoveSkillClass;                                  // 0x09E8(0x0010) (ZeroConstructor)
	TMap<int, struct FSkillBlackBoardSyncDataArrayWrapper> CurrentParameters;                                        // 0x09F8(0x0050) (BlueprintVisible, ZeroConstructor)
	struct FScriptMulticastDelegate                    SkillStartEvent;                                          // 0x0A48(0x0010) (ZeroConstructor, InstancedReference, BlueprintAssignable)
	TArray<class AUTSkill*>                            PendingPassiveSkills;                                     // 0x0A58(0x0010) (ZeroConstructor, Transient)
	class USkillGlobalUIDDataAsset*                    SkillGlobalUIDDataAsset;                                  // 0x0A68(0x0008) (Edit, ZeroConstructor, DisableEditOnInstance, IsPlainOldData)
	unsigned char                                      UnknownData18[0x68];                                      // 0x0A70(0x0068) MISSED OFFSET
	struct FString                                     LastESkillTargetDesc;                                     // 0x0AD8(0x0010) (ZeroConstructor)
	int                                                SkillSynRandomSeed;                                       // 0x0AE8(0x0004) (ZeroConstructor, IsPlainOldData)
	struct FRandomStream                               SkillSynRandStream;                                       // 0x0AEC(0x0008)
	int                                                SkillSynRandomSeedExpireCount;                            // 0x0AF4(0x0004) (ZeroConstructor, IsPlainOldData)
	TMap<struct FString, struct FTimerHandle>          SkillTimerMap;                                            // 0x0AF8(0x0050) (ZeroConstructor)
	unsigned char                                      UnknownData19[0x70];                                      // 0x0B48(0x0070) MISSED OFFSET
	TArray<struct FSkillUIRegistRecord>                SkillUIWaitForController;                                 // 0x0BB8(0x0010) (ZeroConstructor)
	TArray<struct FSkillCover>                         SkillCoverUIDMap;                                         // 0x0BC8(0x0010) (Net, ZeroConstructor)
	bool                                               bEnableSkillCover;                                        // 0x0BD8(0x0001) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData20[0x7];                                       // 0x0BD9(0x0007) MISSED OFFSET
	TArray<struct FSkillParamater>                     SkillParamaters;                                          // 0x0BE0(0x0010) (Edit, Net, ZeroConstructor, DisableEditOnInstance)
	struct FScriptMulticastDelegate                    SkillCDCurEnergyChanged;                                  // 0x0BF0(0x0010) (ZeroConstructor, InstancedReference, BlueprintAssignable)
	struct FScriptMulticastDelegate                    SkillPreStartDelegate;                                    // 0x0C00(0x0010) (ZeroConstructor, InstancedReference, BlueprintAssignable)
	struct FScriptMulticastDelegate                    SkillStopAllDelegate;                                     // 0x0C10(0x0010) (ZeroConstructor, InstancedReference, BlueprintAssignable)
	struct FString                                     RecordSkillLogKeyStr;                                     // 0x0C20(0x0010) (Edit, ZeroConstructor)
	unsigned char                                      UnknownData21[0x10];                                      // 0x0C30(0x0010) MISSED OFFSET
	struct FScriptMulticastDelegate                    UGC_SkillActiveDelegate;                                  // 0x0C40(0x0010) (ZeroConstructor, InstancedReference, BlueprintAssignable)
	struct FScriptMulticastDelegate                    UGC_SkillStartDelegate;                                   // 0x0C50(0x0010) (ZeroConstructor, InstancedReference, BlueprintAssignable)
	struct FScriptMulticastDelegate                    UGC_SkillEndDelegate;                                     // 0x0C60(0x0010) (ZeroConstructor, InstancedReference, BlueprintAssignable)
	struct FScriptMulticastDelegate                    UGC_SkillCDDelegate;                                      // 0x0C70(0x0010) (ZeroConstructor, InstancedReference, BlueprintAssignable)
	unsigned char                                      UnknownData22[0x50];                                      // 0x0C80(0x0050) MISSED OFFSET

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class Skill.UTSkillManagerComponent");
		return pStaticClass;
	}


	void UploadRecordSkillLog_Lua(const struct FString& Key, const struct FString& Content);
	void UploadRecordSkillLog(const struct FString& Key, const struct FString& Content);
	void UpdateSyncSkillCDData_Immediately(int SkillUID);
	void UpdateSyncSkillCDData(int SkillUID);
	void UpdateSyncSkillActiveState(int SkillUID);
	void UnRegisterActorBlackBorad(class AActor* InActor);
	void TryDeleteOneSkillByClass(bool IsImmediately);
	void TryAddOneSkill(bool bActive, class UObject* ScopeObject, int UIElemType);
	void TryActivateSkill(int SkillIndex, bool bActive);
	void TriggerSkillEventBySkillPath(TEnumAsByte<EUTSkillEventType> InEventEume, const struct FString& SkillPath);
	bool TriggerEvent(int SkillID, TEnumAsByte<EUTSkillEventType> EventType);
	bool TraceTarget(const struct FVector& StartTrace, const struct FVector& EndTrace, EUTPickerTargetType TargetType, float Radius, class AActor** TargetActor);
	void ToggleAllSkillUIShow(bool bShow, bool bForce);
	void SynOneSkillSynData(int SkillSlot, int theLastSkill, TArray<struct FUTSkillSynSinglePhaseData> PhaseDataList);
	void SyncOneSkillState(bool RepSkillCD, bool RepSkillActiveState, int RequestUID);
	void SwitchSkill(int SkillID, TEnumAsByte<EUTSkillEventType> EventType);
	bool StopSkillWithSlot(int SkillSlot, EUTSkillStopReason StopReason);
	int StopSkillWithID(int SkillID, EUTSkillStopReason StopReason);
	void StopSkillWithClient(int SkillUID);
	void StopSkillSpecific(class AUTSkill* Skill, EUTSkillStopReason Reason);
	void StopSkillAllButClasses(TArray<struct FString> SkillClasses, EUTSkillStopReason StopReason, bool bStopPassiveSkill);
	void StopSkillAll(EUTSkillStopReason StopReason, bool bStopPassiveSkill);
	void StopRecordSkillLog(bool bUpload);
	void StopAllSkillButThis(class AUTSkill* ThisSkill, EUTSkillStopReason StopReason, bool bStopPassiveSkill);
	void StartRecordSkillLog(float fMaxTime);
	void SkillUIShow(int UID, bool bShow, bool bForce);
	bool ShouldTriggerEvent(int SkillID, TEnumAsByte<EUTSkillEventType> EventType);
	bool SetupOwnerAndSystem();
	void SetSkillState(TArray<struct FUTSkillStateSyncData> syncStateDatas);
	void SetSkillOwner(class AActor* tempActor);
	void SetSkillLastPhase(class AUTSkill* Skill, int PhaseIndex);
	void SetSkillCurPhase(class AUTSkill* Skill, int PhaseIndex);
	bool SetSkillActiveByUID(int SkillUID, bool bActive);
	bool SetSkillActive(int SkillIndex, bool bActive, bool bForceSet);
	void SetCurSkill(int SkillIndex, int SkillSlot);
	void SetAllCDTime(float InNewCDTime);
	void ServerTriggerEvent(int SkillUID, TEnumAsByte<EUTSkillEventType> EventType);
	void ServerStopSkill(int SkillUID);
	bool ServerStartSkill(int SkillID, bool bAutoCast);
	void ServerSetParameters(TArray<struct FSkillBlackBoardSyncData> InData, int InSlotIndex);
	void ServerRequestGenerateSkillUID(const struct FString& SkillPath);
	void ServerNotifyRandomSeed(int Seed);
	void ServerCallSkillRemoteFunctionUnreliable(const struct FSkillRemoteCallParameters& InParams);
	void ServerCallSkillRemoteFunctionReliable(const struct FSkillRemoteCallParameters& InParams);
	void ResimulateSkillSynData(int SkillUID);
	void ResimulateSkillStringEvent(int SkillUID);
	void ResimulateSkillEvent(int SkillUID);
	void ResimulateAllSynData(EUTSkillStopReason StopReason);
	void ResetAllSkillCD();
	void RequestSkillStates(bool RepSkillCD, bool RepSkillActiveState, TArray<int> RequestUIDs);
	void RepSkillSynSinglePhaseData();
	void ReplicateBlackboardOnce(int SkillUID);
	void ReplicateBlackboard(int SkillUID, const struct FName& Name, TEnumAsByte<EUAEBlackboardType> Type);
	void RemoveTriggerSkillPair(class AUTSkill* Skill);
	void RemoveSkillUIWidget(const struct FString& SkillClassName, const struct FSoftObjectPath& objPath);
	void RemoveSkillRecord(class AUTSkill* Skill, float reserveTime);
	void RemoveSkillParameter(const struct FSkillParamater& Parameter);
	void RemoveSkillCover();
	void RemoveRecordSkillUIByPath(const struct FString& SkillClassName, const struct FSoftObjectPath& objPath);
	void RemoveRecordSkillUIByClass(const struct FString& SkillClassName);
	void RemoveAllSkillUI();
	void RemoveAddedSkill(int SkillUID);
	void RegistSkillUIWidgetBP(const struct FString& SkillClassName, const struct FSoftObjectPath& objPath);
	void RegisterActorBlackBorad(class AActor* InActor, class UUAEBlackboard* RegisterBlackboard);
	static void RefreshSkillCDFromRepData_One(class UWorld* CurWorld, class UUTSkillCDBase* TargetSkillCD, const struct FUTSkillSyncData_CD& FromCDData, TEnumAsByte<ENetRole> NetRole);
	void RefreshSkillCDFromRepData(int InSkillIndex, const struct FSkillCDRepData& InCDData);
	bool QuarySkillParamatersBySkillBP(class AUTSkill* Skill, TArray<struct FSkillParamater>* ParamResult);
	bool PreCheckNewSkill(int SkillID);
	void OnStopSkill(class AUTSkill* Skill, EUTSkillStopReason StopReason);
	void OnSkillSynSinglePhaseDataChange(bool WithRPC);
	void OnRepSkillData_BP();
	void OnRep_SkillUIDRepDataList();
	void OnRep_SkillPhaseListSynData();
	void OnRep_SkillHitInfo();
	void OnRep_SkillCDDatas();
	void OnRep_SkillActiveState();
	void OnRep_ReplicatedBlackboard();
	void OnRep_AddedSkillList(TArray<struct FUTAddedSkillSturct> originList);
	void OnInterruptSkill(class AUTSkill* Skill, EUTSkillStopReason StopReason);
	void OnEndViewTarget(class APlayerController* Controller);
	void OnControllerArrived_BP();
	void OnControllerArrived();
	void OnBecomeViewTarget(class APlayerController* Controller);
	void OnAsyncLoadFinishedByItem(int SkillUID);
	void NetMulticastCallSkillRemoteFunctionUnreliable(const struct FSkillRemoteCallParameters& InParams);
	void NetMulticastCallSkillRemoteFunctionReliable(const struct FSkillRemoteCallParameters& InParams);
	void MulticastTrySetSinglePhaseSkillUIDBySlot(int SkillSlot, int SkillUID);
	void MulticastTrySetSinglePhaseIndexBySlot(int SkillSlot, int PhaseIndex);
	void MulticastInitSinglePhaseDataOnSetSkillIndex(int SkillSlot, int SkillIndex, int SkillUID);
	void ModifySkillCD(const struct FString& SkillName, int Index, ESkillAttrOperator Op, float Value);
	bool LoadSyncIfLoadingBySkillUID(int SkillUID);
	bool LoadSyncIfLoadingByClassName(const struct FString& SkillClassName);
	bool LoadSyncIfLoading();
	void LazyLoadGlobalUIDData();
	class UUAEBlackboard* K2_GetBlackboard(class AUTSkill* InSkill);
	void K2_ForEachSkill(const struct FScriptDelegate& Functor);
	bool IsTheSkillInCasting(int SkillIndex);
	bool IsSkillCDOK();
	bool IsSkillActivate(int SkillIndex);
	bool IsReadyToCastSkill(int SkillID);
	bool IsHasInitSkillSystem();
	bool IsForceStartSkillAction();
	bool IsCastingSkillIndex(int SkillIndex);
	bool IsCastingSkill(bool bFilterPassiveSkill);
	void InitSkillSystemAync();
	void InitSkillSystem(bool isDedicateServer);
	bool InitOneSkill(class UClass* SkillTemplate, int SkillIndex, bool bActive, int UIElemType);
	class AUTSkill* InitAndGetSkill(int SkillID, int* SkillSlotIndex);
	class UUAEBlackboard* GetUAEBlackboard(class AUTSkill* InSkill);
	struct FSkillCDRepData GetSyncSkillCDDataByUID(int SkillUID, bool* bFindRepData);
	int GetSkillUIDBySoftClass();
	int GetSkillUIDByIndex(int SkillIndex);
	int GetSkillUIDByClassPath(const struct FString& SkillClassPath, bool AutoGenerateNewID);
	TArray<struct FUTSkillStateSyncData> GetSkillState();
	void GetSkillSoftClassByUID(int InSkillUID);
	int GetSkillSlotBySkill(class AUTSkill* param1);
	struct FString GetSkillSimulateRecord(int SkillUID);
	TArray<class AUTSkill*> GetSkillsByTag(const struct FName& Tag, bool bIncludeDeactivateSkill);
	TArray<class AUTSkill*> GetSkillsByGroup(const struct FName& SkillGroup);
	struct FString GetSkillPhaseListSynDataString();
	class UUTSkillPhase* GetSkillPhaseByIndex(class UClass* skillClass, int PhaseIndex);
	struct FString GetSkillName(int SkillIndex);
	class UUTSkillBaseWidget* GetSkillMemberByTag(class UClass* skillClass, const struct FString& Tag);
	int GetSkillLastPhase(class AUTSkill* Skill);
	TArray<int> GetSkillIndicesByTag(const struct FName& Tag, bool bIncludeDeactivateSkill);
	int GetSkillIndexByUID(int SkillUID, bool FindFromArchetype);
	int GetSkillIndexByTag(const struct FName& Tag, bool bIncludeDeactivateSkill);
	int GetSkillIndexByPathFormArchetype(const struct FString& PathName);
	int GetSkillIndexByClassName(const struct FString& ClassName);
	int GetSkillIndexByClass(class UClass* skillClass, bool bFetchArchetypes);
	int GetSkillIndex(class AUTSkill* Skill);
	static int GetSkillGlobalUIDByClass(class UClass* skillClass);
	int GetSkillCurPhase(class AUTSkill* Skill);
	struct FString GetSkillClassPathByUID(int SkillUID);
	struct FString GetSkillClassNameByUID(int SkillUID);
	float GetSkillCDCurrentTime(int SkillUID);
	class AUTSkill* GetSkillByUID(int SkillUID);
	class AUTSkill* GetSkillByTag(const struct FName& Tag, bool bIncludeDeactivateSkill);
	class AUTSkill* GetSkillByName(const struct FString& SkillName);
	class AUTSkill* GetSkillByIndex(int SkillIndex);
	class AUTSkill* GetSkillByClassName(const struct FString& SkillClassName);
	class AUTSkill* GetSkillByClassFName(const struct FName& SkillClassName);
	struct FUTSkillCreateData GetSkillBaseDataByUID(int SkillUID);
	struct FUTSkillCreateData GetSkillBaseDataBySkill(class AUTSkill* Skill);
	struct FUTSkillCreateData GetSkillBaseDataByIndex(int SkillIndex);
	struct FUTSkillCreateData GetSkillBaseDataByClass(class UClass* skillClass);
	void GetSkillArcheTypeByClassName(const struct FString& archeClassName, int* targetIndex);
	class AUTSkill* GetSkill(int SkillIndex);
	float GetRestCoolDownTime(int SkillID);
	TEnumAsByte<ENetRole> GetRealOwnerRoleSafety();
	bool GetParamBySelector(const struct FName& SelectedKeyName, int InSlotIndex, struct FSkillBlackBoardSyncData* OutData);
	TArray<class AUTSkill*> GetCurSkills();
	TArray<class UUTSkillPhase*> GetCurSkillPhases();
	class UUTSkillPhase* GetCurSkillPhase(int SkillSlot);
	TArray<int> GetCurSkillIndexes();
	int GetCurSkillIndexBySlot(int SkillSlot);
	int GetCurSkillIndex();
	class AUTSkill* GetCurSkill(int SkillSlot);
	TArray<int> GetCurMonopolizeSkills();
	int GetCastingSlotBySkillID(int SkillID);
	class UUAEBlackboard* GetBlackBoard(int SkillUID);
	struct FString GetAllSkillSimulateRecord();
	float GetAllMaxCDTimeAverage();
	float GetAllCDTimeAverage();
	TArray<int> GetAllCastingSkillIndex();
	void ForEachSkillWithTag(const struct FScriptDelegate& Functor, const struct FName& Tag);
	void ForEachSkillFunctor__DelegateSignature(class AUTSkill* Skill, int SkillIndex);
	bool ForceInitSkillByClassName(const struct FString& SkillClassName);
	int FindRelatedCurSkillIndex(int SkillID, bool PeekSlotIndex, int* tempRelatedSkillSlot);
	void EndRecordSkillLog();
	void DeleteOneSkillByClass(bool bCheckItemExist);
	void ClientStopSkill(int SkillUID);
	void ClientStartSkill(int SkillID, bool bAutoCast);
	void ClientCheckSkillGlobalUIDDataAssetVersion(const struct FString& ServerVersionCode);
	void ClientCallSkillRemoteFunctionUnreliable(const struct FSkillRemoteCallParameters& InParams);
	void ClientCallSkillRemoteFunctionReliable(const struct FSkillRemoteCallParameters& InParams);
	void ClearSkill(bool bDeleteSkill, bool bDestroySkillActor);
	void CheckSkillCover(int* SkillID);
	void CheckRemoveSkill(bool AutoStopSkill, TArray<class UClass*>* SkillClassList);
	bool CheckNewSkill(int SkillID, int* ReplaceSkillSlot);
	void CheckAutoSkill();
	void BothSideSetParameters(TArray<struct FSkillBlackBoardSyncData> InData, int InSlotIndex);
	void AsyncInitOneSkill(int SkillUID, bool bAutoActive);
	void AddTriggerSkillPair(class AUTSkill* InSkill);
	void AddSkillSimulateRecord(int SkillUID, const struct FString& RecordKey, const struct FString& RecordValue);
	void AddSkillParameter(const struct FSkillParamater& Parameter);
	void AddSkillCover(bool bIsForceLoad);
};


// Class Skill.UTSkillEventEffectMapForEditor
// 0x0040 (0x01C8 - 0x0188)
class UUTSkillEventEffectMapForEditor : public UUTSkillBaseWidget
{
public:
	TEnumAsByte<EUTSkillEventType>                     SkillEventType;                                           // 0x0188(0x0001) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x7];                                       // 0x0189(0x0007) MISSED OFFSET
	TArray<struct FName>                               InterestedOwnerTags;                                      // 0x0190(0x0010) (Edit, BlueprintVisible, ZeroConstructor)
	class UUTSkillEffect*                              SkillEffect;                                              // 0x01A0(0x0008) (Edit, BlueprintVisible, ExportObject, ZeroConstructor, InstancedReference, IsPlainOldData)
	TArray<struct FSkillConditionWarpper>              Conditions;                                               // 0x01A8(0x0010) (Edit, BlueprintVisible, ZeroConstructor)
	TArray<struct FSkillConditionWarpper>              TargetConditions;                                         // 0x01B8(0x0010) (Edit, BlueprintVisible, ZeroConstructor)

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class Skill.UTSkillEventEffectMapForEditor");
		return pStaticClass;
	}

};


// Class Skill.UTSkillInterface
// 0x0000 (0x0028 - 0x0028)
class UUTSkillInterface : public UInterface
{
public:

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class Skill.UTSkillInterface");
		return pStaticClass;
	}


	void TriggerEvent(int SkillID, TEnumAsByte<EUTSkillEventType> EventType);
	void HandleSkillStart(int SkillID);
	void HandleSkillEnd(int SkillID, EUTSkillStopReason Reason);
};


// Class Skill.UTSkillPhase
// 0x00F0 (0x0218 - 0x0128)
class UUTSkillPhase : public UActorComponent
{
public:
	unsigned char                                      UnknownData00[0x8];                                       // 0x0128(0x0008) MISSED OFFSET
	struct FString                                     PhaseName;                                                // 0x0130(0x0010) (Edit, BlueprintVisible, ZeroConstructor)
	int                                                PhaseIndex;                                               // 0x0140(0x0004) (Edit, BlueprintVisible, ZeroConstructor, EditConst, IsPlainOldData)
	unsigned char                                      UnknownData01[0x4];                                       // 0x0144(0x0004) MISSED OFFSET
	struct FString                                     PhaseDescription;                                         // 0x0148(0x0010) (Edit, BlueprintVisible, ZeroConstructor)
	bool                                               bPhaseEnabled;                                            // 0x0158(0x0001) (BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData02[0x3];                                       // 0x0159(0x0003) MISSED OFFSET
	TWeakObjectPtr<class AUTSkill>                     OwnerSkillPrivate;                                        // 0x015C(0x0008) (ZeroConstructor, Transient, IsPlainOldData)
	unsigned char                                      UnknownData03[0x8];                                       // 0x0164(0x0008) MISSED OFFSET
	struct FColor                                      US;                                                       // 0x016C(0x0004) (BlueprintVisible, IsPlainOldData)
	struct FColor                                      THEM;                                                     // 0x0170(0x0004) (BlueprintVisible, IsPlainOldData)
	struct FColor                                      Other;                                                    // 0x0174(0x0004) (BlueprintVisible, IsPlainOldData)
	int                                                ActionsTopHalfCount;                                      // 0x0178(0x0004) (BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData04[0x4];                                       // 0x017C(0x0004) MISSED OFFSET
	struct FUTSkillPhaseCreateData                     BaseData;                                                 // 0x0180(0x0080) (Edit, BlueprintVisible)
	unsigned char                                      UnknownData05[0x10];                                      // 0x0200(0x0010) MISSED OFFSET
	class UUTSkillPicker*                              InEffectPickerOnAction;                                   // 0x0210(0x0008) (ExportObject, ZeroConstructor, InstancedReference, IsPlainOldData)

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class Skill.UTSkillPhase");
		return pStaticClass;
	}

};


// Class Skill.UTSkillPicker
// 0x0068 (0x01F0 - 0x0188)
class UUTSkillPicker : public UUTSkillBaseWidget
{
public:
	struct FUTSkillPickerCreateData                    BaseData;                                                 // 0x0188(0x0020) (Edit)
	unsigned char                                      UnknownData00[0x10];                                      // 0x01A8(0x0010) MISSED OFFSET
	TArray<struct FUTSkillPickedTarget>                PickedResultTargets;                                      // 0x01B8(0x0010) (BlueprintVisible, ZeroConstructor, Transient)
	TArray<TWeakObjectPtr<class AActor>>               IgnoreTargets;                                            // 0x01C8(0x0010) (ZeroConstructor, Transient)
	TArray<class UUTSkillPickerFilter*>                Filters;                                                  // 0x01D8(0x0010) (Edit, BlueprintVisible, ExportObject, ZeroConstructor)
	unsigned char                                      UnknownData01[0x8];                                       // 0x01E8(0x0008) MISSED OFFSET

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class Skill.UTSkillPicker");
		return pStaticClass;
	}


	bool TickPicker(float DeltaTime);
	bool PickTargetsInner(const struct FVector& OriginPoint);
	bool PickTargets(const struct FVector& OriginPoint);
};


// Class Skill.UTSkillPickerFilter
// 0x0000 (0x0028 - 0x0028)
class UUTSkillPickerFilter : public UObject
{
public:

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class Skill.UTSkillPickerFilter");
		return pStaticClass;
	}


	bool IsActorFiltered(class AActor* TargetActor, class AActor* Owner);
	void HandleFilterArrayExtra(class AActor* Owner, TArray<struct FUTSkillPickedTarget>* inArray, TArray<struct FUTSkillPickedTarget>* OutArray);
	void HandleFilterArray(class AActor* Owner, TArray<struct FUTSkillPickedTarget>* inArray);
};


// Class Skill.UTSkillLocationPicker
// 0x0000 (0x0188 - 0x0188)
class UUTSkillLocationPicker : public UUTSkillBaseWidget
{
public:

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class Skill.UTSkillLocationPicker");
		return pStaticClass;
	}

};


// Class Skill.AddNewSkillToOwnerInterface
// 0x0000 (0x0028 - 0x0028)
class UAddNewSkillToOwnerInterface : public UInterface
{
public:

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class Skill.AddNewSkillToOwnerInterface");
		return pStaticClass;
	}


	bool IsSpecificSkill(const struct FItemSkillsConfig& InSkillConfig);
	struct FItemSkillsConfig GetSpecificSkillTemplateByData(const struct FString& SpecificData);
	TArray<struct FItemSkillsConfig> GetSkillTemplates();
};


// Class Skill.AddNewSkillToOwnerFunctionLibrary
// 0x0000 (0x0028 - 0x0028)
class UAddNewSkillToOwnerFunctionLibrary : public UBlueprintFunctionLibrary
{
public:

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class Skill.AddNewSkillToOwnerFunctionLibrary");
		return pStaticClass;
	}


	static TArray<struct FItemSkillsConfig> GetSkillTemplates(class UObject* Target);
};


// Class Skill.SkillBlueprint
// 0x0000 (0x00D8 - 0x00D8)
class USkillBlueprint : public UBlueprint
{
public:

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class Skill.SkillBlueprint");
		return pStaticClass;
	}

};


// Class Skill.SkillBlueprintGeneratedClass
// 0x0000 (0x0310 - 0x0310)
class USkillBlueprintGeneratedClass : public UBlueprintGeneratedClass
{
public:

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class Skill.SkillBlueprintGeneratedClass");
		return pStaticClass;
	}

};


// Class Skill.SkillGlobalUIDDataAsset
// 0x00C0 (0x00F0 - 0x0030)
class USkillGlobalUIDDataAsset : public UDataAsset
{
public:
	TMap<struct FString, int>                          AllSkillUIDMap;                                           // 0x0030(0x0050) (Edit, ZeroConstructor, EditConst)
	TMap<int, struct FString>                          DebugSkillPathMap;                                        // 0x0080(0x0050) (Edit, ZeroConstructor, EditConst)
	struct FString                                     VersionMD5Code;                                           // 0x00D0(0x0010) (Edit, ZeroConstructor, EditConst)
	TArray<struct FSoftClassPath>                      Refs;                                                     // 0x00E0(0x0010) (Edit, ZeroConstructor, EditConst)

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class Skill.SkillGlobalUIDDataAsset");
		return pStaticClass;
	}


	void ReGenerate();
	void ExportToCSV();
};


// Class Skill.UTSkillAction_Lua
// 0x0090 (0x0240 - 0x01B0)
class UUTSkillAction_Lua : public UUTSkillAction
{
public:
	unsigned char                                      UnknownData00[0x38];                                      // 0x01B0(0x0038) MISSED OFFSET
	struct FString                                     LuaFile;                                                  // 0x01E8(0x0010) (Edit, ZeroConstructor)
	TArray<struct FString>                             Params;                                                   // 0x01F8(0x0010) (Edit, ZeroConstructor)
	unsigned char                                      UnknownData01[0x28];                                      // 0x0208(0x0028) MISSED OFFSET
	TArray<struct FExProperty>                         ExPropertyList;                                           // 0x0230(0x0010) (ZeroConstructor)

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class Skill.UTSkillAction_Lua");
		return pStaticClass;
	}

};


// Class Skill.UTSkillCDBase
// 0x0050 (0x0078 - 0x0028)
class UUTSkillCDBase : public UObject
{
public:
	class UUTSkillManagerComponent*                    OwnerSkillManager;                                        // 0x0028(0x0008) (ExportObject, ZeroConstructor, Transient, InstancedReference, IsPlainOldData)
	class AUTSkill*                                    OwnerSkill;                                               // 0x0030(0x0008) (ZeroConstructor, Transient, IsPlainOldData)
	ECDType                                            CDType;                                                   // 0x0038(0x0001) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x7];                                       // 0x0039(0x0007) MISSED OFFSET
	struct FString                                     cdTypeStr;                                                // 0x0040(0x0010) (Edit, BlueprintVisible, ZeroConstructor)
	bool                                               bAlwaysCDReady;                                           // 0x0050(0x0001) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData01[0x7];                                       // 0x0051(0x0007) MISSED OFFSET
	struct FTimerHandle                                cdFullHandle;                                             // 0x0058(0x0008)
	class UWorld*                                      MyWorld;                                                  // 0x0060(0x0008) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData02[0x4];                                       // 0x0068(0x0004) MISSED OFFSET
	float                                              pingFromCToS;                                             // 0x006C(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData03[0x8];                                       // 0x0070(0x0008) MISSED OFFSET

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class Skill.UTSkillCDBase");
		return pStaticClass;
	}


	bool IsCDReady();
	float GetMaxEnergy();
};


// Class Skill.UTSkillCD_EnergyOfSkill
// 0x0030 (0x00A8 - 0x0078)
class UUTSkillCD_EnergyOfSkill : public UUTSkillCDBase
{
public:
	float                                              MaxEnergy;                                                // 0x0078(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	float                                              CurEnergy;                                                // 0x007C(0x0004) (BlueprintVisible, ZeroConstructor, IsPlainOldData)
	float                                              DeltaEnergy;                                              // 0x0080(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x1C];                                      // 0x0084(0x001C) MISSED OFFSET
	bool                                               UseSkillCDScale;                                          // 0x00A0(0x0001) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData01[0x7];                                       // 0x00A1(0x0007) MISSED OFFSET

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class Skill.UTSkillCD_EnergyOfSkill");
		return pStaticClass;
	}


	void SetCurEnergy(float InNewCD);
	float RefreshEnergy();
	float GetDeltaEnergy();
	float GetCurrentPercent();
	float GetCurrentEnergyWithNoRefresh();
	float GetCurrentEnergy();
};


// Class Skill.UTSkillCD_CastEnergyBySkill
// 0x0008 (0x00B0 - 0x00A8)
class UUTSkillCD_CastEnergyBySkill : public UUTSkillCD_EnergyOfSkill
{
public:
	float                                              CastEnergy;                                               // 0x00A8(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x4];                                       // 0x00AC(0x0004) MISSED OFFSET

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class Skill.UTSkillCD_CastEnergyBySkill");
		return pStaticClass;
	}

};


// Class Skill.UTSkillCD_TickEnergyBySkill
// 0x0018 (0x00C0 - 0x00A8)
class UUTSkillCD_TickEnergyBySkill : public UUTSkillCD_EnergyOfSkill
{
public:
	float                                              castEnergyDelta;                                          // 0x00A8(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	float                                              countTime;                                                // 0x00AC(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x4];                                       // 0x00B0(0x0004) MISSED OFFSET
	bool                                               bServerTickCast;                                          // 0x00B4(0x0001) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	bool                                               bStopTickWhenSkillEnd;                                    // 0x00B5(0x0001) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	bool                                               bAutoRecoveryCD;                                          // 0x00B6(0x0001) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	bool                                               bHasCastToEmpty;                                          // 0x00B7(0x0001) (BlueprintVisible, ZeroConstructor, IsPlainOldData)
	bool                                               bHasRecoveryToFull;                                       // 0x00B8(0x0001) (BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData01[0x3];                                       // 0x00B9(0x0003) MISSED OFFSET
	float                                              TickCountTime;                                            // 0x00BC(0x0004) (BlueprintVisible, ZeroConstructor, IsPlainOldData)

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class Skill.UTSkillCD_TickEnergyBySkill");
		return pStaticClass;
	}


	void TickEvent(float DeltaTime);
	float GetCastEnergyDelta();
};


// Class Skill.UTSkillCD_CastAndTickEnergyBySkill
// 0x0008 (0x00C8 - 0x00C0)
class UUTSkillCD_CastAndTickEnergyBySkill : public UUTSkillCD_TickEnergyBySkill
{
public:
	float                                              InstantEnergyCost;                                        // 0x00C0(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x4];                                       // 0x00C4(0x0004) MISSED OFFSET

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class Skill.UTSkillCD_CastAndTickEnergyBySkill");
		return pStaticClass;
	}

};


// Class Skill.UTSkillCD_CastEnergyByOwner
// 0x0008 (0x0080 - 0x0078)
class UUTSkillCD_CastEnergyByOwner : public UUTSkillCDBase
{
public:
	unsigned char                                      UnknownData00[0x8];                                       // 0x0078(0x0008) MISSED OFFSET

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class Skill.UTSkillCD_CastEnergyByOwner");
		return pStaticClass;
	}

};


// Class Skill.UTSkillCondition_Lua
// 0x0080 (0x0208 - 0x0188)
class UUTSkillCondition_Lua : public UUTSkillCondition
{
public:
	unsigned char                                      UnknownData00[0x38];                                      // 0x0188(0x0038) MISSED OFFSET
	struct FString                                     LuaFile;                                                  // 0x01C0(0x0010) (Edit, ZeroConstructor)
	TArray<struct FString>                             Params;                                                   // 0x01D0(0x0010) (Edit, ZeroConstructor)
	unsigned char                                      UnknownData01[0x18];                                      // 0x01E0(0x0018) MISSED OFFSET
	TArray<struct FExProperty>                         ExPropertyList;                                           // 0x01F8(0x0010) (ZeroConstructor)

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class Skill.UTSkillCondition_Lua");
		return pStaticClass;
	}

};


// Class Skill.UTSkillEvent
// 0x0008 (0x0030 - 0x0028)
class UUTSkillEvent : public UObject
{
public:
	TEnumAsByte<EUTSkillEventType>                     SkillEventType;                                           // 0x0028(0x0001) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x7];                                       // 0x0029(0x0007) MISSED OFFSET

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class Skill.UTSkillEvent");
		return pStaticClass;
	}

};


// Class Skill.UTSkillInstanceNodeContainerInterface
// 0x0000 (0x0028 - 0x0028)
class UUTSkillInstanceNodeContainerInterface : public UInterface
{
public:

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class Skill.UTSkillInstanceNodeContainerInterface");
		return pStaticClass;
	}

};


// Class Skill.UTSkillInstanceNodeInterface
// 0x0000 (0x0028 - 0x0028)
class UUTSkillInstanceNodeInterface : public UInterface
{
public:

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class Skill.UTSkillInstanceNodeInterface");
		return pStaticClass;
	}

};


// Class Skill.STSkillTemplateManager
// 0x0050 (0x0078 - 0x0028)
class USTSkillTemplateManager : public UObject
{
public:
	TMap<class UClass*, class AUTSkill*>               SkillInstancedTemplateMap;                                // 0x0028(0x0050) (ZeroConstructor)

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class Skill.STSkillTemplateManager");
		return pStaticClass;
	}

};


// Class Skill.UTSkillSpecificAction
// 0x0028 (0x01D8 - 0x01B0)
class UUTSkillSpecificAction : public UUTSkillAction
{
public:
	struct FSkillFuncNameSelector                      DoActionFuncKey;                                          // 0x01B0(0x0008) (Edit, BlueprintVisible)
	struct FSkillFuncNameSelector                      UndoActionFuncKey;                                        // 0x01B8(0x0008) (Edit, BlueprintVisible)
	struct FSkillFuncNameSelector                      UpdateActionFuncKey;                                      // 0x01C0(0x0008) (Edit, BlueprintVisible)
	struct FSkillFuncNameSelector                      ResetActionFuncKey;                                       // 0x01C8(0x0008) (Edit, BlueprintVisible)
	unsigned char                                      UnknownData00[0x8];                                       // 0x01D0(0x0008) MISSED OFFSET

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class Skill.UTSkillSpecificAction");
		return pStaticClass;
	}


	void UpdateAction_Internal(float DeltaSeconds);
	void UndoAction_Internal();
	void Reset_Internal();
	bool RealDoAction_Internal();
};


// Class Skill.UTSkillSpecificCondition
// 0x0008 (0x0190 - 0x0188)
class UUTSkillSpecificCondition : public UUTSkillCondition
{
public:
	struct FSkillFuncNameSelector                      ConditionFuncKey;                                         // 0x0188(0x0008) (Edit, BlueprintVisible)

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class Skill.UTSkillSpecificCondition");
		return pStaticClass;
	}

};


// Class Skill.SkillUtil
// 0x0000 (0x0028 - 0x0028)
class USkillUtil : public UBlueprintFunctionLibrary
{
public:

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class Skill.SkillUtil");
		return pStaticClass;
	}

};


// Class Skill.UTSkillVolume
// 0x0010 (0x0620 - 0x0610)
class AUTSkillVolume : public AVolume
{
public:
	TArray<struct FSoftClassPath>                      Skills;                                                   // 0x0610(0x0010) (Edit, ZeroConstructor)

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class Skill.UTSkillVolume");
		return pStaticClass;
	}


	void HandlePlayerLeaveVolume(class UPrimitiveComponent* OverlappedComponent, class AActor* OtherActor, class UPrimitiveComponent* OtherComp, int OtherBodyIndex);
	void HandlePlayerEnterVolume(class UPrimitiveComponent* OverlappedComponent, class AActor* OtherActor, class UPrimitiveComponent* OtherComp, int OtherBodyIndex, bool bFromSweep, const struct FHitResult& SweepResult);
};


}

