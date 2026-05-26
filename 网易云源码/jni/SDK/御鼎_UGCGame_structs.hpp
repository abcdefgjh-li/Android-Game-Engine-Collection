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

// Enum UGCGame.EUGCItemChangeType
enum class EUGCItemChangeType : uint8_t
{
	ItemChangeType_Add             = 0,
	ItemChangeType_Update          = 1,
	ItemChangeType_Remove          = 2,
	ItemChangeType_MAX             = 3
};


// Enum UGCGame.EItemOperationTypeV2
enum class EItemOperationTypeV2 : uint8_t
{
	EItemOperationTypeV2__Add      = 0,
	EItemOperationTypeV2__Drop     = 1,
	EItemOperationTypeV2__Remove   = 2,
	EItemOperationTypeV2__Use      = 3,
	EItemOperationTypeV2__Disuse   = 4,
	EItemOperationTypeV2__Equip    = 5,
	EItemOperationTypeV2__UnEquip  = 6,
	EItemOperationTypeV2__SwapEquip = 7,
	EItemOperationTypeV2__Attach   = 8,
	EItemOperationTypeV2__Detach   = 9,
	EItemOperationTypeV2__EItemOperationTypeV2_MAX = 10
};


// Enum UGCGame.EUGCMItemDecoratorType
enum class EUGCMItemDecoratorType : uint8_t
{
	EUGCMItemDecoratorType__Unkown = 0,
	EUGCMItemDecoratorType__Visual = 1,
	EUGCMItemDecoratorType__Particle = 2,
	EUGCMItemDecoratorType__Audio  = 3,
	EUGCMItemDecoratorType__EUGCMItemDecoratorType_MAX = 4
};


// Enum UGCGame.EUGCMPreviewSceneStage
enum class EUGCMPreviewSceneStage : uint8_t
{
	EUGCMPreviewSceneStage__IDLE   = 0,
	EUGCMPreviewSceneStage__TO_LOAD = 1,
	EUGCMPreviewSceneStage__TO_LOADLEVEL = 2,
	EUGCMPreviewSceneStage__TO_LEVELINIT = 3,
	EUGCMPreviewSceneStage__FINISH_LOADED = 4,
	EUGCMPreviewSceneStage__TO_UNLOAD = 5,
	EUGCMPreviewSceneStage__TO_LEVELRELEASE = 6,
	EUGCMPreviewSceneStage__TO_UNLOADLEVEL = 7,
	EUGCMPreviewSceneStage__FINISH_UNLOADED = 8,
	EUGCMPreviewSceneStage__EUGCMPreviewSceneStage_MAX = 9
};


// Enum UGCGame.ETransformationDomain
enum class ETransformationDomain : uint8_t
{
	ETransformationDomain__TD_None = 0,
	ETransformationDomain__TD_X_Axis = 1,
	ETransformationDomain__TD_Y_Axis = 2,
	ETransformationDomain__TD_Z_Axis = 3,
	ETransformationDomain__TD_XY_Plane = 4,
	ETransformationDomain__TD_YZ_Plane = 5,
	ETransformationDomain__TD_XZ_Plane = 6,
	ETransformationDomain__TD_XYZ  = 7,
	ETransformationDomain__TD_Free = 8,
	ETransformationDomain__TD_MAX  = 9
};


// Enum UGCGame.ETransformationType
enum class ETransformationType : uint8_t
{
	ETransformationType__TT_NoTransform = 0,
	ETransformationType__TT_MoveObjectStart = 1,
	ETransformationType__TT_Translation = 2,
	ETransformationType__TT_Rotation = 3,
	ETransformationType__TT_Scale  = 4,
	ETransformationType__TT_MoveObjectEnd = 5,
	ETransformationType__TT_Mirror = 6,
	ETransformationType__TT_MotionCenterTranslation = 7,
	ETransformationType__TT_EditPivotTranslation = 8,
	ETransformationType__TT_Max    = 9
};


// Enum UGCGame.ERTEActorStateType
enum class ERTEActorStateType : uint8_t
{
	ERTEActorStateType__ERTEActorState_None = 0,
	ERTEActorStateType__ERTEActorState_Select = 1,
	ERTEActorStateType__ERTEActorState_BindLink = 2,
	ERTEActorStateType__ERTEActorState_Combination = 3,
	ERTEActorStateType__ERTEActorState_Create = 4,
	ERTEActorStateType__ERTEActorState_OutBound = 5,
	ERTEActorStateType__ERTEActorState_LockMove = 6,
	ERTEActorStateType__ERTEActorState_EventFocus = 7,
	ERTEActorStateType__ERTEActorState_MAX = 8
};


// Enum UGCGame.EUGCMobileTestMode
enum class EUGCMobileTestMode : uint8_t
{
	EUGCMobileTestMode__All        = 0,
	EUGCMobileTestMode__Motion     = 1,
	EUGCMobileTestMode__Decorator  = 2,
	EUGCMobileTestMode__EUGCMobileTestMode_MAX = 3
};


// Enum UGCGame.ESpaceType
enum class ESpaceType : uint8_t
{
	ESpaceType__ST_None            = 0,
	ESpaceType__ST_Local           = 1,
	ESpaceType__ST_World           = 2,
	ESpaceType__ST_MAX             = 3
};


// Enum UGCGame.EUGCRemoveItemReason
enum class EUGCRemoveItemReason : uint8_t
{
	EUGCRemoveItemReason__Default  = 0,
	EUGCRemoveItemReason__Transfer = 1,
	EUGCRemoveItemReason__ExceedCellCapacity = 2,
	EUGCRemoveItemReason__SortOut  = 3,
	EUGCRemoveItemReason__EUGCRemoveItemReason_MAX = 4
};


// Enum UGCGame.EUGCAddItemReason
enum class EUGCAddItemReason : uint8_t
{
	EUGCAddItemReason__Default     = 0,
	EUGCAddItemReason__Initialize  = 1,
	EUGCAddItemReason__Transfer    = 2,
	EUGCAddItemReason__Pickup      = 3,
	EUGCAddItemReason__EUGCAddItemReason_MAX = 4
};


// Enum UGCGame.EUGCMobSidesShiftSideWays
enum class EUGCMobSidesShiftSideWays : uint8_t
{
	EUGCMobSidesShiftSideWays__Left = 0,
	EUGCMobSidesShiftSideWays__Right = 1,
	EUGCMobSidesShiftSideWays__Back = 2,
	EUGCMobSidesShiftSideWays__EUGCMobSidesShiftSideWays_MAX = 3
};


// Enum UGCGame.EUGCTaskState
enum class EUGCTaskState : uint8_t
{
	EUGCTaskState__Lock            = 0,
	EUGCTaskState__Incomplete      = 1,
	EUGCTaskState__NotClaimed      = 2,
	EUGCTaskState__HasClaimed      = 3,
	EUGCTaskState__Expired         = 4,
	EUGCTaskState__NotBegin        = 5,
	EUGCTaskState__EUGCTaskState_MAX = 6
};


// Enum UGCGame.EUGCPercentTaskResetType
enum class EUGCPercentTaskResetType : uint8_t
{
	EUGCPercentTaskResetType__NotReset = 0,
	EUGCPercentTaskResetType__DailyReset = 1,
	EUGCPercentTaskResetType__WeeklyReset = 2,
	EUGCPercentTaskResetType__EUGCPercentTaskResetType_MAX = 3
};


// Enum UGCGame.EUGCTaskLineType
enum class EUGCTaskLineType : uint8_t
{
	EUGCTaskLineType__LevelTaskLine = 0,
	EUGCTaskLineType__PercentTaskLine = 1,
	EUGCTaskLineType__EUGCTaskLineType_MAX = 2
};


// Enum UGCGame.EUGCTaskLineAwardState
enum class EUGCTaskLineAwardState : uint8_t
{
	EUGCTaskLineAwardState__Lock   = 0,
	EUGCTaskLineAwardState__NotClaimed = 1,
	EUGCTaskLineAwardState__HasClaimed = 2,
	EUGCTaskLineAwardState__EUGCTaskLineAwardState_MAX = 3
};


// Enum UGCGame.EUGCTaskCustomWeekResetType
enum class EUGCTaskCustomWeekResetType : uint8_t
{
	EUGCTaskCustomWeekResetType__Monday = 0,
	EUGCTaskCustomWeekResetType__Tuesday = 1,
	EUGCTaskCustomWeekResetType__Wednesday = 2,
	EUGCTaskCustomWeekResetType__Thursday = 3,
	EUGCTaskCustomWeekResetType__Friday = 4,
	EUGCTaskCustomWeekResetType__Saturday = 5,
	EUGCTaskCustomWeekResetType__Sunday = 6,
	EUGCTaskCustomWeekResetType__EUGCTaskCustomWeekResetType_MAX = 7
};


// Enum UGCGame.EUGCMobDynamicStateOp
enum class EUGCMobDynamicStateOp : uint8_t
{
	EUGCMobDynamicStateOp__Allow   = 0,
	EUGCMobDynamicStateOp__Has     = 1,
	EUGCMobDynamicStateOp__EUGCMobDynamicStateOp_MAX = 2
};


// Enum UGCGame.EUGCActivityType
enum class EUGCActivityType : uint8_t
{
	EUGCActivityType__Task         = 0,
	EUGCActivityType__SignIn       = 1,
	EUGCActivityType__EUGCActivityType_MAX = 2
};


// Enum UGCGame.EUGCActivityTaskResetType
enum class EUGCActivityTaskResetType : uint8_t
{
	EUGCActivityTaskResetType__DailyReset = 0,
	EUGCActivityTaskResetType__WeeklyReset = 1,
	EUGCActivityTaskResetType__MonthlyReset = 2,
	EUGCActivityTaskResetType__NotReset = 3,
	EUGCActivityTaskResetType__EUGCActivityTaskResetType_MAX = 4
};


// Enum UGCGame.EGameplayTagAnimListCompType
enum class EGameplayTagAnimListCompType : uint8_t
{
	EGameplayTagAnimListCompType__AnimListComp_Character = 0,
	EGameplayTagAnimListCompType__AnimListComp_Weapon = 1,
	EGameplayTagAnimListCompType__AnimListComp_Monster = 2,
	EGameplayTagAnimListCompType__AnimListComp_Max = 3
};


// Enum UGCGame.EUGCCommonItemReason
enum class EUGCCommonItemReason : uint8_t
{
	EUGCCommonItemReason__Default  = 0,
	EUGCCommonItemReason__Initialize = 1,
	EUGCCommonItemReason__Transfer = 2,
	EUGCCommonItemReason__Pickup   = 3,
	EUGCCommonItemReason__ExceedCellCapacity = 4,
	EUGCCommonItemReason__SortOut  = 5,
	EUGCCommonItemReason__OnlySkipCheckCanAddItem = 6,
	EUGCCommonItemReason__OnlySkipCheckCanRemoveItem = 7,
	EUGCCommonItemReason__NoTips   = 8,
	EUGCCommonItemReason__SkipCheckCanAddItem_NoTips = 9,
	EUGCCommonItemReason__SkipExceedCellCapacity = 10,
	EUGCCommonItemReason__EUGCCommonItemReason_MAX = 11
};


// Enum UGCGame.EUGCAnimPlayType
enum class EUGCAnimPlayType : uint8_t
{
	EUGCAnimPlayType__Anim_None    = 0,
	EUGCAnimPlayType__BaseAnim     = 1,
	EUGCAnimPlayType__BaseBlendAnim = 2,
	EUGCAnimPlayType__BlendAnim    = 3,
	EUGCAnimPlayType__CustomAnim   = 4,
	EUGCAnimPlayType__EUGCAnimPlayType_MAX = 5
};


// Enum UGCGame.EUGCCommodityCommandType
enum class EUGCCommodityCommandType : uint8_t
{
	EUGCCommodityCommandType__None = 0,
	EUGCCommodityCommandType__Buy  = 1,
	EUGCCommodityCommandType__Use  = 2,
	EUGCCommodityCommandType__Compensate = 3,
	EUGCCommodityCommandType__Redeem = 4,
	EUGCCommodityCommandType__EUGCCommodityCommandType_MAX = 5
};


// Enum UGCGame.EUGCCommodityResponseType
enum class EUGCCommodityResponseType : uint8_t
{
	EUGCCommodityResponseType__OrderID = 0,
	EUGCCommodityResponseType__CommodityID_Count = 1,
	EUGCCommodityResponseType__RechargeResult = 2,
	EUGCCommodityResponseType__TicketChanged = 3,
	EUGCCommodityResponseType__ActiveCoinChanged = 4,
	EUGCCommodityResponseType__EUGCCommodityResponseType_MAX = 5
};


// Enum UGCGame.EUGCGenerateItemEntityType
enum class EUGCGenerateItemEntityType : uint8_t
{
	EUGCGenerateItemEntityType__GenerateItemEntity_BackPack = 0,
	EUGCGenerateItemEntityType__GenerateItemEntity_WrapperActor = 1,
	EUGCGenerateItemEntityType__GenerateItemEntity_TombBox = 2,
	EUGCGenerateItemEntityType__GenerateItemEntity_MAX = 3
};


// Enum UGCGame.EUGCDropItemListGeneratorType
enum class EUGCDropItemListGeneratorType : uint8_t
{
	EUGCDropItemListGeneratorType__DropItemListGeneratorType_ItemTable = 0,
	EUGCDropItemListGeneratorType__DropItemListGeneratorType_BluePrint = 1,
	EUGCDropItemListGeneratorType__DropItemListGeneratorType_MAX = 2
};


// Enum UGCGame.EUGCDropItemPositionDirection
enum class EUGCDropItemPositionDirection : uint8_t
{
	EUGCDropItemPositionDirection__DropItemPositionDirection_Random = 0,
	EUGCDropItemPositionDirection__DropItemPositionDirection_PseudoRandom = 1,
	EUGCDropItemPositionDirection__DropItemPositionDirection_FacePlayer = 2,
	EUGCDropItemPositionDirection__DropItemPositionDirection_MAX = 3
};


// Enum UGCGame.EUGCMInstigatorType
enum class EUGCMInstigatorType : uint8_t
{
	EUGCMInstigatorType__Player    = 0,
	EUGCMInstigatorType__Vehicle   = 1,
	EUGCMInstigatorType__Primitive = 2,
	EUGCMInstigatorType__EUGCMInstigatorType_MAX = 3
};


// Enum UGCGame.EUGCBattlePhase
enum class EUGCBattlePhase : uint8_t
{
	EUGCBattlePhase__None          = 0,
	EUGCBattlePhase__Matching      = 1,
	EUGCBattlePhase__Prepare       = 2,
	EUGCBattlePhase__InGame        = 3,
	EUGCBattlePhase__End           = 4,
	EUGCBattlePhase__All           = 5,
	EUGCBattlePhase__EUGCBattlePhase_MAX = 6
};


// Enum UGCGame.EUGCToastSizeType
enum class EUGCToastSizeType : uint8_t
{
	EUGCToastSizeType__Small       = 0,
	EUGCToastSizeType__Medium      = 1,
	EUGCToastSizeType__Large       = 2,
	EUGCToastSizeType__EUGCToastSizeType_MAX = 3
};


// Enum UGCGame.EUGCToastPriorityType
enum class EUGCToastPriorityType : uint8_t
{
	EUGCToastPriorityType__Low     = 0,
	EUGCToastPriorityType__Normal  = 1,
	EUGCToastPriorityType__High    = 2,
	EUGCToastPriorityType__EUGCToastPriorityType_MAX = 3
};


// Enum UGCGame.EUGCToastReceiverType
enum class EUGCToastReceiverType : uint8_t
{
	EUGCToastReceiverType__All     = 0,
	EUGCToastReceiverType__InstigatorPlayer = 1,
	EUGCToastReceiverType__InstigatorTeam = 2,
	EUGCToastReceiverType__Enemies = 3,
	EUGCToastReceiverType__SpecificTeam = 4,
	EUGCToastReceiverType__EUGCToastReceiverType_MAX = 5
};


// Enum UGCGame.EDropType
enum class EDropType : uint8_t
{
	EDropType__Probability         = 0,
	EDropType__Weight              = 1,
	EDropType__EDropType_MAX       = 2
};


// Enum UGCGame.EDropGroupType
enum class EDropGroupType : uint8_t
{
	EDropGroupType__Probability    = 0,
	EDropGroupType__Weight         = 1,
	EDropGroupType__EDropGroupType_MAX = 2
};


// Enum UGCGame.EUGCDeadDropType
enum class EUGCDeadDropType : uint8_t
{
	EUGCDeadDropType__DeadBox      = 0,
	EUGCDeadDropType__Scatter      = 1,
	EUGCDeadDropType__NoAll        = 2,
	EUGCDeadDropType__EUGCDeadDropType_MAX = 3
};


// Enum UGCGame.EUGCCampSpawnPointSelectionMethod
enum class EUGCCampSpawnPointSelectionMethod : uint8_t
{
	EUGCCampSpawnPointSelectionMethod__DesignatedCampSpawnLocation = 0,
	EUGCCampSpawnPointSelectionMethod__DesignatedCampPlayerStartID = 1,
	EUGCCampSpawnPointSelectionMethod__EUGCCampSpawnPointSelectionMethod_MAX = 2
};


// Enum UGCGame.EUGCPlayerRespawnPointSelectionMethod
enum class EUGCPlayerRespawnPointSelectionMethod : uint8_t
{
	EUGCPlayerRespawnPointSelectionMethod__RespawnOnTheSpot = 0,
	EUGCPlayerRespawnPointSelectionMethod__DesignatedRespawnLocation = 1,
	EUGCPlayerRespawnPointSelectionMethod__RespawnBySpawnMethod = 2,
	EUGCPlayerRespawnPointSelectionMethod__EUGCPlayerRespawnPointSelectionMethod_MAX = 3
};


// Enum UGCGame.EUGCPlayerSpawnPointSelectionMethod
enum class EUGCPlayerSpawnPointSelectionMethod : uint8_t
{
	EUGCPlayerSpawnPointSelectionMethod__DefaultSelectionMethod = 0,
	EUGCPlayerSpawnPointSelectionMethod__DesignatedSpawnLocation = 1,
	EUGCPlayerSpawnPointSelectionMethod__RandomSpawnPoint = 2,
	EUGCPlayerSpawnPointSelectionMethod__CampSpawnMethod = 3,
	EUGCPlayerSpawnPointSelectionMethod__DesignatedPlayerStartID = 4,
	EUGCPlayerSpawnPointSelectionMethod__EUGCPlayerSpawnPointSelectionMethod_MAX = 5
};


// Enum UGCGame.EShowHPBarDamageType
enum class EShowHPBarDamageType : uint8_t
{
	EShowHPBarDamageType__OnlyFromInstigator = 0,
	EShowHPBarDamageType__BothInstigatorAndCamp = 1,
	EShowHPBarDamageType__EShowHPBarDamageType_MAX = 2
};


// Enum UGCGame.EUGCHPBarShowMode
enum class EUGCHPBarShowMode : uint8_t
{
	EUGCHPBarShowMode__Always      = 0,
	EUGCHPBarShowMode__TakeDamage  = 1,
	EUGCHPBarShowMode__BeAimAt     = 2,
	EUGCHPBarShowMode__LockPlayer  = 3,
	EUGCHPBarShowMode__EUGCHPBarShowMode_MAX = 4
};


// Enum UGCGame.ESlotDisableShowType
enum class ESlotDisableShowType : uint8_t
{
	ESlotDisableShowType__Lock     = 0,
	ESlotDisableShowType__Hidden   = 1,
	ESlotDisableShowType__ESlotDisableShowType_MAX = 2
};


// Enum UGCGame.EUGCItemSpawnerConfigMode
enum class EUGCItemSpawnerConfigMode : uint8_t
{
	EUGCItemSpawnerConfigMode__ItemID = 0,
	EUGCItemSpawnerConfigMode__DropTable = 1,
	EUGCItemSpawnerConfigMode__DropGroupTable = 2,
	EUGCItemSpawnerConfigMode__Custom = 3,
	EUGCItemSpawnerConfigMode__EUGCItemSpawnerConfigMode_MAX = 4
};


// Enum UGCGame.EUGCItemSpawnerManagerStartCondition
enum class EUGCItemSpawnerManagerStartCondition : uint8_t
{
	EUGCItemSpawnerManagerStartCondition__None = 0,
	EUGCItemSpawnerManagerStartCondition__Event = 1,
	EUGCItemSpawnerManagerStartCondition__FunctionCall = 2,
	EUGCItemSpawnerManagerStartCondition__EUGCItemSpawnerManagerStartCondition_MAX = 3
};


// Enum UGCGame.EUGCMapMarkShortcutActionType
enum class EUGCMapMarkShortcutActionType : uint8_t
{
	EUGCMapMarkShortcutActionType__None = 0,
	EUGCMapMarkShortcutActionType__Teleport = 1,
	EUGCMapMarkShortcutActionType__MoveTo = 2,
	EUGCMapMarkShortcutActionType__Custom = 3,
	EUGCMapMarkShortcutActionType__EUGCMapMarkShortcutActionType_MAX = 4
};


// Enum UGCGame.EUGCMItemDecoratorWorkerType
enum class EUGCMItemDecoratorWorkerType : uint8_t
{
	EUGCMItemDecoratorWorkerType__Unkown = 0,
	EUGCMItemDecoratorWorkerType__Edit = 1,
	EUGCMItemDecoratorWorkerType__Run = 2,
	EUGCMItemDecoratorWorkerType__Task = 3,
	EUGCMItemDecoratorWorkerType__EUGCMItemDecoratorWorkerType_MAX = 4
};


// Enum UGCGame.EUGCMItemDecoratorParticleAttachMode
enum class EUGCMItemDecoratorParticleAttachMode : uint8_t
{
	EUGCMItemDecoratorParticleAttachMode__Bottom = 0,
	EUGCMItemDecoratorParticleAttachMode__Center = 1,
	EUGCMItemDecoratorParticleAttachMode__Top = 2,
	EUGCMItemDecoratorParticleAttachMode__EUGCMItemDecoratorParticleAttachMode_MAX = 3
};


// Enum UGCGame.EUGCMItemDecoratorVisualSwitchMode
enum class EUGCMItemDecoratorVisualSwitchMode : uint8_t
{
	EUGCMItemDecoratorVisualSwitchMode__None = 0,
	EUGCMItemDecoratorVisualSwitchMode__UseGradient = 1,
	EUGCMItemDecoratorVisualSwitchMode__EUGCMItemDecoratorVisualSwitchMode_MAX = 2
};


// Enum UGCGame.ELogCategory
enum class ELogCategory : uint8_t
{
	ELogCategory__PlayInEditor     = 0,
	ELogCategory__MapCheck         = 1,
	ELogCategory__VersionUpdate    = 2,
	ELogCategory__SensitiveWord    = 3,
	ELogCategory__Block            = 4,
	ELogCategory__Others           = 5,
	ELogCategory__PerformanceCheck = 6,
	ELogCategory__ELogCategory_MAX = 7
};


// Enum UGCGame.ELogTypes
enum class ELogTypes : uint8_t
{
	ELogTypes__Default             = 0,
	ELogTypes__Record              = 1,
	ELogTypes__Warning             = 2,
	ELogTypes__Error               = 3,
	ELogTypes__ELogTypes_MAX       = 4
};


// Enum UGCGame.EUGCM_MapSerMask
enum class EUGCM_MapSerMask : uint8_t
{
	EUGCM_MapSerMask__ObjData      = 0,
	EUGCM_MapSerMask__NameTable    = 1,
	EUGCM_MapSerMask__CustomVersion = 2,
	EUGCM_MapSerMask__PropTagTable = 3,
	EUGCM_MapSerMask__FullMapData  = 4,
	EUGCM_MapSerMask__DataHashToItemId = 5,
	EUGCM_MapSerMask__EUGCM_MAX    = 6
};


// Enum UGCGame.EUGCMMapStatus
enum class EUGCMMapStatus : uint8_t
{
	EUGCMMapStatus__Normal         = 0,
	EUGCMMapStatus__NeedUpdate     = 1,
	EUGCMMapStatus__Expired        = 2,
	EUGCMMapStatus__EUGCMMapStatus_MAX = 3
};


// Enum UGCGame.EPayloadOperation
enum class EPayloadOperation : uint8_t
{
	EPayloadOperation__Add         = 0,
	EPayloadOperation__Remove      = 1,
	EPayloadOperation__Modify      = 2,
	EPayloadOperation__Empty       = 3,
	EPayloadOperation__EPayloadOperation_MAX = 4
};


// Enum UGCGame.ESceneSubPayload
enum class ESceneSubPayload : uint8_t
{
	ESceneSubPayload__LevelData    = 0,
	ESceneSubPayload__Type_Max     = 1,
	ESceneSubPayload__ESceneSubPayload_MAX = 2
};


// Enum UGCGame.EMobNetRelevantType
enum class EMobNetRelevantType : uint8_t
{
	EMobNetRelevantType__EMobNetRelevantType_All = 0,
	EMobNetRelevantType__EMobNetRelevantType_OwnerOnly = 1,
	EMobNetRelevantType__EMobNetRelevantType_Friend = 2,
	EMobNetRelevantType__EMobNetRelevantType_None = 3,
	EMobNetRelevantType__ENetRelevantType_Max = 4,
	EMobNetRelevantType__EMobNetRelevantType_MAX = 5
};


// Enum UGCGame.EUGCMobState
enum class EUGCMobState : uint8_t
{
	EUGCMobState__MobState_None    = 0,
	EUGCMobState__MobState_Born    = 1,
	EUGCMobState__MobState_Alive_Stand = 2,
	EUGCMobState__MobState_Alive_Stun = 3,
	EUGCMobState__MobState_Alive_Move = 4,
	EUGCMobState__MobState_Dead    = 5,
	EUGCMobState__MobState_MAX     = 6
};


// Enum UGCGame.EUGCHatredType
enum class EUGCHatredType : uint8_t
{
	Sense                          = 0,
	Damage                         = 1,
	EUGCHatredType_MAX             = 2
};


// Enum UGCGame.EUGCMBindErrorCode
enum class EUGCMBindErrorCode : uint8_t
{
	EUGCMBindErrorCode__OK         = 0,
	EUGCMBindErrorCode__CANNOT_BINDSELF = 1,
	EUGCMBindErrorCode__PARENT_ISNIL = 2,
	EUGCMBindErrorCode__PARENT_DISABLE = 3,
	EUGCMBindErrorCode__CHILD_DISABLE = 4,
	EUGCMBindErrorCode__CANNOT_BIND_COMBINECHILD = 5,
	EUGCMBindErrorCode__CANNOT_BIND_OUTSIDECHILD = 6,
	EUGCMBindErrorCode__CANNOT_BIND_OTHERCOMBINE = 7,
	EUGCMBindErrorCode__ALWAYS_HASPARENT = 8,
	EUGCMBindErrorCode__CANNOT_CYCLE = 9,
	EUGCMBindErrorCode__DEPTHMAX   = 10,
	EUGCMBindErrorCode__PARENT_DISABLE_COMBINE = 11,
	EUGCMBindErrorCode__CANNOT_BIND_EDITCOMBCHILD = 12,
	EUGCMBindErrorCode__EUGCMBindErrorCode_MAX = 13
};


// Enum UGCGame.EUGCMobileBindLimit
enum class EUGCMobileBindLimit : uint8_t
{
	EUGCMobileBindLimit__NOLIMIT   = 0,
	EUGCMobileBindLimit__ONLYCHILD = 1,
	EUGCMobileBindLimit__ONLYPARENT = 2,
	EUGCMobileBindLimit__LIMIT     = 3,
	EUGCMobileBindLimit__EUGCMobileBindLimit_MAX = 4
};


// Enum UGCGame.EUGCMobileSpawnFlag
enum class EUGCMobileSpawnFlag : uint8_t
{
	EUGCMobileSpawnFlag__SpawnInDS = 0,
	EUGCMobileSpawnFlag__SpawnInClient = 1,
	EUGCMobileSpawnFlag__EUGCMobileSpawnFlag_MAX = 2
};


// Enum UGCGame.EUGCMobileGamePhase
enum class EUGCMobileGamePhase : uint8_t
{
	EUGCMobileGamePhase__None      = 0,
	EUGCMobileGamePhase__Loading   = 1,
	EUGCMobileGamePhase__Gaming    = 2,
	EUGCMobileGamePhase__EUGCMobileGamePhase_MAX = 3
};


// Enum UGCGame.EUGCMobileEventScopeType
enum class EUGCMobileEventScopeType : uint8_t
{
	EUGCMobileEventScopeType__None = 0,
	EUGCMobileEventScopeType__RTE  = 1,
	EUGCMobileEventScopeType__Game = 2,
	EUGCMobileEventScopeType__EUGCMobileEventScopeType_MAX = 3
};


// Enum UGCGame.EUGCMobileActorCategory
enum class EUGCMobileActorCategory : uint8_t
{
	EUGCMobileActorCategory__RTEActor = 0,
	EUGCMobileActorCategory__MapActor = 1,
	EUGCMobileActorCategory__ToCosActor = 2,
	EUGCMobileActorCategory__EUGCMobileActorCategory_MAX = 3
};


// Enum UGCGame.EUGCMobileDataIOResult
enum class EUGCMobileDataIOResult : uint8_t
{
	EUGCMobileDataIOResult__OK     = 0,
	EUGCMobileDataIOResult__GenericException = 1,
	EUGCMobileDataIOResult__NoConfig = 2,
	EUGCMobileDataIOResult__NoActorManager = 3,
	EUGCMobileDataIOResult__CorruptedHeader = 4,
	EUGCMobileDataIOResult__CorruptedContent = 5,
	EUGCMobileDataIOResult__NoStrategy = 6,
	EUGCMobileDataIOResult__NoStrategyKey = 7,
	EUGCMobileDataIOResult__StrategyError = 8,
	EUGCMobileDataIOResult__Obsolete = 9,
	EUGCMobileDataIOResult__EUGCMobileDataIOResult_MAX = 10
};


// Enum UGCGame.EUGCMobileFeatureScope
enum class EUGCMobileFeatureScope : uint8_t
{
	EUGCMobileFeatureScope__None   = 0,
	EUGCMobileFeatureScope__Edit   = 1,
	EUGCMobileFeatureScope__Preview = 2,
	EUGCMobileFeatureScope__Game   = 3,
	EUGCMobileFeatureScope__EUGCMobileFeatureScope_MAX = 4
};


// Enum UGCGame.ERTEActorSelectMaterialType
enum class ERTEActorSelectMaterialType : uint8_t
{
	ERTEActorSelectMaterialType__None = 0,
	ERTEActorSelectMaterialType__Create = 1,
	ERTEActorSelectMaterialType__SelectNormal = 2,
	ERTEActorSelectMaterialType__SelectBind = 3,
	ERTEActorSelectMaterialType__SelectBindChild = 4,
	ERTEActorSelectMaterialType__SelectCombine = 5,
	ERTEActorSelectMaterialType__SelectCombineChild = 6,
	ERTEActorSelectMaterialType__OutBound = 7,
	ERTEActorSelectMaterialType__SelectLockMove = 8,
	ERTEActorSelectMaterialType__LockMove = 9,
	ERTEActorSelectMaterialType__EventFocus = 10,
	ERTEActorSelectMaterialType__ERTEActorSelectMaterialType_MAX = 11
};


// Enum UGCGame.EUGCMobileDataOperationReason
enum class EUGCMobileDataOperationReason : uint8_t
{
	EUGCMobileDataOperationReason__None = 0,
	EUGCMobileDataOperationReason__Preview = 1,
	EUGCMobileDataOperationReason__EUGCMobileDataOperationReason_MAX = 2
};


// Enum UGCGame.EUGCMobileDataOperationCode
enum class EUGCMobileDataOperationCode : uint8_t
{
	EUGCMobileDataOperationCode__None = 0,
	EUGCMobileDataOperationCode__ClientInit = 1,
	EUGCMobileDataOperationCode__Pull = 2,
	EUGCMobileDataOperationCode__Push = 3,
	EUGCMobileDataOperationCode__Commit = 4,
	EUGCMobileDataOperationCode__Checkout = 5,
	EUGCMobileDataOperationCode__EUGCMobileDataOperationCode_MAX = 6
};


// Enum UGCGame.EUGCMobileArchiveReturnCode
enum class EUGCMobileArchiveReturnCode : uint8_t
{
	EUGCMobileArchiveReturnCode__Ok = 0,
	EUGCMobileArchiveReturnCode__AsyncWait = 1,
	EUGCMobileArchiveReturnCode__WrongDelta = 2,
	EUGCMobileArchiveReturnCode__Fail = 3,
	EUGCMobileArchiveReturnCode__EUGCMobileArchiveReturnCode_MAX = 4
};


// Enum UGCGame.EUGCMobileArchiveCategory
enum class EUGCMobileArchiveCategory : uint8_t
{
	EUGCMobileArchiveCategory__None = 0,
	EUGCMobileArchiveCategory__Auto = 1,
	EUGCMobileArchiveCategory__Manual = 2,
	EUGCMobileArchiveCategory__Immediate = 3,
	EUGCMobileArchiveCategory__EUGCMobileArchiveCategory_MAX = 4
};


// Enum UGCGame.EUGCMobileArchiveType
enum class EUGCMobileArchiveType : uint8_t
{
	EUGCMobileArchiveType__Local   = 0,
	EUGCMobileArchiveType__Cloud   = 1,
	EUGCMobileArchiveType__EUGCMobileArchiveType_MAX = 2
};


// Enum UGCGame.EUGCMobileRebuildMapReason
enum class EUGCMobileRebuildMapReason : uint8_t
{
	EUGCMobileRebuildMapReason__Init = 0,
	EUGCMobileRebuildMapReason__Update = 1,
	EUGCMobileRebuildMapReason__EUGCMobileRebuildMapReason_MAX = 2
};


// Enum UGCGame.EUGCMLoadingUIState
enum class EUGCMLoadingUIState : uint8_t
{
	EUGCMLoadingUIState__MAP       = 0,
	EUGCMLoadingUIState__MATERIAL  = 1,
	EUGCMLoadingUIState__CosData   = 2,
	EUGCMLoadingUIState__EUGCMLoadingUIState_MAX = 3
};


// Enum UGCGame.EUGCMobileTransformModule
enum class EUGCMobileTransformModule : uint8_t
{
	EUGCMobileTransformModule__NORMAL = 0,
	EUGCMobileTransformModule__BIND = 1,
	EUGCMobileTransformModule__EUGCMobileTransformModule_MAX = 2
};


// Enum UGCGame.EUGCMobileRequestEndPreviewResult
enum class EUGCMobileRequestEndPreviewResult : uint8_t
{
	EUGCMobileRequestEndPreviewResult__Ok = 0,
	EUGCMobileRequestEndPreviewResult__Fail = 1,
	EUGCMobileRequestEndPreviewResult__EUGCMobileRequestEndPreviewResult_MAX = 2
};


// Enum UGCGame.EUGCMobileRequestPreviewResult
enum class EUGCMobileRequestPreviewResult : uint8_t
{
	EUGCMobileRequestPreviewResult__Ok = 0,
	EUGCMobileRequestPreviewResult__Fail = 1,
	EUGCMobileRequestPreviewResult__EUGCMobileRequestPreviewResult_MAX = 2
};


// Enum UGCGame.EUGCMDSWaitingExtraState
enum class EUGCMDSWaitingExtraState : uint8_t
{
	EUGCMDSWaitingExtraState__CosData = 0,
	EUGCMDSWaitingExtraState__NavData = 1,
	EUGCMDSWaitingExtraState__EUGCMDSWaitingExtraState_MAX = 2
};


// Enum UGCGame.EUGCMobileSetRTEActorsHiddenReson
enum class EUGCMobileSetRTEActorsHiddenReson : uint8_t
{
	EUGCMobileSetRTEActorsHiddenReson__EnterPreView = 0,
	EUGCMobileSetRTEActorsHiddenReson__ExitPreview = 1,
	EUGCMobileSetRTEActorsHiddenReson__GiveUpPreview = 2,
	EUGCMobileSetRTEActorsHiddenReson__EUGCMobileSetRTEActorsHiddenReson_MAX = 3
};


// Enum UGCGame.EUGCMobileCheckMapConstraintReason
enum class EUGCMobileCheckMapConstraintReason : uint8_t
{
	EUGCMobileCheckMapConstraintReason__Preview = 0,
	EUGCMobileCheckMapConstraintReason__Publish = 1,
	EUGCMobileCheckMapConstraintReason__EUGCMobileCheckMapConstraintReason_MAX = 2
};


// Enum UGCGame.EUGCMobileEndPreviewReason
enum class EUGCMobileEndPreviewReason : uint8_t
{
	EUGCMobileEndPreviewReason__UserRequest = 0,
	EUGCMobileEndPreviewReason__Win = 1,
	EUGCMobileEndPreviewReason__Lose = 2,
	EUGCMobileEndPreviewReason__Reconnect = 3,
	EUGCMobileEndPreviewReason__EUGCMobileEndPreviewReason_MAX = 4
};


// Enum UGCGame.EUGCMobilePreviewReason
enum class EUGCMobilePreviewReason : uint8_t
{
	EUGCMobilePreviewReason__UserRequest = 0,
	EUGCMobilePreviewReason__UserChallenge = 1,
	EUGCMobilePreviewReason__EUGCMobilePreviewReason_MAX = 2
};


// Enum UGCGame.EUGCMobileOperatorStatus
enum class EUGCMobileOperatorStatus : uint8_t
{
	EUGCMobileOperatorStatus__None = 0,
	EUGCMobileOperatorStatus__Editing = 1,
	EUGCMobileOperatorStatus__Previewing = 2,
	EUGCMobileOperatorStatus__Finishing = 3,
	EUGCMobileOperatorStatus__EUGCMobileOperatorStatus_MAX = 4
};


// Enum UGCGame.EUGCMobileEditorStatus
enum class EUGCMobileEditorStatus : uint8_t
{
	EUGCMobileEditorStatus__Editing = 0,
	EUGCMobileEditorStatus__Previewing = 1,
	EUGCMobileEditorStatus__PreparingPreview = 2,
	EUGCMobileEditorStatus__StoppingPreview = 3,
	EUGCMobileEditorStatus__BeforeReturnLobbyPublish = 4,
	EUGCMobileEditorStatus__BeforeReturnLobbyQuit = 5,
	EUGCMobileEditorStatus__UnKnow = 6,
	EUGCMobileEditorStatus__EUGCMobileEditorStatus_MAX = 7
};


// Enum UGCGame.EUGCMobileModeType
enum class EUGCMobileModeType : uint8_t
{
	EUGCMobileModeType__None       = 0,
	EUGCMobileModeType__DeathMatch = 1,
	EUGCMobileModeType__Race       = 2,
	EUGCMobileModeType__Any        = 3,
	EUGCMobileModeType__EUGCMobileModeType_MAX = 4
};


// Enum UGCGame.EUGCMobileEnvType
enum class EUGCMobileEnvType : uint8_t
{
	EUGCMobileEnvType__None        = 0,
	EUGCMobileEnvType__Editor      = 1,
	EUGCMobileEnvType__Game        = 2,
	EUGCMobileEnvType__EUGCMobileEnvType_MAX = 3
};


// Enum UGCGame.EUGCMobileActorPoolingPolicy
enum class EUGCMobileActorPoolingPolicy : uint8_t
{
	EUGCMobileActorPoolingPolicy__None = 0,
	EUGCMobileActorPoolingPolicy__Policy1 = 1,
	EUGCMobileActorPoolingPolicy__EUGCMobileActorPoolingPolicy_MAX = 2
};


// Enum UGCGame.ECollisionType
enum class ECollisionType : uint8_t
{
	ECollisionType__Collision_Default = 0,
	ECollisionType__Collision_None = 1,
	ECollisionType__Collision_Raw  = 2,
	ECollisionType__Collision_Optimize = 3,
	ECollisionType__Collision_MAX  = 4
};


// Enum UGCGame.ECombinationSharedPermissions
enum class ECombinationSharedPermissions : uint8_t
{
	ECombinationSharedPermissions__SelfOnly = 0,
	ECombinationSharedPermissions__Editable = 1,
	ECombinationSharedPermissions__NotEditable = 2,
	ECombinationSharedPermissions__Unlimited = 3,
	ECombinationSharedPermissions__ECombinationSharedPermissions_MAX = 4
};


// Enum UGCGame.EUGCMobileConfigOverrideStatus
enum class EUGCMobileConfigOverrideStatus : uint8_t
{
	EUGCMobileConfigOverrideStatus__None = 0,
	EUGCMobileConfigOverrideStatus__Editing = 1,
	EUGCMobileConfigOverrideStatus__Previewing = 2,
	EUGCMobileConfigOverrideStatus__Capturing = 3,
	EUGCMobileConfigOverrideStatus__EUGCMobileConfigOverrideStatus_MAX = 4
};


// Enum UGCGame.ERebuildMapFlags
enum class ERebuildMapFlags : uint8_t
{
	ERebuildMapFlags__None         = 0,
	ERebuildMapFlags__MapNative    = 1,
	ERebuildMapFlags__PureClient   = 2,
	ERebuildMapFlags__ERebuildMapFlags_MAX = 3
};


// Enum UGCGame.EMaterialHasParamType
enum class EMaterialHasParamType : uint8_t
{
	EMaterialHasParamType__TexScale = 0,
	EMaterialHasParamType__Roughtness = 1,
	EMaterialHasParamType__Metallicity = 2,
	EMaterialHasParamType__Emissive = 3,
	EMaterialHasParamType__Opacity = 4,
	EMaterialHasParamType__Gradient = 5,
	EMaterialHasParamType__TexChange = 6,
	EMaterialHasParamType__Flow    = 7,
	EMaterialHasParamType__RimLight = 8,
	EMaterialHasParamType__Distance = 9,
	EMaterialHasParamType__EMaterialHasParamType_MAX = 10
};


// Enum UGCGame.EParticleLimitType
enum class EParticleLimitType : uint8_t
{
	EParticleLimitType__DontSpawnOrPlay = 0,
	EParticleLimitType__DelaySpawnOrPlay = 1,
	EParticleLimitType__ReplaceTheEarliest = 2,
	EParticleLimitType__EParticleLimitType_MAX = 3
};


// Enum UGCGame.EUGCMobileMotionCheckResult
enum class EUGCMobileMotionCheckResult : uint8_t
{
	EUGCMobileMotionCheckResult__NoError = 0,
	EUGCMobileMotionCheckResult__PosRotDataInvalid = 1,
	EUGCMobileMotionCheckResult__PositionError = 2,
	EUGCMobileMotionCheckResult__RotationError = 3,
	EUGCMobileMotionCheckResult__EUGCMobileMotionCheckResult_MAX = 4
};


// Enum UGCGame.FUGCMobileMotionSyncState
enum class EFUGCMobileMotionSyncState : uint8_t
{
	FUGCMobileMotionSyncState__MotionMoving = 0,
	FUGCMobileMotionSyncState__MotionStoppingWaitSync = 1,
	FUGCMobileMotionSyncState__MotionStoppingNoSync = 2,
	FUGCMobileMotionSyncState__FUGCMobileMotionSyncState_MAX = 3
};


// Enum UGCGame.EUGCMobileMotionPauseFlag
enum class EUGCMobileMotionPauseFlag : uint8_t
{
	EUGCMobileMotionPauseFlag__NoPause = 0,
	EUGCMobileMotionPauseFlag__NormalPause = 1,
	EUGCMobileMotionPauseFlag__SplinePause = 2,
	EUGCMobileMotionPauseFlag__SplineReposPause = 3,
	EUGCMobileMotionPauseFlag__EUGCMobileMotionPauseFlag_MAX = 4
};


// Enum UGCGame.FUGCMobileMotionStartStopState
enum class EFUGCMobileMotionStartStopState : uint8_t
{
	FUGCMobileMotionStartStopState__MotionWaitDelay = 0,
	FUGCMobileMotionStartStopState__MotionNormalForward = 1,
	FUGCMobileMotionStartStopState__MotionNormalBack = 2,
	FUGCMobileMotionStartStopState__MotionCycleForward = 3,
	FUGCMobileMotionStartStopState__MotionCycleForwardPause = 4,
	FUGCMobileMotionStartStopState__MotionCycleBack = 5,
	FUGCMobileMotionStartStopState__MotionCycleBackPause = 6,
	FUGCMobileMotionStartStopState__MotionTimeout = 7,
	FUGCMobileMotionStartStopState__FUGCMobileMotionStartStopState_MAX = 8
};


// Enum UGCGame.EUGCMobileMotionStartType
enum class EUGCMobileMotionStartType : uint8_t
{
	EUGCMobileMotionStartType__Default = 0,
	EUGCMobileMotionStartType__ImmediateStart = 1,
	EUGCMobileMotionStartType__ManualStart = 2,
	EUGCMobileMotionStartType__EUGCMobileMotionStartType_MAX = 3
};


// Enum UGCGame.EUGCMobileMotionSplinePathType
enum class EUGCMobileMotionSplinePathType : uint8_t
{
	EUGCMobileMotionSplinePathType__Linear = 0,
	EUGCMobileMotionSplinePathType__Curve = 1,
	EUGCMobileMotionSplinePathType__EUGCMobileMotionSplinePathType_MAX = 2
};


// Enum UGCGame.EUGCMobileMotionState
enum class EUGCMobileMotionState : uint8_t
{
	EUGCMobileMotionState__Forward = 0,
	EUGCMobileMotionState__PauseBack = 1,
	EUGCMobileMotionState__Pause   = 2,
	EUGCMobileMotionState__EUGCMobileMotionState_MAX = 3
};


// Enum UGCGame.EUGCMobileNonUniformMotionExerciseType
enum class EUGCMobileNonUniformMotionExerciseType : uint8_t
{
	EUGCMobileNonUniformMotionExerciseType__Linear = 0,
	EUGCMobileNonUniformMotionExerciseType__Rotation = 1,
	EUGCMobileNonUniformMotionExerciseType__EUGCMobileNonUniformMotionExerciseType_MAX = 2
};


// Enum UGCGame.EUGCMobilePendulumAxis
enum class EUGCMobilePendulumAxis : uint8_t
{
	EUGCMobilePendulumAxis__X      = 0,
	EUGCMobilePendulumAxis__Y      = 1,
	EUGCMobilePendulumAxis__Z      = 2,
	EUGCMobilePendulumAxis__EUGCMobilePendulumAxis_MAX = 3
};


// Enum UGCGame.EUGCMobileMotionCompSpace
enum class EUGCMobileMotionCompSpace : uint8_t
{
	EUGCMobileMotionCompSpace__Local = 0,
	EUGCMobileMotionCompSpace__World = 1,
	EUGCMobileMotionCompSpace__EUGCMobileMotionCompSpace_MAX = 2
};


// Enum UGCGame.EUGCMobileMotionEventActionType
enum class EUGCMobileMotionEventActionType : uint8_t
{
	EUGCMobileMotionEventActionType__Start = 0,
	EUGCMobileMotionEventActionType__Pause = 1,
	EUGCMobileMotionEventActionType__Reset = 2,
	EUGCMobileMotionEventActionType__SplineRepos = 3,
	EUGCMobileMotionEventActionType__Undefined = 4,
	EUGCMobileMotionEventActionType__EUGCMobileMotionEventActionType_MAX = 5
};


// Enum UGCGame.EUGCMobileMotionCompType
enum class EUGCMobileMotionCompType : uint8_t
{
	EUGCMobileMotionCompType__Linear = 0,
	EUGCMobileMotionCompType__Rotation = 1,
	EUGCMobileMotionCompType__Pendulum = 2,
	EUGCMobileMotionCompType__Nonuniform = 3,
	EUGCMobileMotionCompType__Scale = 4,
	EUGCMobileMotionCompType__Spline = 5,
	EUGCMobileMotionCompType__EUGCMobileMotionCompType_MAX = 6
};


// Enum UGCGame.EUGCMobileEditSplinePointAddRes
enum class EUGCMobileEditSplinePointAddRes : uint8_t
{
	EUGCMobileEditSplinePointAddRes__Success = 0,
	EUGCMobileEditSplinePointAddRes__OutOfCapacity = 1,
	EUGCMobileEditSplinePointAddRes__Fail = 2,
	EUGCMobileEditSplinePointAddRes__Invalid = 3,
	EUGCMobileEditSplinePointAddRes__OutOfBound = 4,
	EUGCMobileEditSplinePointAddRes__EUGCMobileEditSplinePointAddRes_MAX = 5
};


// Enum UGCGame.EGizmoPlacement
enum class EGizmoPlacement : uint8_t
{
	EGizmoPlacement__GP_None       = 0,
	EGizmoPlacement__GP_OnFirstSelection = 1,
	EGizmoPlacement__GP_OnLastSelection = 2,
	EGizmoPlacement__GP_MAX        = 3
};


// Enum UGCGame.EUGCMobileSplinePointMode
enum class EUGCMobileSplinePointMode : uint8_t
{
	EUGCMobileSplinePointMode__NONE = 0,
	EUGCMobileSplinePointMode__PARTICLE = 1,
	EUGCMobileSplinePointMode__EUGCMobileSplinePointMode_MAX = 2
};


// Enum UGCGame.EUGCMobileSplineStyleMode
enum class EUGCMobileSplineStyleMode : uint8_t
{
	EUGCMobileSplineStyleMode__SPLINE = 0,
	EUGCMobileSplineStyleMode__PARTICLE = 1,
	EUGCMobileSplineStyleMode__EUGCMobileSplineStyleMode_MAX = 2
};


// Enum UGCGame.EUGCMBrushType
enum class EUGCMBrushType : uint8_t
{
	EUGCMBrushType__None           = 0,
	EUGCMBrushType__Height         = 1,
	EUGCMBrushType__Smooth         = 2,
	EUGCMBrushType__Flatten        = 3,
	EUGCMBrushType__Erosion        = 4,
	EUGCMBrushType__Fixed          = 5,
	EUGCMBrushType__Texture        = 6,
	EUGCMBrushType__Foliage        = 7,
	EUGCMBrushType__EUGCMBrushType_MAX = 8
};


// Enum UGCGame.EUGCFoliageDistribution
enum class EUGCFoliageDistribution : uint8_t
{
	EUGCFoliageDistribution__None  = 0,
	EUGCFoliageDistribution__Uniform = 1,
	EUGCFoliageDistribution__Random = 2,
	EUGCFoliageDistribution__CenterSqure = 3,
	EUGCFoliageDistribution__EUGCFoliageDistribution_MAX = 4
};


// Enum UGCGame.EUGCFoliageMode
enum class EUGCFoliageMode : uint8_t
{
	EUGCFoliageMode__Add           = 0,
	EUGCFoliageMode__Erase         = 1,
	EUGCFoliageMode__EUGCFoliageMode_MAX = 2
};


// Enum UGCGame.EUGCMobile_RTEActorBindingCmdType
enum class EUGCMobile_RTEActorBindingCmdType : uint8_t
{
	EUGCMobile_RTEActorBindingCmdType__Bind = 0,
	EUGCMobile_RTEActorBindingCmdType__Unbind = 1,
	EUGCMobile_RTEActorBindingCmdType__EUGCMobile_MAX = 2
};


// Enum UGCGame.EUGCMobile_RTEActorChildCmdType
enum class EUGCMobile_RTEActorChildCmdType : uint8_t
{
	EUGCMobile_RTEActorChildCmdType__AddChild = 0,
	EUGCMobile_RTEActorChildCmdType__RemoveChild = 1,
	EUGCMobile_RTEActorChildCmdType__EUGCMobile_MAX = 2
};


// Enum UGCGame.EUGCMobile_RTEActorCombinationCmdType
enum class EUGCMobile_RTEActorCombinationCmdType : uint8_t
{
	EUGCMobile_RTEActorCombinationCmdType__Bind = 0,
	EUGCMobile_RTEActorCombinationCmdType__Unbind = 1,
	EUGCMobile_RTEActorCombinationCmdType__MoveIn = 2,
	EUGCMobile_RTEActorCombinationCmdType__MoveOut = 3,
	EUGCMobile_RTEActorCombinationCmdType__EUGCMobile_MAX = 4
};


// Enum UGCGame.EUGCMobile_RTEActorStateCmdType
enum class EUGCMobile_RTEActorStateCmdType : uint8_t
{
	EUGCMobile_RTEActorStateCmdType__AddState = 0,
	EUGCMobile_RTEActorStateCmdType__RemoveState = 1,
	EUGCMobile_RTEActorStateCmdType__EUGCMobile_MAX = 2
};


// Enum UGCGame.EUGCMobile_RTEBindEventCmdType
enum class EUGCMobile_RTEBindEventCmdType : uint8_t
{
	EUGCMobile_RTEBindEventCmdType__Bind = 0,
	EUGCMobile_RTEBindEventCmdType__Unbind = 1,
	EUGCMobile_RTEBindEventCmdType__EUGCMobile_MAX = 2
};


// Enum UGCGame.EUGCMobile_RTECameraCommandType
enum class EUGCMobile_RTECameraCommandType : uint8_t
{
	EUGCMobile_RTECameraCommandType__CreateCameraConfig = 0,
	EUGCMobile_RTECameraCommandType__DeleteCameraConfig = 1,
	EUGCMobile_RTECameraCommandType__CreateCameraShake = 2,
	EUGCMobile_RTECameraCommandType__DeleteCameraShake = 3,
	EUGCMobile_RTECameraCommandType__EUGCMobile_MAX = 4
};


// Enum UGCGame.EUGCMobile_RTECommandType
enum class EUGCMobile_RTECommandType : uint8_t
{
	EUGCMobile_RTECommandType__Cmd_Unknown = 0,
	EUGCMobile_RTECommandType__Cmd_Composite = 1,
	EUGCMobile_RTECommandType__Cmd_Macro = 2,
	EUGCMobile_RTECommandType__Cmd_Lock = 3,
	EUGCMobile_RTECommandType__Cmd_BoolPropertyChange = 4,
	EUGCMobile_RTECommandType__Cmd_EnumPropertyChange = 5,
	EUGCMobile_RTECommandType__Cmd_Int8PropertyChange = 6,
	EUGCMobile_RTECommandType__Cmd_UInt8PropertyChange = 7,
	EUGCMobile_RTECommandType__Cmd_Int16PropertyChange = 8,
	EUGCMobile_RTECommandType__Cmd_UInt16PropertyChange = 9,
	EUGCMobile_RTECommandType__Cmd_Int32PropertyChange = 10,
	EUGCMobile_RTECommandType__Cmd_UInt32PropertyChange = 11,
	EUGCMobile_RTECommandType__Cmd_Int64PropertyChange = 12,
	EUGCMobile_RTECommandType__Cmd_UInt64PropertyChange = 13,
	EUGCMobile_RTECommandType__Cmd_FloatPropertyChange = 14,
	EUGCMobile_RTECommandType__Cmd_DoublePropertyChange = 15,
	EUGCMobile_RTECommandType__Cmd_StringPropertyChange = 16,
	EUGCMobile_RTECommandType__Cmd_NamePropertyChange = 17,
	EUGCMobile_RTECommandType__Cmd_TextPropertyChange = 18,
	EUGCMobile_RTECommandType__Cmd_ObjectPropertyChange = 19,
	EUGCMobile_RTECommandType__Cmd_ClassPropertyChange = 20,
	EUGCMobile_RTECommandType__Cmd_SoftObjectPropertyChange = 21,
	EUGCMobile_RTECommandType__Cmd_SoftClassPropertyChange = 22,
	EUGCMobile_RTECommandType__Cmd_StructPropertyChange = 23,
	EUGCMobile_RTECommandType__Cmd_ArrayPropertyChange = 24,
	EUGCMobile_RTECommandType__Cmd_MapPropertyChange = 25,
	EUGCMobile_RTECommandType__Cmd_SetPropertyChange = 26,
	EUGCMobile_RTECommandType__Cmd_SpawnActor = 27,
	EUGCMobile_RTECommandType__Cmd_DeleteActor = 28,
	EUGCMobile_RTECommandType__Cmd_ModifyActorTransform = 29,
	EUGCMobile_RTECommandType__Cmd_ModifyCombinationTransform = 30,
	EUGCMobile_RTECommandType__Cmd_ActorCombination = 31,
	EUGCMobile_RTECommandType__Cmd_ActorBinding = 32,
	EUGCMobile_RTECommandType__Cmd_ActorChild = 33,
	EUGCMobile_RTECommandType__Cmd_ActorState = 34,
	EUGCMobile_RTECommandType__Cmd_EventBind = 35,
	EUGCMobile_RTECommandType__Cmd_GizmoTranslationCommand = 36,
	EUGCMobile_RTECommandType__Cmd_Terrain_AddFoliage = 37,
	EUGCMobile_RTECommandType__Cmd_Terrain_EraseFoliage = 38,
	EUGCMobile_RTECommandType__Cmd_Terrain_ChangeShape = 39,
	EUGCMobile_RTECommandType__Cmd_Terrain_ChangeTexture = 40,
	EUGCMobile_RTECommandType__Cmd_Terrain_ChangeTransform = 41,
	EUGCMobile_RTECommandType__Cmd_Terrain_ChangeSize = 42,
	EUGCMobile_RTECommandType__Cmd_LuaCustomCommand = 43,
	EUGCMobile_RTECommandType__Cmd_BlueprintCommandBegin = 44,
	EUGCMobile_RTECommandType__Cmd_Max = 45
};


// Enum UGCGame.EUGCMobile_RTEEditableUICmdType
enum class EUGCMobile_RTEEditableUICmdType : uint8_t
{
	EUGCMobile_RTEEditableUICmdType__CreateWidget = 0,
	EUGCMobile_RTEEditableUICmdType__DeleteWidget = 1,
	EUGCMobile_RTEEditableUICmdType__ModifyWidget = 2,
	EUGCMobile_RTEEditableUICmdType__EUGCMobile_MAX = 3
};


// Enum UGCGame.EGridIntervalType
enum class EGridIntervalType : uint8_t
{
	EGridIntervalType__GridInterval_Default = 0,
	EGridIntervalType__GridInterval_10cm = 1,
	EGridIntervalType__GridInterval_50cm = 2,
	EGridIntervalType__GridInterval_100cm = 3,
	EGridIntervalType__GridInterval_200cm = 4,
	EGridIntervalType__GridInterval_500cm = 5,
	EGridIntervalType__GridInterval_MAX = 6
};


// Enum UGCGame.EGridTransformAxis
enum class EGridTransformAxis : uint8_t
{
	EGridTransformAxis__TransformAxis_X = 0,
	EGridTransformAxis__TransformAxis_Y = 1,
	EGridTransformAxis__TransformAxis_Z = 2,
	EGridTransformAxis__TransformAxis_MAX = 3
};


// Enum UGCGame.ERTEListener
enum class ERTEListener : uint8_t
{
	ERTEListener__SelectActor      = 0,
	ERTEListener__ERTEListener_MAX = 1
};


// Enum UGCGame.EUGCMobile_RTESkyboxCmdType
enum class EUGCMobile_RTESkyboxCmdType : uint8_t
{
	EUGCMobile_RTESkyboxCmdType__CreateSkybox = 0,
	EUGCMobile_RTESkyboxCmdType__DeleteSkybox = 1,
	EUGCMobile_RTESkyboxCmdType__ResetSkybox = 2,
	EUGCMobile_RTESkyboxCmdType__CreateTransform = 3,
	EUGCMobile_RTESkyboxCmdType__DeleteTransform = 4,
	EUGCMobile_RTESkyboxCmdType__EUGCMobile_MAX = 5
};


// Enum UGCGame.EGridRotateState
enum class EGridRotateState : uint8_t
{
	EGridRotateState__RotateState_XY = 0,
	EGridRotateState__RotateState_YZ = 1,
	EGridRotateState__RotateState_XZ = 2,
	EGridRotateState__RotateState_MAX = 3
};


// Enum UGCGame.EUGCMobileSplinePointPositionType
enum class EUGCMobileSplinePointPositionType : uint8_t
{
	EUGCMobileSplinePointPositionType__NORMAL = 0,
	EUGCMobileSplinePointPositionType__CENTER = 1,
	EUGCMobileSplinePointPositionType__EUGCMobileSplinePointPositionType_MAX = 2
};


// Enum UGCGame.ERTERangeSelect
enum class ERTERangeSelect : uint8_t
{
	ERTERangeSelect__None          = 0,
	ERTERangeSelect__SelectAdd     = 1,
	ERTERangeSelect__SelectRemove  = 2,
	ERTERangeSelect__ERTERangeSelect_MAX = 3
};


// Enum UGCGame.ERTEActorNotDoFlag
enum class ERTEActorNotDoFlag : uint8_t
{
	ERTEActorNotDoFlag__None       = 0,
	ERTEActorNotDoFlag__NotDoSelect = 1,
	ERTEActorNotDoFlag__NotDoRemove = 2,
	ERTEActorNotDoFlag__NotDoCreateImage = 3,
	ERTEActorNotDoFlag__NotDoCopy  = 4,
	ERTEActorNotDoFlag__NotDoScale = 5,
	ERTEActorNotDoFlag__NotDoRotate = 6,
	ERTEActorNotDoFlag__NotDoCreation = 7,
	ERTEActorNotDoFlag__NotDoBaseAbsorb = 8,
	ERTEActorNotDoFlag__ERTEActorNotDoFlag_MAX = 9
};


// Enum UGCGame.ERTEFingerMotionType
enum class ERTEFingerMotionType : uint8_t
{
	ERTEFingerMotionType__FingerMotion_None = 0,
	ERTEFingerMotionType__FingerMotion_MoveCamera = 1,
	ERTEFingerMotionType__FingerMotion_ScaleCamera = 2,
	ERTEFingerMotionType__FingerMotion_SelectActor = 3,
	ERTEFingerMotionType__FingerMotion_MoveSelectActor = 4,
	ERTEFingerMotionType__FingerMotion_SelectBaseGizmo = 5,
	ERTEFingerMotionType__FingerMotion_Cancel = 6,
	ERTEFingerMotionType__FingerMotion_MAX = 7
};


// Enum UGCGame.ERTEMViewTargetMoveType
enum class ERTEMViewTargetMoveType : uint8_t
{
	ERTEMViewTargetMoveType__MoveType_Normal = 0,
	ERTEMViewTargetMoveType__MoveType_LoclRotator = 1,
	ERTEMViewTargetMoveType__MoveType_MAX = 2
};


// Enum UGCGame.EObjectImageApplyType
enum class EObjectImageApplyType : uint8_t
{
	EObjectImageApplyType__ImageApplyType_None = 0,
	EObjectImageApplyType__ImageApplyType_Data = 1,
	EObjectImageApplyType__ImageApplyType_Transform = 2,
	EObjectImageApplyType__ImageApplyType_MAX = 3
};


// Enum UGCGame.ERTEActorBindRelationType
enum class ERTEActorBindRelationType : uint8_t
{
	ERTEActorBindRelation_None     = 0,
	ERTEActorBindRelation_BindSource = 1,
	ERTEActorBindRelation_BindDestin = 2,
	ERTEActorBindRelation_Combination = 3,
	ERTEActorBindRelation_Error    = 4,
	ERTEActorBindRelation_MAX      = 5
};


// Enum UGCGame.ERTECopyActorResult
enum class ERTECopyActorResult : uint8_t
{
	ERTECopyActorResult__Copy_Success = 0,
	ERTECopyActorResult__Copy_ReachCountLimitSome = 1,
	ERTECopyActorResult__Copy_CopyCanContinue = 2,
	ERTECopyActorResult__Copy_AllActorSkip = 3,
	ERTECopyActorResult__Copy_OutOfCapacity = 4,
	ERTECopyActorResult__Copy_ReachCountLimitAll = 5,
	ERTECopyActorResult__Copy_CopyNumInValid = 6,
	ERTECopyActorResult__Copy_ReachCombinationChildCountLimit = 7,
	ERTECopyActorResult__Copy_OutOfMotionComponents = 8,
	ERTECopyActorResult__Copy_Error = 9,
	ERTECopyActorResult__Copy_MAX  = 10
};


// Enum UGCGame.ERTECopyMoveType
enum class ERTECopyMoveType : uint8_t
{
	ERTECopyMoveType__CopyMoveType_None = 0,
	ERTECopyMoveType__CopyMoveType_FreeMove = 1,
	ERTECopyMoveType__CopyMoveType_Translation = 2,
	ERTECopyMoveType__CopyMoveType_Rotation = 3,
	ERTECopyMoveType__CopyMoveType_MAX = 4
};


// Enum UGCGame.ERTECopyActorCheckResult
enum class ERTECopyActorCheckResult : uint8_t
{
	ERTECopyActorCheckResult__CopyCheck_Success = 0,
	ERTECopyActorCheckResult__CopyCheck_Nullptr = 1,
	ERTECopyActorCheckResult__CopyCheck_OutOfCapacity = 2,
	ERTECopyActorCheckResult__CopyCheck_OutOfCount = 3,
	ERTECopyActorCheckResult__CopyCheck_Invalid = 4,
	ERTECopyActorCheckResult__CopyCheck_Skip = 5,
	ERTECopyActorCheckResult__CopyCheck_OutOfCombinationChildrenCount = 6,
	ERTECopyActorCheckResult__CopyCheck_OutOfMotionComponents = 7,
	ERTECopyActorCheckResult__CopyCheck_MAX = 8
};


// Enum UGCGame.ERTEBindActorResultType
enum class ERTEBindActorResultType : uint8_t
{
	ERTEBindActorResultType__BindActor_Success = 0,
	ERTEBindActorResultType__BindActor_IsSelf = 1,
	ERTEBindActorResultType__BindActor_IsBeBinded = 2,
	ERTEBindActorResultType__BindActor_IsChild = 3,
	ERTEBindActorResultType__BindActor_BindSource = 4,
	ERTEBindActorResultType__BindActor_OutMaxCount = 5,
	ERTEBindActorResultType__BindActor_NotRoot = 6,
	ERTEBindActorResultType__BindActor_CanNotLink = 7,
	ERTEBindActorResultType__BindActor_CanNotCombine = 8,
	ERTEBindActorResultType__BindActor_CanNotLinkCombine = 9,
	ERTEBindActorResultType__BindActor_OutDistance = 10,
	ERTEBindActorResultType__BindActor_OutDepth = 11,
	ERTEBindActorResultType__BindActor_Error = 12,
	ERTEBindActorResultType__BindActor_MAX = 13
};


// Enum UGCGame.EUGCMobSpawnerContrMode
enum class EUGCMobSpawnerContrMode : uint8_t
{
	EUGCMobSpawnerContrMode__SpawnerManager = 0,
	EUGCMobSpawnerContrMode__MaxCountLimit = 1,
	EUGCMobSpawnerContrMode__None  = 2,
	EUGCMobSpawnerContrMode__EUGCMobSpawnerContrMode_MAX = 3
};


// Enum UGCGame.EUGCMobSpawnerConfigMode
enum class EUGCMobSpawnerConfigMode : uint8_t
{
	EUGCMobSpawnerConfigMode__Blueprint = 0,
	EUGCMobSpawnerConfigMode__MobGroup = 1,
	EUGCMobSpawnerConfigMode__Custom = 2,
	EUGCMobSpawnerConfigMode__EUGCMobSpawnerConfigMode_MAX = 3
};


// Enum UGCGame.EUGCMobSpawnerManagerStartCondition
enum class EUGCMobSpawnerManagerStartCondition : uint8_t
{
	EUGCMobSpawnerManagerStartCondition__None = 0,
	EUGCMobSpawnerManagerStartCondition__Event = 1,
	EUGCMobSpawnerManagerStartCondition__FunctionCall = 2,
	EUGCMobSpawnerManagerStartCondition__EUGCMobSpawnerManagerStartCondition_MAX = 3
};


// Enum UGCGame.EUGCSpawnWaveStartCondition
enum class EUGCSpawnWaveStartCondition : uint8_t
{
	EUGCSpawnWaveStartCondition__AllMobDie = 0,
	EUGCSpawnWaveStartCondition__LastWaveEnd = 1,
	EUGCSpawnWaveStartCondition__EUGCSpawnWaveStartCondition_MAX = 2
};


// Enum UGCGame.EUGCMotionCompType
enum class EUGCMotionCompType : uint8_t
{
	EUGCMotionCompType__Linear     = 0,
	EUGCMotionCompType__Rotation   = 1,
	EUGCMotionCompType__Pendulum   = 2,
	EUGCMotionCompType__Scale      = 3,
	EUGCMotionCompType__Spline     = 4,
	EUGCMotionCompType__NonuniformLinear = 5,
	EUGCMotionCompType__NonuniformRotation = 6,
	EUGCMotionCompType__EUGCMotionCompType_MAX = 7
};


// Enum UGCGame.EUGCMPreviewSceneUpdateMode
enum class EUGCMPreviewSceneUpdateMode : uint8_t
{
	EUGCMPreviewSceneUpdateMode__UPDATEALL = 0,
	EUGCMPreviewSceneUpdateMode__ADD = 1,
	EUGCMPreviewSceneUpdateMode__REMOVE = 2,
	EUGCMPreviewSceneUpdateMode__EUGCMPreviewSceneUpdateMode_MAX = 3
};


// Enum UGCGame.EUGCMPreviewSceneLoadState
enum class EUGCMPreviewSceneLoadState : uint8_t
{
	EUGCMPreviewSceneLoadState__IDLE = 0,
	EUGCMPreviewSceneLoadState__LOADING = 1,
	EUGCMPreviewSceneLoadState__LOADED = 2,
	EUGCMPreviewSceneLoadState__UNLOADING = 3,
	EUGCMPreviewSceneLoadState__UNLOADED = 4,
	EUGCMPreviewSceneLoadState__EUGCMPreviewSceneLoadState_MAX = 5
};


// Enum UGCGame.EUGCMCaptureMoveMode
enum class EUGCMCaptureMoveMode : uint8_t
{
	EUGCMCaptureMoveMode__FOCUS    = 0,
	EUGCMCaptureMoveMode__AUTO     = 1,
	EUGCMCaptureMoveMode__EUGCMCaptureMoveMode_MAX = 2
};


// Enum UGCGame.EUGCMMapSerializeRst
enum class EUGCMMapSerializeRst : uint8_t
{
	EUGCMMapSerializeRst__Ser_Success = 0,
	EUGCMMapSerializeRst__Ser_Failed = 1,
	EUGCMMapSerializeRst__Ser_Warnnings = 2,
	EUGCMMapSerializeRst__Ser_MAX  = 3
};


// Enum UGCGame.EObjectImageType
enum class EObjectImageType : uint8_t
{
	EObjectImageType__ImageType_None = 0,
	EObjectImageType__ImageType_Data = 1,
	EObjectImageType__ImageType_Transform = 2,
	EObjectImageType__ImageType_SpawnActor = 3,
	EObjectImageType__ImageType_DestroyActor = 4,
	EObjectImageType__ImageType_ActorRemoveList = 5,
	EObjectImageType__ImageType_ActorAddToList = 6,
	EObjectImageType__ImageType_ActorInfo = 7,
	EObjectImageType__ImageType_MAX = 8
};


// Enum UGCGame.EArState
enum class EArState : uint8_t
{
	EArState__AR_NORMAL            = 0,
	EArState__AR_TRANSACTION       = 1,
	EArState__AR_DUPLICATE         = 2,
	EArState__AR_MAX               = 3
};


// Enum UGCGame.EUGCMSerializeType
enum class EUGCMSerializeType : uint8_t
{
	EUGCMSerializeType__None       = 0,
	EUGCMSerializeType__OldSerializeSystem = 1,
	EUGCMSerializeType__NewSerializeSystem = 2,
	EUGCMSerializeType__EUGCMSerializeType_MAX = 3
};


// Enum UGCGame.EGUCM_RETFUNC_TYPE
enum class EGUCM_RETFUNC_TYPE : uint8_t
{
	EGUCM_RETFUNC_TYPE__Map        = 0,
	EGUCM_RETFUNC_TYPE__Actor      = 1,
	EGUCM_RETFUNC_TYPE__Input      = 2,
	EGUCM_RETFUNC_TYPE__UnKnow     = 3,
	EGUCM_RETFUNC_TYPE__EGUCM_RETFUNC_MAX = 4
};


// Enum UGCGame.EUGCM_ActorSelectType
enum class EUGCM_ActorSelectType : uint8_t
{
	EUGCM_ActorSelectType__SkipChild = 0,
	EUGCM_ActorSelectType__ReplaceChildToRoot = 1,
	EUGCM_ActorSelectType__EnableChild = 2,
	EUGCM_ActorSelectType__EnableChildOnlyWhenRootNotSelected = 3,
	EUGCM_ActorSelectType__Default = 4,
	EUGCM_ActorSelectType__EUGCM_MAX = 5
};


// Enum UGCGame.EStoreId
enum class EStoreId : uint8_t
{
	EStoreId__InGame               = 0,
	EStoreId__Lobby                = 1,
	EStoreId__EStoreId_MAX         = 2
};


// Enum UGCGame.ELimitType
enum class ELimitType : uint8_t
{
	ELimitType__NotLimited         = 0,
	ELimitType__DailyLimit         = 1,
	ELimitType__WeeklyLimit        = 2,
	ELimitType__PermanentLimit     = 3,
	ELimitType__ELimitType_MAX     = 4
};


// Enum UGCGame.EAvailableForSale
enum class EAvailableForSale : uint8_t
{
	EAvailableForSale__NotForSale  = 0,
	EAvailableForSale__PermanentSale = 1,
	EAvailableForSale__LimitedTimeSale = 2,
	EAvailableForSale__EAvailableForSale_MAX = 3
};


// Enum UGCGame.ECurrencyType
enum class ECurrencyType : uint8_t
{
	ECurrencyType__OasisCoin       = 0,
	ECurrencyType__ActivityCoin    = 1,
	ECurrencyType__OtherCoin       = 2,
	ECurrencyType__ECurrencyType_MAX = 3
};


// Enum UGCGame.EProductType
enum class EProductType : uint8_t
{
	EProductType__Currency         = 0,
	EProductType__Item             = 1,
	EProductType__EProductType_MAX = 2
};


// Enum UGCGame.ERankListScoreFormatType
enum class ERankListScoreFormatType : uint8_t
{
	ERankListScoreFormatType__Number = 0,
	ERankListScoreFormatType__Time = 1,
	ERankListScoreFormatType__Percent = 2,
	ERankListScoreFormatType__ERankListScoreFormatType_MAX = 3
};


// Enum UGCGame.ERankListDisplayType
enum class ERankListDisplayType : uint8_t
{
	ERankListDisplayType__Show     = 0,
	ERankListDisplayType__Hide     = 1,
	ERankListDisplayType__ERankListDisplayType_MAX = 2
};


// Enum UGCGame.ERankListEnableType
enum class ERankListEnableType : uint8_t
{
	ERankListEnableType__Enable    = 0,
	ERankListEnableType__UnEnable  = 1,
	ERankListEnableType__ERankListEnableType_MAX = 2
};


// Enum UGCGame.ERankListSortType
enum class ERankListSortType : uint8_t
{
	ERankListSortType__LargeValuePrefer = 0,
	ERankListSortType__SmallValuePrefer = 1,
	ERankListSortType__ERankListSortType_MAX = 2
};


// Enum UGCGame.ERankListPeriodType
enum class ERankListPeriodType : uint8_t
{
	ERankListPeriodType__DailyReset = 0,
	ERankListPeriodType__WeeklyReset = 1,
	ERankListPeriodType__MonthlyReset = 2,
	ERankListPeriodType__NotReset  = 3,
	ERankListPeriodType__ERankListPeriodType_MAX = 4
};


// Enum UGCGame.EWeaponCustomMeshType
enum class EWeaponCustomMeshType : uint8_t
{
	EWeaponCustomMeshType__GunPoint = 0,
	EWeaponCustomMeshType__Grip    = 1,
	EWeaponCustomMeshType__Magazine = 2,
	EWeaponCustomMeshType__Gunstock = 3,
	EWeaponCustomMeshType__OpticalSight = 4,
	EWeaponCustomMeshType__EWeaponCustomMeshType_MAX = 5
};


// Enum UGCGame.EUGCCrossHairPresetType
enum class EUGCCrossHairPresetType : uint8_t
{
	EUGCCrossHairPresetType__None  = 0,
	EUGCCrossHairPresetType__Rifle = 1,
	EUGCCrossHairPresetType__ShotGun = 2,
	EUGCCrossHairPresetType__Pistol = 3,
	EUGCCrossHairPresetType__Other = 4,
	EUGCCrossHairPresetType__EUGCCrossHairPresetType_MAX = 5
};


// Enum UGCGame.EUGCEnemyHatredMaxDistanceType
enum class EUGCEnemyHatredMaxDistanceType : uint8_t
{
	EUGCEnemyHatredMaxDistanceType__Default = 0,
	EUGCEnemyHatredMaxDistanceType__Plus = 1,
	EUGCEnemyHatredMaxDistanceType__Multiply = 2,
	EUGCEnemyHatredMaxDistanceType__EUGCEnemyHatredMaxDistanceType_MAX = 3
};


// Enum UGCGame.EUGCTaskTargetType
enum class EUGCTaskTargetType : uint8_t
{
	EUGCTaskTargetType__Player     = 0,
	EUGCTaskTargetType__Monster    = 1,
	EUGCTaskTargetType__EUGCTaskTargetType_MAX = 2
};


// Enum UGCGame.FUGCVehiclePhysicsShapeType
enum class EFUGCVehiclePhysicsShapeType : uint8_t
{
	FUGCVehiclePhysicsShapeType__Sphere = 0,
	FUGCVehiclePhysicsShapeType__Box = 1,
	FUGCVehiclePhysicsShapeType__Capsule = 2,
	FUGCVehiclePhysicsShapeType__FUGCVehiclePhysicsShapeType_MAX = 3
};



//---------------------------------------------------------------------------
//Script Structs
//---------------------------------------------------------------------------

// ScriptStruct UGCGame.BackpackComponentV2_EquipSlot
// 0x0040
struct FBackpackComponentV2_EquipSlot
{
	struct FGameplayTag                                SlotName;                                                 // 0x0000(0x0010) (Edit, DisableEditOnInstance)
	struct FName                                       SlotDisplayName;                                          // 0x0010(0x0008) (Edit, ZeroConstructor, DisableEditOnInstance, IsPlainOldData)
	struct FItemEquipSlot_TypeConstraint               SlotTypeConstraint;                                       // 0x0018(0x0010) (Edit, DisableEditOnInstance)
	bool                                               bAvailable;                                               // 0x0028(0x0001) (Edit, ZeroConstructor, IsPlainOldData)
	ESlotDisableShowType                               SlotState;                                                // 0x0029(0x0001) (Edit, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x6];                                       // 0x002A(0x0006) MISSED OFFSET
	struct FString                                     LockTips;                                                 // 0x0030(0x0010) (Edit, ZeroConstructor)
};

// ScriptStruct UGCGame.UGCBattleItemAttachData
// 0x0030
struct FUGCBattleItemAttachData
{
	struct FItemDefineID                               AttachParentInstanceID;                                   // 0x0000(0x0018)
	int                                                AttachSlotIndex;                                          // 0x0018(0x0004) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x4];                                       // 0x001C(0x0004) MISSED OFFSET
	TArray<struct FItemDefineID>                       AttachChildren;                                           // 0x0020(0x0010) (ZeroConstructor)
};

// ScriptStruct UGCGame.UGCBattleItemCustomizeData
// 0x0018
struct FUGCBattleItemCustomizeData
{
	TArray<unsigned char>                              CustomizeData;                                            // 0x0000(0x0010) (ZeroConstructor)
	uint32_t                                           CustomizeDataHash;                                        // 0x0010(0x0004) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x4];                                       // 0x0014(0x0004) MISSED OFFSET
};

// ScriptStruct UGCGame.UGCBattleItemInstanceData
// 0x0058
struct FUGCBattleItemInstanceData
{
	struct FUGCBattleItemAttachData                    AttachData;                                               // 0x0000(0x0030)
	struct FUGCBattleItemCustomizeData                 CustomizeData;                                            // 0x0030(0x0018)
	int64_t                                            ItemEnterCellTime;                                        // 0x0048(0x0008) (ZeroConstructor, IsPlainOldData)
	int                                                CommonReasonValue;                                        // 0x0050(0x0004) (ZeroConstructor, IsPlainOldData, RepSkip, RepNotify, Interp, NonTransactional, EditorOnly, NoDestructor, AutoWeak, ContainsInstancedReference, AssetRegistrySearchable, SimpleDisplay, AdvancedDisplay, Protected, BlueprintCallable, BlueprintAuthorityOnly, TextExportTransient, NonPIEDuplicateTransient, ExposeOnSpawn, PersistentInstance, UObjectWrapper, HasGetValueTypeHash, NativeAccessSpecifierPublic, NativeAccessSpecifierProtected, NativeAccessSpecifierPrivate)
	unsigned char                                      UnknownData00[0x4];                                       // 0x0054(0x0004) MISSED OFFSET
};

// ScriptStruct UGCGame.BackpackComponentV2_DirtyInstanceData
// 0x0078
struct FBackpackComponentV2_DirtyInstanceData
{
	int                                                DataVersion;                                              // 0x0000(0x0004) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x4];                                       // 0x0004(0x0004) MISSED OFFSET
	struct FItemDefineID                               ItemDefineID;                                             // 0x0008(0x0018)
	struct FUGCBattleItemInstanceData                  ItemInstanceData;                                         // 0x0020(0x0058)
};

// ScriptStruct UGCGame.UGCTransferItemData
// 0x0020
struct FUGCTransferItemData
{
	struct FItemDefineID                               ItemDefineID;                                             // 0x0000(0x0018)
	int                                                ItemCount;                                                // 0x0018(0x0004) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x4];                                       // 0x001C(0x0004) MISSED OFFSET
};

// ScriptStruct UGCGame.UGCItemTransferResult
// 0x0068
struct FUGCItemTransferResult
{
	bool                                               CanTransfer;                                              // 0x0000(0x0001) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x7];                                       // 0x0001(0x0007) MISSED OFFSET
	TArray<struct FName>                               TransferErrorReason;                                      // 0x0008(0x0010) (ZeroConstructor)
	TMap<struct FItemDefineID, struct FName>           ItemErrorReason;                                          // 0x0018(0x0050) (ZeroConstructor)
};

// ScriptStruct UGCGame.UGCBattleItemInstanceSerializerItem
// 0x0074 (0x0080 - 0x000C)
struct FUGCBattleItemInstanceSerializerItem : public FFastArraySerializerItem
{
	unsigned char                                      UnknownData00[0x4];                                       // 0x000C(0x0004) MISSED OFFSET
	struct FItemDefineID                               InstanceID;                                               // 0x0010(0x0018)
	struct FUGCBattleItemInstanceData                  InstanceData;                                             // 0x0028(0x0058)
};

// ScriptStruct UGCGame.UGCBattleItemInstanceSerializerArray
// 0x0010 (0x00C8 - 0x00B8)
struct FUGCBattleItemInstanceSerializerArray : public FFastArraySerializer
{
	TArray<struct FUGCBattleItemInstanceSerializerItem> Items;                                                    // 0x00B8(0x0010) (ZeroConstructor)
};

// ScriptStruct UGCGame.UGCWarehouseItemData
// 0x0020
struct FUGCWarehouseItemData
{
	struct FItemDefineID                               ItemDefineID;                                             // 0x0000(0x0018)
	int                                                ItemCount;                                                // 0x0018(0x0004) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x4];                                       // 0x001C(0x0004) MISSED OFFSET
};

// ScriptStruct UGCGame.UGCCustomDamageNumber
// 0x00C0
struct FUGCCustomDamageNumber
{
	unsigned char                                      UnknownData00[0xC0];                                      // 0x0000(0x00C0) MISSED OFFSET
};

// ScriptStruct UGCGame.UGCPickupItemData
// 0x0028
struct FUGCPickupItemData
{
	class AActor*                                      PickupWrapper;                                            // 0x0000(0x0008) (BlueprintVisible, BlueprintReadOnly, ZeroConstructor, IsPlainOldData)
	struct FItemDefineID                               ItemDefineID;                                             // 0x0008(0x0018) (BlueprintVisible, BlueprintReadOnly)
	int                                                ItemCount;                                                // 0x0020(0x0004) (BlueprintVisible, BlueprintReadOnly, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x4];                                       // 0x0024(0x0004) MISSED OFFSET
};

// ScriptStruct UGCGame.UGCGamePartPlayerComponentConfig
// 0x0018
struct FUGCGamePartPlayerComponentConfig
{
	struct FName                                       PlayerComponentName;                                      // 0x0000(0x0008) (Edit, ZeroConstructor, IsPlainOldData)
	class UClass*                                      PlayerComponentClass;                                     // 0x0008(0x0008) (Edit, ZeroConstructor, IsPlainOldData)
	bool                                               bAllowPlayerComponentClassOverride;                       // 0x0010(0x0001) (Edit, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x7];                                       // 0x0011(0x0007) MISSED OFFSET
};

// ScriptStruct UGCGame.UGCLevelTaskLineConfig
// 0x0018
struct FUGCLevelTaskLineConfig
{
	int                                                Level;                                                    // 0x0000(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x4];                                       // 0x0004(0x0004) MISSED OFFSET
	TArray<int>                                        TaskIDList;                                               // 0x0008(0x0010) (Edit, BlueprintVisible, ZeroConstructor)
};

// ScriptStruct UGCGame.UGCPercentTaskLineConfig
// 0x0008
struct FUGCPercentTaskLineConfig
{
	int                                                PercentTaskID;                                            // 0x0000(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	int                                                Priority;                                                 // 0x0004(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
};

// ScriptStruct UGCGame.UGCRankingListAwardItem
// 0x0008 (0x0010 - 0x0008)
struct FUGCRankingListAwardItem : public FTableRowBase
{
	int                                                ItemID;                                                   // 0x0008(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	int                                                ItemNum;                                                  // 0x000C(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
};

// ScriptStruct UGCGame.UGCPercentTaskAward
// 0x0018
struct FUGCPercentTaskAward
{
	int                                                Percent;                                                  // 0x0000(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x4];                                       // 0x0004(0x0004) MISSED OFFSET
	TArray<struct FUGCRankingListAwardItem>            ItemList;                                                 // 0x0008(0x0010) (Edit, BlueprintVisible, ZeroConstructor)
};

// ScriptStruct UGCGame.UGCTaskLineConfig
// 0x0088
struct FUGCTaskLineConfig
{
	EUGCTaskLineType                                   TaskLineType;                                             // 0x0000(0x0001) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x7];                                       // 0x0001(0x0007) MISSED OFFSET
	struct FString                                     TaskLineName;                                             // 0x0008(0x0010) (Edit, BlueprintVisible, ZeroConstructor)
	TArray<struct FUGCLevelTaskLineConfig>             LevelTaskLineConfig;                                      // 0x0018(0x0010) (Edit, BlueprintVisible, ZeroConstructor)
	TArray<struct FUGCPercentTaskLineConfig>           PercentTaskLineConfig;                                    // 0x0028(0x0010) (Edit, BlueprintVisible, ZeroConstructor)
	struct FString                                     LevelTaskPropertyName;                                    // 0x0038(0x0010) (Edit, BlueprintVisible, ZeroConstructor)
	TArray<struct FUGCPercentTaskAward>                PercentAwardList;                                         // 0x0048(0x0010) (Edit, BlueprintVisible, ZeroConstructor)
	EUGCPercentTaskResetType                           ResetType;                                                // 0x0058(0x0001) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	EUGCTaskCustomWeekResetType                        WeeklyResetTime;                                          // 0x0059(0x0001) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData01[0x6];                                       // 0x005A(0x0006) MISSED OFFSET
	struct FString                                     DailyResetTime;                                           // 0x0060(0x0010) (Edit, BlueprintVisible, ZeroConstructor)
	int                                                ItemID;                                                   // 0x0070(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData02[0x4];                                       // 0x0074(0x0004) MISSED OFFSET
	struct FDateTime                                   BeginDate;                                                // 0x0078(0x0008) (Edit, BlueprintVisible)
	struct FDateTime                                   EndDate;                                                  // 0x0080(0x0008) (Edit, BlueprintVisible)
};

// ScriptStruct UGCGame.UGCTaskConfig
// 0x0058
struct FUGCTaskConfig
{
	int                                                TaskID;                                                   // 0x0000(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x4];                                       // 0x0004(0x0004) MISSED OFFSET
	struct FString                                     TaskName;                                                 // 0x0008(0x0010) (Edit, BlueprintVisible, ZeroConstructor)
	class UUGCTaskTypeBase*                            TaskType;                                                 // 0x0018(0x0008) (Edit, ExportObject, ZeroConstructor, InstancedReference, IsPlainOldData)
	struct FString                                     TaskDesc;                                                 // 0x0020(0x0010) (Edit, BlueprintVisible, ZeroConstructor)
	TArray<struct FUGCRankingListAwardItem>            TaskAwardList;                                            // 0x0030(0x0010) (Edit, BlueprintVisible, ZeroConstructor)
	struct FDateTime                                   BeginDate;                                                // 0x0040(0x0008) (Edit, BlueprintVisible)
	struct FDateTime                                   EndDate;                                                  // 0x0048(0x0008) (Edit, BlueprintVisible)
	bool                                               IsShowOutDate;                                            // 0x0050(0x0001) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	bool                                               IsShowGotoBtn;                                            // 0x0051(0x0001) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData01[0x6];                                       // 0x0052(0x0006) MISSED OFFSET
};

// ScriptStruct UGCGame.GameplayTagAnimLayerData
// 0x0010
struct FGameplayTagAnimLayerData
{
	struct FName                                       AnimLayerName;                                            // 0x0000(0x0008) (Edit, ZeroConstructor, DisableEditOnInstance, IsPlainOldData)
	int                                                AnimLayerPriority;                                        // 0x0008(0x0004) (Edit, ZeroConstructor, DisableEditOnInstance, IsPlainOldData)
	unsigned char                                      UnknownData00[0x4];                                       // 0x000C(0x0004) MISSED OFFSET
};

// ScriptStruct UGCGame.AnimGameplayTagData
// 0x0028
struct FAnimGameplayTagData
{
	EGameplayTagAnimListCompType                       OwnerAnimListCompType;                                    // 0x0000(0x0001) (ZeroConstructor, Transient, IsPlainOldData)
	unsigned char                                      UnknownData00[0x7];                                       // 0x0001(0x0007) MISSED OFFSET
	struct FGameplayTag                                AnimGameplayTag;                                          // 0x0008(0x0010) (Edit, BlueprintVisible, DisableEditOnInstance)
	TEnumAsByte<ECharacterPoseType>                    PoseType;                                                 // 0x0018(0x0001) (Edit, BlueprintVisible, ZeroConstructor, DisableEditOnInstance, IsPlainOldData)
	unsigned char                                      UnknownData01[0x7];                                       // 0x0019(0x0007) MISSED OFFSET
	class UAnimationAsset*                             AnimAsset;                                                // 0x0020(0x0008) (Edit, BlueprintVisible, ZeroConstructor, DisableEditOnInstance, IsPlainOldData)
};

// ScriptStruct UGCGame.UGCEquipmentItemSlot
// 0x0060
struct FUGCEquipmentItemSlot
{
	struct FGameplayTag                                SlotName;                                                 // 0x0000(0x0010) (Edit)
	struct FName                                       DisplayName;                                              // 0x0010(0x0008) (Edit, ZeroConstructor, IsPlainOldData)
	TArray<struct FName>                               AllowTypes;                                               // 0x0018(0x0010) (Edit, ZeroConstructor)
	struct FGameplayTagContainer                       AllowTags;                                                // 0x0028(0x0020) (Edit)
	bool                                               bAvailable;                                               // 0x0048(0x0001) (Edit, ZeroConstructor, IsPlainOldData)
	ESlotDisableShowType                               SlotState;                                                // 0x0049(0x0001) (Edit, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x6];                                       // 0x004A(0x0006) MISSED OFFSET
	struct FString                                     LockTips;                                                 // 0x0050(0x0010) (Edit, ZeroConstructor)
};

// ScriptStruct UGCGame.ShootWeaponUniversalProjectileConfig
// 0x0040
struct FShootWeaponUniversalProjectileConfig
{
	bool                                               bEnableUniversalProjectile;                               // 0x0000(0x0001) (Edit, ZeroConstructor, DisableEditOnInstance, IsPlainOldData)
	unsigned char                                      UnknownData00[0x7];                                       // 0x0001(0x0007) MISSED OFFSET
	class UClass*                                      UniversalProjectile;                                      // 0x0008(0x0008) (Edit, ZeroConstructor, DisableEditOnInstance, IsPlainOldData)
	bool                                               bOverrideSpeedConfig;                                     // 0x0010(0x0001) (Edit, ZeroConstructor, DisableEditOnInstance, IsPlainOldData)
	unsigned char                                      UnknownData01[0x3];                                       // 0x0011(0x0003) MISSED OFFSET
	float                                              UniversalProjectileGravityScale;                          // 0x0014(0x0004) (Edit, ZeroConstructor, DisableEditOnInstance, IsPlainOldData)
	bool                                               bOverrideDamageConfig;                                    // 0x0018(0x0001) (Edit, ZeroConstructor, DisableEditOnInstance, IsPlainOldData)
	unsigned char                                      UnknownData02[0x7];                                       // 0x0019(0x0007) MISSED OFFSET
	struct FRestrictedDamageTypeData                   DamageTypeConfig;                                         // 0x0020(0x0020) (Edit, DisableEditOnInstance)
};

// ScriptStruct UGCGame.UGCExtraBulletConfig
// 0x0058
struct FUGCExtraBulletConfig
{
	TArray<struct FPESkillAttributeItem>               AttrModifyConfigs_Weapon;                                 // 0x0000(0x0010) (Edit, BlueprintVisible, ZeroConstructor)
	struct FShootWeaponUniversalProjectileConfig       ProjectileConfig;                                         // 0x0010(0x0040) (Edit, BlueprintVisible)
	int                                                DefaultPriority;                                          // 0x0050(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x4];                                       // 0x0054(0x0004) MISSED OFFSET
};

// ScriptStruct UGCGame.UGCCustomDamageNumberItemParams
// 0x0028
struct FUGCCustomDamageNumberItemParams
{
	struct FString                                     ImagePath;                                                // 0x0000(0x0010) (ZeroConstructor)
	struct FString                                     Text;                                                     // 0x0010(0x0010) (ZeroConstructor)
	float                                              ImageScaleX;                                              // 0x0020(0x0004) (ZeroConstructor, IsPlainOldData)
	float                                              ImageScaleY;                                              // 0x0024(0x0004) (ZeroConstructor, IsPlainOldData)
};

// ScriptStruct UGCGame.UGCDamageNumberParams
// 0x0070
struct FUGCDamageNumberParams
{
	TArray<struct FUGCCustomDamageNumberItemParams>    Items;                                                    // 0x0000(0x0010) (ZeroConstructor)
	float                                              TimeLife;                                                 // 0x0010(0x0004) (ZeroConstructor, IsPlainOldData)
	float                                              MoveTimeLife;                                             // 0x0014(0x0004) (ZeroConstructor, IsPlainOldData)
	struct FLinearColor                                DrawColor;                                                // 0x0018(0x0010) (IsPlainOldData)
	struct FLinearColor                                DrawOutlineColor;                                         // 0x0028(0x0010) (IsPlainOldData)
	float                                              DrawOutlineSize;                                          // 0x0038(0x0004) (ZeroConstructor, IsPlainOldData)
	float                                              FadeInTime;                                               // 0x003C(0x0004) (ZeroConstructor, IsPlainOldData)
	float                                              FadeOutTime;                                              // 0x0040(0x0004) (ZeroConstructor, IsPlainOldData)
	struct FVector2D                                   SizeScaleRange;                                           // 0x0044(0x0008) (IsPlainOldData)
	struct FVector2D                                   MoveScaleRange;                                           // 0x004C(0x0008) (IsPlainOldData)
	struct FVector2D                                   OriginPositionRangeX;                                     // 0x0054(0x0008) (IsPlainOldData)
	struct FVector2D                                   OriginPositionRangeY;                                     // 0x005C(0x0008) (IsPlainOldData)
	struct FVector2D                                   MoveDirection;                                            // 0x0064(0x0008) (IsPlainOldData)
	unsigned char                                      UnknownData00[0x4];                                       // 0x006C(0x0004) MISSED OFFSET
};

// ScriptStruct UGCGame.UGCMobSpawnParam
// 0x0030
struct FUGCMobSpawnParam
{
	int                                                CampID;                                                   // 0x0000(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x4];                                       // 0x0004(0x0004) MISSED OFFSET
	unsigned char                                      UnknownData01[0x28];                                      // 0x0004(0x0028) UNKNOWN PROPERTY: SoftClassProperty UGCGame.UGCMobSpawnParam.MobClass
};

// ScriptStruct UGCGame.UGCMobSpawnConfig
// 0x0048
struct FUGCMobSpawnConfig
{
	struct FUGCMobSpawnParam                           SpawnParam;                                               // 0x0000(0x0030) (Edit, BlueprintVisible)
	int                                                weight;                                                   // 0x0030(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x4];                                       // 0x0034(0x0004) MISSED OFFSET
	TArray<struct FGameAttributeValueConfig>           AttrConfigList;                                           // 0x0038(0x0010) (Edit, BlueprintVisible, ZeroConstructor)
};

// ScriptStruct UGCGame.UGCMinimapConfigInfo
// 0x0048
struct FUGCMinimapConfigInfo
{
	int                                                MapId;                                                    // 0x0000(0x0004) (Edit, ZeroConstructor, IsPlainOldData)
	float                                              MinimapZoomRatio;                                         // 0x0004(0x0004) (Edit, ZeroConstructor, IsPlainOldData)
	struct FVector                                     MapCenter;                                                // 0x0008(0x000C) (Edit, IsPlainOldData)
	struct FVector2D                                   MapSize;                                                  // 0x0014(0x0008) (Edit, IsPlainOldData)
	unsigned char                                      UnknownData00[0x4];                                       // 0x001C(0x0004) MISSED OFFSET
	struct FSoftObjectPath                             MapImagePath;                                             // 0x0020(0x0018) (Edit)
	bool                                               bEnableFog;                                               // 0x0038(0x0001) (Edit, ZeroConstructor, IsPlainOldData)
	bool                                               bEnableTeamShared;                                        // 0x0039(0x0001) (Edit, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData01[0x2];                                       // 0x003A(0x0002) MISSED OFFSET
	float                                              DisappearSeconds;                                         // 0x003C(0x0004) (Edit, ZeroConstructor, IsPlainOldData)
	float                                              ExploreRadius;                                            // 0x0040(0x0004) (Edit, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData02[0x4];                                       // 0x0044(0x0004) MISSED OFFSET
};

// ScriptStruct UGCGame.UGCMapMarkConfigInfo
// 0x00B0
struct FUGCMapMarkConfigInfo
{
	unsigned char                                      UnknownData00[0x28];                                      // 0x0000(0x0028) UNKNOWN PROPERTY: SoftObjectProperty UGCGame.UGCMapMarkConfigInfo.Icon
	int                                                Priority;                                                 // 0x0028(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	int                                                MaxVisibleCount;                                          // 0x002C(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	bool                                               bIsDynamic;                                               // 0x0030(0x0001) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	bool                                               bMatchChildClass;                                         // 0x0031(0x0001) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	bool                                               bIsAlwaysVisible;                                         // 0x0032(0x0001) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	bool                                               bEnableDetailsView;                                       // 0x0033(0x0001) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	struct FLinearColor                                FrameColor;                                               // 0x0034(0x0010) (Edit, BlueprintVisible, IsPlainOldData)
	unsigned char                                      UnknownData01[0x4];                                       // 0x0044(0x0004) MISSED OFFSET
	unsigned char                                      UnknownData02[0x28];                                      // 0x0044(0x0028) UNKNOWN PROPERTY: SoftObjectProperty UGCGame.UGCMapMarkConfigInfo.DetailImage
	struct FString                                     Title;                                                    // 0x0070(0x0010) (Edit, BlueprintVisible, ZeroConstructor)
	struct FString                                     Desc;                                                     // 0x0080(0x0010) (Edit, BlueprintVisible, ZeroConstructor)
	EUGCMapMarkShortcutActionType                      ActionType;                                               // 0x0090(0x0001) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData03[0x7];                                       // 0x0091(0x0007) MISSED OFFSET
	struct FString                                     ShortcutCustomName;                                       // 0x0098(0x0010) (Edit, BlueprintVisible, ZeroConstructor)
	int                                                UIBPSrcID;                                                // 0x00A8(0x0004) (BlueprintVisible, BlueprintReadOnly, ZeroConstructor, Transient, IsPlainOldData)
	bool                                               bIsVisibleChecked;                                        // 0x00AC(0x0001) (BlueprintVisible, BlueprintReadOnly, ZeroConstructor, Transient, IsPlainOldData)
	unsigned char                                      UnknownData04[0x3];                                       // 0x00AD(0x0003) MISSED OFFSET
};

// ScriptStruct UGCGame.UGCCircleStepConfig
// 0x0014
struct FUGCCircleStepConfig
{
	float                                              pain;                                                     // 0x0000(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	float                                              SafeZoneAppeartime;                                       // 0x0004(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	float                                              whiteradius;                                              // 0x0008(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	float                                              LastTime;                                                 // 0x000C(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	float                                              PreWarningTime;                                           // 0x0010(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
};

// ScriptStruct UGCGame.UGCCommodityCommand
// 0x0028
struct FUGCCommodityCommand
{
	EUGCCommodityCommandType                           UGCCommodityCommandType;                                  // 0x0000(0x0001) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x7];                                       // 0x0001(0x0007) MISSED OFFSET
	struct FString                                     Command;                                                  // 0x0008(0x0010) (ZeroConstructor)
	struct FUGCCommodityData                           UGCCommodityData;                                         // 0x0018(0x0010)
};

// ScriptStruct UGCGame.UGCCommodityExecuteCommand
// 0x0028
struct FUGCCommodityExecuteCommand
{
	struct FString                                     Command;                                                  // 0x0000(0x0010) (ZeroConstructor)
	uint64_t                                           CommodityID;                                              // 0x0010(0x0008) (ZeroConstructor, IsPlainOldData)
	uint64_t                                           Count;                                                    // 0x0018(0x0008) (ZeroConstructor, IsPlainOldData)
	int                                                SellingPriceAfterDiscount;                                // 0x0020(0x0004) (ZeroConstructor, IsPlainOldData)
	bool                                               bPlayerPrivilegeNeedChecked;                              // 0x0024(0x0001) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x3];                                       // 0x0025(0x0003) MISSED OFFSET
};

// ScriptStruct UGCGame.UGCDropItemListGeneratorBase
// 0x0060
struct FUGCDropItemListGeneratorBase
{
	unsigned char                                      UnknownData00[0x58];                                      // 0x0000(0x0058) MISSED OFFSET
	EUGCGenerateItemEntityType                         EntityType;                                               // 0x0058(0x0001) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData01[0x7];                                       // 0x0059(0x0007) MISSED OFFSET
};

// ScriptStruct UGCGame.UGCDropItemListGenerator_ItemTable
// 0x00B8 (0x0118 - 0x0060)
struct FUGCDropItemListGenerator_ItemTable : public FUGCDropItemListGeneratorBase
{
	unsigned char                                      UnknownData00[0x50];                                      // 0x0060(0x0050) MISSED OFFSET
	int                                                ProduceID;                                                // 0x00B0(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	int                                                ProduceGroupID;                                           // 0x00B4(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData01[0x8];                                       // 0x00B8(0x0008) MISSED OFFSET
	struct FCommonDropItemConfig                       CachedConfig;                                             // 0x00C0(0x0038) (BlueprintVisible, Transient)
	class UUAEDataTable*                               DropConfigTable;                                          // 0x00F8(0x0008) (BlueprintVisible, ZeroConstructor, Transient, IsPlainOldData)
	class UUAEDataTable*                               DropRuleTable;                                            // 0x0100(0x0008) (BlueprintVisible, ZeroConstructor, Transient, IsPlainOldData)
	unsigned char                                      UnknownData02[0x10];                                      // 0x0108(0x0010) MISSED OFFSET
};

// ScriptStruct UGCGame.UGCGenerateDropItemInfo
// 0x0008
struct FUGCGenerateDropItemInfo
{
	int                                                ItemID;                                                   // 0x0000(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	int                                                Count;                                                    // 0x0004(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
};

// ScriptStruct UGCGame.UGCDropItemListGenerator_BluePrint
// 0x0010 (0x0070 - 0x0060)
struct FUGCDropItemListGenerator_BluePrint : public FUGCDropItemListGeneratorBase
{
	TArray<struct FUGCGenerateDropItemInfo>            CachedConfig;                                             // 0x0060(0x0010) (Edit, BlueprintVisible, ZeroConstructor)
};

// ScriptStruct UGCGame.UGCDropItemListGeneratorSelector
// 0x0028
struct FUGCDropItemListGeneratorSelector
{
	EUGCDropItemListGeneratorType                      UGCSelectType;                                            // 0x0000(0x0001) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x7];                                       // 0x0001(0x0007) MISSED OFFSET
	TArray<struct FUGCDropItemListGenerator_ItemTable> DropItemListGenerator_ItemTable;                          // 0x0008(0x0010) (Edit, BlueprintVisible, ZeroConstructor)
	TArray<struct FUGCDropItemListGenerator_BluePrint> DropItemListGenerator_BluePrint;                          // 0x0018(0x0010) (Edit, BlueprintVisible, ZeroConstructor)
};

// ScriptStruct UGCGame.UGCDropItemPositionGenerator
// 0x0008
struct FUGCDropItemPositionGenerator
{
	unsigned char                                      UnknownData00[0x8];                                       // 0x0000(0x0008) MISSED OFFSET
};

// ScriptStruct UGCGame.UGCDropItemPositionGenerator_RandomCircle
// 0x0058 (0x0060 - 0x0008)
struct FUGCDropItemPositionGenerator_RandomCircle : public FUGCDropItemPositionGenerator
{
	struct FVector                                     StartOffset;                                              // 0x0008(0x000C) (Edit, BlueprintVisible, IsPlainOldData)
	struct FVector                                     CenterOffset;                                             // 0x0014(0x000C) (Edit, BlueprintVisible, IsPlainOldData)
	struct FVector                                     DynamicCenterOffset;                                      // 0x0020(0x000C) (BlueprintVisible, IsPlainOldData)
	float                                              InnerCircleRadius;                                        // 0x002C(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	float                                              OuterCircleRadius;                                        // 0x0030(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	EUGCDropItemPositionDirection                      SelectType;                                               // 0x0034(0x0001) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x3];                                       // 0x0035(0x0003) MISSED OFFSET
	struct FVector2D                                   DefaultAngleRange;                                        // 0x0038(0x0008) (Edit, BlueprintVisible, IsPlainOldData)
	unsigned char                                      UnknownData01[0x20];                                      // 0x0040(0x0020) MISSED OFFSET
};

// ScriptStruct UGCGame.UGCDropItemPositionGeneratorSelector
// 0x0060
struct FUGCDropItemPositionGeneratorSelector
{
	struct FUGCDropItemPositionGenerator_RandomCircle  DropItemPositionGenerator_RandomCircle;                   // 0x0000(0x0060) (Edit, BlueprintVisible)
};

// ScriptStruct UGCGame.UGCItemEntityGeneratorBase
// 0x0010
struct FUGCItemEntityGeneratorBase
{
	unsigned char                                      UnknownData00[0x8];                                       // 0x0000(0x0008) MISSED OFFSET
	bool                                               bNeedPerformance;                                         // 0x0008(0x0001) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData01[0x7];                                       // 0x0009(0x0007) MISSED OFFSET
};

// ScriptStruct UGCGame.UGCItemEntityGenerator_Wrapper
// 0x0008 (0x0018 - 0x0010)
struct FUGCItemEntityGenerator_Wrapper : public FUGCItemEntityGeneratorBase
{
	float                                              WrapperItemLifeSpan;                                      // 0x000C(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x8];                                       // 0x0010(0x0008) MISSED OFFSET
};

// ScriptStruct UGCGame.UGCItemEntityGenerator_TombBox
// 0x0028 (0x0038 - 0x0010)
struct FUGCItemEntityGenerator_TombBox : public FUGCItemEntityGeneratorBase
{
	struct FString                                     CustomBoxName;                                            // 0x0010(0x0010) (Edit, BlueprintVisible, ZeroConstructor)
	class UClass*                                      TombBoxTemplate;                                          // 0x0020(0x0008) (Edit, ZeroConstructor, DisableEditOnInstance, IsPlainOldData)
	bool                                               bApplyPickUpTrace;                                        // 0x0028(0x0001) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x3];                                       // 0x0029(0x0003) MISSED OFFSET
	float                                              TombBoxItemLifeSpan;                                      // 0x002C(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	EPickUpBoxType                                     BoxType;                                                  // 0x0030(0x0001) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	EPickUpItemFlowSourceType                          PickUpItemFlowSourceType;                                 // 0x0031(0x0001) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	bool                                               bIsOnlyKillerPick;                                        // 0x0032(0x0001) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData01[0x5];                                       // 0x0033(0x0005) MISSED OFFSET
};

// ScriptStruct UGCGame.UGCDropItemEntityGeneratorSelector
// 0x00B8
struct FUGCDropItemEntityGeneratorSelector
{
	struct FUGCItemEntityGenerator_Wrapper             ItemEntityGenerator_Wrapper;                              // 0x0000(0x0018) (Edit, BlueprintVisible)
	unsigned char                                      UnknownData00[0x68];                                      // 0x0018(0x0068) MISSED OFFSET
	struct FUGCItemEntityGenerator_TombBox             ItemEntityGenerator_TombBox;                              // 0x0080(0x0038) (Edit, BlueprintVisible)
};

// ScriptStruct UGCGame.UGCDropTrackCollisionDetectionBase
// 0x0010
struct FUGCDropTrackCollisionDetectionBase
{
	unsigned char                                      UnknownData00[0x10];                                      // 0x0000(0x0010) MISSED OFFSET
};

// ScriptStruct UGCGame.UGCDropTrackCollisionDetection_Parabola
// 0x0038 (0x0048 - 0x0010)
struct FUGCDropTrackCollisionDetection_Parabola : public FUGCDropTrackCollisionDetectionBase
{
	unsigned char                                      UnknownData00[0x38];                                      // 0x0010(0x0038) MISSED OFFSET
};

// ScriptStruct UGCGame.UGCDropTraceMethodSelector
// 0x0048
struct FUGCDropTraceMethodSelector
{
	struct FUGCDropTrackCollisionDetection_Parabola    DropTrackCollisionDetection_Parabola;                     // 0x0000(0x0048) (Edit, BlueprintVisible)
};

// ScriptStruct UGCGame.UGCDropItemPerformanceBase
// 0x0008
struct FUGCDropItemPerformanceBase
{
	unsigned char                                      UnknownData00[0x8];                                       // 0x0000(0x0008) MISSED OFFSET
};

// ScriptStruct UGCGame.UGCDropItemPerformance_Parabola
// 0x00F8 (0x0100 - 0x0008)
struct FUGCDropItemPerformance_Parabola : public FUGCDropItemPerformanceBase
{
	unsigned char                                      UnknownData00[0x20];                                      // 0x0008(0x0020) MISSED OFFSET
	class UParticleSystem*                             TrailParticleTemplate;                                    // 0x0028(0x0008) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData01[0x10];                                      // 0x0030(0x0010) MISSED OFFSET
	class UParticleSystem*                             GroundParticleTemplate;                                   // 0x0040(0x0008) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData02[0x8];                                       // 0x0048(0x0008) MISSED OFFSET
	TArray<struct FDropItemAnimGroup>                  DropItemAnimGroupList;                                    // 0x0050(0x0010) (ZeroConstructor)
	unsigned char                                      UnknownData03[0x50];                                      // 0x0060(0x0050) UNKNOWN PROPERTY: MapProperty UGCGame.UGCDropItemPerformance_Parabola.TrailParticleTemplateList
	unsigned char                                      UnknownData04[0x50];                                      // 0x00B0(0x0050) UNKNOWN PROPERTY: MapProperty UGCGame.UGCDropItemPerformance_Parabola.GroundParticleTemplateList
};

// ScriptStruct UGCGame.UGCDropItemPerformanceSelector
// 0x0100
struct FUGCDropItemPerformanceSelector
{
	struct FUGCDropItemPerformance_Parabola            DropItemPerformance_Parabola;                             // 0x0000(0x0100) (Edit, BlueprintVisible)
};

// ScriptStruct UGCGame.UGCDropItemStrategyBase
// 0x0290
struct FUGCDropItemStrategyBase
{
	unsigned char                                      UnknownData00[0x8];                                       // 0x0000(0x0008) MISSED OFFSET
	struct FUGCDropItemListGeneratorSelector           DropItemListGeneratorSelector;                            // 0x0008(0x0028) (Edit, BlueprintVisible)
	struct FUGCDropItemPositionGeneratorSelector       DropItemPositionGeneratorSelector;                        // 0x0030(0x0060) (Edit, BlueprintVisible)
	struct FUGCDropItemEntityGeneratorSelector         DropItemEntityGeneratorSelector;                          // 0x0090(0x00B8) (Edit, BlueprintVisible)
	struct FUGCDropTraceMethodSelector                 DropTraceMethodSelector;                                  // 0x0148(0x0048) (BlueprintVisible)
	struct FUGCDropItemPerformanceSelector             DropItemPerformanceSelector;                              // 0x0190(0x0100) (BlueprintVisible)
};

// ScriptStruct UGCGame.UGCDropItemStrategy_Defaults
// 0x0008 (0x0298 - 0x0290)
struct FUGCDropItemStrategy_Defaults : public FUGCDropItemStrategyBase
{
	unsigned char                                      UnknownData00[0x8];                                       // 0x0290(0x0008) MISSED OFFSET
};

// ScriptStruct UGCGame.UGCDropItemStrategySelector
// 0x0298
struct FUGCDropItemStrategySelector
{
	struct FUGCDropItemStrategy_Defaults               DropItemStrategy_Defaults;                                // 0x0000(0x0298) (Edit, BlueprintVisible)
};

// ScriptStruct UGCGame.UGCDropItemStrategyContext
// 0x0008 (0x00D8 - 0x00D0)
struct FUGCDropItemStrategyContext : public FDropItemStrategyContext
{
	class UUGCCommonProduceDropItemComponent*          UGCProducerComponent;                                     // 0x00D0(0x0008) (BlueprintVisible, ExportObject, ZeroConstructor, InstancedReference, IsPlainOldData)
};

// ScriptStruct UGCGame.UGCSpawnSpotItem
// 0x0008
struct FUGCSpawnSpotItem
{
	int                                                ItemID;                                                   // 0x0000(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	int                                                Count;                                                    // 0x0004(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
};

// ScriptStruct UGCGame.UGCDamageNumberSwitchConfig
// 0x0004
struct FUGCDamageNumberSwitchConfig
{
	bool                                               bEnableDamageNumberForGenericCharacter;                   // 0x0000(0x0001) (Edit, ZeroConstructor, IsPlainOldData)
	bool                                               bEnableDamageNumberForPlayer;                             // 0x0001(0x0001) (Edit, ZeroConstructor, IsPlainOldData)
	bool                                               bEnableDamageNumberForPlayerRecover;                      // 0x0002(0x0001) (Edit, ZeroConstructor, IsPlainOldData)
	bool                                               bEnableDamageNumberForGenericCharacterRecover;            // 0x0003(0x0001) (Edit, ZeroConstructor, IsPlainOldData)
};

// ScriptStruct UGCGame.UGCDamageNumberConfig
// 0x0090
struct FUGCDamageNumberConfig
{
	float                                              TimeLife;                                                 // 0x0000(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	float                                              MoveTimeLife;                                             // 0x0004(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	struct FLinearColor                                DrawColor;                                                // 0x0008(0x0010) (Edit, BlueprintVisible, IsPlainOldData)
	struct FLinearColor                                DrawOutlineColor;                                         // 0x0018(0x0010) (Edit, BlueprintVisible, IsPlainOldData)
	float                                              DrawOutlineSize;                                          // 0x0028(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	float                                              FadeInTime;                                               // 0x002C(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	float                                              FadeOutTime;                                              // 0x0030(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	struct FVector2D                                   SizeScaleRange;                                           // 0x0034(0x0008) (Edit, IsPlainOldData)
	struct FVector2D                                   MoveScaleRange;                                           // 0x003C(0x0008) (Edit, IsPlainOldData)
	struct FVector2D                                   OriginPositionRangeX;                                     // 0x0044(0x0008) (Edit, IsPlainOldData)
	struct FVector2D                                   OriginPositionRangeY;                                     // 0x004C(0x0008) (Edit, IsPlainOldData)
	struct FVector2D                                   MoveDirection;                                            // 0x0054(0x0008) (Edit, IsPlainOldData)
	unsigned char                                      UnknownData00[0x4];                                       // 0x005C(0x0004) MISSED OFFSET
	struct FString                                     PreText;                                                  // 0x0060(0x0010) (Edit, ZeroConstructor)
	struct FString                                     TailText;                                                 // 0x0070(0x0010) (Edit, ZeroConstructor)
	int                                                Priority;                                                 // 0x0080(0x0004) (Edit, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData01[0x4];                                       // 0x0084(0x0004) MISSED OFFSET
	int64_t                                            AbbrStartNumber;                                          // 0x0088(0x0008) (Edit, ZeroConstructor, IsPlainOldData)
};

// ScriptStruct UGCGame.UGCCampPlayerStartInfo
// 0x0018
struct FUGCCampPlayerStartInfo
{
	int                                                CampID;                                                   // 0x0000(0x0004) (ZeroConstructor, IsPlainOldData)
	EUGCCampSpawnPointSelectionMethod                  CampSpawnPointType;                                       // 0x0004(0x0001) (Edit, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x3];                                       // 0x0005(0x0003) MISSED OFFSET
	struct FVector                                     CampDesignatedSpawnLocation;                              // 0x0008(0x000C) (Edit, IsPlainOldData)
	uint16_t                                           CampPlayerStartID;                                        // 0x0014(0x0002) (Edit, ZeroConstructor, IsPlainOldData)
	bool                                               bIsRandomCampPlayerStartIDWithMultiChoise;                // 0x0016(0x0001) (Edit, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData01[0x1];                                       // 0x0017(0x0001) MISSED OFFSET
};

// ScriptStruct UGCGame.UGCGameplayTagAnimTypeData
// 0x0018
struct FUGCGameplayTagAnimTypeData
{
	struct FGameplayTag                                GameplayTagAnimType;                                      // 0x0000(0x0010) (Edit)
	struct FName                                       AnimAssetType;                                            // 0x0010(0x0008) (Edit, ZeroConstructor, IsPlainOldData)
};

// ScriptStruct UGCGame.UGCMobileMotionStartStopFlowData
// 0x0018
struct FUGCMobileMotionStartStopFlowData
{
	double                                             WorldTime;                                                // 0x0000(0x0008) (ZeroConstructor, IsPlainOldData)
	EUGCMobileMotionPauseFlag                          PauseFlag;                                                // 0x0008(0x0001) (BlueprintVisible, BlueprintReadOnly, ZeroConstructor, IsPlainOldData)
	EFUGCMobileMotionStartStopState                    State;                                                    // 0x0009(0x0001) (BlueprintVisible, BlueprintReadOnly, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x2];                                       // 0x000A(0x0002) MISSED OFFSET
	float                                              StateKeepTime;                                            // 0x000C(0x0004) (BlueprintVisible, BlueprintReadOnly, ZeroConstructor, IsPlainOldData)
	float                                              RunTime;                                                  // 0x0010(0x0004) (BlueprintVisible, BlueprintReadOnly, ZeroConstructor, IsPlainOldData)
	int                                                ArrivedPointIndex;                                        // 0x0014(0x0004) (BlueprintVisible, BlueprintReadOnly, ZeroConstructor, IsPlainOldData)
};

// ScriptStruct UGCGame.UGCMobileMotionKernelFlowData
// 0x0030
struct FUGCMobileMotionKernelFlowData
{
	struct FVector                                     RelativeLocation;                                         // 0x0000(0x000C) (IsPlainOldData)
	unsigned char                                      UnknownData00[0x4];                                       // 0x000C(0x0004) MISSED OFFSET
	struct FQuat                                       RelativeRotation;                                         // 0x0010(0x0010) (IsPlainOldData)
	struct FVector                                     RelativeScale;                                            // 0x0020(0x000C) (IsPlainOldData)
	unsigned char                                      UnknownData01[0x4];                                       // 0x002C(0x0004) MISSED OFFSET
};

// ScriptStruct UGCGame.UGCMobileMotionEssentialData
// 0x0060
struct FUGCMobileMotionEssentialData
{
	double                                             MotionWorldTime;                                          // 0x0000(0x0008) (ZeroConstructor, IsPlainOldData)
	TArray<unsigned char>                              WaitHandleEvent;                                          // 0x0008(0x0010) (ZeroConstructor)
	int                                                EventSequence;                                            // 0x0018(0x0004) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x4];                                       // 0x001C(0x0004) MISSED OFFSET
	TArray<struct FUGCMobileMotionStartStopFlowData>   StartStopData;                                            // 0x0020(0x0010) (ZeroConstructor)
	struct FUGCMobileMotionKernelFlowData              KernelData;                                               // 0x0030(0x0030)
};

// ScriptStruct UGCGame.UGCMobileMotionSyncData
// 0x0020
struct FUGCMobileMotionSyncData
{
	int                                                SyncID;                                                   // 0x0000(0x0004) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x4];                                       // 0x0004(0x0004) MISSED OFFSET
	double                                             WorldTime;                                                // 0x0008(0x0008) (ZeroConstructor, IsPlainOldData)
	TArray<struct FUGCMobileMotionEssentialData>       EssentialDataList;                                        // 0x0010(0x0010) (ZeroConstructor)
};

// ScriptStruct UGCGame.UGCMobileMotionStartStopFlowData_Net
// 0x0014
struct FUGCMobileMotionStartStopFlowData_Net
{
	float                                              WorldTime;                                                // 0x0000(0x0004) (BlueprintVisible, BlueprintReadOnly, ZeroConstructor, IsPlainOldData)
	EUGCMobileMotionPauseFlag                          PauseFlag;                                                // 0x0004(0x0001) (BlueprintVisible, BlueprintReadOnly, ZeroConstructor, IsPlainOldData)
	EFUGCMobileMotionStartStopState                    State;                                                    // 0x0005(0x0001) (BlueprintVisible, BlueprintReadOnly, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x2];                                       // 0x0006(0x0002) MISSED OFFSET
	float                                              StateKeepTime;                                            // 0x0008(0x0004) (BlueprintVisible, BlueprintReadOnly, ZeroConstructor, IsPlainOldData)
	float                                              RunTime;                                                  // 0x000C(0x0004) (BlueprintVisible, BlueprintReadOnly, ZeroConstructor, IsPlainOldData)
	int                                                ArrivedPointIndex;                                        // 0x0010(0x0004) (BlueprintVisible, BlueprintReadOnly, ZeroConstructor, IsPlainOldData)
};

// ScriptStruct UGCGame.UGCMobileMotionKernelFlowData_Net
// 0x0030
struct FUGCMobileMotionKernelFlowData_Net
{
	struct FVector_NetQuantize100                      RelativeLocation;                                         // 0x0000(0x000C)
	unsigned char                                      UnknownData00[0x4];                                       // 0x000C(0x0004) MISSED OFFSET
	struct FQuat                                       RelativeRotation;                                         // 0x0010(0x0010) (IsPlainOldData)
	struct FVector_NetQuantize100                      RelativeScale;                                            // 0x0020(0x000C)
	unsigned char                                      UnknownData01[0x4];                                       // 0x002C(0x0004) MISSED OFFSET
};

// ScriptStruct UGCGame.UGCMobileMotionEssentialData_Net
// 0x0060
struct FUGCMobileMotionEssentialData_Net
{
	float                                              MotionWorldTime;                                          // 0x0000(0x0004) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      EventSequence;                                            // 0x0004(0x0001) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x3];                                       // 0x0005(0x0003) MISSED OFFSET
	TArray<unsigned char>                              WaitHandleEvent;                                          // 0x0008(0x0010) (ZeroConstructor)
	TArray<struct FUGCMobileMotionStartStopFlowData_Net> StartStopData;                                            // 0x0018(0x0010) (ZeroConstructor)
	unsigned char                                      UnknownData01[0x8];                                       // 0x0028(0x0008) MISSED OFFSET
	struct FUGCMobileMotionKernelFlowData_Net          KernelData;                                               // 0x0030(0x0030)
};

// ScriptStruct UGCGame.UGCMobileMotionSyncData_Net
// 0x0070
struct FUGCMobileMotionSyncData_Net
{
	int                                                SyncID;                                                   // 0x0000(0x0004) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0xC];                                       // 0x0004(0x000C) MISSED OFFSET
	struct FUGCMobileMotionEssentialData_Net           EssentialData;                                            // 0x0010(0x0060)
};

// ScriptStruct UGCGame.UGCRunTimeGeneralCampConfig
// 0x0078
struct FUGCRunTimeGeneralCampConfig
{
	EUGCPlayerSpawnPointSelectionMethod                UGCPlayerSpawnPointSelectionMethod;                       // 0x0000(0x0001) (ZeroConstructor, IsPlainOldData)
	EUGCPlayerRespawnPointSelectionMethod              UGCPlayerRespawnPointSelectionMethod;                     // 0x0001(0x0001) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x2];                                       // 0x0002(0x0002) MISSED OFFSET
	struct FVector                                     DesignateRespawnLocation;                                 // 0x0004(0x000C) (IsPlainOldData)
	struct FVector                                     DesignatedSpawnLocation;                                  // 0x0010(0x000C) (IsPlainOldData)
	unsigned char                                      DesignatedPlayerStartID;                                  // 0x001C(0x0001) (ZeroConstructor, IsPlainOldData)
	bool                                               bIsRandomPlayerStartIDWithMultiChoise;                    // 0x001D(0x0001) (ZeroConstructor, IsPlainOldData)
	bool                                               bIsPlayerDirectlyDie;                                     // 0x001E(0x0001) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData01[0x1];                                       // 0x001F(0x0001) MISSED OFFSET
	TMap<int, struct FUGCCampPlayerStartInfo>          CampPlayerStartInfos;                                     // 0x0020(0x0050) (ZeroConstructor)
	EUGCDeadDropType                                   DeadDropType;                                             // 0x0070(0x0001) (ZeroConstructor, IsPlainOldData)
	bool                                               bShowBackpackButton;                                      // 0x0071(0x0001) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData02[0x6];                                       // 0x0072(0x0006) MISSED OFFSET
};

// ScriptStruct UGCGame.TeamGeneralCampInfo
// 0x0008
struct FTeamGeneralCampInfo
{
	int                                                TeamID;                                                   // 0x0000(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                CampID;                                                   // 0x0004(0x0004) (ZeroConstructor, IsPlainOldData)
};

// ScriptStruct UGCGame.RunTimeGeneralCampConfig
// 0x0038
struct FRunTimeGeneralCampConfig
{
	TArray<struct FTeamGeneralCampInfo>                TeamIDToGeneralCampID;                                    // 0x0000(0x0010) (ZeroConstructor)
	TArray<struct FCampConfigInfo>                     CampConfigs;                                              // 0x0010(0x0010) (ZeroConstructor)
	TArray<struct FCampReleation>                      CampRelationConfigs;                                      // 0x0020(0x0010) (ZeroConstructor)
	ECampRelation                                      DefaultCampRelation;                                      // 0x0030(0x0001) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x7];                                       // 0x0031(0x0007) MISSED OFFSET
};

// ScriptStruct UGCGame.UGCItemSpawnerItemConfig
// 0x0068
struct FUGCItemSpawnerItemConfig
{
	EUGCItemSpawnerConfigMode                          ConfigMode;                                               // 0x0000(0x0001) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x3];                                       // 0x0001(0x0003) MISSED OFFSET
	int                                                ItemID;                                                   // 0x0004(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	int                                                ItemCount;                                                // 0x0008(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	int                                                DropID;                                                   // 0x000C(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	int                                                DropGroupID;                                              // 0x0010(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData01[0x4];                                       // 0x0014(0x0004) MISSED OFFSET
	TMap<struct FString, struct FString>               CustomParam;                                              // 0x0018(0x0050) (Edit, BlueprintVisible, ZeroConstructor)
};

// ScriptStruct UGCGame.UGCItemSpawnerInfo
// 0x0088
struct FUGCItemSpawnerInfo
{
	class AUGCItemSpawner*                             Spawner;                                                  // 0x0000(0x0008) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	bool                                               bOverrideItemConfig;                                      // 0x0008(0x0001) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x7];                                       // 0x0009(0x0007) MISSED OFFSET
	struct FUGCItemSpawnerItemConfig                   ItemConfig;                                               // 0x0010(0x0068) (Edit, BlueprintVisible)
	TArray<class AActor*>                              Items;                                                    // 0x0078(0x0010) (ZeroConstructor)
};

// ScriptStruct UGCGame.UGCMCustomCameraInfo
// 0x001C
struct FUGCMCustomCameraInfo
{
	bool                                               bIsCustomView;                                            // 0x0000(0x0001) (BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x3];                                       // 0x0001(0x0003) MISSED OFFSET
	struct FVector                                     SrcLocation;                                              // 0x0004(0x000C) (BlueprintVisible, IsPlainOldData)
	struct FRotator                                    SrcRotation;                                              // 0x0010(0x000C) (BlueprintVisible, IsPlainOldData)
};

// ScriptStruct UGCGame.FakePropertyTagForCook
// 0x0068
struct FFakePropertyTagForCook
{
	uint32_t                                           TagHash;                                                  // 0x0000(0x0004) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x4];                                       // 0x0004(0x0004) MISSED OFFSET
	struct FName                                       Type;                                                     // 0x0008(0x0008) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      BoolVal;                                                  // 0x0010(0x0001) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData01[0x7];                                       // 0x0011(0x0007) MISSED OFFSET
	struct FName                                       Name;                                                     // 0x0018(0x0008) (ZeroConstructor, IsPlainOldData)
	struct FName                                       StructName;                                               // 0x0020(0x0008) (ZeroConstructor, IsPlainOldData)
	struct FName                                       EnumName;                                                 // 0x0028(0x0008) (ZeroConstructor, IsPlainOldData)
	struct FName                                       InnerType;                                                // 0x0030(0x0008) (ZeroConstructor, IsPlainOldData)
	struct FName                                       ValueType;                                                // 0x0038(0x0008) (ZeroConstructor, IsPlainOldData)
	struct FGuid                                       StructGuid;                                               // 0x0040(0x0010) (IsPlainOldData)
	unsigned char                                      HasPropertyGuid;                                          // 0x0050(0x0001) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData02[0x3];                                       // 0x0051(0x0003) MISSED OFFSET
	struct FGuid                                       PropertyGuid;                                             // 0x0054(0x0010) (IsPlainOldData)
	unsigned char                                      UnknownData03[0x4];                                       // 0x0064(0x0004) MISSED OFFSET
};

// ScriptStruct UGCGame.UGCMRangeKey
// 0x0008
struct FUGCMRangeKey
{
	int                                                X;                                                        // 0x0000(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                Y;                                                        // 0x0004(0x0004) (ZeroConstructor, IsPlainOldData)
};

// ScriptStruct UGCGame.UGCMActorList
// 0x0010
struct FUGCMActorList
{
	TArray<class AActor*>                              Datas;                                                    // 0x0000(0x0010) (ZeroConstructor)
};

// ScriptStruct UGCGame.LogConsoleParamStryct
// 0x0020
struct FLogConsoleParamStryct
{
	class AActor*                                      BindActor;                                                // 0x0000(0x0008) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	bool                                               bContainChildren;                                         // 0x0008(0x0001) (Edit, BlueprintVisible, ZeroConstructor, DisableEditOnInstance, IsPlainOldData)
	unsigned char                                      UnknownData00[0x7];                                       // 0x0009(0x0007) MISSED OFFSET
	struct FString                                     BlockId;                                                  // 0x0010(0x0010) (Edit, BlueprintVisible, ZeroConstructor)
};

// ScriptStruct UGCGame.UGCMCheckUnitInf
// 0x0098
struct FUGCMCheckUnitInf
{
	struct FName                                       CheckName;                                                // 0x0000(0x0008) (ZeroConstructor, IsPlainOldData)
	ELogTypes                                          LogType;                                                  // 0x0008(0x0001) (ZeroConstructor, IsPlainOldData)
	ELogCategory                                       LogCategory;                                              // 0x0009(0x0001) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x6];                                       // 0x000A(0x0006) MISSED OFFSET
	struct FString                                     LogTile;                                                  // 0x0010(0x0010) (ZeroConstructor)
	struct FString                                     ErrorInf;                                                 // 0x0020(0x0010) (ZeroConstructor)
	bool                                               bHasObj;                                                  // 0x0030(0x0001) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData01[0x7];                                       // 0x0031(0x0007) MISSED OFFSET
	struct FString                                     CachedLogId;                                              // 0x0038(0x0010) (ZeroConstructor)
	struct FLogConsoleParamStryct                      LogParam;                                                 // 0x0048(0x0020)
	TArray<struct FString>                             CachedParms;                                              // 0x0068(0x0010) (ZeroConstructor)
	unsigned char                                      UnknownData02[0x20];                                      // 0x0078(0x0020) MISSED OFFSET
};

// ScriptStruct UGCGame.UGCMItemCheckInf
// 0x0058
struct FUGCMItemCheckInf
{
	TWeakObjectPtr<class UObject>                      TarItem;                                                  // 0x0000(0x0008) (ZeroConstructor, IsPlainOldData)
	TMap<struct FName, struct FUGCMCheckUnitInf>       CachedCheckRsts;                                          // 0x0008(0x0050) (ZeroConstructor)
};

// ScriptStruct UGCGame.UGCMHealthBarConfig
// 0x0020
struct FUGCMHealthBarConfig
{
	bool                                               bHealthBarEnable;                                         // 0x0000(0x0001) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	bool                                               bHealthBarShowWhenOcclusionHide;                          // 0x0001(0x0001) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x2];                                       // 0x0002(0x0002) MISSED OFFSET
	int                                                HealthBarMaxShowNum;                                      // 0x0004(0x0004) (Edit, ZeroConstructor, IsPlainOldData)
	float                                              HealthBarMaxShowDistance;                                 // 0x0008(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	bool                                               bHealthBarShowWhenTakeDamage;                             // 0x000C(0x0001) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	bool                                               bHealthBarShowWhenLockPlayer;                             // 0x000D(0x0001) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	bool                                               bHealthBarShowWhenBeAimAt;                                // 0x000E(0x0001) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData01[0x1];                                       // 0x000F(0x0001) MISSED OFFSET
	float                                              HealthBarMaxConditionShowDistance;                        // 0x0010(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	float                                              HealthBarShowDuration;                                    // 0x0014(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	int                                                CampFilter;                                               // 0x0018(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	EShowHPBarDamageType                               DamageFilter;                                             // 0x001C(0x0001) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData02[0x3];                                       // 0x001D(0x0003) MISSED OFFSET
};

// ScriptStruct UGCGame.UGCMobileCustomMaterialParam
// 0x0020
struct FUGCMobileCustomMaterialParam
{
	int                                                MaterialID;                                               // 0x0000(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x4];                                       // 0x0004(0x0004) MISSED OFFSET
	TArray<struct FLinearColor>                        ColorList;                                                // 0x0008(0x0010) (Edit, BlueprintVisible, ZeroConstructor)
	bool                                               NoNeedReset;                                              // 0x0018(0x0001) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData01[0x7];                                       // 0x0019(0x0007) MISSED OFFSET
};

// ScriptStruct UGCGame.UGCMMaterialGeometryParams
// 0x0038
struct FUGCMMaterialGeometryParams
{
	bool                                               HasGradient;                                              // 0x0000(0x0001) (Edit, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x3];                                       // 0x0001(0x0003) MISSED OFFSET
	int                                                GradientDiraction;                                        // 0x0004(0x0004) (Edit, ZeroConstructor, IsPlainOldData)
	float                                              GradientCenter;                                           // 0x0008(0x0004) (Edit, ZeroConstructor, IsPlainOldData)
	float                                              GradientLevel;                                            // 0x000C(0x0004) (Edit, ZeroConstructor, IsPlainOldData)
	bool                                               HasTexChange;                                             // 0x0010(0x0001) (Edit, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData01[0x3];                                       // 0x0011(0x0003) MISSED OFFSET
	float                                              TexOffsetU;                                               // 0x0014(0x0004) (Edit, ZeroConstructor, IsPlainOldData)
	float                                              TexOffsetV;                                               // 0x0018(0x0004) (Edit, ZeroConstructor, IsPlainOldData)
	float                                              TexRotate;                                                // 0x001C(0x0004) (Edit, ZeroConstructor, IsPlainOldData)
	bool                                               HasFlow;                                                  // 0x0020(0x0001) (Edit, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData02[0x3];                                       // 0x0021(0x0003) MISSED OFFSET
	float                                              FlowSpeed;                                                // 0x0024(0x0004) (Edit, ZeroConstructor, IsPlainOldData)
	bool                                               HasDistance;                                              // 0x0028(0x0001) (Edit, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData03[0x3];                                       // 0x0029(0x0003) MISSED OFFSET
	float                                              FlowDistance;                                             // 0x002C(0x0004) (Edit, ZeroConstructor, IsPlainOldData)
	bool                                               HasRimLight;                                              // 0x0030(0x0001) (Edit, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData04[0x3];                                       // 0x0031(0x0003) MISSED OFFSET
	float                                              RimLight;                                                 // 0x0034(0x0004) (Edit, ZeroConstructor, IsPlainOldData)
};

// ScriptStruct UGCGame.UGCMMaterialParamConfigData
// 0x001C
struct FUGCMMaterialParamConfigData
{
	bool                                               bHasTexScale;                                             // 0x0000(0x0001) (Edit, ZeroConstructor, IsPlainOldData)
	bool                                               bHasRoughtness;                                           // 0x0001(0x0001) (Edit, ZeroConstructor, IsPlainOldData)
	bool                                               bHasMetallic;                                             // 0x0002(0x0001) (Edit, ZeroConstructor, IsPlainOldData)
	bool                                               bHasEmissive;                                             // 0x0003(0x0001) (Edit, ZeroConstructor, IsPlainOldData)
	bool                                               bHasOpacity;                                              // 0x0004(0x0001) (Edit, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x3];                                       // 0x0005(0x0003) MISSED OFFSET
	float                                              TexUVScale;                                               // 0x0008(0x0004) (Edit, ZeroConstructor, IsPlainOldData)
	float                                              Roughness;                                                // 0x000C(0x0004) (Edit, ZeroConstructor, IsPlainOldData)
	float                                              Metallicity;                                              // 0x0010(0x0004) (Edit, ZeroConstructor, IsPlainOldData)
	float                                              Emissive;                                                 // 0x0014(0x0004) (Edit, ZeroConstructor, IsPlainOldData)
	float                                              Transparency;                                             // 0x0018(0x0004) (Edit, ZeroConstructor, IsPlainOldData)
};

// ScriptStruct UGCGame.UGCMItemDecoratorVisualMaterial
// 0x0078
struct FUGCMItemDecoratorVisualMaterial
{
	struct FUGCMobileCustomMaterialParam               MaterialParam;                                            // 0x0000(0x0020) (Edit)
	struct FUGCMMaterialGeometryParams                 GeometryParams;                                           // 0x0020(0x0038) (Edit)
	struct FUGCMMaterialParamConfigData                DynamicInsParam;                                          // 0x0058(0x001C) (Edit)
	unsigned char                                      UnknownData00[0x4];                                       // 0x0074(0x0004) MISSED OFFSET
};

// ScriptStruct UGCGame.UGCMItemDecoratorVisualConfig
// 0x0080
struct FUGCMItemDecoratorVisualConfig
{
	struct FUGCMItemDecoratorVisualMaterial            MaterialInfo;                                             // 0x0000(0x0078) (Edit)
	EUGCMItemDecoratorVisualSwitchMode                 SwitchMode;                                               // 0x0078(0x0001) (Edit, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x3];                                       // 0x0079(0x0003) MISSED OFFSET
	float                                              SwitchUseGradientTime;                                    // 0x007C(0x0004) (Edit, ZeroConstructor, IsPlainOldData)
};

// ScriptStruct UGCGame.UGCMItemDecoratorParticleMoveAttach
// 0x0018
struct FUGCMItemDecoratorParticleMoveAttach
{
	bool                                               bUseAttach;                                               // 0x0000(0x0001) (Edit, ZeroConstructor, IsPlainOldData)
	EUGCMItemDecoratorParticleAttachMode               AttachMode;                                               // 0x0001(0x0001) (Edit, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x6];                                       // 0x0002(0x0006) MISSED OFFSET
	TArray<bool>                                       KeepToggles;                                              // 0x0008(0x0010) (Edit, ZeroConstructor)
};

// ScriptStruct UGCGame.UGCMItemDecoratorParticleConfig
// 0x0048
struct FUGCMItemDecoratorParticleConfig
{
	int                                                ParticleID;                                               // 0x0000(0x0004) (Edit, ZeroConstructor, IsPlainOldData)
	float                                              LifeTime;                                                 // 0x0004(0x0004) (Edit, ZeroConstructor, IsPlainOldData)
	struct FUGCMItemDecoratorParticleMoveAttach        AttachInfo;                                               // 0x0008(0x0018) (Edit)
	bool                                               ShowKeep;                                                 // 0x0020(0x0001) (Edit, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x3];                                       // 0x0021(0x0003) MISSED OFFSET
	struct FVector                                     OffsetLocation;                                           // 0x0024(0x000C) (Edit, IsPlainOldData)
	struct FRotator                                    DefaultRotation;                                          // 0x0030(0x000C) (Edit, IsPlainOldData)
	struct FVector                                     DefaultScale;                                             // 0x003C(0x000C) (Edit, IsPlainOldData)
};

// ScriptStruct UGCGame.UGCMItemDecoratorAudioConfig
// 0x0010
struct FUGCMItemDecoratorAudioConfig
{
	int                                                audioID;                                                  // 0x0000(0x0004) (Edit, ZeroConstructor, IsPlainOldData)
	float                                              Volume;                                                   // 0x0004(0x0004) (Edit, ZeroConstructor, IsPlainOldData)
	float                                              Duration;                                                 // 0x0008(0x0004) (Edit, ZeroConstructor, IsPlainOldData)
	float                                              Pitch;                                                    // 0x000C(0x0004) (Edit, ZeroConstructor, IsPlainOldData)
};

// ScriptStruct UGCGame.UGCMobileAction
// 0x0060
struct FUGCMobileAction
{
	unsigned char                                      UnknownData00[0x8];                                       // 0x0000(0x0008) MISSED OFFSET
	uint32_t                                           UUID;                                                     // 0x0008(0x0004) (Edit, ZeroConstructor, EditConst, IsPlainOldData)
	unsigned char                                      UnknownData01[0x4];                                       // 0x000C(0x0004) MISSED OFFSET
	TArray<uint32_t>                                   PublishersToFollow;                                       // 0x0010(0x0010) (Edit, ZeroConstructor)
	unsigned char                                      bIsGlobalAction : 1;                                      // 0x0020(0x0001) (Edit, DisableEditOnInstance)
	unsigned char                                      bIsEnable : 1;                                            // 0x0020(0x0001) (Edit, BlueprintVisible)
	unsigned char                                      bForbidBindMulti : 1;                                     // 0x0020(0x0001) (Edit)
	unsigned char                                      UnknownData02[0x7];                                       // 0x0021(0x0007) MISSED OFFSET
	struct FName                                       ActionCategory;                                           // 0x0028(0x0008) (Edit, ZeroConstructor, DisableEditOnInstance, IsPlainOldData)
	struct FName                                       ActionCategorySub;                                        // 0x0030(0x0008) (Edit, ZeroConstructor, DisableEditOnInstance, IsPlainOldData)
	struct FString                                     WrapperClassPath;                                         // 0x0038(0x0010) (Edit, ZeroConstructor)
	class UUGCMobileActionWrapper*                     Wrapper;                                                  // 0x0048(0x0008) (ZeroConstructor, Transient, IsPlainOldData)
	class UObject*                                     OuterObject;                                              // 0x0050(0x0008) (ZeroConstructor, Transient, IsPlainOldData)
	unsigned char                                      bHiddenInGame : 1;                                        // 0x0058(0x0001) (Edit, BlueprintVisible)
	unsigned char                                      bOwnTheWrapper : 1;                                       // 0x0058(0x0001) (Transient)
	unsigned char                                      UnknownData03[0x7];                                       // 0x0059(0x0007) MISSED OFFSET
};

// ScriptStruct UGCGame.UGCMobileObjectAction
// 0x0018 (0x0078 - 0x0060)
struct FUGCMobileObjectAction : public FUGCMobileAction
{
	struct FName                                       DisplayName;                                              // 0x0060(0x0008) (Edit, ZeroConstructor, DisableEditOnInstance, IsPlainOldData)
	struct FString                                     FunctionName;                                             // 0x0068(0x0010) (Edit, ZeroConstructor)
};

// ScriptStruct UGCGame.UGCMItemDecoratorNormalConfig
// 0x01F0
struct FUGCMItemDecoratorNormalConfig
{
	int                                                DecoratorID;                                              // 0x0000(0x0004) (Edit, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x4];                                       // 0x0004(0x0004) MISSED OFFSET
	struct FName                                       DecoratorName;                                            // 0x0008(0x0008) (Edit, ZeroConstructor, IsPlainOldData)
	EUGCMItemDecoratorType                             DecoratorType;                                            // 0x0010(0x0001) (Edit, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData01[0x7];                                       // 0x0011(0x0007) MISSED OFFSET
	struct FUGCMItemDecoratorVisualConfig              VisualConfig;                                             // 0x0018(0x0080) (Edit)
	struct FUGCMItemDecoratorParticleConfig            ParticleConfig;                                           // 0x0098(0x0048) (Edit)
	struct FUGCMItemDecoratorAudioConfig               AudioConfig;                                              // 0x00E0(0x0010) (Edit)
	bool                                               bDefaultRun;                                              // 0x00F0(0x0001) (Edit, ZeroConstructor, IsPlainOldData)
	bool                                               bOnlyTriggerPlayer;                                       // 0x00F1(0x0001) (Edit, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData02[0x2];                                       // 0x00F2(0x0002) MISSED OFFSET
	float                                              DelayTime;                                                // 0x00F4(0x0004) (Edit, ZeroConstructor, IsPlainOldData)
	float                                              IntervalTime;                                             // 0x00F8(0x0004) (Edit, ZeroConstructor, IsPlainOldData)
	float                                              CoolTime;                                                 // 0x00FC(0x0004) (Edit, ZeroConstructor, IsPlainOldData)
	struct FUGCMobileObjectAction                      ActionTrigger;                                            // 0x0100(0x0078) (Edit)
	struct FUGCMobileObjectAction                      ActionStop;                                               // 0x0178(0x0078) (Edit)
};

// ScriptStruct UGCGame.UGCMItemDecoratorActiveCell
// 0x0018
struct FUGCMItemDecoratorActiveCell
{
	int                                                DecoratorID;                                              // 0x0000(0x0004) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x4];                                       // 0x0004(0x0004) MISSED OFFSET
	class UUGCMItemDecoratorDSTask*                    DSTask;                                                   // 0x0008(0x0008) (ZeroConstructor, IsPlainOldData)
	int                                                Priority;                                                 // 0x0010(0x0004) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData01[0x4];                                       // 0x0014(0x0004) MISSED OFFSET
};

// ScriptStruct UGCGame.UGCMItemDecoratorActiveInfo
// 0x0018
struct FUGCMItemDecoratorActiveInfo
{
	TArray<struct FUGCMItemDecoratorActiveCell>        ActiveList;                                               // 0x0000(0x0010) (ZeroConstructor)
	int                                                CurrentPriority;                                          // 0x0010(0x0004) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x4];                                       // 0x0014(0x0004) MISSED OFFSET
};

// ScriptStruct UGCGame.UGCMItemDecoratorActiveData
// 0x0050
struct FUGCMItemDecoratorActiveData
{
	TMap<EUGCMItemDecoratorType, struct FUGCMItemDecoratorActiveInfo> Datas;                                                    // 0x0000(0x0050) (ZeroConstructor)
};

// ScriptStruct UGCGame.UGCMItemDecoratorTaskInfo
// 0x0010
struct FUGCMItemDecoratorTaskInfo
{
	EUGCMItemDecoratorType                             DecoratorType;                                            // 0x0000(0x0001) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x7];                                       // 0x0001(0x0007) MISSED OFFSET
	class UUGCMItemDecoratorTask*                      Task;                                                     // 0x0008(0x0008) (ZeroConstructor, IsPlainOldData)
};

// ScriptStruct UGCGame.UGCMItemsSerializeParameters
// 0x00E0
struct FUGCMItemsSerializeParameters
{
	unsigned char                                      UnknownData00[0xE0];                                      // 0x0000(0x00E0) MISSED OFFSET
};

// ScriptStruct UGCGame.TransactionObjLookup
// 0x00E8
struct FTransactionObjLookup
{
	unsigned char                                      UnknownData00[0xE8];                                      // 0x0000(0x00E8) MISSED OFFSET
};

// ScriptStruct UGCGame.UGCMItemVersion
// 0x0018
struct FUGCMItemVersion
{
	int                                                version;                                                  // 0x0000(0x0004) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x4];                                       // 0x0004(0x0004) MISSED OFFSET
	struct FString                                     Value;                                                    // 0x0008(0x0010) (ZeroConstructor)
};

// ScriptStruct UGCGame.UGCMItemVersions
// 0x0018
struct FUGCMItemVersions
{
	int                                                ItemID;                                                   // 0x0000(0x0004) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x4];                                       // 0x0004(0x0004) MISSED OFFSET
	TArray<struct FUGCMItemVersion>                    Versions;                                                 // 0x0008(0x0010) (ZeroConstructor)
};

// ScriptStruct UGCGame.UGCMItemArchetypes
// 0x0010
struct FUGCMItemArchetypes
{
	TArray<struct FUGCMItemVersions>                   Archetype;                                                // 0x0000(0x0010) (ZeroConstructor)
};

// ScriptStruct UGCGame.UGCMItemArchetypeManager
// 0x0068
struct FUGCMItemArchetypeManager
{
	unsigned char                                      UnknownData00[0x8];                                       // 0x0000(0x0008) MISSED OFFSET
	TMap<int, int>                                     ArchetypeVersions;                                        // 0x0008(0x0050) (ZeroConstructor)
	struct FUGCMItemArchetypes                         Archetypes;                                               // 0x0058(0x0010)
};

// ScriptStruct UGCGame.UGCMobBehaviorInitConfig
// 0x0008
struct FUGCMobBehaviorInitConfig
{
	bool                                               bReturnIfRangeOfActivity;                                 // 0x0000(0x0001) (Edit, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x3];                                       // 0x0001(0x0003) MISSED OFFSET
	float                                              RangeOfActivity;                                          // 0x0004(0x0004) (Edit, ZeroConstructor, IsPlainOldData)
};

// ScriptStruct UGCGame.UGCMobileRebuildMapContext
// 0x0002
struct FUGCMobileRebuildMapContext
{
	EUGCMobileEnvType                                  EnvType;                                                  // 0x0000(0x0001) (BlueprintVisible, BlueprintReadOnly, ZeroConstructor, IsPlainOldData)
	EUGCMobileRebuildMapReason                         Reason;                                                   // 0x0001(0x0001) (BlueprintVisible, BlueprintReadOnly, ZeroConstructor, IsPlainOldData)
};

// ScriptStruct UGCGame.ActorCombineResult
// 0x0020
struct FActorCombineResult
{
	TArray<class UPrimitiveComponent*>                 Components;                                               // 0x0000(0x0010) (ExportObject, ZeroConstructor)
	TArray<class AActor*>                              SourceActors;                                             // 0x0010(0x0010) (ZeroConstructor)
};

// ScriptStruct UGCGame.UGCMobileActorContainer
// 0x0060
struct FUGCMobileActorContainer
{
	TMap<int, int>                                     UUIDToIndexMap;                                           // 0x0000(0x0050) (ZeroConstructor)
	TArray<class AActor*>                              Actors;                                                   // 0x0050(0x0010) (ZeroConstructor)
};

// ScriptStruct UGCGame.UGCMobileTmpMergeCombinationInfos
// 0x0040
struct FUGCMobileTmpMergeCombinationInfos
{
	struct FTransform                                  BeforeMergeTransInfo;                                     // 0x0000(0x0030) (IsPlainOldData)
	TArray<TWeakObjectPtr<class AActor>>               HasMergedActors;                                          // 0x0030(0x0010) (ZeroConstructor)
};

// ScriptStruct UGCGame.UGCMobileUGCDataMapSummaryInfo
// 0x0010
struct FUGCMobileUGCDataMapSummaryInfo
{
	TArray<int>                                        MapItems;                                                 // 0x0000(0x0010) (ZeroConstructor)
};

// ScriptStruct UGCGame.UGCMobileUGCDataOperationParams
// 0x0048
struct FUGCMobileUGCDataOperationParams
{
	EUGCMobileDataOperationCode                        OpCode;                                                   // 0x0000(0x0001) (ZeroConstructor, IsPlainOldData)
	EUGCMobileDataOperationReason                      Reason;                                                   // 0x0001(0x0001) (ZeroConstructor, IsPlainOldData)
	EUGCMobileArchiveCategory                          ArchiveCategory;                                          // 0x0002(0x0001) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x5];                                       // 0x0003(0x0005) MISSED OFFSET
	struct FString                                     ArchiveName;                                              // 0x0008(0x0010) (ZeroConstructor)
	int64_t                                            ArchiveID;                                                // 0x0018(0x0008) (ZeroConstructor, IsPlainOldData)
	class UUGCMobileNetBridgeComponent*                NetBridgeComponent;                                       // 0x0020(0x0008) (ExportObject, ZeroConstructor, InstancedReference, IsPlainOldData)
	int                                                FromVersion;                                              // 0x0028(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                ToVersion;                                                // 0x002C(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                CalibratedVersion;                                        // 0x0030(0x0004) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData01[0x4];                                       // 0x0034(0x0004) MISSED OFFSET
	struct FUGCMobileUGCDataMapSummaryInfo             MapSummaryInfo;                                           // 0x0038(0x0010)
};

// ScriptStruct UGCGame.UGCMobileDataBlock
// 0x0010
struct FUGCMobileDataBlock
{
	TArray<unsigned char>                              Bytes;                                                    // 0x0000(0x0010) (ZeroConstructor)
};

// ScriptStruct UGCGame.UGCMobileDataBlocks
// 0x0010
struct FUGCMobileDataBlocks
{
	TArray<struct FUGCMobileDataBlock>                 Blocks;                                                   // 0x0000(0x0010) (ZeroConstructor)
};

// ScriptStruct UGCGame.UGCMobileCosServerInfo
// 0x0038
struct FUGCMobileCosServerInfo
{
	struct FString                                     CosURL;                                                   // 0x0000(0x0010) (ZeroConstructor)
	int                                                CosURLType;                                               // 0x0010(0x0004) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x4];                                       // 0x0014(0x0004) MISSED OFFSET
	struct FString                                     CosURLHeader;                                             // 0x0018(0x0010) (ZeroConstructor)
	struct FString                                     CosURLMD5;                                                // 0x0028(0x0010) (ZeroConstructor)
};

// ScriptStruct UGCGame.UGCMobileCosServerInfosForBase
// 0x00A8
struct FUGCMobileCosServerInfosForBase
{
	struct FUGCMobileCosServerInfo                     ClientCosInfo;                                            // 0x0000(0x0038)
	struct FUGCMobileCosServerInfo                     DSCosInfo;                                                // 0x0038(0x0038)
	struct FUGCMobileCosServerInfo                     DSNavMeshCosInfo;                                         // 0x0070(0x0038)
};

// ScriptStruct UGCGame.UGCMobileProgramBaseInfo
// 0x0160
struct FUGCMobileProgramBaseInfo
{
	uint64_t                                           AuthorUID;                                                // 0x0000(0x0008) (ZeroConstructor, IsPlainOldData)
	struct FString                                     AuthorName;                                               // 0x0008(0x0010) (ZeroConstructor)
	uint64_t                                           ProgramId;                                                // 0x0018(0x0008) (ZeroConstructor, IsPlainOldData)
	struct FString                                     ProgramName;                                              // 0x0020(0x0010) (ZeroConstructor)
	struct FString                                     ProgramDesc;                                              // 0x0030(0x0010) (ZeroConstructor)
	struct FString                                     ProgramLog;                                               // 0x0040(0x0010) (ZeroConstructor)
	struct FString                                     ProgramTipping;                                           // 0x0050(0x0010) (ZeroConstructor)
	TArray<int>                                        ProgramTypes;                                             // 0x0060(0x0010) (ZeroConstructor)
	TArray<int>                                        ProgramTags;                                              // 0x0070(0x0010) (ZeroConstructor)
	struct FString                                     ProgramCoverURL;                                          // 0x0080(0x0010) (ZeroConstructor)
	bool                                               bEverReleased;                                            // 0x0090(0x0001) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x7];                                       // 0x0091(0x0007) MISSED OFFSET
	uint64_t                                           TemplateID;                                               // 0x0098(0x0008) (ZeroConstructor, IsPlainOldData)
	struct FString                                     ProgramMiniMapURL;                                        // 0x00A0(0x0010) (ZeroConstructor)
	struct FUGCMobileCosServerInfosForBase             CosURLs;                                                  // 0x00B0(0x00A8)
	int                                                ProgramStepSize;                                          // 0x0158(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                ProgramArchiveID;                                         // 0x015C(0x0004) (ZeroConstructor, IsPlainOldData)
};

// ScriptStruct UGCGame.UGCMobileOpenBunch
// 0x0170
struct FUGCMobileOpenBunch
{
	struct FUGCMobileProgramBaseInfo                   BaseInfo;                                                 // 0x0000(0x0160)
	class UUGCMobilePersistentDataAsset*               UGCDataAssetOverride;                                     // 0x0160(0x0008) (ZeroConstructor, IsPlainOldData)
	int                                                PreviewEpoch;                                             // 0x0168(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                ServerArchiveVersion;                                     // 0x016C(0x0004) (ZeroConstructor, IsPlainOldData)
};

// ScriptStruct UGCGame.UGCMobileArchiveDescriptor
// 0x0028
struct FUGCMobileArchiveDescriptor
{
	EUGCMobileArchiveType                              ArchiveType;                                              // 0x0000(0x0001) (ZeroConstructor, IsPlainOldData)
	EUGCMobileArchiveCategory                          ArchiveCategory;                                          // 0x0001(0x0001) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x6];                                       // 0x0002(0x0006) MISSED OFFSET
	struct FString                                     ArchiveName;                                              // 0x0008(0x0010) (ZeroConstructor)
	int64_t                                            ArchiveID;                                                // 0x0018(0x0008) (ZeroConstructor, IsPlainOldData)
	int64_t                                            TimeStamp;                                                // 0x0020(0x0008) (ZeroConstructor, IsPlainOldData)
};

// ScriptStruct UGCGame.UGCMobileUGCDataSummary
// 0x0050
struct FUGCMobileUGCDataSummary
{
	int                                                NumBlocks;                                                // 0x0000(0x0004) (ZeroConstructor, IsPlainOldData)
	uint32_t                                           CheckSum;                                                 // 0x0004(0x0004) (ZeroConstructor, IsPlainOldData)
	struct FUGCMobileUGCDataOperationParams            Params;                                                   // 0x0008(0x0048)
};

// ScriptStruct UGCGame.UGCMobileChildActorConfig
// 0x002C
struct FUGCMobileChildActorConfig
{
	int                                                ChildActorItemID;                                         // 0x0000(0x0004) (Edit, ZeroConstructor, IsPlainOldData)
	struct FVector                                     RelativePosition;                                         // 0x0004(0x000C) (Edit, IsPlainOldData)
	struct FRotator                                    AbsoluteRotation;                                         // 0x0010(0x000C) (Edit, IsPlainOldData)
	struct FVector                                     AbsoluteScale;                                            // 0x001C(0x000C) (Edit, IsPlainOldData)
	bool                                               ShowInGame;                                               // 0x0028(0x0001) (Edit, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x3];                                       // 0x0029(0x0003) MISSED OFFSET
};

// ScriptStruct UGCGame.UGCMobileActorPropertyChangedProxy
// 0x0058
struct FUGCMobileActorPropertyChangedProxy
{
	bool                                               bHasInit;                                                 // 0x0000(0x0001) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x7];                                       // 0x0001(0x0007) MISSED OFFSET
	TMap<class UProperty*, class UFunction*>           PropertyChangedHandleFuncMap;                             // 0x0008(0x0050) (ZeroConstructor)
};

// ScriptStruct UGCGame.UGCMPropertyNode
// 0x0020
struct FUGCMPropertyNode
{
	struct FName                                       PropertyName;                                             // 0x0000(0x0008) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x18];                                      // 0x0008(0x0018) MISSED OFFSET
};

// ScriptStruct UGCGame.UGCMPropertyChain
// 0x0010
struct FUGCMPropertyChain
{
	TArray<struct FUGCMPropertyNode>                   Nodes;                                                    // 0x0000(0x0010) (ZeroConstructor)
};

// ScriptStruct UGCGame.CombinationSharedInfo
// 0x0018
struct FCombinationSharedInfo
{
	struct FString                                     SharedName;                                               // 0x0000(0x0010) (ZeroConstructor)
	ECombinationSharedPermissions                      SharedPermissions;                                        // 0x0010(0x0001) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x3];                                       // 0x0011(0x0003) MISSED OFFSET
	int                                                ShareID;                                                  // 0x0014(0x0004) (ZeroConstructor, IsPlainOldData)
};

// ScriptStruct UGCGame.UGCMConfigSetting
// 0x0020
struct FUGCMConfigSetting
{
	struct FString                                     OverrideCVar;                                             // 0x0000(0x0010) (ZeroConstructor)
	struct FString                                     GameCVar;                                                 // 0x0010(0x0010) (ZeroConstructor)
};

// ScriptStruct UGCGame.UGCMConfigSettingByValue
// 0x0018
struct FUGCMConfigSettingByValue
{
	struct FString                                     Key;                                                      // 0x0000(0x0010) (ZeroConstructor)
	float                                              Value;                                                    // 0x0010(0x0004) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x4];                                       // 0x0014(0x0004) MISSED OFFSET
};

// ScriptStruct UGCGame.UGCMCacheInfo
// 0x0030
struct FUGCMCacheInfo
{
	struct FString                                     GameCVar;                                                 // 0x0000(0x0010) (ZeroConstructor)
	struct FString                                     OverrideCVar;                                             // 0x0010(0x0010) (ZeroConstructor)
	float                                              OverrideValue;                                            // 0x0020(0x0004) (ZeroConstructor, IsPlainOldData)
	float                                              CacheValue;                                               // 0x0024(0x0004) (ZeroConstructor, IsPlainOldData)
	bool                                               bHadSetCVar;                                              // 0x0028(0x0001) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x7];                                       // 0x0029(0x0007) MISSED OFFSET
};

// ScriptStruct UGCGame.UGCMobileNetSpawnedActorInfo
// 0x0060
struct FUGCMobileNetSpawnedActorInfo
{
	class AActor*                                      NetActor;                                                 // 0x0000(0x0008) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x8];                                       // 0x0008(0x0008) MISSED OFFSET
	struct FTransform                                  Transform;                                                // 0x0010(0x0030) (IsPlainOldData, RepSkip, RepNotify, Interp, NonTransactional, EditorOnly, NoDestructor, AutoWeak, ContainsInstancedReference, AssetRegistrySearchable, SimpleDisplay, AdvancedDisplay, Protected, BlueprintCallable, BlueprintAuthorityOnly, TextExportTransient, NonPIEDuplicateTransient, ExposeOnSpawn, PersistentInstance, UObjectWrapper, HasGetValueTypeHash, NativeAccessSpecifierPublic, NativeAccessSpecifierProtected, NativeAccessSpecifierPrivate)
	struct FVector                                     Location;                                                 // 0x0040(0x000C) (IsPlainOldData)
	struct FVector                                     Scale;                                                    // 0x004C(0x000C) (IsPlainOldData)
	bool                                               bHasApplied;                                              // 0x0058(0x0001) (ZeroConstructor, IsPlainOldData, RepSkip, RepNotify, Interp, NonTransactional, EditorOnly, NoDestructor, AutoWeak, ContainsInstancedReference, AssetRegistrySearchable, SimpleDisplay, AdvancedDisplay, Protected, BlueprintCallable, BlueprintAuthorityOnly, TextExportTransient, NonPIEDuplicateTransient, ExposeOnSpawn, PersistentInstance, UObjectWrapper, HasGetValueTypeHash, NativeAccessSpecifierPublic, NativeAccessSpecifierProtected, NativeAccessSpecifierPrivate)
	unsigned char                                      UnknownData01[0x7];                                       // 0x0059(0x0007) MISSED OFFSET
};

// ScriptStruct UGCGame.UGCMSaveCosParameters
// 0x0030
struct FUGCMSaveCosParameters
{
	unsigned char                                      UnknownData00[0x30];                                      // 0x0000(0x0030) MISSED OFFSET
};

// ScriptStruct UGCGame.UGCMobileCoreDriverInitDSParams
// 0x0178
struct FUGCMobileCoreDriverInitDSParams
{
	struct FUGCMobileProgramBaseInfo                   BaseInfo;                                                 // 0x0000(0x0160)
	struct FString                                     SavedUGCData;                                             // 0x0160(0x0010) (ZeroConstructor)
	class UUGCMobilePersistentDataAsset*               UGCDataAssetOverride;                                     // 0x0170(0x0008) (ZeroConstructor, IsPlainOldData)
};

// ScriptStruct UGCGame.UGCMobileCoreDriverInitClientParams
// 0x0010
struct FUGCMobileCoreDriverInitClientParams
{
	TArray<unsigned char>                              UGCData;                                                  // 0x0000(0x0010) (ZeroConstructor)
};

// ScriptStruct UGCGame.UGCMobileSpawnParameters
// 0x0050
struct FUGCMobileSpawnParameters
{
	class UClass*                                      Class;                                                    // 0x0000(0x0008) (Edit, ZeroConstructor, IsPlainOldData)
	class AActor*                                      Template;                                                 // 0x0008(0x0008) (Edit, ZeroConstructor, IsPlainOldData)
	struct FName                                       Name;                                                     // 0x0010(0x0008) (Edit, ZeroConstructor, IsPlainOldData)
	struct FVector                                     Location;                                                 // 0x0018(0x000C) (Edit, IsPlainOldData)
	struct FRotator                                    Rotation;                                                 // 0x0024(0x000C) (Edit, IsPlainOldData)
	struct FVector                                     Scale3D;                                                  // 0x0030(0x000C) (Edit, IsPlainOldData)
	unsigned char                                      UnknownData00[0x4];                                       // 0x003C(0x0004) MISSED OFFSET
	class AActor*                                      Owner;                                                    // 0x0040(0x0008) (Edit, ZeroConstructor, IsPlainOldData)
	ESpawnActorCollisionHandlingMethod                 SpawnCollisionHandlingOverride;                           // 0x0048(0x0001) (Edit, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData01[0x7];                                       // 0x0049(0x0007) MISSED OFFSET
};

// ScriptStruct UGCGame.UGCMobileMaterialDynamicInstanceParam
// 0x0010
struct FUGCMobileMaterialDynamicInstanceParam
{
	float                                              UVScale;                                                  // 0x0000(0x0004) (Edit, ZeroConstructor, IsPlainOldData)
	float                                              Roughness;                                                // 0x0004(0x0004) (Edit, ZeroConstructor, IsPlainOldData)
	float                                              MetallicEmissive;                                         // 0x0008(0x0004) (Edit, ZeroConstructor, IsPlainOldData)
	float                                              Opacity;                                                  // 0x000C(0x0004) (Edit, ZeroConstructor, IsPlainOldData)
};

// ScriptStruct UGCGame.UGCMMaterialParamConfigInfo
// 0x0005
struct FUGCMMaterialParamConfigInfo
{
	bool                                               bHasTexScale;                                             // 0x0000(0x0001) (Edit, ZeroConstructor, IsPlainOldData)
	bool                                               bHasRoughtness;                                           // 0x0001(0x0001) (Edit, ZeroConstructor, IsPlainOldData)
	bool                                               bHasMetallic;                                             // 0x0002(0x0001) (Edit, ZeroConstructor, IsPlainOldData)
	bool                                               bHasEmissive;                                             // 0x0003(0x0001) (Edit, ZeroConstructor, IsPlainOldData)
	bool                                               bHasOpacity;                                              // 0x0004(0x0001) (Edit, ZeroConstructor, IsPlainOldData)
};

// ScriptStruct UGCGame.UGCMaterialGeometryDefaultParam
// 0x0060
struct FUGCMaterialGeometryDefaultParam
{
	TArray<struct FLinearColor>                        ColorList;                                                // 0x0000(0x0010) (BlueprintVisible, ZeroConstructor)
	struct FUGCMobileMaterialDynamicInstanceParam      DynamicInsParam;                                          // 0x0010(0x0010) (BlueprintVisible)
	struct FUGCMMaterialGeometryParams                 MaterialParam;                                            // 0x0020(0x0038) (BlueprintVisible)
	struct FUGCMMaterialParamConfigInfo                ParamConfigEx;                                            // 0x0058(0x0005) (BlueprintVisible)
	unsigned char                                      UnknownData00[0x3];                                       // 0x005D(0x0003) MISSED OFFSET
};

// ScriptStruct UGCGame.UGCMobilePreviewParams
// 0x0050
struct FUGCMobilePreviewParams
{
	EUGCMobilePreviewReason                            Reason;                                                   // 0x0000(0x0001) (ZeroConstructor, IsPlainOldData)
	bool                                               bUseSpecifiedPlayerStart;                                 // 0x0001(0x0001) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0xE];                                       // 0x0002(0x000E) MISSED OFFSET
	struct FTransform                                  SpecifiedPlayerStart;                                     // 0x0010(0x0030) (IsPlainOldData)
	int                                                PreviewEpoch;                                             // 0x0040(0x0004) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData01[0xC];                                       // 0x0044(0x000C) MISSED OFFSET
};

// ScriptStruct UGCGame.UGCMobileEndPreviewParams
// 0x0001
struct FUGCMobileEndPreviewParams
{
	EUGCMobileEndPreviewReason                         Reason;                                                   // 0x0000(0x0001) (ZeroConstructor, IsPlainOldData)
};

// ScriptStruct UGCGame.UGCMobileEventActionRelations
// 0x0010
struct FUGCMobileEventActionRelations
{
	TArray<uint32_t>                                   ActionUUIDs;                                              // 0x0000(0x0010) (ZeroConstructor)
};

// ScriptStruct UGCGame.UGCMobileConfigurableFeature
// 0x00B0
struct FUGCMobileConfigurableFeature
{
	unsigned char                                      UnknownData00[0x50];                                      // 0x0000(0x0050) UNKNOWN PROPERTY: SetProperty UGCGame.UGCMobileConfigurableFeature.SupportedModeTypes
	unsigned char                                      UnknownData01[0x50];                                      // 0x0050(0x0050) UNKNOWN PROPERTY: SetProperty UGCGame.UGCMobileConfigurableFeature.SupportedFeatureScopes
	bool                                               bLoadOnServer;                                            // 0x00A0(0x0001) (Edit, ZeroConstructor, IsPlainOldData)
	bool                                               bLoadOnClient;                                            // 0x00A1(0x0001) (Edit, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData02[0x6];                                       // 0x00A2(0x0006) MISSED OFFSET
	struct FName                                       ComponentName;                                            // 0x00A8(0x0008) (Edit, ZeroConstructor, IsPlainOldData)
};

// ScriptStruct UGCGame.UGCMobileRuntimeFeature
// 0x0010
struct FUGCMobileRuntimeFeature
{
	bool                                               bNeedActivate;                                            // 0x0000(0x0001) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x7];                                       // 0x0001(0x0007) MISSED OFFSET
	struct FName                                       ComponentName;                                            // 0x0008(0x0008) (ZeroConstructor, IsPlainOldData)
};

// ScriptStruct UGCGame.UGCFoliageType
// 0x0018
struct FUGCFoliageType
{
	class UStaticMesh*                                 StaticMesh;                                               // 0x0000(0x0008) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x10];                                      // 0x0008(0x0010) MISSED OFFSET
};

// ScriptStruct UGCGame.UGCFoliageTransform
// 0x001C
struct FUGCFoliageTransform
{
	struct FVector                                     Position;                                                 // 0x0000(0x000C) (IsPlainOldData)
	float                                              Scale;                                                    // 0x000C(0x0004) (ZeroConstructor, IsPlainOldData)
	struct FVector2D                                   Normal;                                                   // 0x0010(0x0008) (IsPlainOldData)
	float                                              PitchRotation;                                            // 0x0018(0x0004) (ZeroConstructor, IsPlainOldData)
};

// ScriptStruct UGCGame.UGCMobileTerrainFoliageSerializeData
// 0x0010
struct FUGCMobileTerrainFoliageSerializeData
{
	TArray<struct FUGCFoliageTransform>                SerializedFoliageInstances;                               // 0x0000(0x0010) (ZeroConstructor)
};

// ScriptStruct UGCGame.MechaPrefabData
// 0x001C
struct FMechaPrefabData
{
	float                                              BaseStateWeaponDamage;                                    // 0x0000(0x0004) (BlueprintVisible, ZeroConstructor, IsPlainOldData)
	float                                              OverloadStateWeaponDamage;                                // 0x0004(0x0004) (BlueprintVisible, ZeroConstructor, IsPlainOldData)
	float                                              OverloadStateTime;                                        // 0x0008(0x0004) (BlueprintVisible, ZeroConstructor, IsPlainOldData)
	float                                              OverloadStateCD;                                          // 0x000C(0x0004) (BlueprintVisible, ZeroConstructor, IsPlainOldData)
	int                                                OverloadStateSprintNum;                                   // 0x0010(0x0004) (BlueprintVisible, ZeroConstructor, IsPlainOldData)
	float                                              SprintFullTime;                                           // 0x0014(0x0004) (BlueprintVisible, ZeroConstructor, IsPlainOldData)
	float                                              ShieldValue;                                              // 0x0018(0x0004) (BlueprintVisible, ZeroConstructor, IsPlainOldData)
};

// ScriptStruct UGCGame.UGCMobileParticleLimitConfig
// 0x0040
struct FUGCMobileParticleLimitConfig
{
	unsigned char                                      UnknownData00[0x28];                                      // 0x0000(0x0028) UNKNOWN PROPERTY: SoftObjectProperty UGCGame.UGCMobileParticleLimitConfig.ParticleTemplate
	int                                                MaxSceneActiveNum;                                        // 0x0028(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	int                                                MaxSceneVisibleNum;                                       // 0x002C(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	int                                                MaxSameScreenNum;                                         // 0x0030(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	int                                                MaxSameActorActiveNum;                                    // 0x0034(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	int                                                MaxSameActorVisibleNum;                                   // 0x0038(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	EParticleLimitType                                 ParticleLimitType;                                        // 0x003C(0x0001) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData01[0x3];                                       // 0x003D(0x0003) MISSED OFFSET
};

// ScriptStruct UGCGame.HISMCompSet
// 0x0020
struct FHISMCompSet
{
	TArray<class UInstancedStaticMeshComponent*>       HISMComps;                                                // 0x0000(0x0010) (ExportObject, ZeroConstructor)
	unsigned char                                      UnknownData00[0x10];                                      // 0x0010(0x0010) MISSED OFFSET
};

// ScriptStruct UGCGame.SMComponentGroup
// 0x0010
struct FSMComponentGroup
{
	TArray<class UStaticMeshComponent*>                Comps;                                                    // 0x0000(0x0010) (ExportObject, ZeroConstructor)
};

// ScriptStruct UGCGame.ISMSingleBatchInfo
// 0x0038
struct FISMSingleBatchInfo
{
	class UStaticMesh*                                 StaticMesh;                                               // 0x0000(0x0008) (ZeroConstructor, IsPlainOldData)
	class UMaterialInstance*                           MaterialInstance;                                         // 0x0008(0x0008) (ZeroConstructor, IsPlainOldData)
	int                                                DIPCount;                                                 // 0x0010(0x0004) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      bCastShadow;                                              // 0x0014(0x0001) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      bReceiveShadow;                                           // 0x0015(0x0001) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x2];                                       // 0x0016(0x0002) MISSED OFFSET
	int                                                ScaleLevel;                                               // 0x0018(0x0004) (ZeroConstructor, IsPlainOldData)
	struct FVector                                     ScaleMin;                                                 // 0x001C(0x000C) (IsPlainOldData)
	struct FVector                                     ScaleMax;                                                 // 0x0028(0x000C) (IsPlainOldData)
	unsigned char                                      UnknownData01[0x4];                                       // 0x0034(0x0004) MISSED OFFSET
};

// ScriptStruct UGCGame.TransformsArray
// 0x0010
struct FTransformsArray
{
	TArray<struct FTransform>                          Transforms;                                               // 0x0000(0x0010) (ZeroConstructor)
};

// ScriptStruct UGCGame.UGCMobileMotionAction
// 0x0010 (0x0070 - 0x0060)
struct FUGCMobileMotionAction : public FUGCMobileAction
{
	struct FName                                       MotionActionName;                                         // 0x0060(0x0008) (ZeroConstructor, Transient, IsPlainOldData)
	int                                                MotionActionIndex;                                        // 0x0068(0x0004) (ZeroConstructor, Transient, IsPlainOldData)
	unsigned char                                      UnknownData00[0x4];                                       // 0x006C(0x0004) MISSED OFFSET
};

// ScriptStruct UGCGame.UGCMobileSplineMotionAction
// 0x0000 (0x0070 - 0x0070)
struct FUGCMobileSplineMotionAction : public FUGCMobileMotionAction
{
	int                                                SplineIndex;                                              // 0x006C(0x0004) (ZeroConstructor, Transient, IsPlainOldData)
};

// ScriptStruct UGCGame.UGCMobileEvent
// 0x0048
struct FUGCMobileEvent
{
	unsigned char                                      UnknownData00[0x8];                                       // 0x0000(0x0008) MISSED OFFSET
	uint32_t                                           UUID;                                                     // 0x0008(0x0004) (Edit, ZeroConstructor, EditConst, IsPlainOldData)
	unsigned char                                      bIsGlobalEvent : 1;                                       // 0x000C(0x0001) (Edit, DisableEditOnInstance)
	unsigned char                                      bIsEnable : 1;                                            // 0x000C(0x0001) (Edit, BlueprintVisible)
	unsigned char                                      UnknownData01[0x3];                                       // 0x000D(0x0003) MISSED OFFSET
	struct FName                                       EventCategory;                                            // 0x0010(0x0008) (Edit, ZeroConstructor, DisableEditOnInstance, IsPlainOldData)
	struct FName                                       EventCategorySub;                                         // 0x0018(0x0008) (Edit, ZeroConstructor, DisableEditOnInstance, IsPlainOldData)
	struct FString                                     WrapperClassPath;                                         // 0x0020(0x0010) (Edit, ZeroConstructor, EditConst)
	class UUGCMobileEventWrapper*                      Wrapper;                                                  // 0x0030(0x0008) (BlueprintVisible, ZeroConstructor, Transient, IsPlainOldData)
	class UObject*                                     OuterObject;                                              // 0x0038(0x0008) (ZeroConstructor, Transient, IsPlainOldData)
	unsigned char                                      bOwnTheWrapper : 1;                                       // 0x0040(0x0001) (Transient)
	unsigned char                                      UnknownData02[0x7];                                       // 0x0041(0x0007) MISSED OFFSET
};

// ScriptStruct UGCGame.UGCMobileMotionEvent
// 0x0010 (0x0058 - 0x0048)
struct FUGCMobileMotionEvent : public FUGCMobileEvent
{
	struct FName                                       MotionEventName;                                          // 0x0048(0x0008) (ZeroConstructor, Transient, IsPlainOldData)
	int                                                MotionEventIndex;                                         // 0x0050(0x0004) (ZeroConstructor, Transient, IsPlainOldData)
	unsigned char                                      UnknownData00[0x4];                                       // 0x0054(0x0004) MISSED OFFSET
};

// ScriptStruct UGCGame.UGCMobileSplineMotionEvent
// 0x0000 (0x0058 - 0x0058)
struct FUGCMobileSplineMotionEvent : public FUGCMobileMotionEvent
{
	int                                                SplineIndex;                                              // 0x0054(0x0004) (ZeroConstructor, Transient, IsPlainOldData)
};

// ScriptStruct UGCGame.UGCMobileMotionSplinePointData
// 0x00F8
struct FUGCMobileMotionSplinePointData
{
	struct FVector                                     PointLocation;                                            // 0x0000(0x000C) (Edit, BlueprintVisible, IsPlainOldData)
	struct FRotator                                    PointRotation;                                            // 0x000C(0x000C) (Edit, BlueprintVisible, IsPlainOldData)
	struct FVector                                     PointScale;                                               // 0x0018(0x000C) (Edit, BlueprintVisible, IsPlainOldData)
	EUGCMobileMotionSplinePathType                     PathType;                                                 // 0x0024(0x0001) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x3];                                       // 0x0025(0x0003) MISSED OFFSET
	float                                              SpendTime;                                                // 0x0028(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData01[0x4];                                       // 0x002C(0x0004) MISSED OFFSET
	struct FUGCMobileSplineMotionAction                MoveToNextRequiredAction;                                 // 0x0030(0x0070) (Edit, BlueprintVisible)
	struct FUGCMobileSplineMotionEvent                 ArrivedBroadcastEvent;                                    // 0x00A0(0x0058) (Edit, BlueprintVisible)
};

// ScriptStruct UGCGame.UGCMobileMotionConfigData
// 0x0258
struct FUGCMobileMotionConfigData
{
	struct FName                                       IndexName;                                                // 0x0000(0x0008) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	class USceneComponent*                             TargetComponent;                                          // 0x0008(0x0008) (Edit, BlueprintVisible, ExportObject, ZeroConstructor, InstancedReference, IsPlainOldData)
	struct FUGCMobileMotionAction                      StartEventAction;                                         // 0x0010(0x0070) (Edit, BlueprintVisible)
	struct FUGCMobileMotionAction                      PauseEventAction;                                         // 0x0080(0x0070) (Edit, BlueprintVisible)
	float                                              Delay;                                                    // 0x00F0(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	EUGCMobileMotionStartType                          StartType;                                                // 0x00F4(0x0001) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	bool                                               bCycling;                                                 // 0x00F5(0x0001) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	bool                                               bCyclingBack;                                             // 0x00F6(0x0001) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x1];                                       // 0x00F7(0x0001) MISSED OFFSET
	float                                              CyclingPeriod;                                            // 0x00F8(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	float                                              CyclingPause;                                             // 0x00FC(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	float                                              CyclingBackPause;                                         // 0x0100(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	bool                                               bBackWhenPause;                                           // 0x0104(0x0001) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData01[0x3];                                       // 0x0105(0x0003) MISSED OFFSET
	float                                              PendulumCycle;                                            // 0x0108(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	float                                              Duration;                                                 // 0x010C(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	EUGCMobileMotionCompType                           Type;                                                     // 0x0110(0x0001) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	EUGCMobileMotionCompSpace                          Space;                                                    // 0x0111(0x0001) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData02[0x2];                                       // 0x0112(0x0002) MISSED OFFSET
	struct FVector                                     Velocity;                                                 // 0x0114(0x000C) (Edit, BlueprintVisible, IsPlainOldData)
	struct FVector                                     Angular;                                                  // 0x0120(0x000C) (Edit, BlueprintVisible, IsPlainOldData)
	unsigned char                                      UnknownData03[0x4];                                       // 0x012C(0x0004) MISSED OFFSET
	TArray<struct FUGCMobileMotionSplinePointData>     SplinePointData;                                          // 0x0130(0x0010) (Edit, BlueprintVisible, ZeroConstructor)
	float                                              PendulumAngle;                                            // 0x0140(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	EUGCMobilePendulumAxis                             PendulumAxis;                                             // 0x0144(0x0001) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	EUGCMobileNonUniformMotionExerciseType             ExerciseType;                                             // 0x0145(0x0001) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData04[0x2];                                       // 0x0146(0x0002) MISSED OFFSET
	float                                              AccelerateTime;                                           // 0x0148(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	struct FVector                                     Acceleration;                                             // 0x014C(0x000C) (Edit, BlueprintVisible, IsPlainOldData)
	struct FVector                                     Scale;                                                    // 0x0158(0x000C) (Edit, BlueprintVisible, IsPlainOldData)
	unsigned char                                      UnknownData05[0x4];                                       // 0x0164(0x0004) MISSED OFFSET
	struct FUGCMobileMotionAction                      ResetEventAction;                                         // 0x0168(0x0070) (Edit, BlueprintVisible)
	struct FUGCMobileMotionAction                      SplineReposEventAction;                                   // 0x01D8(0x0070)
	bool                                               bResetTransformOnResetEvent;                              // 0x0248(0x0001) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData06[0x3];                                       // 0x0249(0x0003) MISSED OFFSET
	int                                                SplineStartIndex;                                         // 0x024C(0x0004) (ZeroConstructor, Transient, IsPlainOldData)
	int                                                SplineEndIndex;                                           // 0x0250(0x0004) (ZeroConstructor, Transient, IsPlainOldData)
	unsigned char                                      UnknownData07[0x4];                                       // 0x0254(0x0004) MISSED OFFSET
};

// ScriptStruct UGCGame.UGCMMaterialDataParams
// 0x0050
struct FUGCMMaterialDataParams
{
	struct FLinearColor                                Color;                                                    // 0x0000(0x0010) (IsPlainOldData)
	float                                              Alpha;                                                    // 0x0010(0x0004) (ZeroConstructor, IsPlainOldData)
	bool                                               bIsGeometry;                                              // 0x0014(0x0001) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x3];                                       // 0x0015(0x0003) MISSED OFFSET
	struct FUGCMMaterialGeometryParams                 GeometryParams;                                           // 0x0018(0x0038)
};

// ScriptStruct UGCGame.UGCMMaterialData
// 0x0058
struct FUGCMMaterialData
{
	class UMaterialInstanceDynamic*                    Mid;                                                      // 0x0000(0x0008) (ZeroConstructor, IsPlainOldData)
	struct FUGCMMaterialDataParams                     DataParams;                                               // 0x0008(0x0050)
};

// ScriptStruct UGCGame.UGCMMaterialActorIns
// 0x0010
struct FUGCMMaterialActorIns
{
	class UMaterialInstanceDynamic*                    Mid;                                                      // 0x0000(0x0008) (ZeroConstructor, IsPlainOldData)
	class AActor*                                      UseActor;                                                 // 0x0008(0x0008) (ZeroConstructor, IsPlainOldData)
};

// ScriptStruct UGCGame.UGCMMaterialDatas
// 0x0090
struct FUGCMMaterialDatas
{
	bool                                               IsLoaded;                                                 // 0x0000(0x0001) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x7];                                       // 0x0001(0x0007) MISSED OFFSET
	class UMaterialInstance*                           MI;                                                       // 0x0008(0x0008) (ZeroConstructor, IsPlainOldData)
	struct FUGCMaterialGeometryDefaultParam            DefaultParam;                                             // 0x0010(0x0060)
	TArray<struct FUGCMMaterialData>                   DynamicMIList;                                            // 0x0070(0x0010) (ZeroConstructor)
	TArray<struct FUGCMMaterialActorIns>               ActorMIList;                                              // 0x0080(0x0010) (ZeroConstructor)
};

// ScriptStruct UGCGame.UGCMMaterialConfigInfo
// 0x0028
struct FUGCMMaterialConfigInfo
{
	bool                                               IsValid;                                                  // 0x0000(0x0001) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x3];                                       // 0x0001(0x0003) MISSED OFFSET
	int                                                ColorNum;                                                 // 0x0004(0x0004) (ZeroConstructor, IsPlainOldData)
	struct FString                                     MaterialOriginal;                                         // 0x0008(0x0010) (ZeroConstructor)
	struct FString                                     MaterialPath;                                             // 0x0018(0x0010) (ZeroConstructor)
};

// ScriptStruct UGCGame.UGCMobileMotionDataGroup
// 0x0018
struct FUGCMobileMotionDataGroup
{
	class USceneComponent*                             TargetComponent;                                          // 0x0000(0x0008) (ExportObject, ZeroConstructor, InstancedReference, IsPlainOldData)
	TArray<struct FUGCMobileMotionConfigData>          DataList;                                                 // 0x0008(0x0010) (ZeroConstructor)
};

// ScriptStruct UGCGame.UGCMobileMotionWaitHandleEvent
// 0x0018
struct FUGCMobileMotionWaitHandleEvent
{
	float                                              MotionStartTime;                                          // 0x0000(0x0004) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x4];                                       // 0x0004(0x0004) MISSED OFFSET
	TArray<unsigned char>                              WaitHandleEvent;                                          // 0x0008(0x0010) (ZeroConstructor)
};

// ScriptStruct UGCGame.UGCMobileMotionStartData
// 0x0020
struct FUGCMobileMotionStartData
{
	int                                                SyncID;                                                   // 0x0000(0x0004) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x4];                                       // 0x0004(0x0004) MISSED OFFSET
	struct FUGCMobileMotionWaitHandleEvent             WaitHandleEvent;                                          // 0x0008(0x0018)
};

// ScriptStruct UGCGame.UGCMobileBatchedMotionStartData
// 0x0018
struct FUGCMobileBatchedMotionStartData
{
	TArray<int>                                        SyncIDs;                                                  // 0x0000(0x0010) (ZeroConstructor)
	float                                              MotionStartTime;                                          // 0x0010(0x0004) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      WaitHandleEvent;                                          // 0x0014(0x0001) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x3];                                       // 0x0015(0x0003) MISSED OFFSET
};

// ScriptStruct UGCGame.UGCMobileMotionPendulumState
// 0x0020
struct FUGCMobileMotionPendulumState
{
	unsigned char                                      MotionIndex;                                              // 0x0000(0x0001) (ZeroConstructor, IsPlainOldData)
	EUGCMobileMotionCompSpace                          MotionSpace;                                              // 0x0001(0x0001) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x2];                                       // 0x0002(0x0002) MISSED OFFSET
	float                                              MiddleValueCycle;                                         // 0x0004(0x0004) (ZeroConstructor, IsPlainOldData)
	struct FVector                                     MaxTickRotate;                                            // 0x0008(0x000C) (IsPlainOldData)
	EUGCMobileMotionState                              State;                                                    // 0x0014(0x0001) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData01[0x3];                                       // 0x0015(0x0003) MISSED OFFSET
	double                                             StateTempTime;                                            // 0x0018(0x0008) (ZeroConstructor, IsPlainOldData)
};

// ScriptStruct UGCGame.UGCMobileMotionAuxiliaryData
// 0x0024
struct FUGCMobileMotionAuxiliaryData
{
	struct FVector                                     ScaleUpperThreshold;                                      // 0x0000(0x000C) (IsPlainOldData)
	struct FVector                                     ScaleLowerThreshold;                                      // 0x000C(0x000C) (IsPlainOldData)
	struct FVector                                     MotionCenter;                                             // 0x0018(0x000C) (IsPlainOldData)
};

// ScriptStruct UGCGame.UGCMobileMotionDynamicStatus
// 0x0040
struct FUGCMobileMotionDynamicStatus
{
	unsigned char                                      UnknownData00[0x40];                                      // 0x0000(0x0040) MISSED OFFSET
};

// ScriptStruct UGCGame.UGCMobileMotionStateChange
// 0x0008
struct FUGCMobileMotionStateChange
{
	int                                                MotionIndex;                                              // 0x0000(0x0004) (ZeroConstructor, IsPlainOldData)
	EUGCMobileMotionState                              OldState;                                                 // 0x0004(0x0001) (ZeroConstructor, IsPlainOldData)
	EUGCMobileMotionState                              NewState;                                                 // 0x0005(0x0001) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x2];                                       // 0x0006(0x0002) MISSED OFFSET
};

// ScriptStruct UGCGame.UGCMobileMotionInfo
// 0x0038
struct FUGCMobileMotionInfo
{
	TWeakObjectPtr<class AActor>                       MotionActor;                                              // 0x0000(0x0008) (BlueprintVisible, ZeroConstructor, IsPlainOldData)
	struct FVector                                     PrevLocation;                                             // 0x0008(0x000C) (BlueprintVisible, IsPlainOldData)
	struct FVector                                     Velocity;                                                 // 0x0014(0x000C) (BlueprintVisible, IsPlainOldData)
	unsigned char                                      UnknownData00[0x18];                                      // 0x0020(0x0018) MISSED OFFSET
};

// ScriptStruct UGCGame.UGCMobileMotionStartStopFixedData
// 0x00A8
struct FUGCMobileMotionStartStopFixedData
{
	uint32_t                                           StartEventID;                                             // 0x0000(0x0004) (ZeroConstructor, IsPlainOldData)
	uint32_t                                           PauseEventID;                                             // 0x0004(0x0004) (ZeroConstructor, IsPlainOldData)
	uint32_t                                           ResetEventID;                                             // 0x0008(0x0004) (ZeroConstructor, IsPlainOldData)
	float                                              Delay;                                                    // 0x000C(0x0004) (ZeroConstructor, IsPlainOldData)
	bool                                               bAutoStart;                                               // 0x0010(0x0001) (ZeroConstructor, IsPlainOldData)
	bool                                               bCycling;                                                 // 0x0011(0x0001) (ZeroConstructor, IsPlainOldData)
	bool                                               bCyclingBack;                                             // 0x0012(0x0001) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x1];                                       // 0x0013(0x0001) MISSED OFFSET
	float                                              CyclingPeriod;                                            // 0x0014(0x0004) (ZeroConstructor, IsPlainOldData)
	float                                              CyclingPause;                                             // 0x0018(0x0004) (ZeroConstructor, IsPlainOldData)
	float                                              CyclingBackPause;                                         // 0x001C(0x0004) (ZeroConstructor, IsPlainOldData)
	bool                                               bBackWhenPause;                                           // 0x0020(0x0001) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData01[0x3];                                       // 0x0021(0x0003) MISSED OFFSET
	float                                              Duration;                                                 // 0x0024(0x0004) (ZeroConstructor, IsPlainOldData)
	struct FUGCMobileMotionAction                      SplineReposEventAction;                                   // 0x0028(0x0070)
	TArray<struct FUGCMobileMotionSplinePointData>     SplinePointData;                                          // 0x0098(0x0010) (ZeroConstructor)
};

// ScriptStruct UGCGame.UGCMobileMotionStartStop_StateChangeInfo
// 0x0010
struct FUGCMobileMotionStartStop_StateChangeInfo
{
	int                                                MotionIndex;                                              // 0x0000(0x0004) (ZeroConstructor, IsPlainOldData)
	EFUGCMobileMotionStartStopState                    NextState;                                                // 0x0004(0x0001) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x3];                                       // 0x0005(0x0003) MISSED OFFSET
	double                                             NextStateTime;                                            // 0x0008(0x0008) (ZeroConstructor, IsPlainOldData)
};

// ScriptStruct UGCGame.UGCMobileObjectGroup
// 0x0010
struct FUGCMobileObjectGroup
{
	TArray<class UObject*>                             Objects;                                                  // 0x0000(0x0010) (ZeroConstructor)
};

// ScriptStruct UGCGame.UGCMobilePreviewActorMaterialConfig
// 0x0010
struct FUGCMobilePreviewActorMaterialConfig
{
	class UMaterialInterface*                          NormalRootMaterial;                                       // 0x0000(0x0008) (Edit, BlueprintVisible, BlueprintReadOnly, ZeroConstructor, IsPlainOldData)
	class UMaterialInterface*                          DitherMaterial;                                           // 0x0008(0x0008) (Edit, BlueprintVisible, BlueprintReadOnly, ZeroConstructor, IsPlainOldData)
};

// ScriptStruct UGCGame.UGCMobilePreviewMaterialReselectConfig_StaticSwitch
// 0x0020
struct FUGCMobilePreviewMaterialReselectConfig_StaticSwitch
{
	class UMaterialInterface*                          DefaultDitherMaterial;                                    // 0x0000(0x0008) (Edit, BlueprintVisible, BlueprintReadOnly, ZeroConstructor, IsPlainOldData)
	struct FName                                       StaticSwitchParam;                                        // 0x0008(0x0008) (Edit, BlueprintVisible, BlueprintReadOnly, ZeroConstructor, IsPlainOldData)
	bool                                               TargetValue;                                              // 0x0010(0x0001) (Edit, BlueprintVisible, BlueprintReadOnly, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x7];                                       // 0x0011(0x0007) MISSED OFFSET
	class UMaterialInterface*                          CondAchievedDitherMaterial;                               // 0x0018(0x0008) (Edit, BlueprintVisible, BlueprintReadOnly, ZeroConstructor, IsPlainOldData)
};

// ScriptStruct UGCGame.SensitiveStrStruct
// 0x0010
struct FSensitiveStrStruct
{
	int                                                map_id;                                                   // 0x0000(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	int                                                scene_id;                                                 // 0x0004(0x0004) (Edit, BlueprintVisible, ZeroConstructor, DisableEditOnInstance, IsPlainOldData)
	int                                                NameTableIndex;                                           // 0x0008(0x0004) (Edit, BlueprintVisible, ZeroConstructor, DisableEditOnInstance, IsPlainOldData)
	bool                                               IsCosData;                                                // 0x000C(0x0001) (Edit, BlueprintVisible, ZeroConstructor, DisableEditOnInstance, IsPlainOldData)
	unsigned char                                      UnknownData00[0x3];                                       // 0x000D(0x0003) MISSED OFFSET
};

// ScriptStruct UGCGame.UGCMobileSplineStyleParam
// 0x0090
struct FUGCMobileSplineStyleParam
{
	TEnumAsByte<ESplinePointType>                      LineType;                                                 // 0x0000(0x0001) (Edit, ZeroConstructor, IsPlainOldData)
	EUGCMobileSplineStyleMode                          StyleMode;                                                // 0x0001(0x0001) (Edit, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x6];                                       // 0x0002(0x0006) MISSED OFFSET
	struct FString                                     MeshPath;                                                 // 0x0008(0x0010) (Edit, ZeroConstructor)
	struct FString                                     MaterialPath;                                             // 0x0018(0x0010) (Edit, ZeroConstructor)
	TEnumAsByte<ESplineMeshAxis>                       MeshAxis;                                                 // 0x0028(0x0001) (Edit, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData01[0x3];                                       // 0x0029(0x0003) MISSED OFFSET
	struct FVector                                     MeshScale;                                                // 0x002C(0x000C) (Edit, IsPlainOldData)
	struct FName                                       MeshCustomColorKey;                                       // 0x0038(0x0008) (Edit, ZeroConstructor, IsPlainOldData)
	struct FLinearColor                                MeshCustomColor;                                          // 0x0040(0x0010) (Edit, IsPlainOldData)
	struct FString                                     ParticleLinePath;                                         // 0x0050(0x0010) (Edit, ZeroConstructor)
	bool                                               ParticleUseTangent;                                       // 0x0060(0x0001) (Edit, ZeroConstructor, IsPlainOldData)
	EUGCMobileSplinePointMode                          PointMode;                                                // 0x0061(0x0001) (Edit, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData02[0x6];                                       // 0x0062(0x0006) MISSED OFFSET
	struct FString                                     ParticlePointPath;                                        // 0x0068(0x0010) (Edit, ZeroConstructor)
	struct FVector                                     TailScale;                                                // 0x0078(0x000C) (Edit, IsPlainOldData)
	struct FVector                                     HeadScale;                                                // 0x0084(0x000C) (Edit, IsPlainOldData)
};

// ScriptStruct UGCGame.UGCMobileSplineConfigInfo
// 0x0050
struct FUGCMobileSplineConfigInfo
{
	TArray<TWeakObjectPtr<class UUGCMobileSplinePointComponent>> BindSplinePointComps;                                     // 0x0000(0x0010) (ExportObject, ZeroConstructor)
	int                                                StyleKey;                                                 // 0x0010(0x0004) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x4];                                       // 0x0014(0x0004) MISSED OFFSET
	class USplineComponent*                            SplineComp;                                               // 0x0018(0x0008) (ExportObject, ZeroConstructor, InstancedReference, IsPlainOldData)
	TArray<class USplineMeshComponent*>                SplineMeshComps;                                          // 0x0020(0x0010) (ExportObject, ZeroConstructor)
	TArray<class UParticleSystemComponent*>            ParticleSystemComps;                                      // 0x0030(0x0010) (ExportObject, ZeroConstructor)
	TArray<class UParticleSystemComponent*>            ParticlePointComps;                                       // 0x0040(0x0010) (ExportObject, ZeroConstructor)
};

// ScriptStruct UGCGame.UGCMArraySplineComponents
// 0x0010
struct FUGCMArraySplineComponents
{
	TArray<class USplineComponent*>                    Data;                                                     // 0x0000(0x0010) (ExportObject, ZeroConstructor)
};

// ScriptStruct UGCGame.UGCMArraySplineMeshComponents
// 0x0010
struct FUGCMArraySplineMeshComponents
{
	TArray<class USplineMeshComponent*>                Data;                                                     // 0x0000(0x0010) (ExportObject, ZeroConstructor)
};

// ScriptStruct UGCGame.UGCMUArrayParticleComponents
// 0x0010
struct FUGCMUArrayParticleComponents
{
	TArray<class UParticleSystemComponent*>            Data;                                                     // 0x0000(0x0010) (ExportObject, ZeroConstructor)
};

// ScriptStruct UGCGame.TextureUVTransform
// 0x0014
struct FTextureUVTransform
{
	float                                              UScale;                                                   // 0x0000(0x0004) (ZeroConstructor, IsPlainOldData)
	float                                              VScale;                                                   // 0x0004(0x0004) (ZeroConstructor, IsPlainOldData)
	float                                              UOffset;                                                  // 0x0008(0x0004) (ZeroConstructor, IsPlainOldData)
	float                                              VOffset;                                                  // 0x000C(0x0004) (ZeroConstructor, IsPlainOldData)
	float                                              UVRotation;                                               // 0x0010(0x0004) (ZeroConstructor, IsPlainOldData)
};

// ScriptStruct UGCGame.UGCMobileTerrainSerializeData
// 0x0020
struct FUGCMobileTerrainSerializeData
{
	TArray<uint16_t>                                   HeightMap;                                                // 0x0000(0x0010) (ZeroConstructor)
	TArray<struct FColor>                              WeightMap;                                                // 0x0010(0x0010) (ZeroConstructor)
};

// ScriptStruct UGCGame.LoadedMeshInfo
// 0x0020
struct FLoadedMeshInfo
{
	int                                                MeshID;                                                   // 0x0000(0x0004) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x4];                                       // 0x0004(0x0004) MISSED OFFSET
	class UStaticMesh*                                 Mesh;                                                     // 0x0008(0x0008) (ZeroConstructor, IsPlainOldData)
	struct FString                                     MeshPath;                                                 // 0x0010(0x0010) (ZeroConstructor)
};

// ScriptStruct UGCGame.LoadedTextureInfo
// 0x0020
struct FLoadedTextureInfo
{
	int                                                TextureId;                                                // 0x0000(0x0004) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x4];                                       // 0x0004(0x0004) MISSED OFFSET
	class UTexture2D*                                  Texture;                                                  // 0x0008(0x0008) (ZeroConstructor, IsPlainOldData)
	struct FString                                     TexturePath;                                              // 0x0010(0x0010) (ZeroConstructor)
};

// ScriptStruct UGCGame.WorldCleanerObjectHandlingPolicy
// 0x0018
struct FWorldCleanerObjectHandlingPolicy
{
	struct FString                                     ClassName;                                                // 0x0000(0x0010) (ZeroConstructor)
	bool                                               bDestroyOnServer;                                         // 0x0010(0x0001) (ZeroConstructor, IsPlainOldData)
	bool                                               bDestroyOnClient;                                         // 0x0011(0x0001) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x6];                                       // 0x0012(0x0006) MISSED OFFSET
};

// ScriptStruct UGCGame.RTEActorReferenceList
// 0x0010
struct FRTEActorReferenceList
{
	TArray<int>                                        ReferenceList;                                            // 0x0000(0x0010) (BlueprintVisible, ZeroConstructor)
};

// ScriptStruct UGCGame.RTEActorCacheInfo
// 0x000C
struct FRTEActorCacheInfo
{
	int                                                ItemID;                                                   // 0x0000(0x0004) (BlueprintVisible, ZeroConstructor, IsPlainOldData)
	TWeakObjectPtr<class AActor>                       Actor;                                                    // 0x0004(0x0008) (BlueprintVisible, ZeroConstructor, IsPlainOldData)
};

// ScriptStruct UGCGame.RTECreatedActorInfo
// 0x0024
struct FRTECreatedActorInfo
{
	bool                                               bCanLink;                                                 // 0x0000(0x0001) (BlueprintVisible, ZeroConstructor, IsPlainOldData)
	bool                                               bCanCombine;                                              // 0x0001(0x0001) (BlueprintVisible, ZeroConstructor, IsPlainOldData)
	bool                                               bActorEnable;                                             // 0x0002(0x0001) (BlueprintVisible, ZeroConstructor, IsPlainOldData)
	bool                                               bCanbeMultiChoose;                                        // 0x0003(0x0001) (BlueprintVisible, ZeroConstructor, IsPlainOldData)
	bool                                               bCanCopy;                                                 // 0x0004(0x0001) (BlueprintVisible, ZeroConstructor, IsPlainOldData)
	bool                                               bCanMove;                                                 // 0x0005(0x0001) (BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x2];                                       // 0x0006(0x0002) MISSED OFFSET
	int                                                ItemID;                                                   // 0x0008(0x0004) (BlueprintVisible, ZeroConstructor, IsPlainOldData)
	int                                                InstanceID;                                               // 0x000C(0x0004) (BlueprintVisible, ZeroConstructor, IsPlainOldData)
	TWeakObjectPtr<class AActor>                       TargetActor;                                              // 0x0010(0x0008) (BlueprintVisible, ZeroConstructor, IsPlainOldData)
	int                                                ActorStateType;                                           // 0x0018(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                ItemVolume;                                               // 0x001C(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                NotDoFlag;                                                // 0x0020(0x0004) (BlueprintVisible, ZeroConstructor, IsPlainOldData)
};

// ScriptStruct UGCGame.RTEObjectImage
// 0x0090
struct FRTEObjectImage
{
	bool                                               IsActorEnableTo;                                          // 0x0000(0x0001) (ZeroConstructor, IsPlainOldData)
	bool                                               IsActorEnableForm;                                        // 0x0001(0x0001) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x2];                                       // 0x0002(0x0002) MISSED OFFSET
	int                                                InstanceID;                                               // 0x0004(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                ItemID;                                                   // 0x0008(0x0004) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData01[0x4];                                       // 0x000C(0x0004) MISSED OFFSET
	struct FTransform                                  ActorTransformTo;                                         // 0x0010(0x0030) (IsPlainOldData)
	struct FTransform                                  ActorTransformFrom;                                       // 0x0040(0x0030) (IsPlainOldData)
	TWeakObjectPtr<class AActor>                       TargetActor;                                              // 0x0070(0x0008) (ZeroConstructor, IsPlainOldData)
	struct FRotator                                    ActorRotTo;                                               // 0x0078(0x000C) (IsPlainOldData)
	struct FRotator                                    ActorRotFrom;                                             // 0x0084(0x000C) (IsPlainOldData)
};

// ScriptStruct UGCGame.RTEOperateImage
// 0x0060
struct FRTEOperateImage
{
	bool                                               IsFillDataTo;                                             // 0x0000(0x0001) (ZeroConstructor, IsPlainOldData)
	bool                                               IsFillDataFrom;                                           // 0x0001(0x0001) (ZeroConstructor, IsPlainOldData)
	EObjectImageType                                   ImageType;                                                // 0x0002(0x0001) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x1];                                       // 0x0003(0x0001) MISSED OFFSET
	int                                                DataID;                                                   // 0x0004(0x0004) (ZeroConstructor, IsPlainOldData)
	TArray<struct FRTEObjectImage>                     ObjectImageList;                                          // 0x0008(0x0010) (ZeroConstructor)
	TArray<TWeakObjectPtr<class AActor>>               RecordActorTo;                                            // 0x0018(0x0010) (ZeroConstructor)
	TArray<TWeakObjectPtr<class AActor>>               RecordActorFrom;                                          // 0x0028(0x0010) (ZeroConstructor)
	TArray<unsigned char>                              RecordDataTo;                                             // 0x0038(0x0010) (ZeroConstructor)
	TArray<unsigned char>                              RecordDataFrom;                                           // 0x0048(0x0010) (ZeroConstructor)
	TWeakObjectPtr<class UUGCM_RTEFunc_Actor>          CachedActorFunc;                                          // 0x0058(0x0008) (ZeroConstructor, IsPlainOldData)
};

// ScriptStruct UGCGame.RTEOperateImageList
// 0x0018
struct FRTEOperateImageList
{
	bool                                               bIsOrderOperate;                                          // 0x0000(0x0001) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x7];                                       // 0x0001(0x0007) MISSED OFFSET
	TArray<struct FRTEOperateImage>                    ImageList;                                                // 0x0008(0x0010) (ZeroConstructor)
};

// ScriptStruct UGCGame.RTEOperateResult
// 0x0008
struct FRTEOperateResult
{
	int                                                DataID;                                                   // 0x0000(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                Position;                                                 // 0x0004(0x0004) (ZeroConstructor, IsPlainOldData)
};

// ScriptStruct UGCGame.UGCMobileEditableUICommandInfo
// 0x0058
struct FUGCMobileEditableUICommandInfo
{
	struct FString                                     Content;                                                  // 0x0000(0x0010) (ZeroConstructor)
	int                                                FontSize;                                                 // 0x0010(0x0004) (ZeroConstructor, IsPlainOldData)
	struct FLinearColor                                TextColor;                                                // 0x0014(0x0010) (IsPlainOldData)
	int                                                TextHoriAlign;                                            // 0x0024(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                TextVertAlign;                                            // 0x0028(0x0004) (ZeroConstructor, IsPlainOldData)
	float                                              TextBorderWidth;                                          // 0x002C(0x0004) (ZeroConstructor, IsPlainOldData)
	struct FLinearColor                                TextBorderColor;                                          // 0x0030(0x0010) (IsPlainOldData)
	float                                              TextBorderAlpha;                                          // 0x0040(0x0004) (ZeroConstructor, IsPlainOldData)
	struct FVector2D                                   TextPos;                                                  // 0x0044(0x0008) (IsPlainOldData)
	float                                              TextAngle;                                                // 0x004C(0x0004) (ZeroConstructor, IsPlainOldData)
	struct FVector2D                                   TextSize;                                                 // 0x0050(0x0008) (IsPlainOldData)
};

// ScriptStruct UGCGame.RTEViewTargetSensitivityInfo
// 0x0018
struct FRTEViewTargetSensitivityInfo
{
	struct FVector                                     ViewTargetMoveRateFree;                                   // 0x0000(0x000C) (Edit, IsPlainOldData)
	struct FVector                                     ViewTargetMoveRateNormal;                                 // 0x000C(0x000C) (Edit, IsPlainOldData)
};

// ScriptStruct UGCGame.RTEViewTargetRotatorInfo
// 0x0040
struct FRTEViewTargetRotatorInfo
{
	bool                                               bIsTransition;                                            // 0x0000(0x0001) (ZeroConstructor, IsPlainOldData)
	ERTEMViewTargetMoveType                            TargetMoveType;                                           // 0x0001(0x0001) (Edit, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x2];                                       // 0x0002(0x0002) MISSED OFFSET
	float                                              CurAlpha;                                                 // 0x0004(0x0004) (ZeroConstructor, IsPlainOldData)
	float                                              TotalTime;                                                // 0x0008(0x0004) (ZeroConstructor, IsPlainOldData)
	float                                              CurTime;                                                  // 0x000C(0x0004) (ZeroConstructor, IsPlainOldData)
	struct FRotator                                    DestinRotator;                                            // 0x0010(0x000C) (IsPlainOldData)
	struct FRotator                                    SourceRotator;                                            // 0x001C(0x000C) (IsPlainOldData)
	struct FVector2D                                   TimeRange;                                                // 0x0028(0x0008) (Edit, IsPlainOldData)
	struct FVector2D                                   AngleRange;                                               // 0x0030(0x0008) (Edit, IsPlainOldData)
	class UCurveFloat*                                 LerpCurve;                                                // 0x0038(0x0008) (Edit, ZeroConstructor, IsPlainOldData)
};

// ScriptStruct UGCGame.RTEViewTargetLocationInfo
// 0x0040
struct FRTEViewTargetLocationInfo
{
	bool                                               bIsTransition;                                            // 0x0000(0x0001) (ZeroConstructor, IsPlainOldData)
	ERTEMViewTargetMoveType                            TargetMoveType;                                           // 0x0001(0x0001) (Edit, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x2];                                       // 0x0002(0x0002) MISSED OFFSET
	float                                              CurAlpha;                                                 // 0x0004(0x0004) (ZeroConstructor, IsPlainOldData)
	float                                              TotalTime;                                                // 0x0008(0x0004) (ZeroConstructor, IsPlainOldData)
	float                                              CurTime;                                                  // 0x000C(0x0004) (ZeroConstructor, IsPlainOldData)
	struct FVector                                     DestinLocation;                                           // 0x0010(0x000C) (IsPlainOldData)
	struct FVector                                     SourceLocation;                                           // 0x001C(0x000C) (IsPlainOldData)
	struct FVector2D                                   TimeRange;                                                // 0x0028(0x0008) (Edit, IsPlainOldData)
	struct FVector2D                                   DistanceRange;                                            // 0x0030(0x0008) (Edit, IsPlainOldData)
	class UCurveFloat*                                 LerpCurve;                                                // 0x0038(0x0008) (Edit, ZeroConstructor, IsPlainOldData)
};

// ScriptStruct UGCGame.RTEFingerInfo
// 0x001C
struct FRTEFingerInfo
{
	bool                                               IsMoved;                                                  // 0x0000(0x0001) (ZeroConstructor, IsPlainOldData)
	TEnumAsByte<ETouchIndex>                           FingerIndex;                                              // 0x0001(0x0001) (ZeroConstructor, IsPlainOldData)
	ERTEFingerMotionType                               FingerMotionType;                                         // 0x0002(0x0001) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x1];                                       // 0x0003(0x0001) MISSED OFFSET
	struct FVector                                     ScreenPoint;                                              // 0x0004(0x000C) (IsPlainOldData)
	struct FVector                                     WorldPoint;                                               // 0x0010(0x000C) (IsPlainOldData)
};

// ScriptStruct UGCGame.RTESelectActorInfo
// 0x001C
struct FRTESelectActorInfo
{
	TEnumAsByte<ETouchIndex>                           FingerIndex;                                              // 0x0000(0x0001) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x3];                                       // 0x0001(0x0003) MISSED OFFSET
	TWeakObjectPtr<class AActor>                       SelectActor;                                              // 0x0004(0x0008) (ZeroConstructor, IsPlainOldData)
	struct FVector                                     DragOffset;                                               // 0x000C(0x000C) (IsPlainOldData)
	int                                                CurSelectNum;                                             // 0x0018(0x0004) (ZeroConstructor, IsPlainOldData)
};

// ScriptStruct UGCGame.IntervalParameterValueItem
// 0x0008
struct FIntervalParameterValueItem
{
	EGridIntervalType                                  GridIntervalType;                                         // 0x0000(0x0001) (Edit, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x3];                                       // 0x0001(0x0003) MISSED OFFSET
	float                                              IntervalParameterValue;                                   // 0x0004(0x0004) (Edit, ZeroConstructor, IsPlainOldData)
};

// ScriptStruct UGCGame.AutoAdjustGridIntervalItem
// 0x000C
struct FAutoAdjustGridIntervalItem
{
	EGridIntervalType                                  GridIntervalType;                                         // 0x0000(0x0001) (Edit, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x3];                                       // 0x0001(0x0003) MISSED OFFSET
	float                                              MinDistance;                                              // 0x0004(0x0004) (Edit, ZeroConstructor, IsPlainOldData)
	float                                              MaxDistance;                                              // 0x0008(0x0004) (Edit, ZeroConstructor, IsPlainOldData)
};

// ScriptStruct UGCGame.UGCMobile_RTELockInfo
// 0x000C
struct FUGCMobile_RTELockInfo
{
	unsigned char                                      UnknownData00[0xC];                                       // 0x0000(0x000C) MISSED OFFSET
};

// ScriptStruct UGCGame.UGCMobSpawnerMobConfig
// 0x0068
struct FUGCMobSpawnerMobConfig
{
	EUGCMobSpawnerConfigMode                           ConfigMode;                                               // 0x0000(0x0001) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x7];                                       // 0x0001(0x0007) MISSED OFFSET
	class UClass*                                      MobClass;                                                 // 0x0008(0x0008) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	int                                                MobGroupID;                                               // 0x0010(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData01[0x4];                                       // 0x0014(0x0004) MISSED OFFSET
	TMap<struct FString, struct FString>               CustomParam;                                              // 0x0018(0x0050) (Edit, BlueprintVisible, ZeroConstructor)
};

// ScriptStruct UGCGame.UGCSpawnWaveSpawnerInfo
// 0x0078
struct FUGCSpawnWaveSpawnerInfo
{
	class AUGCMobSpawner*                              Spawner;                                                  // 0x0000(0x0008) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	bool                                               bOverrideMobConfig;                                       // 0x0008(0x0001) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x7];                                       // 0x0009(0x0007) MISSED OFFSET
	struct FUGCMobSpawnerMobConfig                     MobConfig;                                                // 0x0010(0x0068) (Edit, BlueprintVisible)
};

// ScriptStruct UGCGame.UGCSpawnWave
// 0x0018
struct FUGCSpawnWave
{
	TArray<struct FUGCSpawnWaveSpawnerInfo>            Spawners;                                                 // 0x0000(0x0010) (Edit, BlueprintVisible, ZeroConstructor)
	EUGCSpawnWaveStartCondition                        WaveStartCondition;                                       // 0x0010(0x0001) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x3];                                       // 0x0011(0x0003) MISSED OFFSET
	float                                              StartDelayTime;                                           // 0x0014(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
};

// ScriptStruct UGCGame.UGCMotionSplinePointData
// 0x0100
struct FUGCMotionSplinePointData
{
	struct FTransform                                  PointTransform;                                           // 0x0000(0x0030) (Edit, IsPlainOldData)
	EUGCMobileMotionSplinePathType                     PathType;                                                 // 0x0030(0x0001) (Edit, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x3];                                       // 0x0031(0x0003) MISSED OFFSET
	float                                              SpendTime;                                                // 0x0034(0x0004) (Edit, ZeroConstructor, IsPlainOldData)
	struct FUGCMobileSplineMotionAction                MoveToNextRequiredAction;                                 // 0x0038(0x0070)
	struct FUGCMobileSplineMotionEvent                 ArrivedBroadcastEvent;                                    // 0x00A8(0x0058)
};

// ScriptStruct UGCGame.UGCMotionConfigData
// 0x01E0
struct FUGCMotionConfigData
{
	struct FName                                       IndexName;                                                // 0x0000(0x0008) (ZeroConstructor, IsPlainOldData)
	class USceneComponent*                             TargetComponent;                                          // 0x0008(0x0008) (ExportObject, ZeroConstructor, InstancedReference, IsPlainOldData)
	struct FUGCMobileMotionAction                      StartEventAction;                                         // 0x0010(0x0070)
	struct FUGCMobileMotionAction                      PauseEventAction;                                         // 0x0080(0x0070)
	float                                              Delay;                                                    // 0x00F0(0x0004) (Edit, ZeroConstructor, IsPlainOldData)
	EUGCMotionCompType                                 Type;                                                     // 0x00F4(0x0001) (Edit, ZeroConstructor, IsPlainOldData)
	bool                                               bAutoStart;                                               // 0x00F5(0x0001) (Edit, ZeroConstructor, IsPlainOldData)
	bool                                               bCycling;                                                 // 0x00F6(0x0001) (Edit, ZeroConstructor, IsPlainOldData)
	bool                                               bCyclingBack;                                             // 0x00F7(0x0001) (ZeroConstructor, IsPlainOldData)
	float                                              CyclingPeriod;                                            // 0x00F8(0x0004) (Edit, ZeroConstructor, IsPlainOldData)
	float                                              CyclingPause;                                             // 0x00FC(0x0004) (ZeroConstructor, IsPlainOldData)
	float                                              CyclingBackPause;                                         // 0x0100(0x0004) (ZeroConstructor, IsPlainOldData)
	bool                                               bBackWhenPause;                                           // 0x0104(0x0001) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x3];                                       // 0x0105(0x0003) MISSED OFFSET
	float                                              Duration;                                                 // 0x0108(0x0004) (Edit, ZeroConstructor, IsPlainOldData)
	EUGCMobileMotionCompSpace                          Space;                                                    // 0x010C(0x0001) (Edit, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData01[0x3];                                       // 0x010D(0x0003) MISSED OFFSET
	struct FVector                                     Velocity;                                                 // 0x0110(0x000C) (Edit, IsPlainOldData)
	struct FVector                                     Angular;                                                  // 0x011C(0x000C) (Edit, IsPlainOldData)
	float                                              AccelerateTime;                                           // 0x0128(0x0004) (Edit, ZeroConstructor, IsPlainOldData)
	struct FVector                                     Scale;                                                    // 0x012C(0x000C) (Edit, IsPlainOldData)
	struct FVector                                     Acceleration;                                             // 0x0138(0x000C) (Edit, IsPlainOldData)
	struct FVector                                     PendulumAxis;                                             // 0x0144(0x000C) (Edit, IsPlainOldData)
	float                                              PendulumCycle;                                            // 0x0150(0x0004) (Edit, ZeroConstructor, IsPlainOldData)
	float                                              PendulumAngle;                                            // 0x0154(0x0004) (Edit, ZeroConstructor, IsPlainOldData)
	TArray<struct FUGCMotionSplinePointData>           SplinePointData;                                          // 0x0158(0x0010) (Edit, ZeroConstructor)
	struct FUGCMobileMotionAction                      ResetEventAction;                                         // 0x0168(0x0070)
	bool                                               bResetTransformOnResetEvent;                              // 0x01D8(0x0001) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData02[0x7];                                       // 0x01D9(0x0007) MISSED OFFSET
};

// ScriptStruct UGCGame.UGCMPreviewSceneCaptureInfo
// 0x0018
struct FUGCMPreviewSceneCaptureInfo
{
	struct FString                                     Key;                                                      // 0x0000(0x0010) (ZeroConstructor, Transient)
	class AActor*                                      CaptureActor;                                             // 0x0010(0x0008) (ZeroConstructor, Transient, IsPlainOldData)
};

// ScriptStruct UGCGame.UGCMPreviewSceneFocusInfo
// 0x0030
struct FUGCMPreviewSceneFocusInfo
{
	bool                                               bFocusLocked;                                             // 0x0000(0x0001) (ZeroConstructor, Transient, IsPlainOldData)
	unsigned char                                      UnknownData00[0x7];                                       // 0x0001(0x0007) MISSED OFFSET
	class AActor*                                      FocusActor;                                               // 0x0008(0x0008) (ZeroConstructor, Transient, IsPlainOldData)
	struct FVector                                     FocusPosition;                                            // 0x0010(0x000C) (Transient, IsPlainOldData)
	float                                              FocusDistance;                                            // 0x001C(0x0004) (ZeroConstructor, Transient, IsPlainOldData)
	struct FRotator                                    FocusRotator;                                             // 0x0020(0x000C) (Transient, IsPlainOldData)
	unsigned char                                      UnknownData01[0x4];                                       // 0x002C(0x0004) MISSED OFFSET
};

// ScriptStruct UGCGame.UGCMPreviewSceneInfo
// 0x0020
struct FUGCMPreviewSceneInfo
{
	struct FString                                     Key;                                                      // 0x0000(0x0010) (ZeroConstructor, Transient)
	class UUGCMPreviewScene*                           PreviewScene;                                             // 0x0010(0x0008) (ZeroConstructor, Transient, IsPlainOldData)
	class UImage*                                      BindImage;                                                // 0x0018(0x0008) (ExportObject, ZeroConstructor, Transient, InstancedReference, IsPlainOldData)
};

// ScriptStruct UGCGame.UGCMobileItemOperateTableData
// 0x0030
struct FUGCMobileItemOperateTableData
{
	unsigned char                                      UnknownData00[0x30];                                      // 0x0000(0x0030) MISSED OFFSET
};

// ScriptStruct UGCGame.UGCMSerializationPriorityConfig
// 0x0008
struct FUGCMSerializationPriorityConfig
{
	int                                                CategoryL2;                                               // 0x0000(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                Priority;                                                 // 0x0004(0x0004) (ZeroConstructor, IsPlainOldData)
};

// ScriptStruct UGCGame.UGCMSerializeVersionConfig
// 0x0020
struct FUGCMSerializeVersionConfig
{
	struct FGuid                                       Guid;                                                     // 0x0000(0x0010) (IsPlainOldData)
	int                                                version;                                                  // 0x0010(0x0004) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x4];                                       // 0x0014(0x0004) MISSED OFFSET
	struct FName                                       FriendlyName;                                             // 0x0018(0x0008) (ZeroConstructor, IsPlainOldData)
};

// ScriptStruct UGCGame.UGCMMapData
// 0x00A0
struct FUGCMMapData
{
	unsigned char                                      UnknownData00[0xA0];                                      // 0x0000(0x00A0) MISSED OFFSET
};

// ScriptStruct UGCGame.ActorGroup
// 0x0040
struct FActorGroup
{
	TArray<class AActor*>                              Actors;                                                   // 0x0000(0x0010) (ZeroConstructor)
	TArray<class AActor*>                              RootActors;                                               // 0x0010(0x0010) (ZeroConstructor)
	class AActor*                                      RootActor;                                                // 0x0020(0x0008) (ZeroConstructor, IsPlainOldData)
	TArray<class AActor*>                              SelfCreateActors;                                         // 0x0028(0x0010) (ZeroConstructor)
	bool                                               bAttachedToRoot;                                          // 0x0038(0x0001) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x3];                                       // 0x0039(0x0003) MISSED OFFSET
	float                                              GroupRootDisSquaredTolerance;                             // 0x003C(0x0004) (ZeroConstructor, IsPlainOldData)
};

// ScriptStruct UGCGame.HitBoxData
// 0x0018
struct FHitBoxData
{
	struct FBodyTypeDef                                BodyTypeDef;                                              // 0x0000(0x0008) (Edit)
	struct FString                                     HitBoxTag;                                                // 0x0008(0x0010) (Edit, ZeroConstructor)
};

// ScriptStruct UGCGame.WrapperActorListStruct
// 0x0010
struct FWrapperActorListStruct
{
	TArray<class AUGCPickUpWrapperActor*>              Array;                                                    // 0x0000(0x0010) (Edit, BlueprintVisible, ZeroConstructor)
};

// ScriptStruct UGCGame.UGCCrossHairPreset
// 0x0018
struct FUGCCrossHairPreset
{
	EUGCCrossHairPresetType                            Type;                                                     // 0x0000(0x0001) (Edit, BlueprintVisible, BlueprintReadOnly, ZeroConstructor, DisableEditOnInstance, IsPlainOldData)
	unsigned char                                      UnknownData00[0x7];                                       // 0x0001(0x0007) MISSED OFFSET
	TArray<struct FWeaponCrossHairPerformData>         CrossHairData;                                            // 0x0008(0x0010) (Edit, BlueprintVisible, BlueprintReadOnly, ZeroConstructor, DisableEditOnInstance)
};

// ScriptStruct UGCGame.UGCExtraBulletConfig_Rep
// 0x0060
struct FUGCExtraBulletConfig_Rep
{
	int                                                AmmoID;                                                   // 0x0000(0x0004) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x4];                                       // 0x0004(0x0004) MISSED OFFSET
	struct FUGCExtraBulletConfig                       UGCExtraBulletConfig;                                     // 0x0008(0x0058)
};

// ScriptStruct UGCGame.UGCSpawnItem
// 0x0008
struct FUGCSpawnItem
{
	int                                                ItemID;                                                   // 0x0000(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	int                                                Count;                                                    // 0x0004(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
};

// ScriptStruct UGCGame.UGCSpawnItemGroup
// 0x0018
struct FUGCSpawnItemGroup
{
	TArray<struct FUGCSpawnItem>                       ItemList;                                                 // 0x0000(0x0010) (Edit, BlueprintVisible, ZeroConstructor)
	int64_t                                            weight;                                                   // 0x0010(0x0008) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
};

// ScriptStruct UGCGame.UGCSpawnSpotItemGroup
// 0x0018
struct FUGCSpawnSpotItemGroup
{
	TArray<struct FUGCSpawnSpotItem>                   ItemList;                                                 // 0x0000(0x0010) (Edit, BlueprintVisible, ZeroConstructor)
	int                                                weight;                                                   // 0x0010(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x4];                                       // 0x0014(0x0004) MISSED OFFSET
};

// ScriptStruct UGCGame.UGCTakePhotoParam
// 0x0018
struct FUGCTakePhotoParam
{
	struct FVector                                     CameraLocation;                                           // 0x0000(0x000C) (IsPlainOldData)
	struct FRotator                                    CameraRotation;                                           // 0x000C(0x000C) (IsPlainOldData)
};

// ScriptStruct UGCGame.UGCTaskInfo
// 0x0010
struct FUGCTaskInfo
{
	int                                                TaskID;                                                   // 0x0000(0x0004) (BlueprintVisible, ZeroConstructor, IsPlainOldData)
	int                                                TaskType;                                                 // 0x0004(0x0004) (BlueprintVisible, ZeroConstructor, IsPlainOldData)
	int                                                Progress;                                                 // 0x0008(0x0004) (BlueprintVisible, ZeroConstructor, IsPlainOldData)
	EUGCTaskState                                      TaskState;                                                // 0x000C(0x0001) (BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x3];                                       // 0x000D(0x0003) MISSED OFFSET
};

// ScriptStruct UGCGame.UGCLevelTaskPlayerData
// 0x0018
struct FUGCLevelTaskPlayerData
{
	int                                                Level;                                                    // 0x0000(0x0004) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x4];                                       // 0x0004(0x0004) MISSED OFFSET
	TArray<struct FUGCTaskInfo>                        TaskInfoList;                                             // 0x0008(0x0010) (ZeroConstructor)
};

// ScriptStruct UGCGame.UGCPercentTaskLineAwardState
// 0x0008
struct FUGCPercentTaskLineAwardState
{
	int                                                Percent;                                                  // 0x0000(0x0004) (ZeroConstructor, IsPlainOldData)
	EUGCTaskLineAwardState                             AwardState;                                               // 0x0004(0x0001) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x3];                                       // 0x0005(0x0003) MISSED OFFSET
};

// ScriptStruct UGCGame.UGCPercentTaskPlayerData
// 0x0028
struct FUGCPercentTaskPlayerData
{
	TArray<struct FUGCPercentTaskLineAwardState>       AwardStateList;                                           // 0x0000(0x0010) (ZeroConstructor)
	TArray<struct FUGCTaskInfo>                        TaskInfoList;                                             // 0x0010(0x0010) (ZeroConstructor)
	int64_t                                            LastResetTime;                                            // 0x0020(0x0008) (ZeroConstructor, IsPlainOldData)
};

// ScriptStruct UGCGame.UGCTaskPlayerData
// 0x0040
struct FUGCTaskPlayerData
{
	EUGCTaskLineType                                   TaskLineType;                                             // 0x0000(0x0001) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x3];                                       // 0x0001(0x0003) MISSED OFFSET
	int                                                TaskLineProgress;                                         // 0x0004(0x0004) (ZeroConstructor, IsPlainOldData)
	TArray<struct FUGCLevelTaskPlayerData>             LevelTaskPlayerData;                                      // 0x0008(0x0010) (ZeroConstructor)
	struct FUGCPercentTaskPlayerData                   PercentTaskPlayerData;                                    // 0x0018(0x0028)
};

// ScriptStruct UGCGame.UGCPercentTaskLineTaskList
// 0x0010
struct FUGCPercentTaskLineTaskList
{
	TArray<class UUGCTaskBase*>                        DSTaskList;                                               // 0x0000(0x0010) (ExportObject, ZeroConstructor)
};

// ScriptStruct UGCGame.UGCLevelTaskLineTask
// 0x0018
struct FUGCLevelTaskLineTask
{
	int                                                Level;                                                    // 0x0000(0x0004) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x4];                                       // 0x0004(0x0004) MISSED OFFSET
	TArray<class UUGCTaskBase*>                        DSTaskList;                                               // 0x0008(0x0010) (ExportObject, ZeroConstructor)
};

// ScriptStruct UGCGame.UGCLevelTaskLineTaskList
// 0x0010
struct FUGCLevelTaskLineTaskList
{
	TArray<struct FUGCLevelTaskLineTask>               LevelTaskList;                                            // 0x0000(0x0010) (ZeroConstructor)
};

// ScriptStruct UGCGame.UGCPlayerAvatarInfo
// 0x0038
struct FUGCPlayerAvatarInfo
{
	int64_t                                            UID;                                                      // 0x0000(0x0008) (BlueprintVisible, BlueprintReadOnly, ZeroConstructor, IsPlainOldData)
	int64_t                                            PlayerKey;                                                // 0x0008(0x0008) (BlueprintVisible, BlueprintReadOnly, ZeroConstructor, IsPlainOldData)
	struct FString                                     PlayerName;                                               // 0x0010(0x0010) (BlueprintVisible, BlueprintReadOnly, ZeroConstructor)
	int                                                Gender;                                                   // 0x0020(0x0004) (BlueprintVisible, BlueprintReadOnly, ZeroConstructor, IsPlainOldData)
	int                                                RealGender;                                               // 0x0024(0x0004) (BlueprintVisible, BlueprintReadOnly, ZeroConstructor, IsPlainOldData)
	TArray<int>                                        AvatarItemList;                                           // 0x0028(0x0010) (BlueprintVisible, BlueprintReadOnly, ZeroConstructor)
};

// ScriptStruct UGCGame.UGCTeamPlayerAvatarInfo
// 0x0010
struct FUGCTeamPlayerAvatarInfo
{
	TArray<struct FUGCPlayerAvatarInfo>                PlayerAvatarList;                                         // 0x0000(0x0010) (BlueprintVisible, BlueprintReadOnly, ZeroConstructor)
};

// ScriptStruct UGCGame.UGCVehicleGearData
// 0x000C
struct FUGCVehicleGearData
{
	float                                              Ratio;                                                    // 0x0000(0x0004) (Edit, ZeroConstructor, IsPlainOldData)
	float                                              DownRatio;                                                // 0x0004(0x0004) (Edit, ZeroConstructor, IsPlainOldData)
	float                                              UpRatio;                                                  // 0x0008(0x0004) (Edit, ZeroConstructor, IsPlainOldData)
};

// ScriptStruct UGCGame.UGCWheeledVehicleEngineData
// 0x00A0
struct FUGCWheeledVehicleEngineData
{
	struct FRuntimeFloatCurve                          TorqueCurve;                                              // 0x0000(0x0078) (Edit)
	float                                              MaxRPM;                                                   // 0x0078(0x0004) (Edit, ZeroConstructor, IsPlainOldData)
	float                                              MOI;                                                      // 0x007C(0x0004) (Edit, ZeroConstructor, IsPlainOldData)
	TArray<struct FUGCVehicleGearData>                 ForwardGears;                                             // 0x0080(0x0010) (Edit, ZeroConstructor)
	float                                              FinalRatio;                                               // 0x0090(0x0004) (Edit, ZeroConstructor, IsPlainOldData)
	bool                                               bUseGearAutoBox;                                          // 0x0094(0x0001) (Edit, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x3];                                       // 0x0095(0x0003) MISSED OFFSET
	float                                              GearSwitchTime;                                           // 0x0098(0x0004) (Edit, ZeroConstructor, IsPlainOldData)
	float                                              GearAutoBoxLatency;                                       // 0x009C(0x0004) (Edit, ZeroConstructor, IsPlainOldData)
};

// ScriptStruct UGCGame.UGCWheeledVehicleTurnData
// 0x0080
struct FUGCWheeledVehicleTurnData
{
	struct FVehicleInputRate                           SteeringInputRate;                                        // 0x0000(0x0008) (Edit)
	struct FRuntimeFloatCurve                          SteeringCurve;                                            // 0x0008(0x0078) (Edit)
};

// ScriptStruct UGCGame.UGCTireConfigMaterialFriction
// 0x0010
struct FUGCTireConfigMaterialFriction
{
	class UPhysicalMaterial*                           PhysicalMaterial;                                         // 0x0000(0x0008) (Edit, ZeroConstructor, IsPlainOldData)
	float                                              FrictionScale;                                            // 0x0008(0x0004) (Edit, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x4];                                       // 0x000C(0x0004) MISSED OFFSET
};

// ScriptStruct UGCGame.UGCWheeledVehicleTireData
// 0x0020
struct FUGCWheeledVehicleTireData
{
	float                                              FrictionScale;                                            // 0x0000(0x0004) (Edit, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x4];                                       // 0x0004(0x0004) MISSED OFFSET
	TArray<struct FUGCTireConfigMaterialFriction>      TireFrictionScales;                                       // 0x0008(0x0010) (Edit, ZeroConstructor)
	float                                              LongStiff;                                                // 0x0018(0x0004) (Edit, ZeroConstructor, IsPlainOldData)
	float                                              LatStiff;                                                 // 0x001C(0x0004) (Edit, ZeroConstructor, IsPlainOldData)
};

// ScriptStruct UGCGame.UGCVehicleWeaponDataConfig
// 0x0040
struct FUGCVehicleWeaponDataConfig
{
	struct FName                                       WeaponName;                                               // 0x0000(0x0008) (Edit, ZeroConstructor, IsPlainOldData)
	class UUGCVehicleWeaponDataAsset*                  WeaponTemplate;                                           // 0x0008(0x0008) (Edit, ZeroConstructor, IsPlainOldData)
	struct FTransform                                  WeaponOffset;                                             // 0x0010(0x0030) (Edit, IsPlainOldData)
};

// ScriptStruct UGCGame.UGCVehicleSeatWeaponDataConfig
// 0x0050
struct FUGCVehicleSeatWeaponDataConfig
{
	class UUGCVehicleSeatDataAsset*                    SeatTemplate;                                             // 0x0000(0x0008) (Edit, ZeroConstructor, IsPlainOldData)
	int                                                EnableWeaponIndex;                                        // 0x0008(0x0004) (Edit, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x4];                                       // 0x000C(0x0004) MISSED OFFSET
	class UClass*                                      VehicleWeaponClass;                                       // 0x0010(0x0008) (Edit, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData01[0x8];                                       // 0x0018(0x0008) MISSED OFFSET
	struct FTransform                                  WeaponOffset;                                             // 0x0020(0x0030) (Edit, IsPlainOldData)
};

// ScriptStruct UGCGame.UGCVehicleSeatDataConfig
// 0x00D0
struct FUGCVehicleSeatDataConfig
{
	bool                                               bOverrideDefaultConfig;                                   // 0x0000(0x0001) (Edit, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x7];                                       // 0x0001(0x0007) MISSED OFFSET
	class UUGCVehicleSeatDataAsset*                    SeatTemplate;                                             // 0x0008(0x0008) (Edit, ZeroConstructor, IsPlainOldData)
	bool                                               bHideTemplateMesh;                                        // 0x0010(0x0001) (Edit, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData01[0xF];                                       // 0x0011(0x000F) MISSED OFFSET
	struct FTransform                                  SeatOffset;                                               // 0x0020(0x0030) (IsPlainOldData)
	struct FTransform                                  LeaveOffset;                                              // 0x0050(0x0030) (Edit, IsPlainOldData)
	int                                                EnableWeaponIndex;                                        // 0x0080(0x0004) (Edit, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData02[0x4];                                       // 0x0084(0x0004) MISSED OFFSET
	class UClass*                                      VehicleWeaponClass;                                       // 0x0088(0x0008) (Edit, ZeroConstructor, IsPlainOldData)
	struct FTransform                                  WeaponOffset;                                             // 0x0090(0x0030) (Edit, IsPlainOldData)
	TArray<struct FUGCVehicleSeatWeaponDataConfig>     PluralWeaponConfigs;                                      // 0x00C0(0x0010) (Edit, ZeroConstructor)
};

// ScriptStruct UGCGame.UGCVehiclePhysicsShape
// 0x0044
struct FUGCVehiclePhysicsShape
{
	EFUGCVehiclePhysicsShapeType                       ShapeType;                                                // 0x0000(0x0001) (Edit, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x3];                                       // 0x0001(0x0003) MISSED OFFSET
	struct FVector                                     Center;                                                   // 0x0004(0x000C) (Edit, IsPlainOldData)
	struct FVector                                     Center2;                                                  // 0x0010(0x000C) (Edit, IsPlainOldData)
	float                                              Radius;                                                   // 0x001C(0x0004) (Edit, ZeroConstructor, IsPlainOldData)
	struct FVector                                     BoxCenter;                                                // 0x0020(0x000C) (Edit, IsPlainOldData)
	struct FVector                                     BoxEndpoint;                                              // 0x002C(0x000C) (Edit, IsPlainOldData)
	struct FRotator                                    BoxRotator;                                               // 0x0038(0x000C) (Edit, IsPlainOldData)
};

// ScriptStruct UGCGame.UGCVehicleHitHandleSingleConfig
// 0x0010
struct FUGCVehicleHitHandleSingleConfig
{
	class UClass*                                      HitTarget;                                                // 0x0000(0x0008) (Edit, ZeroConstructor, IsPlainOldData)
	class UClass*                                      HitHandle;                                                // 0x0008(0x0008) (Edit, ZeroConstructor, IsPlainOldData)
};

// ScriptStruct UGCGame.UGCWheeledVehicleMiscellaneousData
// 0x002C
struct FUGCWheeledVehicleMiscellaneousData
{
	float                                              DragCoefficient;                                          // 0x0000(0x0004) (Edit, ZeroConstructor, IsPlainOldData)
	float                                              BrakeTorqueBase;                                          // 0x0004(0x0004) (ZeroConstructor, IsPlainOldData)
	float                                              BrakeTorqueCoefficient;                                   // 0x0008(0x0004) (Edit, ZeroConstructor, IsPlainOldData)
	float                                              HandBrakeTorqueBase;                                      // 0x000C(0x0004) (ZeroConstructor, IsPlainOldData)
	float                                              HandBrakeTorqueCoefficient;                               // 0x0010(0x0004) (Edit, ZeroConstructor, IsPlainOldData)
	struct FVehicleInputRate                           ThrottleInputRate;                                        // 0x0014(0x0008) (Edit)
	struct FVehicleInputRate                           BrakeInputRate;                                           // 0x001C(0x0008) (Edit)
	struct FVehicleInputRate                           HandbrakeInputRate;                                       // 0x0024(0x0008) (Edit)
};

// ScriptStruct UGCGame.UGCVirtualItemDataAssetInfo
// 0x00B8
struct FUGCVirtualItemDataAssetInfo
{
	int                                                ItemID;                                                   // 0x0000(0x0004) (Edit, ZeroConstructor, EditConst, IsPlainOldData)
	unsigned char                                      UnknownData00[0x4];                                       // 0x0004(0x0004) MISSED OFFSET
	struct FString                                     ItemName;                                                 // 0x0008(0x0010) (Edit, ZeroConstructor)
	int                                                ItemType;                                                 // 0x0018(0x0004) (Edit, ZeroConstructor, IsPlainOldData)
	int                                                ItemSubType;                                              // 0x001C(0x0004) (Edit, ZeroConstructor, IsPlainOldData)
	int                                                MaxCount;                                                 // 0x0020(0x0004) (Edit, ZeroConstructor, IsPlainOldData)
	int                                                WeightforOrder;                                           // 0x0024(0x0004) (Edit, ZeroConstructor, IsPlainOldData)
	struct FString                                     BigWorldBackpackTab;                                      // 0x0028(0x0010) (Edit, ZeroConstructor)
	unsigned char                                      UnknownData01[0x28];                                      // 0x0038(0x0028) UNKNOWN PROPERTY: SoftObjectProperty UGCGame.UGCVirtualItemDataAssetInfo.ItemBigIcon_n
	unsigned char                                      UnknownData02[0x28];                                      // 0x0060(0x0028) UNKNOWN PROPERTY: SoftObjectProperty UGCGame.UGCVirtualItemDataAssetInfo.ItemSmallIcon_n
	struct FString                                     ItemDesc;                                                 // 0x0088(0x0010) (Edit, ZeroConstructor)
	int                                                ItemQuality;                                              // 0x0098(0x0004) (Edit, ZeroConstructor, IsPlainOldData)
	int                                                TimeLimitType;                                            // 0x009C(0x0004) (Edit, ZeroConstructor, IsPlainOldData)
	struct FString                                     ExTime;                                                   // 0x00A0(0x0010) (Edit, ZeroConstructor)
	int                                                ValidHours;                                               // 0x00B0(0x0004) (Edit, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData03[0x4];                                       // 0x00B4(0x0004) MISSED OFFSET
};

// ScriptStruct UGCGame.SubModuleConfig
// 0x0018
struct FSubModuleConfig
{
	struct FString                                     SubModulePath;                                            // 0x0000(0x0010) (Edit, BlueprintVisible, BlueprintReadOnly, ZeroConstructor)
	bool                                               IsMultipleInstances;                                      // 0x0010(0x0001) (Edit, BlueprintVisible, BlueprintReadOnly, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x7];                                       // 0x0011(0x0007) MISSED OFFSET
};

// ScriptStruct UGCGame.ItemOperationInfoV2
// 0x0040
struct FItemOperationInfoV2
{
	struct FItemDefineID                               DefineID;                                                 // 0x0000(0x0018) (Edit, BlueprintVisible)
	EItemOperationTypeV2                               ItemOperationType;                                        // 0x0018(0x0001) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      CommonReason;                                             // 0x0019(0x0001) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x2];                                       // 0x001A(0x0002) MISSED OFFSET
	int                                                Count;                                                    // 0x001C(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	struct FItemDefineID                               TargetDefineID;                                           // 0x0020(0x0018) (Edit, BlueprintVisible)
	struct FName                                       TargetSlot;                                               // 0x0038(0x0008) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
};

// ScriptStruct UGCGame.UGCMobileTArrayInt32
// 0x0010
struct FUGCMobileTArrayInt32
{
	TArray<int>                                        Datas;                                                    // 0x0000(0x0010) (Edit, BlueprintVisible, ZeroConstructor)
};

// ScriptStruct UGCGame.UGCActivityData
// 0x0028 (0x0030 - 0x0008)
struct FUGCActivityData : public FTableRowBase
{
	int                                                ID;                                                       // 0x0008(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x4];                                       // 0x000C(0x0004) MISSED OFFSET
	struct FString                                     Title;                                                    // 0x0010(0x0010) (Edit, BlueprintVisible, ZeroConstructor)
	struct FString                                     Desc;                                                     // 0x0020(0x0010) (Edit, BlueprintVisible, ZeroConstructor)
};

// ScriptStruct UGCGame.UGCActivityTask
// 0x0008
struct FUGCActivityTask
{
	int                                                TaskID;                                                   // 0x0000(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	EUGCActivityTaskResetType                          ResetType;                                                // 0x0004(0x0001) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x3];                                       // 0x0005(0x0003) MISSED OFFSET
};

// ScriptStruct UGCGame.UGCGenerateDropItemData
// 0x0020
struct FUGCGenerateDropItemData
{
	TArray<struct FPickUpItemData>                     ItemDataList;                                             // 0x0000(0x0010) (Edit, BlueprintVisible, ZeroConstructor)
	unsigned char                                      UnknownData00[0x10];                                      // 0x0010(0x0010) MISSED OFFSET
};

// ScriptStruct UGCGame.UGCDropItemData
// 0x0010 (0x0018 - 0x0008)
struct FUGCDropItemData : public FTableRowBase
{
	int                                                Parameter;                                                // 0x0008(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	int                                                ItemID;                                                   // 0x000C(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	int                                                ItemNumMin;                                               // 0x0010(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	int                                                ItemNumMax;                                               // 0x0014(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
};

// ScriptStruct UGCGame.UGCDropData
// 0x0030 (0x0038 - 0x0008)
struct FUGCDropData : public FTableRowBase
{
	int                                                ID;                                                       // 0x0008(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x4];                                       // 0x000C(0x0004) MISSED OFFSET
	struct FString                                     Description;                                              // 0x0010(0x0010) (Edit, BlueprintVisible, ZeroConstructor)
	EDropType                                          Type;                                                     // 0x0020(0x0001) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData01[0x3];                                       // 0x0021(0x0003) MISSED OFFSET
	int                                                RollNum;                                                  // 0x0024(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	TArray<struct FUGCDropItemData>                    DropItemInfo;                                             // 0x0028(0x0010) (Edit, BlueprintVisible, ZeroConstructor)
};

// ScriptStruct UGCGame.UGCDropGroupItemData
// 0x0008 (0x0010 - 0x0008)
struct FUGCDropGroupItemData : public FTableRowBase
{
	int                                                Parameter;                                                // 0x0008(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	int                                                DropID;                                                   // 0x000C(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
};

// ScriptStruct UGCGame.UGCDropGroupData
// 0x0030 (0x0038 - 0x0008)
struct FUGCDropGroupData : public FTableRowBase
{
	int                                                DropGroupID;                                              // 0x0008(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x4];                                       // 0x000C(0x0004) MISSED OFFSET
	struct FString                                     Description;                                              // 0x0010(0x0010) (Edit, BlueprintVisible, ZeroConstructor)
	EDropGroupType                                     Type;                                                     // 0x0020(0x0001) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData01[0x7];                                       // 0x0021(0x0007) MISSED OFFSET
	TArray<struct FUGCDropGroupItemData>               DropGroupItemInfo;                                        // 0x0028(0x0010) (Edit, BlueprintVisible, ZeroConstructor)
};

// ScriptStruct UGCGame.UGCItemEntityGenerator_BackPack
// 0x0058 (0x0068 - 0x0010)
struct FUGCItemEntityGenerator_BackPack : public FUGCItemEntityGeneratorBase
{
	unsigned char                                      UnknownData00[0x54];                                      // 0x0010(0x0054) MISSED OFFSET
	EBattleItemPickupReason                            PickupReason;                                             // 0x0064(0x0001) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData01[0x3];                                       // 0x0065(0x0003) MISSED OFFSET
};

// ScriptStruct UGCGame.UGCGenericCharacterMeshSlotAttachInfo
// 0x0070
struct FUGCGenericCharacterMeshSlotAttachInfo
{
	struct FMeshSocketSelector                         AttachPos;                                                // 0x0000(0x0060) (Edit)
	class UObject*                                     MeshInstance;                                             // 0x0060(0x0008) (Edit, ZeroConstructor, IsPlainOldData)
	struct FName                                       MeshCompName;                                             // 0x0068(0x0008) (ZeroConstructor, IsPlainOldData)
};

// ScriptStruct UGCGame.UGCMSerializerConfig
// 0x0008
struct FUGCMSerializerConfig
{
	unsigned char                                      UnknownData00[0x8];                                       // 0x0000(0x0008) MISSED OFFSET
};

// ScriptStruct UGCGame.UGCMColorSerializerConfig
// 0x0008 (0x0010 - 0x0008)
struct FUGCMColorSerializerConfig : public FUGCMSerializerConfig
{
	unsigned char                                      UnknownData00[0x8];                                       // 0x0008(0x0008) MISSED OFFSET
};

// ScriptStruct UGCGame.UGCMLinearColorSerializerConfig
// 0x0010 (0x0018 - 0x0008)
struct FUGCMLinearColorSerializerConfig : public FUGCMSerializerConfig
{
	unsigned char                                      UnknownData00[0x10];                                      // 0x0008(0x0010) MISSED OFFSET
};

// ScriptStruct UGCGame.UGCMCheckUnitInf_WithLogTemplate
// 0x0000 (0x0098 - 0x0098)
struct FUGCMCheckUnitInf_WithLogTemplate : public FUGCMCheckUnitInf
{

};

// ScriptStruct UGCGame.UGCMEnumUint64SerializerConfig
// 0x0028 (0x0030 - 0x0008)
struct FUGCMEnumUint64SerializerConfig : public FUGCMSerializerConfig
{
	uint64_t                                           LowerBound;                                               // 0x0008(0x0008) (ZeroConstructor, IsPlainOldData)
	uint64_t                                           UpperBound;                                               // 0x0010(0x0008) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      BitCount;                                                 // 0x0018(0x0001) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x17];                                      // 0x0019(0x0017) MISSED OFFSET
};

// ScriptStruct UGCGame.UGCMEnumUint32SerializerConfig
// 0x0020 (0x0028 - 0x0008)
struct FUGCMEnumUint32SerializerConfig : public FUGCMSerializerConfig
{
	uint32_t                                           LowerBound;                                               // 0x0008(0x0004) (ZeroConstructor, IsPlainOldData)
	uint32_t                                           UpperBound;                                               // 0x000C(0x0004) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      BitCount;                                                 // 0x0010(0x0001) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x17];                                      // 0x0011(0x0017) MISSED OFFSET
};

// ScriptStruct UGCGame.UGCMEnumUint16SerializerConfig
// 0x0018 (0x0020 - 0x0008)
struct FUGCMEnumUint16SerializerConfig : public FUGCMSerializerConfig
{
	uint16_t                                           LowerBound;                                               // 0x0008(0x0002) (ZeroConstructor, IsPlainOldData)
	uint16_t                                           UpperBound;                                               // 0x000A(0x0002) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      BitCount;                                                 // 0x000C(0x0001) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x13];                                      // 0x000D(0x0013) MISSED OFFSET
};

// ScriptStruct UGCGame.UGCMEnumUint8SerializerConfig
// 0x0018 (0x0020 - 0x0008)
struct FUGCMEnumUint8SerializerConfig : public FUGCMSerializerConfig
{
	unsigned char                                      LowerBound;                                               // 0x0008(0x0001) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UpperBound;                                               // 0x0009(0x0001) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      BitCount;                                                 // 0x000A(0x0001) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x15];                                      // 0x000B(0x0015) MISSED OFFSET
};

// ScriptStruct UGCGame.UGCMEnumInt64SerializerConfig
// 0x0028 (0x0030 - 0x0008)
struct FUGCMEnumInt64SerializerConfig : public FUGCMSerializerConfig
{
	int64_t                                            LowerBound;                                               // 0x0008(0x0008) (ZeroConstructor, IsPlainOldData)
	int64_t                                            UpperBound;                                               // 0x0010(0x0008) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      BitCount;                                                 // 0x0018(0x0001) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x17];                                      // 0x0019(0x0017) MISSED OFFSET
};

// ScriptStruct UGCGame.UGCMEnumInt32SerializerConfig
// 0x0020 (0x0028 - 0x0008)
struct FUGCMEnumInt32SerializerConfig : public FUGCMSerializerConfig
{
	int                                                LowerBound;                                               // 0x0008(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                UpperBound;                                               // 0x000C(0x0004) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      BitCount;                                                 // 0x0010(0x0001) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x17];                                      // 0x0011(0x0017) MISSED OFFSET
};

// ScriptStruct UGCGame.UGCMEnumInt16SerializerConfig
// 0x0018 (0x0020 - 0x0008)
struct FUGCMEnumInt16SerializerConfig : public FUGCMSerializerConfig
{
	int16_t                                            LowerBound;                                               // 0x0008(0x0002) (ZeroConstructor, IsPlainOldData)
	int16_t                                            UpperBound;                                               // 0x000A(0x0002) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      BitCount;                                                 // 0x000C(0x0001) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x13];                                      // 0x000D(0x0013) MISSED OFFSET
};

// ScriptStruct UGCGame.UGCMEnumInt8SerializerConfig
// 0x0018 (0x0020 - 0x0008)
struct FUGCMEnumInt8SerializerConfig : public FUGCMSerializerConfig
{
	int8_t                                             LowerBound;                                               // 0x0008(0x0001) (ZeroConstructor, IsPlainOldData)
	int8_t                                             UpperBound;                                               // 0x0009(0x0001) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      BitCount;                                                 // 0x000A(0x0001) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x15];                                      // 0x000B(0x0015) MISSED OFFSET
};

// ScriptStruct UGCGame.MeshAnimGameplayTagData
// 0x0060
struct FMeshAnimGameplayTagData
{
	bool                                               bIsConfigCorrect;                                         // 0x0000(0x0001) (ZeroConstructor, IsPlainOldData)
	bool                                               bCanEditAnimTag;                                          // 0x0001(0x0001) (ZeroConstructor, IsPlainOldData)
	bool                                               bShowDisplayInfo;                                         // 0x0002(0x0001) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x5];                                       // 0x0003(0x0005) MISSED OFFSET
	struct FGameplayTag                                AnimGameplayTag;                                          // 0x0008(0x0010) (Edit, BlueprintVisible, DisableEditOnInstance)
	unsigned char                                      UnknownData01[0x28];                                      // 0x0018(0x0028) UNKNOWN PROPERTY: SoftObjectProperty UGCGame.MeshAnimGameplayTagData.AnimAsset
	struct FString                                     DisplayInfo;                                              // 0x0040(0x0010) (Edit, ZeroConstructor, EditConst)
	struct FString                                     ErrorDisplayInfo;                                         // 0x0050(0x0010) (Edit, ZeroConstructor, EditConst)
};

// ScriptStruct UGCGame.UGCMeshAnimConfig
// 0x00A8
struct FUGCMeshAnimConfig
{
	unsigned char                                      UnknownData00[0x28];                                      // 0x0000(0x0028) UNKNOWN PROPERTY: SoftObjectProperty UGCGame.UGCMeshAnimConfig.RuntimeSubAnimData
	TArray<struct FMeshAnimGameplayTagData>            GameplayTagAnimDataListDefault;                           // 0x0028(0x0010) (Edit, ZeroConstructor, DisableEditOnInstance)
	TArray<struct FMeshAnimGameplayTagData>            GameplayTagAnimDataListExtend;                            // 0x0038(0x0010) (Edit, ZeroConstructor, DisableEditOnInstance)
	TArray<struct FGenericCharacterSubAnimParamConfigData> SubAnimParamList;                                         // 0x0048(0x0010) (Edit, ZeroConstructor, DisableEditOnInstance)
	TMap<struct FGameplayTag, float>                   SerializationDataAnimLength;                              // 0x0058(0x0050) (Edit, ZeroConstructor, DisableEditOnInstance)
};

// ScriptStruct UGCGame.MeshAnimListData
// 0x0010
struct FMeshAnimListData
{
	TArray<struct FMeshAnimGameplayTagData>            AnimDataList;                                             // 0x0000(0x0010) (Edit, BlueprintVisible, EditFixedSize, ZeroConstructor)
};

// ScriptStruct UGCGame.UGCMDoubleSerializerConfig
// 0x0008 (0x0010 - 0x0008)
struct FUGCMDoubleSerializerConfig : public FUGCMSerializerConfig
{
	unsigned char                                      UnknownData00[0x8];                                       // 0x0008(0x0008) MISSED OFFSET
};

// ScriptStruct UGCGame.UGCMFloatFixedPointSerializerConfig
// 0x0008 (0x0010 - 0x0008)
struct FUGCMFloatFixedPointSerializerConfig : public FUGCMSerializerConfig
{
	unsigned char                                      UnknownData00[0x8];                                       // 0x0008(0x0008) MISSED OFFSET
};

// ScriptStruct UGCGame.UGCMFloatSerializerConfig
// 0x0008 (0x0010 - 0x0008)
struct FUGCMFloatSerializerConfig : public FUGCMSerializerConfig
{
	unsigned char                                      UnknownData00[0x8];                                       // 0x0008(0x0008) MISSED OFFSET
};

// ScriptStruct UGCGame.UGCMFoliageTransformSerializerConfig
// 0x0020 (0x0028 - 0x0008)
struct FUGCMFoliageTransformSerializerConfig : public FUGCMSerializerConfig
{
	unsigned char                                      UnknownData00[0x20];                                      // 0x0008(0x0020) MISSED OFFSET
};

// ScriptStruct UGCGame.UGCMGuidSerializerConfig
// 0x0010 (0x0018 - 0x0008)
struct FUGCMGuidSerializerConfig : public FUGCMSerializerConfig
{
	unsigned char                                      UnknownData00[0x10];                                      // 0x0008(0x0010) MISSED OFFSET
};

// ScriptStruct UGCGame.UGCMBitfieldSerializerConfig
// 0x0008 (0x0010 - 0x0008)
struct FUGCMBitfieldSerializerConfig : public FUGCMSerializerConfig
{
	unsigned char                                      BitMask;                                                  // 0x0008(0x0001) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x7];                                       // 0x0009(0x0007) MISSED OFFSET
};

// ScriptStruct UGCGame.UGCMIntPointSerializerConfig
// 0x0008 (0x0010 - 0x0008)
struct FUGCMIntPointSerializerConfig : public FUGCMSerializerConfig
{
	unsigned char                                      UnknownData00[0x8];                                       // 0x0008(0x0008) MISSED OFFSET
};

// ScriptStruct UGCGame.UGCMInt64RangeSerializerConfig
// 0x0020 (0x0028 - 0x0008)
struct FUGCMInt64RangeSerializerConfig : public FUGCMSerializerConfig
{
	int64_t                                            LowerBound;                                               // 0x0008(0x0008) (ZeroConstructor, IsPlainOldData)
	int64_t                                            UpperBound;                                               // 0x0010(0x0008) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      BitCount;                                                 // 0x0018(0x0001) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0xF];                                       // 0x0019(0x000F) MISSED OFFSET
};

// ScriptStruct UGCGame.UGCMInt32RangeSerializerConfig
// 0x0010 (0x0018 - 0x0008)
struct FUGCMInt32RangeSerializerConfig : public FUGCMSerializerConfig
{
	int                                                LowerBound;                                               // 0x0008(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                UpperBound;                                               // 0x000C(0x0004) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      BitCount;                                                 // 0x0010(0x0001) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x7];                                       // 0x0011(0x0007) MISSED OFFSET
};

// ScriptStruct UGCGame.UGCMInt16RangeSerializerConfig
// 0x0008 (0x0010 - 0x0008)
struct FUGCMInt16RangeSerializerConfig : public FUGCMSerializerConfig
{
	int16_t                                            LowerBound;                                               // 0x0008(0x0002) (ZeroConstructor, IsPlainOldData)
	int16_t                                            UpperBound;                                               // 0x000A(0x0002) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      BitCount;                                                 // 0x000C(0x0001) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x3];                                       // 0x000D(0x0003) MISSED OFFSET
};

// ScriptStruct UGCGame.UGCMInt8RangeSerializerConfig
// 0x0008 (0x0010 - 0x0008)
struct FUGCMInt8RangeSerializerConfig : public FUGCMSerializerConfig
{
	int8_t                                             LowerBound;                                               // 0x0008(0x0001) (ZeroConstructor, IsPlainOldData)
	int8_t                                             UpperBound;                                               // 0x0009(0x0001) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      BitCount;                                                 // 0x000A(0x0001) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x5];                                       // 0x000B(0x0005) MISSED OFFSET
};

// ScriptStruct UGCGame.UGCMIntSerializerConfig
// 0x0010 (0x0018 - 0x0008)
struct FUGCMIntSerializerConfig : public FUGCMSerializerConfig
{
	unsigned char                                      BitCount;                                                 // 0x0008(0x0001) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0xF];                                       // 0x0009(0x000F) MISSED OFFSET
};

// ScriptStruct UGCGame.UGCMItemDecoratorActiveSyncData
// 0x0018
struct FUGCMItemDecoratorActiveSyncData
{
	int64_t                                            PlayerKey;                                                // 0x0000(0x0008) (ZeroConstructor, IsPlainOldData)
	EUGCMItemDecoratorType                             DecoratorType;                                            // 0x0008(0x0001) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x3];                                       // 0x0009(0x0003) MISSED OFFSET
	int                                                DecoratorID;                                              // 0x000C(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                Count;                                                    // 0x0010(0x0004) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData01[0x4];                                       // 0x0014(0x0004) MISSED OFFSET
};

// ScriptStruct UGCGame.UGCMItemDecoratorActiveSyncDataList
// 0x0018
struct FUGCMItemDecoratorActiveSyncDataList
{
	int                                                ActorUUID;                                                // 0x0000(0x0004) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x4];                                       // 0x0004(0x0004) MISSED OFFSET
	TArray<struct FUGCMItemDecoratorActiveSyncData>    Datas;                                                    // 0x0008(0x0010) (ZeroConstructor)
};

// ScriptStruct UGCGame.MapInfoData
// 0x0018
struct FMapInfoData
{
	unsigned char                                      UnknownData00[0x18];                                      // 0x0000(0x0018) MISSED OFFSET
};

// ScriptStruct UGCGame.MapInfo
// 0x0178 (0x0190 - 0x0018)
struct FMapInfo : public FMapInfoData
{
	unsigned char                                      UnknownData00[0x178];                                     // 0x0018(0x0178) MISSED OFFSET
};

// ScriptStruct UGCGame.UGCMMapPayloadV1
// 0x0070
struct FUGCMMapPayloadV1
{
	unsigned char                                      UnknownData00[0x70];                                      // 0x0000(0x0070) MISSED OFFSET
};

// ScriptStruct UGCGame.UGCMMapSerializationContext
// 0x0150
struct FUGCMMapSerializationContext
{
	class UWorld*                                      World;                                                    // 0x0000(0x0008) (ZeroConstructor, Transient, IsPlainOldData)
	struct FVector                                     WorldOffset;                                              // 0x0008(0x000C) (Transient, IsPlainOldData)
	unsigned char                                      UnknownData00[0x24];                                      // 0x0014(0x0024) MISSED OFFSET
	TArray<class AActor*>                              ActorsForSerialize;                                       // 0x0038(0x0010) (ZeroConstructor, Transient)
	class UUGCMSerializationVersionControl*            VersionControl;                                           // 0x0048(0x0008) (ZeroConstructor, Transient, IsPlainOldData)
	class UUGCMSerializeHelper*                        SerializeHelper;                                          // 0x0050(0x0008) (ZeroConstructor, Transient, IsPlainOldData)
	unsigned char                                      UnknownData01[0xF8];                                      // 0x0058(0x00F8) MISSED OFFSET
};

// ScriptStruct UGCGame.UGCMobGroupData
// 0x0018 (0x0020 - 0x0008)
struct FUGCMobGroupData : public FTableRowBase
{
	int                                                GroupID;                                                  // 0x0008(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x4];                                       // 0x000C(0x0004) MISSED OFFSET
	TArray<struct FUGCMobSpawnConfig>                  MobConfigList;                                            // 0x0010(0x0010) (Edit, BlueprintVisible, ZeroConstructor)
};

// ScriptStruct UGCGame.UGCMobileFloatRange
// 0x0008
struct FUGCMobileFloatRange
{
	float                                              Min;                                                      // 0x0000(0x0004) (ZeroConstructor, IsPlainOldData)
	float                                              Max;                                                      // 0x0004(0x0004) (ZeroConstructor, IsPlainOldData)
};

// ScriptStruct UGCGame.UGCMobileSponsorRankInfoInternel
// 0x0010
struct FUGCMobileSponsorRankInfoInternel
{
	int64_t                                            PlayerUID;                                                // 0x0000(0x0008) (ZeroConstructor, IsPlainOldData)
	int                                                RankType;                                                 // 0x0008(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                RankNumber;                                               // 0x000C(0x0004) (ZeroConstructor, IsPlainOldData)
};

// ScriptStruct UGCGame.UGCMobileSponsorRankInfo
// 0x0018
struct FUGCMobileSponsorRankInfo
{
	TArray<struct FUGCMobileSponsorRankInfoInternel>   SponsorRankList;                                          // 0x0000(0x0010) (ZeroConstructor)
	uint64_t                                           SponsorMouthStartTime;                                    // 0x0010(0x0008) (ZeroConstructor, IsPlainOldData)
};

// ScriptStruct UGCGame.UGCMobileSecondaryAction
// 0x0010 (0x0070 - 0x0060)
struct FUGCMobileSecondaryAction : public FUGCMobileAction
{
	struct FName                                       DisplayName;                                              // 0x0060(0x0008) (BlueprintVisible, ZeroConstructor, IsPlainOldData)
	struct FName                                       FunctionName;                                             // 0x0068(0x0008) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
};

// ScriptStruct UGCGame.UGCMobileSecondaryEvent
// 0x0008 (0x0050 - 0x0048)
struct FUGCMobileSecondaryEvent : public FUGCMobileEvent
{
	struct FName                                       DisplayName;                                              // 0x0048(0x0008) (BlueprintVisible, ZeroConstructor, IsPlainOldData)
};

// ScriptStruct UGCGame.UGCMobileObjectEvent
// 0x0008 (0x0050 - 0x0048)
struct FUGCMobileObjectEvent : public FUGCMobileEvent
{
	struct FName                                       DisplayName;                                              // 0x0048(0x0008) (Edit, ZeroConstructor, DisableEditOnInstance, IsPlainOldData)
};

// ScriptStruct UGCGame.UGCMobilePlayerRespawnMessage
// 0x0008
struct FUGCMobilePlayerRespawnMessage
{
	class AController*                                 Controller;                                               // 0x0000(0x0008) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
};

// ScriptStruct UGCGame.UGCMobilePlayerExitMessage
// 0x0008
struct FUGCMobilePlayerExitMessage
{
	class AController*                                 Controller;                                               // 0x0000(0x0008) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
};

// ScriptStruct UGCGame.UGCMobilePlayerEnterMessage
// 0x0008
struct FUGCMobilePlayerEnterMessage
{
	class AController*                                 Controller;                                               // 0x0000(0x0008) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
};

// ScriptStruct UGCGame.UGCMobileEndPlayMapMessage
// 0x0008
struct FUGCMobileEndPlayMapMessage
{
	class UUGCMobileCoreDriver*                        Driver;                                                   // 0x0000(0x0008) (Edit, BlueprintVisible, ExportObject, ZeroConstructor, InstancedReference, IsPlainOldData)
};

// ScriptStruct UGCGame.UGCMobileBeginPlayMapMessage
// 0x0008
struct FUGCMobileBeginPlayMapMessage
{
	class UUGCMobileCoreDriver*                        Driver;                                                   // 0x0000(0x0008) (Edit, BlueprintVisible, ExportObject, ZeroConstructor, InstancedReference, IsPlainOldData)
};

// ScriptStruct UGCGame.UGCMobileEndPreviewMessage
// 0x0008
struct FUGCMobileEndPreviewMessage
{
	class UUGCMobileEdDriver*                          Driver;                                                   // 0x0000(0x0008) (Edit, BlueprintVisible, ExportObject, ZeroConstructor, InstancedReference, IsPlainOldData)
};

// ScriptStruct UGCGame.UGCMobileBeginPreviewMessage
// 0x0008
struct FUGCMobileBeginPreviewMessage
{
	class UUGCMobileEdDriver*                          Driver;                                                   // 0x0000(0x0008) (Edit, BlueprintVisible, ExportObject, ZeroConstructor, InstancedReference, IsPlainOldData)
};

// ScriptStruct UGCGame.UGCMobileInitializeSceneMessage
// 0x0008
struct FUGCMobileInitializeSceneMessage
{
	class UUGCMobileCoreDriver*                        Driver;                                                   // 0x0000(0x0008) (Edit, BlueprintVisible, ExportObject, ZeroConstructor, InstancedReference, IsPlainOldData)
};

// ScriptStruct UGCGame.ISMCompSet
// 0x0010
struct FISMCompSet
{
	TArray<class UInstancedStaticMeshComponent*>       ISMComps;                                                 // 0x0000(0x0010) (ExportObject, ZeroConstructor)
};

// ScriptStruct UGCGame.RTELoadClassInfo
// 0x0010
struct FRTELoadClassInfo
{
	struct FScriptMulticastDelegate                    MulticastDelegate;                                        // 0x0000(0x0010) (BlueprintVisible, ZeroConstructor, InstancedReference)
};

// ScriptStruct UGCGame.UGCMobileClickActorOnFingerRemoveInfo
// 0x0010
struct FUGCMobileClickActorOnFingerRemoveInfo
{
	class AActor*                                      OriginActor;                                              // 0x0000(0x0008) (BlueprintVisible, ZeroConstructor, IsPlainOldData)
	class AActor*                                      SelfCreateActor;                                          // 0x0008(0x0008) (BlueprintVisible, ZeroConstructor, IsPlainOldData)
};

// ScriptStruct UGCGame.UGCMobileActorRedoUndoInfo
// 0x0010
struct FUGCMobileActorRedoUndoInfo
{
	bool                                               IsUndo;                                                   // 0x0000(0x0001) (BlueprintVisible, ZeroConstructor, IsPlainOldData)
	EObjectImageType                                   ImageType;                                                // 0x0001(0x0001) (BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x6];                                       // 0x0002(0x0006) MISSED OFFSET
	class AActor*                                      TargetActor;                                              // 0x0008(0x0008) (BlueprintVisible, ZeroConstructor, IsPlainOldData)
};

// ScriptStruct UGCGame.UGCMObjectData
// 0x0030
struct FUGCMObjectData
{
	unsigned char                                      UnknownData00[0x30];                                      // 0x0000(0x0030) MISSED OFFSET
};

// ScriptStruct UGCGame.UGCMPackedUint32SerializerConfig
// 0x0008 (0x0010 - 0x0008)
struct FUGCMPackedUint32SerializerConfig : public FUGCMSerializerConfig
{
	unsigned char                                      UnknownData00[0x8];                                       // 0x0008(0x0008) MISSED OFFSET
};

// ScriptStruct UGCGame.UGCMPackedInt32SerializerConfig
// 0x0008 (0x0010 - 0x0008)
struct FUGCMPackedInt32SerializerConfig : public FUGCMSerializerConfig
{
	unsigned char                                      UnknownData00[0x8];                                       // 0x0008(0x0008) MISSED OFFSET
};

// ScriptStruct UGCGame.UGCMVector2DQuantizeNormalSerializerConfig
// 0x0010 (0x0018 - 0x0008)
struct FUGCMVector2DQuantizeNormalSerializerConfig : public FUGCMSerializerConfig
{
	unsigned char                                      UnknownData00[0x10];                                      // 0x0008(0x0010) MISSED OFFSET
};

// ScriptStruct UGCGame.UGCMVector2DQuantize100SerializerConfig
// 0x0010 (0x0018 - 0x0008)
struct FUGCMVector2DQuantize100SerializerConfig : public FUGCMSerializerConfig
{
	unsigned char                                      UnknownData00[0x10];                                      // 0x0008(0x0010) MISSED OFFSET
};

// ScriptStruct UGCGame.UGCMVector2DQuantizeSerializerConfig
// 0x0010 (0x0018 - 0x0008)
struct FUGCMVector2DQuantizeSerializerConfig : public FUGCMSerializerConfig
{
	unsigned char                                      UnknownData00[0x10];                                      // 0x0008(0x0010) MISSED OFFSET
};

// ScriptStruct UGCGame.UGCMVectorQuantizeNormalSerializerConfig
// 0x0010 (0x0018 - 0x0008)
struct FUGCMVectorQuantizeNormalSerializerConfig : public FUGCMSerializerConfig
{
	unsigned char                                      UnknownData00[0x10];                                      // 0x0008(0x0010) MISSED OFFSET
};

// ScriptStruct UGCGame.UGCMVectorQuantize1000SerializerConfig
// 0x0010 (0x0018 - 0x0008)
struct FUGCMVectorQuantize1000SerializerConfig : public FUGCMSerializerConfig
{
	unsigned char                                      UnknownData00[0x10];                                      // 0x0008(0x0010) MISSED OFFSET
};

// ScriptStruct UGCGame.UGCMVectorQuantize100SerializerConfig
// 0x0010 (0x0018 - 0x0008)
struct FUGCMVectorQuantize100SerializerConfig : public FUGCMSerializerConfig
{
	unsigned char                                      UnknownData00[0x10];                                      // 0x0008(0x0010) MISSED OFFSET
};

// ScriptStruct UGCGame.UGCMVectorQuantize10SerializerConfig
// 0x0010 (0x0018 - 0x0008)
struct FUGCMVectorQuantize10SerializerConfig : public FUGCMSerializerConfig
{
	unsigned char                                      UnknownData00[0x10];                                      // 0x0008(0x0010) MISSED OFFSET
};

// ScriptStruct UGCGame.UGCMVectorQuantizeSerializerConfig
// 0x0010 (0x0018 - 0x0008)
struct FUGCMVectorQuantizeSerializerConfig : public FUGCMSerializerConfig
{
	unsigned char                                      UnknownData00[0x10];                                      // 0x0008(0x0010) MISSED OFFSET
};

// ScriptStruct UGCGame.UGCMPropertyTagSerializerConfig
// 0x0070 (0x0078 - 0x0008)
struct FUGCMPropertyTagSerializerConfig : public FUGCMSerializerConfig
{
	unsigned char                                      UnknownData00[0x70];                                      // 0x0008(0x0070) MISSED OFFSET
};

// ScriptStruct UGCGame.UGCMRotatorAsShortSerializerConfig
// 0x0010 (0x0018 - 0x0008)
struct FUGCMRotatorAsShortSerializerConfig : public FUGCMSerializerConfig
{
	unsigned char                                      UnknownData00[0x10];                                      // 0x0008(0x0010) MISSED OFFSET
};

// ScriptStruct UGCGame.UGCMRotatorAsByteSerializerConfig
// 0x0010 (0x0018 - 0x0008)
struct FUGCMRotatorAsByteSerializerConfig : public FUGCMSerializerConfig
{
	unsigned char                                      UnknownData00[0x10];                                      // 0x0008(0x0010) MISSED OFFSET
};

// ScriptStruct UGCGame.UGCMRotatorSerializerConfig
// 0x0010 (0x0018 - 0x0008)
struct FUGCMRotatorSerializerConfig : public FUGCMSerializerConfig
{
	unsigned char                                      UnknownData00[0x10];                                      // 0x0008(0x0010) MISSED OFFSET
};

// ScriptStruct UGCGame.ScenePayloadBase
// 0x0270
struct FScenePayloadBase
{
	unsigned char                                      UnknownData00[0x8];                                       // 0x0000(0x0008) MISSED OFFSET
	TArray<unsigned char>                              ReadData;                                                 // 0x0008(0x0010) (BlueprintVisible, ZeroConstructor)
	TArray<unsigned char>                              WriteData;                                                // 0x0018(0x0010) (BlueprintVisible, ZeroConstructor)
	bool                                               bHasError;                                                // 0x0028(0x0001) (BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData01[0x247];                                     // 0x0029(0x0247) MISSED OFFSET
};

// ScriptStruct UGCGame.ScenePayloadV2
// 0x0160 (0x03D0 - 0x0270)
struct FScenePayloadV2 : public FScenePayloadBase
{
	unsigned char                                      UnknownData00[0x160];                                     // 0x0270(0x0160) MISSED OFFSET
};

// ScriptStruct UGCGame.ScenePayloadV3
// 0x0168 (0x03D8 - 0x0270)
struct FScenePayloadV3 : public FScenePayloadBase
{
	unsigned char                                      UnknownData00[0x168];                                     // 0x0270(0x0168) MISSED OFFSET
};

// ScriptStruct UGCGame.Vector_UGCMQuantizeNormal
// 0x0000 (0x000C - 0x000C)
struct FVector_UGCMQuantizeNormal : public FVector
{

};

// ScriptStruct UGCGame.Vector_UGCMQuantize1000
// 0x0000 (0x000C - 0x000C)
struct FVector_UGCMQuantize1000 : public FVector
{

};

// ScriptStruct UGCGame.Vector_UGCMQuantize100
// 0x0000 (0x000C - 0x000C)
struct FVector_UGCMQuantize100 : public FVector
{

};

// ScriptStruct UGCGame.Vector_UGCMQuantize10
// 0x0000 (0x000C - 0x000C)
struct FVector_UGCMQuantize10 : public FVector
{

};

// ScriptStruct UGCGame.Vector_UGCMQuantize
// 0x0000 (0x000C - 0x000C)
struct FVector_UGCMQuantize : public FVector
{

};

// ScriptStruct UGCGame.UGCMItemCachedTableData
// 0x0008
struct FUGCMItemCachedTableData
{
	int                                                ItemID;                                                   // 0x0000(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                OperateMode;                                              // 0x0004(0x0004) (ZeroConstructor, IsPlainOldData)
};

// ScriptStruct UGCGame.UGCMNopSerializerConfig
// 0x0000 (0x0008 - 0x0008)
struct FUGCMNopSerializerConfig : public FUGCMSerializerConfig
{

};

// ScriptStruct UGCGame.UGCMBoolSerializerConfig
// 0x0008 (0x0010 - 0x0008)
struct FUGCMBoolSerializerConfig : public FUGCMSerializerConfig
{
	unsigned char                                      UnknownData00[0x8];                                       // 0x0008(0x0008) MISSED OFFSET
};

// ScriptStruct UGCGame.CombinationVersion
// 0x0004
struct FCombinationVersion
{
	int                                                version;                                                  // 0x0000(0x0004) (ZeroConstructor, IsPlainOldData)
};

// ScriptStruct UGCGame.CombinationInfo34
// 0x0028
struct FCombinationInfo34
{
	int                                                version;                                                  // 0x0000(0x0004) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x4];                                       // 0x0004(0x0004) MISSED OFFSET
	TArray<int>                                        AssetIdList;                                              // 0x0008(0x0010) (ZeroConstructor)
	struct FString                                     Data;                                                     // 0x0018(0x0010) (ZeroConstructor)
};

// ScriptStruct UGCGame.JsonTransform
// 0x0024
struct FJsonTransform
{
	struct FVector                                     Location;                                                 // 0x0000(0x000C) (IsPlainOldData)
	struct FRotator                                    Rotation;                                                 // 0x000C(0x000C) (IsPlainOldData)
	struct FVector                                     Scale;                                                    // 0x0018(0x000C) (IsPlainOldData)
};

// ScriptStruct UGCGame.JsonColor
// 0x0003
struct FJsonColor
{
	unsigned char                                      B;                                                        // 0x0000(0x0001) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      G;                                                        // 0x0001(0x0001) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      R;                                                        // 0x0002(0x0001) (ZeroConstructor, IsPlainOldData)
};

// ScriptStruct UGCGame.CombinationSubItemInfo
// 0x0040
struct FCombinationSubItemInfo
{
	int                                                AssetID;                                                  // 0x0000(0x0004) (ZeroConstructor, IsPlainOldData)
	struct FJsonTransform                              Transform;                                                // 0x0004(0x0024)
	TArray<struct FJsonColor>                          TextureColors;                                            // 0x0028(0x0010) (ZeroConstructor)
	int                                                TextureId;                                                // 0x0038(0x0004) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x4];                                       // 0x003C(0x0004) MISSED OFFSET
};

// ScriptStruct UGCGame.CombinationInfo
// 0x0018
struct FCombinationInfo
{
	int                                                version;                                                  // 0x0000(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                CombinationAssetId;                                       // 0x0004(0x0004) (ZeroConstructor, IsPlainOldData)
	TArray<struct FCombinationSubItemInfo>             Items;                                                    // 0x0008(0x0010) (ZeroConstructor)
};

// ScriptStruct UGCGame.AIGCItemInfo
// 0x0030
struct FAIGCItemInfo
{
	int                                                AssetID;                                                  // 0x0000(0x0004) (ZeroConstructor, IsPlainOldData)
	struct FJsonTransform                              Transform;                                                // 0x0004(0x0024)
	struct FJsonColor                                  TextureColor;                                             // 0x0028(0x0003)
	unsigned char                                      UnknownData00[0x1];                                       // 0x002B(0x0001) MISSED OFFSET
	int                                                TextureId;                                                // 0x002C(0x0004) (ZeroConstructor, IsPlainOldData)
};

// ScriptStruct UGCGame.AIGCInfo
// 0x0010
struct FAIGCInfo
{
	TArray<struct FAIGCItemInfo>                       PrimitiveModel;                                           // 0x0000(0x0010) (ZeroConstructor)
};

// ScriptStruct UGCGame.UGCMStringSerializerConfig
// 0x0010 (0x0018 - 0x0008)
struct FUGCMStringSerializerConfig : public FUGCMSerializerConfig
{
	unsigned char                                      UnknownData00[0x10];                                      // 0x0008(0x0010) MISSED OFFSET
};

// ScriptStruct UGCGame.UGCMTerrainFoliageSerializerConfig
// 0x0020 (0x0028 - 0x0008)
struct FUGCMTerrainFoliageSerializerConfig : public FUGCMSerializerConfig
{
	unsigned char                                      UnknownData00[0x20];                                      // 0x0008(0x0020) MISSED OFFSET
};

// ScriptStruct UGCGame.UGCMTerrainSerializerConfig
// 0x0020 (0x0028 - 0x0008)
struct FUGCMTerrainSerializerConfig : public FUGCMSerializerConfig
{
	unsigned char                                      UnknownData00[0x20];                                      // 0x0008(0x0020) MISSED OFFSET
};

// ScriptStruct UGCGame.UUGCMInt64RangeSerializerConfig
// 0x0020 (0x0028 - 0x0008)
struct FUUGCMInt64RangeSerializerConfig : public FUGCMSerializerConfig
{
	uint64_t                                           LowerBound;                                               // 0x0008(0x0008) (ZeroConstructor, IsPlainOldData)
	uint64_t                                           UpperBound;                                               // 0x0010(0x0008) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      BitCount;                                                 // 0x0018(0x0001) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0xF];                                       // 0x0019(0x000F) MISSED OFFSET
};

// ScriptStruct UGCGame.UUGCMInt32RangeSerializerConfig
// 0x0010 (0x0018 - 0x0008)
struct FUUGCMInt32RangeSerializerConfig : public FUGCMSerializerConfig
{
	uint32_t                                           LowerBound;                                               // 0x0008(0x0004) (ZeroConstructor, IsPlainOldData)
	uint32_t                                           UpperBound;                                               // 0x000C(0x0004) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      BitCount;                                                 // 0x0010(0x0001) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x7];                                       // 0x0011(0x0007) MISSED OFFSET
};

// ScriptStruct UGCGame.UUGCMInt16RangeSerializerConfig
// 0x0008 (0x0010 - 0x0008)
struct FUUGCMInt16RangeSerializerConfig : public FUGCMSerializerConfig
{
	uint16_t                                           LowerBound;                                               // 0x0008(0x0002) (ZeroConstructor, IsPlainOldData)
	uint16_t                                           UpperBound;                                               // 0x000A(0x0002) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      BitCount;                                                 // 0x000C(0x0001) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x3];                                       // 0x000D(0x0003) MISSED OFFSET
};

// ScriptStruct UGCGame.UUGCMInt8RangeSerializerConfig
// 0x0008 (0x0010 - 0x0008)
struct FUUGCMInt8RangeSerializerConfig : public FUGCMSerializerConfig
{
	unsigned char                                      LowerBound;                                               // 0x0008(0x0001) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UpperBound;                                               // 0x0009(0x0001) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      BitCount;                                                 // 0x000A(0x0001) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x5];                                       // 0x000B(0x0005) MISSED OFFSET
};

// ScriptStruct UGCGame.UGCMUIntSerializerConfig
// 0x0010 (0x0018 - 0x0008)
struct FUGCMUIntSerializerConfig : public FUGCMSerializerConfig
{
	unsigned char                                      BitCount;                                                 // 0x0008(0x0001) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0xF];                                       // 0x0009(0x000F) MISSED OFFSET
};

// ScriptStruct UGCGame.UGCObjectData
// 0x0040 (0x0048 - 0x0008)
struct FUGCObjectData : public FTableRowBase
{
	int                                                ItemID;                                                   // 0x0008(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x4];                                       // 0x000C(0x0004) MISSED OFFSET
	struct FString                                     ItemName;                                                 // 0x0010(0x0010) (Edit, BlueprintVisible, ZeroConstructor)
	struct FString                                     ItemDesc;                                                 // 0x0020(0x0010) (Edit, BlueprintVisible, ZeroConstructor)
	struct FSoftObjectPath                             ItemSmallIcon_n;                                          // 0x0030(0x0018) (Edit, BlueprintVisible)
};

// ScriptStruct UGCGame.UGCProductData
// 0x0080 (0x0088 - 0x0008)
struct FUGCProductData : public FTableRowBase
{
	int                                                ProductID;                                                // 0x0008(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	EProductType                                       ProductType;                                              // 0x000C(0x0001) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x3];                                       // 0x000D(0x0003) MISSED OFFSET
	struct FString                                     ProductName;                                              // 0x0010(0x0010) (Edit, BlueprintVisible, ZeroConstructor)
	int                                                ItemID;                                                   // 0x0020(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	EAvailableForSale                                  AvailableForSale;                                         // 0x0024(0x0001) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	ECurrencyType                                      CurrencyType;                                             // 0x0025(0x0001) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData01[0x2];                                       // 0x0026(0x0002) MISSED OFFSET
	int                                                SellingPrice;                                             // 0x0028(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	ELimitType                                         LimitType;                                                // 0x002C(0x0001) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData02[0x3];                                       // 0x002D(0x0003) MISSED OFFSET
	int                                                PurchaseLimit;                                            // 0x0030(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData03[0x4];                                       // 0x0034(0x0004) MISSED OFFSET
	struct FString                                     ListingTimeString;                                        // 0x0038(0x0010) (Edit, BlueprintVisible, ZeroConstructor)
	struct FString                                     DelistingTimeString;                                      // 0x0048(0x0010) (Edit, BlueprintVisible, ZeroConstructor)
	EStoreId                                           StoreID;                                                  // 0x0058(0x0001) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData04[0x3];                                       // 0x0059(0x0003) MISSED OFFSET
	int                                                SortPriority;                                             // 0x005C(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	int                                                ItemNum;                                                  // 0x0060(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	int                                                CostID;                                                   // 0x0064(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	int                                                Discount;                                                 // 0x0068(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData05[0x4];                                       // 0x006C(0x0004) MISSED OFFSET
	struct FDateTime                                   DiscountStartTime;                                        // 0x0070(0x0008) (Edit, BlueprintVisible)
	struct FDateTime                                   DiscountEndTime;                                          // 0x0078(0x0008) (Edit, BlueprintVisible)
	int                                                TabID;                                                    // 0x0080(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData06[0x4];                                       // 0x0084(0x0004) MISSED OFFSET
};

// ScriptStruct UGCGame.RankListAward
// 0x0018 (0x0020 - 0x0008)
struct FRankListAward : public FTableRowBase
{
	int                                                BeginRanking;                                             // 0x0008(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	int                                                EndRanking;                                               // 0x000C(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	TArray<struct FUGCRankingListAwardItem>            AwardList;                                                // 0x0010(0x0010) (Edit, BlueprintVisible, ZeroConstructor)
};

// ScriptStruct UGCGame.UGCRankingListData
// 0x0080 (0x0088 - 0x0008)
struct FUGCRankingListData : public FTableRowBase
{
	int                                                ID;                                                       // 0x0008(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	int                                                PeopleNum;                                                // 0x000C(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	ERankListPeriodType                                PeriodType;                                               // 0x0010(0x0001) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x7];                                       // 0x0011(0x0007) MISSED OFFSET
	struct FDateTime                                   BeginDate;                                                // 0x0018(0x0008) (Edit, BlueprintVisible)
	struct FDateTime                                   SettleDate;                                               // 0x0020(0x0008) (Edit, BlueprintVisible)
	struct FDateTime                                   EndDate;                                                  // 0x0028(0x0008) (Edit, BlueprintVisible)
	struct FString                                     SortPropertyName;                                         // 0x0030(0x0010) (Edit, BlueprintVisible, ZeroConstructor)
	ERankListSortType                                  SortType;                                                 // 0x0040(0x0001) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData01[0x7];                                       // 0x0041(0x0007) MISSED OFFSET
	TArray<struct FRankListAward>                      RankAward;                                                // 0x0048(0x0010) (Edit, BlueprintVisible, ZeroConstructor)
	struct FString                                     TabName;                                                  // 0x0058(0x0010) (Edit, BlueprintVisible, ZeroConstructor)
	ERankListEnableType                                EnableType;                                               // 0x0068(0x0001) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	ERankListDisplayType                               ShowInGame;                                               // 0x0069(0x0001) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	ERankListDisplayType                               ShowInDetails;                                            // 0x006A(0x0001) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData02[0x5];                                       // 0x006B(0x0005) MISSED OFFSET
	struct FString                                     Desc;                                                     // 0x0070(0x0010) (Edit, BlueprintVisible, ZeroConstructor)
	ERankListScoreFormatType                           ScoreFormatType;                                          // 0x0080(0x0001) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData03[0x7];                                       // 0x0081(0x0007) MISSED OFFSET
};

// ScriptStruct UGCGame.UGCTaskIndex
// 0x0020
struct FUGCTaskIndex
{
	struct FString                                     TaskLineName;                                             // 0x0000(0x0010) (ZeroConstructor)
	int                                                PercentTaskIndex;                                         // 0x0010(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                LevelTaskLevelIndex;                                      // 0x0014(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                LevelTaskIndex;                                           // 0x0018(0x0004) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x4];                                       // 0x001C(0x0004) MISSED OFFSET
};

// ScriptStruct UGCGame.UGCVirtualItemMappingData
// 0x0008 (0x0010 - 0x0008)
struct FUGCVirtualItemMappingData : public FTableRowBase
{
	int                                                VirtualItemID;                                            // 0x0008(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	int                                                ClassicItemID;                                            // 0x000C(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
};

}

