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

// Enum Basic.EAttrOperator
enum class EAttrOperator : uint8_t
{
	EAttrOperator__Plus            = 0,
	EAttrOperator__Multiply        = 1,
	EAttrOperator__PlusMultiply    = 2,
	EAttrOperator__ExtraMultiply   = 3,
	EAttrOperator__ExtraPlus       = 4,
	EAttrOperator__Set             = 5,
	EAttrOperator__Max             = 6
};


// Enum Basic.EAttrClientShowMode
enum class EAttrClientShowMode : uint8_t
{
	EAttrClientShowMode__All       = 0,
	EAttrClientShowMode__Teammate  = 1,
	EAttrClientShowMode__OwnerSelf = 2,
	EAttrClientShowMode__EAttrClientShowMode_MAX = 3
};


// Enum Basic.EAttrIntConvertType
enum class EAttrIntConvertType : uint8_t
{
	EAttrIntConvertType__Floor     = 0,
	EAttrIntConvertType__Round     = 1,
	EAttrIntConvertType__Ceil      = 2,
	EAttrIntConvertType__EAttrIntConvertType_MAX = 3
};


// Enum Basic.EAttrVariableType
enum class EAttrVariableType : uint8_t
{
	EAttrVariableType__Uint8       = 0,
	EAttrVariableType__Int         = 1,
	EAttrVariableType__Float       = 2,
	EAttrVariableType__Resource    = 3,
	EAttrVariableType__Bool        = 4,
	EAttrVariableType__EAttrVariableType_MAX = 5
};


// Enum Basic.EPickUpGenerationReason
enum class EPickUpGenerationReason : uint8_t
{
	EPickUpGenerationReason__None  = 0,
	EPickUpGenerationReason__ItemGeneration = 1,
	EPickUpGenerationReason__PlayerDeath = 2,
	EPickUpGenerationReason__DroppedManually = 3,
	EPickUpGenerationReason__DroppedFromActor = 4,
	EPickUpGenerationReason__AirDrop = 5,
	EPickUpGenerationReason__EPickUpGenerationReason_MAX = 6
};


// Enum Basic.EBattleItemPickupReason
enum class EBattleItemPickupReason : uint8_t
{
	EBattleItemPickupReason__Manually = 0,
	EBattleItemPickupReason__Associated = 1,
	EBattleItemPickupReason__AutoPickup = 2,
	EBattleItemPickupReason__Initial = 3,
	EBattleItemPickupReason__ReplacePick = 4,
	EBattleItemPickupReason__GroupPick = 5,
	EBattleItemPickupReason__AutoEnable = 6,
	EBattleItemPickupReason__Force = 7,
	EBattleItemPickupReason__ForceAndNoTips = 8,
	EBattleItemPickupReason__WarDogAdditionalBackpack = 9,
	EBattleItemPickupReason__DeathTrackBackpack = 10,
	EBattleItemPickupReason__EBattleItemPickupReason_MAX = 11
};


// Enum Basic.EBattleItemDropReason
enum class EBattleItemDropReason : uint8_t
{
	EBattleItemDropReason__Manually = 0,
	EBattleItemDropReason__Associated = 1,
	EBattleItemDropReason__AutoEquipAndDrop = 2,
	EBattleItemDropReason__AutoEquipFailed = 3,
	EBattleItemDropReason__CapacityExceeded = 4,
	EBattleItemDropReason__UsedUp  = 5,
	EBattleItemDropReason__Force   = 6,
	EBattleItemDropReason__ReplacedAvatar = 7,
	EBattleItemDropReason__VehicleGroup = 8,
	EBattleItemDropReason__WarDogAdditionalBackpack = 9,
	EBattleItemDropReason__throwaway = 10,
	EBattleItemDropReason__EscapeForbidTeammatePickup = 11,
	EBattleItemDropReason__DeathTrackBackpack = 12,
	EBattleItemDropReason__EBattleItemDropReason_MAX = 13
};


// Enum Basic.EPBRecordCond
enum class EPBRecordCond : uint8_t
{
	EPBRecordCond__Default         = 0,
	EPBRecordCond__RatingID        = 1,
	EPBRecordCond__IDIP_OpenID     = 2,
	EPBRecordCond__MatchRoom       = 3,
	EPBRecordCond__IDIP_All        = 4,
	EPBRecordCond__Security        = 5,
	EPBRecordCond__IDIP_Single     = 6,
	EPBRecordCond__CompetitionOnline = 7,
	EPBRecordCond__WeishiWonderful = 8,
	EPBRecordCond__WechatLive      = 9,
	EPBRecordCond__IsRoomMode      = 10,
	EPBRecordCond__WechatSocial    = 11,
	EPBRecordCond__MachineLearningAI = 12,
	EPBRecordCond__TrueSight       = 13,
	EPBRecordCond__Security_LiveReplay = 14,
	EPBRecordCond__IDIP_Live       = 15,
	EPBRecordCond__Camp            = 16,
	EPBRecordCond__LiveReplayParser = 17,
	EPBRecordCond__CampLive        = 18,
	EPBRecordCond__DS_SecurityLive = 19,
	EPBRecordCond__UGCReplay       = 20,
	EPBRecordCond__DeathReplay     = 21,
	EPBRecordCond__ClientCompleteReplay = 22,
	EPBRecordCond__Max             = 23
};


// Enum Basic.EPlaybackType
enum class EPlaybackType : uint8_t
{
	EPlaybackType__NoReplay        = 0,
	EPlaybackType__CompletePlayback = 1,
	EPlaybackType__DeathPlayback   = 2,
	EPlaybackType__ClientCompletePlayback = 3,
	EPlaybackType__WonderfulPlayback = 4,
	EPlaybackType__ObPlayback      = 5,
	EPlaybackType__LivePlayback    = 6,
	EPlaybackType__Max             = 7
};


// Enum Basic.EBattleItemUseReason
enum class EBattleItemUseReason : uint8_t
{
	EBattleItemUseReason__Manually = 0,
	EBattleItemUseReason__Associated = 1,
	EBattleItemUseReason__AutoEquipAndDrop = 2,
	EBattleItemUseReason__Swapped  = 3,
	EBattleItemUseReason__Initial  = 4,
	EBattleItemUseReason__Emergency = 5,
	EBattleItemUseReason__EBattleItemUseReason_MAX = 6
};


// Enum Basic.EAdditionPropertyType
enum class EAdditionPropertyType : uint8_t
{
	EAdditionPropertyType__Temporary = 0,
	EAdditionPropertyType__CrossLine = 1,
	EAdditionPropertyType__Server  = 2,
	EAdditionPropertyType__EAdditionPropertyType_MAX = 3
};


// Enum Basic.EItemInBackpackVersion
enum class EItemInBackpackVersion : uint8_t
{
	EItemInBackpackVersion__Version1 = 0,
	EItemInBackpackVersion__Version2 = 1,
	EItemInBackpackVersion__EItemInBackpackVersion_MAX = 2
};


// Enum Basic.EItemStoreArea
enum class EItemStoreArea : uint8_t
{
	EItemStoreArea__InBag          = 0,
	EItemStoreArea__InSafetyBox    = 1,
	EItemStoreArea__InEquiping     = 2,
	EItemStoreArea__EItemStoreArea_MAX = 3
};


// Enum Basic.EBattleItemDisuseReason
enum class EBattleItemDisuseReason : uint8_t
{
	EBattleItemDisuseReason__Manually = 0,
	EBattleItemDisuseReason__Associated = 1,
	EBattleItemDisuseReason__Excluded = 2,
	EBattleItemDisuseReason__Swapped = 3,
	EBattleItemDisuseReason__ReplacedAttachment = 4,
	EBattleItemDisuseReason__Dropped = 5,
	EBattleItemDisuseReason__Force = 6,
	EBattleItemDisuseReason__ReplacedAvatar = 7,
	EBattleItemDisuseReason__VehicleGroup = 8,
	EBattleItemDisuseReason__WarDogAdditionalBackpack = 9,
	EBattleItemDisuseReason__SpecialAssociated = 10,
	EBattleItemDisuseReason__EBattleItemDisuseReason_MAX = 11
};


// Enum Basic.EItemOperationType
enum class EItemOperationType : uint8_t
{
	EItemOperationType__None       = 0,
	EItemOperationType__Pickup     = 1,
	EItemOperationType__Drop       = 2,
	EItemOperationType__Use        = 3,
	EItemOperationType__Disuse     = 4,
	EItemOperationType__Clear      = 5,
	EItemOperationType__PutOn      = 6,
	EItemOperationType__PutOff     = 7,
	EItemOperationType__EItemOperationType_MAX = 8
};


// Enum Basic.EItemGAActiveCondition
enum class EItemGAActiveCondition : uint8_t
{
	EItemGAActiveCondition__ActiveOnPickup = 0,
	EItemGAActiveCondition__ActiveOnUse = 1,
	EItemGAActiveCondition__ActiveOnPutOn = 2,
	EItemGAActiveCondition__ActiveOnManual = 3,
	EItemGAActiveCondition__EItemGAActiveCondition_MAX = 4
};


// Enum Basic.ETimeLimitType
enum class ETimeLimitType : uint8_t
{
	ETimeLimitType__NoTimeLimit    = 0,
	ETimeLimitType__TimeSecond     = 1,
	ETimeLimitType__CircleNum      = 2,
	ETimeLimitType__ETimeLimitType_MAX = 3
};


// Enum Basic.EAttrOperator_DoChange
enum class EAttrOperator_DoChange : uint8_t
{
	EAttrOperator_DoChange__Plus   = 0,
	EAttrOperator_DoChange__Multiply = 1,
	EAttrOperator_DoChange__Set    = 2,
	EAttrOperator_DoChange__EAttrOperator_MAX = 3
};


// Enum Basic.EFeatureSetType
enum class EFeatureSetType : uint8_t
{
	EFeatureSetType__None          = 0,
	EFeatureSetType__DedicateServer = 1,
	EFeatureSetType__Autonomous    = 2,
	EFeatureSetType__Simulate_Team = 3,
	EFeatureSetType__Simulate_NonTeam = 4,
	EFeatureSetType__Max           = 5
};


// Enum Basic.EPlayerSwitchDSState
enum class EPlayerSwitchDSState : uint8_t
{
	EPlayerSwitchDSState__Normal   = 0,
	EPlayerSwitchDSState__SwitchingIn = 1,
	EPlayerSwitchDSState__SwitchedIn = 2,
	EPlayerSwitchDSState__TryingSwitchOut = 3,
	EPlayerSwitchDSState__SwitchingOut = 4,
	EPlayerSwitchDSState__SwitchedOut = 5,
	EPlayerSwitchDSState__Exiting  = 6,
	EPlayerSwitchDSState__EPlayerSwitchDSState_MAX = 7
};


// Enum Basic.EAnimLayerType
enum class EAnimLayerType : uint8_t
{
	EAnimLayer_Char                = 0,
	EAnimLayer_Avatar              = 1,
	EAnimLayer_Weapon              = 2,
	EAnimLayer_WeaponAdditive      = 3,
	EAnimLayer_WeaponAdditive2     = 4,
	EAnimLayer_WeaponFunc          = 5,
	EAnimLayer_BeCarried           = 6,
	EAnimLayer_Buff                = 7,
	EAnimLayer_Skill               = 8,
	EAnimLayer_Zombie              = 9,
	EAnimLayer_AvatarAbility       = 10,
	EAnimLayer_Version_Item        = 11,
	EAnimLayer_Max                 = 12
};


// Enum Basic.EAttrClientPlayerType
enum class EAttrClientPlayerType : uint8_t
{
	EAttrClientPlayerType__NotValid = 0,
	EAttrClientPlayerType__Self    = 1,
	EAttrClientPlayerType__Teammate = 2,
	EAttrClientPlayerType__Others  = 3,
	EAttrClientPlayerType__EAttrClientPlayerType_MAX = 4
};


// Enum Basic.EBattleItemClientPickupType
enum class EBattleItemClientPickupType : uint8_t
{
	EBattleItemClientPickupType__PickupDefalut = 0,
	EBattleItemClientPickupType__PickupIntoSafetyBox = 1,
	EBattleItemClientPickupType__ForceIntoBackpack = 2,
	EBattleItemClientPickupType__PickupAttachmentIntoSafetyBox = 3,
	EBattleItemClientPickupType__PickupAttachmentIntoBackpack = 4,
	EBattleItemClientPickupType__PickupAttachmentEquip = 5,
	EBattleItemClientPickupType__PickupIntoGunbag = 6,
	EBattleItemClientPickupType__PickupIntoVehicleBackpack = 7,
	EBattleItemClientPickupType__PickupIntoAdditionalBackpack = 8,
	EBattleItemClientPickupType__PickupAutoSafetyBox = 9,
	EBattleItemClientPickupType__EBattleItemClientPickupType_MAX = 10
};


// Enum Basic.ECameraDataOperateType
enum class ECameraDataOperateType : uint8_t
{
	ECameraDataOperateType__None   = 0,
	ECameraDataOperateType__Accumulate = 1,
	ECameraDataOperateType__Multiplicator = 2,
	ECameraDataOperateType__Priority1 = 3,
	ECameraDataOperateType__Priority2 = 4,
	ECameraDataOperateType__Priority3 = 5,
	ECameraDataOperateType__Priority4 = 6,
	ECameraDataOperateType__Priority5 = 7,
	ECameraDataOperateType__Priority6 = 8,
	ECameraDataOperateType__Priority7 = 9,
	ECameraDataOperateType__Priority8 = 10,
	ECameraDataOperateType__ECameraDataOperateType_MAX = 11
};


// Enum Basic.ESelectorConditionLobbyRole
enum class ESelectorConditionLobbyRole : uint8_t
{
	ESelectorConditionLobbyRole__NotInLobby = 0,
	ESelectorConditionLobbyRole__LobbyMainRole = 1,
	ESelectorConditionLobbyRole__Lod00 = 2,
	ESelectorConditionLobbyRole__ESelectorConditionLobbyRole_MAX = 3
};


// Enum Basic.EMoveCurveType
enum class EMoveCurveType : uint8_t
{
	EMoveCurveType__Screw          = 0,
	EMoveCurveType__QuadraticJump  = 1,
	EMoveCurveType__MoveDirectly   = 2,
	EMoveCurveType__EMoveCurveType_MAX = 3
};


// Enum Basic.EAttracttedTargetType
enum class EAttracttedTargetType : uint8_t
{
	EAttracttedTargetType__ActorTarget = 0,
	EAttracttedTargetType__LocationTarget = 1,
	EAttracttedTargetType__EAttracttedTargetType_MAX = 2
};


// Enum Basic.ECustomEquipItemReason
enum class ECustomEquipItemReason : uint8_t
{
	ECustomEquipItemReason__Bag    = 0,
	ECustomEquipItemReason__SafetyBox = 1,
	ECustomEquipItemReason__Ground = 2,
	ECustomEquipItemReason__OtherWeapon = 3,
	ECustomEquipItemReason__ECustomEquipItemReason_MAX = 4
};


// Enum Basic.EColdModeItemType
enum class EColdModeItemType : uint8_t
{
	EColdModeItemType__firewood    = 0,
	EColdModeItemType__meat        = 1,
	EColdModeItemType__EColdModeItemType_MAX = 2
};


// Enum Basic.ETimeLimitStatus
enum class ETimeLimitStatus : uint8_t
{
	ETimeLimitStatus__None         = 0,
	ETimeLimitStatus__Inactive     = 1,
	ETimeLimitStatus__Active       = 2,
	ETimeLimitStatus__Expired      = 3,
	ETimeLimitStatus__ETimeLimitStatus_MAX = 4
};


// Enum Basic.EGenerateItemReason
enum class EGenerateItemReason : uint8_t
{
	EGenerateItemReason__Unknown   = 0,
	EGenerateItemReason__Test      = 1,
	EGenerateItemReason__GM        = 2,
	EGenerateItemReason__AI        = 3,
	EGenerateItemReason__Initial   = 4,
	EGenerateItemReason__Pickup    = 5,
	EGenerateItemReason__Server    = 6,
	EGenerateItemReason__Avatar    = 7,
	EGenerateItemReason__Suit      = 8,
	EGenerateItemReason__Activity  = 9,
	EGenerateItemReason__Mall      = 10,
	EGenerateItemReason__TreasureBox = 11,
	EGenerateItemReason__DropSystem = 12,
	EGenerateItemReason__AirDrop   = 13,
	EGenerateItemReason__UGC       = 14,
	EGenerateItemReason__Twins     = 15,
	EGenerateItemReason__Weapon    = 16,
	EGenerateItemReason__ChangeArea = 17,
	EGenerateItemReason__ReturnBullets = 18,
	EGenerateItemReason__WarDogAdditionalBackpack = 19,
	EGenerateItemReason__EscapeTraining = 20,
	EGenerateItemReason__DeathTrainPickup = 21,
	EGenerateItemReason__EGenerateItemReason_MAX = 22
};


// Enum Basic.ECameraCurveAnimType
enum class ECameraCurveAnimType : uint8_t
{
	CameraCurveAnim_TargetOffset   = 0,
	CameraCurveAnim_SocketOffset   = 1,
	CameraCurveAnim_MAX            = 2
};


// Enum Basic.ECompressionLibraryFlags
enum class ECompressionLibraryFlags : uint8_t
{
	ECompressionLibraryFlags__COMPRESS_None = 0,
	ECompressionLibraryFlags__COMPRESS_ZLIB = 1,
	ECompressionLibraryFlags__COMPRESS_GZIP = 2,
	ECompressionLibraryFlags__COMPRESS_ZSTD = 3,
	ECompressionLibraryFlags__COMPRESS_ZSTD_DIC = 4,
	ECompressionLibraryFlags__COMPRESS_BiasMemory = 5,
	ECompressionLibraryFlags__COMPRESS_BiasSpeed = 6,
	ECompressionLibraryFlags__COMPRESS_LZ4 = 7,
	ECompressionLibraryFlags__COMPRESS_LZ4HC = 8,
	ECompressionLibraryFlags__COMPRESS_MAX = 9
};


// Enum Basic.EEffectModifierGenericParamType
enum class EEffectModifierGenericParamType : uint8_t
{
	EEffectModifierGenericParamType__None = 0,
	EEffectModifierGenericParamType__Int32 = 1,
	EEffectModifierGenericParamType__Float = 2,
	EEffectModifierGenericParamType__InstancedStruct = 3,
	EEffectModifierGenericParamType__EEffectModifierGenericParamType_MAX = 4
};


// Enum Basic.EEffectModifierAutoReflectParamType
enum class EEffectModifierAutoReflectParamType : uint8_t
{
	EEffectModifierAutoReflectParamType__None = 0,
	EEffectModifierAutoReflectParamType__Float = 1,
	EEffectModifierAutoReflectParamType__Int32 = 2,
	EEffectModifierAutoReflectParamType__GameAttribute = 3,
	EEffectModifierAutoReflectParamType__EEffectModifierAutoReflectParamType_MAX = 4
};


// Enum Basic.EGenericAbilityOperationType
enum class EGenericAbilityOperationType : uint8_t
{
	EGenericAbilityOperationType__Add = 0,
	EGenericAbilityOperationType__Remove = 1,
	EGenericAbilityOperationType__EGenericAbilityOperationType_MAX = 2
};


// Enum Basic.EGenericAbilityWorkSide
enum class EGenericAbilityWorkSide : uint8_t
{
	EGenericAbilityWorkSide__WorkOnSimulatedClient = 0,
	EGenericAbilityWorkSide__WorkOnAutonomousClient = 1,
	EGenericAbilityWorkSide__WorkOnServer = 2,
	EGenericAbilityWorkSide__EGenericAbilityWorkSide_MAX = 3
};


// Enum Basic.EImmediateUIStyle
enum class EImmediateUIStyle : uint8_t
{
	EImmediateUIStyle__IMUI_Style_None = 0,
	EImmediateUIStyle__IMUI_Style_ButtonWithText = 1,
	EImmediateUIStyle__IMUI_Style_MAX = 2
};


// Enum Basic.EBattleItemIconType
enum class EBattleItemIconType : uint8_t
{
	EBattleItemIconType__SmallIcon = 0,
	EBattleItemIconType__BigIcon   = 1,
	EBattleItemIconType__WhiteIcon = 2,
	EBattleItemIconType__EBattleItemIconType_MAX = 3
};


// Enum Basic.ERandomModifierValueType
enum class ERandomModifierValueType : uint8_t
{
	ERandomModifierValueType__None = 0,
	ERandomModifierValueType__Gem  = 1,
	ERandomModifierValueType__ERandomModifierValueType_MAX = 2
};


// Enum Basic.EPrewarmOperationReason
enum class EPrewarmOperationReason : uint8_t
{
	EPrewarmOperationReason__LoadMap = 0,
	EPrewarmOperationReason__FlushLoading = 1,
	EPrewarmOperationReason__Console = 2,
	EPrewarmOperationReason__None  = 3,
	EPrewarmOperationReason__EPrewarmOperationReason_MAX = 4
};


// Enum Basic.EObjectPropertyType
enum class EObjectPropertyType : uint8_t
{
	EObjectPropertyType__Object    = 0,
	EObjectPropertyType__Array     = 1,
	EObjectPropertyType__Struct    = 2,
	EObjectPropertyType__Set       = 3,
	EObjectPropertyType__Map       = 4,
	EObjectPropertyType__Other     = 5,
	EObjectPropertyType__EObjectPropertyType_MAX = 6
};


// Enum Basic.ENetRoleAndQualityCondition
enum class ENetRoleAndQualityCondition : uint8_t
{
	ENetRoleAndQualityCondition__Autonomous_Low = 0,
	ENetRoleAndQualityCondition__Autonomous_Middle = 1,
	ENetRoleAndQualityCondition__Autonomous_High = 2,
	ENetRoleAndQualityCondition__Simulated_Low = 3,
	ENetRoleAndQualityCondition__Simulated_Middle = 4,
	ENetRoleAndQualityCondition__Simulated_High = 5,
	ENetRoleAndQualityCondition__Autonomous_UltraHigh = 6,
	ENetRoleAndQualityCondition__Simulated_UltraHigh = 7,
	ENetRoleAndQualityCondition__Autonomous_Higher_High = 8,
	ENetRoleAndQualityCondition__Simulated_Higher_High = 9,
	ENetRoleAndQualityCondition__AllVisible = 10,
	ENetRoleAndQualityCondition__ENetRoleAndQualityCondition_MAX = 11
};


// Enum Basic.ESelectorConditionNetRole
enum class ESelectorConditionNetRole : uint8_t
{
	ESelectorConditionNetRole__Autonomous = 0,
	ESelectorConditionNetRole__Simulated = 1,
	ESelectorConditionNetRole__ESelectorConditionNetRole_MAX = 2
};


// Enum Basic.ERoleAndQualityCondition
enum class ERoleAndQualityCondition : uint8_t
{
	ERoleAndQualityCondition__Self_Low = 0,
	ERoleAndQualityCondition__Self_Middle = 1,
	ERoleAndQualityCondition__Self_High = 2,
	ERoleAndQualityCondition__Team_Low = 3,
	ERoleAndQualityCondition__Team_Middle = 4,
	ERoleAndQualityCondition__Team_High = 5,
	ERoleAndQualityCondition__Enemy_Low = 6,
	ERoleAndQualityCondition__Enemy_Middle = 7,
	ERoleAndQualityCondition__Enemy_High = 8,
	ERoleAndQualityCondition__Self_UltraHigh = 9,
	ERoleAndQualityCondition__Team_UltraHigh = 10,
	ERoleAndQualityCondition__Enemy_UltraHigh = 11,
	ERoleAndQualityCondition__Self_Higher_High = 12,
	ERoleAndQualityCondition__Team_Higher_High = 13,
	ERoleAndQualityCondition__Enemy_Higher_High = 14,
	ERoleAndQualityCondition__AllVisible_SetValue_Low = 15,
	ERoleAndQualityCondition__AllVisible_SetValue_Middle = 16,
	ERoleAndQualityCondition__AllVisible_SetValue_High = 17,
	ERoleAndQualityCondition__AllVisible_SetValue_UltraHigh = 18,
	ERoleAndQualityCondition__AllVisible_SetValue_Simulate_Low = 19,
	ERoleAndQualityCondition__AllVisible_SetValue_Simulate_Middle = 20,
	ERoleAndQualityCondition__AllVisible_SetValue_Simulate_High = 21,
	ERoleAndQualityCondition__AllVisible_SetValue_Simulate_UltraHigh = 22,
	ERoleAndQualityCondition__AllVisible_SetValue_Self = 23,
	ERoleAndQualityCondition__AllVisible_SetValue_Team = 24,
	ERoleAndQualityCondition__AllVisible_SetValue_Enemy = 25,
	ERoleAndQualityCondition__AllVisible_SetValue_Simulate = 26,
	ERoleAndQualityCondition__AllVisible_SetValue = 27,
	ERoleAndQualityCondition__AllVisible = 28,
	ERoleAndQualityCondition__ERoleAndQualityCondition_MAX = 29
};


// Enum Basic.ESelectorConditionRole
enum class ESelectorConditionRole : uint8_t
{
	ESelectorConditionRole__Self   = 0,
	ESelectorConditionRole__Teammate = 1,
	ESelectorConditionRole__Enemy  = 2,
	ESelectorConditionRole__ESelectorConditionRole_MAX = 3
};


// Enum Basic.ERoleAndQualityLobbyCondition
enum class ERoleAndQualityLobbyCondition : uint8_t
{
	ERoleAndQualityLobbyCondition__Lod00 = 0,
	ERoleAndQualityLobbyCondition__LobbyMainRole_Low = 1,
	ERoleAndQualityLobbyCondition__LobbyMainRole_Middle = 2,
	ERoleAndQualityLobbyCondition__LobbyMainRole_High = 3,
	ERoleAndQualityLobbyCondition__LobbyMainRole_UltraHigh = 4,
	ERoleAndQualityLobbyCondition__LobbyMainRole_Higher_High = 5,
	ERoleAndQualityLobbyCondition__AllVisible = 6,
	ERoleAndQualityLobbyCondition__ERoleAndQualityLobbyCondition_MAX = 7
};


// Enum Basic.ESlotInstallResult
enum class ESlotInstallResult : uint8_t
{
	ESlotInstallResult__Success    = 0,
	ESlotInstallResult__ReplaceSuccess = 1,
	ESlotInstallResult__ReplaceFailed = 2,
	ESlotInstallResult__SlotWeightFailed = 3,
	ESlotInstallResult__NotContainFailed = 4,
	ESlotInstallResult__InvalidTransactionFailed = 5,
	ESlotInstallResult__ESlotInstallResult_MAX = 6
};


// Enum Basic.ESimulateAddBuffRole
enum class ESimulateAddBuffRole : uint8_t
{
	AddBuffRole_None               = 0,
	AddBuffRole_All                = 1,
	AddBuffRole_Self               = 2,
	AddBuffRole_ExceptSelf         = 3,
	AddBuffRole_Causer             = 4,
	AddBuffRole_Firend             = 5,
	AddBuffRole_Enermy             = 6,
	AddBuffRole_MAX                = 7
};


// Enum Basic.EPlayerSwitchDSPriority
enum class EPlayerSwitchDSPriority : uint8_t
{
	EPlayerSwitchDSPriority__CannotSwitch = 0,
	EPlayerSwitchDSPriority__Low   = 1,
	EPlayerSwitchDSPriority__Mid   = 2,
	EPlayerSwitchDSPriority__High  = 3,
	EPlayerSwitchDSPriority__EPlayerSwitchDSPriority_MAX = 4
};


// Enum Basic.EAutoSwitchDSState
enum class EAutoSwitchDSState : uint8_t
{
	EAutoSwitchDSState__Idle       = 0,
	EAutoSwitchDSState__Switching  = 1,
	EAutoSwitchDSState__ForceSwitching = 2,
	EAutoSwitchDSState__Closing    = 3,
	EAutoSwitchDSState__EAutoSwitchDSState_MAX = 4
};


// Enum Basic.ECharacterShovelAnimType
enum class ECharacterShovelAnimType : uint8_t
{
	ECharacterShovelAnimType_BS_Shovel = 0,
	ECharacterShovelAnimType_BS_Shovel_Floor = 1,
	ECharacterShovelAnimType_BS_Shovel_Pitch = 2,
	ECharacterShovelAnimType_BS_Shovel_Unarm = 3,
	ECharacterShovelAnimType_BS_Shovel_Unarm_Floor = 4,
	ECharacterShovelAnimType_Shovel_Enter = 5,
	ECharacterShovelAnimType_Shovel_Enter_FPP = 6,
	ECharacterShovelAnimType_Shovel_Enter_Grenade = 7,
	ECharacterShovelAnimType_Shovel_Enter_Melee = 8,
	ECharacterShovelAnimType_Shovel_Enter_old = 9,
	ECharacterShovelAnimType_Shovel_Enter_Unarm = 10,
	ECharacterShovelAnimType_Shovel_F = 11,
	ECharacterShovelAnimType_Shovel_F_old = 12,
	ECharacterShovelAnimType_Shovel_F_FloorDown = 13,
	ECharacterShovelAnimType_Shovel_F_FloorUp = 14,
	ECharacterShovelAnimType_Shovel_F_FPP = 15,
	ECharacterShovelAnimType_Shovel_F_Grenade = 16,
	ECharacterShovelAnimType_Shovel_F_Grenade_FPP = 17,
	ECharacterShovelAnimType_Shovel_F_Melee = 18,
	ECharacterShovelAnimType_Shovel_F_Melee_FPP = 19,
	ECharacterShovelAnimType_Shovel_F_rotator = 20,
	ECharacterShovelAnimType_Shovel_F_Unarm = 21,
	ECharacterShovelAnimType_Shovel_F_Unarm_Down = 22,
	ECharacterShovelAnimType_Shovel_F_Unarm_FloorDown = 23,
	ECharacterShovelAnimType_Shovel_F_Unarm_FloorUP = 24,
	ECharacterShovelAnimType_Shovel_F_Unarm_rotator = 25,
	ECharacterShovelAnimType_Shovel_F_Unarm_Up = 26,
	ECharacterShovelAnimType_Shovel_Leave = 27,
	ECharacterShovelAnimType_Shovel_Leave_Crouch = 28,
	ECharacterShovelAnimType_Shovel_Leave_Crouch_FPP = 29,
	ECharacterShovelAnimType_Shovel_Leave_Crouch_Melee = 30,
	ECharacterShovelAnimType_Shovel_Leave_Crouch_old = 31,
	ECharacterShovelAnimType_Shovel_Leave_Crouch_Sprint = 32,
	ECharacterShovelAnimType_Shovel_Leave_Crouch_Sprint_old = 33,
	ECharacterShovelAnimType_Shovel_Leave_Crouch_Unarm = 34,
	ECharacterShovelAnimType_Shovel_Leave_FPP = 35,
	ECharacterShovelAnimType_Shovel_Leave_Melee = 36,
	ECharacterShovelAnimType_Shovel_Leave_old = 37,
	ECharacterShovelAnimType_Shovel_Leave_Unarm = 38,
	ECharacterShovelAnimType_Max   = 39
};


// Enum Basic.EClassLoadBeginTime
enum class EClassLoadBeginTime : uint8_t
{
	EClassLoadBeginTime__ELoadBegin_None = 0,
	EClassLoadBeginTime__ELoadBegin_ClientLobby = 1,
	EClassLoadBeginTime__ELoadBegin_StartFight = 2,
	EClassLoadBeginTime__ELoadBegin_MAX = 3
};


// Enum Basic.EClassLoadType
enum class EClassLoadType : uint8_t
{
	EClassLoadType__EClassLoadType_None = 0,
	EClassLoadType__EClassLoadType_Cach = 1,
	EClassLoadType__EClassLoadType_MAX = 2
};


// Enum Basic.ELostConnectionToDSReason
enum class ELostConnectionToDSReason : uint8_t
{
	ELostConnectionToDSReason__LostConnectionToDSReason_None = 0,
	ELostConnectionToDSReason__LostConnectionToDSReason_TravelFailure_Default = 1,
	ELostConnectionToDSReason__LostConnectionToDSReason_LocalConnectionLost = 2,
	ELostConnectionToDSReason__LostConnectionToDSReason_LocalDetectedTimeout = 3,
	ELostConnectionToDSReason__LostConnectionToDSReason_NMTFailure_Default = 4,
	ELostConnectionToDSReason__LostConnectionToDSReason_MAX = 5
};


// Enum Basic.EAngleRotationDirectionType
enum class EAngleRotationDirectionType : uint8_t
{
	EAngleRotationDirectionType__EAutoMinAngle = 0,
	EAngleRotationDirectionType__ERight = 1,
	EAngleRotationDirectionType__ELeft = 2,
	EAngleRotationDirectionType__EAngleRotationDirectionType_MAX = 3
};


// Enum Basic.EVirtualItemRepType
enum class EVirtualItemRepType : uint8_t
{
	EVirtualItemRepType__Insert    = 0,
	EVirtualItemRepType__Update    = 1,
	EVirtualItemRepType__Delete    = 2,
	EVirtualItemRepType__Expire    = 3,
	EVirtualItemRepType__Replicated = 4,
	EVirtualItemRepType__EVirtualItemRepType_MAX = 5
};



//---------------------------------------------------------------------------
//Script Structs
//---------------------------------------------------------------------------

// ScriptStruct Basic.ItemDefineID
// 0x0018
struct FItemDefineID
{
	int                                                Type;                                                     // 0x0000(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	int                                                TypeSpecificID;                                           // 0x0004(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	bool                                               bValidItem;                                               // 0x0008(0x0001) (BlueprintVisible, BlueprintReadOnly, ZeroConstructor, IsPlainOldData)
	bool                                               bValidInstance;                                           // 0x0009(0x0001) (BlueprintVisible, BlueprintReadOnly, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x6];                                       // 0x000A(0x0006) MISSED OFFSET
	uint64_t                                           InstanceID;                                               // 0x0010(0x0008) (ZeroConstructor, IsPlainOldData)
};

// ScriptStruct Basic.ItemAssociation
// 0x0030
struct FItemAssociation
{
	struct FName                                       AssociationName;                                          // 0x0000(0x0008) (Edit, BlueprintVisible, ZeroConstructor, DisableEditOnInstance, IsPlainOldData)
	struct FItemDefineID                               AssociationTargetDefineID;                                // 0x0008(0x0018) (Edit, BlueprintVisible, DisableEditOnInstance)
	class UItemHandleBase*                             AssociationTargetHandle;                                  // 0x0020(0x0008) (Edit, BlueprintVisible, ZeroConstructor, DisableEditOnInstance, IsPlainOldData)
	bool                                               bSkipParentAssociationUse;                                // 0x0028(0x0001) (BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x7];                                       // 0x0029(0x0007) MISSED OFFSET
};

// ScriptStruct Basic.BattleItemAdditionalData
// 0x0030
struct FBattleItemAdditionalData
{
	struct FName                                       Name;                                                     // 0x0000(0x0008) (BlueprintVisible, ZeroConstructor, IsPlainOldData)
	float                                              FloatData;                                                // 0x0008(0x0004) (BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x4];                                       // 0x000C(0x0004) MISSED OFFSET
	struct FString                                     StringData;                                               // 0x0010(0x0010) (BlueprintVisible, ZeroConstructor)
	int                                                IntData;                                                  // 0x0020(0x0004) (BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData01[0xC];                                       // 0x0024(0x000C) MISSED OFFSET
};

// ScriptStruct Basic.BattleItemTimeLimitInfo
// 0x0014
struct FBattleItemTimeLimitInfo
{
	ETimeLimitType                                     TimeLimitType;                                            // 0x0000(0x0001) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x3];                                       // 0x0001(0x0003) MISSED OFFSET
	float                                              TimeStart;                                                // 0x0004(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	float                                              TimeEnd;                                                  // 0x0008(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	int                                                CircleStart;                                              // 0x000C(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	int                                                CircleEnd;                                                // 0x0010(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
};

// ScriptStruct Basic.GenericAbilityKey
// 0x0018
struct FGenericAbilityKey
{
	int                                                GAID;                                                     // 0x0000(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x4];                                       // 0x0004(0x0004) MISSED OFFSET
	uint64_t                                           GAInstanceID;                                             // 0x0008(0x0008) (ZeroConstructor, IsPlainOldData)
	float                                              RandomBaseValue;                                          // 0x0010(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData01[0x4];                                       // 0x0014(0x0004) MISSED OFFSET
};

// ScriptStruct Basic.SkillV1Config
// 0x0060
struct FSkillV1Config
{
	unsigned char                                      UnknownData00[0x28];                                      // 0x0000(0x0028) UNKNOWN PROPERTY: SoftClassProperty Basic.SkillV1Config.SkillTemplateClass
	EItemGAActiveCondition                             SkillActiveCondition;                                     // 0x0028(0x0001) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	bool                                               bDefaultActive;                                           // 0x0029(0x0001) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	bool                                               bCoverSkill;                                              // 0x002A(0x0001) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData01[0x5];                                       // 0x002B(0x0005) MISSED OFFSET
	unsigned char                                      UnknownData02[0x28];                                      // 0x002B(0x0028) UNKNOWN PROPERTY: SoftClassProperty Basic.SkillV1Config.SkillCoveredTemplateClass
	bool                                               bSkillAdded;                                              // 0x0058(0x0001) (BlueprintVisible, ZeroConstructor, Transient, IsPlainOldData)
	unsigned char                                      UnknownData03[0x7];                                       // 0x0059(0x0007) MISSED OFFSET
};

// ScriptStruct Basic.SkillV2Config
// 0x0038
struct FSkillV2Config
{
	unsigned char                                      UnknownData00[0x28];                                      // 0x0000(0x0028) UNKNOWN PROPERTY: SoftClassProperty Basic.SkillV2Config.SkillTemplateClass
	EItemGAActiveCondition                             SkillActiveCondition;                                     // 0x0028(0x0001) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData01[0x3];                                       // 0x0029(0x0003) MISSED OFFSET
	float                                              OverrideApplyTime;                                        // 0x002C(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	class UBasicPersistEffect*                         ItemSkillInstance;                                        // 0x0030(0x0008) (BlueprintVisible, ZeroConstructor, Transient, IsPlainOldData)
};

// ScriptStruct Basic.CommonBackpackInfo
// 0x0020
struct FCommonBackpackInfo
{
	TScriptInterface<class UCommonBackpackInterface>   ClassicBackpackInterface;                                 // 0x0000(0x0010) (BlueprintVisible, ZeroConstructor, Transient, IsPlainOldData)
	TScriptInterface<class UCommonBackpackInterface>   CommonBackpackInterface;                                  // 0x0010(0x0010) (BlueprintVisible, ZeroConstructor, Transient, IsPlainOldData)
};

// ScriptStruct Basic.AttrModifyItemSimple
// 0x0038
struct FAttrModifyItemSimple
{
	struct FGameAttributeContainer                     GameAttribute;                                            // 0x0000(0x0028) (Edit, BlueprintVisible)
	EAttrOperator                                      ModifierOp;                                               // 0x0028(0x0001) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x3];                                       // 0x0029(0x0003) MISSED OFFSET
	float                                              ModifierValue;                                            // 0x002C(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	bool                                               bRepAttrModify;                                           // 0x0030(0x0001) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData01[0x7];                                       // 0x0031(0x0007) MISSED OFFSET
};

// ScriptStruct Basic.ItemHandleAttrModifyConfig
// 0x0050
struct FItemHandleAttrModifyConfig
{
	EItemGAActiveCondition                             AttrModifyActiveCondition;                                // 0x0000(0x0001) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x7];                                       // 0x0001(0x0007) MISSED OFFSET
	struct FAttrModifyItemSimple                       AttrModifyItemSimple;                                     // 0x0008(0x0038) (Edit, BlueprintVisible)
	struct FString                                     AttrModifyItemUniqueID;                                   // 0x0040(0x0010) (BlueprintVisible, ZeroConstructor, Transient)
};

// ScriptStruct Basic.BattleItemUseTarget
// 0x0028
struct FBattleItemUseTarget
{
	struct FItemDefineID                               TargetDefineID;                                           // 0x0000(0x0018) (BlueprintVisible)
	struct FName                                       TargetAssociationName;                                    // 0x0018(0x0008) (BlueprintVisible, ZeroConstructor, IsPlainOldData)
	bool                                               FilterTargetWhenPickup;                                   // 0x0020(0x0001) (BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x7];                                       // 0x0021(0x0007) MISSED OFFSET
};

// ScriptStruct Basic.BattleItemDropInfo
// 0x0010
struct FBattleItemDropInfo
{
	TArray<struct FBattleItemAdditionalData>           AdditionalData;                                           // 0x0000(0x0010) (BlueprintVisible, ZeroConstructor)
};

// ScriptStruct Basic.BattleItemPickupInfo
// 0x0058
struct FBattleItemPickupInfo
{
	class UObject*                                     Source;                                                   // 0x0000(0x0008) (BlueprintVisible, ZeroConstructor, IsPlainOldData)
	bool                                               bSourceDropedByPlayer;                                    // 0x0008(0x0001) (BlueprintVisible, ZeroConstructor, IsPlainOldData)
	bool                                               bNotAutoEquipAndUse;                                      // 0x0009(0x0001) (BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x2];                                       // 0x000A(0x0002) MISSED OFFSET
	int                                                Count;                                                    // 0x000C(0x0004) (BlueprintVisible, ZeroConstructor, IsPlainOldData)
	TArray<struct FBattleItemAdditionalData>           AdditionalData;                                           // 0x0010(0x0010) (BlueprintVisible, ZeroConstructor)
	bool                                               bAutoEquip;                                               // 0x0020(0x0001) (BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData01[0x7];                                       // 0x0021(0x0007) MISSED OFFSET
	struct FBattleItemUseTarget                        AutoEquipTarget;                                          // 0x0028(0x0028) (BlueprintVisible)
	bool                                               bTriggerEvent;                                            // 0x0050(0x0001) (BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData02[0x7];                                       // 0x0051(0x0007) MISSED OFFSET
};

// ScriptStruct Basic.BattleItemAssociationTarget
// 0x0030
struct FBattleItemAssociationTarget
{
	struct FItemDefineID                               TargetDefineID;                                           // 0x0000(0x0018) (BlueprintVisible)
	struct FItemDefineID                               TargetAssociationDefineID;                                // 0x0018(0x0018) (BlueprintVisible)
};

// ScriptStruct Basic.AdditionProperty
// 0x0010
struct FAdditionProperty
{
	struct FName                                       PropertyName;                                             // 0x0000(0x0008) (BlueprintVisible, BlueprintReadOnly, ZeroConstructor, IsPlainOldData)
	EAdditionPropertyType                              PropertyType;                                             // 0x0008(0x0001) (BlueprintVisible, BlueprintReadOnly, ZeroConstructor, IsPlainOldData, RepSkip, RepNotify, Interp, NonTransactional, EditorOnly, NoDestructor, AutoWeak, ContainsInstancedReference, AssetRegistrySearchable, SimpleDisplay, AdvancedDisplay, Protected, BlueprintCallable, BlueprintAuthorityOnly, TextExportTransient, NonPIEDuplicateTransient, ExposeOnSpawn, PersistentInstance, UObjectWrapper, HasGetValueTypeHash, NativeAccessSpecifierPublic, NativeAccessSpecifierProtected, NativeAccessSpecifierPrivate)
	unsigned char                                      UnknownData00[0x3];                                       // 0x0009(0x0003) MISSED OFFSET
	float                                              FloatValue;                                               // 0x000C(0x0004) (BlueprintVisible, BlueprintReadOnly, ZeroConstructor, IsPlainOldData)
};

// ScriptStruct Basic.ItemDataBaseStruct
// 0x0010
struct FItemDataBaseStruct
{
	TArray<struct FAdditionProperty>                   AdditionProperties;                                       // 0x0000(0x0010) (BlueprintVisible, BlueprintReadOnly, ZeroConstructor)
};

// ScriptStruct Basic.ItemData
// 0x0040 (0x0050 - 0x0010)
struct FItemData : public FItemDataBaseStruct
{
	struct FItemDefineID                               DefineID;                                                 // 0x0010(0x0018) (BlueprintVisible)
	struct FString                                     Name;                                                     // 0x0028(0x0010) (BlueprintVisible, ZeroConstructor)
	struct FString                                     Icon;                                                     // 0x0038(0x0010) (BlueprintVisible, ZeroConstructor)
	class UItemHandleBase*                             ItemHandle;                                               // 0x0048(0x0008) (ZeroConstructor, IsPlainOldData)
};

// ScriptStruct Basic.BattleItemFeatureData
// 0x0018
struct FBattleItemFeatureData
{
	float                                              UnitWeight;                                               // 0x0000(0x0004) (Edit, BlueprintVisible, ZeroConstructor, DisableEditOnInstance, IsPlainOldData)
	int                                                MaxCount;                                                 // 0x0004(0x0004) (Edit, BlueprintVisible, ZeroConstructor, DisableEditOnInstance, IsPlainOldData)
	bool                                               bUnique;                                                  // 0x0008(0x0001) (Edit, BlueprintVisible, ZeroConstructor, DisableEditOnInstance, IsPlainOldData)
	bool                                               bStackable;                                               // 0x0009(0x0001) (Edit, BlueprintVisible, ZeroConstructor, DisableEditOnInstance, IsPlainOldData)
	bool                                               bEquippable;                                              // 0x000A(0x0001) (Edit, BlueprintVisible, ZeroConstructor, DisableEditOnInstance, IsPlainOldData)
	bool                                               bConsumable;                                              // 0x000B(0x0001) (Edit, BlueprintVisible, ZeroConstructor, DisableEditOnInstance, IsPlainOldData)
	bool                                               bAutoEquipAndDrop;                                        // 0x000C(0x0001) (Edit, BlueprintVisible, ZeroConstructor, DisableEditOnInstance, IsPlainOldData)
	unsigned char                                      UnknownData00[0x3];                                       // 0x000D(0x0003) MISSED OFFSET
	int                                                SortingPriority;                                          // 0x0010(0x0004) (Edit, BlueprintVisible, ZeroConstructor, DisableEditOnInstance, IsPlainOldData)
	int                                                ItemType;                                                 // 0x0014(0x0004) (Edit, BlueprintVisible, ZeroConstructor, DisableEditOnInstance, IsPlainOldData)
};

// ScriptStruct Basic.BattleItemTimeLimitData
// 0x0008
struct FBattleItemTimeLimitData
{
	float                                              TimeStart;                                                // 0x0000(0x0004) (BlueprintVisible, ZeroConstructor, IsPlainOldData)
	float                                              TimeEnd;                                                  // 0x0004(0x0004) (BlueprintVisible, ZeroConstructor, IsPlainOldData)
};

// ScriptStruct Basic.BattleItemData
// 0x0050 (0x00A0 - 0x0050)
struct FBattleItemData : public FItemData
{
	int                                                Count;                                                    // 0x0050(0x0004) (BlueprintVisible, ZeroConstructor, IsPlainOldData)
	bool                                               bEquipping;                                               // 0x0054(0x0001) (BlueprintVisible, ZeroConstructor, IsPlainOldData)
	bool                                               bCanBeClientHandle;                                       // 0x0055(0x0001) (BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x2];                                       // 0x0056(0x0002) MISSED OFFSET
	TArray<struct FBattleItemAdditionalData>           AdditionalData;                                           // 0x0058(0x0010) (BlueprintVisible, ZeroConstructor)
	struct FBattleItemFeatureData                      FeatureData;                                              // 0x0068(0x0018) (BlueprintVisible)
	struct FBattleItemTimeLimitData                    TimeLimitData;                                            // 0x0080(0x0008) (BlueprintVisible)
	TArray<struct FItemAssociation>                    Associations;                                             // 0x0088(0x0010) (BlueprintVisible, ZeroConstructor)
	int                                                ExpireTime;                                               // 0x0098(0x0004) (BlueprintVisible, BlueprintReadOnly, ZeroConstructor, IsPlainOldData)
	unsigned char                                      IsNew;                                                    // 0x009C(0x0001) (BlueprintVisible, BlueprintReadOnly, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData01[0x3];                                       // 0x009D(0x0003) MISSED OFFSET
};

// ScriptStruct Basic.PlayerShovelAnimData
// 0x0048
struct FPlayerShovelAnimData
{
	TEnumAsByte<ECharacterShovelAnimType>              shoveAnimType;                                            // 0x0000(0x0001) (Edit, BlueprintVisible, ZeroConstructor, DisableEditOnInstance, IsPlainOldData)
	unsigned char                                      UnknownData00[0x7];                                       // 0x0001(0x0007) MISSED OFFSET
	unsigned char                                      UnknownData01[0x28];                                      // 0x0001(0x0028) UNKNOWN PROPERTY: SoftObjectProperty Basic.PlayerShovelAnimData.ShovelAnimSoftPtr
	unsigned char                                      UnknownData02[0x10];                                      // 0x0030(0x0010) MISSED OFFSET
	class UAnimationAsset*                             AnimAsset;                                                // 0x0040(0x0008) (ZeroConstructor, IsPlainOldData)
};

// ScriptStruct Basic.AnimChildComponentData
// 0x0010
struct FAnimChildComponentData
{
	class UUAEAnimListComponentBase*                   ChildComp;                                                // 0x0000(0x0008) (ExportObject, ZeroConstructor, InstancedReference, IsPlainOldData)
	unsigned char                                      UnknownData00[0x8];                                       // 0x0008(0x0008) MISSED OFFSET
};

// ScriptStruct Basic.AnimListData
// 0x0010
struct FAnimListData
{
	int                                                LayerID;                                                  // 0x0000(0x0004) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x4];                                       // 0x0004(0x0004) MISSED OFFSET
	class UAnimationAsset*                             Animation;                                                // 0x0008(0x0008) (ZeroConstructor, IsPlainOldData)
};

// ScriptStruct Basic.AnimListMapValueData
// 0x0010
struct FAnimListMapValueData
{
	TArray<struct FAnimListData>                       AnimListMapValue;                                         // 0x0000(0x0010) (ZeroConstructor)
};

// ScriptStruct Basic.OneItemType
// 0x0008
struct FOneItemType
{
	unsigned char                                      UnknownData00[0x8];                                       // 0x0000(0x0008) MISSED OFFSET
};

// ScriptStruct Basic.TagOneItem
// 0x0008
struct FTagOneItem
{
	int                                                TagItemID;                                                // 0x0000(0x0004) (BlueprintVisible, BlueprintReadOnly, ZeroConstructor, IsPlainOldData)
	int                                                TagValue;                                                 // 0x0004(0x0004) (BlueprintVisible, BlueprintReadOnly, ZeroConstructor, IsPlainOldData)
};

// ScriptStruct Basic.TagItemList
// 0x0050
struct FTagItemList
{
	TMap<int, struct FTagOneItem>                      TagList;                                                  // 0x0000(0x0050) (BlueprintVisible, BlueprintReadOnly, ZeroConstructor)
};

// ScriptStruct Basic.BuffInstancedItem
// 0x00B8
struct FBuffInstancedItem
{
	struct FName                                       BuffName;                                                 // 0x0000(0x0008) (BlueprintVisible, ZeroConstructor, IsPlainOldData)
	int                                                BuffID;                                                   // 0x0008(0x0004) (BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x4];                                       // 0x000C(0x0004) MISSED OFFSET
	class USTBaseBuff*                                 Buff;                                                     // 0x0010(0x0008) (BlueprintVisible, ExportObject, ZeroConstructor, InstancedReference, IsPlainOldData)
	int                                                LayerCount;                                               // 0x0018(0x0004) (BlueprintVisible, ZeroConstructor, IsPlainOldData)
	TWeakObjectPtr<class AController>                  CauserPawnController;                                     // 0x001C(0x0008) (BlueprintVisible, ZeroConstructor, IsPlainOldData)
	TWeakObjectPtr<class AActor>                       CauserActor;                                              // 0x0024(0x0008) (BlueprintVisible, ZeroConstructor, IsPlainOldData)
	bool                                               PendingRemove;                                            // 0x002C(0x0001) (BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData01[0x3];                                       // 0x002D(0x0003) MISSED OFFSET
	float                                              Expiry;                                                   // 0x0030(0x0004) (BlueprintVisible, ZeroConstructor, IsPlainOldData)
	TWeakObjectPtr<class AActor>                       Target;                                                   // 0x0034(0x0008) (BlueprintVisible, ZeroConstructor, IsPlainOldData)
	TWeakObjectPtr<class AActor>                       BuffApplier;                                              // 0x003C(0x0008) (BlueprintVisible, ZeroConstructor, IsPlainOldData)
	int                                                BuffInstanceID;                                           // 0x0044(0x0004) (BlueprintVisible, BlueprintReadOnly, ZeroConstructor, IsPlainOldData)
	unsigned char                                      AttachCounter;                                            // 0x0048(0x0001) (ZeroConstructor, Transient, IsPlainOldData)
	unsigned char                                      UnknownData02[0x5F];                                      // 0x0049(0x005F) MISSED OFFSET
	class UUAEBlackboard*                              UAEBlackboard;                                            // 0x00A8(0x0008) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData03[0x8];                                       // 0x00B0(0x0008) MISSED OFFSET
};

// ScriptStruct Basic.EffectModifierGenericParamInfo
// 0x0028
struct FEffectModifierGenericParamInfo
{
	EEffectModifierGenericParamType                    ParamType;                                                // 0x0000(0x0001) (Edit, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x7];                                       // 0x0001(0x0007) MISSED OFFSET
	struct FName                                       ParamName;                                                // 0x0008(0x0008) (Edit, ZeroConstructor, IsPlainOldData)
	int                                                Int32ParamValue;                                          // 0x0010(0x0004) (Edit, ZeroConstructor, IsPlainOldData)
	float                                              FloatParamValue;                                          // 0x0014(0x0004) (Edit, ZeroConstructor, IsPlainOldData)
};

// ScriptStruct Basic.CameraModifyData
// 0x0170
struct FCameraModifyData
{
	struct FName                                       ModifyName;                                               // 0x0000(0x0008) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	bool                                               bFilterEnable;                                            // 0x0008(0x0001) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	ECameraDataOperateType                             OperateType;                                              // 0x0009(0x0001) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	bool                                               bShowCategorySpringArm;                                   // 0x000A(0x0001) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	bool                                               bTargetArmLength;                                         // 0x000B(0x0001) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	float                                              TargetArmLength;                                          // 0x000C(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      bModifyAttachRelativeLocation : 1;                        // 0x0010(0x0001) (Edit, BlueprintVisible)
	unsigned char                                      UnknownData00[0x3];                                       // 0x0011(0x0003) MISSED OFFSET
	struct FVector                                     AttachRelativeLocation;                                   // 0x0014(0x000C) (Edit, BlueprintVisible, IsPlainOldData)
	float                                              RelativeLocationOffsetInterpSpeed;                        // 0x0020(0x0004) (Edit, BlueprintVisible, ZeroConstructor, DisableEditOnInstance, IsPlainOldData)
	bool                                               bDesiredRotationOffset;                                   // 0x0024(0x0001) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData01[0x3];                                       // 0x0025(0x0003) MISSED OFFSET
	struct FRotator                                    DesiredRotationOffset;                                    // 0x0028(0x000C) (Edit, BlueprintVisible, IsPlainOldData)
	bool                                               bIsRotationLimitShouldActive;                             // 0x0034(0x0001) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	bool                                               bProbeSize;                                               // 0x0035(0x0001) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData02[0x2];                                       // 0x0036(0x0002) MISSED OFFSET
	float                                              ProbeSize;                                                // 0x0038(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      bModifySpringArmUsePawnControlRotation : 1;               // 0x003C(0x0001) (Edit, BlueprintVisible)
	unsigned char                                      bSpringArmUsePawnControlRotation : 1;                     // 0x003C(0x0001) (Edit, BlueprintVisible)
	unsigned char                                      bModifyDoCollisionTest : 1;                               // 0x003C(0x0001) (Edit, BlueprintVisible)
	unsigned char                                      bDoCollisionTest : 1;                                     // 0x003C(0x0001) (Edit, BlueprintVisible)
	unsigned char                                      bModifyEnableCameraLag : 1;                               // 0x003C(0x0001) (Edit, BlueprintVisible)
	unsigned char                                      bEnableCameraLag : 1;                                     // 0x003C(0x0001) (Edit, BlueprintVisible)
	unsigned char                                      bModifyEnableCameraRotationLag : 1;                       // 0x003C(0x0001) (Edit, BlueprintVisible)
	unsigned char                                      bEnableCameraRotationLag : 1;                             // 0x003C(0x0001) (Edit, BlueprintVisible)
	unsigned char                                      bModifyUseCameraLagSubstepping : 1;                       // 0x003D(0x0001) (Edit, BlueprintVisible)
	unsigned char                                      bUseCameraLagSubstepping : 1;                             // 0x003D(0x0001) (Edit, BlueprintVisible)
	unsigned char                                      UnknownData03[0x2];                                       // 0x003E(0x0002) MISSED OFFSET
	float                                              CameraLagSpeed;                                           // 0x0040(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	float                                              CameraRotationLagSpeed;                                   // 0x0044(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      bModifyShouldTraceArmOrigin : 1;                          // 0x0048(0x0001) (Edit, BlueprintVisible)
	unsigned char                                      bShouldTraceArmOrigin : 1;                                // 0x0048(0x0001) (Edit, BlueprintVisible)
	unsigned char                                      UnknownData04[0x3];                                       // 0x0049(0x0003) MISSED OFFSET
	float                                              ArmLengthInterpSpeed;                                     // 0x004C(0x0004) (Edit, BlueprintVisible, ZeroConstructor, DisableEditOnInstance, IsPlainOldData)
	float                                              TargetOffsetInterpSpeed;                                  // 0x0050(0x0004) (Edit, BlueprintVisible, ZeroConstructor, DisableEditOnInstance, IsPlainOldData)
	float                                              SocketOffsetInterpSpeed;                                  // 0x0054(0x0004) (Edit, BlueprintVisible, ZeroConstructor, DisableEditOnInstance, IsPlainOldData)
	float                                              DesiredRotationOffsetInterpSpeed;                         // 0x0058(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	bool                                               bShowCategoryAttachment;                                  // 0x005C(0x0001) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData05[0x3];                                       // 0x005D(0x0003) MISSED OFFSET
	class USceneComponent*                             AttachParentComp;                                         // 0x0060(0x0008) (BlueprintVisible, ExportObject, ZeroConstructor, InstancedReference, IsPlainOldData)
	bool                                               bAttachSocket;                                            // 0x0068(0x0001) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData06[0x7];                                       // 0x0069(0x0007) MISSED OFFSET
	struct FName                                       AttachSocket;                                             // 0x0070(0x0008) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	bool                                               AttachKeepRelative;                                       // 0x0078(0x0001) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData07[0x7];                                       // 0x0079(0x0007) MISSED OFFSET
	struct FTransform                                  AttachRelativeTransform;                                  // 0x0080(0x0030) (Edit, BlueprintVisible, IsPlainOldData)
	bool                                               OverrideSocketOffset;                                     // 0x00B0(0x0001) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData08[0x3];                                       // 0x00B1(0x0003) MISSED OFFSET
	struct FVector                                     SocketOffset;                                             // 0x00B4(0x000C) (Edit, BlueprintVisible, IsPlainOldData)
	bool                                               bEnableModifySocketOffetZViaPitch;                        // 0x00C0(0x0001) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData09[0x3];                                       // 0x00C1(0x0003) MISSED OFFSET
	struct FVector2D                                   SocketOffetPitchMapZOffset;                               // 0x00C4(0x0008) (Edit, BlueprintVisible, DisableEditOnInstance, IsPlainOldData)
	struct FVector2D                                   SocketOffetPitchRange;                                    // 0x00CC(0x0008) (Edit, BlueprintVisible, DisableEditOnInstance, IsPlainOldData)
	bool                                               OverrideTargetOffset;                                     // 0x00D4(0x0001) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData10[0x3];                                       // 0x00D5(0x0003) MISSED OFFSET
	struct FVector                                     TargetOffset;                                             // 0x00D8(0x000C) (Edit, BlueprintVisible, IsPlainOldData)
	bool                                               bShowCategoryCamera;                                      // 0x00E4(0x0001) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      bModifyCameraUsePawnControlRotation : 1;                  // 0x00E5(0x0001) (Edit, BlueprintVisible)
	unsigned char                                      bCameraUsePawnControlRotation : 1;                        // 0x00E5(0x0001) (Edit, BlueprintVisible)
	bool                                               bFieldOfView;                                             // 0x00E6(0x0001) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData11[0x1];                                       // 0x00E7(0x0001) MISSED OFFSET
	float                                              FieldOfView;                                              // 0x00E8(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	float                                              FieldOfViewInterpSpeed;                                   // 0x00EC(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	struct FVector                                     SpringArmRelativeScale3D;                                 // 0x00F0(0x000C) (Edit, BlueprintVisible, IsPlainOldData)
	unsigned char                                      UnknownData12[0x4];                                       // 0x00FC(0x0004) MISSED OFFSET
	struct FTransform                                  CameraAdditiveOffset;                                     // 0x0100(0x0030) (Edit, BlueprintVisible, IsPlainOldData)
	bool                                               bCameraRotOffset;                                         // 0x0130(0x0001) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData13[0x3];                                       // 0x0131(0x0003) MISSED OFFSET
	struct FRotator                                    CameraRotOffset;                                          // 0x0134(0x000C) (Edit, BlueprintVisible, IsPlainOldData)
	float                                              CameraRotOffsetInterpSpeed;                               // 0x0140(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	bool                                               bShowCategoryOther;                                       // 0x0144(0x0001) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	bool                                               bLifeTime;                                                // 0x0145(0x0001) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData14[0x2];                                       // 0x0146(0x0002) MISSED OFFSET
	float                                              LifeTime;                                                 // 0x0148(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	bool                                               bAddiOperatePriority;                                     // 0x014C(0x0001) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	ECameraDataOperateType                             AddiOperatePriority;                                      // 0x014D(0x0001) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData15[0x2];                                       // 0x014E(0x0002) MISSED OFFSET
	TArray<struct FName>                               ExclusionDataNames;                                       // 0x0150(0x0010) (Edit, BlueprintVisible, ZeroConstructor)
	TArray<struct FName>                               SameGroupDataNames;                                       // 0x0160(0x0010) (Edit, BlueprintVisible, ZeroConstructor)
};

// ScriptStruct Basic.CameraPossessData
// 0x01D0
struct FCameraPossessData
{
	struct FName                                       PossessName;                                              // 0x0000(0x0008) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	TArray<struct FName>                               OverridePossessNameList;                                  // 0x0008(0x0010) (Edit, BlueprintVisible, ZeroConstructor)
	unsigned char                                      UnknownData00[0x8];                                       // 0x0018(0x0008) MISSED OFFSET
	struct FCameraModifyData                           DefaultCameraData;                                        // 0x0020(0x0170) (Edit, BlueprintVisible)
	TArray<struct FCameraModifyData>                   StaticCameraModifyDataList;                               // 0x0190(0x0010) (Edit, BlueprintVisible, ZeroConstructor)
	TArray<struct FCameraModifyData>                   DynamicCameraModifyDataList;                              // 0x01A0(0x0010) (BlueprintVisible, BlueprintReadOnly, ZeroConstructor)
	bool                                               bDestroyStaticCameraComponents;                           // 0x01B0(0x0001) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData01[0x7];                                       // 0x01B1(0x0007) MISSED OFFSET
	TArray<class USceneComponent*>                     StaticCameraAndSpringArm;                                 // 0x01B8(0x0010) (ExportObject, ZeroConstructor, Transient)
	unsigned char                                      UnknownData02[0x8];                                       // 0x01C8(0x0008) MISSED OFFSET
};

// ScriptStruct Basic.CameraAnimData
// 0x0010
struct FCameraAnimData
{
	TEnumAsByte<ECameraCurveAnimType>                  AnimType;                                                 // 0x0000(0x0001) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x3];                                       // 0x0001(0x0003) MISSED OFFSET
	TWeakObjectPtr<class UCurveVector>                 AnimCurve;                                                // 0x0004(0x0008) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData01[0x4];                                       // 0x000C(0x0004) MISSED OFFSET
};

// ScriptStruct Basic.STBaseBuffEventContext
// 0x03C8
struct FSTBaseBuffEventContext
{
	class UClass*                                      BuffEventClass;                                           // 0x0000(0x0008) (BlueprintVisible, BlueprintReadOnly, ZeroConstructor, IsPlainOldData)
	struct FUAEBlackboardContainer                     UAEBlackboardContainer;                                   // 0x0008(0x03C0) (BlueprintVisible)
};

// ScriptStruct Basic.ClientBaseInfo
// 0x0128
struct FClientBaseInfo
{
	struct FString                                     OpenID;                                                   // 0x0000(0x0010) (ZeroConstructor)
	uint64_t                                           RoleID;                                                   // 0x0010(0x0008) (ZeroConstructor, IsPlainOldData)
	struct FString                                     GameSvrId;                                                // 0x0018(0x0010) (ZeroConstructor)
	struct FString                                     GameAppID;                                                // 0x0028(0x0010) (ZeroConstructor)
	int8_t                                             AreaID;                                                   // 0x0038(0x0001) (ZeroConstructor, IsPlainOldData)
	int8_t                                             PlatID;                                                   // 0x0039(0x0001) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x6];                                       // 0x003A(0x0006) MISSED OFFSET
	struct FString                                     ZoneID;                                                   // 0x0040(0x0010) (ZeroConstructor)
	uint64_t                                           BattleID;                                                 // 0x0050(0x0008) (ZeroConstructor, IsPlainOldData)
	uint64_t                                           GameID;                                                   // 0x0058(0x0008) (ZeroConstructor, IsPlainOldData)
	struct FString                                     BattleServerIP;                                           // 0x0060(0x0010) (ZeroConstructor)
	uint32_t                                           BattleServerPort;                                         // 0x0070(0x0004) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData01[0x4];                                       // 0x0074(0x0004) MISSED OFFSET
	struct FString                                     UserName;                                                 // 0x0078(0x0010) (ZeroConstructor)
	struct FString                                     PicUrl;                                                   // 0x0088(0x0010) (ZeroConstructor)
	uint32_t                                           PlayerKey;                                                // 0x0098(0x0004) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData02[0x4];                                       // 0x009C(0x0004) MISSED OFFSET
	struct FString                                     PlayerName;                                               // 0x00A0(0x0010) (ZeroConstructor)
	int64_t                                            SubModeId;                                                // 0x00B0(0x0008) (ZeroConstructor, IsPlainOldData)
	struct FString                                     PacketKey;                                                // 0x00B8(0x0010) (ZeroConstructor)
	struct FString                                     AuthKey;                                                  // 0x00C8(0x0010) (ZeroConstructor)
	unsigned char                                      UnknownData03[0x4];                                       // 0x00D8(0x0004) MISSED OFFSET
	int8_t                                             WeatherID;                                                // 0x00DC(0x0001) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData04[0x3];                                       // 0x00DD(0x0003) MISSED OFFSET
	struct FString                                     WeatherLevelName;                                         // 0x00E0(0x0010) (ZeroConstructor)
	int8_t                                             PCWeatherID;                                              // 0x00F0(0x0001) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData05[0x7];                                       // 0x00F1(0x0007) MISSED OFFSET
	struct FString                                     PCWeatherLevelName;                                       // 0x00F8(0x0010) (ZeroConstructor)
	float                                              WeatherTime;                                              // 0x0108(0x0004) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData06[0x4];                                       // 0x010C(0x0004) MISSED OFFSET
	TArray<int>                                        MrpcsData;                                                // 0x0110(0x0010) (ZeroConstructor)
	unsigned char                                      UnknownData07[0x4];                                       // 0x0120(0x0004) MISSED OFFSET
	uint32_t                                           loginChannel;                                             // 0x0124(0x0004) (ZeroConstructor, IsPlainOldData)
};

// ScriptStruct Basic.AcrobaticsMovementComponentPlusMovementTransform
// 0x0024
struct FAcrobaticsMovementComponentPlusMovementTransform
{
	struct FVector                                     Location;                                                 // 0x0000(0x000C) (Edit, BlueprintVisible, IsPlainOldData)
	struct FRotator                                    Rotation;                                                 // 0x000C(0x000C) (Edit, BlueprintVisible, IsPlainOldData)
	struct FVector                                     Scale;                                                    // 0x0018(0x000C) (Edit, BlueprintVisible, IsPlainOldData)
};

// ScriptStruct Basic.AttrModifyReportFilter
// 0x0002
struct FAttrModifyReportFilter
{
	bool                                               bFilterClient;                                            // 0x0000(0x0001) (Edit, ZeroConstructor, IsPlainOldData)
	bool                                               bFilterDS;                                                // 0x0001(0x0001) (Edit, ZeroConstructor, IsPlainOldData)
};

// ScriptStruct Basic.AttrModifyInvocationCollection
// 0x0018
struct FAttrModifyInvocationCollection
{
	unsigned char                                      UnknownData00[0x18];                                      // 0x0000(0x0018) MISSED OFFSET
};

// ScriptStruct Basic.CacheAffactTargetInfo
// 0x0030
struct FCacheAffactTargetInfo
{
	TWeakObjectPtr<class AActor>                       AffectTarget;                                             // 0x0000(0x0008) (ZeroConstructor, IsPlainOldData)
	bool                                               bIsResource;                                              // 0x0008(0x0001) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x3];                                       // 0x0009(0x0003) MISSED OFFSET
	float                                              FinalAddValue;                                            // 0x000C(0x0004) (ZeroConstructor, IsPlainOldData)
	struct FSoftObjectPath                             ResValue;                                                 // 0x0010(0x0018)
	bool                                               bIsBool;                                                  // 0x0028(0x0001) (ZeroConstructor, IsPlainOldData)
	bool                                               bFinalBoolValue;                                          // 0x0029(0x0001) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData01[0x6];                                       // 0x002A(0x0006) MISSED OFFSET
};

// ScriptStruct Basic.AttrModifyItemResourceClientData
// 0x0030
struct FAttrModifyItemResourceClientData
{
	bool                                               bUseClientOverride;                                       // 0x0000(0x0001) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	EAttrClientShowMode                                ClientShowMode;                                           // 0x0001(0x0001) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x6];                                       // 0x0002(0x0006) MISSED OFFSET
	struct FString                                     OwnerPlayerKey;                                           // 0x0008(0x0010) (Edit, BlueprintVisible, ZeroConstructor)
	struct FSoftObjectPath                             ModifierResourcePath;                                     // 0x0018(0x0018) (Edit, BlueprintVisible)
};

// ScriptStruct Basic.AttrModifyItem
// 0x00D0
struct FAttrModifyItem
{
	TArray<struct FCacheAffactTargetInfo>              AffectTargetsCachInfo;                                    // 0x0000(0x0010) (ZeroConstructor)
	struct FName                                       OptionalAttrFName;                                        // 0x0010(0x0008) (ZeroConstructor, IsPlainOldData)
	int                                                AttrModifyUniqueID;                                       // 0x0018(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x4];                                       // 0x001C(0x0004) MISSED OFFSET
	struct FString                                     AttrModifyItemName;                                       // 0x0020(0x0010) (Edit, BlueprintVisible, ZeroConstructor)
	struct FString                                     AttrName;                                                 // 0x0030(0x0010) (Edit, BlueprintVisible, ZeroConstructor)
	bool                                               bReplicated;                                              // 0x0040(0x0001) (Edit, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData01[0x7];                                       // 0x0041(0x0007) MISSED OFFSET
	struct FString                                     ComponentClassName;                                       // 0x0048(0x0010) (Edit, BlueprintVisible, ZeroConstructor)
	struct FName                                       ComponentTag;                                             // 0x0058(0x0008) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	EAttrOperator                                      ModifierOp;                                               // 0x0060(0x0001) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	bool                                               bIsResource;                                              // 0x0061(0x0001) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	bool                                               bIsBool;                                                  // 0x0062(0x0001) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData02[0x1];                                       // 0x0063(0x0001) MISSED OFFSET
	float                                              ModifierValue;                                            // 0x0064(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	EAttrIntConvertType                                IntConvertType;                                           // 0x0068(0x0001) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	TEnumAsByte<ELifetimeCondition>                    LifetimeCondition;                                        // 0x0069(0x0001) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData03[0x2];                                       // 0x006A(0x0002) MISSED OFFSET
	float                                              InMinValue;                                               // 0x006C(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	float                                              InMaxValue;                                               // 0x0070(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData04[0x4];                                       // 0x0074(0x0004) MISSED OFFSET
	struct FSoftObjectPath                             ModifierResValue;                                         // 0x0078(0x0018) (Edit, BlueprintVisible)
	bool                                               ModifierBoolValue;                                        // 0x0090(0x0001) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData05[0x7];                                       // 0x0091(0x0007) MISSED OFFSET
	struct FAttrModifyItemResourceClientData           ModifierResValueClientModeOverride;                       // 0x0098(0x0030) (Edit, BlueprintVisible)
	bool                                               ClientSimulate;                                           // 0x00C8(0x0001) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	bool                                               IsEnable;                                                 // 0x00C9(0x0001) (BlueprintVisible, BlueprintReadOnly, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData06[0x6];                                       // 0x00CA(0x0006) MISSED OFFSET
};

// ScriptStruct Basic.AttrKey
// 0x0010
struct FAttrKey
{
	struct FName                                       AttrName;                                                 // 0x0000(0x0008) (ZeroConstructor, Transient, IsPlainOldData)
	class UObject*                                     Owner;                                                    // 0x0008(0x0008) (ZeroConstructor, Transient, IsPlainOldData)
};

// ScriptStruct Basic.AttrModifyItemArray
// 0x0010
struct FAttrModifyItemArray
{
	TArray<struct FAttrModifyItem>                     AttrModifyItemArray;                                      // 0x0000(0x0010) (ZeroConstructor, Transient)
};

// ScriptStruct Basic.AttrModifyGroupItem
// 0x0010
struct FAttrModifyGroupItem
{
	TArray<struct FAttrModifyItem>                     AttrModifyItem;                                           // 0x0000(0x0010) (Edit, BlueprintVisible, ZeroConstructor)
};

// ScriptStruct Basic.AttrModifyItem_ID_CacheAffactTargetInfo
// 0x0010
struct FAttrModifyItem_ID_CacheAffactTargetInfo
{
	TArray<struct FCacheAffactTargetInfo>              AffactTargetInfo;                                         // 0x0000(0x0010) (ZeroConstructor)
};

// ScriptStruct Basic.AttrModifyItem_ID
// 0x0018
struct FAttrModifyItem_ID
{
	int                                                ModifyItemID;                                             // 0x0000(0x0004) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x4];                                       // 0x0004(0x0004) MISSED OFFSET
	TArray<struct FAttrModifyItem_ID_CacheAffactTargetInfo> AttrModifyItem_ID_CacheAffactTargetInfo;                  // 0x0008(0x0010) (ZeroConstructor)
};

// ScriptStruct Basic.AttrRegisterItem
// 0x00B8
struct FAttrRegisterItem
{
	struct FName                                       AttrName;                                                 // 0x0000(0x0008) (BlueprintVisible, ZeroConstructor, IsPlainOldData)
	struct FName                                       PropertyName;                                             // 0x0008(0x0008) (BlueprintVisible, ZeroConstructor, IsPlainOldData)
	EAttrVariableType                                  AttrVariableType;                                         // 0x0010(0x0001) (BlueprintVisible, ZeroConstructor, IsPlainOldData)
	bool                                               HasReplicatedTag;                                         // 0x0011(0x0001) (BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x6E];                                      // 0x0012(0x006E) MISSED OFFSET
	class UObject*                                     OriginalRes;                                              // 0x0080(0x0008) (ZeroConstructor, IsPlainOldData)
	class UObject*                                     Owner;                                                    // 0x0088(0x0008) (ZeroConstructor, IsPlainOldData)
	class UProperty*                                   CachedProperty;                                           // 0x0090(0x0008) (ZeroConstructor, IsPlainOldData)
	class UProperty*                                   CachedRepProperty;                                        // 0x0098(0x0008) (ZeroConstructor, IsPlainOldData)
	class UFunction*                                   NotifyFunction;                                           // 0x00A0(0x0008) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData01[0x10];                                      // 0x00A8(0x0010) MISSED OFFSET
};

// ScriptStruct Basic.AttrMetaData
// 0x0030
struct FAttrMetaData
{
	struct FString                                     AttrMin;                                                  // 0x0000(0x0010) (ZeroConstructor)
	struct FString                                     AttrMax;                                                  // 0x0010(0x0010) (ZeroConstructor)
	struct FString                                     AttrFunc;                                                 // 0x0020(0x0010) (ZeroConstructor)
};

// ScriptStruct Basic.AttrAffected
// 0x0020
struct FAttrAffected
{
	struct FString                                     AttrName;                                                 // 0x0000(0x0010) (BlueprintVisible, BlueprintReadOnly, ZeroConstructor)
	struct FName                                       PropertyName;                                             // 0x0010(0x0008) (BlueprintVisible, BlueprintReadOnly, ZeroConstructor, IsPlainOldData)
	class AActor*                                      AffectedActor;                                            // 0x0018(0x0008) (BlueprintVisible, BlueprintReadOnly, ZeroConstructor, IsPlainOldData)
};

// ScriptStruct Basic.WeaponAttrModifyData
// 0x0028
struct FWeaponAttrModifyData
{
	struct FString                                     ModifyAttr;                                               // 0x0000(0x0010) (Edit, BlueprintVisible, BlueprintReadOnly, ZeroConstructor, DisableEditOnInstance)
	struct FString                                     ComponentClassName;                                       // 0x0010(0x0010) (Edit, BlueprintVisible, BlueprintReadOnly, ZeroConstructor, DisableEditOnInstance)
	EAttrOperator                                      Op;                                                       // 0x0020(0x0001) (Edit, BlueprintVisible, BlueprintReadOnly, ZeroConstructor, DisableEditOnInstance, IsPlainOldData)
	unsigned char                                      UnknownData00[0x3];                                       // 0x0021(0x0003) MISSED OFFSET
	float                                              ModifyValue;                                              // 0x0024(0x0004) (Edit, BlueprintVisible, ZeroConstructor, DisableEditOnInstance, IsPlainOldData)
};

// ScriptStruct Basic.WeaponAttrModifyConfig
// 0x0020
struct FWeaponAttrModifyConfig
{
	struct FString                                     ModifyConfigID;                                           // 0x0000(0x0010) (Edit, BlueprintVisible, BlueprintReadOnly, ZeroConstructor, DisableEditOnInstance)
	TArray<struct FWeaponAttrModifyData>               WeaponAttrModifiers;                                      // 0x0010(0x0010) (Edit, BlueprintVisible, BlueprintReadOnly, ZeroConstructor, DisableEditOnInstance)
};

// ScriptStruct Basic.RelevantAttrModifyItems
// 0x0010
struct FRelevantAttrModifyItems
{
	TArray<struct FAttrModifyItem>                     AllAttrModifyItems;                                       // 0x0000(0x0010) (Edit, ZeroConstructor, EditConst)
};

// ScriptStruct Basic.BPClassItem
// 0x0060
struct FBPClassItem
{
	struct FString                                     ClassTagName;                                             // 0x0000(0x0010) (Edit, ZeroConstructor, DisableEditOnInstance)
	unsigned char                                      UnknownData00[0x28];                                      // 0x0010(0x0028) UNKNOWN PROPERTY: SoftClassProperty Basic.BPClassItem.NativeClass
	unsigned char                                      UnknownData01[0x28];                                      // 0x0038(0x0028) UNKNOWN PROPERTY: SoftClassProperty Basic.BPClassItem.BPClass
};

// ScriptStruct Basic.OptionalUIFilterItem
// 0x0038
struct FOptionalUIFilterItem
{
	struct FString                                     UILuaName;                                                // 0x0000(0x0010) (Edit, ZeroConstructor, DisableEditOnInstance)
	unsigned char                                      UnknownData00[0x28];                                      // 0x0010(0x0028) UNKNOWN PROPERTY: SoftClassProperty Basic.OptionalUIFilterItem.NativeClass
};

// ScriptStruct Basic.ClusterLeaf
// 0x0050
struct FClusterLeaf
{
	struct FName                                       SocketName;                                               // 0x0000(0x0008) (Edit, BlueprintVisible, BlueprintReadOnly, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x8];                                       // 0x0008(0x0008) MISSED OFFSET
	struct FTransform                                  TransformOffset;                                          // 0x0010(0x0030) (Edit, BlueprintVisible, BlueprintReadOnly, IsPlainOldData)
	bool                                               bOcuppied;                                                // 0x0040(0x0001) (ZeroConstructor, Transient, IsPlainOldData)
	unsigned char                                      UnknownData01[0xF];                                       // 0x0041(0x000F) MISSED OFFSET
};

// ScriptStruct Basic.ClusterLeafInst
// 0x0018
struct FClusterLeafInst
{
	class UMeshComponent*                              Mesh;                                                     // 0x0000(0x0008) (BlueprintVisible, ExportObject, BlueprintReadOnly, ZeroConstructor, InstancedReference, IsPlainOldData)
	TArray<struct FString>                             Msg;                                                      // 0x0008(0x0010) (BlueprintVisible, BlueprintReadOnly, ZeroConstructor)
};

// ScriptStruct Basic.CustomTickItem
// 0x0010
struct FCustomTickItem
{
	class UActorComponent*                             Comp;                                                     // 0x0000(0x0008) (ExportObject, ZeroConstructor, InstancedReference, IsPlainOldData)
	unsigned char                                      UnknownData00[0x8];                                       // 0x0008(0x0008) MISSED OFFSET
};

// ScriptStruct Basic.EffectModifierDebugReqContext
// 0x0018
struct FEffectModifierDebugReqContext
{
	unsigned char                                      UnknownData00[0x18];                                      // 0x0000(0x0018) MISSED OFFSET
};

// ScriptStruct Basic.EffectModifierDebugDisplayData
// 0x0038
struct FEffectModifierDebugDisplayData
{
	struct FString                                     RelatedAssetPath;                                         // 0x0000(0x0010) (BlueprintVisible, BlueprintReadOnly, ZeroConstructor)
	int                                                IndexInRelatedAsset;                                      // 0x0010(0x0004) (BlueprintVisible, BlueprintReadOnly, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x4];                                       // 0x0014(0x0004) MISSED OFFSET
	struct FString                                     RelatedAssetDescription;                                  // 0x0018(0x0010) (BlueprintVisible, BlueprintReadOnly, ZeroConstructor)
	struct FString                                     EffectModifierDescription;                                // 0x0028(0x0010) (BlueprintVisible, BlueprintReadOnly, ZeroConstructor)
};

// ScriptStruct Basic.MsgListenerMeta
// 0x0018
struct FMsgListenerMeta
{
	struct FName                                       MsgCallbackFuncName;                                      // 0x0000(0x0008) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x4];                                       // 0x0008(0x0004) MISSED OFFSET
	TWeakObjectPtr<class UObject>                      MsgListenerObj;                                           // 0x000C(0x0008) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData01[0x4];                                       // 0x0014(0x0004) MISSED OFFSET
};

// ScriptStruct Basic.GenericAbilityRepItem
// 0x0060
struct FGenericAbilityRepItem
{
	struct FGenericAbilityKey                          GenericAbilityKey;                                        // 0x0000(0x0018) (BlueprintVisible)
	class UClass*                                      GenericAbilityRepProcessor;                               // 0x0018(0x0008) (BlueprintVisible, BlueprintReadOnly, ZeroConstructor, IsPlainOldData)
	unsigned char                                      GenericAbilityWorkSide;                                   // 0x0020(0x0001) (BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x7];                                       // 0x0021(0x0007) MISSED OFFSET
	struct FGenericAbilityKey                          CachedAbilityKey;                                         // 0x0028(0x0018) (BlueprintVisible, RepSkip, RepNotify, Interp, NonTransactional, EditorOnly, NoDestructor, AutoWeak, ContainsInstancedReference, AssetRegistrySearchable, SimpleDisplay, AdvancedDisplay, Protected, BlueprintCallable, BlueprintAuthorityOnly, TextExportTransient, NonPIEDuplicateTransient, ExposeOnSpawn, PersistentInstance, UObjectWrapper, HasGetValueTypeHash, NativeAccessSpecifierPublic, NativeAccessSpecifierProtected, NativeAccessSpecifierPrivate)
	struct FSoftClassPath                              GenericAbilityPath;                                       // 0x0040(0x0018) (BlueprintVisible, RepSkip, RepNotify, Interp, NonTransactional, EditorOnly, NoDestructor, AutoWeak, ContainsInstancedReference, AssetRegistrySearchable, SimpleDisplay, AdvancedDisplay, Protected, BlueprintCallable, BlueprintAuthorityOnly, TextExportTransient, NonPIEDuplicateTransient, ExposeOnSpawn, PersistentInstance, UObjectWrapper, HasGetValueTypeHash, NativeAccessSpecifierPublic, NativeAccessSpecifierProtected, NativeAccessSpecifierPrivate)
	int                                                GenericAbilityType;                                       // 0x0058(0x0004) (BlueprintVisible, ZeroConstructor, IsPlainOldData, RepSkip, RepNotify, Interp, NonTransactional, EditorOnly, NoDestructor, AutoWeak, ContainsInstancedReference, AssetRegistrySearchable, SimpleDisplay, AdvancedDisplay, Protected, BlueprintCallable, BlueprintAuthorityOnly, TextExportTransient, NonPIEDuplicateTransient, ExposeOnSpawn, PersistentInstance, UObjectWrapper, HasGetValueTypeHash, NativeAccessSpecifierPublic, NativeAccessSpecifierProtected, NativeAccessSpecifierPrivate)
	int                                                CachedRepItemIndex;                                       // 0x005C(0x0004) (BlueprintVisible, ZeroConstructor, IsPlainOldData, RepSkip, RepNotify, Interp, NonTransactional, EditorOnly, NoDestructor, AutoWeak, ContainsInstancedReference, AssetRegistrySearchable, SimpleDisplay, AdvancedDisplay, Protected, BlueprintCallable, BlueprintAuthorityOnly, TextExportTransient, NonPIEDuplicateTransient, ExposeOnSpawn, PersistentInstance, UObjectWrapper, HasGetValueTypeHash, NativeAccessSpecifierPublic, NativeAccessSpecifierProtected, NativeAccessSpecifierPrivate)
};

// ScriptStruct Basic.GenericAbilityRepData
// 0x0078
struct FGenericAbilityRepData
{
	TArray<struct FGenericAbilityRepItem>              GenericAbilityIDList;                                     // 0x0000(0x0010) (BlueprintVisible, ZeroConstructor)
	unsigned char                                      UnknownData00[0x68];                                      // 0x0010(0x0068) MISSED OFFSET
};

// ScriptStruct Basic.ImmediateUI
// 0x0028
struct FImmediateUI
{
	int                                                UID;                                                      // 0x0000(0x0004) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x4];                                       // 0x0004(0x0004) MISSED OFFSET
	TArray<class UWidget*>                             UIWidget;                                                 // 0x0008(0x0010) (ExportObject, ZeroConstructor)
	unsigned char                                      UnknownData01[0x10];                                      // 0x0018(0x0010) MISSED OFFSET
};

// ScriptStruct Basic.ItemBaseProperty
// 0x0008
struct FItemBaseProperty
{
	int                                                ModifierID;                                               // 0x0000(0x0004) (BlueprintVisible, ZeroConstructor, IsPlainOldData)
	float                                              BasePropertyVaule;                                        // 0x0004(0x0004) (BlueprintVisible, ZeroConstructor, IsPlainOldData)
};

// ScriptStruct Basic.ItemTagProperty
// 0x0018
struct FItemTagProperty
{
	struct FName                                       PropertyName;                                             // 0x0000(0x0008) (BlueprintVisible, ZeroConstructor, IsPlainOldData)
	struct FString                                     PropertyValue;                                            // 0x0008(0x0010) (BlueprintVisible, ZeroConstructor)
};

// ScriptStruct Basic.ItemConstantProperty
// 0x0010
struct FItemConstantProperty
{
	struct FName                                       PropertyName;                                             // 0x0000(0x0008) (BlueprintVisible, ZeroConstructor, IsPlainOldData)
	int                                                PropertyValue;                                            // 0x0008(0x0004) (BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x4];                                       // 0x000C(0x0004) MISSED OFFSET
};

// ScriptStruct Basic.CustomTickTaskManager
// 0x0018
struct FCustomTickTaskManager
{
	TArray<struct FCustomTickItem>                     NeedTickComponentList;                                    // 0x0000(0x0010) (ZeroConstructor, Transient)
	TWeakObjectPtr<class UActorComponent>              OwenrComp;                                                // 0x0010(0x0008) (ExportObject, ZeroConstructor, InstancedReference, IsPlainOldData)
};

// ScriptStruct Basic.PakRequest
// 0x0020
struct FPakRequest
{
	struct FString                                     FilePath;                                                 // 0x0000(0x0010) (BlueprintVisible, ZeroConstructor)
	int64_t                                            FileSizeBytes;                                            // 0x0010(0x0008) (BlueprintVisible, ZeroConstructor, IsPlainOldData)
	int                                                Priority;                                                 // 0x0018(0x0004) (BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x4];                                       // 0x001C(0x0004) MISSED OFFSET
};

// ScriptStruct Basic.RemoteDecoratorSinglePropertySetting
// 0x0088
struct FRemoteDecoratorSinglePropertySetting
{
	unsigned char                                      UnknownData00[0x18];                                      // 0x0000(0x0018) MISSED OFFSET
	struct FString                                     PropertyFullPath;                                         // 0x0018(0x0010) (Edit, ZeroConstructor)
	struct FString                                     PropertyValue;                                            // 0x0028(0x0010) (Edit, ZeroConstructor)
	bool                                               bReplicated;                                              // 0x0038(0x0001) (Edit, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData01[0x7];                                       // 0x0039(0x0007) MISSED OFFSET
	TArray<int>                                        GameModeIDs;                                              // 0x0040(0x0010) (ZeroConstructor)
	TArray<struct FString>                             Filters;                                                  // 0x0050(0x0010) (Edit, ZeroConstructor)
	struct FString                                     Rtx;                                                      // 0x0060(0x0010) (Edit, ZeroConstructor)
	bool                                               bIsClass;                                                 // 0x0070(0x0001) (ZeroConstructor, Transient, IsPlainOldData)
	unsigned char                                      UnknownData02[0x17];                                      // 0x0071(0x0017) MISSED OFFSET
};

// ScriptStruct Basic.RemoteDecoratorBlueprintStructHelperArray
// 0x0018
struct FRemoteDecoratorBlueprintStructHelperArray
{
	TArray<struct FRemoteDecoratorSinglePropertySetting> Decorators;                                               // 0x0000(0x0010) (Edit, ZeroConstructor)
	bool                                               bIsClass;                                                 // 0x0010(0x0001) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x7];                                       // 0x0011(0x0007) MISSED OFFSET
};

// ScriptStruct Basic.RoleAndQualityLobbySelector
// 0x000C
struct FRoleAndQualityLobbySelector
{
	int                                                RoleAndQualityConfig;                                     // 0x0000(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	bool                                               bUltraHighSuitHighQuality;                                // 0x0004(0x0001) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x3];                                       // 0x0005(0x0003) MISSED OFFSET
	int                                                EnableLod00MinTCQuality;                                  // 0x0008(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
};

// ScriptStruct Basic.RoleAndQualitySelector
// 0x0004
struct FRoleAndQualitySelector
{
	int                                                RoleAndQualityConfig;                                     // 0x0000(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
};

// ScriptStruct Basic.NetRoleAndQualitySelector
// 0x0004
struct FNetRoleAndQualitySelector
{
	int                                                RoleAndQualityConfig;                                     // 0x0000(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
};

// ScriptStruct Basic.SlotSocket
// 0x0008
struct FSlotSocket
{
	struct FName                                       SlotSocketName;                                           // 0x0000(0x0008) (Edit, ZeroConstructor, IsPlainOldData)
};

// ScriptStruct Basic.StatusChange
// 0x0010
struct FStatusChange
{
	class UClass*                                      StatusName;                                               // 0x0000(0x0008) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	bool                                               StatusValue;                                              // 0x0008(0x0001) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x7];                                       // 0x0009(0x0007) MISSED OFFSET
};

// ScriptStruct Basic.BuffActionItem
// 0x0008
struct FBuffActionItem
{
	class UUTSkillAction*                              BuffAction;                                               // 0x0000(0x0008) (Edit, BlueprintVisible, ExportObject, ZeroConstructor, InstancedReference, IsPlainOldData)
};

// ScriptStruct Basic.BuffEventActionItem
// 0x0010
struct FBuffEventActionItem
{
	class USTBaseBuffEventType*                        EventType;                                                // 0x0000(0x0008) (Edit, BlueprintVisible, ExportObject, ZeroConstructor, InstancedReference, IsPlainOldData)
	class UUTSkillAction*                              BuffEventAction;                                          // 0x0008(0x0008) (Edit, BlueprintVisible, ExportObject, ZeroConstructor, InstancedReference, IsPlainOldData)
};

// ScriptStruct Basic.BuffUIConfig
// 0x0058
struct FBuffUIConfig
{
	unsigned char                                      UnknownData00[0x28];                                      // 0x0000(0x0028) UNKNOWN PROPERTY: SoftClassProperty Basic.BuffUIConfig.WidgetClassPath
	int                                                ZOrder;                                                   // 0x0028(0x0004) (Edit, BlueprintVisible, BlueprintReadOnly, ZeroConstructor, IsPlainOldData)
	struct FMargin                                     MarginData;                                               // 0x002C(0x0010) (Edit, BlueprintVisible, BlueprintReadOnly, IsPlainOldData)
	struct FAnchors                                    AnchorsData;                                              // 0x003C(0x0010) (Edit, BlueprintVisible, BlueprintReadOnly)
	struct FVector2D                                   Position;                                                 // 0x004C(0x0008) (Edit, BlueprintVisible, BlueprintReadOnly, IsPlainOldData)
	unsigned char                                      UnknownData01[0x4];                                       // 0x0054(0x0004) MISSED OFFSET
};

// ScriptStruct Basic.BuffEventTypeItem
// 0x0008
struct FBuffEventTypeItem
{
	class USTBaseBuffEventType*                        EventType;                                                // 0x0000(0x0008) (Edit, BlueprintVisible, ExportObject, ZeroConstructor, InstancedReference, IsPlainOldData)
};

// ScriptStruct Basic.STBaseBuffTemplateItem
// 0x0058
struct FSTBaseBuffTemplateItem
{
	int                                                ID;                                                       // 0x0000(0x0004) (Edit, ZeroConstructor, DisableEditOnInstance, IsPlainOldData)
	unsigned char                                      UnknownData00[0x4];                                       // 0x0004(0x0004) MISSED OFFSET
	struct FName                                       Name;                                                     // 0x0008(0x0008) (Edit, ZeroConstructor, IsPlainOldData)
	bool                                               bPreloadingOnClient;                                      // 0x0010(0x0001) (Edit, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData01[0x7];                                       // 0x0011(0x0007) MISSED OFFSET
	unsigned char                                      UnknownData02[0x28];                                      // 0x0011(0x0028) UNKNOWN PROPERTY: SoftObjectProperty Basic.STBaseBuffTemplateItem.BuffTemplate
	struct FString                                     BuffListName;                                             // 0x0040(0x0010) (ZeroConstructor)
	class USTBaseBuff*                                 LoadedBuffTemplate;                                       // 0x0050(0x0008) (Edit, ExportObject, ZeroConstructor, Transient, EditConst, InstancedReference, IsPlainOldData)
};

// ScriptStruct Basic.UTBuffSyncData
// 0x0050
struct FUTBuffSyncData
{
	struct FName                                       BuffName;                                                 // 0x0000(0x0008) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData, RepSkip, RepNotify, Interp, NonTransactional, EditorOnly, NoDestructor, AutoWeak, ContainsInstancedReference, AssetRegistrySearchable, SimpleDisplay, AdvancedDisplay, Protected, BlueprintCallable, BlueprintAuthorityOnly, TextExportTransient, NonPIEDuplicateTransient, ExposeOnSpawn, PersistentInstance, UObjectWrapper, HasGetValueTypeHash, NativeAccessSpecifierPublic, NativeAccessSpecifierProtected, NativeAccessSpecifierPrivate)
	int                                                BuffID;                                                   // 0x0008(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	int                                                BuffInstanceID;                                           // 0x000C(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	class AController*                                 BuffCauser;                                               // 0x0010(0x0008) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	int                                                LayerCount;                                               // 0x0018(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x4];                                       // 0x001C(0x0004) MISSED OFFSET
	class AActor*                                      BuffApplierActor;                                         // 0x0020(0x0008) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	class AActor*                                      CauserActor;                                              // 0x0028(0x0008) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	float                                              RemainingTime;                                            // 0x0030(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	float                                              ExpireTime;                                               // 0x0034(0x0004) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      AttachCounter;                                            // 0x0038(0x0001) (ZeroConstructor, Transient, IsPlainOldData)
	unsigned char                                      UnknownData01[0x7];                                       // 0x0039(0x0007) MISSED OFFSET
	struct FBlackBoardSyncDataArrayWrapper             BlackBoardSyncData;                                       // 0x0040(0x0010) (Edit, BlueprintVisible)
};

// ScriptStruct Basic.BPTableItem
// 0x0028
struct FBPTableItem
{
	int                                                ID;                                                       // 0x0000(0x0004) (BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x4];                                       // 0x0004(0x0004) MISSED OFFSET
	struct FString                                     Name;                                                     // 0x0008(0x0010) (BlueprintVisible, ZeroConstructor)
	struct FString                                     Path;                                                     // 0x0018(0x0010) (BlueprintVisible, ZeroConstructor)
};

// ScriptStruct Basic.UAEResList
// 0x0020
struct FUAEResList
{
	int                                                ResIndex;                                                 // 0x0000(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x4];                                       // 0x0004(0x0004) MISSED OFFSET
	struct FString                                     ResPathName;                                              // 0x0008(0x0010) (Edit, BlueprintVisible, ZeroConstructor)
	bool                                               ServerNeedLoad;                                           // 0x0018(0x0001) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	bool                                               ClientNeedLoad;                                           // 0x0019(0x0001) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	bool                                               iEditorLoadType;                                          // 0x001A(0x0001) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	bool                                               BuildClientNeed;                                          // 0x001B(0x0001) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	bool                                               BuildServerNeed;                                          // 0x001C(0x0001) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	bool                                               IsResident;                                               // 0x001D(0x0001) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData01[0x2];                                       // 0x001E(0x0002) MISSED OFFSET
};

// ScriptStruct Basic.TableAsyncLoadRequest
// 0x0018
struct FTableAsyncLoadRequest
{
	struct FName                                       TableName;                                                // 0x0000(0x0008) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x10];                                      // 0x0008(0x0010) MISSED OFFSET
};

// ScriptStruct Basic.OneTableSwitch
// 0x0020
struct FOneTableSwitch
{
	struct FString                                     ATableName;                                               // 0x0000(0x0010) (Edit, ZeroConstructor)
	struct FString                                     BTableName;                                               // 0x0010(0x0010) (Edit, ZeroConstructor)
};

// ScriptStruct Basic.SectionKeyProj
// 0x0038
struct FSectionKeyProj
{
	struct FString                                     Section;                                                  // 0x0000(0x0010) (BlueprintVisible, ZeroConstructor)
	struct FString                                     Key;                                                      // 0x0010(0x0010) (BlueprintVisible, ZeroConstructor)
	int                                                Value;                                                    // 0x0020(0x0004) (BlueprintVisible, BlueprintReadOnly, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x4];                                       // 0x0024(0x0004) MISSED OFFSET
	struct FString                                     Result;                                                   // 0x0028(0x0010) (BlueprintVisible, BlueprintReadOnly, ZeroConstructor)
};

// ScriptStruct Basic.UseItemData
// 0x0008 (0x0018 - 0x0010)
struct FUseItemData : public FItemDataBaseStruct
{
	TWeakObjectPtr<class AActor>                       Owner;                                                    // 0x0010(0x0008) (BlueprintVisible, BlueprintReadOnly, ZeroConstructor, IsPlainOldData)
};

// ScriptStruct Basic.VirtualItemBaseData
// 0x0028 (0x0040 - 0x0018)
struct FVirtualItemBaseData : public FUseItemData
{
	struct FItemDefineID                               DefineID;                                                 // 0x0018(0x0018) (BlueprintVisible, BlueprintReadOnly)
	int                                                Count;                                                    // 0x0030(0x0004) (BlueprintVisible, BlueprintReadOnly, ZeroConstructor, IsPlainOldData)
	int                                                ExpireTime;                                               // 0x0034(0x0004) (BlueprintVisible, BlueprintReadOnly, ZeroConstructor, IsPlainOldData)
	unsigned char                                      IsNew;                                                    // 0x0038(0x0001) (BlueprintVisible, BlueprintReadOnly, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x7];                                       // 0x0039(0x0007) MISSED OFFSET
};

// ScriptStruct Basic.VirtualItemData
// 0x0008 (0x0048 - 0x0040)
struct FVirtualItemData : public FVirtualItemBaseData
{
	class UObject*                                     CustomData;                                               // 0x0040(0x0008) (BlueprintVisible, ZeroConstructor, IsPlainOldData)
};

// ScriptStruct Basic.TextureRenderTarget2DManagerWidgetInfo
// 0x0050
struct FTextureRenderTarget2DManagerWidgetInfo
{
	unsigned char                                      UnknownData00[0x28];                                      // 0x0000(0x0028) UNKNOWN PROPERTY: SoftClassProperty Basic.TextureRenderTarget2DManagerWidgetInfo.UserWidgetClass
	class UClass*                                      LoadedUserWidgetClass;                                    // 0x0028(0x0008) (BlueprintVisible, BlueprintReadOnly, ZeroConstructor, Transient, IsPlainOldData)
	class UUserWidget*                                 UserWidget;                                               // 0x0030(0x0008) (BlueprintVisible, ExportObject, BlueprintReadOnly, ZeroConstructor, Transient, InstancedReference, IsPlainOldData)
	struct FName                                       UpdateWidgetFunctionName;                                 // 0x0038(0x0008) (Edit, BlueprintVisible, BlueprintReadOnly, ZeroConstructor, DisableEditOnInstance, IsPlainOldData)
	unsigned char                                      UnknownData01[0x10];                                      // 0x0040(0x0010) MISSED OFFSET
};

// ScriptStruct Basic.OtherParams
// 0x0098
struct FOtherParams
{
	struct FText                                       Text;                                                     // 0x0000(0x0018) (Edit, BlueprintVisible)
	struct FSlateColor                                 TextColor;                                                // 0x0018(0x0028) (Edit, BlueprintVisible)
	struct FSlateFontInfo                              TextFontInfo;                                             // 0x0040(0x0058) (Edit, BlueprintVisible)
};

// ScriptStruct Basic.DrawTextToTextureRenderTarget2DParams
// 0x0120
struct FDrawTextToTextureRenderTarget2DParams
{
	struct FText                                       Text;                                                     // 0x0000(0x0018) (Edit, BlueprintVisible)
	struct FOtherParams                                OtherParams;                                              // 0x0018(0x0098) (Edit, BlueprintVisible)
	struct FName                                       WidgetName;                                               // 0x00B0(0x0008) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	int                                                DrawWidth;                                                // 0x00B8(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	int                                                DrawHeight;                                               // 0x00BC(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	class UTextureRenderTarget2D*                      OptionalInOutTextureRenderTarget2D;                       // 0x00C0(0x0008) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	bool                                               bMaterialInstanceDynamicCreated;                          // 0x00C8(0x0001) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x7];                                       // 0x00C9(0x0007) MISSED OFFSET
	unsigned char                                      UnknownData01[0x28];                                      // 0x00C9(0x0028) UNKNOWN PROPERTY: SoftObjectProperty Basic.DrawTextToTextureRenderTarget2DParams.ParentMaterial
	struct FName                                       TextureParameterName;                                     // 0x00F8(0x0008) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	class UMaterialInstanceDynamic*                    OptionalInOutMaterialInstanceDynamic;                     // 0x0100(0x0008) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	struct FString                                     Payload;                                                  // 0x0108(0x0010) (Edit, BlueprintVisible, ZeroConstructor)
	bool                                               bParamsCached;                                            // 0x0118(0x0001) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData02[0x7];                                       // 0x0119(0x0007) MISSED OFFSET
};

// ScriptStruct Basic.PickUpGenerationDetail
// 0x0038
struct FPickUpGenerationDetail
{
	EPickUpGenerationReason                            Reason;                                                   // 0x0000(0x0001) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x7];                                       // 0x0001(0x0007) MISSED OFFSET
	int64_t                                            TimeStamp;                                                // 0x0008(0x0008) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	struct FName                                       InitiatorName;                                            // 0x0010(0x0008) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	struct FString                                     StackMessage;                                             // 0x0018(0x0010) (Edit, BlueprintVisible, ZeroConstructor)
	struct FString                                     ExtraMessage;                                             // 0x0028(0x0010) (Edit, BlueprintVisible, ZeroConstructor)
};

// ScriptStruct Basic.SlotUpdate
// 0x0008
struct FSlotUpdate
{
	struct FName                                       SlotSocketName;                                           // 0x0000(0x0008) (BlueprintVisible, BlueprintReadOnly, ZeroConstructor, IsPlainOldData)
};

// ScriptStruct Basic.FastRemoteReplicationBridge
// 0x00A4 (0x00B0 - 0x000C)
struct FFastRemoteReplicationBridge : public FFastArraySerializerItem
{
	TWeakObjectPtr<class UNetDriver>                   NetDriver;                                                // 0x000C(0x0008) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0xC];                                       // 0x0014(0x000C) MISSED OFFSET
	class AActor*                                      TargetActor;                                              // 0x0020(0x0008) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData01[0x88];                                      // 0x0028(0x0088) MISSED OFFSET
};

// ScriptStruct Basic.FastRemoteReplicationCarrier
// 0x0038 (0x00F0 - 0x00B8)
struct FFastRemoteReplicationCarrier : public FFastArraySerializer
{
	TArray<struct FFastRemoteReplicationBridge>        BridgeList;                                               // 0x00B8(0x0010) (ZeroConstructor)
	unsigned char                                      UnknownData00[0x10];                                      // 0x00C8(0x0010) MISSED OFFSET
	int                                                ClientAckedRep;                                           // 0x00D8(0x0004) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData01[0xC];                                       // 0x00DC(0x000C) MISSED OFFSET
	int                                                BaseRepKey;                                               // 0x00E8(0x0004) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData02[0x4];                                       // 0x00EC(0x0004) MISSED OFFSET
};

// ScriptStruct Basic.GenericAbilityKeyArray
// 0x0010
struct FGenericAbilityKeyArray
{
	TArray<struct FGenericAbilityKey>                  KeyArray;                                                 // 0x0000(0x0010) (ZeroConstructor)
};

// ScriptStruct Basic.EscapePickupAdditionalInfo
// 0x0028
struct FEscapePickupAdditionalInfo
{
	EBattleItemClientPickupType                        PickupType;                                               // 0x0000(0x0001) (BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x3];                                       // 0x0001(0x0003) MISSED OFFSET
	int                                                PickupAttachmentTypeSpecificID;                           // 0x0004(0x0004) (BlueprintVisible, ZeroConstructor, IsPlainOldData)
	struct FItemDefineID                               TargetDefineID;                                           // 0x0008(0x0018) (BlueprintVisible)
	EItemStoreArea                                     ItemStoreArea;                                            // 0x0020(0x0001) (BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData01[0x7];                                       // 0x0021(0x0007) MISSED OFFSET
};

// ScriptStruct Basic.CustomPickupAdditionalInfo
// 0x0068
struct FCustomPickupAdditionalInfo
{
	bool                                               EnableCustomPickUp;                                       // 0x0000(0x0001) (BlueprintVisible, ZeroConstructor, IsPlainOldData)
	bool                                               NeedDistanceCheck;                                        // 0x0001(0x0001) (BlueprintVisible, ZeroConstructor, IsPlainOldData)
	bool                                               NeedWeaponCheck;                                          // 0x0002(0x0001) (BlueprintVisible, ZeroConstructor, IsPlainOldData)
	EBattleItemClientPickupType                        PickupType;                                               // 0x0003(0x0001) (BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x4];                                       // 0x0004(0x0004) MISSED OFFSET
	struct FItemDefineID                               UseTargetItem;                                            // 0x0008(0x0018) (BlueprintVisible)
	int                                                SelectOverrideSlot;                                       // 0x0020(0x0004) (BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData01[0x4];                                       // 0x0024(0x0004) MISSED OFFSET
	struct FItemDefineID                               OverrideAmorSlotDefineID;                                 // 0x0028(0x0018) (BlueprintVisible)
	struct FEscapePickupAdditionalInfo                 EscapePickupInfo;                                         // 0x0040(0x0028) (BlueprintVisible)
};

// ScriptStruct Basic.TempAttrRegisterItem
// 0x0038
struct FTempAttrRegisterItem
{
	class UObject*                                     Owner;                                                    // 0x0000(0x0008) (ZeroConstructor, Transient, IsPlainOldData)
	EAttrVariableType                                  AttrVariableType;                                         // 0x0008(0x0001) (ZeroConstructor, Transient, IsPlainOldData)
	unsigned char                                      UnknownData00[0x2F];                                      // 0x0009(0x002F) MISSED OFFSET
};

// ScriptStruct Basic.RemoteDecorator
// 0x0050
struct FRemoteDecorator
{
	unsigned char                                      UnknownData00[0x50];                                      // 0x0000(0x0050) MISSED OFFSET
};

// ScriptStruct Basic.ItemUsefulType
// 0x0008
struct FItemUsefulType
{
	int                                                PickUsefulCount;                                          // 0x0000(0x0004) (BlueprintVisible, BlueprintReadOnly, ZeroConstructor, IsPlainOldData)
	bool                                               bColor;                                                   // 0x0004(0x0001) (BlueprintVisible, BlueprintReadOnly, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x3];                                       // 0x0005(0x0003) MISSED OFFSET
};

// ScriptStruct Basic.UGCItemUsefulType
// 0x000C
struct FUGCItemUsefulType
{
	struct FItemUsefulType                             ItemUseful;                                               // 0x0000(0x0008) (BlueprintVisible, BlueprintReadOnly)
	bool                                               bOverride;                                                // 0x0008(0x0001) (BlueprintVisible, BlueprintReadOnly, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x3];                                       // 0x0009(0x0003) MISSED OFFSET
};

// ScriptStruct Basic.UGCAutoPickType
// 0x0002
struct FUGCAutoPickType
{
	bool                                               bAutoPick;                                                // 0x0000(0x0001) (BlueprintVisible, BlueprintReadOnly, ZeroConstructor, IsPlainOldData)
	bool                                               bOverride;                                                // 0x0001(0x0001) (BlueprintVisible, BlueprintReadOnly, ZeroConstructor, IsPlainOldData)
};

// ScriptStruct Basic.ItemDefineIDNet
// 0x0010
struct FItemDefineIDNet
{
	int                                                TypeSpecificID;                                           // 0x0000(0x0004) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x4];                                       // 0x0004(0x0004) MISSED OFFSET
	uint64_t                                           InstanceID;                                               // 0x0008(0x0008) (ZeroConstructor, IsPlainOldData)
};

// ScriptStruct Basic.ItemAssociationNet
// 0x0018
struct FItemAssociationNet
{
	unsigned char                                      AssociationType;                                          // 0x0000(0x0001) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x7];                                       // 0x0001(0x0007) MISSED OFFSET
	struct FItemDefineIDNet                            ItemNet;                                                  // 0x0008(0x0010)
};

// ScriptStruct Basic.BatttleItemInfo
// 0x0008
struct FBatttleItemInfo
{
	int                                                ItemID;                                                   // 0x0000(0x0004) (BlueprintVisible, ZeroConstructor, IsPlainOldData)
	int                                                Count;                                                    // 0x0004(0x0004) (BlueprintVisible, ZeroConstructor, IsPlainOldData)
};

// ScriptStruct Basic.WingSyncInfo
// 0x0014
struct FWingSyncInfo
{
	int                                                WingOilCount;                                             // 0x0000(0x0004) (BlueprintVisible, BlueprintReadOnly, ZeroConstructor, IsPlainOldData)
	int                                                CurrentWingManID;                                         // 0x0004(0x0004) (BlueprintVisible, BlueprintReadOnly, ZeroConstructor, IsPlainOldData)
	bool                                               bFuelSwitch;                                              // 0x0008(0x0001) (BlueprintVisible, BlueprintReadOnly, ZeroConstructor, IsPlainOldData)
	bool                                               bHasFuelUsed;                                             // 0x0009(0x0001) (BlueprintVisible, BlueprintReadOnly, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x2];                                       // 0x000A(0x0002) MISSED OFFSET
	float                                              NextCallTimeAllowed;                                      // 0x000C(0x0004) (BlueprintVisible, BlueprintReadOnly, ZeroConstructor, IsPlainOldData)
	bool                                               bForbid;                                                  // 0x0010(0x0001) (BlueprintVisible, BlueprintReadOnly, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData01[0x3];                                       // 0x0011(0x0003) MISSED OFFSET
};

// ScriptStruct Basic.FastRemoteReplicationItemBase
// 0x0508
struct FFastRemoteReplicationItemBase
{
	unsigned char                                      UnknownData00[0x20];                                      // 0x0000(0x0020) MISSED OFFSET
	class AActor*                                      TargetActor;                                              // 0x0020(0x0008) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData01[0x4E0];                                     // 0x0028(0x04E0) MISSED OFFSET
};

// ScriptStruct Basic.ResBatchItem
// 0x0048
struct FResBatchItem
{
	TWeakObjectPtr<class UAttrModifyComponent>         AttrModifyComp;                                           // 0x0000(0x0008) (ExportObject, ZeroConstructor, InstancedReference, IsPlainOldData)
	struct FString                                     AttrName;                                                 // 0x0008(0x0010) (ZeroConstructor)
	struct FSoftObjectPath                             resPath;                                                  // 0x0018(0x0018)
	struct FString                                     ComponentClassName;                                       // 0x0030(0x0010) (ZeroConstructor)
	struct FName                                       ComponentTag;                                             // 0x0040(0x0008) (ZeroConstructor, IsPlainOldData)
};

// ScriptStruct Basic.AttrRowData
// 0x0028
struct FAttrRowData
{
	int                                                AttrGroup;                                                // 0x0000(0x0004) (BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x4];                                       // 0x0004(0x0004) MISSED OFFSET
	struct FString                                     AttrName;                                                 // 0x0008(0x0010) (BlueprintVisible, ZeroConstructor)
	EAttrVariableType                                  AttrVariableType;                                         // 0x0018(0x0001) (BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData01[0x3];                                       // 0x0019(0x0003) MISSED OFFSET
	float                                              OriginalValue;                                            // 0x001C(0x0004) (BlueprintVisible, ZeroConstructor, IsPlainOldData)
	float                                              MinValue;                                                 // 0x0020(0x0004) (BlueprintVisible, ZeroConstructor, IsPlainOldData)
	float                                              MaxValue;                                                 // 0x0024(0x0004) (BlueprintVisible, ZeroConstructor, IsPlainOldData)
};

// ScriptStruct Basic.MoveAttrDataContainer
// 0x0028
struct FMoveAttrDataContainer
{
	unsigned char                                      UnknownData00[0x28];                                      // 0x0000(0x0028) MISSED OFFSET
};

// ScriptStruct Basic.MoveAttrData
// 0x0018
struct FMoveAttrData
{
	unsigned char                                      UnknownData00[0x18];                                      // 0x0000(0x0018) MISSED OFFSET
};

// ScriptStruct Basic.PickupFirstCount
// 0x0008
struct FPickupFirstCount
{
	int                                                pickID;                                                   // 0x0000(0x0004) (Edit, BlueprintVisible, ZeroConstructor, DisableEditOnInstance, IsPlainOldData)
	int                                                Count;                                                    // 0x0004(0x0004) (Edit, BlueprintVisible, ZeroConstructor, DisableEditOnInstance, IsPlainOldData)
};

// ScriptStruct Basic.PickupFirstList
// 0x0010
struct FPickupFirstList
{
	TArray<int>                                        pickFirstItem;                                            // 0x0000(0x0010) (Edit, BlueprintVisible, ZeroConstructor, DisableEditOnInstance)
};

// ScriptStruct Basic.PickupSetting
// 0x0007
struct FPickupSetting
{
	bool                                               AutoPickupPistol;                                         // 0x0000(0x0001) (Edit, BlueprintVisible, ZeroConstructor, DisableEditOnInstance, IsPlainOldData)
	bool                                               AutoPickupLevel3Backpack;                                 // 0x0001(0x0001) (Edit, BlueprintVisible, ZeroConstructor, DisableEditOnInstance, IsPlainOldData)
	bool                                               AutoPickMirror;                                           // 0x0002(0x0001) (Edit, BlueprintVisible, ZeroConstructor, DisableEditOnInstance, IsPlainOldData)
	bool                                               AutoPickupSideMirror;                                     // 0x0003(0x0001) (Edit, BlueprintVisible, ZeroConstructor, DisableEditOnInstance, IsPlainOldData)
	bool                                               AutoEquipAim;                                             // 0x0004(0x0001) (Edit, BlueprintVisible, ZeroConstructor, DisableEditOnInstance, IsPlainOldData)
	bool                                               AutoEquipAimForAKM;                                       // 0x0005(0x0001) (Edit, BlueprintVisible, ZeroConstructor, DisableEditOnInstance, IsPlainOldData)
	bool                                               AutoPickrelivecard;                                       // 0x0006(0x0001) (Edit, BlueprintVisible, ZeroConstructor, DisableEditOnInstance, IsPlainOldData)
};

// ScriptStruct Basic.SpecPickItem
// 0x000C
struct FSpecPickItem
{
	int                                                item_id;                                                  // 0x0000(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                cur_count;                                                // 0x0004(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                total_count;                                              // 0x0008(0x0004) (ZeroConstructor, IsPlainOldData)
};

// ScriptStruct Basic.ItemHandleAttrModifyConfigNoCondition
// 0x0048
struct FItemHandleAttrModifyConfigNoCondition
{
	struct FAttrModifyItemSimple                       AttrModifyItemSimple;                                     // 0x0000(0x0038) (Edit, BlueprintVisible)
	struct FString                                     AttrModifyItemUniqueID;                                   // 0x0038(0x0010) (Edit, BlueprintVisible, ZeroConstructor)
};

// ScriptStruct Basic.StructureTransform
// 0x0024
struct FStructureTransform
{
	struct FVector                                     Location;                                                 // 0x0000(0x000C) (Edit, BlueprintVisible, IsPlainOldData)
	struct FVector                                     Rotation;                                                 // 0x000C(0x000C) (Edit, BlueprintVisible, IsPlainOldData)
	struct FVector                                     Scale;                                                    // 0x0018(0x000C) (Edit, BlueprintVisible, IsPlainOldData)
};

// ScriptStruct Basic.CameraModifySpringArm
// 0x0000 (0x0170 - 0x0170)
struct FCameraModifySpringArm : public FCameraModifyData
{

};

// ScriptStruct Basic.CorrespondingQueryStruct
// 0x0050
struct FCorrespondingQueryStruct
{
	TMap<struct FSoftObjectPath, struct FSoftObjectPath> SoftPathPairsMap;                                         // 0x0000(0x0050) (ZeroConstructor)
};

// ScriptStruct Basic.EffectModifierAutoReflectParamInfo
// 0x0040
struct FEffectModifierAutoReflectParamInfo
{
	EEffectModifierAutoReflectParamType                ParamType;                                                // 0x0000(0x0001) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x7];                                       // 0x0001(0x0007) MISSED OFFSET
	struct FName                                       ParamName;                                                // 0x0008(0x0008) (Edit, ZeroConstructor, EditConst, IsPlainOldData)
	struct FGameAttributeContainer                     GameAttributeParamValue;                                  // 0x0010(0x0028) (Edit)
	float                                              FloatParamValue;                                          // 0x0038(0x0004) (Edit, ZeroConstructor, IsPlainOldData)
	int                                                Int32ParamValue;                                          // 0x003C(0x0004) (Edit, ZeroConstructor, IsPlainOldData)
};

// ScriptStruct Basic.FastRemoteRepItemMask
// 0x0018
struct FFastRemoteRepItemMask
{
	unsigned char                                      UnknownData00[0x18];                                      // 0x0000(0x0018) MISSED OFFSET
};

// ScriptStruct Basic.RecordItemID
// 0x0018
struct FRecordItemID
{
	unsigned char                                      UnknownData00[0x18];                                      // 0x0000(0x0018) MISSED OFFSET
};

// ScriptStruct Basic.ImmediateUIParam
// 0x0038
struct FImmediateUIParam
{
	class UWidget*                                     MountTarget;                                              // 0x0000(0x0008) (BlueprintVisible, ExportObject, ZeroConstructor, InstancedReference, IsPlainOldData)
	struct FAnchors                                    AnchorsData;                                              // 0x0008(0x0010) (Edit, BlueprintVisible, DisableEditOnInstance)
	struct FMargin                                     MarginData;                                               // 0x0018(0x0010) (Edit, BlueprintVisible, DisableEditOnInstance, IsPlainOldData)
	struct FVector2D                                   Position;                                                 // 0x0028(0x0008) (Edit, BlueprintVisible, DisableEditOnInstance, IsPlainOldData)
	int                                                ZOrder;                                                   // 0x0030(0x0004) (Edit, BlueprintVisible, ZeroConstructor, DisableEditOnInstance, IsPlainOldData)
	unsigned char                                      UnknownData00[0x4];                                       // 0x0034(0x0004) MISSED OFFSET
};

// ScriptStruct Basic.QuickChatIDAndAudio
// 0x0008
struct FQuickChatIDAndAudio
{
	int                                                chatTextID;                                               // 0x0000(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	int                                                audioID;                                                  // 0x0004(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
};

// ScriptStruct Basic.QuickChatIDAndAudioList
// 0x0010
struct FQuickChatIDAndAudioList
{
	TArray<struct FQuickChatIDAndAudio>                IDList;                                                   // 0x0000(0x0010) (BlueprintVisible, BlueprintReadOnly, ZeroConstructor)
};

// ScriptStruct Basic.WeaponUsefulCfg
// 0x0030
struct FWeaponUsefulCfg
{
	int                                                WeaponID;                                                 // 0x0000(0x0004) (BlueprintVisible, BlueprintReadOnly, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x4];                                       // 0x0004(0x0004) MISSED OFFSET
	TArray<int>                                        attachmentList;                                           // 0x0008(0x0010) (BlueprintVisible, BlueprintReadOnly, ZeroConstructor)
	TArray<int>                                        banAttachmentList;                                        // 0x0018(0x0010) (BlueprintVisible, BlueprintReadOnly, ZeroConstructor)
	int                                                BulletNum;                                                // 0x0028(0x0004) (BlueprintVisible, BlueprintReadOnly, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData01[0x4];                                       // 0x002C(0x0004) MISSED OFFSET
};

// ScriptStruct Basic.TagItemListArray
// 0x0070
struct FTagItemListArray
{
	unsigned char                                      UnknownData00[0x70];                                      // 0x0000(0x0070) MISSED OFFSET
};

// ScriptStruct Basic.ItemArray
// 0x0010
struct FItemArray
{
	TArray<TScriptInterface<class UItemInterface>>     Items;                                                    // 0x0000(0x0010) (ZeroConstructor)
};

// ScriptStruct Basic.UGCItemIDList
// 0x0010
struct FUGCItemIDList
{
	unsigned char                                      UnknownData00[0x10];                                      // 0x0000(0x0010) MISSED OFFSET
};

// ScriptStruct Basic.ItemBPClass_TabRes
// 0x0038
struct FItemBPClass_TabRes
{
	int                                                ID;                                                       // 0x0000(0x0004) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x4];                                       // 0x0004(0x0004) MISSED OFFSET
	struct FString                                     CName;                                                    // 0x0008(0x0010) (ZeroConstructor)
	struct FString                                     Path;                                                     // 0x0018(0x0010) (ZeroConstructor)
	struct FString                                     Wrapper;                                                  // 0x0028(0x0010) (ZeroConstructor)
};

// ScriptStruct Basic.CustomItemTableData
// 0x0160
struct FCustomItemTableData
{
	struct FItem_TabRes                                ItemInfo;                                                 // 0x0000(0x0128)
	struct FItemBPClass_TabRes                         ItemBPClassInfo;                                          // 0x0128(0x0038)
};

// ScriptStruct Basic.ItemModifiersGeneratorMethodData
// 0x0018
struct FItemModifiersGeneratorMethodData
{
	int                                                GameModeId;                                               // 0x0000(0x0004) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x4];                                       // 0x0004(0x0004) MISSED OFFSET
	struct FString                                     GeneratorMethodPath;                                      // 0x0008(0x0010) (ZeroConstructor)
};

// ScriptStruct Basic.PropertyDiffInfo
// 0x0020
struct FPropertyDiffInfo
{
	struct FString                                     ParamName;                                                // 0x0000(0x0010) (ZeroConstructor)
	struct FString                                     ParamVal;                                                 // 0x0010(0x0010) (ZeroConstructor)
};

// ScriptStruct Basic.ObjectPropertyInfo
// 0x000C
struct FObjectPropertyInfo
{
	EObjectPropertyType                                PropertyType;                                             // 0x0000(0x0001) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x3];                                       // 0x0001(0x0003) MISSED OFFSET
	int                                                PropertyIndex;                                            // 0x0004(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                ArrayIndex;                                               // 0x0008(0x0004) (ZeroConstructor, IsPlainOldData)
};

// ScriptStruct Basic.PropertyDecorator
// 0x0050
struct FPropertyDecorator
{
	struct FString                                     PropertyValue;                                            // 0x0000(0x0010) (ZeroConstructor)
	bool                                               bReplicated;                                              // 0x0010(0x0001) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x7];                                       // 0x0011(0x0007) MISSED OFFSET
	TArray<struct FObjectPropertyInfo>                 PropertyChain;                                            // 0x0018(0x0010) (ZeroConstructor)
	struct FString                                     PropertyFullPath;                                         // 0x0028(0x0010) (ZeroConstructor)
	unsigned char                                      UnknownData01[0x18];                                      // 0x0038(0x0018) MISSED OFFSET
};

// ScriptStruct Basic.ObjectDecorator
// 0x0028
struct FObjectDecorator
{
	bool                                               bIsClass;                                                 // 0x0000(0x0001) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x7];                                       // 0x0001(0x0007) MISSED OFFSET
	TArray<struct FPropertyDecorator>                  PropertyDecorators;                                       // 0x0008(0x0010) (ZeroConstructor)
	unsigned char                                      UnknownData01[0x10];                                      // 0x0018(0x0010) MISSED OFFSET
};

// ScriptStruct Basic.GameEngineTickStat
// 0x000C
struct FGameEngineTickStat
{
	float                                              Duration;                                                 // 0x0000(0x0004) (ZeroConstructor, IsPlainOldData)
	float                                              AvgTickDelta;                                             // 0x0004(0x0004) (ZeroConstructor, IsPlainOldData)
	bool                                               bIsRecordingReplay;                                       // 0x0008(0x0001) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x3];                                       // 0x0009(0x0003) MISSED OFFSET
};

// ScriptStruct Basic.TravelFailureInfo
// 0x0020
struct FTravelFailureInfo
{
	class UWorld*                                      World;                                                    // 0x0000(0x0008) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x8];                                       // 0x0008(0x0008) MISSED OFFSET
	struct FString                                     ErrorMessage;                                             // 0x0010(0x0010) (ZeroConstructor)
};

// ScriptStruct Basic.NetworkFailureInfo
// 0x0028
struct FNetworkFailureInfo
{
	class UWorld*                                      World;                                                    // 0x0000(0x0008) (ZeroConstructor, IsPlainOldData)
	class UNetDriver*                                  NetDriver;                                                // 0x0008(0x0008) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x8];                                       // 0x0010(0x0008) MISSED OFFSET
	struct FString                                     ErrorMessage;                                             // 0x0018(0x0010) (ZeroConstructor)
};

// ScriptStruct Basic.CookResTableRow
// 0x0020 (0x0028 - 0x0008)
struct FCookResTableRow : public FTableRowBase
{
	struct FString                                     resID;                                                    // 0x0008(0x0010) (Edit, BlueprintVisible, ZeroConstructor)
	struct FString                                     resPath;                                                  // 0x0018(0x0010) (Edit, BlueprintVisible, ZeroConstructor)
};

// ScriptStruct Basic.PendingNetworkObject
// 0x0030
struct FPendingNetworkObject
{
	class AActor*                                      Actor;                                                    // 0x0000(0x0008) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x28];                                      // 0x0008(0x0028) MISSED OFFSET
};

// ScriptStruct Basic.RCRCharacterRelevancy
// 0x0080
struct FRCRCharacterRelevancy
{
	unsigned char                                      UnknownData00[0x8];                                       // 0x0000(0x0008) MISSED OFFSET
	class ACharacter*                                  TheCharacter;                                             // 0x0008(0x0008) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData01[0x70];                                      // 0x0010(0x0070) MISSED OFFSET
};

// ScriptStruct Basic.ScreenIndicatorUIConfig
// 0x0060
struct FScreenIndicatorUIConfig
{
	struct FString                                     MountTarget;                                              // 0x0000(0x0010) (Edit, ZeroConstructor, DisableEditOnInstance)
	unsigned char                                      UnknownData00[0x28];                                      // 0x0010(0x0028) UNKNOWN PROPERTY: SoftClassProperty Basic.ScreenIndicatorUIConfig.ScreenIndicatorWidget
	struct FVector2D                                   UIOffset;                                                 // 0x0038(0x0008) (Edit, DisableEditOnInstance, IsPlainOldData)
	struct FVector4                                    Limit;                                                    // 0x0040(0x0010) (Edit, DisableEditOnInstance, IsPlainOldData)
	float                                              TickInterval;                                             // 0x0050(0x0004) (Edit, ZeroConstructor, DisableEditOnInstance, IsPlainOldData)
	bool                                               bHiddenOutOfScreen;                                       // 0x0054(0x0001) (Edit, ZeroConstructor, DisableEditOnInstance, IsPlainOldData)
	unsigned char                                      UnknownData01[0x3];                                       // 0x0055(0x0003) MISSED OFFSET
	TWeakObjectPtr<class UWidget>                      MountTargetWidget;                                        // 0x0058(0x0008) (ExportObject, ZeroConstructor, InstancedReference, IsPlainOldData)
};

// ScriptStruct Basic.RecoverSwitch
// 0x0018
struct FRecoverSwitch
{
	class UScriptStruct*                               BackupStruct;                                             // 0x0000(0x0008) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x10];                                      // 0x0008(0x0010) MISSED OFFSET
};

// ScriptStruct Basic.UGCBattleItemTableRow
// 0x01C0 (0x01C8 - 0x0008)
struct FUGCBattleItemTableRow : public FTableRowBase
{
	int                                                ItemID;                                                   // 0x0008(0x0004) (Edit, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x4];                                       // 0x000C(0x0004) MISSED OFFSET
	struct FString                                     ItemName;                                                 // 0x0010(0x0010) (Edit, ZeroConstructor)
	struct FString                                     ItemDetails;                                              // 0x0020(0x0010) (Edit, ZeroConstructor)
	struct FString                                     PickupDetails;                                            // 0x0030(0x0010) (Edit, ZeroConstructor)
	struct FString                                     BackpackSimple;                                           // 0x0040(0x0010) (Edit, ZeroConstructor)
	int                                                MaxNumberOfStacks;                                        // 0x0050(0x0004) (Edit, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData01[0x4];                                       // 0x0054(0x0004) MISSED OFFSET
	struct FSoftObjectPath                             IconTexture;                                              // 0x0058(0x0018) (Edit)
	struct FSoftObjectPath                             WhiteIconTexture;                                         // 0x0070(0x0018) (Edit)
	struct FSoftObjectPath                             BigIconTexture;                                           // 0x0088(0x0018) (Edit)
	bool                                               CanEquip;                                                 // 0x00A0(0x0001) (Edit, ZeroConstructor, IsPlainOldData)
	bool                                               AutoEquipAndDrop;                                         // 0x00A1(0x0001) (Edit, ZeroConstructor, IsPlainOldData)
	bool                                               CanDrop;                                                  // 0x00A2(0x0001) (Edit, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData02[0x5];                                       // 0x00A3(0x0005) MISSED OFFSET
	struct FString                                     CustomizedType;                                           // 0x00A8(0x0010) (Edit, ZeroConstructor)
	struct FSoftClassPath                              ItemHandlePath;                                           // 0x00B8(0x0018) (Edit)
	TArray<struct FName>                               TagsV2;                                                   // 0x00D0(0x0010) (Edit, ZeroConstructor)
	int                                                ItemType;                                                 // 0x00E0(0x0004) (Edit, ZeroConstructor, IsPlainOldData)
	int                                                ItemSubType;                                              // 0x00E4(0x0004) (Edit, ZeroConstructor, IsPlainOldData)
	float                                              UnitWeight;                                               // 0x00E8(0x0004) (Edit, ZeroConstructor, IsPlainOldData)
	int                                                WeightforOrder;                                           // 0x00EC(0x0004) (Edit, ZeroConstructor, IsPlainOldData)
	TMap<struct FName, int>                            ClassesTags;                                              // 0x00F0(0x0050) (Edit, ZeroConstructor)
	struct FString                                     PickupSound;                                              // 0x0140(0x0010) (Edit, ZeroConstructor)
	struct FString                                     PickUpBank;                                               // 0x0150(0x0010) (Edit, ZeroConstructor)
	struct FString                                     DropSound;                                                // 0x0160(0x0010) (Edit, ZeroConstructor)
	struct FString                                     DropBank;                                                 // 0x0170(0x0010) (Edit, ZeroConstructor)
	struct FString                                     EquipSound;                                               // 0x0180(0x0010) (Edit, ZeroConstructor)
	struct FString                                     EquipBank;                                                // 0x0190(0x0010) (Edit, ZeroConstructor)
	struct FString                                     UnEquipSound;                                             // 0x01A0(0x0010) (Edit, ZeroConstructor)
	struct FString                                     UnEquipBank;                                              // 0x01B0(0x0010) (Edit, ZeroConstructor)
	int                                                Durability;                                               // 0x01C0(0x0004) (Edit, ZeroConstructor, IsPlainOldData)
	int                                                ItemLevel;                                                // 0x01C4(0x0004) (Edit, ZeroConstructor, IsPlainOldData)
};

// ScriptStruct Basic.UGCWeaponAttachmentsTableExtraSource_WithSourceItemId
// 0x0000 (0x0118 - 0x0118)
struct FUGCWeaponAttachmentsTableExtraSource_WithSourceItemId : public FWeaponAttachments_TabRes
{
	int                                                SourceItemID;                                             // 0x0114(0x0004) (ZeroConstructor, IsPlainOldData)
};

// ScriptStruct Basic.UGCWeaponAttachmentsTableExtraSource_ExtraSourceItemId
// 0x0004
struct FUGCWeaponAttachmentsTableExtraSource_ExtraSourceItemId
{
	int                                                SourceItemID;                                             // 0x0000(0x0004) (ZeroConstructor, IsPlainOldData)
};

// ScriptStruct Basic.UGCWeaponAttachmentSlotData
// 0x0028
struct FUGCWeaponAttachmentSlotData
{
	struct FName                                       SlotName;                                                 // 0x0000(0x0008) (Edit, ZeroConstructor, EditConst, IsPlainOldData)
	TArray<struct FName>                               AllowTypes;                                               // 0x0008(0x0010) (Edit, ZeroConstructor, EditConst)
	TArray<struct FName>                               AllowTags;                                                // 0x0018(0x0010) (Edit, ZeroConstructor, EditConst)
};

// ScriptStruct Basic.UGCWeaponAttachmentTableRow
// 0x0090 (0x0098 - 0x0008)
struct FUGCWeaponAttachmentTableRow : public FTableRowBase
{
	int                                                KeyID;                                                    // 0x0008(0x0004) (Edit, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x4];                                       // 0x000C(0x0004) MISSED OFFSET
	TArray<int>                                        Muzzle_a;                                                 // 0x0010(0x0010) (ZeroConstructor)
	TArray<int>                                        Upper_a;                                                  // 0x0020(0x0010) (ZeroConstructor)
	TArray<int>                                        Stock_a;                                                  // 0x0030(0x0010) (ZeroConstructor)
	TArray<int>                                        Magazine_a;                                               // 0x0040(0x0010) (ZeroConstructor)
	TArray<int>                                        Lower_a;                                                  // 0x0050(0x0010) (ZeroConstructor)
	TArray<int>                                        UpperSide_a;                                              // 0x0060(0x0010) (ZeroConstructor)
	TArray<int>                                        Bullet_a;                                                 // 0x0070(0x0010) (Edit, ZeroConstructor)
	int                                                ProposeBulletNum;                                         // 0x0080(0x0004) (Edit, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData01[0x4];                                       // 0x0084(0x0004) MISSED OFFSET
	TArray<struct FUGCWeaponAttachmentSlotData>        SlotDatas;                                                // 0x0088(0x0010) (Edit, ZeroConstructor, EditConst)
};

// ScriptStruct Basic.UGCWeaponScopeFovTableExtraSource_ExtraSourceItemId
// 0x0004
struct FUGCWeaponScopeFovTableExtraSource_ExtraSourceItemId
{
	int                                                SourceItemID;                                             // 0x0000(0x0004) (ZeroConstructor, IsPlainOldData)
};

// ScriptStruct Basic.NetRepVirtualItemData
// 0x0050
struct FNetRepVirtualItemData
{
	struct FVirtualItemData                            ItemData;                                                 // 0x0000(0x0048)
	EVirtualItemRepType                                ItemRepType;                                              // 0x0048(0x0001) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x7];                                       // 0x0049(0x0007) MISSED OFFSET
};

}

