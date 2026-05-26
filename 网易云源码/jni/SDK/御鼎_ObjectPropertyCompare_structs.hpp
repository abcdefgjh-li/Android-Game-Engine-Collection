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

// Enum ObjectPropertyCompare.ECompareLogicAndOr
enum class ECompareLogicAndOr : uint8_t
{
	ECompareLogicAndOr__And        = 0,
	ECompareLogicAndOr__Or         = 1,
	ECompareLogicAndOr__ECompareLogicAndOr_MAX = 2
};


// Enum ObjectPropertyCompare.ECompareLogicType
enum class ECompareLogicType : uint8_t
{
	ECompareLogicType__Equal       = 0,
	ECompareLogicType__NearlyEqual = 1,
	ECompareLogicType__NotEqual    = 2,
	ECompareLogicType__NotNearlyEqual = 3,
	ECompareLogicType__Greater     = 4,
	ECompareLogicType__GreaterEqual = 5,
	ECompareLogicType__Less        = 6,
	ECompareLogicType__LessEqual   = 7,
	ECompareLogicType__ECompareLogicType_MAX = 8
};


// Enum ObjectPropertyCompare.EPropertyTargetOwner
enum class EPropertyTargetOwner : uint8_t
{
	EPropertyTargetOwner__Self     = 0,
	EPropertyTargetOwner__Component = 1,
	EPropertyTargetOwner__EPropertyTargetOwner_MAX = 2
};


// Enum ObjectPropertyCompare.EPropertyOwner
enum class EPropertyOwner : uint8_t
{
	EPropertyOwner__Controller     = 0,
	EPropertyOwner__Character      = 1,
	EPropertyOwner__Weapon         = 2,
	EPropertyOwner__Custom         = 3,
	EPropertyOwner__EPropertyOwner_MAX = 4
};


// Enum ObjectPropertyCompare.EPropertyDataType
enum class EPropertyDataType : uint8_t
{
	EPropertyDataType__None        = 0,
	EPropertyDataType__Int         = 1,
	EPropertyDataType__UInt        = 2,
	EPropertyDataType__Int64       = 3,
	EPropertyDataType__UInt64      = 4,
	EPropertyDataType__Float       = 5,
	EPropertyDataType__Boolean     = 6,
	EPropertyDataType__Object      = 7,
	EPropertyDataType__Struct      = 8,
	EPropertyDataType__Enum        = 9,
	EPropertyDataType__EPropertyDataType_MAX = 10
};


// Enum ObjectPropertyCompare.ECompareConditionResult
enum class ECompareConditionResult : uint8_t
{
	ECompareConditionResult__Error = 0,
	ECompareConditionResult__Fail  = 1,
	ECompareConditionResult__Success = 2,
	ECompareConditionResult__Wait  = 3,
	ECompareConditionResult__ECompareConditionResult_MAX = 4
};



//---------------------------------------------------------------------------
//Script Structs
//---------------------------------------------------------------------------

// ScriptStruct ObjectPropertyCompare.CompareCustomConditionInstance
// 0x0010
struct FCompareCustomConditionInstance
{
	bool                                               bEnableCheck;                                             // 0x0000(0x0001) (Edit, BlueprintVisible, BlueprintReadOnly, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x3];                                       // 0x0001(0x0003) MISSED OFFSET
	int                                                ParamIndex;                                               // 0x0004(0x0004) (Edit, BlueprintVisible, BlueprintReadOnly, ZeroConstructor, EditConst, IsPlainOldData)
	class UCompareCustomCondition*                     ConditionInstance;                                        // 0x0008(0x0008) (Edit, BlueprintVisible, ExportObject, BlueprintReadOnly, ZeroConstructor, InstancedReference, IsPlainOldData)
};

// ScriptStruct ObjectPropertyCompare.CompareConditionInstance
// 0x0010
struct FCompareConditionInstance
{
	int                                                ParamIndex;                                               // 0x0000(0x0004) (Edit, BlueprintVisible, BlueprintReadOnly, ZeroConstructor, EditConst, IsPlainOldData)
	unsigned char                                      UnknownData00[0x4];                                       // 0x0004(0x0004) MISSED OFFSET
	class UCompareBaseCondition*                       ConditionInstance;                                        // 0x0008(0x0008) (Edit, BlueprintVisible, ExportObject, BlueprintReadOnly, ZeroConstructor, InstancedReference, IsPlainOldData)
};

// ScriptStruct ObjectPropertyCompare.CompareActionInstance
// 0x0010
struct FCompareActionInstance
{
	int                                                ParamIndex;                                               // 0x0000(0x0004) (Edit, BlueprintVisible, BlueprintReadOnly, ZeroConstructor, EditConst, IsPlainOldData)
	unsigned char                                      UnknownData00[0x4];                                       // 0x0004(0x0004) MISSED OFFSET
	class UCompareBaseActionNode*                      ActionInstance;                                           // 0x0008(0x0008) (Edit, BlueprintVisible, ExportObject, BlueprintReadOnly, ZeroConstructor, InstancedReference, IsPlainOldData)
};

// ScriptStruct ObjectPropertyCompare.CompareNodeContarinerEx
// 0x0048
struct FCompareNodeContarinerEx
{
	struct FString                                     Describe;                                                 // 0x0000(0x0010) (Edit, ZeroConstructor)
	struct FString                                     DefaultReportType;                                        // 0x0010(0x0010) (Edit, ZeroConstructor)
	bool                                               bEnableChack;                                             // 0x0020(0x0001) (Edit, ZeroConstructor, IsPlainOldData)
	bool                                               bDoActionRemove;                                          // 0x0021(0x0001) (Edit, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x6];                                       // 0x0022(0x0006) MISSED OFFSET
	TArray<struct FCompareConditionInstance>           ConditionList;                                            // 0x0028(0x0010) (Edit, ZeroConstructor)
	TArray<struct FCompareActionInstance>              ActionList;                                               // 0x0038(0x0010) (Edit, ZeroConstructor)
};

// ScriptStruct ObjectPropertyCompare.CompareNodeClassInfo
// 0x0010
struct FCompareNodeClassInfo
{
	int                                                ParamIndex;                                               // 0x0000(0x0004) (Edit, ZeroConstructor, EditConst, IsPlainOldData)
	unsigned char                                      UnknownData00[0x4];                                       // 0x0004(0x0004) MISSED OFFSET
	class UClass*                                      NodeClass;                                                // 0x0008(0x0008) (Edit, ZeroConstructor, EditConst, IsPlainOldData)
};

// ScriptStruct ObjectPropertyCompare.CompareAndOrConditionParam
// 0x0018
struct FCompareAndOrConditionParam
{
	bool                                               bUseNot;                                                  // 0x0000(0x0001) (Edit, ZeroConstructor, EditConst, IsPlainOldData)
	ECompareLogicAndOr                                 LogicAndOr;                                               // 0x0001(0x0001) (Edit, ZeroConstructor, EditConst, IsPlainOldData)
	unsigned char                                      UnknownData00[0x6];                                       // 0x0002(0x0006) MISSED OFFSET
	TArray<struct FCompareNodeClassInfo>               ClassList;                                                // 0x0008(0x0010) (Edit, ZeroConstructor, EditConst)
};

// ScriptStruct ObjectPropertyCompare.CompareCollectTimeConditionParam
// 0x0018
struct FCompareCollectTimeConditionParam
{
	EPlayDataReporterSwitchType                        SwitchType;                                               // 0x0000(0x0001) (Edit, ZeroConstructor, EditConst, IsPlainOldData)
	bool                                               bTriggerReturnWaitState;                                  // 0x0001(0x0001) (Edit, ZeroConstructor, EditConst, IsPlainOldData)
	unsigned char                                      UnknownData00[0x2];                                       // 0x0002(0x0002) MISSED OFFSET
	float                                              TriggerTime;                                              // 0x0004(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                ParamIndex;                                               // 0x0008(0x0004) (Edit, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData01[0x4];                                       // 0x000C(0x0004) MISSED OFFSET
	class UClass*                                      NodeClass;                                                // 0x0010(0x0008) (Edit, ZeroConstructor, IsPlainOldData)
};

// ScriptStruct ObjectPropertyCompare.CompareCounterConditionParam
// 0x000C
struct FCompareCounterConditionParam
{
	bool                                               bNeedReset;                                               // 0x0000(0x0001) (Edit, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x3];                                       // 0x0001(0x0003) MISSED OFFSET
	int                                                MaxCount;                                                 // 0x0004(0x0004) (Edit, ZeroConstructor, IsPlainOldData)
	int                                                CurrentCount;                                             // 0x0008(0x0004) (BlueprintVisible, ZeroConstructor, Transient, IsPlainOldData)
};

// ScriptStruct ObjectPropertyCompare.CompareNotConditionParam
// 0x0010
struct FCompareNotConditionParam
{
	int                                                ParamIndex;                                               // 0x0000(0x0004) (Edit, ZeroConstructor, EditConst, IsPlainOldData)
	unsigned char                                      UnknownData00[0x4];                                       // 0x0004(0x0004) MISSED OFFSET
	class UClass*                                      NodeClass;                                                // 0x0008(0x0008) (Edit, ZeroConstructor, IsPlainOldData)
};

// ScriptStruct ObjectPropertyCompare.CompareReportActionParam
// 0x0018
struct FCompareReportActionParam
{
	bool                                               bDoActionComplated;                                       // 0x0000(0x0001) (Edit, ZeroConstructor, EditConst, IsPlainOldData)
	bool                                               bReportToBugly;                                           // 0x0001(0x0001) (Edit, ZeroConstructor, EditConst, IsPlainOldData)
	bool                                               bIsComplated;                                             // 0x0002(0x0001) (ZeroConstructor, Transient, IsPlainOldData)
	unsigned char                                      UnknownData00[0x5];                                       // 0x0003(0x0005) MISSED OFFSET
	struct FString                                     ReportType;                                               // 0x0008(0x0010) (Edit, ZeroConstructor, EditConst)
};

// ScriptStruct ObjectPropertyCompare.CompareTimerConditionParam
// 0x0014
struct FCompareTimerConditionParam
{
	bool                                               bNeedReset;                                               // 0x0000(0x0001) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	bool                                               bLoop;                                                    // 0x0001(0x0001) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	bool                                               bRandomDelayTime;                                         // 0x0002(0x0001) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x1];                                       // 0x0003(0x0001) MISSED OFFSET
	float                                              WaitTime;                                                 // 0x0004(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	float                                              CurrentTime;                                              // 0x0008(0x0004) (BlueprintVisible, ZeroConstructor, Transient, IsPlainOldData)
	struct FVector2D                                   DelayTimeRange;                                           // 0x000C(0x0008) (Edit, BlueprintVisible, IsPlainOldData)
};

}

