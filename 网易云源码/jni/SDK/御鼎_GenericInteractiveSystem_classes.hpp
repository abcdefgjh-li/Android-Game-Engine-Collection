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

// Class GenericInteractiveSystem.GISObjectBase
// 0x00B0 (0x00D8 - 0x0028)
class UGISObjectBase : public UObject
{
public:
	bool                                               bReplicatesAction;                                        // 0x0028(0x0001) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x3];                                       // 0x0029(0x0003) MISSED OFFSET
	int                                                ActionInstanceID;                                         // 0x002C(0x0004) (ZeroConstructor, IsPlainOldData)
	class UGISObjectBase*                              FromTemplate;                                             // 0x0030(0x0008) (ZeroConstructor, IsPlainOldData)
	bool                                               bIsRootAction;                                            // 0x0038(0x0001) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData01[0x3];                                       // 0x0039(0x0003) MISSED OFFSET
	int                                                MasterIndex;                                              // 0x003C(0x0004) (ZeroConstructor, IsPlainOldData)
	TArray<struct FUAEBlackboardParameter>             ParamList;                                                // 0x0040(0x0010) (Edit, BlueprintVisible, ZeroConstructor)
	TArray<struct FUAEBlackboardParameter>             NodeParamList;                                            // 0x0050(0x0010) (Edit, BlueprintVisible, ZeroConstructor)
	class UUAEBlackboard*                              BlackBoard;                                               // 0x0060(0x0008) (ZeroConstructor, IsPlainOldData)
	TWeakObjectPtr<class AActor>                       InteractingActor;                                         // 0x0068(0x0008) (ZeroConstructor, IsPlainOldData)
	class UActorComponent*                             ComponentBase;                                            // 0x0070(0x0008) (ExportObject, ZeroConstructor, InstancedReference, IsPlainOldData)
	class UObject*                                     pOwner;                                                   // 0x0078(0x0008) (ZeroConstructor, IsPlainOldData)
	class UGISObjectBase*                              RootAction;                                               // 0x0080(0x0008) (ZeroConstructor, IsPlainOldData)
	TMap<int, TWeakObjectPtr<class UGISObjectBase>>    InstanceMap;                                              // 0x0088(0x0050) (ZeroConstructor)

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class GenericInteractiveSystem.GISObjectBase");
		return pStaticClass;
	}


	bool IsDedicatedServer();
	class UObject* GetGISOwnerComponent();
	class AActor* GetGISOwnerActor();
	class AActor* GetGISInteractingActor();
	class UActorComponent* GetComponentBase();
	class UUAEBlackboard* GetBlackBoard();
};


// Class GenericInteractiveSystem.GISObjectCondition
// 0x0000 (0x00D8 - 0x00D8)
class UGISObjectCondition : public UGISObjectBase
{
public:

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class GenericInteractiveSystem.GISObjectCondition");
		return pStaticClass;
	}


	bool Pass(TArray<struct FUAEBlackboardParameter> Params, class UActorComponent* InComponentBase, class AActor* InInteractingActor);
	bool CheckCondition(class AActor* CurrentInteractingActor, class AActor* OwnerActor);
};


// Class GenericInteractiveSystem.GISActorComponentBase
// 0x0528 (0x0650 - 0x0128)
class UGISActorComponentBase : public UActorComponent
{
public:
	unsigned char                                      UnknownData00[0x10];                                      // 0x0128(0x0010) MISSED OFFSET
	TArray<class UGISObjectBaseAction*>                Actions;                                                  // 0x0138(0x0010) (ZeroConstructor)
	TArray<struct FUAEBlackboardParameter>             SharedParams;                                             // 0x0148(0x0010) (ZeroConstructor)
	TArray<class UObject*>                             PinnedObjects;                                            // 0x0158(0x0010) (ZeroConstructor)
	struct FString                                     OverlapComponentName;                                     // 0x0168(0x0010) (Edit, ZeroConstructor)
	float                                              OverlapDistanceSecurtyCheck;                              // 0x0178(0x0004) (Edit, ZeroConstructor, IsPlainOldData)
	bool                                               bUse2DDistSecurtyCheck;                                   // 0x017C(0x0001) (Edit, ZeroConstructor, IsPlainOldData)
	bool                                               bFastOverlapCheck;                                        // 0x017D(0x0001) (Edit, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData01[0x2];                                       // 0x017E(0x0002) MISSED OFFSET
	unsigned char                                      UnknownData02[0x28];                                      // 0x017E(0x0028) UNKNOWN PROPERTY: SoftObjectProperty GenericInteractiveSystem.GISActorComponentBase.ConfigPath
	bool                                               bGISDisableTickOnClient;                                  // 0x01A8(0x0001) (ZeroConstructor, Config, IsPlainOldData)
	unsigned char                                      UnknownData03[0x7];                                       // 0x01A9(0x0007) MISSED OFFSET
	TArray<struct FGISActivitySelector>                TypeIDArray;                                              // 0x01B0(0x0010) (Edit, ZeroConstructor)
	bool                                               bCantriggerSkipsBoundCheck;                               // 0x01C0(0x0001) (Edit, ZeroConstructor, IsPlainOldData)
	bool                                               bDisableClientOverlap;                                    // 0x01C1(0x0001) (Edit, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData04[0x6];                                       // 0x01C2(0x0006) MISSED OFFSET
	class UPrimitiveComponent*                         OverlapComponentCache;                                    // 0x01C8(0x0008) (ExportObject, ZeroConstructor, InstancedReference, IsPlainOldData)
	TMap<TEnumAsByte<EPlayerRangeType>, struct FGISComponentConfigGroupArratWrapper> RangeActionMap;                                           // 0x01D0(0x0050) (Edit, ZeroConstructor)
	TMap<int, struct FGISActorConfigData>              GISActorConfigData;                                       // 0x0220(0x0050) (BlueprintVisible, BlueprintReadOnly, ZeroConstructor, Transient)
	TMap<int, struct FGISWeakPlayerControllerArrayWrapper> PlayerCDTable;                                            // 0x0270(0x0050) (ZeroConstructor)
	struct FScriptMulticastDelegate                    OnGISServerTriggered;                                     // 0x02C0(0x0010) (ZeroConstructor, InstancedReference, BlueprintAssignable)
	struct FScriptMulticastDelegate                    OnGISServeActorEntered;                                   // 0x02D0(0x0010) (ZeroConstructor, InstancedReference, BlueprintAssignable)
	struct FScriptMulticastDelegate                    CustomTriggerEvent;                                       // 0x02E0(0x0010) (ZeroConstructor, InstancedReference, BlueprintAssignable)
	struct FScriptMulticastDelegate                    OnGISClientTriggered;                                     // 0x02F0(0x0010) (ZeroConstructor, InstancedReference, BlueprintAssignable)
	struct FUAEBlackboardKeySelector                   InstanceIDParameterName;                                  // 0x0300(0x0008)
	struct FUAEBlackboardKeySelector                   TypeIDParameterName;                                      // 0x0308(0x0008)
	TArray<int>                                        IsInMasterCD;                                             // 0x0310(0x0010) (BlueprintVisible, BlueprintReadOnly, ZeroConstructor)
	unsigned char                                      UnknownData05[0x50];                                      // 0x0320(0x0050) MISSED OFFSET
	int                                                InstanceID;                                               // 0x0370(0x0004) (BlueprintVisible, BlueprintReadOnly, Net, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData06[0x4];                                       // 0x0374(0x0004) MISSED OFFSET
	struct FFinishedGISActions                         FinishedGISActions;                                       // 0x0378(0x0010) (BlueprintVisible, BlueprintReadOnly, Net)
	TArray<class UGISObjectBaseAction*>                TickQueue;                                                // 0x0388(0x0010) (ZeroConstructor)
	unsigned char                                      UnknownData07[0x50];                                      // 0x0398(0x0050) MISSED OFFSET
	TArray<class AActor*>                              PreviousInBoundActors;                                    // 0x03E8(0x0010) (ZeroConstructor)
	class UGISActorManager*                            InstanceManager;                                          // 0x03F8(0x0008) (ZeroConstructor, IsPlainOldData)
	class UUAEBlackboard*                              BlackBoard;                                               // 0x0400(0x0008) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData08[0x50];                                      // 0x0408(0x0050) UNKNOWN PROPERTY: SetProperty GenericInteractiveSystem.GISActorComponentBase.ExtraControllers
	TMap<TWeakObjectPtr<class AActor>, TWeakObjectPtr<class UGISPlayerComponentBase>> GISPlayerComponentCache;                                  // 0x0458(0x0050) (ExportObject, ZeroConstructor)
	TMap<TWeakObjectPtr<class AActor>, TWeakObjectPtr<class APlayerController>> ControllerCacheMap;                                       // 0x04A8(0x0050) (ZeroConstructor)
	TMap<TWeakObjectPtr<class APlayerController>, struct FPlayerDoneData> PlayerDoneMap;                                            // 0x04F8(0x0050) (ZeroConstructor)
	unsigned char                                      UnknownData09[0x50];                                      // 0x0548(0x0050) MISSED OFFSET
	TArray<class AActor*>                              HasBroadcastedActors;                                     // 0x0598(0x0010) (ZeroConstructor)
	unsigned char                                      UnknownData10[0x50];                                      // 0x05A8(0x0050) UNKNOWN PROPERTY: SetProperty GenericInteractiveSystem.GISActorComponentBase.SuspendedPlayers
	unsigned char                                      UnknownData11[0x58];                                      // 0x05F8(0x0058) MISSED OFFSET

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class GenericInteractiveSystem.GISActorComponentBase");
		return pStaticClass;
	}


	void SuspendForController(class APlayerController* PlayerController, bool bIsResume);
	void Suspend(bool bIsResume);
	void SetCDFlagByPC(class APlayerController* PlayerController, int InTypeID);
	void RPC_ClientRunTypeAction(TEnumAsByte<EGISActorActionType> ActType, int InTypeID, class APlayerController* InstigatingPlayerController);
	void ResetPCByTime(class APlayerController* PlayerController, int TypeID);
	void RequestCustomTrigger(TArray<struct FUAEBlackboardParameter> Params);
	void RemoveExtraPawn();
	void OnRep_InstanceID();
	void OnRep_FinishedGISActions();
	void OnPCCDCleared(class APlayerController* PlayerController, int TypeID);
	void OnClientTrigger(class APlayerController* PlayerController);
	void OnActorDestrtoyed(class AActor* InActor);
	bool IsValidForController(class APlayerController* InController, int InTypeID);
	bool GetIsPCInCD(class APlayerController* PlayerController, int InTypeID);
	static class AActor* GetGISActorByInstanceID(int InInstanceID, class UObject* WorldContextObject);
	class APlayerController* GetControllerInCache(class AActor* InActor);
	class UUAEBlackboard* GetBlackBoard();
	void FlushConditions();
	void DoTrigger(class APlayerController* InController, int InTypeID);
	static void ClearActorInstanceMap(class UObject* WorldContextObject);
	bool CanTrigger(class APlayerController* InController, int InTypeID, bool CheckForWaitingQueue);
	void AddExtraPawn();
};


// Class GenericInteractiveSystem.GISPlayerComponentBase
// 0x0308 (0x0430 - 0x0128)
class UGISPlayerComponentBase : public UActorComponent
{
public:
	unsigned char                                      UnknownData00[0x8];                                       // 0x0128(0x0008) MISSED OFFSET
	TArray<class UGISObjectBaseAction*>                TickQueue;                                                // 0x0130(0x0010) (ZeroConstructor)
	TArray<struct FGISPlayerSyncData>                  PlayerSyncData;                                           // 0x0140(0x0010) (BlueprintVisible, BlueprintReadOnly, Net, ZeroConstructor)
	TArray<int>                                        PlayerRangeData;                                          // 0x0150(0x0010) (BlueprintVisible, BlueprintReadOnly, Net, ZeroConstructor)
	bool                                               bEnableOnrepFix;                                          // 0x0160(0x0001) (Edit, ZeroConstructor, DisableEditOnInstance, IsPlainOldData)
	unsigned char                                      UnknownData01[0x87];                                      // 0x0161(0x0087) MISSED OFFSET
	TMap<int, struct FGISClientActionMapWrapper>       ClientActionMap;                                          // 0x01E8(0x0050) (ZeroConstructor, Transient)
	TMap<int, struct FGISClientActionMapWrapper>       PrevClientActionMap;                                      // 0x0238(0x0050) (ZeroConstructor, Transient)
	struct FUAEBlackboardKeySelector                   InstanceIDParameterName;                                  // 0x0288(0x0008)
	struct FUAEBlackboardKeySelector                   TypeIDParameterName;                                      // 0x0290(0x0008)
	TMap<int, struct FGISPlayerSyncData>               PreviousPlayerSyncData;                                   // 0x0298(0x0050) (ZeroConstructor)
	TMap<int, struct FGISPlayerSyncData>               CurrentPlayerSyncData;                                    // 0x02E8(0x0050) (ZeroConstructor)
	TMap<int, struct FSignalWaitingData>               WaitingSignalQueue;                                       // 0x0338(0x0050) (ZeroConstructor)
	TMap<int, struct FGISChangedTypeID>                ChangedTypeIDMap;                                         // 0x0388(0x0050) (ZeroConstructor)
	unsigned char                                      UnknownData02[0x50];                                      // 0x03D8(0x0050) MISSED OFFSET
	class UUAEBlackboard*                              BlackBoard;                                               // 0x0428(0x0008) (ZeroConstructor, IsPlainOldData)

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class GenericInteractiveSystem.GISPlayerComponentBase");
		return pStaticClass;
	}


	void TriggerServerLogicByTypeID_Multicast(int InTypeID);
	void TriggerServerLogic_Multicast(const struct FGISPlayerRequestData& InSyncData);
	void SendSignalToWaitingQueue(int InInstanceID, int InTypeID);
	void ResuqetCustomTrigger(TArray<struct FUAEBlackboardParameter> Params, int InInstanceID);
	void OnSyncdataChanged(TArray<struct FGISPlayerSyncData> InSyncData);
	void OnRep_PlayerSyncData();
	void OnRep_PlayerRangeData();
	bool GetClientCanTrigger(int InInstanceID, int InTypeID);
	class UUAEBlackboard* GetBlackBoard();
	void ExecuteMainAction();
	bool CanTriggerAction(int InTypeID);
	void C2S_CustomData(TArray<struct FUAEBlackboardParameter> Param);
};


// Class GenericInteractiveSystem.GISObjectBaseAction
// 0x0020 (0x00F8 - 0x00D8)
class UGISObjectBaseAction : public UGISObjectBase
{
public:
	TArray<class UGISObjectBaseAction*>                ChildActions;                                             // 0x00D8(0x0010) (ZeroConstructor)
	float                                              ActionDuration;                                           // 0x00E8(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0xC];                                       // 0x00EC(0x000C) MISSED OFFSET

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class GenericInteractiveSystem.GISObjectBaseAction");
		return pStaticClass;
	}


	void UnPinAction();
	void TickAction(float dt);
	void PinAction();
	void OnActionTick(float dt);
	void OnActionStartedBP();
	void OnActionStarted();
	void OnActionResetsBP();
	void OnActionResets();
	void OnActionFinishedBP(TEnumAsByte<EGISActionStatus> NewStatus);
	void OnActionFinished();
	TEnumAsByte<EGISActionStatus> Execute(class UActorComponent* InComponentBase, class AActor* InInteractingActor, int InMasterIndex, TArray<struct FUAEBlackboardParameter> Params, bool bInSoloMode, bool bIsTest, bool bRebuildCache);
};


// Class GenericInteractiveSystem.GISComponentConfigGroup
// 0x0048 (0x0078 - 0x0030)
class UGISComponentConfigGroup : public UDataAsset
{
public:
	struct FGISActorRangeData                          ActionData;                                               // 0x0030(0x0048) (Edit)

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class GenericInteractiveSystem.GISComponentConfigGroup");
		return pStaticClass;
	}

};


// Class GenericInteractiveSystem.GISActorManager
// 0x0068 (0x0090 - 0x0028)
class UGISActorManager : public UObject
{
public:
	struct FScriptMulticastDelegate                    OnComponentLoggedIn;                                      // 0x0028(0x0010) (ZeroConstructor, InstancedReference, BlueprintAssignable)
	unsigned char                                      UnknownData00[0x58];                                      // 0x0038(0x0058) MISSED OFFSET

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class GenericInteractiveSystem.GISActorManager");
		return pStaticClass;
	}


	static void SetGISFailLogEnabled(bool bEnableFailLog);
	static void LoginNewGISActorComponent(int InInstanceID, class UGISActorComponentBase* InComponent);
	static class UGISActorManager* GetInstance(class UObject* WorldContextObject);
	static bool GetCanTriggerGISByClass(class UObject* WorldContextObject, class UClass* InClass, int ConfigIdx, class APlayerController* pController);
	static class AActor* GetActorByTypeIDAndControllerChecked(class UObject* WorldContextObject, int InTypeID, class APlayerController* InController);
	static class AActor* GetActorByTypeID(class UObject* WorldContextObject, int InTypeID);
	static class AActor* GetActorByInstanceAndWorld(class UObject* WorldContextObject, int InInstanceID);
	static class AActor* GetActorByInstance(class UObject* WorldContextObject, int InInstanceID);
	static TArray<class AActor*> GetActorByClassAndWorld(class UObject* WorldContextObject, class UClass* InClass);
	static int GenerateInstanceID(class UObject* WorldContextObject);
};


// Class GenericInteractiveSystem.GISConfigGroup
// 0x0120 (0x0150 - 0x0030)
class UGISConfigGroup : public UDataAsset
{
public:
	struct FGISActorConfigData                         ConfigData;                                               // 0x0030(0x0120) (Edit)

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class GenericInteractiveSystem.GISConfigGroup");
		return pStaticClass;
	}

};


// Class GenericInteractiveSystem.GISComponentInterface
// 0x0000 (0x0028 - 0x0028)
class UGISComponentInterface : public UInterface
{
public:

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class GenericInteractiveSystem.GISComponentInterface");
		return pStaticClass;
	}

};


// Class GenericInteractiveSystem.GISActionInterface
// 0x0000 (0x0028 - 0x0028)
class UGISActionInterface : public UInterface
{
public:

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class GenericInteractiveSystem.GISActionInterface");
		return pStaticClass;
	}


	void OnReceiveCUstomMessage(class APlayerController* InController, TArray<struct FUAEBlackboardParameter> Param);
	void OnExecute(class APlayerController* InController, TArray<struct FUAEBlackboardParameter> Param);
	bool CanTrigger(class APlayerController* InController, TArray<struct FUAEBlackboardParameter> Param);
};


// Class GenericInteractiveSystem.GISObjectCondition_Not
// 0x0008 (0x00E0 - 0x00D8)
class UGISObjectCondition_Not : public UGISObjectCondition
{
public:
	class UGISObjectCondition*                         Cond;                                                     // 0x00D8(0x0008) (Edit, ExportObject, ZeroConstructor, InstancedReference, IsPlainOldData)

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class GenericInteractiveSystem.GISObjectCondition_Not");
		return pStaticClass;
	}

};


// Class GenericInteractiveSystem.GISObjectBranchAction
// 0x0030 (0x0128 - 0x00F8)
class UGISObjectBranchAction : public UGISObjectBaseAction
{
public:
	bool                                               bPersistCondition;                                        // 0x00F8(0x0001) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x7];                                       // 0x00F9(0x0007) MISSED OFFSET
	TArray<class UGISObjectBaseAction*>                FalseActions;                                             // 0x0100(0x0010) (ZeroConstructor)
	TArray<class UGISObjectCondition*>                 Conditions;                                               // 0x0110(0x0010) (ZeroConstructor)
	unsigned char                                      UnknownData01[0x8];                                       // 0x0120(0x0008) MISSED OFFSET

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class GenericInteractiveSystem.GISObjectBranchAction");
		return pStaticClass;
	}

};


// Class GenericInteractiveSystem.GISObjectSkillAction
// 0x0000 (0x00F8 - 0x00F8)
class UGISObjectSkillAction : public UGISObjectBaseAction
{
public:

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class GenericInteractiveSystem.GISObjectSkillAction");
		return pStaticClass;
	}

};


// Class GenericInteractiveSystem.GISActorRPCManager
// 0x0010 (0x0038 - 0x0028)
class UGISActorRPCManager : public UObject
{
public:
	struct FScriptMulticastDelegate                    OnServerReceiveCustomRPC;                                 // 0x0028(0x0010) (ZeroConstructor, InstancedReference, BlueprintAssignable)

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class GenericInteractiveSystem.GISActorRPCManager");
		return pStaticClass;
	}


	static class UGISActorRPCManager* GetInstance(class UObject* WorldContextObject);
};


// Class GenericInteractiveSystem.GISPlayerInterface
// 0x0000 (0x0028 - 0x0028)
class UGISPlayerInterface : public UInterface
{
public:

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class GenericInteractiveSystem.GISPlayerInterface");
		return pStaticClass;
	}

};


}

