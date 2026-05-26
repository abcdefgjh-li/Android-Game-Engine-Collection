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
//Enums
//---------------------------------------------------------------------------

// Enum UniversalTaskSystem.EUniversalTaskState
enum class EUniversalTaskState : uint8_t
{
	EUniversalTaskState__IDLE      = 0,
	EUniversalTaskState__RUNNING   = 1,
	EUniversalTaskState__PAUSE     = 2,
	EUniversalTaskState__ABORT     = 3,
	EUniversalTaskState__FINISH    = 4,
	EUniversalTaskState__EUniversalTaskState_MAX = 5
};


// Enum UniversalTaskSystem.EBigWorldTaskOperType
enum class EBigWorldTaskOperType : uint8_t
{
	EBigWorldTaskOperType__ETB_None = 0,
	EBigWorldTaskOperType__ETB_SetValue = 1,
	EBigWorldTaskOperType__ETB_AddValue = 2,
	EBigWorldTaskOperType__ETB_SubValue = 3,
	EBigWorldTaskOperType__ETB_MAX = 4
};


// Enum UniversalTaskSystem.EBigWorldTaskInfoPropertyType
enum class EBigWorldTaskInfoPropertyType : uint8_t
{
	EBigWorldTaskInfoPropertyType__EBWTProp_TaskPropLen = 0,
	EBigWorldTaskInfoPropertyType__EBWTProp_NodeLen = 1,
	EBigWorldTaskInfoPropertyType__EBWTProp_NodePropLen = 2,
	EBigWorldTaskInfoPropertyType__EBWTProp_TaskID = 3,
	EBigWorldTaskInfoPropertyType__EBWTProp_bCreated = 4,
	EBigWorldTaskInfoPropertyType__EBWTProp_bTrace = 5,
	EBigWorldTaskInfoPropertyType__EBWTProp_TaskState = 6,
	EBigWorldTaskInfoPropertyType__EBWTProp_TaskVesion = 7,
	EBigWorldTaskInfoPropertyType__EBWTNProp_CurrentProgress = 8,
	EBigWorldTaskInfoPropertyType__EBWTNProp_NodeID = 9,
	EBigWorldTaskInfoPropertyType__EBWTNProp_NodeState = 10,
	EBigWorldTaskInfoPropertyType__EBWTNProp_ProgressState = 11,
	EBigWorldTaskInfoPropertyType__EBWTNProp_TargetProgress = 12,
	EBigWorldTaskInfoPropertyType__EBigWorldTaskInfoPropertyType_MAX = 13
};


// Enum UniversalTaskSystem.EBigWorldTaskType
enum class EBigWorldTaskType : uint8_t
{
	EBigWorldTaskType__MainLineQuest = 0,
	EBigWorldTaskType__SideLineQuest = 1,
	EBigWorldTaskType__DailyQuest  = 2,
	EBigWorldTaskType__WeeklyQuest = 3,
	EBigWorldTaskType__AdventureQuest = 4,
	EBigWorldTaskType__ActiveQuest = 5,
	EBigWorldTaskType__EBigWorldTaskType_MAX = 6
};


// Enum UniversalTaskSystem.EBigWorldTaskInitState
enum class EBigWorldTaskInitState : uint8_t
{
	EBigWorldTaskInitState__NoRunOrRestore = 0,
	EBigWorldTaskInitState__CanChangeProp = 1,
	EBigWorldTaskInitState__CanStoreInfo = 2,
	EBigWorldTaskInitState__CanSendPackage = 3,
	EBigWorldTaskInitState__EBigWorldTaskInitState_MAX = 4
};


// Enum UniversalTaskSystem.EBigWorldTaskNodeState
enum class EBigWorldTaskNodeState : uint8_t
{
	EBigWorldTaskNodeState__Active = 0,
	EBigWorldTaskNodeState__Inactive = 1,
	EBigWorldTaskNodeState__ReachStandard = 2,
	EBigWorldTaskNodeState__EBigWorldTaskNodeState_MAX = 3
};


// Enum UniversalTaskSystem.EUniversalTaskTableParamType
enum class EUniversalTaskTableParamType : uint8_t
{
	EUniversalTaskTableParamType__ETT_ParamNone = 0,
	EUniversalTaskTableParamType__ETT_IntParamFirst = 1,
	EUniversalTaskTableParamType__ETT_IntParamSecond = 2,
	EUniversalTaskTableParamType__ETT_IntParamThird = 3,
	EUniversalTaskTableParamType__ETT_IntParamFourth = 4,
	EUniversalTaskTableParamType__ETT_IntParamFiveth = 5,
	EUniversalTaskTableParamType__ETT_IntParamSixth = 6,
	EUniversalTaskTableParamType__ETT_StrParamFirst = 7,
	EUniversalTaskTableParamType__ETT_StrParamSecond = 8,
	EUniversalTaskTableParamType__ETT_StrParamThird = 9,
	EUniversalTaskTableParamType__ETT_StrParamFourth = 10,
	EUniversalTaskTableParamType__ETT_StrParamFiveth = 11,
	EUniversalTaskTableParamType__ETT_StrParamSixth = 12,
	EUniversalTaskTableParamType__ETT_MAX = 13
};


// Enum UniversalTaskSystem.EUniversalTaskBlackboardType
enum class EUniversalTaskBlackboardType : uint8_t
{
	EUBT_Object                    = 0,
	EUBT_WeakObjectPtr             = 1,
	EUBT_Class                     = 2,
	EUBT_Enum                      = 3,
	EUBT_Int                       = 4,
	EUBT_UInt                      = 5,
	EUBT_Float                     = 6,
	EUBT_Bool                      = 7,
	EUBT_String                    = 8,
	EUBT_Name                      = 9,
	EUBT_Vector                    = 10,
	EUBT_Rotator                   = 11,
	EUBT_MAX                       = 12
};


// Enum UniversalTaskSystem.EUniversalTaskEventParamType
enum class EUniversalTaskEventParamType : uint8_t
{
	EUniversalTaskEventParamType__EPT_Invalid = 0,
	EUniversalTaskEventParamType__EPT_Int32 = 1,
	EUniversalTaskEventParamType__EPT_UInt32 = 2,
	EUniversalTaskEventParamType__EPT_Float = 3,
	EUniversalTaskEventParamType__EPT_String = 4,
	EUniversalTaskEventParamType__EPT_Boolean = 5,
	EUniversalTaskEventParamType__EPT_Vector = 6,
	EUniversalTaskEventParamType__EPT_Object = 7,
	EUniversalTaskEventParamType__EPT_MAX = 8
};


// Enum UniversalTaskSystem.EUniversalTaskNodeState
enum class EUniversalTaskNodeState : uint8_t
{
	EUniversalTaskNodeState__NONE  = 0,
	EUniversalTaskNodeState__RUNNING = 1,
	EUniversalTaskNodeState__PAUSE = 2,
	EUniversalTaskNodeState__FINISH = 3,
	EUniversalTaskNodeState__EUniversalTaskNodeState_MAX = 4
};



//---------------------------------------------------------------------------
//Script Structs
//---------------------------------------------------------------------------

// ScriptStruct UniversalTaskSystem.TaskEventCache
// 0x0010
struct FTaskEventCache
{
	TArray<float>                                      TriggerTimerList;                                         // 0x0000(0x0010) (ZeroConstructor)
};

// ScriptStruct UniversalTaskSystem.TaskRepInfo
// 0x000C
struct FTaskRepInfo
{
	int                                                TaskID;                                                   // 0x0000(0x0004) (BlueprintVisible, ZeroConstructor, IsPlainOldData)
	int                                                CurrentProcess;                                           // 0x0004(0x0004) (BlueprintVisible, ZeroConstructor, IsPlainOldData)
	int                                                TotalProcess;                                             // 0x0008(0x0004) (BlueprintVisible, ZeroConstructor, IsPlainOldData)
};

// ScriptStruct UniversalTaskSystem.BigWorldTaskMemento
// 0x0010
struct FBigWorldTaskMemento
{
	TArray<int>                                        PropertyBytes;                                            // 0x0000(0x0010) (ZeroConstructor)
};

// ScriptStruct UniversalTaskSystem.BigWorldTaskNodeInfo
// 0x0010
struct FBigWorldTaskNodeInfo
{
	int                                                NodeID;                                                   // 0x0000(0x0004) (Edit, BlueprintVisible, BlueprintReadOnly, ZeroConstructor, IsPlainOldData)
	int                                                CurrentProgress;                                          // 0x0004(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	int                                                TargetProgress;                                           // 0x0008(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	EBigWorldTaskNodeState                             ProgressState;                                            // 0x000C(0x0001) (BlueprintVisible, ZeroConstructor, IsPlainOldData)
	EBigWorldTaskNodeState                             NodeState;                                                // 0x000D(0x0001) (BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x2];                                       // 0x000E(0x0002) MISSED OFFSET
};

// ScriptStruct UniversalTaskSystem.BigWorldTaskInfo
// 0x0020
struct FBigWorldTaskInfo
{
	int                                                TaskID;                                                   // 0x0000(0x0004) (BlueprintVisible, ZeroConstructor, IsPlainOldData)
	EUniversalTaskState                                TaskState;                                                // 0x0004(0x0001) (BlueprintVisible, ZeroConstructor, IsPlainOldData)
	bool                                               bCreated;                                                 // 0x0005(0x0001) (BlueprintVisible, ZeroConstructor, IsPlainOldData)
	bool                                               bTrace;                                                   // 0x0006(0x0001) (BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x1];                                       // 0x0007(0x0001) MISSED OFFSET
	int                                                TaskVesion;                                               // 0x0008(0x0004) (BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData01[0x4];                                       // 0x000C(0x0004) MISSED OFFSET
	TArray<struct FBigWorldTaskNodeInfo>               PhaseNodes;                                               // 0x0010(0x0010) (BlueprintVisible, ZeroConstructor)
};

// ScriptStruct UniversalTaskSystem.BigWorldTaskProgressProperty
// 0x000C
struct FBigWorldTaskProgressProperty
{
	int                                                CrossTaskID;                                              // 0x0000(0x0004) (BlueprintVisible, ZeroConstructor, IsPlainOldData)
	int                                                Progress;                                                 // 0x0004(0x0004) (BlueprintVisible, ZeroConstructor, IsPlainOldData)
	int                                                TargetProgress;                                           // 0x0008(0x0004) (BlueprintVisible, ZeroConstructor, IsPlainOldData)
};

// ScriptStruct UniversalTaskSystem.BigWorldTaskCrossDSTaskInfo
// 0x0050
struct FBigWorldTaskCrossDSTaskInfo
{
	TMap<int, struct FBigWorldTaskProgressProperty>    CrossDSTaskInfo;                                          // 0x0000(0x0050) (BlueprintVisible, ZeroConstructor)
};

// ScriptStruct UniversalTaskSystem.PackBlackboard
// 0x02D0
struct FPackBlackboard
{
	TMap<struct FName, unsigned char>                  EnumParamMap;                                             // 0x0000(0x0050) (ZeroConstructor)
	TMap<struct FName, int>                            IntParamMap;                                              // 0x0050(0x0050) (ZeroConstructor)
	TMap<struct FName, uint32_t>                       UIntParamMap;                                             // 0x00A0(0x0050) (ZeroConstructor)
	TMap<struct FName, float>                          FloatParamMap;                                            // 0x00F0(0x0050) (ZeroConstructor)
	TMap<struct FName, bool>                           BoolParamMap;                                             // 0x0140(0x0050) (ZeroConstructor)
	TMap<struct FName, struct FString>                 StringParamMap;                                           // 0x0190(0x0050) (ZeroConstructor)
	TMap<struct FName, struct FName>                   NameParamMap;                                             // 0x01E0(0x0050) (ZeroConstructor)
	TMap<struct FName, struct FVector>                 VectorParamMap;                                           // 0x0230(0x0050) (ZeroConstructor)
	TMap<struct FName, struct FRotator>                RotatorParamMap;                                          // 0x0280(0x0050) (ZeroConstructor)
};

// ScriptStruct UniversalTaskSystem.BigWorldTaskRuntimeData
// 0x00D0
struct FBigWorldTaskRuntimeData
{
	EUniversalTaskState                                TaskState;                                                // 0x0000(0x0001) (BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x7];                                       // 0x0001(0x0007) MISSED OFFSET
	TMap<int, struct FBigWorldTaskNodeInfo>            MsgBlackBoard;                                            // 0x0008(0x0050) (ZeroConstructor)
	TMap<int, EBigWorldTaskNodeState>                  NodeStateMap;                                             // 0x0058(0x0050) (ZeroConstructor)
	TArray<struct FScriptDelegate>                     EventFuncArray;                                           // 0x00A8(0x0010) (ZeroConstructor)
	bool                                               bMarkForDelete;                                           // 0x00B8(0x0001) (ZeroConstructor, IsPlainOldData)
	bool                                               bCreated;                                                 // 0x00B9(0x0001) (ZeroConstructor, IsPlainOldData)
	bool                                               bIsDSTask;                                                // 0x00BA(0x0001) (ZeroConstructor, IsPlainOldData)
	EBigWorldTaskInitState                             bInitTask;                                                // 0x00BB(0x0001) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData01[0x4];                                       // 0x00BC(0x0004) MISSED OFFSET
	TArray<TWeakObjectPtr<class UBigWorldTaskAction>>  NodeTickList;                                             // 0x00C0(0x0010) (ZeroConstructor, Transient)
};

// ScriptStruct UniversalTaskSystem.BigWorldTaskEventDelegate
// 0x0010
struct FBigWorldTaskEventDelegate
{
	TArray<struct FScriptDelegate>                     CommonEventList;                                          // 0x0000(0x0010) (ZeroConstructor)
};

// ScriptStruct UniversalTaskSystem.BigWorldOperValue
// 0x000C
struct FBigWorldOperValue
{
	int                                                NodeID;                                                   // 0x0000(0x0004) (BlueprintVisible, ZeroConstructor, IsPlainOldData)
	int                                                InValue;                                                  // 0x0004(0x0004) (BlueprintVisible, ZeroConstructor, IsPlainOldData)
	EBigWorldTaskOperType                              OperType;                                                 // 0x0008(0x0001) (BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x3];                                       // 0x0009(0x0003) MISSED OFFSET
};

// ScriptStruct UniversalTaskSystem.BigWorldTaskCustomMsg
// 0x0008
struct FBigWorldTaskCustomMsg
{
	int                                                CustomState;                                              // 0x0000(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	int                                                CustomParam;                                              // 0x0004(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
};

// ScriptStruct UniversalTaskSystem.TaskBlackboardSyncParameter
// 0x0058
struct FTaskBlackboardSyncParameter
{
	int                                                IntValue;                                                 // 0x0000(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	float                                              FloatValue;                                               // 0x0004(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	bool                                               BoolValue;                                                // 0x0008(0x0001) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x7];                                       // 0x0009(0x0007) MISSED OFFSET
	struct FString                                     StringValue;                                              // 0x0010(0x0010) (Edit, BlueprintVisible, ZeroConstructor)
	struct FVector                                     VectorValue;                                              // 0x0020(0x000C) (Edit, BlueprintVisible, IsPlainOldData)
	struct FRotator                                    RotatorValue;                                             // 0x002C(0x000C) (Edit, BlueprintVisible, IsPlainOldData)
	class UObject*                                     ObjectValue;                                              // 0x0038(0x0008) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	struct FName                                       Name;                                                     // 0x0040(0x0008) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	TEnumAsByte<EUniversalTaskBlackboardType>          Type;                                                     // 0x0048(0x0001) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData01[0x3];                                       // 0x0049(0x0003) MISSED OFFSET
	int                                                UniqueID;                                                 // 0x004C(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	int                                                TypeID;                                                   // 0x0050(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData02[0x4];                                       // 0x0054(0x0004) MISSED OFFSET
};

// ScriptStruct UniversalTaskSystem.BigWorldTaskClientRewardInfo
// 0x000C
struct FBigWorldTaskClientRewardInfo
{
	int                                                ItemID;                                                   // 0x0000(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	int                                                Count;                                                    // 0x0004(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	float                                              ValidHours;                                               // 0x0008(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
};

// ScriptStruct UniversalTaskSystem.BigWorldTaskWeakControllerArray
// 0x0010
struct FBigWorldTaskWeakControllerArray
{
	TArray<TWeakObjectPtr<class UBigWorldTaskController>> ControllerArray;                                          // 0x0000(0x0010) (ExportObject, ZeroConstructor)
};

// ScriptStruct UniversalTaskSystem.UniversalTaskNodePinOut
// 0x0020
struct FUniversalTaskNodePinOut
{
	struct FGuid                                       PinId;                                                    // 0x0000(0x0010) (IsPlainOldData)
	TArray<class UUniversalTaskNode*>                  FollowNodes;                                              // 0x0010(0x0010) (ZeroConstructor)
};

// ScriptStruct UniversalTaskSystem.TaskBlackboardKeySelector
// 0x0008
struct FTaskBlackboardKeySelector
{
	struct FName                                       SelectedKeyName;                                          // 0x0000(0x0008) (Edit, BlueprintVisible, ZeroConstructor, DisableEditOnTemplate, IsPlainOldData)
};

// ScriptStruct UniversalTaskSystem.TaskFuncNameSelector
// 0x0008
struct FTaskFuncNameSelector
{
	struct FName                                       SelectedKeyName;                                          // 0x0000(0x0008) (Edit, BlueprintVisible, ZeroConstructor, DisableEditOnTemplate, IsPlainOldData)
};

// ScriptStruct UniversalTaskSystem.DerivedTaskNodeModifiedDetail
// 0x0058
struct FDerivedTaskNodeModifiedDetail
{
	class UUniversalTaskNode*                          ModifiedNode;                                             // 0x0000(0x0008) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x50];                                      // 0x0008(0x0050) UNKNOWN PROPERTY: SetProperty UniversalTaskSystem.DerivedTaskNodeModifiedDetail.ModifiedPropertyNames
};

// ScriptStruct UniversalTaskSystem.UniversalTaskBlackboardParameter
// 0x0010
struct FUniversalTaskBlackboardParameter
{
	struct FName                                       Name;                                                     // 0x0000(0x0008) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	TEnumAsByte<EUniversalTaskBlackboardType>          Type;                                                     // 0x0008(0x0001) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x7];                                       // 0x0009(0x0007) MISSED OFFSET
};

// ScriptStruct UniversalTaskSystem.TaskActionDetail
// 0x0050
struct FTaskActionDetail
{
	unsigned char                                      UnknownData00[0x50];                                      // 0x0000(0x0050) UNKNOWN PROPERTY: SetProperty UniversalTaskSystem.TaskActionDetail.TaskActions
};

// ScriptStruct UniversalTaskSystem.CheckTaskTimerCache
// 0x0010
struct FCheckTaskTimerCache
{
	unsigned char                                      UnknownData00[0x10];                                      // 0x0000(0x0010) MISSED OFFSET
};

// ScriptStruct UniversalTaskSystem.TaskEventParameter
// 0x0010
struct FTaskEventParameter
{
	class UUniversalTaskNode*                          EventRoot;                                                // 0x0000(0x0008) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	float                                              TriggerFrequency;                                         // 0x0008(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x4];                                       // 0x000C(0x0004) MISSED OFFSET
};

// ScriptStruct UniversalTaskSystem.TaskParameterCache
// 0x0020
struct FTaskParameterCache
{
	TArray<int>                                        IntParamList;                                             // 0x0000(0x0010) (Edit, BlueprintVisible, ZeroConstructor)
	TArray<struct FString>                             StringParamList;                                          // 0x0010(0x0010) (Edit, BlueprintVisible, ZeroConstructor)
};

}

