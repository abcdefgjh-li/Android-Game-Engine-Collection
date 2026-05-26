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

// Enum UAETrigger.EUAETriggerActionExecPolicy
enum class EUAETriggerActionExecPolicy : uint8_t
{
	EUAETriggerActionExecPolicy__ExecOnServer = 0,
	EUAETriggerActionExecPolicy__ExecOnFilterClientWithKeep = 1,
	EUAETriggerActionExecPolicy__ExecOnClientWithBroadCast = 2,
	EUAETriggerActionExecPolicy__ExecOnFilterClientsWithBroadCast = 3,
	EUAETriggerActionExecPolicy__EUAETriggerActionExecPolicy_MAX = 4
};


// Enum UAETrigger.EUAETriggerActionState
enum class EUAETriggerActionState : uint8_t
{
	EUAETriggerActionState__Running = 0,
	EUAETriggerActionState__Deactive = 1,
	EUAETriggerActionState__EUAETriggerActionState_MAX = 2
};


// Enum UAETrigger.EUAETriggerVariableType
enum class EUAETriggerVariableType : uint8_t
{
	EUAETriggerVariableType__TriggerVariableType_Actor = 0,
	EUAETriggerVariableType__TriggerVariableType_Int32 = 1,
	EUAETriggerVariableType__TriggerVariableType_UInt32 = 2,
	EUAETriggerVariableType__TriggerVariableType_Int64 = 3,
	EUAETriggerVariableType__TriggerVariableType_Float = 4,
	EUAETriggerVariableType__TriggerVariableType_Boolean = 5,
	EUAETriggerVariableType__TriggerVariableType_String = 6,
	EUAETriggerVariableType__TriggerVariableType_Vector = 7,
	EUAETriggerVariableType__TriggerVariableType_Rotator = 8,
	EUAETriggerVariableType__TriggerVariableType_MAX = 9
};


// Enum UAETrigger.EUAETriggerRunType
enum class EUAETriggerRunType : uint8_t
{
	EUAETriggerRunType__RunOnDS    = 0,
	EUAETriggerRunType__RunOnClient = 1,
	EUAETriggerRunType__EUAETriggerRunType_MAX = 2
};


// Enum UAETrigger.EFlowNodeType
enum class EFlowNodeType : uint8_t
{
	EFlowNodeType__None            = 0,
	EFlowNodeType__Sequence        = 1,
	EFlowNodeType__Or              = 2,
	EFlowNodeType__And             = 3,
	EFlowNodeType__SubBranch       = 4,
	EFlowNodeType__EFlowNodeType_MAX = 5
};


// Enum UAETrigger.UAETParamType
enum class EUAETParamType : uint8_t
{
	UAETParamType__Invalid         = 0,
	UAETParamType__Int32           = 1,
	UAETParamType__UInt32          = 2,
	UAETParamType__Int64           = 3,
	UAETParamType__Float           = 4,
	UAETParamType__String          = 5,
	UAETParamType__Boolean         = 6,
	UAETParamType__Vector          = 7,
	UAETParamType__Rotator         = 8,
	UAETParamType__Actor           = 9,
	UAETParamType__Func            = 10,
	UAETParamType__Event           = 11,
	UAETParamType__Compare         = 12,
	UAETParamType__Array           = 13,
	UAETParamType__Object          = 14,
	UAETParamType__KeyMap          = 15,
	UAETParamType__UAETParamType_MAX = 16
};



//---------------------------------------------------------------------------
//Script Structs
//---------------------------------------------------------------------------

// ScriptStruct UAETrigger.LevelDirectorInstCondition
// 0x0010
struct FLevelDirectorInstCondition
{
	int64_t                                            ConditionUniqueID;                                        // 0x0000(0x0008) (ZeroConstructor, IsPlainOldData)
	class UTriggerCondition*                           Condition;                                                // 0x0008(0x0008) (ZeroConstructor, IsPlainOldData)
};

// ScriptStruct UAETrigger.LevelDirectorInstAction
// 0x0010
struct FLevelDirectorInstAction
{
	int64_t                                            ActionUniqueID;                                           // 0x0000(0x0008) (ZeroConstructor, IsPlainOldData)
	class UTriggerAction*                              Action;                                                   // 0x0008(0x0008) (Edit, ExportObject, ZeroConstructor, InstancedReference, IsPlainOldData)
};

// ScriptStruct UAETrigger.UFlowNodeRepData
// 0x0018
struct FUFlowNodeRepData
{
	struct FString                                     RepData;                                                  // 0x0000(0x0010) (ZeroConstructor)
	int                                                NodeID;                                                   // 0x0010(0x0004) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x4];                                       // 0x0014(0x0004) MISSED OFFSET
};

// ScriptStruct UAETrigger.UAELevelDirectorRepData
// 0x0018
struct FUAELevelDirectorRepData
{
	struct FUFlowNodeRepData                           FlowNodeRepData;                                          // 0x0000(0x0018)
};

// ScriptStruct UAETrigger.TriggerParamRepData
// 0x0028
struct FTriggerParamRepData
{
	unsigned char                                      ParamType;                                                // 0x0000(0x0001) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      ParamSubType;                                             // 0x0001(0x0001) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x6];                                       // 0x0002(0x0006) MISSED OFFSET
	struct FString                                     ParamName;                                                // 0x0008(0x0010) (ZeroConstructor)
	TArray<unsigned char>                              ParamData;                                                // 0x0018(0x0010) (ZeroConstructor)
};

// ScriptStruct UAETrigger.TriggerEventKeySelector
// 0x0008
struct FTriggerEventKeySelector
{
	struct FName                                       SelectedKeyName;                                          // 0x0000(0x0008) (Edit, BlueprintVisible, ZeroConstructor, DisableEditOnTemplate, IsPlainOldData)
};

// ScriptStruct UAETrigger.TriggerEventParamKeySelector
// 0x0018
struct FTriggerEventParamKeySelector
{
	struct FName                                       SelectedKeyName;                                          // 0x0000(0x0008) (Edit, BlueprintVisible, ZeroConstructor, DisableEditOnTemplate, IsPlainOldData)
	struct FString                                     ParamData;                                                // 0x0008(0x0010) (Edit, ZeroConstructor)
};

// ScriptStruct UAETrigger.TriggerAreaEvent
// 0x0018
struct FTriggerAreaEvent
{
	struct FTriggerEventKeySelector                    EventKeySelector;                                         // 0x0000(0x0008) (Edit)
	TArray<struct FTriggerEventParamKeySelector>       EventParam;                                               // 0x0008(0x0010) (Edit, ZeroConstructor)
};

// ScriptStruct UAETrigger.TriggerEventListenerTrigger
// 0x0008
struct FTriggerEventListenerTrigger
{
	class UUAETriggerObject*                           ListenerTrigger;                                          // 0x0000(0x0008) (ZeroConstructor, IsPlainOldData)
};

// ScriptStruct UAETrigger.TriggerClassItem
// 0x0028
struct FTriggerClassItem
{
	struct FString                                     TagName;                                                  // 0x0000(0x0010) (ZeroConstructor)
	struct FString                                     ClassFullPath;                                            // 0x0010(0x0010) (ZeroConstructor)
	float                                              RandomRadius;                                             // 0x0020(0x0004) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x4];                                       // 0x0024(0x0004) MISSED OFFSET
};

// ScriptStruct UAETrigger.DescDataTypePrefix
// 0x0010
struct FDescDataTypePrefix
{
	TArray<struct FString>                             TypePrefixs;                                              // 0x0000(0x0010) (ZeroConstructor)
};

// ScriptStruct UAETrigger.DescData
// 0x0020
struct FDescData
{
	struct FString                                     DescName;                                                 // 0x0000(0x0010) (ZeroConstructor)
	struct FString                                     DescInfo;                                                 // 0x0010(0x0010) (ZeroConstructor)
};

// ScriptStruct UAETrigger.LevelEventListenerList
// 0x0050
struct FLevelEventListenerList
{
	unsigned char                                      UnknownData00[0x50];                                      // 0x0000(0x0050) UNKNOWN PROPERTY: SetProperty UAETrigger.LevelEventListenerList.Listeners
};

// ScriptStruct UAETrigger.ActionParamTest
// 0x0018
struct FActionParamTest
{
	struct FString                                     strValue;                                                 // 0x0000(0x0010) (Edit, ZeroConstructor)
	int                                                iValue;                                                   // 0x0010(0x0004) (Edit, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x4];                                       // 0x0014(0x0004) MISSED OFFSET
};

// ScriptStruct UAETrigger.TriggerEventListenerLua
// 0x0018
struct FTriggerEventListenerLua
{
	class UObject*                                     ListenerLua;                                              // 0x0000(0x0008) (ZeroConstructor, Transient, IsPlainOldData)
	struct FString                                     CallbackFuncName;                                         // 0x0008(0x0010) (ZeroConstructor, Transient)
};

// ScriptStruct UAETrigger.EventFuncListenerTrigger
// 0x0010
struct FEventFuncListenerTrigger
{
	TArray<class UUAETriggerObject*>                   ListenerTriggers;                                         // 0x0000(0x0010) (ZeroConstructor)
};

// ScriptStruct UAETrigger.TriggerActionRepData
// 0x0030
struct FTriggerActionRepData
{
	int64_t                                            RepID;                                                    // 0x0000(0x0008) (ZeroConstructor, IsPlainOldData)
	int64_t                                            UID;                                                      // 0x0008(0x0008) (ZeroConstructor, IsPlainOldData)
	struct FString                                     ActionClassName;                                          // 0x0010(0x0010) (ZeroConstructor)
	TArray<struct FTriggerParamRepData>                ParamDatas;                                               // 0x0020(0x0010) (ZeroConstructor)
};

// ScriptStruct UAETrigger.UAETriggerDefaultLuaActionConfig
// 0x0038
struct FUAETriggerDefaultLuaActionConfig
{
	struct FString                                     LuaFile;                                                  // 0x0000(0x0010) (Edit, ZeroConstructor)
	struct FString                                     LuaTable;                                                 // 0x0010(0x0010) (Edit, ZeroConstructor)
	struct FText                                       DisplayName;                                              // 0x0020(0x0018) (Edit)
};

// ScriptStruct UAETrigger.UAETriggerEventConditionActionConfig
// 0x0068
struct FUAETriggerEventConditionActionConfig
{
	struct FText                                       DisplayName;                                              // 0x0000(0x0018) (Edit)
	TMap<struct FString, struct FText>                 ParameterDisplayNames;                                    // 0x0018(0x0050) (Edit, ZeroConstructor)
};

// ScriptStruct UAETrigger.UAETriggerVariableDesc
// 0x0001
struct FUAETriggerVariableDesc
{
	EUAETriggerVariableType                            Type;                                                     // 0x0000(0x0001) (Edit, ZeroConstructor, IsPlainOldData)
};

// ScriptStruct UAETrigger.VariableSetCachedActors
// 0x0058
struct FVariableSetCachedActors
{
	unsigned char                                      UnknownData00[0x50];                                      // 0x0000(0x0050) MISSED OFFSET
	class AActor*                                      LastAccessActor;                                          // 0x0050(0x0008) (ZeroConstructor, Transient, IsPlainOldData)
};

// ScriptStruct UAETrigger.LevelDirectorAction_IDIPParamModifyPair
// 0x0060
struct FLevelDirectorAction_IDIPParamModifyPair
{
	struct FString                                     ParamTagName;                                             // 0x0000(0x0010) (ZeroConstructor)
	TMap<struct FString, struct FString>               ParamValue;                                               // 0x0010(0x0050) (ZeroConstructor)
};

// ScriptStruct UAETrigger.LevelDirectorAction_IDIPParamModify
// 0x0018
struct FLevelDirectorAction_IDIPParamModify
{
	int                                                ActionIndex;                                              // 0x0000(0x0004) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x4];                                       // 0x0004(0x0004) MISSED OFFSET
	TArray<struct FLevelDirectorAction_IDIPParamModifyPair> IDIPParamModifyPairs;                                     // 0x0008(0x0010) (ZeroConstructor)
};

// ScriptStruct UAETrigger.LevelDirectorIDIP_EnableTrigger
// 0x0020
struct FLevelDirectorIDIP_EnableTrigger
{
	struct FString                                     TriggerName;                                              // 0x0000(0x0010) (ZeroConstructor)
	TArray<struct FLevelDirectorAction_IDIPParamModify> IDIPParamModifies;                                        // 0x0010(0x0010) (ZeroConstructor)
};

}

