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

// Class UAETrigger.UAELevelDirector
// 0x0220 (0x07F0 - 0x05D0)
class AUAELevelDirector : public AActor
{
public:
	unsigned char                                      UnknownData00[0x8];                                       // 0x05D0(0x0008) MISSED OFFSET
	TArray<struct FLevelDirectorInstAction>            InstanceActions;                                          // 0x05D8(0x0010) (Edit, ZeroConstructor)
	TArray<struct FString>                             ClassPaths;                                               // 0x05E8(0x0010) (Edit, ZeroConstructor)
	struct FString                                     ConfigFilePath;                                           // 0x05F8(0x0010) (Edit, ZeroConstructor)
	class UClass*                                      PlayerRepInfoClass;                                       // 0x0608(0x0008) (Edit, ZeroConstructor, IsPlainOldData)
	struct FUAELevelDirectorRepData                    LevelDirectorRepData;                                     // 0x0610(0x0018) (Net, Transient)
	TMap<uint32_t, class AUAELevelDirector_PlayerRepInfo*> AllPlayersRepInfo;                                        // 0x0628(0x0050) (ZeroConstructor, Transient)
	TArray<class UUAETriggerFuncLib*>                  FunctionLibList;                                          // 0x0678(0x0010) (ZeroConstructor)
	class UTriggersFlowTree*                           TriggersFlowTree;                                         // 0x0688(0x0008) (ZeroConstructor, Transient, IsPlainOldData)
	TMap<struct FString, class UUAETriggerObject*>     TriggerObjectMap;                                         // 0x0690(0x0050) (ZeroConstructor)
	class UVariableSet*                                AllVariableSet;                                           // 0x06E0(0x0008) (ZeroConstructor, IsPlainOldData)
	struct FString                                     DescData;                                                 // 0x06E8(0x0010) (ZeroConstructor)
	class AUAELevelDirector_PlayerRepInfo*             CurLevelDirector_PlayerRepInfo;                           // 0x06F8(0x0008) (ZeroConstructor, IsPlainOldData)
	TMap<uint32_t, class AUAELevelDirector_PlayerRepInfo*> HistoryLevelDirector_PlayerRepInfos;                      // 0x0700(0x0050) (ZeroConstructor)
	unsigned char                                      UnknownData01[0x8];                                       // 0x0750(0x0008) MISSED OFFSET
	TArray<struct FString>                             IDIP_Action_SpecialTag;                                   // 0x0758(0x0010) (ZeroConstructor, Config)
	unsigned char                                      UnknownData02[0x88];                                      // 0x0768(0x0088) MISSED OFFSET

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class UAETrigger.UAELevelDirector");
		return pStaticClass;
	}


	bool StartLevelDirector();
	void SetTriggerRunType(const struct FString& TriggerName, EUAETriggerRunType RunType);
	void RequestTriggerComplete(class UUAETriggerObject* CompleteTrigger);
	void OnRep_LevelDirectorData();
	bool InitialLevelDirector();
	class UVariableSet* GetDataSet();
	bool FlowControllSubControll(TArray<struct FString> TriggerNames);
	bool FlowControllOr(TArray<struct FString> TriggerNames);
	bool FlowControllOneSequence(const struct FString& TriggerName);
	bool FlowControllMultiSequence(TArray<struct FString> TriggerNames);
	bool FlowControllAnd(TArray<struct FString> TriggerNames);
	void ClientExecuteAction(const struct FString& ActionClassName, int64_t UID, TArray<struct FTriggerParamRepData> RepParams, bool IsKeep, bool IsRevert, class AUAELevelDirector_PlayerRepInfo* InLevelDirector_PlayerRepInfo);
	void AddEventToTrigger(const struct FString& TriggerName, class UClass* Event);
	class UTriggerCondition* AddConditionToTrigger(const struct FString& TriggerName, class UClass* Condition);
};


// Class UAETrigger.UAETriggerArea
// 0x0020 (0x05F0 - 0x05D0)
class AUAETriggerArea : public AActor
{
public:
	unsigned char                                      UnknownData00[0x8];                                       // 0x05D0(0x0008) MISSED OFFSET
	TArray<struct FTriggerAreaEvent>                   Leave_EventsList;                                         // 0x05D8(0x0010) (Edit, ZeroConstructor)
	unsigned char                                      UnknownData01[0x8];                                       // 0x05E8(0x0008) MISSED OFFSET

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class UAETrigger.UAETriggerArea");
		return pStaticClass;
	}


	void OnTriggerExit(class UPrimitiveComponent* OverlappedComponent, class AActor* OtherActor, class UPrimitiveComponent* OtherComp, int OtherBodyIndex);
	void OnTriggerEnter(class UPrimitiveComponent* OverlappedComponent, class AActor* OtherActor, class UPrimitiveComponent* OtherComp, int OtherBodyIndex, bool bFromSweep, const struct FHitResult& SweepResult);
};


// Class UAETrigger.TriggerAction
// 0x0050 (0x0078 - 0x0028)
class UTriggerAction : public UObject
{
public:
	class UVariableSet*                                DataSource;                                               // 0x0028(0x0008) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x18];                                      // 0x0030(0x0018) MISSED OFFSET
	bool                                               bEnableActionTick;                                        // 0x0048(0x0001) (Edit, ZeroConstructor, IsPlainOldData)
	EUAETriggerActionExecPolicy                        ExecPolicy;                                               // 0x0049(0x0001) (Edit, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData01[0x6];                                       // 0x004A(0x0006) MISSED OFFSET
	class UUAETriggerObject*                           ParentTrigger;                                            // 0x0050(0x0008) (ZeroConstructor, Transient, IsPlainOldData)
	class AUAELevelDirector*                           ActionOuterActor;                                         // 0x0058(0x0008) (ZeroConstructor, Transient, IsPlainOldData)
	unsigned char                                      UnknownData02[0x18];                                      // 0x0060(0x0018) MISSED OFFSET

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class UAETrigger.TriggerAction");
		return pStaticClass;
	}

};


// Class UAETrigger.TriggerCondition
// 0x0028 (0x0050 - 0x0028)
class UTriggerCondition : public UObject
{
public:
	class UVariableSet*                                DataSource;                                               // 0x0028(0x0008) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x18];                                      // 0x0030(0x0018) MISSED OFFSET
	class UUAETriggerObject*                           ParentTrigger;                                            // 0x0048(0x0008) (ZeroConstructor, IsPlainOldData)

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class UAETrigger.TriggerCondition");
		return pStaticClass;
	}

};


// Class UAETrigger.TriggerEvent
// 0x0078 (0x00A0 - 0x0028)
class UTriggerEvent : public UObject
{
public:
	class UObject*                                     EventInstigator;                                          // 0x0028(0x0008) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x20];                                      // 0x0030(0x0020) MISSED OFFSET
	TMap<struct FString, struct FTriggerEventListenerTrigger> RelevantListener;                                         // 0x0050(0x0050) (ZeroConstructor)

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class UAETrigger.TriggerEvent");
		return pStaticClass;
	}

};


// Class UAETrigger.UAETriggerFuncLib
// 0x00A8 (0x00D0 - 0x0028)
class UUAETriggerFuncLib : public UObject
{
public:
	TArray<struct FTriggerClassItem>                   ClassItemList;                                            // 0x0028(0x0010) (ZeroConstructor, Config)
	TArray<struct FString>                             EventsShowInUGC;                                          // 0x0038(0x0010) (ZeroConstructor, Config)
	TArray<struct FString>                             ConditionsShowInUGC;                                      // 0x0048(0x0010) (ZeroConstructor, Config)
	TArray<struct FString>                             ActionsShowInUGC;                                         // 0x0058(0x0010) (ZeroConstructor, Config)
	TMap<int, struct FDescDataTypePrefix>              AllDescDataTypePrefix;                                    // 0x0068(0x0050) (ZeroConstructor, Config)
	TArray<struct FDescData>                           AllDescData;                                              // 0x00B8(0x0010) (ZeroConstructor, Config)
	class UVariableSet*                                DataSet;                                                  // 0x00C8(0x0008) (ZeroConstructor, IsPlainOldData)

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class UAETrigger.UAETriggerFuncLib");
		return pStaticClass;
	}


	class AActor* GetLastIteratorActor();
};


// Class UAETrigger.UAETriggerParamFuncLib
// 0x0000 (0x00D0 - 0x00D0)
class UUAETriggerParamFuncLib : public UUAETriggerFuncLib
{
public:

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class UAETrigger.UAETriggerParamFuncLib");
		return pStaticClass;
	}

};


// Class UAETrigger.UAETriggerEventFuncLib
// 0x0000 (0x00D0 - 0x00D0)
class UUAETriggerEventFuncLib : public UUAETriggerFuncLib
{
public:

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class UAETrigger.UAETriggerEventFuncLib");
		return pStaticClass;
	}

};


// Class UAETrigger.UAETriggerObject
// 0x0180 (0x01A8 - 0x0028)
class UUAETriggerObject : public UObject
{
public:
	EUAETriggerRunType                                 RunType;                                                  // 0x0028(0x0001) (Edit, ZeroConstructor, EditConst, IsPlainOldData)
	unsigned char                                      UnknownData00[0x7];                                       // 0x0029(0x0007) MISSED OFFSET
	struct FString                                     TriggerName;                                              // 0x0030(0x0010) (Edit, ZeroConstructor, EditConst)
	class AActor*                                      OuterActor;                                               // 0x0040(0x0008) (ZeroConstructor, Transient, IsPlainOldData)
	TArray<class UClass*>                              TriggerEventsClass;                                       // 0x0048(0x0010) (ZeroConstructor)
	TArray<class UTriggerAction*>                      TriggerActions;                                           // 0x0058(0x0010) (ZeroConstructor)
	TArray<class UTriggerCondition*>                   TriggerConditions;                                        // 0x0068(0x0010) (ZeroConstructor, Transient)
	class UFlowNodeBase*                               CarrierFlowNode;                                          // 0x0078(0x0008) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData01[0x28];                                      // 0x0080(0x0028) MISSED OFFSET
	unsigned char                                      UnknownData02[0x50];                                      // 0x0080(0x0050) UNKNOWN PROPERTY: SetProperty UAETrigger.UAETriggerObject.TriggeredEvents
	unsigned char                                      UnknownData03[0x50];                                      // 0x00F8(0x0050) UNKNOWN PROPERTY: SetProperty UAETrigger.UAETriggerObject.CompleteActions
	class AUAELevelDirector*                           OwnerLevelDirector;                                       // 0x0148(0x0008) (ZeroConstructor, Transient, IsPlainOldData)
	unsigned char                                      UnknownData04[0x18];                                      // 0x0150(0x0018) MISSED OFFSET
	bool                                               bEnableTick;                                              // 0x0168(0x0001) (Edit, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData05[0x3];                                       // 0x0169(0x0003) MISSED OFFSET
	float                                              TickInterval;                                             // 0x016C(0x0004) (Edit, ZeroConstructor, IsPlainOldData)
	bool                                               bShouldReplicateAction;                                   // 0x0170(0x0001) (Edit, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData06[0x7];                                       // 0x0171(0x0007) MISSED OFFSET
	struct FString                                     Description;                                              // 0x0178(0x0010) (Edit, ZeroConstructor)
	bool                                               bCacheParamToTriggerObject;                               // 0x0188(0x0001) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData07[0x7];                                       // 0x0189(0x0007) MISSED OFFSET
	TArray<class UProperty*>                           EventParams;                                              // 0x0190(0x0010) (ZeroConstructor)
	unsigned char                                      UnknownData08[0x8];                                       // 0x01A0(0x0008) MISSED OFFSET

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class UAETrigger.UAETriggerObject");
		return pStaticClass;
	}

};


// Class UAETrigger.LevelEventListener
// 0x0088 (0x00B0 - 0x0028)
class ULevelEventListener : public UObject
{
public:
	struct FString                                     EventName;                                                // 0x0028(0x0010) (ZeroConstructor)
	unsigned char                                      UnknownData00[0x50];                                      // 0x0038(0x0050) MISSED OFFSET
	class UObject*                                     ListenerEntity;                                           // 0x0088(0x0008) (ZeroConstructor, Transient, IsPlainOldData)
	TArray<class UProperty*>                           Params;                                                   // 0x0090(0x0010) (ZeroConstructor)
	unsigned char                                      UnknownData01[0x10];                                      // 0x00A0(0x0010) MISSED OFFSET

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class UAETrigger.LevelEventListener");
		return pStaticClass;
	}

};


// Class UAETrigger.ActorEventListener
// 0x0018 (0x00C8 - 0x00B0)
class UActorEventListener : public ULevelEventListener
{
public:
	unsigned char                                      UnknownData00[0x18];                                      // 0x00B0(0x0018) MISSED OFFSET

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class UAETrigger.ActorEventListener");
		return pStaticClass;
	}

};


// Class UAETrigger.FlowNodeBase
// 0x0048 (0x0070 - 0x0028)
class UFlowNodeBase : public UObject
{
public:
	class UFlowNodeBase*                               NextFlowNode;                                             // 0x0028(0x0008) (ZeroConstructor, IsPlainOldData)
	struct FUFlowNodeRepData                           RepData;                                                  // 0x0030(0x0018)
	unsigned char                                      UnknownData00[0x8];                                       // 0x0048(0x0008) MISSED OFFSET
	class UTriggersFlowTree*                           CarriedFlowTree;                                          // 0x0050(0x0008) (ZeroConstructor, IsPlainOldData)
	EFlowNodeType                                      NodeType;                                                 // 0x0058(0x0001) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData01[0x7];                                       // 0x0059(0x0007) MISSED OFFSET
	TArray<class UUAETriggerObject*>                   TriggerObjects;                                           // 0x0060(0x0010) (ZeroConstructor)

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class UAETrigger.FlowNodeBase");
		return pStaticClass;
	}

};


// Class UAETrigger.AndFlowNode
// 0x0050 (0x00C0 - 0x0070)
class UAndFlowNode : public UFlowNodeBase
{
public:
	unsigned char                                      UnknownData00[0x50];                                      // 0x0070(0x0050) MISSED OFFSET

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class UAETrigger.AndFlowNode");
		return pStaticClass;
	}

};


// Class UAETrigger.BranchFlowNode
// 0x0000 (0x0070 - 0x0070)
class UBranchFlowNode : public UFlowNodeBase
{
public:

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class UAETrigger.BranchFlowNode");
		return pStaticClass;
	}

};


// Class UAETrigger.WithoutTriggerEventInputInterface
// 0x0000 (0x0028 - 0x0028)
class UWithoutTriggerEventInputInterface : public UInterface
{
public:

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class UAETrigger.WithoutTriggerEventInputInterface");
		return pStaticClass;
	}

};


// Class UAETrigger.TriggerEventWrapperInterface
// 0x0000 (0x0028 - 0x0028)
class UTriggerEventWrapperInterface : public UInterface
{
public:

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class UAETrigger.TriggerEventWrapperInterface");
		return pStaticClass;
	}

};


// Class UAETrigger.LevelEventCenter
// 0x0158 (0x0180 - 0x0028)
class ULevelEventCenter : public UObject
{
public:
	class UClass*                                      BusinessLibraryClass;                                     // 0x0028(0x0008) (ZeroConstructor, Transient, IsPlainOldData)
	TMap<struct FString, class UFunction*>             BusinessFunctionCache;                                    // 0x0030(0x0050) (ZeroConstructor, Transient)
	TArray<struct FString>                             FunctionWhiteList;                                        // 0x0080(0x0010) (ZeroConstructor, Transient)
	TMap<struct FString, class UTriggerEvent*>         TriggerEvents;                                            // 0x0090(0x0050) (ExportObject, ZeroConstructor, Transient)
	TMap<struct FString, struct FLevelEventListenerList> EventListeners;                                           // 0x00E0(0x0050) (ZeroConstructor, Transient)
	TMap<struct FString, int>                          EventRecursionCounts;                                     // 0x0130(0x0050) (ZeroConstructor, Transient)

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class UAETrigger.LevelEventCenter");
		return pStaticClass;
	}

};


// Class UAETrigger.LevelEventCenterFunctionLibrary
// 0x0000 (0x0028 - 0x0028)
class ULevelEventCenterFunctionLibrary : public UBlueprintFunctionLibrary
{
public:

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class UAETrigger.LevelEventCenterFunctionLibrary");
		return pStaticClass;
	}


	static void QuickFireLevelEvent_SpawnAirplane(class AActor* EventActor, TArray<int64_t> PlayerKeys, const struct FVector& RespawnLocation);
	static void QuickFireLevelEvent_ActiveActor(const struct FString& EventFuncName, class AActor* EventActor, const struct FString& EventTag);
	static void QuickFireLevelEvent(const struct FString& EventFuncName, class AActor* PlayerActor, const struct FString& PlayerKey, const struct FString& EventTag, int ConfigIndex);
};


// Class UAETrigger.OrFlowNode
// 0x0000 (0x0070 - 0x0070)
class UOrFlowNode : public UFlowNodeBase
{
public:

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class UAETrigger.OrFlowNode");
		return pStaticClass;
	}

};


// Class UAETrigger.SequenceFlowNode
// 0x0008 (0x0078 - 0x0070)
class USequenceFlowNode : public UFlowNodeBase
{
public:
	unsigned char                                      UnknownData00[0x8];                                       // 0x0070(0x0008) MISSED OFFSET

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class UAETrigger.SequenceFlowNode");
		return pStaticClass;
	}

};


// Class UAETrigger.SubBranchFlowNode
// 0x0000 (0x0070 - 0x0070)
class USubBranchFlowNode : public UFlowNodeBase
{
public:

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class UAETrigger.SubBranchFlowNode");
		return pStaticClass;
	}

};


// Class UAETrigger.TriggerAction_AllParams
// 0x0010 (0x0088 - 0x0078)
class UTriggerAction_AllParams : public UTriggerAction
{
public:
	TArray<struct FActionParamTest>                    testparam;                                                // 0x0078(0x0010) (Edit, ZeroConstructor)

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class UAETrigger.TriggerAction_AllParams");
		return pStaticClass;
	}

};


// Class UAETrigger.TriggerAction_Blueprint
// 0x0060 (0x00D8 - 0x0078)
class UTriggerAction_Blueprint : public UTriggerAction
{
public:
	struct FString                                     NodeName;                                                 // 0x0078(0x0010) (Edit, ZeroConstructor, DisableEditOnInstance)
	TMap<struct FName, EUAETriggerVariableType>        Parameters;                                               // 0x0088(0x0050) (Edit, ZeroConstructor, DisableEditOnInstance)

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class UAETrigger.TriggerAction_Blueprint");
		return pStaticClass;
	}


	bool IsOnServer_BlueprintScript();
	class UWorld* GetOuterWorld_BlueprintScript();
	void ExcuteAction_BlueprintScript();
};


// Class UAETrigger.TriggerAction_CallFunction
// 0x0010 (0x0088 - 0x0078)
class UTriggerAction_CallFunction : public UTriggerAction
{
public:
	unsigned char                                      UnknownData00[0x10];                                      // 0x0078(0x0010) MISSED OFFSET

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class UAETrigger.TriggerAction_CallFunction");
		return pStaticClass;
	}

};


// Class UAETrigger.TriggerAction_IDIPInterface
// 0x0000 (0x0028 - 0x0028)
class UTriggerAction_IDIPInterface : public UInterface
{
public:

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class UAETrigger.TriggerAction_IDIPInterface");
		return pStaticClass;
	}

};


// Class UAETrigger.TriggerAction_Lua
// 0x0080 (0x00F8 - 0x0078)
class UTriggerAction_Lua : public UTriggerAction
{
public:
	unsigned char                                      UnknownData00[0x38];                                      // 0x0078(0x0038) MISSED OFFSET
	struct FString                                     LuaFile;                                                  // 0x00B0(0x0010) (ZeroConstructor)
	unsigned char                                      UnknownData01[0x28];                                      // 0x00C0(0x0028) MISSED OFFSET
	TArray<struct FExProperty>                         ExPropertyList;                                           // 0x00E8(0x0010) (ZeroConstructor)

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class UAETrigger.TriggerAction_Lua");
		return pStaticClass;
	}

};


// Class UAETrigger.TriggerCondition_Blueprint
// 0x0060 (0x00B0 - 0x0050)
class UTriggerCondition_Blueprint : public UTriggerCondition
{
public:
	struct FString                                     NodeName;                                                 // 0x0050(0x0010) (Edit, ZeroConstructor, DisableEditOnInstance)
	TMap<struct FName, EUAETriggerVariableType>        Parameters;                                               // 0x0060(0x0050) (Edit, ZeroConstructor, DisableEditOnInstance)

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class UAETrigger.TriggerCondition_Blueprint");
		return pStaticClass;
	}


	bool IsSatisfy_BlueprintScript();
	class UWorld* GetOuterWorld_BlueprintScript();
};


// Class UAETrigger.TriggerCondition_Comparison
// 0x0000 (0x0050 - 0x0050)
class UTriggerCondition_Comparison : public UTriggerCondition
{
public:

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class UAETrigger.TriggerCondition_Comparison");
		return pStaticClass;
	}

};


// Class UAETrigger.TriggerCondition_Lua
// 0x0078 (0x00C8 - 0x0050)
class UTriggerCondition_Lua : public UTriggerCondition
{
public:
	unsigned char                                      UnknownData00[0x68];                                      // 0x0050(0x0068) MISSED OFFSET
	TArray<struct FExProperty>                         ExPropertyList;                                           // 0x00B8(0x0010) (ZeroConstructor)

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class UAETrigger.TriggerCondition_Lua");
		return pStaticClass;
	}

};


// Class UAETrigger.TriggerEvent_Implementable
// 0x00F0 (0x0190 - 0x00A0)
class UTriggerEvent_Implementable : public UTriggerEvent
{
public:
	TMap<struct FString, struct FTriggerEventListenerLua> RelevantListenerLua;                                      // 0x00A0(0x0050) (ZeroConstructor)
	struct FString                                     EventName;                                                // 0x00F0(0x0010) (ZeroConstructor)
	unsigned char                                      UnknownData00[0x10];                                      // 0x0100(0x0010) MISSED OFFSET
	TArray<class UProperty*>                           Params;                                                   // 0x0110(0x0010) (ZeroConstructor)
	unsigned char                                      UnknownData01[0x18];                                      // 0x0120(0x0018) MISSED OFFSET
	class UFunction*                                   CachedAreaEventFunc;                                      // 0x0138(0x0008) (ZeroConstructor, IsPlainOldData)
	TMap<struct FString, struct FEventFuncListenerTrigger> EventFuncListener;                                        // 0x0140(0x0050) (ZeroConstructor)

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class UAETrigger.TriggerEvent_Implementable");
		return pStaticClass;
	}

};


// Class UAETrigger.TriggerEventBroadcastInterface
// 0x0000 (0x0028 - 0x0028)
class UTriggerEventBroadcastInterface : public UInterface
{
public:

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class UAETrigger.TriggerEventBroadcastInterface");
		return pStaticClass;
	}

};


// Class UAETrigger.TriggersFlowTree
// 0x0030 (0x0058 - 0x0028)
class UTriggersFlowTree : public UObject
{
public:
	class UFlowNodeBase*                               RootNode;                                                 // 0x0028(0x0008) (ZeroConstructor, Transient, IsPlainOldData)
	class UFlowNodeBase*                               TailNode;                                                 // 0x0030(0x0008) (ZeroConstructor, Transient, IsPlainOldData)
	class UFlowNodeBase*                               CurrentNode;                                              // 0x0038(0x0008) (ZeroConstructor, Transient, IsPlainOldData)
	unsigned char                                      UnknownData00[0x10];                                      // 0x0040(0x0010) MISSED OFFSET
	class AUAELevelDirector*                           OwnerLevelDirector;                                       // 0x0050(0x0008) (ZeroConstructor, IsPlainOldData)

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class UAETrigger.TriggersFlowTree");
		return pStaticClass;
	}

};


// Class UAETrigger.UAELevelDirector_PlayerRepInfo
// 0x0070 (0x0640 - 0x05D0)
class AUAELevelDirector_PlayerRepInfo : public AInfo
{
public:
	unsigned char                                      UnknownData00[0x8];                                       // 0x05D0(0x0008) MISSED OFFSET
	uint32_t                                           UniqueID;                                                 // 0x05D8(0x0004) (Net, ZeroConstructor, Transient, IsPlainOldData)
	unsigned char                                      UnknownData01[0x4];                                       // 0x05DC(0x0004) MISSED OFFSET
	class AUAELevelDirector*                           RelevantLevelDirector;                                    // 0x05E0(0x0008) (Net, ZeroConstructor, Transient, IsPlainOldData)
	unsigned char                                      UnknownData02[0x58];                                      // 0x05E8(0x0058) MISSED OFFSET

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class UAETrigger.UAELevelDirector_PlayerRepInfo");
		return pStaticClass;
	}


	void OnRep_LevelDirector();
	void OnRep_ActionRepDatas();
	void ClientExecuteAction(const struct FTriggerActionRepData& InActionRepData);
};


// Class UAETrigger.UAELevelDirectorBlueprint
// 0x0000 (0x00D8 - 0x00D8)
class UUAELevelDirectorBlueprint : public UBlueprint
{
public:

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class UAETrigger.UAELevelDirectorBlueprint");
		return pStaticClass;
	}

};


// Class UAETrigger.UAELevelEventCenterInterface
// 0x0000 (0x0028 - 0x0028)
class UUAELevelEventCenterInterface : public UInterface
{
public:

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class UAETrigger.UAELevelEventCenterInterface");
		return pStaticClass;
	}

};


// Class UAETrigger.UAETriggerArea_Sphere
// 0x0000 (0x05F0 - 0x05F0)
class AUAETriggerArea_Sphere : public AUAETriggerArea
{
public:

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class UAETrigger.UAETriggerArea_Sphere");
		return pStaticClass;
	}

};


// Class UAETrigger.UAETriggerArea_Box
// 0x0000 (0x05F0 - 0x05F0)
class AUAETriggerArea_Box : public AUAETriggerArea
{
public:

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class UAETrigger.UAETriggerArea_Box");
		return pStaticClass;
	}

};


// Class UAETrigger.UAETriggerAreaComponent
// 0x0070 (0x0820 - 0x07B0)
class UUAETriggerAreaComponent : public UPrimitiveComponent
{
public:
	float                                              CheckFrequency;                                           // 0x07B0(0x0004) (Edit, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x4];                                       // 0x07B4(0x0004) MISSED OFFSET
	TArray<struct FName>                               CanTriggeredTags;                                         // 0x07B8(0x0010) (Edit, ZeroConstructor)
	float                                              EnterAreaColdTime;                                        // 0x07C8(0x0004) (Edit, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData01[0x4];                                       // 0x07CC(0x0004) MISSED OFFSET
	TArray<struct FTriggerAreaEvent>                   Enter_EventsList;                                         // 0x07D0(0x0010) (Edit, ZeroConstructor)
	float                                              LeaveAreaColdTime;                                        // 0x07E0(0x0004) (Edit, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData02[0x4];                                       // 0x07E4(0x0004) MISSED OFFSET
	TArray<struct FTriggerAreaEvent>                   Leave_EventsList;                                         // 0x07E8(0x0010) (Edit, ZeroConstructor)
	struct FColor                                      ShapeColor;                                               // 0x07F8(0x0004) (Edit, IsPlainOldData)
	unsigned char                                      UnknownData03[0xC];                                       // 0x07FC(0x000C) MISSED OFFSET
	TArray<class AActor*>                              CachedEnterAreaActors;                                    // 0x0808(0x0010) (ZeroConstructor)
	unsigned char                                      UnknownData04[0x8];                                       // 0x0818(0x0008) MISSED OFFSET

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class UAETrigger.UAETriggerAreaComponent");
		return pStaticClass;
	}

};


// Class UAETrigger.UAETriggerAreaComponent_Box
// 0x0020 (0x0840 - 0x0820)
class UUAETriggerAreaComponent_Box : public UUAETriggerAreaComponent
{
public:
	unsigned char                                      UnknownData00[0x20];                                      // 0x0820(0x0020) MISSED OFFSET

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class UAETrigger.UAETriggerAreaComponent_Box");
		return pStaticClass;
	}

};


// Class UAETrigger.UAETriggerAreaComponent_Sphere
// 0x0000 (0x0820 - 0x0820)
class UUAETriggerAreaComponent_Sphere : public UUAETriggerAreaComponent
{
public:

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class UAETrigger.UAETriggerAreaComponent_Sphere");
		return pStaticClass;
	}

};


// Class UAETrigger.UAETriggerBlueprintFuncLib
// 0x0000 (0x0028 - 0x0028)
class UUAETriggerBlueprintFuncLib : public UBlueprintFunctionLibrary
{
public:

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class UAETrigger.UAETriggerBlueprintFuncLib");
		return pStaticClass;
	}


	static struct FVector GetValueAsVector(class UObject* Node, const struct FName& KeyName);
	static struct FString GetValueAsUInt32(class UObject* Node, const struct FName& KeyName);
	static struct FString GetValueAsString(class UObject* Node, const struct FName& KeyName);
	static struct FRotator GetValueAsRotator(class UObject* Node, const struct FName& KeyName);
	static int GetValueAsInt32(class UObject* Node, const struct FName& KeyName);
	static float GetValueAsFloat(class UObject* Node, const struct FName& KeyName);
	static bool GetValueAsBool(class UObject* Node, const struct FName& KeyName);
	static class AActor* GetValueAsActor(class UObject* Node, const struct FName& KeyName);
};


// Class UAETrigger.UAETriggerSettings
// 0x0060 (0x0088 - 0x0028)
class UUAETriggerSettings : public UObject
{
public:
	TArray<struct FUAETriggerDefaultLuaActionConfig>   UAETriggerDefaultLuaActionConfigs;                        // 0x0028(0x0010) (Edit, ZeroConstructor, Config, DisableEditOnInstance)
	TMap<struct FString, struct FUAETriggerEventConditionActionConfig> UAETriggerEventConditionActionConfigs;                    // 0x0038(0x0050) (Edit, ZeroConstructor, Config, DisableEditOnInstance)

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class UAETrigger.UAETriggerSettings");
		return pStaticClass;
	}

};


// Class UAETrigger.VariableSet
// 0x00F8 (0x0120 - 0x0028)
class UVariableSet : public UObject
{
public:
	TMap<struct FName, struct FUAETriggerVariableDesc> BlackboardVariableDescList;                               // 0x0028(0x0050) (Edit, ZeroConstructor, DisableEditOnInstance)
	struct FVariableSetCachedActors                    DataActors;                                               // 0x0078(0x0058) (Transient)
	unsigned char                                      UnknownData00[0x50];                                      // 0x00D0(0x0050) MISSED OFFSET

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class UAETrigger.VariableSet");
		return pStaticClass;
	}

};


}

