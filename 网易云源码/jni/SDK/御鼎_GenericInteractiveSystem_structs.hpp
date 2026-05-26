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

// Enum GenericInteractiveSystem.EGISRunSIde
enum class EGISRunSIde : uint8_t
{
	EGIRS_CLIENT                   = 0,
	EGIRS_DS                       = 1,
	EGIRS_BOTH                     = 2,
	EGIRS_MAX                      = 3
};


// Enum GenericInteractiveSystem.EPlayerRangeType
enum class EPlayerRangeType : uint8_t
{
	EPRT_INRANGE                   = 0,
	EPRT_OUTRANGE                  = 1,
	EPRT_BEGINPLAY                 = 2,
	EPRT_ENDPLAY                   = 3,
	EPRT_MAX                       = 4
};


// Enum GenericInteractiveSystem.EGISActorActionType
enum class EGISActorActionType : uint8_t
{
	EGISAAT_TRIGGER                = 0,
	EGISAT_VALID                   = 1,
	EGISAT_INVALID                 = 2,
	EGISAAT_NONE                   = 3,
	EGISActorActionType_MAX        = 4
};


// Enum GenericInteractiveSystem.EGISConditionCheckMethod
enum class EGISConditionCheckMethod : uint8_t
{
	EGISCCM_START                  = 0,
	EGISCCM_INPROGRESS             = 1,
	EGISCCM_MAX                    = 2
};


// Enum GenericInteractiveSystem.EGISActionChainFailAction
enum class EGISActionChainFailAction : uint8_t
{
	EGISACFA_CONTINUE              = 0,
	EGISACFA_BREAK                 = 1,
	EGISACFA_MAX                   = 2
};


// Enum GenericInteractiveSystem.EGISActionChainMode
enum class EGISActionChainMode : uint8_t
{
	EGISACM_BATCH                  = 0,
	EGISACM_SEQUENCE               = 1,
	EGISACM_MAX                    = 2
};


// Enum GenericInteractiveSystem.EGISActionStatus
enum class EGISActionStatus : uint8_t
{
	EGISAS_NONE                    = 0,
	EGISAS_START                   = 1,
	EGISAS_INPROGRESS              = 2,
	EGISAS_FINISH                  = 3,
	EGISAS_MAX                     = 4
};


// Enum GenericInteractiveSystem.EGISOperatorType
enum class EGISOperatorType : uint8_t
{
	EGISOperator_Equal             = 0,
	EGISOperator_Greater           = 1,
	EGISOperator_Less              = 2,
	EGISOperator_GreaterEqual      = 3,
	EGISOperator_LessEqual         = 4,
	EGISOperator_MAX               = 5
};


// Enum GenericInteractiveSystem.EClientActionSetPersistentType
enum class EClientActionSetPersistentType : uint8_t
{
	EClientActionSetPersistentType__ECASPT_NONE = 0,
	EClientActionSetPersistentType__ECASPT_TICK_READY = 1,
	EClientActionSetPersistentType__ECASPT_TICK_NOT_READY = 2,
	EClientActionSetPersistentType__ECASPT_MAX = 3
};



//---------------------------------------------------------------------------
//Script Structs
//---------------------------------------------------------------------------

// ScriptStruct GenericInteractiveSystem.GISActivitySelector
// 0x0020
struct FGISActivitySelector
{
	class UGISConfigGroup*                             ConfigGroup;                                              // 0x0000(0x0008) (Edit, ExportObject, ZeroConstructor, InstancedReference, IsPlainOldData)
	struct FName                                       ActivityName;                                             // 0x0008(0x0008) (Edit, ZeroConstructor, IsPlainOldData)
	struct FName                                       ActivityDesc;                                             // 0x0010(0x0008) (Edit, ZeroConstructor, IsPlainOldData)
	struct FName                                       TypeID;                                                   // 0x0018(0x0008) (Edit, ZeroConstructor, IsPlainOldData)
};

// ScriptStruct GenericInteractiveSystem.GISComponentConfigGroupWrapper
// 0x0008
struct FGISComponentConfigGroupWrapper
{
	class UGISComponentConfigGroup*                    ComponentConfigGroup;                                     // 0x0000(0x0008) (Edit, ExportObject, ZeroConstructor, InstancedReference, IsPlainOldData)
};

// ScriptStruct GenericInteractiveSystem.GISComponentConfigGroupArratWrapper
// 0x0010
struct FGISComponentConfigGroupArratWrapper
{
	TArray<struct FGISComponentConfigGroupWrapper>     Array;                                                    // 0x0000(0x0010) (Edit, ZeroConstructor)
};

// ScriptStruct GenericInteractiveSystem.GISActorActionArrayWrapper
// 0x0020
struct FGISActorActionArrayWrapper
{
	TArray<class UGISObjectBaseAction*>                ActionFlowList;                                           // 0x0000(0x0010) (Edit, ZeroConstructor)
	TArray<class UGISObjectBaseAction*>                ActionNodeList;                                           // 0x0010(0x0010) (Edit, ExportObject, ZeroConstructor)
};

// ScriptStruct GenericInteractiveSystem.GISActorActionParameterArrayWrapper
// 0x0010
struct FGISActorActionParameterArrayWrapper
{
	TArray<struct FUAEBlackboardParameter>             Params;                                                   // 0x0000(0x0010) (Edit, ZeroConstructor)
};

// ScriptStruct GenericInteractiveSystem.GISActorActionData
// 0x00B0
struct FGISActorActionData
{
	TMap<TEnumAsByte<EGISActorActionType>, struct FGISActorActionArrayWrapper> GISActorActionMap;                                        // 0x0000(0x0050) (Edit, ZeroConstructor)
	TMap<TEnumAsByte<EGISActorActionType>, struct FGISActorActionParameterArrayWrapper> GISActorActionParams;                                     // 0x0050(0x0050) (Edit, ZeroConstructor)
	TArray<class UGISObjectCondition*>                 CanTriggerConditions;                                     // 0x00A0(0x0010) (Edit, ExportObject, ZeroConstructor)
};

// ScriptStruct GenericInteractiveSystem.GISActorConfigData
// 0x0120
struct FGISActorConfigData
{
	struct FGISActorActionData                         ActionData;                                               // 0x0000(0x00B0) (Edit)
	float                                              CDResetTimePerType;                                       // 0x00B0(0x0004) (Edit, ZeroConstructor, IsPlainOldData)
	float                                              MasterCDTime;                                             // 0x00B4(0x0004) (Edit, ZeroConstructor, IsPlainOldData)
	int                                                MaxTotalTriggerTimes;                                     // 0x00B8(0x0004) (Edit, ZeroConstructor, IsPlainOldData)
	int                                                MaxTriggerTimesPerPlayer;                                 // 0x00BC(0x0004) (Edit, ZeroConstructor, IsPlainOldData)
	int                                                ActivityCatagory;                                         // 0x00C0(0x0004) (Edit, ZeroConstructor, IsPlainOldData)
	bool                                               bSkipInvalidAfterTrigger;                                 // 0x00C4(0x0001) (Edit, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x3];                                       // 0x00C5(0x0003) MISSED OFFSET
	TMap<TEnumAsByte<EGISActorActionType>, TEnumAsByte<EGISRunSIde>> RunSide;                                                  // 0x00C8(0x0050) (Edit, ZeroConstructor)
	int                                                OriginalIndexInArray;                                     // 0x0118(0x0004) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData01[0x4];                                       // 0x011C(0x0004) MISSED OFFSET
};

// ScriptStruct GenericInteractiveSystem.GISWeakPlayerControllerArrayWrapper
// 0x0010
struct FGISWeakPlayerControllerArrayWrapper
{
	TArray<TWeakObjectPtr<class APlayerController>>    PCArray;                                                  // 0x0000(0x0010) (ZeroConstructor)
};

// ScriptStruct GenericInteractiveSystem.CurrentRunningGISActionSyncData
// 0x0010
struct FCurrentRunningGISActionSyncData
{
	int8_t                                             EntryIndex;                                               // 0x0000(0x0001) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x3];                                       // 0x0001(0x0003) MISSED OFFSET
	int                                                ActionInstanceID;                                         // 0x0004(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                TypeID;                                                   // 0x0008(0x0004) (ZeroConstructor, IsPlainOldData)
	TEnumAsByte<EGISActorActionType>                   ActorActionType;                                          // 0x000C(0x0001) (ZeroConstructor, IsPlainOldData)
	bool                                               bClientDone;                                              // 0x000D(0x0001) (ZeroConstructor, IsPlainOldData, RepSkip, RepNotify, Interp, NonTransactional, EditorOnly, NoDestructor, AutoWeak, ContainsInstancedReference, AssetRegistrySearchable, SimpleDisplay, AdvancedDisplay, Protected, BlueprintCallable, BlueprintAuthorityOnly, TextExportTransient, NonPIEDuplicateTransient, ExposeOnSpawn, PersistentInstance, UObjectWrapper, HasGetValueTypeHash, NativeAccessSpecifierPublic, NativeAccessSpecifierProtected, NativeAccessSpecifierPrivate)
	unsigned char                                      UnknownData01[0x2];                                       // 0x000E(0x0002) MISSED OFFSET
};

// ScriptStruct GenericInteractiveSystem.FinishedGISActions
// 0x0010
struct FFinishedGISActions
{
	TArray<struct FCurrentRunningGISActionSyncData>    FinishedActions;                                          // 0x0000(0x0010) (ZeroConstructor)
};

// ScriptStruct GenericInteractiveSystem.PlayerDoneData
// 0x0050
struct FPlayerDoneData
{
	TMap<int, int>                                     DoneCount;                                                // 0x0000(0x0050) (ZeroConstructor)
};

// ScriptStruct GenericInteractiveSystem.PlayerDoneDataArrayWrapper
// 0x0008
struct FPlayerDoneDataArrayWrapper
{
	int                                                DoneCount;                                                // 0x0000(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                TypeID;                                                   // 0x0004(0x0004) (ZeroConstructor, IsPlainOldData)
};

// ScriptStruct GenericInteractiveSystem.GISPlayerSyncData
// 0x0048
struct FGISPlayerSyncData
{
	TArray<struct FPlayerDoneDataArrayWrapper>         TriggeredTime;                                            // 0x0000(0x0010) (BlueprintVisible, BlueprintReadOnly, ZeroConstructor)
	int                                                GISActorInstanceID;                                       // 0x0010(0x0004) (BlueprintVisible, BlueprintReadOnly, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x4];                                       // 0x0014(0x0004) MISSED OFFSET
	TArray<int>                                        TypeID;                                                   // 0x0018(0x0010) (BlueprintVisible, BlueprintReadOnly, ZeroConstructor)
	unsigned char                                      UnknownData01[0x20];                                      // 0x0028(0x0020) MISSED OFFSET
};

// ScriptStruct GenericInteractiveSystem.GISClientActionMapWrapper
// 0x0050
struct FGISClientActionMapWrapper
{
	TMap<int, struct FGISActorConfigData>              Map;                                                      // 0x0000(0x0050) (ZeroConstructor)
};

// ScriptStruct GenericInteractiveSystem.SignalWaitingData
// 0x0010
struct FSignalWaitingData
{
	class APlayerController*                           Controller;                                               // 0x0000(0x0008) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x8];                                       // 0x0008(0x0008) MISSED OFFSET
};

// ScriptStruct GenericInteractiveSystem.GISChangedTypeID
// 0x0030
struct FGISChangedTypeID
{
	unsigned char                                      UnknownData00[0x30];                                      // 0x0000(0x0030) MISSED OFFSET
};

// ScriptStruct GenericInteractiveSystem.GISPlayerRequestData
// 0x000C
struct FGISPlayerRequestData
{
	int                                                GISActorInstanceID;                                       // 0x0000(0x0004) (BlueprintVisible, ZeroConstructor, IsPlainOldData)
	int                                                TypeID;                                                   // 0x0004(0x0004) (BlueprintVisible, ZeroConstructor, IsPlainOldData)
	bool                                               ShouldWaitForSignal;                                      // 0x0008(0x0001) (BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x3];                                       // 0x0009(0x0003) MISSED OFFSET
};

// ScriptStruct GenericInteractiveSystem.GISActorRangeData
// 0x0048
struct FGISActorRangeData
{
	TArray<class UGISObjectBaseAction*>                ActionFlowList;                                           // 0x0000(0x0010) (Edit, ZeroConstructor)
	TArray<class UGISObjectBaseAction*>                ActionNodeList;                                           // 0x0010(0x0010) (Edit, ExportObject, ZeroConstructor)
	TArray<struct FUAEBlackboardParameter>             Params;                                                   // 0x0020(0x0010) (Edit, ZeroConstructor)
	TArray<class UGISObjectCondition*>                 CanTriggerConditions;                                     // 0x0030(0x0010) (Edit, ExportObject, ZeroConstructor)
	TEnumAsByte<EGISRunSIde>                           RunSide;                                                  // 0x0040(0x0001) (Edit, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x7];                                       // 0x0041(0x0007) MISSED OFFSET
};

// ScriptStruct GenericInteractiveSystem.GISActorConfigGroupStructure
// 0x0028 (0x0030 - 0x0008)
struct FGISActorConfigGroupStructure : public FTableRowBase
{
	unsigned char                                      UnknownData00[0x28];                                      // 0x0008(0x0028) UNKNOWN PROPERTY: SoftObjectProperty GenericInteractiveSystem.GISActorConfigGroupStructure.GISConfigData
};

// ScriptStruct GenericInteractiveSystem.GISSyncData
// 0x0001
struct FGISSyncData
{
	int8_t                                             CurrentSequence;                                          // 0x0000(0x0001) (ZeroConstructor, IsPlainOldData)
};

// ScriptStruct GenericInteractiveSystem.GISObjecConditionCache
// 0x0002
struct FGISObjecConditionCache
{
	unsigned char                                      UnknownData00[0x2];                                       // 0x0000(0x0002) MISSED OFFSET
};

// ScriptStruct GenericInteractiveSystem.GISClientActionSet
// 0x0028
struct FGISClientActionSet
{
	TArray<class UGISObjectBaseAction*>                ReadyActions;                                             // 0x0000(0x0010) (Edit, ZeroConstructor)
	TArray<class UGISObjectBaseAction*>                NotReadyActions;                                          // 0x0010(0x0010) (Edit, ZeroConstructor)
	EClientActionSetPersistentType                     PersistentMedhod;                                         // 0x0020(0x0001) (Edit, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x7];                                       // 0x0021(0x0007) MISSED OFFSET
};

}

