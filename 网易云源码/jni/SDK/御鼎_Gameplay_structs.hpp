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

// Enum Gameplay.ECanShowKillThanksUIOperation
enum class ECanShowKillThanksUIOperation : uint8_t
{
	ECanShowKillThanksUIOperation__ShowBrief = 0,
	ECanShowKillThanksUIOperation__ShowDetail = 1,
	ECanShowKillThanksUIOperation__ECanShowKillThanksUIOperation_MAX = 2
};


// Enum Gameplay.EBattleItemOperationType
enum class EBattleItemOperationType : uint8_t
{
	EBattleItemOperationType__Pickup = 0,
	EBattleItemOperationType__Drop = 1,
	EBattleItemOperationType__Use  = 2,
	EBattleItemOperationType__Disuse = 3,
	EBattleItemOperationType__Enable = 4,
	EBattleItemOperationType__Disable = 5,
	EBattleItemOperationType__Remove = 6,
	EBattleItemOperationType__EBattleItemOperationType_MAX = 7
};


// Enum Gameplay.EBattleItemOperationFailedReason
enum class EBattleItemOperationFailedReason : uint8_t
{
	EBattleItemOperationFailedReason__PickupFailed_Default = 0,
	EBattleItemOperationFailedReason__PickupFailed_CapacityExceeded = 1,
	EBattleItemOperationFailedReason__PickupFailed_Limited = 2,
	EBattleItemOperationFailedReason__PickupFailed_HandleCountLimited = 3,
	EBattleItemOperationFailedReason__PickupFailed_SafetyBoxCapacityExceeded = 4,
	EBattleItemOperationFailedReason__DropFailed_Default = 5,
	EBattleItemOperationFailedReason__UseFailed_Default = 6,
	EBattleItemOperationFailedReason__UseFailed_CapacityExceeded = 7,
	EBattleItemOperationFailedReason__DisuseFailed_Default = 8,
	EBattleItemOperationFailedReason__DisuseFailed_CapacityExceeded = 9,
	EBattleItemOperationFailedReason__EBattleItemOperationFailedReason_MAX = 10
};


// Enum Gameplay.ESubSystemType
enum class ESubSystemType : uint8_t
{
	ESubSystemType__ESS_None       = 0,
	ESubSystemType__ESS_DeferredExit = 1,
	ESubSystemType__ESS_RecallTeammate = 2,
	ESubSystemType__ESS_RescueHelicopter = 3,
	ESubSystemType__ESS_HeavyWeapon = 4,
	ESubSystemType__ESS_Hero       = 5,
	ESubSystemType__ESS_TeamSystem = 6,
	ESubSystemType__ESS_ClassicPlane = 7,
	ESubSystemType__ESS_AIProbe    = 8,
	ESubSystemType__ESS_AIActing   = 9,
	ESubSystemType__ESS_Circle     = 10,
	ESubSystemType__ESS_AttrModify = 11,
	ESubSystemType__ESS_AirDrop    = 12,
	ESubSystemType__ESS_AirAttack  = 13,
	ESubSystemType__ESS_PlayerRespawn = 14,
	ESubSystemType__ESS_DynamicSpawn = 15,
	ESubSystemType__ESS_Observer   = 16,
	ESubSystemType__ESS_WorldActorFlag = 17,
	ESubSystemType__ESS_ShrinkManager = 18,
	ESubSystemType__ESS_SuperCold  = 19,
	ESubSystemType__ESS_TDMHardPoint = 20,
	ESubSystemType__ESS_AITeamManager = 21,
	ESubSystemType__ESS_VisualField = 22,
	ESubSystemType__ESS_NewYearActivity = 23,
	ESubSystemType__ESS_YearBeast  = 24,
	ESubSystemType__ESS_ARWeaponManager = 25,
	ESubSystemType__ESS_Fortress   = 26,
	ESubSystemType__ESS_VolcanicDisaster = 27,
	ESubSystemType__ESS_DoubleCircle = 28,
	ESubSystemType__ESS_SignalGunGame = 29,
	ESubSystemType__ESS_PeakCompetition = 30,
	ESubSystemType__ESS_TDMRecordManager = 31,
	ESubSystemType__ESS_PlayerStartManager = 32,
	ESubSystemType__ESS_Navigation = 33,
	ESubSystemType__ESS_GlobalSettings = 34,
	ESubSystemType__ESS_BountyHunter = 35,
	ESubSystemType__ESS_BoardController = 36,
	ESubSystemType__ESS_EmotionalMemory = 37,
	ESubSystemType__ESS_TherionShow = 38,
	ESubSystemType__ESS_FourTherions = 39,
	ESubSystemType__ESS_GunMaster  = 40,
	ESubSystemType__ESS_BountySystem = 41,
	ESubSystemType__ESS_GalaxyFace = 42,
	ESubSystemType__ESS_MysteriosEscapePoint = 43,
	ESubSystemType__ESS_Werewolf   = 44,
	ESubSystemType__ESS_PlanG      = 45,
	ESubSystemType__ESS_BigAirship = 46,
	ESubSystemType__ESS_GameModeActorMgr = 47,
	ESubSystemType__ESS_ActivityTlogComponent = 48,
	ESubSystemType__ESS_BirthEquipmentComponent = 49,
	ESubSystemType__ESS_MonsterCrowdMove = 50,
	ESubSystemType__ESS_GameModeStateManager = 51,
	ESubSystemType__ESS_LevelManager = 52,
	ESubSystemType__ESS_CheatCommand = 53,
	ESubSystemType__ESS_HideAndSeekSpawnItem = 54,
	ESubSystemType__ESS_PeriodicallySpawnActor = 55,
	ESubSystemType__ESS_UGCBountySystem = 56,
	ESubSystemType__ESS_ReloadFuture = 57,
	ESubSystemType__ESS_RevivedByCard = 58,
	ESubSystemType__ESS_ReportStringMsgToTLog = 59,
	ESubSystemType__ESS_GameplayLuaDataMgr = 60,
	ESubSystemType__ESS_FolkCustoms = 61,
	ESubSystemType__ESS_WeMatch    = 62,
	ESubSystemType__ESS_Borderland = 63,
	ESubSystemType__ESS_CampModeComponent = 64,
	ESubSystemType__ESS_WeaponsCompanionVoice = 65,
	ESubSystemType__ESS_ReportCollectedEventData = 66,
	ESubSystemType__ESS_ModeAvatarFeature = 67,
	ESubSystemType__ESS_Home       = 68,
	ESubSystemType__ESS_SuperPeople = 69,
	ESubSystemType__ESS_NewWorld   = 70,
	ESubSystemType__ESS_TransportAircraftComponent = 71,
	ESubSystemType__ESS_MultiInst  = 72,
	ESubSystemType__ESS_BWDynamicIDIP = 73,
	ESubSystemType__ESS_SwitchDSProxy = 74,
	ESubSystemType__ESS_DayNight   = 75,
	ESubSystemType__ESS_AutoSwitchDS = 76,
	ESubSystemType__ESS_BWPKSystem = 77,
	ESubSystemType__ESS_MultiMatchTask = 78,
	ESubSystemType__ESS_EagleWatch = 79,
	ESubSystemType__ESS_SearchVehicleRadar = 80,
	ESubSystemType__ESS_VehicleTouchInterface = 81,
	ESubSystemType__ESS_RoadManager = 82,
	ESubSystemType__ESS_CommonCamp = 83,
	ESubSystemType__ESS_EscapeBounty = 84,
	ESubSystemType__ESS_EscapePlayerStart = 85,
	ESubSystemType__ESS_PeaceMemory = 86,
	ESubSystemType__ESS_PeakCompetitionSolo = 87,
	ESubSystemType__ESS_Multiairline = 88,
	ESubSystemType__ESS_AITeamMate = 89,
	ESubSystemType__ESS_MAX        = 90
};


// Enum Gameplay.ERouteSegmentMode
enum class ERouteSegmentMode : uint8_t
{
	ERouteSegmentMode__NotCompetitionMode = 0,
	ERouteSegmentMode__CompetitionMode = 1,
	ERouteSegmentMode__CompetitionOptionalMode = 2,
	ERouteSegmentMode__ERouteSegmentMode_MAX = 3
};


// Enum Gameplay.EVaultType
enum class EVaultType : uint8_t
{
	EVaultType__OldOnly            = 0,
	EVaultType__NewOnly            = 1,
	EVaultType__Both               = 2,
	EVaultType__EVaultType_MAX     = 3
};


// Enum Gameplay.EGMDataType
enum class EGMDataType : uint8_t
{
	EGMDataType__EGMDT_None        = 0,
	EGMDataType__EGMDT_Team        = 1,
	EGMDataType__EGMDT_DeathMatchRecord = 2,
	EGMDataType__EGMDT_PlayerStart = 3,
	EGMDataType__EGMDT_DynamicObject = 4,
	EGMDataType__EGMDT_SyncGameInfo = 5,
	EGMDataType__EGDMT_AIProbe     = 6,
	EGMDataType__EGDMT_PxgCrowdMove = 7,
	EGMDataType__EGDMT_AirRoute    = 8,
	EGMDataType__EGDMT_Navigation  = 9,
	EGMDataType__EGMDT_GlobalSettings = 10,
	EGMDataType__EGDMT_AirDrop     = 11,
	EGMDataType__EGMDT_TherionShow = 12,
	EGMDataType__EGDMT_PoisonCircle = 13,
	EGMDataType__EGDMT_AirAttack   = 14,
	EGMDataType__EGDMT_PlayerRespawn = 15,
	EGMDataType__EGDMT_GameModeStateManager = 16,
	EGMDataType__EGDMT_LevelManager = 17,
	EGMDataType__EGMDataType_MAX   = 18
};


// Enum Gameplay.ELimitedItemCase
enum class ELimitedItemCase : uint8_t
{
	ELimitedItemCase__GenerateBox  = 0,
	ELimitedItemCase__ServerDrop   = 1,
	ELimitedItemCase__ServerReplace = 2,
	ELimitedItemCase__ELimitedItemCase_MAX = 3
};


// Enum Gameplay.EDynaConfigOwner
enum class EDynaConfigOwner : uint8_t
{
	EDynaConfigOwner__None         = 0,
	EDynaConfigOwner__GameMode     = 1,
	EDynaConfigOwner__GameState    = 2,
	EDynaConfigOwner__GameInstance = 3,
	EDynaConfigOwner__PlayerController = 4,
	EDynaConfigOwner__EDynaConfigOwner_MAX = 5
};


// Enum Gameplay.EDynaConfigNetExecutionPolicy
enum class EDynaConfigNetExecutionPolicy : uint8_t
{
	EDynaConfigNetExecutionPolicy__Both = 0,
	EDynaConfigNetExecutionPolicy__ServerOnly = 1,
	EDynaConfigNetExecutionPolicy__ClientOnly = 2,
	EDynaConfigNetExecutionPolicy__EDynaConfigNetExecutionPolicy_MAX = 3
};


// Enum Gameplay.EDynaConfigEnum
enum class EDynaConfigEnum : uint8_t
{
	EDynaConfigEnum__GameModeProperty = 0,
	EDynaConfigEnum__ConsoleVariable = 1,
	EDynaConfigEnum__ConsoleVariableByControlChannel = 2,
	EDynaConfigEnum__SecurityScheme = 3,
	EDynaConfigEnum__None          = 4,
	EDynaConfigEnum__EDynaConfigEnum_MAX = 5
};


// Enum Gameplay.ECharacterGender
enum class ECharacterGender : uint8_t
{
	ECharacterGender__Male         = 0,
	ECharacterGender__Female       = 1,
	ECharacterGender__LGBT         = 2,
	ECharacterGender__ECharacterGender_MAX = 3
};


// Enum Gameplay.ECharacterPoseType
enum class ECharacterPoseType : uint8_t
{
	ECharPose_Stand                = 0,
	ECharPose_Crouch               = 1,
	ECharPose_Prone                = 2,
	ECharPose_Max                  = 3
};


// Enum Gameplay.ECharacterAnimType
enum class ECharacterAnimType : uint8_t
{
	ECharAnim_Move                 = 0,
	ECharAnim_Aim                  = 1,
	ECharAnim_ToStand              = 2,
	ECharAnim_ToCrouch             = 3,
	ECharAnim_ToProne              = 4,
	ECharAnim_PickM                = 5,
	ECharAnim_PickL                = 6,
	ECharAnim_Equip_Primary        = 7,
	ECharAnim_Equip_Secondary      = 8,
	ECharAnim_Equip_Pistol         = 9,
	ECharAnim_Equip_Melee          = 10,
	ECharAnim_Equip_Thrown         = 11,
	ECharAnim_Hurt                 = 12,
	ECharAnim_Hurt_New             = 13,
	ECharAnim_Reload               = 14,
	ECharAnim_TacticsReload        = 15,
	ECharAnim_ReloadType1          = 16,
	ECharAnim_Fire_Single          = 17,
	ECharAnim_Fire_Burst           = 18,
	ECharAnim_Fire_Auto            = 19,
	ECharAnim_Accumulate           = 20,
	ECharAnim_PostFire             = 21,
	ECharAnim_Turn_L               = 22,
	ECharAnim_Turn_R               = 23,
	ECharAnim_PullingPlug          = 24,
	ECharAnim_PutDownWeapon        = 25,
	ECharAnim_WeaponIdle           = 26,
	ECharAnim_VehWeaponIdle        = 27,
	ECharAnim_VehWeaponIdle_Down   = 28,
	ECharAnim_VehWeaponAim         = 29,
	ECharAnim_VehWeaponReload      = 30,
	ECharAnim_Peek                 = 31,
	ECharAnim_PeekScope            = 32,
	ECharAnim_PeekLeftAim          = 33,
	ECharAnim_PeekRightAim         = 34,
	ECharAnim_ForegripAnim         = 35,
	ECharAnim_MoveScopeSlow        = 36,
	ECharAnim_Fire_Scope           = 37,
	ECharAnim_HideBone_Scope       = 38,
	ECharAnim_SprintToProne        = 39,
	ECharAnim_OpenDoor             = 40,
	ECharAnim_ShovelLoop           = 41,
	ECharAnim_EnterShovel          = 42,
	ECharAnim_LeaveShovel          = 43,
	ECharAnim_MovementUpBodyOverride = 44,
	ECharAnim_DropWeapon           = 45,
	ECharAnim_Dead                 = 46,
	ECharAnim_Dead_Swim            = 47,
	ECharAnim_Dead_Impact_Fly      = 48,
	ECharAnim_Dead_Impact_End      = 49,
	ECharAnim_Swim_Up              = 50,
	ECharAnim_Swim_Down            = 51,
	ECharAnim_Dying_Move           = 52,
	ECharAnim_Dying_Enter          = 53,
	ECharAnim_Dying_Exit           = 54,
	ECharAnim_Dying_Rescue         = 55,
	ECharAnim_UnEquip_Override     = 56,
	ECharAnim_Equip_Shield_Moving  = 57,
	ECharAnim_UnEquip_Shield_Moving = 58,
	ECharAnim_WeaponInspect        = 59,
	ECharAnim_Dead_Rand1           = 60,
	ECharAnim_Dead_Rand2           = 61,
	ECharAnim_Dead_Forward         = 62,
	ECharAnim_Dead_Backward        = 63,
	ECharAnim_Dead_Leftward        = 64,
	ECharAnim_Dead_Rightward       = 65,
	ECharAnim_Fire_Special         = 66,
	ECharAnim_Additive_MoveTarget  = 67,
	ECharAnim_Additive_MoveRef     = 68,
	ECharAnim_Fire_Volley          = 69,
	ECharAnim_LoopFire             = 70,
	ECharAnim_LoopFire_Scope       = 71,
	ECharAnim_DyingFaceRotBlend    = 72,
	ECharAnim_DyingHurt            = 73,
	ECharAnim_Dying_EnterNew       = 74,
	ECharAnim_Dying_EnterNew_Move  = 75,
	ECharAnim_Dying_EnterNew_Jump  = 76,
	ECharAnim_Kick                 = 77,
	ECharAnim_Max                  = 78
};


// Enum Gameplay.EUAECharacterRegionSize
enum class EUAECharacterRegionSize : uint8_t
{
	EUAECharacterRegionSize_Small  = 0,
	EUAECharacterRegionSize_Medium = 1,
	EUAECharacterRegionSize_Large  = 2,
	EUAECharacterRegionSize_SuperLarge = 3,
	EUAECharacterRegionSize_MAX    = 4
};


// Enum Gameplay.EDynamicLoadingAnimType
enum class EDynamicLoadingAnimType : uint8_t
{
	EDynamicLoadingAnim_StandbyIdle = 0,
	EDynamicLoadingAnim_StandbyIdle01 = 1,
	EDynamicLoadingAnim_ColdStandbyIdle = 2,
	EDynamicLoadingAnim_ColdStandbyIdle01 = 3,
	EDynamicLoadingAnim_Max        = 4
};


// Enum Gameplay.ESVehAnimVehicleType
enum class ESVehAnimVehicleType : uint8_t
{
	ESVehAnimVehicleType__Anim_VT_Unknown = 0,
	ESVehAnimVehicleType__Anim_VT_Motorbike = 1,
	ESVehAnimVehicleType__Anim_VT_Motorbike_SideCart = 2,
	ESVehAnimVehicleType__Anim_VT_Dacia = 3,
	ESVehAnimVehicleType__Anim_VT_UAZ = 4,
	ESVehAnimVehicleType__Anim_VT_Buggy = 5,
	ESVehAnimVehicleType__Anim_VT_PG117 = 6,
	ESVehAnimVehicleType__Anim_VT_Aquarail = 7,
	ESVehAnimVehicleType__Anim_VT_MiniBus = 8,
	ESVehAnimVehicleType__Anim_VT_PickUp = 9,
	ESVehAnimVehicleType__Anim_VT_Mirado = 10,
	ESVehAnimVehicleType__Anim_VT_Rony = 11,
	ESVehAnimVehicleType__Anim_VT_Surfboard = 12,
	ESVehAnimVehicleType__Anim_VT_UH60 = 13,
	ESVehAnimVehicleType__Anim_VT_Amphibious = 14,
	ESVehAnimVehicleType__Anim_VT_Motorglider = 15,
	ESVehAnimVehicleType__Anim_VT_Horse = 16,
	ESVehAnimVehicleType__Anim_VT_LionDance = 17,
	ESVehAnimVehicleType__Anim_VT_MAX = 18
};


// Enum Gameplay.ECharaAnimListType
enum class ECharaAnimListType : uint8_t
{
	ECharaAnimListType_TPP         = 0,
	ECharaAnimListType_FPP         = 1,
	ECharaAnimListType_Jump        = 2,
	ECharaAnimListType_JumpFPP     = 3,
	ECharaAnimListType_Shield      = 4,
	EcharaAnimListType_Vehicle     = 5,
	EcharaAnimListType_Dynamic     = 6,
	EcharaAnimListType_AdditionalWeaponSwitch = 7,
	ECharaAnimListType_NewFPP      = 8,
	ECharaAnimListType_NewFPP_Jump = 9,
	ECharaAnimListType_Weapon      = 10,
	ECharaAnimListType_Weapon_NewFPP = 11,
	EcharaAnimListType_AdditionalWeaponSwitchNewFPP = 12,
	ECharaAnimListType_Max         = 13
};


// Enum Gameplay.ECharAnimEventType
enum class ECharAnimEventType : uint8_t
{
	ECharAnimEvent_PoseChange      = 0,
	ECharAnimEvent_PickUp          = 1,
	ECharAnimEvent_Fire            = 2,
	ECharAnimEvent_Reload          = 3,
	ECharAnimEvent_Switch          = 4,
	ECharAnimEvent_Peek            = 5,
	ECharAnimEvent_PeekAim         = 6,
	ECharAnimEvent_Bolt            = 7,
	ECharAnimEvent_DropWeapon      = 8,
	ECharAnimEvent_PostFire        = 9,
	ECharAnimEvent_WeaponInspect   = 10,
	ECharAnimEvent_Max             = 11
};


// Enum Gameplay.ECharacterJumpType
enum class ECharacterJumpType : uint8_t
{
	ECharJump_InPlace              = 0,
	ECharJump_Forward              = 1,
	ECharJump_Max                  = 2
};


// Enum Gameplay.ECharacterVehicleAnimType
enum class ECharacterVehicleAnimType : uint8_t
{
	ECharVehAnim_Idle              = 0,
	ECharVehAnim_IdleWithWeapon    = 1,
	ECharVehAnim_LeanOut           = 2,
	ECharVehAnim_LeanIn            = 3,
	ECharVehAnim_Aim               = 4,
	ECharVehAnim_Scope             = 5,
	ECharVehAnim_AimFPPCommon      = 6,
	ECharVehAnim_MotorbikeIdle     = 7,
	ECharVehAnim_MotorbikeVacate   = 8,
	ECharVehAnim_Jump0             = 9,
	ECharVehAnim_Jump1             = 10,
	ECharVehAnim_Jump2             = 11,
	ECharVehAnim_Jump3             = 12,
	ECharVehAnim_SpeedUpByFoot     = 13,
	ECharVehAnim_BrakeByFoot       = 14,
	ECharVehAnim_Falling           = 15,
	ECharVehAnim_FallLand_Additve  = 16,
	ECharVehAnim_FallLand_Hard     = 17,
	ECharVehAnim_Enter             = 18,
	ECharVehAnim_Enter2            = 19,
	ECharVehAnim_Leave             = 20,
	ECharVehAnim_StandIdle         = 21,
	ECharVehAnim_IdleProne         = 22,
	ECharVehAnim_EnterProne        = 23,
	ECharVehAnim_LeaveProne        = 24,
	ECharVehAnim_VehicleWeaponReload = 25,
	ECharVehAnim_VehicleWeaponFire = 26,
	ECharVehAnim_VehicleWeaponAimOffset = 27,
	ECharVehAnim_MotorgliderIdle   = 28,
	ECharVehAnim_MotorgliderSteer  = 29,
	ECharVehAnim_IdleWithWeapon_Down = 30,
	ECharVehAnim_BalloonMan        = 31,
	ECharVehAnim_BalloonCPMan      = 32,
	ECharVehAnim_BalloonWoman      = 33,
	ECharVehAnim_BalloonCPWoman    = 34,
	ECharVehAnim_MotorbikeDriverLeaning = 35,
	ECharVehAnim_MotorbikeDriverLeaningLowSpeed = 36,
	ECharVehAnim_MotorbikePassengerNoDriver = 37,
	ECharVehAnim_MotorbikePassengerIdleLeaning = 38,
	ECharVehAnim_MotorbikeDriverLeaningGroundPitch = 39,
	ECharVehAnim_MountainBikeSprint = 40,
	ECharVehAnim_MotorbikePassengerIdleBaseDriverOff = 41,
	ECharVehAnim_MotorbikePassengerIdleBaseWithGunDriverOff = 42,
	ECharVehAnim_MotorbikePassengerIdleBaseWithMeleeDriverOff = 43,
	ECharVehAnim_MotorbikePassengerIdleBaseWithThrowObjDriverOff = 44,
	ECharVehAnim_MotorbikePassengerIdleBaseDriverOn = 45,
	ECharVehAnim_MotorbikePassengerIdleBaseWithGunDriverOn = 46,
	ECharVehAnim_MotorbikePassengerIdleBaseWithMeleeDriverOn = 47,
	ECharVehAnim_MotorbikePassengerIdleBaseWithThrowObjDriverOn = 48,
	ECharVehAnim_MotorbikePassengerDriverOffAim = 49,
	ECharVehAnim_MotorbikePassengerDriverOffPoseOverride = 50,
	ECharVehAnim_MountainBikeJump  = 51,
	ECharVehAnim_PassengerIdleGrenadeBSDriverOn = 52,
	ECharVehAnim_PassengerHighHoldGrenadeBSDriverOn = 53,
	ECharVehAnim_PassengerLowHoldGrenadeBSDriverOn = 54,
	ECharVehAnim_PassengerHighHoldGrenadeStartDriverOn = 55,
	ECharVehAnim_PassengerLowHoldGrenadeStartDriverOn = 56,
	ECharVehAnim_PassengerHighHoldGrenadeEndDriverOn = 57,
	ECharVehAnim_PassengerLowHoldGrenadeEndDriverOn = 58,
	ECharVehAnim_PassengerIdleGrenadeBSDriverOff = 59,
	ECharVehAnim_PassengerHighHoldGrenadeBSDriverOff = 60,
	ECharVehAnim_PassengerLowHoldGrenadeBSDriverOff = 61,
	ECharVehAnim_PassengerHighHoldGrenadeStartDriverOff = 62,
	ECharVehAnim_PassengerLowHoldGrenadeStartDriverOff = 63,
	ECharVehAnim_PassengerHighHoldGrenadeEndDriverOff = 64,
	ECharVehAnim_PassengerLowHoldGrenadeEndDriverOff = 65,
	ECharVehAnim_IdleCrouch        = 66,
	ECharVehAnim_EnterCrouch       = 67,
	ECharVehAnim_LeaveCrouch       = 68,
	ECharVehAnim_DriverForward     = 69,
	ECharVehAnim_Max               = 70
};


// Enum Gameplay.ECharacterParachuteAnimType
enum class ECharacterParachuteAnimType : uint8_t
{
	ECharParachuteAnim_FreeFalling = 0,
	ECharParachuteAnim_Parachute   = 1,
	ECharParachuteAnim_ParachuteEnter = 2,
	ECharParachuteAnim_ParachuteLand = 3,
	ECharParachuteAnim_FreeFallingTurn = 4,
	ECharParachuteAnim_FreeFallingStart = 5,
	ECharParachuteAnim_FreeFalling_Male = 6,
	ECharParachuteAnim_Parachute_Male = 7,
	ECharParachuteAnim_ParachuteEnter_Male = 8,
	ECharParachuteAnim_ParachuteLand_Male = 9,
	ECharParachuteAnim_FreeFallingTurn_Male = 10,
	ECharParachuteAnim_FreeFallingStart_Male = 11,
	ECharParachuteAnim_Max         = 12
};


// Enum Gameplay.EParachuteMultiAnimSeatType
enum class EParachuteMultiAnimSeatType : uint8_t
{
	EParachuteMultiAnimSeat_Driver = 0,
	EParachuteMultiAnimSeat_Passenger = 1,
	EParachuteMultiAnim_Max        = 2,
	EParachuteMultiAnimSeatType_MAX = 3
};


// Enum Gameplay.ETLog_BackpackEquipmentSlotType
enum class ETLog_BackpackEquipmentSlotType : uint8_t
{
	ETLog_BackpackEquipmentSlotType__EBackpackEquipmentSlotType_None = 0,
	ETLog_BackpackEquipmentSlotType__EBackpackEquipmentSlotType_WeaponSlot1 = 1,
	ETLog_BackpackEquipmentSlotType__EBackpackEquipmentSlotType_WeaponSlot2 = 2,
	ETLog_BackpackEquipmentSlotType__EBackpackEquipmentSlotType_HelmetSlot = 3,
	ETLog_BackpackEquipmentSlotType__EBackpackEquipmentSlotType_ArmorSlot = 4,
	ETLog_BackpackEquipmentSlotType__EBackpackEquipmentSlotType_BagSlot = 5,
	ETLog_BackpackEquipmentSlotType__EBackpackEquipmentSlotType_Weapon1GunPoint = 6,
	ETLog_BackpackEquipmentSlotType__EBackpackEquipmentSlotType_Weapon1Grip = 7,
	ETLog_BackpackEquipmentSlotType__EBackpackEquipmentSlotType_Weapon1Magazine = 8,
	ETLog_BackpackEquipmentSlotType__EBackpackEquipmentSlotType_Weapon1Gunstock = 9,
	ETLog_BackpackEquipmentSlotType__EBackpackEquipmentSlotType_Weapon1OpticalSight = 10,
	ETLog_BackpackEquipmentSlotType__EBackpackEquipmentSlotType_Weapon2GunPoint = 11,
	ETLog_BackpackEquipmentSlotType__EBackpackEquipmentSlotType_Weapon2Grip = 12,
	ETLog_BackpackEquipmentSlotType__EBackpackEquipmentSlotType_Weapon2Magazine = 13,
	ETLog_BackpackEquipmentSlotType__EBackpackEquipmentSlotType_Weapon2Gunstock = 14,
	ETLog_BackpackEquipmentSlotType__EBackpackEquipmentSlotType_Weapon2OpticalSight = 15,
	ETLog_BackpackEquipmentSlotType__EBackpackEquipmentSlotType_MAX = 16
};


// Enum Gameplay.ERecordType
enum class ERecordType : uint8_t
{
	ERecordType__Invalid           = 0,
	ERecordType__RescuedPlayer     = 1,
	ERecordType__FollowParachutePlayer = 2,
	ERecordType__VoiceTypeID       = 3,
	ERecordType__TotalDamage       = 4,
	ERecordType__KillNum           = 5,
	ERecordType__CrawlTime         = 6,
	ERecordType__DeathType         = 7,
	ERecordType__DestroyedVehicleType = 8,
	ERecordType__KillDistance      = 9,
	ERecordType__TreatmentAmount   = 10,
	ERecordType__KillType          = 11,
	ERecordType__KnockDownTimes    = 12,
	ERecordType__RemainingPlayer   = 13,
	ERecordType__DestroyedObject   = 14,
	ERecordType__WinnerTeammates   = 15,
	ERecordType__ERecordType_MAX   = 16
};


// Enum Gameplay.EPlayerRestartReason
enum class EPlayerRestartReason : uint8_t
{
	EPlayerRestartReason__PlayerStart = 0,
	EPlayerRestartReason__Transform = 1,
	EPlayerRestartReason__EPlayerRestartReason_MAX = 2
};


// Enum Gameplay.EDeathMatchSubModeType
enum class EDeathMatchSubModeType : uint8_t
{
	EDeathMatchSubModeType__DeathMatch = 0,
	EDeathMatchSubModeType__HardPoint = 1,
	EDeathMatchSubModeType__ArmsRace = 2,
	EDeathMatchSubModeType__InfectionTDM = 3,
	EDeathMatchSubModeType__HideAndSeek = 4,
	EDeathMatchSubModeType__Solo   = 5,
	EDeathMatchSubModeType__TacticalSingle = 6,
	EDeathMatchSubModeType__EDeathMatchSubModeType_MAX = 7
};


// Enum Gameplay.EBattleItemRepType
enum class EBattleItemRepType : uint8_t
{
	EBattleItemRepType__None       = 0,
	EBattleItemRepType__Insert     = 1,
	EBattleItemRepType__Delete     = 2,
	EBattleItemRepType__UpdateReplicated = 3,
	EBattleItemRepType__EBattleItemRepType_MAX = 4
};


// Enum Gameplay.EObserveFlowState
enum class EObserveFlowState : uint8_t
{
	EObserveFlowState__Default     = 0,
	EObserveFlowState__ExitWithoutEnter = 1,
	EObserveFlowState__ExitInObserving = 2,
	EObserveFlowState__ImmediateEnterResult = 3,
	EObserveFlowState__Continue_SingleResult = 4,
	EObserveFlowState__Continue_MVP = 5,
	EObserveFlowState__ReserveOperation1 = 6,
	EObserveFlowState__ReserveOperation2 = 7,
	EObserveFlowState__ReserveOperation3 = 8,
	EObserveFlowState__ReserveOperation4 = 9,
	EObserveFlowState__EObserveFlowState_MAX = 10
};


// Enum Gameplay.EMonsterBornType
enum class EMonsterBornType : uint8_t
{
	EMonsterBornType_Burrow        = 0,
	EMonsterBornType_ClimbWall     = 1,
	EMonsterBornType_Fall          = 2,
	EMonsterBornType_ProneToStand  = 3,
	EMonsterBornType_Garbage       = 4,
	EMonsterBornType_BreakWall     = 5,
	EMonsterBornType_LyingOnTheGround = 6,
	EMonsterBornType_Max           = 7
};


// Enum Gameplay.ECompAttachType
enum class ECompAttachType : uint8_t
{
	ECompAttachType__ECAT_None     = 0,
	ECompAttachType__ECAT_All      = 1,
	ECompAttachType__ECAT_ServerOnly = 2,
	ECompAttachType__ECAT_ClientOnly = 3,
	ECompAttachType__ECAT_MAX      = 4
};


// Enum Gameplay.EDynamicCompType
enum class EDynamicCompType : uint8_t
{
	EDynamicCompType__EDCT_PCComp  = 0,
	EDynamicCompType__EDCT_PawnComp = 1,
	EDynamicCompType__EDCT_MAX     = 2
};


// Enum Gameplay.ELobbyCharacterAnimType
enum class ELobbyCharacterAnimType : uint8_t
{
	ELobbyCharAnim_Boy             = 0,
	ELobbyCharAnim_Girl            = 1,
	ELobbyCharAnim_Max             = 2
};


// Enum Gameplay.ELobbyCharacterPosIndex
enum class ELobbyCharacterPosIndex : uint8_t
{
	Self                           = 0,
	Second                         = 1,
	Third                          = 2,
	Fourth                         = 3,
	ELobbyCharacterPosIndex_Max    = 4
};


// Enum Gameplay.ECharacterShowSceneType
enum class ECharacterShowSceneType : uint8_t
{
	ECharacterShowSceneType_Lobby  = 0,
	ECharacterShowSceneType_GameEndAvatarScene = 1,
	ECharacterShowSceneType_LobbyWithCar = 2,
	ECharacterShowSceneType_LobbySystem = 3,
	ECharacterShowSceneType_LobbyDefaultPose = 4,
	ECharacterShowSceneType_LobbyPeakPose = 5,
	ECharacterShowSceneType_RoleAndRank = 6,
	ECharacterShowSceneType_EliteRoom = 7,
	ECharacterShowSceneType_LostTombRoleSelection = 8,
	ECharacterShowSceneType_LostTombDepot = 9,
	ECharacterShowSceneType_LostTombSkillEdit = 10,
	ECharacterShowSceneType_Backup1 = 11,
	ECharacterShowSceneType_Backup2 = 12,
	ECharacterShowSceneType_Max    = 13
};


// Enum Gameplay.EAirlineType
enum class EAirlineType : uint8_t
{
	EAirlineType__Classic          = 0,
	EAirlineType__CircleCenter     = 1,
	EAirlineType__Initial          = 2,
	EAirlineType__EAirlineType_MAX = 3
};


// Enum Gameplay.EPlaneTypeForTlog
enum class EPlaneTypeForTlog : uint8_t
{
	EPlaneTypeForTlog__None        = 0,
	EPlaneTypeForTlog__BeginPlane  = 1,
	EPlaneTypeForTlog__RevivalCardPlane = 2,
	EPlaneTypeForTlog__RecallPlane = 3,
	EPlaneTypeForTlog__EmergencyCallPlane = 4,
	EPlaneTypeForTlog__AliveCallPlane = 5,
	EPlaneTypeForTlog__OtherPlane  = 6,
	EPlaneTypeForTlog__EPlaneTypeForTlog_MAX = 7
};


// Enum Gameplay.EItemReporterTime
enum class EItemReporterTime : uint8_t
{
	EItemReporterTime__Generate    = 0,
	EItemReporterTime__Circulation = 1,
	EItemReporterTime__EItemReporterTime_MAX = 2
};


// Enum Gameplay.EItemFlowOperation
enum class EItemFlowOperation : uint8_t
{
	EItemFlowOperation__Generate   = 0,
	EItemFlowOperation__Add        = 1,
	EItemFlowOperation__Delete     = 2,
	EItemFlowOperation__Consume    = 3,
	EItemFlowOperation__Take       = 4,
	EItemFlowOperation__Return     = 5,
	EItemFlowOperation__Merge      = 6,
	EItemFlowOperation__EItemFlowOperation_MAX = 7
};


// Enum Gameplay.EBackpackType
enum class EBackpackType : uint8_t
{
	EBackpackType__None            = 0,
	EBackpackType__BigWorld        = 1,
	EBackpackType__Home            = 2,
	EBackpackType__Common          = 3,
	EBackpackType__MagicBattle     = 4,
	EBackpackType__EBackpackType_MAX = 5
};


// Enum Gameplay.EDynaConsoleVariableNetExecutionPolicy
enum class EDynaConsoleVariableNetExecutionPolicy : uint8_t
{
	EDynaConsoleVariableNetExecutionPolicy__Both = 0,
	EDynaConsoleVariableNetExecutionPolicy__ServerOnly = 1,
	EDynaConsoleVariableNetExecutionPolicy__ClientOnly = 2,
	EDynaConsoleVariableNetExecutionPolicy__EDynaConsoleVariableNetExecutionPolicy_MAX = 3
};


// Enum Gameplay.EServerErrorCode
enum class EServerErrorCode : uint8_t
{
	EServerErrorCode__ds_err_invalid_param = 0,
	EServerErrorCode__ds_err_unexpected = 1,
	EServerErrorCode__ds_err_offline = 2,
	EServerErrorCode__ds_err_big_world_item_not_exist = 3,
	EServerErrorCode__ds_err_big_world_item_not_enough = 4,
	EServerErrorCode__ds_err_big_world_item_add_fail = 5,
	EServerErrorCode__ds_err_big_world_item_del_fail = 6,
	EServerErrorCode__ds_err_big_world_item_drop_fail = 7,
	EServerErrorCode__ds_err_big_world_bindata_key_count_limit = 8,
	EServerErrorCode__ds_err_big_world_bindata_key_len_limit = 9,
	EServerErrorCode__ds_err_big_world_bindata_val_len_limit = 10,
	EServerErrorCode__ds_err_coupon_cfg_not_exists = 11,
	EServerErrorCode__ds_err_coupon_exceed_global_limit = 12,
	EServerErrorCode__ds_err_coupon_exceed_global_daily_limit = 13,
	EServerErrorCode__ds_err_coupon_exceed_user_limit = 14,
	EServerErrorCode__ds_err_coupon_exceed_user_daily_limit = 15,
	EServerErrorCode__ds_err_coupon_system_error = 16,
	EServerErrorCode__ds_err_coupon_not_open_this_hour = 17,
	EServerErrorCode__ds_err_collect_award_none = 18,
	EServerErrorCode__ds_err_collect_award_already = 19,
	EServerErrorCode__ds_err_fish_daily_limit = 20,
	EServerErrorCode__ds_err_fish_week_limit = 21,
	EServerErrorCode__ds_err_fish_season_limit = 22,
	EServerErrorCode__ds_err_fish_require_level = 23,
	EServerErrorCode__ds_err_repeated_award = 24,
	EServerErrorCode__ds_err_MAX   = 25
};


// Enum Gameplay.EBigWorldServerArea
enum class EBigWorldServerArea : uint8_t
{
	EBigWorldServerArea__None      = 0,
	EBigWorldServerArea__Release   = 1,
	EBigWorldServerArea__Development = 2,
	EBigWorldServerArea__Audition  = 3,
	EBigWorldServerArea__EBigWorldServerArea_MAX = 4
};


// Enum Gameplay.EType
enum class EType : uint8_t
{
	EType__None                    = 0,
	EType__Data                    = 1,
	EType__Stream                  = 2,
	EType__Replace                 = 3,
	EType__DataSplitByTime         = 4,
	EType__Max                     = 5
};


// Enum Gameplay.EDropdownSchemeTypes
enum class EDropdownSchemeTypes : uint8_t
{
	DST_DeathBox                   = 0,
	DST_MAX                        = 1
};


// Enum Gameplay.ERegionlMapActorPlusUIShowType
enum class ERegionlMapActorPlusUIShowType : uint8_t
{
	ERegionlMapActorPlusUIShowType__OnEnterRegion = 0,
	ERegionlMapActorPlusUIShowType__FollowActorLifetime = 1,
	ERegionlMapActorPlusUIShowType__ERegionlMapActorPlusUIShowType_MAX = 2
};


// Enum Gameplay.ERegionlMapActorPlusUIMountType
enum class ERegionlMapActorPlusUIMountType : uint8_t
{
	ERegionlMapActorPlusUIMountType__GlobalOverlay = 0,
	ERegionlMapActorPlusUIMountType__PortionOverlay = 1,
	ERegionlMapActorPlusUIMountType__ERegionlMapActorPlusUIMountType_MAX = 2
};


// Enum Gameplay.EHeroType
enum class EHeroType : uint8_t
{
	EHT_None                       = 0,
	EHT_Assault                    = 1,
	EHT_Agile                      = 2,
	EHT_Medic                      = 3,
	EHT_Engineer                   = 4,
	EHT_Supply                     = 5,
	EHT_MAX                        = 6
};


// Enum Gameplay.ENetSequenceType
enum class ENetSequenceType : uint8_t
{
	ENetSequenceType__None         = 0,
	ENetSequenceType__OpenChannel  = 1,
	ENetSequenceType__ReplicateProperty = 2,
	ENetSequenceType__CallRemoteFunction = 3,
	ENetSequenceType__ENetSequenceType_MAX = 4
};


// Enum Gameplay.EPushingCharacterShapeFlag
enum class EPushingCharacterShapeFlag : uint8_t
{
	EPushingCharacterShapeFlag__Box = 0,
	EPushingCharacterShapeFlag__Sphere = 1,
	EPushingCharacterShapeFlag__Capsule = 2,
	EPushingCharacterShapeFlag__EPushingCharacterShapeFlag_MAX = 3
};


// Enum Gameplay.ERoleFrontAxis
enum class ERoleFrontAxis : uint8_t
{
	ERoleFrontAxis__ERoleFrontAxis_X = 0,
	ERoleFrontAxis__ERoleFrontAxis_Y = 1,
	ERoleFrontAxis__ERoleFrontAxis_MAX = 2
};


// Enum Gameplay.EReplayCollectType
enum class EReplayCollectType : uint8_t
{
	EReplayCollectType__Default    = 0,
	EReplayCollectType__ReportSkillInfo = 1,
	EReplayCollectType__ReportHealthChangeInfo = 2,
	EReplayCollectType__ReportSuperPeopleChips = 3,
	EReplayCollectType__ReportUploadScreenMoveRecord = 4,
	EReplayCollectType__ReportViewPortBaseInfo = 5,
	EReplayCollectType__ReportInOutHouseFlow = 6,
	EReplayCollectType__ReportAttackFlow = 7,
	EReplayCollectType__ExcellentOpFlow = 8,
	EReplayCollectType__RevivallFlow = 9,
	EReplayCollectType__ReportMaxKiller = 10,
	EReplayCollectType__ReportCircleInfo = 11,
	EReplayCollectType__ReportPlayerInfo = 12,
	EReplayCollectType__ReportAirLineInfo = 13,
	EReplayCollectType__ReportAirLineAttachInfo = 14,
	EReplayCollectType__ReportThrowInfo = 15,
	EReplayCollectType__ReportEquipInfo = 16,
	EReplayCollectType__ReportBeatInfo = 17,
	EReplayCollectType__ReportAirDropInfo = 18,
	EReplayCollectType__ReportAirDropOpen = 19,
	EReplayCollectType__ReportParachuteInfo = 20,
	EReplayCollectType__ReportVehicle = 21,
	EReplayCollectType__ReportVehicleSkinChange = 22,
	EReplayCollectType__ReportPickItem = 23,
	EReplayCollectType__ReportGunAttachmentFlow = 24,
	EReplayCollectType__ReportUseItem = 25,
	EReplayCollectType__ReportHealFlow = 26,
	EReplayCollectType__ReportKillFlow = 27,
	EReplayCollectType__ReportAssistFlow = 28,
	EReplayCollectType__ReportWXCommonEvent = 29,
	EReplayCollectType__ReportWeaponShootFlow = 30,
	EReplayCollectType__ReportDanceFlow = 31,
	EReplayCollectType__ReportBRGameEndWinner = 32,
	EReplayCollectType__ReportSuperPeopleUpgrade = 33,
	EReplayCollectType__ReportSuperPeopleSkillCast = 34,
	EReplayCollectType__ReportSuperPeopleSkillCD = 35,
	EReplayCollectType__ReportSuperPeopleSkillDamage = 36,
	EReplayCollectType__ReportSuperPeopleStationInfo = 37,
	EReplayCollectType__ReportScanCompassState = 38,
	EReplayCollectType__ReportVechicleType = 39,
	EReplayCollectType__ReportVechicleSkinID = 40,
	EReplayCollectType__ReportCarryFlow = 41,
	EReplayCollectType__ReportWXSurpriseGiftInfo = 42,
	EReplayCollectType__ReportGunReloadInfo = 43,
	EReplayCollectType__ReportBulletHitInfo = 44,
	EReplayCollectType__ReportCGCommonReplayMsg = 45,
	EReplayCollectType__ReportAirFlow = 46,
	EReplayCollectType__ReportShootHitPlayerFlow = 47,
	EReplayCollectType__ReportShootHitVehicleFlow = 48,
	EReplayCollectType__FReplayParser_DoubleVaultFlow = 49,
	EReplayCollectType__ReportOccupyPointInfo = 50,
	EReplayCollectType__ReportServerUpdateCamera = 51,
	EReplayCollectType__ReportCameraChangeReasonData = 52,
	EReplayCollectType__ReportSetInfoAndBtnInfo = 53,
	EReplayCollectType__ReportEscapePlayerBattleResult = 54,
	EReplayCollectType__ReportBasePlayerInfo = 55,
	EReplayCollectType__ReportEscapePlayerIncome = 56,
	EReplayCollectType__ReportAIEventFlow = 57,
	EReplayCollectType__ReportItemInfo = 58,
	EReplayCollectType__ReportSimulateCircleInfo = 59,
	EReplayCollectType__ReportDeadBox = 60,
	EReplayCollectType__ReportLTPlayerIncome = 61,
	EReplayCollectType__ReportLTPlayerSeasonIncome = 62,
	EReplayCollectType__Max        = 63
};


// Enum Gameplay.EIDCardDestroyReasonType
enum class EIDCardDestroyReasonType : uint8_t
{
	EDRT_Revived                   = 0,
	EDRT_Timeout                   = 1,
	EDRT_PlayerExit                = 2,
	EDRT_TeamTerminated            = 3,
	EDRT_MAX                       = 4
};


// Enum Gameplay.ERevivalFailedReasonType
enum class ERevivalFailedReasonType : uint8_t
{
	ERFRT_Succeed                  = 0,
	ERFRT_PlayerDead               = 1,
	ERFRT_Cancel                   = 2,
	ERFRT_IDCardDestroyed          = 3,
	ERFRT_Interrupt                = 4,
	ERFRT_BeHit                    = 5,
	ERFRT_Max_DoNothing            = 6,
	ERFRT_MAX                      = 7
};


// Enum Gameplay.ESpotType
enum class ESpotType : uint8_t
{
	ESpotType_A                    = 0,
	ESpotType_B                    = 1,
	ESpotType_C                    = 2,
	ESpotType_D                    = 3,
	ESpotType_E                    = 4,
	ESpotType_F                    = 5,
	ESpotType_G                    = 6,
	ESpotType_H                    = 7,
	ESpotType_I                    = 8,
	ESpotType_J                    = 9,
	ESpotType_K                    = 10,
	ESpotType_L                    = 11,
	ESpotType_M                    = 12,
	ESpotType_N                    = 13,
	ESpotType_O                    = 14,
	ESpotType_P                    = 15,
	ESpotType_Q                    = 16,
	ESpotType_R                    = 17,
	ESpotType_S                    = 18,
	ESpotType_T                    = 19,
	ESpotType_U                    = 20,
	ESpotType_V                    = 21,
	ESpotType_W                    = 22,
	ESpotType_X                    = 23,
	ESpotType_Y                    = 24,
	ESpotType_Z                    = 25,
	ESpotSpreadType_A              = 26,
	ESpotSpreadType_B              = 27,
	ESpotSpreadType_C              = 28,
	ESpotSpreadType_D              = 29,
	ESpotSpreadType_E              = 30,
	ESpotSpreadType_F              = 31,
	ESpotSpreadType_G              = 32,
	ESpotSpreadType_H              = 33,
	ESpotSpreadType_I              = 34,
	ESpotSpreadType_J              = 35,
	ESpotSpreadType_K              = 36,
	ESpotSpreadType_L              = 37,
	ESpotSpreadType_M              = 38,
	ESpotSpreadType_N              = 39,
	ESpotSpreadType_O              = 40,
	ESpotSpreadType_P              = 41,
	ESpotSpreadType_Q              = 42,
	ESpotSpreadType_R              = 43,
	ESpotSpreadType_S              = 44,
	ESpotSpreadType_T              = 45,
	ESpotSpreadType_U              = 46,
	ESpotSpreadType_V              = 47,
	ESpotSpreadType_W              = 48,
	ESpotSpreadType_X              = 49,
	ESpotSpreadType_Y              = 50,
	ESpotSpreadType_Z              = 51,
	ESpotType_MAX                  = 52
};


// Enum Gameplay.ESpotGroupType
enum class ESpotGroupType : uint8_t
{
	ESpotGroup_A                   = 0,
	ESpotGroup_B                   = 1,
	ESpotGroup_C                   = 2,
	ESpotGroup_D                   = 3,
	ESpotGroup_E                   = 4,
	ESpotGroup_F                   = 5,
	ESpotGroup_G                   = 6,
	ESpotGroup_H                   = 7,
	ESpotGroup_I                   = 8,
	ESpotGroup_J                   = 9,
	ESpotGroup_K                   = 10,
	ESpotGroup_L                   = 11,
	ESpotGroup_M                   = 12,
	ESpotGroup_N                   = 13,
	ESpotGroup_O                   = 14,
	ESpotGroup_P                   = 15,
	ESpotGroup_Q                   = 16,
	ESpotGroup_R                   = 17,
	ESpotGroup_S                   = 18,
	ESpotGroup_T                   = 19,
	ESpotGroup_U                   = 20,
	ESpotGroup_V                   = 21,
	ESpotGroup_W                   = 22,
	ESpotGroup_X                   = 23,
	ESpotGroup_Y                   = 24,
	ESpotGroup_Z                   = 25,
	ESpotGroupSpread_A             = 26,
	ESpotGroupSpread_B             = 27,
	ESpotGroupSpread_C             = 28,
	ESpotGroupSpread_D             = 29,
	ESpotGroupSpread_E             = 30,
	ESpotGroupSpread_F             = 31,
	ESpotGroupSpread_G             = 32,
	ESpotGroupSpread_H             = 33,
	ESpotGroupSpread_I             = 34,
	ESpotGroupSpread_J             = 35,
	ESpotGroupSpread_K             = 36,
	ESpotGroupSpread_L             = 37,
	ESpotGroupSpread_M             = 38,
	ESpotGroupSpread_N             = 39,
	ESpotGroupSpread_O             = 40,
	ESpotGroupSpread_P             = 41,
	ESpotGroupSpread_Q             = 42,
	ESpotGroupSpread_R             = 43,
	ESpotGroupSpread_S             = 44,
	ESpotGroupSpread_T             = 45,
	ESpotGroupSpread_U             = 46,
	ESpotGroupSpread_V             = 47,
	ESpotGroupSpread_W             = 48,
	ESpotGroupSpread_X             = 49,
	ESpotGroupSpread_Y             = 50,
	ESpotGroupSpread_Z             = 51,
	ESpotGroupType_MAX             = 52
};


// Enum Gameplay.ERegionType
enum class ERegionType : uint8_t
{
	SizeInvalid                    = 0,
	SizeSmall                      = 1,
	SizeMedium                     = 2,
	SizeLarge                      = 3,
	SizeSuperLarge                 = 4,
	ERegionType_MAX                = 5
};


// Enum Gameplay.EVehicleSpotRandomType
enum class EVehicleSpotRandomType : uint8_t
{
	Vehicle_TotalCount             = 0,
	Vehicle_Probability            = 1,
	Vehicle_MAX                    = 2
};


// Enum Gameplay.ECharacterParachuteQuadAnimType
enum class ECharacterParachuteQuadAnimType : uint8_t
{
	ECharParachuteQuadAnim_FreeFalling = 0,
	ECharParachuteQuadAnim_FreeFallingTurn = 1,
	ECharParachuteQuadAnim_FreeFallingStart = 2,
	ECharParachuteQuadAnim_Max     = 3
};


// Enum Gameplay.EParachuteQuadAnimSeatType
enum class EParachuteQuadAnimSeatType : uint8_t
{
	EParachuteQuadAnimSeat_A       = 0,
	EParachuteQuadAnimSeat_B       = 1,
	EParachuteQuadAnimSeat_C       = 2,
	EParachuteQuadAnimSeat_D       = 3,
	EParachuteQuadAnimSeat_Max     = 4
};


// Enum Gameplay.ECharacterParachuteMultiAnimType
enum class ECharacterParachuteMultiAnimType : uint8_t
{
	ECharParachuteMultiAnim_Driver_FreeFalling = 0,
	ECharParachuteMultiAnim_Driver_FreeFallingTurn = 1,
	ECharParachuteMultiAnim_Driver_FreeFallingStart = 2,
	ECharParachuteMultiAnim_Passenger_FreeFalling = 3,
	ECharParachuteMultiAnim_Passenger_FreeFallingTurn = 4,
	ECharParachuteMultiAnim_Passenger_FreeFallingStart = 5,
	ECharParachuteMultiAnim_Driver_FreeFalling_Male = 6,
	ECharParachuteMultiAnim_Driver_FreeFallingTurn_Male = 7,
	ECharParachuteMultiAnim_Driver_FreeFallingStart_Male = 8,
	ECharParachuteMultiAnim_Passenger_FreeFalling_Male = 9,
	ECharParachuteMultiAnim_Passenger_FreeFallingTurn_Male = 10,
	ECharParachuteMultiAnim_Passenger_FreeFallingStart_Male = 11,
	ECharParachuteMultiAnim_Max    = 12
};


// Enum Gameplay.ECharacterAnimTypeAsynLoaded
enum class ECharacterAnimTypeAsynLoaded : uint8_t
{
	ECharAnimAsyn_Swim_Up          = 0,
	ECharAnimAsyn_Swim_Down        = 1,
	ECharAnimAsyn_Max              = 2
};


// Enum Gameplay.ECharacterViewType
enum class ECharacterViewType : uint8_t
{
	ECharacterView_TPPandFPP       = 0,
	ECharacterView_TPP             = 1,
	ECharacterView_FPP             = 2,
	ECharacterView_Max             = 3
};


// Enum Gameplay.ECharAnimAdditiveType
enum class ECharAnimAdditiveType : uint8_t
{
	ECharAnimAdditiveType__ECharAnimAdditive_Move = 0,
	ECharAnimAdditiveType__ECharAnimAdditive_Max = 1
};


// Enum Gameplay.EVehicleSeatType
enum class EVehicleSeatType : uint8_t
{
	EVehSeatType_Driver            = 0,
	EVehSeatType_Left              = 1,
	EVehSeatType_Right             = 2,
	EVehSeatType_Max               = 3
};


// Enum Gameplay.EVehicleType
enum class EVehicleType : uint8_t
{
	EVehType_Buggy                 = 0,
	EVehType_UAZ                   = 1,
	EVehType_Motorcycle            = 2,
	EVehType_Dacia                 = 3,
	EVehType_PG                    = 4,
	EVehType_Max                   = 5
};


// Enum Gameplay.ECharacterJumpPhase
enum class ECharacterJumpPhase : uint8_t
{
	EJumpPhase_PreJump             = 0,
	EJumpPhase_FallLoop0           = 1,
	EJumpPhase_FallLoop1           = 2,
	EJumpPhase_Land0               = 3,
	EJumpPhase_Land1               = 4,
	EJumpPhase_Max                 = 5
};


// Enum Gameplay.ECharacterShieldAnimType
enum class ECharacterShieldAnimType : uint8_t
{
	ECharShieldAnim_Move           = 0,
	ECharShieldAnim_Aim            = 1,
	ECharShieldAnim_ToStand        = 2,
	ECharShieldAnim_ToCrouch       = 3,
	ECharShieldAnim_PickM          = 4,
	ECharShieldAnim_PickL          = 5,
	ECharShieldAnim_Turn_L         = 6,
	ECharShieldAnim_Turn_R         = 7,
	ECharShieldAnim_InPlace_PreJump = 8,
	ECharShieldAnim_InPlace_FallLoop0 = 9,
	ECharShieldAnim_InPlace_FallLoop1 = 10,
	ECharShieldAnim_InPlace_Land0  = 11,
	ECharShieldAnim_InPlace_Land1  = 12,
	ECharShieldAnim_Forward_PreJump = 13,
	ECharShieldAnim_Forward_FallLoop0 = 14,
	ECharShieldAnim_Forward_FallLoop1 = 15,
	ECharShieldAnim_Forward_Land0  = 16,
	ECharShieldAnim_Forward_Land1  = 17,
	ECharShieldAnim_Max            = 18
};


// Enum Gameplay.ECharacterAdditionalWeaponSwitchAnimType
enum class ECharacterAdditionalWeaponSwitchAnimType : uint8_t
{
	ECharAdditionalWeaponSwitchAnim_Equip_SwitchBoth = 0,
	ECharAdditionalWeaponSwitchAnim_Equip_SwitchMain = 1,
	ECharAdditionalWeaponSwitchAnim_Equip_SwitchAdditional = 2,
	ECharAdditionalWeaponSwitchAnim_UnEquip_SwitchBoth = 3,
	ECharAdditionalWeaponSwitchAnim_UnEquip_SwitchMain = 4,
	ECharAdditionalWeaponSwitchAnim_UnEquip_SwitchAdditional = 5,
	ECharAdditionalWeaponSwitchAnim_Equip_SwitchBoth_Moving = 6,
	ECharAdditionalWeaponSwitchAnim_Equip_SwitchMain_Moving = 7,
	ECharAdditionalWeaponSwitchAnim_Equip_SwitchAdditional_Moving = 8,
	ECharAdditionalWeaponSwitchAnim_UnEquip_SwitchBoth_Moving = 9,
	ECharAdditionalWeaponSwitchAnim_UnEquip_SwitchMain_Moving = 10,
	ECharAdditionalWeaponSwitchAnim_UnEquip_SwitchAdditional_Moving = 11,
	ECharAdditionalWeaponSwitchAnim_Equip_SwitchBoth_Sprint = 12,
	ECharAdditionalWeaponSwitchAnim_Equip_SwitchMain_Sprint = 13,
	ECharAdditionalWeaponSwitchAnim_Equip_SwitchAdditional_Sprint = 14,
	ECharAdditionalWeaponSwitchAnim_UnEquip_SwitchBoth_Sprint = 15,
	ECharAdditionalWeaponSwitchAnim_UnEquip_SwitchMain_Sprint = 16,
	ECharAdditionalWeaponSwitchAnim_UnEquip_SwitchAdditional_Sprint = 17,
	ECharAdditionalWeaponSwitchAnim_Max = 18
};


// Enum Gameplay.ECharWeaponAnimType
enum class ECharWeaponAnimType : uint8_t
{
	ECharWeaponAnim_Idle           = 0,
	ECharWeaponAnim_ChargeReload   = 1,
	ECharWeaponAnim_TacticalReload = 2,
	ECharWeaponAnim_ChargeReload_Type1 = 3,
	ECharWeaponAnim_TacticalReload_Type1 = 4,
	ECharWeaponAnim_Bolt           = 5,
	ECharWeaponAnim_Fire           = 6,
	ECharWeaponAnim_Fire_Volley    = 7,
	ECharWeaponAnim_Drop           = 8,
	ECharWeaponAnim_BackPackToIdle = 9,
	ECharWeaponAnim_BackPackToIdle_First = 10,
	ECharWeaponAnim_IdleToBackPack = 11,
	ECharWeaponAnim_Inspect        = 12,
	ECharWeaponAnim_SlideLock      = 13,
	ECharWeaponAnim_Max            = 14
};


// Enum Gameplay.ECharacterNewFPPAnimType
enum class ECharacterNewFPPAnimType : uint8_t
{
	ECharNewFPPAnim_BasePose       = 0,
	ECharNewFPPAnim_BasePose_TPP   = 1,
	ECharNewFPPAnim_BasePose_NearDeath = 2,
	ECharNewFPPAnim_MoveIdle       = 3,
	ECharNewFPPAnim_MoveWalk       = 4,
	ECharNewFPPAnim_MoveRun        = 5,
	ECharNewFPPAnim_MoveSprint     = 6,
	ECharNewFPPAnim_MoveNearDeath  = 7,
	ECharNewFPPAnim_MoveLoopIdle   = 8,
	ECharNewFPPAnim_MoveLoopWalk   = 9,
	ECharNewFPPAnim_MoveLoopRun    = 10,
	ECharNewFPPAnim_MoveLoopSprint = 11,
	ECharNewFPPAnim_MoveLoopBS     = 12,
	ECharNewFPPAnim_MoveLoopNearDeath = 13,
	ECharNewFPPAnim_WallPoseOffset = 14,
	ECharNewFPPAnim_RunPoseOffset  = 15,
	ECharNewFPPAnim_SprintPoseOffset = 16,
	ECharNewFPPAnim_MoveChange_IdleToWalk = 17,
	ECharNewFPPAnim_MoveChange_IdleToRun = 18,
	ECharNewFPPAnim_MoveChange_IdleToSprint = 19,
	ECharNewFPPAnim_MoveChange_WalkToIdle = 20,
	ECharNewFPPAnim_MoveChange_WalkToRun = 21,
	ECharNewFPPAnim_MoveChange_WalkToSprint = 22,
	ECharNewFPPAnim_MoveChange_RunToIdle = 23,
	ECharNewFPPAnim_MoveChange_RunToWalk = 24,
	ECharNewFPPAnim_MoveChange_RunToSprint = 25,
	ECharNewFPPAnim_MoveChange_SprintToIdle = 26,
	ECharNewFPPAnim_MoveChange_SprintToWalk = 27,
	ECharNewFPPAnim_MoveChange_SprintToRun = 28,
	ECharNewFPPAnim_MoveChange_IdleToMove = 29,
	ECharNewFPPAnim_MoveChange_MoveToIdle = 30,
	ECharNewFPPAnim_PoseChange_ToCrouch_Idle = 31,
	ECharNewFPPAnim_PoseChange_ToCrouch_Walk = 32,
	ECharNewFPPAnim_PoseChange_ToCrouch_Run = 33,
	ECharNewFPPAnim_PoseChange_ToCrouch_Sprint = 34,
	ECharNewFPPAnim_PoseChange_ToProne_Idle = 35,
	ECharNewFPPAnim_PoseChange_ToProne_Walk = 36,
	ECharNewFPPAnim_PoseChange_ToProne_Run = 37,
	ECharNewFPPAnim_PoseChange_ToProne_Sprint = 38,
	ECharNewFPPAnim_PoseChange_ToStand_Idle = 39,
	ECharNewFPPAnim_PoseChange_ToStand_Walk = 40,
	ECharNewFPPAnim_PoseChange_ToStand_Run = 41,
	ECharNewFPPAnim_PoseChange_ToStand_Sprint = 42,
	ECharNewFPPAnim_PickM          = 43,
	ECharNewFPPAnim_PickL          = 44,
	ECharNewFPPAnim_Aim            = 45,
	ECharNewFPPAnim_Aim_Scope      = 46,
	ECharNewFPPAnim_Equip_Left_First = 47,
	ECharNewFPPAnim_Equip_Left     = 48,
	ECharNewFPPAnim_UnEquip_Left   = 49,
	ECharNewFPPAnim_Equip_Right_First = 50,
	ECharNewFPPAnim_Equip_Right    = 51,
	ECharNewFPPAnim_UnEquip_Right  = 52,
	ECharNewFPPAnim_Equip_Empty    = 53,
	ECharNewFPPAnim_Hurt           = 54,
	ECharNewFPPAnim_Hurt_New       = 55,
	ECharNewFPPAnim_Reload         = 56,
	ECharNewFPPAnim_TacticsReload  = 57,
	ECharNewFPPAnim_ReloadType1    = 58,
	ECharNewFPPAnim_ReloadType2    = 59,
	ECharNewFPPAnim_Fire           = 60,
	ECharNewFPPAnim_SpecialFire    = 61,
	ECharNewFPPAnim_AimFire        = 62,
	ECharNewFPPAnim_FireMode_Change = 63,
	ECharNewFPPAnim_Accumulate     = 64,
	ECharNewFPPAnim_PostFire       = 65,
	ECharNewFPPAnim_Turn_L         = 66,
	ECharNewFPPAnim_Turn_R         = 67,
	ECharNewFPPAnim_PullingPlug    = 68,
	ECharNewFPPAnim_PutDownWeapon  = 69,
	ECharNewFPPAnim_Peek           = 70,
	ECharNewFPPAnim_PeekScope      = 71,
	ECharNewFPPAnim_PeekLeftAim    = 72,
	ECharNewFPPAnim_PeekRightAim   = 73,
	ECharNewFPPAnim_ForegripAnim   = 74,
	ECharNewFPPAnim_SprintToProne  = 75,
	ECharNewFPPAnim_OpenDoor       = 76,
	ECharNewFPPAnim_ShovelLoop     = 77,
	ECharNewFPPAnim_EnterShovel    = 78,
	ECharNewFPPAnim_LeaveShovel    = 79,
	ECharNewFPPAnim_MovementUpBodyOverride = 80,
	ECharNewFPPAnim_DropWeapon     = 81,
	ECharNewFPPAnim_Dead           = 82,
	ECharNewFPPAnim_Dead_Swim      = 83,
	ECharNewFPPAnim_Dead_Impact_Fly = 84,
	ECharNewFPPAnim_Dead_Impact_End = 85,
	ECharNewFPPAnim_Swim_Up        = 86,
	ECharNewFPPAnim_Swim_Down      = 87,
	ECharNewFPPAnim_Swim_UpToDown  = 88,
	ECharNewFPPAnim_Swim_DownToUp  = 89,
	ECharNewFPPAnim_MoveChange_EnterNearDeath = 90,
	ECharNewFPPAnim_MoveChange_LeaveNearDeath = 91,
	ECharNewFPPAnim_MoveChange_Dying_Rescue = 92,
	ECharNewFPPAnim_UnEquip_Override = 93,
	ECharNewFPPAnim_Equip_Shield_Moving = 94,
	ECharNewFPPAnim_UnEquip_Shield_Moving = 95,
	ECharNewFPPAnim_WeaponInspect  = 96,
	ECharNewFPPAnim_Dead_Rand1     = 97,
	ECharNewFPPAnim_Dead_Rand2     = 98,
	ECharNewFPPAnim_Dead_Forward   = 99,
	ECharNewFPPAnim_Dead_Backward  = 100,
	ECharNewFPPAnim_Scope_In       = 101,
	ECharNewFPPAnim_Scope_InLeft   = 102,
	ECharNewFPPAnim_Scope_Out      = 103,
	ECharNewFPPAnim_MoveIdle_Scope = 104,
	ECharNewFPPAnim_MoveLoopIdle_Scope = 105,
	ECharNewFPPAnim_MoveLoopWalk_Scope = 106,
	ECharNewFPPAnim_Fire_Scope     = 107,
	ECharNewFPPAnim_PoseChange_Scope_ToCrouch_Idle = 108,
	ECharNewFPPAnim_PoseChange_Scope_ToCrouch_Walk = 109,
	ECharNewFPPAnim_PoseChange_Scope_ToCrouch_Run = 110,
	ECharNewFPPAnim_PoseChange_Scope_ToCrouch_Sprint = 111,
	ECharNewFPPAnim_PoseChange_Scope_ToProne_Idle = 112,
	ECharNewFPPAnim_PoseChange_Scope_ToProne_Walk = 113,
	ECharNewFPPAnim_PoseChange_Scope_ToProne_Run = 114,
	ECharNewFPPAnim_PoseChange_Scope_ToProne_Sprint = 115,
	ECharNewFPPAnim_PoseChange_Scope_ToStand_Idle = 116,
	ECharNewFPPAnim_PoseChange_Scope_ToStand_Walk = 117,
	ECharNewFPPAnim_PoseChange_Scope_ToStand_Run = 118,
	ECharNewFPPAnim_PoseChange_Scope_ToStand_Sprint = 119,
	ECharNewFPPAnim_Fire_Volley    = 120,
	ECharNewFPPAnim_Kick           = 121,
	ECharNewFPPAnim_Max            = 122
};


// Enum Gameplay.ECharacterDyingWeaponAnimType
enum class ECharacterDyingWeaponAnimType : uint8_t
{
	CharDyingWeaponAnim_Move       = 0,
	CharDyingWeaponAnim_Aim        = 1,
	CharDyingWeaponAnim_Switch     = 2,
	CharDyingWeaponAnim_MAX        = 3
};


// Enum Gameplay.ECheckEscapeType
enum class ECheckEscapeType : uint8_t
{
	ECheckEscapeType__NoCheck      = 0,
	ECheckEscapeType__CheckGlobal  = 1,
	ECheckEscapeType__CheckTeam    = 2,
	ECheckEscapeType__WarmGame     = 3,
	ECheckEscapeType__ECheckEscapeType_MAX = 4
};


// Enum Gameplay.EOBUIUsingForType
enum class EOBUIUsingForType : uint8_t
{
	EOBUIUsingForType__Null        = 0,
	EOBUIUsingForType__MatchObserve = 1,
	EOBUIUsingForType__ObserveReplay = 2,
	EOBUIUsingForType__EOBUIUsingForType_MAX = 3
};


// Enum Gameplay.ESpecialWatchType
enum class ESpecialWatchType : uint8_t
{
	ESpecialWatchType__WinEY_FriendOB = 0,
	ESpecialWatchType__WinEY_GlobalOB = 1,
	ESpecialWatchType__EagleWatchType = 2,
	ESpecialWatchType__TalentWatchType = 3,
	ESpecialWatchType__EscapeOBWatchType = 4,
	ESpecialWatchType__SamplerWatchType = 5,
	ESpecialWatchType__ESpecialWatchType_MAX = 6
};


// Enum Gameplay.ELogTypeID
enum class ELogTypeID : uint8_t
{
	ELogTypeID__ObserverStuckLog   = 0,
	ELogTypeID__ObserverFallingLog = 1,
	ELogTypeID__DSPullLog          = 2,
	ELogTypeID__ClientPositionErrorLog = 3,
	ELogTypeID__ELogTypeID_MAX     = 4
};


// Enum Gameplay.EActorSpawnType
enum class EActorSpawnType : uint8_t
{
	EStatic_Config                 = 0,
	EDynamic_Generator             = 1,
	LevelEvent_Trrigger            = 2,
	EActorSpawnType_MAX            = 3
};


// Enum Gameplay.EVehicleAnimType
enum class EVehicleAnimType : uint8_t
{
	EVehAnim_Idle                  = 0,
	EVehAnim_Idle2                 = 1,
	EVehAnim_Graze                 = 2,
	EVehAnim_LieDown               = 3,
	EVehAnimBS_Movement            = 4,
	EVehAnimBS_HeadYawAdditive     = 5,
	EVehAnimBS_TurnStart           = 6,
	EVehAnimBS_TurnLoop            = 7,
	EVehAnimBS_TurnEnd             = 8,
	EVehAnimBS_JumpStart           = 9,
	EVehAnimBS_JumpFalling         = 10,
	EVehAnimBS_JumpFallingLoop     = 11,
	EVehAnimBS_JumpLand            = 12,
	EVehAnim_SpeedMaxAdditive      = 13,
	EVehAnimBS_Swim                = 14,
	EVehAnimBS_HurtMovement        = 15,
	EVehAnimMontag_LowBrake        = 16,
	EVehAnimMontag_HighBrake       = 17,
	EVehAnimMontag_IdleShock       = 18,
	EVehAnimMontag_GroundF         = 19,
	EVehAnimMontag_GroundB         = 20,
	EVehAnimMontag_GroundL         = 21,
	EVehAnimMontag_GroundR         = 22,
	EVehAnimMontag_GetUpL          = 23,
	EVehAnimMontag_GetUpF          = 24,
	EVehAnimMontag_GetUpR          = 25,
	EVehAnimMontag_GetUpB          = 26,
	EVehAnimMontage_Spook          = 27,
	EVehAnim_Max                   = 28,
	EVehicleAnimType_MAX           = 29
};


// Enum Gameplay.EParamType
enum class EParamType : uint8_t
{
	EParamType__GameModeParam      = 0,
	EParamType__CharacterType      = 1,
	EParamType__GameStateParam     = 2,
	EParamType__EParamType_MAX     = 3
};


// Enum Gameplay.EModeType
enum class EModeType : uint8_t
{
	EModeType__TeamMatch           = 0,
	EModeType__TeamMatch_Arms      = 1,
	EModeType__TeamMatch_Occupy    = 2,
	EModeType__EModeType_MAX       = 3
};


// Enum Gameplay.EWeatherType
enum class EWeatherType : uint8_t
{
	EWeatherType_None              = 0,
	EWeatherType_Sunday            = 1,
	EWeatherType_Rainy             = 2,
	EWeatherType_Foggy             = 3,
	EWeatherType_Dark              = 4,
	EWeatherType_Night             = 5,
	EWeatherType_DayToNight        = 6,
	EWeatherType_Max               = 7
};



//---------------------------------------------------------------------------
//Script Structs
//---------------------------------------------------------------------------

// ScriptStruct Gameplay.PlayerRacingRecord
// 0x000C
struct FPlayerRacingRecord
{
	uint32_t                                           PlayerKey;                                                // 0x0000(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                Score;                                                    // 0x0004(0x0004) (ZeroConstructor, IsPlainOldData)
	float                                              Duration;                                                 // 0x0008(0x0004) (ZeroConstructor, IsPlainOldData)
};

// ScriptStruct Gameplay.GameModePlayerItem
// 0x000C
struct FGameModePlayerItem
{
	int                                                ItemTableID;                                              // 0x0000(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	int                                                Count;                                                    // 0x0004(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	int                                                ParentTableID;                                            // 0x0008(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
};

// ScriptStruct Gameplay.SceneComponentState
// 0x0010
struct FSceneComponentState
{
	unsigned char                                      UnknownData00[0x8];                                       // 0x0000(0x0008) MISSED OFFSET
	TWeakObjectPtr<class USceneComponent>              TargetComponent;                                          // 0x0008(0x0008) (ExportObject, ZeroConstructor, InstancedReference, IsPlainOldData)
};

// ScriptStruct Gameplay.GameModePlayer_WearItem
// 0x0008
struct FGameModePlayer_WearItem
{
	int                                                WearPart_ItemID;                                          // 0x0000(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	int                                                WearItemID;                                               // 0x0004(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
};

// ScriptStruct Gameplay.GameModePlayer_ItemExtraInfo
// 0x0018
struct FGameModePlayer_ItemExtraInfo
{
	int                                                ItemID;                                                   // 0x0000(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x4];                                       // 0x0004(0x0004) MISSED OFFSET
	TArray<int>                                        ItemPendantList;                                          // 0x0008(0x0010) (Edit, BlueprintVisible, ZeroConstructor)
};

// ScriptStruct Gameplay.GameModePlayer_ItemCustomName
// 0x0028
struct FGameModePlayer_ItemCustomName
{
	int                                                ItemID;                                                   // 0x0000(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x4];                                       // 0x0004(0x0004) MISSED OFFSET
	struct FString                                     CustomName;                                               // 0x0008(0x0010) (Edit, BlueprintVisible, ZeroConstructor)
	struct FString                                     CustomNum;                                                // 0x0018(0x0010) (Edit, BlueprintVisible, ZeroConstructor)
};

// ScriptStruct Gameplay.GameModePlayer_WearInfo
// 0x00F0
struct FGameModePlayer_WearInfo
{
	TArray<struct FGameModePlayer_WearItem>            EquipedSkinList;                                          // 0x0000(0x0010) (Edit, BlueprintVisible, ZeroConstructor)
	TArray<struct FGameModePlayer_WearItem>            EquipedPendantList;                                       // 0x0010(0x0010) (Edit, BlueprintVisible, ZeroConstructor)
	TArray<struct FGameModePlayer_WearItem>            WeaponPendantList;                                        // 0x0020(0x0010) (Edit, BlueprintVisible, ZeroConstructor)
	TArray<struct FGameModePlayer_WearItem>            WingAvatarList;                                           // 0x0030(0x0010) (Edit, BlueprintVisible, ZeroConstructor)
	TArray<struct FGameModePlayerItem>                 WeaponSkinAvatarList;                                     // 0x0040(0x0010) (Edit, BlueprintVisible, ZeroConstructor)
	TArray<struct FGameModePlayerItem>                 WeaponSkinAbilityList;                                    // 0x0050(0x0010) (Edit, BlueprintVisible, ZeroConstructor)
	TArray<struct FGameModePlayerItem>                 WeaponAttachmentAvatarList;                               // 0x0060(0x0010) (Edit, BlueprintVisible, ZeroConstructor)
	TArray<struct FGameModePlayerItem>                 VehicleSkinAvatarList;                                    // 0x0070(0x0010) (Edit, BlueprintVisible, ZeroConstructor)
	TArray<struct FGameModePlayerItem>                 VehicleSkinAbilityList;                                   // 0x0080(0x0010) (Edit, BlueprintVisible, ZeroConstructor)
	TArray<struct FGameModePlayer_ItemExtraInfo>       VehiclePendantInfoList;                                   // 0x0090(0x0010) (Edit, BlueprintVisible, ZeroConstructor)
	TArray<struct FGameModePlayer_ItemExtraInfo>       DisplayVehiclePendantInfoList;                            // 0x00A0(0x0010) (Edit, BlueprintVisible, ZeroConstructor)
	TArray<struct FGameModePlayerItem>                 DisplayVehicleSkinAbilityList;                            // 0x00B0(0x0010) (Edit, BlueprintVisible, ZeroConstructor)
	TArray<struct FGameModePlayerItem>                 CharacterAvatarAbilityList;                               // 0x00C0(0x0010) (Edit, BlueprintVisible, ZeroConstructor)
	TArray<struct FGameModePlayer_ItemCustomName>      ItemCustomNameList;                                       // 0x00D0(0x0010) (Edit, BlueprintVisible, ZeroConstructor)
	TArray<struct FGameModePlayerItem>                 TombBoxAvatarList;                                        // 0x00E0(0x0010) (Edit, BlueprintVisible, ZeroConstructor)
};

// ScriptStruct Gameplay.StyleUnit
// 0x0110
struct FStyleUnit
{
	int                                                stype_type;                                               // 0x0000(0x0004) (Edit, ZeroConstructor, IsPlainOldData)
	int                                                Slot;                                                     // 0x0004(0x0004) (Edit, ZeroConstructor, IsPlainOldData)
	int                                                style_id;                                                 // 0x0008(0x0004) (Edit, ZeroConstructor, IsPlainOldData)
	bool                                               lock;                                                     // 0x000C(0x0001) (Edit, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x3];                                       // 0x000D(0x0003) MISSED OFFSET
	TArray<struct FGameModePlayerItem>                 ItemList;                                                 // 0x0010(0x0010) (Edit, ZeroConstructor)
	struct FGameModePlayer_WearInfo                    wearInfo;                                                 // 0x0020(0x00F0) (Edit)
};

// ScriptStruct Gameplay.GlidCost
// 0x000C
struct FGlidCost
{
	int                                                cost_item_id;                                             // 0x0000(0x0004) (Edit, ZeroConstructor, IsPlainOldData)
	int                                                cost_count;                                               // 0x0004(0x0004) (Edit, ZeroConstructor, IsPlainOldData)
	int                                                own_count;                                                // 0x0008(0x0004) (Edit, ZeroConstructor, IsPlainOldData)
};

// ScriptStruct Gameplay.GlidSkinUnit
// 0x0018
struct FGlidSkinUnit
{
	int                                                glid_item_id;                                             // 0x0000(0x0004) (Edit, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x4];                                       // 0x0004(0x0004) MISSED OFFSET
	TArray<struct FGlidCost>                           cost_list;                                                // 0x0008(0x0010) (Edit, ZeroConstructor)
};

// ScriptStruct Gameplay.SuitSkinData
// 0x0030
struct FSuitSkinData
{
	bool                                               Open;                                                     // 0x0000(0x0001) (Edit, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x7];                                       // 0x0001(0x0007) MISSED OFFSET
	TArray<struct FStyleUnit>                          SuitSkinList;                                             // 0x0008(0x0010) (Edit, ZeroConstructor)
	TArray<struct FGlidSkinUnit>                       GlidSkinList;                                             // 0x0018(0x0010) (Edit, ZeroConstructor)
	int                                                SuitDefaultHeadID;                                        // 0x0028(0x0004) (Edit, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData01[0x4];                                       // 0x002C(0x0004) MISSED OFFSET
};

// ScriptStruct Gameplay.WeaponModificationData
// 0x0018
struct FWeaponModificationData
{
	int                                                WeaponID;                                                 // 0x0000(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x4];                                       // 0x0004(0x0004) MISSED OFFSET
	TArray<int>                                        ModuleList;                                               // 0x0008(0x0010) (Edit, BlueprintVisible, ZeroConstructor)
};

// ScriptStruct Gameplay.WeaponModData
// 0x0018
struct FWeaponModData
{
	int                                                ModeID;                                                   // 0x0000(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x4];                                       // 0x0004(0x0004) MISSED OFFSET
	TArray<struct FWeaponModificationData>             WeaponModificationDataList;                               // 0x0008(0x0010) (Edit, BlueprintVisible, ZeroConstructor)
};

// ScriptStruct Gameplay.GameModePlayerExpressionItem
// 0x0000 (0x000C - 0x000C)
struct FGameModePlayerExpressionItem : public FGameModePlayerItem
{

};

// ScriptStruct Gameplay.GameModePlayerDecalItem
// 0x0000 (0x000C - 0x000C)
struct FGameModePlayerDecalItem : public FGameModePlayerItem
{

};

// ScriptStruct Gameplay.GameModePlayerTaskData
// 0x0048
struct FGameModePlayerTaskData
{
	int                                                task_id;                                                  // 0x0000(0x0004) (Edit, BlueprintVisible, BlueprintReadOnly, ZeroConstructor, IsPlainOldData)
	int                                                process;                                                  // 0x0004(0x0004) (Edit, BlueprintVisible, BlueprintReadOnly, ZeroConstructor, IsPlainOldData)
	int                                                week_index;                                               // 0x0008(0x0004) (Edit, BlueprintVisible, BlueprintReadOnly, ZeroConstructor, IsPlainOldData)
	bool                                               is_traced;                                                // 0x000C(0x0001) (Edit, BlueprintVisible, BlueprintReadOnly, ZeroConstructor, IsPlainOldData)
	bool                                               is_mode_fit;                                              // 0x000D(0x0001) (Edit, BlueprintVisible, BlueprintReadOnly, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x2];                                       // 0x000E(0x0002) MISSED OFFSET
	int                                                TaskType;                                                 // 0x0010(0x0004) (Edit, BlueprintVisible, BlueprintReadOnly, ZeroConstructor, IsPlainOldData)
	int                                                TargetProcess;                                            // 0x0014(0x0004) (Edit, BlueprintVisible, BlueprintReadOnly, ZeroConstructor, IsPlainOldData)
	struct FString                                     TaskParam1;                                               // 0x0018(0x0010) (Edit, BlueprintVisible, BlueprintReadOnly, ZeroConstructor)
	struct FString                                     TaskParam2;                                               // 0x0028(0x0010) (Edit, BlueprintVisible, BlueprintReadOnly, ZeroConstructor)
	struct FString                                     ext_info;                                                 // 0x0038(0x0010) (Edit, BlueprintVisible, BlueprintReadOnly, ZeroConstructor)
};

// ScriptStruct Gameplay.GameModePlayer_BattlePrepareDisplayWearInfo
// 0x0050
struct FGameModePlayer_BattlePrepareDisplayWearInfo
{
	TArray<int>                                        DisplayWearAvatarInfoList;                                // 0x0000(0x0010) (Edit, BlueprintVisible, ZeroConstructor)
	TArray<int>                                        DisplayWearWeaponInfoList;                                // 0x0010(0x0010) (Edit, BlueprintVisible, ZeroConstructor)
	TArray<int>                                        DisplayWearBackpackInfoList;                              // 0x0020(0x0010) (Edit, BlueprintVisible, ZeroConstructor)
	TArray<int>                                        DisplayWearHelmetInfoList;                                // 0x0030(0x0010) (Edit, BlueprintVisible, ZeroConstructor)
	TArray<int>                                        DisplayVehicleInfoList;                                   // 0x0040(0x0010) (Edit, BlueprintVisible, ZeroConstructor)
};

// ScriptStruct Gameplay.PlayerOBInfo
// 0x01B8
struct FPlayerOBInfo
{
	bool                                               IsEnableOB;                                               // 0x0000(0x0001) (Edit, BlueprintVisible, BlueprintReadOnly, ZeroConstructor, IsPlainOldData)
	bool                                               bIsMLAI;                                                  // 0x0001(0x0001) (Edit, BlueprintVisible, BlueprintReadOnly, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x6];                                       // 0x0002(0x0006) MISSED OFFSET
	uint64_t                                           UID;                                                      // 0x0008(0x0008) (Edit, ZeroConstructor, IsPlainOldData)
	struct FString                                     UIDString;                                                // 0x0010(0x0010) (Edit, BlueprintVisible, BlueprintReadOnly, ZeroConstructor, RepSkip, RepNotify, Interp, NonTransactional, EditorOnly, NoDestructor, AutoWeak, ContainsInstancedReference, AssetRegistrySearchable, SimpleDisplay, AdvancedDisplay, Protected, BlueprintCallable, BlueprintAuthorityOnly, TextExportTransient, NonPIEDuplicateTransient, ExposeOnSpawn, PersistentInstance, UObjectWrapper, HasGetValueTypeHash, NativeAccessSpecifierPublic, NativeAccessSpecifierProtected, NativeAccessSpecifierPrivate)
	uint32_t                                           PlayerKey;                                                // 0x0020(0x0004) (Edit, ZeroConstructor, IsPlainOldData)
	int                                                SegmentLevel;                                             // 0x0024(0x0004) (Edit, BlueprintVisible, BlueprintReadOnly, ZeroConstructor, IsPlainOldData)
	int                                                BattleMode;                                               // 0x0028(0x0004) (Edit, BlueprintVisible, BlueprintReadOnly, ZeroConstructor, IsPlainOldData)
	bool                                               ValidBattleInfo;                                          // 0x002C(0x0001) (Edit, BlueprintVisible, BlueprintReadOnly, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData01[0x3];                                       // 0x002D(0x0003) MISSED OFFSET
	int                                                GameCount;                                                // 0x0030(0x0004) (Edit, BlueprintVisible, BlueprintReadOnly, ZeroConstructor, IsPlainOldData)
	int                                                WinCount;                                                 // 0x0034(0x0004) (Edit, BlueprintVisible, BlueprintReadOnly, ZeroConstructor, IsPlainOldData)
	int                                                TopTenCount;                                              // 0x0038(0x0004) (Edit, BlueprintVisible, BlueprintReadOnly, ZeroConstructor, IsPlainOldData)
	int                                                KillNum;                                                  // 0x003C(0x0004) (Edit, BlueprintVisible, BlueprintReadOnly, ZeroConstructor, IsPlainOldData)
	float                                              KDNum;                                                    // 0x0040(0x0004) (Edit, BlueprintVisible, BlueprintReadOnly, ZeroConstructor, IsPlainOldData)
	int                                                Title_Type;                                               // 0x0044(0x0004) (Edit, BlueprintVisible, BlueprintReadOnly, ZeroConstructor, IsPlainOldData)
	int                                                Title_RankID;                                             // 0x0048(0x0004) (Edit, BlueprintVisible, BlueprintReadOnly, ZeroConstructor, IsPlainOldData)
	int                                                Title_RankType;                                           // 0x004C(0x0004) (Edit, BlueprintVisible, BlueprintReadOnly, ZeroConstructor, IsPlainOldData)
	int                                                Title_RankNo;                                             // 0x0050(0x0004) (Edit, BlueprintVisible, BlueprintReadOnly, ZeroConstructor, IsPlainOldData)
	int                                                TopSegmentTime;                                           // 0x0054(0x0004) (Edit, BlueprintVisible, BlueprintReadOnly, ZeroConstructor, IsPlainOldData)
	int                                                TopSegmentShowTag;                                        // 0x0058(0x0004) (Edit, BlueprintVisible, BlueprintReadOnly, ZeroConstructor, IsPlainOldData)
	int                                                SpSegmentLevelNum;                                        // 0x005C(0x0004) (Edit, BlueprintVisible, BlueprintReadOnly, ZeroConstructor, IsPlainOldData)
	int                                                CurModeRating;                                            // 0x0060(0x0004) (Edit, BlueprintVisible, BlueprintReadOnly, ZeroConstructor, IsPlainOldData)
	int                                                RatingScoreDiffID;                                        // 0x0064(0x0004) (Edit, BlueprintVisible, BlueprintReadOnly, ZeroConstructor, IsPlainOldData)
	struct FGameModePlayer_WearInfo                    OBPlayerWearInfo;                                         // 0x0068(0x00F0) (Edit, BlueprintVisible, RepSkip, RepNotify, Interp, NonTransactional, EditorOnly, NoDestructor, AutoWeak, ContainsInstancedReference, AssetRegistrySearchable, SimpleDisplay, AdvancedDisplay, Protected, BlueprintCallable, BlueprintAuthorityOnly, TextExportTransient, NonPIEDuplicateTransient, ExposeOnSpawn, PersistentInstance, UObjectWrapper, HasGetValueTypeHash, NativeAccessSpecifierPublic, NativeAccessSpecifierProtected, NativeAccessSpecifierPrivate)
	struct FGameModePlayer_BattlePrepareDisplayWearInfo OBPlayerBattlePrepareDisplayWearInfo;                     // 0x0158(0x0050) (Edit, BlueprintVisible)
	unsigned char                                      UnknownData02[0x10];                                      // 0x01A8(0x0010) MISSED OFFSET
};

// ScriptStruct Gameplay.GameModePlayerBanChat
// 0x0020
struct FGameModePlayerBanChat
{
	int                                                end_time;                                                 // 0x0000(0x0004) (Edit, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x4];                                       // 0x0004(0x0004) MISSED OFFSET
	struct FString                                     Reason;                                                   // 0x0008(0x0010) (Edit, ZeroConstructor)
	int                                                ban_type;                                                 // 0x0018(0x0004) (Edit, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData01[0x4];                                       // 0x001C(0x0004) MISSED OFFSET
};

// ScriptStruct Gameplay.SpecialPickItem
// 0x0010
struct FSpecialPickItem
{
	int                                                task_id;                                                  // 0x0000(0x0004) (Edit, ZeroConstructor, IsPlainOldData)
	int                                                item_id;                                                  // 0x0004(0x0004) (Edit, ZeroConstructor, IsPlainOldData)
	int                                                cur_count;                                                // 0x0008(0x0004) (Edit, ZeroConstructor, IsPlainOldData)
	int                                                total_count;                                              // 0x000C(0x0004) (Edit, ZeroConstructor, IsPlainOldData)
};

// ScriptStruct Gameplay.DeadBoxItem
// 0x0010
struct FDeadBoxItem
{
	int                                                item_id;                                                  // 0x0000(0x0004) (Edit, ZeroConstructor, IsPlainOldData)
	int                                                cur_count;                                                // 0x0004(0x0004) (Edit, ZeroConstructor, IsPlainOldData)
	int                                                total_count;                                              // 0x0008(0x0004) (Edit, ZeroConstructor, IsPlainOldData)
	int                                                weight;                                                   // 0x000C(0x0004) (Edit, ZeroConstructor, IsPlainOldData)
};

// ScriptStruct Gameplay.WeaponLobbyInitialData
// 0x0010
struct FWeaponLobbyInitialData
{
	TArray<int>                                        BulletTrackSkinList;                                      // 0x0000(0x0010) (Edit, ZeroConstructor)
};

// ScriptStruct Gameplay.SingleWeaponConfig
// 0x0018
struct FSingleWeaponConfig
{
	int                                                WeaponID;                                                 // 0x0000(0x0004) (Edit, BlueprintVisible, BlueprintReadOnly, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x4];                                       // 0x0004(0x0004) MISSED OFFSET
	TArray<int>                                        AttachmentIDList;                                         // 0x0008(0x0010) (Edit, ZeroConstructor)
};

// ScriptStruct Gameplay.PlayerWeaponsConfig
// 0x0020
struct FPlayerWeaponsConfig
{
	struct FString                                     ConfigName;                                               // 0x0000(0x0010) (Edit, BlueprintVisible, BlueprintReadOnly, ZeroConstructor)
	TArray<struct FSingleWeaponConfig>                 WeaponDataList;                                           // 0x0010(0x0010) (Edit, BlueprintVisible, BlueprintReadOnly, ZeroConstructor)
};

// ScriptStruct Gameplay.PlayerTotalWeaponsConfig
// 0x0018
struct FPlayerTotalWeaponsConfig
{
	int                                                DefaultSelectedIndex;                                     // 0x0000(0x0004) (Edit, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x4];                                       // 0x0004(0x0004) MISSED OFFSET
	TArray<struct FPlayerWeaponsConfig>                WeaponsConfigList;                                        // 0x0008(0x0010) (Edit, ZeroConstructor)
};

// ScriptStruct Gameplay.ThemePlayerWeaponConfig
// 0x0028
struct FThemePlayerWeaponConfig
{
	int                                                WeaponSettingKey;                                         // 0x0000(0x0004) (Edit, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x4];                                       // 0x0004(0x0004) MISSED OFFSET
	struct FPlayerWeaponsConfig                        WeaponsConfig;                                            // 0x0008(0x0020) (Edit)
};

// ScriptStruct Gameplay.AchievementPrize
// 0x0040
struct FAchievementPrize
{
	TArray<int>                                        AnimationList;                                            // 0x0000(0x0010) (Edit, ZeroConstructor)
	TArray<int>                                        MedalList;                                                // 0x0010(0x0010) (Edit, ZeroConstructor)
	TArray<int>                                        NotifyTitleList;                                          // 0x0020(0x0010) (Edit, ZeroConstructor)
	TArray<int>                                        BulleEffectList;                                          // 0x0030(0x0010) (Edit, ZeroConstructor)
};

// ScriptStruct Gameplay.PrivacyProtectDetail
// 0x0020
struct FPrivacyProtectDetail
{
	unsigned char                                      PlatformGenderVisible;                                    // 0x0000(0x0001) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      SegmentTimesVisible;                                      // 0x0001(0x0001) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x6];                                       // 0x0002(0x0006) MISSED OFFSET
	TArray<uint64_t>                                   FriendList;                                               // 0x0008(0x0010) (ZeroConstructor)
	bool                                               bDataReady;                                               // 0x0018(0x0001) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData01[0x7];                                       // 0x0019(0x0007) MISSED OFFSET
};

// ScriptStruct Gameplay.CommonFlagData
// 0x0018
struct FCommonFlagData
{
	struct FName                                       FlagName;                                                 // 0x0000(0x0008) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	struct FName                                       FlagValue;                                                // 0x0008(0x0008) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	int                                                SceneFlagID;                                              // 0x0010(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x4];                                       // 0x0014(0x0004) MISSED OFFSET
};

// ScriptStruct Gameplay.PlayerCharmInfo
// 0x0010
struct FPlayerCharmInfo
{
	int                                                CharmValue;                                               // 0x0000(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	int                                                CharmLevel;                                               // 0x0004(0x0004) (Edit, ZeroConstructor, IsPlainOldData)
	int                                                SeasonID;                                                 // 0x0008(0x0004) (Edit, ZeroConstructor, IsPlainOldData)
	bool                                               AllowViewCharmValue;                                      // 0x000C(0x0001) (Edit, ZeroConstructor, IsPlainOldData)
	bool                                               AllowOtherViewCharmValue;                                 // 0x000D(0x0001) (Edit, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x2];                                       // 0x000E(0x0002) MISSED OFFSET
};

// ScriptStruct Gameplay.PromotionMatchInfo
// 0x0018
struct FPromotionMatchInfo
{
	int                                                TaskID;                                                   // 0x0000(0x0004) (Edit, BlueprintVisible, BlueprintReadOnly, ZeroConstructor, IsPlainOldData)
	int                                                Status;                                                   // 0x0004(0x0004) (Edit, BlueprintVisible, BlueprintReadOnly, ZeroConstructor, IsPlainOldData)
	int                                                Progress;                                                 // 0x0008(0x0004) (Edit, BlueprintVisible, BlueprintReadOnly, ZeroConstructor, IsPlainOldData)
	int                                                TargetProgress;                                           // 0x000C(0x0004) (Edit, BlueprintVisible, BlueprintReadOnly, ZeroConstructor, IsPlainOldData)
	int                                                CurSegmentLevel;                                          // 0x0010(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	int                                                SegmentLevelNum;                                          // 0x0014(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
};

// ScriptStruct Gameplay.PlayerPeakInfo
// 0x0048
struct FPlayerPeakInfo
{
	int                                                LastPeakMatchScore;                                       // 0x0000(0x0004) (Edit, ZeroConstructor, IsPlainOldData)
	int                                                LastPeakKillScore;                                        // 0x0004(0x0004) (Edit, ZeroConstructor, IsPlainOldData)
	int                                                LastPeakRankScore;                                        // 0x0008(0x0004) (Edit, ZeroConstructor, IsPlainOldData)
	int                                                LastPeakRank;                                             // 0x000C(0x0004) (Edit, ZeroConstructor, IsPlainOldData)
	int                                                LastPeakKillNum;                                          // 0x0010(0x0004) (Edit, ZeroConstructor, IsPlainOldData)
	int                                                PeakSegmentLevel;                                         // 0x0014(0x0004) (Edit, ZeroConstructor, IsPlainOldData)
	struct FString                                     TeamName;                                                 // 0x0018(0x0010) (Edit, ZeroConstructor)
	bool                                               bIsTeamLeader;                                            // 0x0028(0x0001) (Edit, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x7];                                       // 0x0029(0x0007) MISSED OFFSET
	int64_t                                            JoinTeamTime;                                             // 0x0030(0x0008) (Edit, ZeroConstructor, IsPlainOldData)
	struct FString                                     TeamLogoID;                                               // 0x0038(0x0010) (Edit, ZeroConstructor)
};

// ScriptStruct Gameplay.WingManFuelInfo
// 0x0008
struct FWingManFuelInfo
{
	int                                                FuelID;                                                   // 0x0000(0x0004) (Edit, BlueprintVisible, BlueprintReadOnly, ZeroConstructor, IsPlainOldData)
	int                                                FuelNum;                                                  // 0x0004(0x0004) (Edit, BlueprintVisible, BlueprintReadOnly, ZeroConstructor, IsPlainOldData)
};

// ScriptStruct Gameplay.WingManInfo
// 0x0058
struct FWingManInfo
{
	int                                                CurrentWingManID;                                         // 0x0000(0x0004) (Edit, BlueprintVisible, BlueprintReadOnly, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x4];                                       // 0x0004(0x0004) MISSED OFFSET
	struct FString                                     CurrentWingManName;                                       // 0x0008(0x0010) (Edit, BlueprintVisible, BlueprintReadOnly, ZeroConstructor)
	bool                                               bFuelNotEnoughHint;                                       // 0x0018(0x0001) (Edit, BlueprintVisible, BlueprintReadOnly, ZeroConstructor, IsPlainOldData, RepSkip, RepNotify, Interp, NonTransactional, EditorOnly, NoDestructor, AutoWeak, ContainsInstancedReference, AssetRegistrySearchable, SimpleDisplay, AdvancedDisplay, Protected, BlueprintCallable, BlueprintAuthorityOnly, TextExportTransient, NonPIEDuplicateTransient, ExposeOnSpawn, PersistentInstance, UObjectWrapper, HasGetValueTypeHash, NativeAccessSpecifierPublic, NativeAccessSpecifierProtected, NativeAccessSpecifierPrivate)
	bool                                               bFuelSwitch;                                              // 0x0019(0x0001) (Edit, BlueprintVisible, BlueprintReadOnly, ZeroConstructor, IsPlainOldData, RepSkip, RepNotify, Interp, NonTransactional, EditorOnly, NoDestructor, AutoWeak, ContainsInstancedReference, AssetRegistrySearchable, SimpleDisplay, AdvancedDisplay, Protected, BlueprintCallable, BlueprintAuthorityOnly, TextExportTransient, NonPIEDuplicateTransient, ExposeOnSpawn, PersistentInstance, UObjectWrapper, HasGetValueTypeHash, NativeAccessSpecifierPublic, NativeAccessSpecifierProtected, NativeAccessSpecifierPrivate)
	unsigned char                                      UnknownData01[0x6];                                       // 0x001A(0x0006) MISSED OFFSET
	TArray<struct FWingManFuelInfo>                    FuelInfoList;                                             // 0x0020(0x0010) (Edit, BlueprintVisible, BlueprintReadOnly, ZeroConstructor)
	bool                                               bDisplayWingMan;                                          // 0x0030(0x0001) (Edit, BlueprintVisible, BlueprintReadOnly, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData02[0x3];                                       // 0x0031(0x0003) MISSED OFFSET
	int                                                WingPlaneCallerID;                                        // 0x0034(0x0004) (Edit, BlueprintVisible, BlueprintReadOnly, ZeroConstructor, IsPlainOldData, RepSkip, RepNotify, Interp, NonTransactional, EditorOnly, NoDestructor, AutoWeak, ContainsInstancedReference, AssetRegistrySearchable, SimpleDisplay, AdvancedDisplay, Protected, BlueprintCallable, BlueprintAuthorityOnly, TextExportTransient, NonPIEDuplicateTransient, ExposeOnSpawn, PersistentInstance, UObjectWrapper, HasGetValueTypeHash, NativeAccessSpecifierPublic, NativeAccessSpecifierProtected, NativeAccessSpecifierPrivate)
	TArray<int>                                        EquippedWingmanEffects;                                   // 0x0038(0x0010) (Edit, BlueprintVisible, BlueprintReadOnly, ZeroConstructor, RepSkip, RepNotify, Interp, NonTransactional, EditorOnly, NoDestructor, AutoWeak, ContainsInstancedReference, AssetRegistrySearchable, SimpleDisplay, AdvancedDisplay, Protected, BlueprintCallable, BlueprintAuthorityOnly, TextExportTransient, NonPIEDuplicateTransient, ExposeOnSpawn, PersistentInstance, UObjectWrapper, HasGetValueTypeHash, NativeAccessSpecifierPublic, NativeAccessSpecifierProtected, NativeAccessSpecifierPrivate)
	TArray<struct FWingManFuelInfo>                    EffectsFuelInfoList;                                      // 0x0048(0x0010) (Edit, BlueprintVisible, BlueprintReadOnly, ZeroConstructor, RepSkip, RepNotify, Interp, NonTransactional, EditorOnly, NoDestructor, AutoWeak, ContainsInstancedReference, AssetRegistrySearchable, SimpleDisplay, AdvancedDisplay, Protected, BlueprintCallable, BlueprintAuthorityOnly, TextExportTransient, NonPIEDuplicateTransient, ExposeOnSpawn, PersistentInstance, UObjectWrapper, HasGetValueTypeHash, NativeAccessSpecifierPublic, NativeAccessSpecifierProtected, NativeAccessSpecifierPrivate)
};

// ScriptStruct Gameplay.UGCSeasonRankInfo
// 0x0010
struct FUGCSeasonRankInfo
{
	int                                                SeasonID;                                                 // 0x0000(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                RankID;                                                   // 0x0004(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                LastRankRate;                                             // 0x0008(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                CurrentRankRate;                                          // 0x000C(0x0004) (ZeroConstructor, IsPlainOldData, RepSkip, RepNotify, Interp, NonTransactional, EditorOnly, NoDestructor, AutoWeak, ContainsInstancedReference, AssetRegistrySearchable, SimpleDisplay, AdvancedDisplay, Protected, BlueprintCallable, BlueprintAuthorityOnly, TextExportTransient, NonPIEDuplicateTransient, ExposeOnSpawn, PersistentInstance, UObjectWrapper, HasGetValueTypeHash, NativeAccessSpecifierPublic, NativeAccessSpecifierProtected, NativeAccessSpecifierPrivate)
};

// ScriptStruct Gameplay.UGCPlayerAchievementInfo
// 0x0008
struct FUGCPlayerAchievementInfo
{
	int                                                AchievementID;                                            // 0x0000(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                AchievementCount;                                         // 0x0004(0x0004) (ZeroConstructor, IsPlainOldData)
};

// ScriptStruct Gameplay.UGCPlayerCustomInfo
// 0x0018
struct FUGCPlayerCustomInfo
{
	struct FString                                     PropKey;                                                  // 0x0000(0x0010) (ZeroConstructor)
	float                                              PropValue;                                                // 0x0010(0x0004) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x4];                                       // 0x0014(0x0004) MISSED OFFSET
};

// ScriptStruct Gameplay.UGCPlayerInfo
// 0x0078
struct FUGCPlayerInfo
{
	int                                                MatchRank;                                                // 0x0000(0x0004) (Edit, ZeroConstructor, IsPlainOldData)
	int                                                VIPLevel;                                                 // 0x0004(0x0004) (Edit, ZeroConstructor, IsPlainOldData)
	struct FUGCSeasonRankInfo                          SeasonRankInfo;                                           // 0x0008(0x0010) (Edit, RepSkip, RepNotify, Interp, NonTransactional, EditorOnly, NoDestructor, AutoWeak, ContainsInstancedReference, AssetRegistrySearchable, SimpleDisplay, AdvancedDisplay, Protected, BlueprintCallable, BlueprintAuthorityOnly, TextExportTransient, NonPIEDuplicateTransient, ExposeOnSpawn, PersistentInstance, UObjectWrapper, HasGetValueTypeHash, NativeAccessSpecifierPublic, NativeAccessSpecifierProtected, NativeAccessSpecifierPrivate)
	TMap<int, struct FUGCPlayerAchievementInfo>        AchievementInfoList;                                      // 0x0018(0x0050) (Edit, ZeroConstructor, RepSkip, RepNotify, Interp, NonTransactional, EditorOnly, NoDestructor, AutoWeak, ContainsInstancedReference, AssetRegistrySearchable, SimpleDisplay, AdvancedDisplay, Protected, BlueprintCallable, BlueprintAuthorityOnly, TextExportTransient, NonPIEDuplicateTransient, ExposeOnSpawn, PersistentInstance, UObjectWrapper, HasGetValueTypeHash, NativeAccessSpecifierPublic, NativeAccessSpecifierProtected, NativeAccessSpecifierPrivate)
	TArray<struct FUGCPlayerCustomInfo>                CustomInfoList;                                           // 0x0068(0x0010) (Edit, ZeroConstructor)
};

// ScriptStruct Gameplay.PlayerPetInfo
// 0x000C
struct FPlayerPetInfo
{
	int                                                PetID;                                                    // 0x0000(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	bool                                               Park_Visible;                                             // 0x0004(0x0001) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	bool                                               Park_Teammate_Visible;                                    // 0x0005(0x0001) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x2];                                       // 0x0006(0x0002) MISSED OFFSET
	int                                                PetLevel;                                                 // 0x0008(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
};

// ScriptStruct Gameplay.PlayerClubTeamInfo
// 0x0028
struct FPlayerClubTeamInfo
{
	int                                                TeamID;                                                   // 0x0000(0x0004) (Edit, BlueprintVisible, BlueprintReadOnly, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x4];                                       // 0x0004(0x0004) MISSED OFFSET
	struct FString                                     ClubTeamName;                                             // 0x0008(0x0010) (Edit, BlueprintVisible, BlueprintReadOnly, ZeroConstructor)
	struct FString                                     ClubTeamLogo;                                             // 0x0018(0x0010) (Edit, BlueprintVisible, BlueprintReadOnly, ZeroConstructor)
};

// ScriptStruct Gameplay.PlayerStageBattleRecord
// 0x0048
struct FPlayerStageBattleRecord
{
	float                                              TotalHurt;                                                // 0x0000(0x0004) (Edit, BlueprintVisible, BlueprintReadOnly, ZeroConstructor, IsPlainOldData)
	int                                                MaxSegmentLevel;                                          // 0x0004(0x0004) (Edit, BlueprintVisible, BlueprintReadOnly, ZeroConstructor, IsPlainOldData)
	int                                                TeamLiked;                                                // 0x0008(0x0004) (Edit, BlueprintVisible, BlueprintReadOnly, ZeroConstructor, IsPlainOldData)
	float                                              TotalKD;                                                  // 0x000C(0x0004) (Edit, BlueprintVisible, BlueprintReadOnly, ZeroConstructor, IsPlainOldData)
	int                                                TotalAssist;                                              // 0x0010(0x0004) (Edit, BlueprintVisible, BlueprintReadOnly, ZeroConstructor, IsPlainOldData)
	int                                                MaxHurt;                                                  // 0x0014(0x0004) (Edit, BlueprintVisible, BlueprintReadOnly, ZeroConstructor, IsPlainOldData)
	int                                                MaxKill;                                                  // 0x0018(0x0004) (Edit, BlueprintVisible, BlueprintReadOnly, ZeroConstructor, IsPlainOldData)
	int                                                TotalKill;                                                // 0x001C(0x0004) (Edit, BlueprintVisible, BlueprintReadOnly, ZeroConstructor, IsPlainOldData)
	int                                                MaxPeakSegmentLevel;                                      // 0x0020(0x0004) (Edit, BlueprintVisible, BlueprintReadOnly, ZeroConstructor, IsPlainOldData)
	int                                                SeasonSize;                                               // 0x0024(0x0004) (Edit, BlueprintVisible, BlueprintReadOnly, ZeroConstructor, IsPlainOldData)
	int                                                TotalWin;                                                 // 0x0028(0x0004) (Edit, BlueprintVisible, BlueprintReadOnly, ZeroConstructor, IsPlainOldData)
	int                                                TotalPlayTime;                                            // 0x002C(0x0004) (Edit, BlueprintVisible, BlueprintReadOnly, ZeroConstructor, IsPlainOldData)
	int                                                TotalGameNum;                                             // 0x0030(0x0004) (Edit, BlueprintVisible, BlueprintReadOnly, ZeroConstructor, IsPlainOldData)
	int                                                FriendNum;                                                // 0x0034(0x0004) (Edit, BlueprintVisible, BlueprintReadOnly, ZeroConstructor, IsPlainOldData)
	int64_t                                            FirstKingGetTime;                                         // 0x0038(0x0008) (Edit, BlueprintVisible, BlueprintReadOnly, ZeroConstructor, IsPlainOldData)
	int64_t                                            TimeFromRegister;                                         // 0x0040(0x0008) (Edit, BlueprintVisible, BlueprintReadOnly, ZeroConstructor, IsPlainOldData)
};

// ScriptStruct Gameplay.WeaponSkinEffectResearchMisc
// 0x0004
struct FWeaponSkinEffectResearchMisc
{
	int                                                acc_kill_counter;                                         // 0x0000(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
};

// ScriptStruct Gameplay.RankPlayerInfo
// 0x0018
struct FRankPlayerInfo
{
	bool                                               is_anonymous;                                             // 0x0000(0x0001) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	bool                                               is_hide;                                                  // 0x0001(0x0001) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x2];                                       // 0x0002(0x0002) MISSED OFFSET
	int                                                Score;                                                    // 0x0004(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	int                                                rank_no;                                                  // 0x0008(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	int                                                province_id;                                              // 0x000C(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	int64_t                                            UID;                                                      // 0x0010(0x0008) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
};

// ScriptStruct Gameplay.ConsumeRankPlayerInfo
// 0x0068
struct FConsumeRankPlayerInfo
{
	struct FRankPlayerInfo                             my_rank_info;                                             // 0x0000(0x0018) (Edit, BlueprintVisible)
	TMap<int64_t, struct FRankPlayerInfo>              my_rank_friends;                                          // 0x0018(0x0050) (Edit, BlueprintVisible, ZeroConstructor)
};

// ScriptStruct Gameplay.LargeAircraftData
// 0x0028
struct FLargeAircraftData
{
	int                                                BaseID;                                                   // 0x0000(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	int                                                DanceID;                                                  // 0x0004(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	int                                                ColorID;                                                  // 0x0008(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x4];                                       // 0x000C(0x0004) MISSED OFFSET
	struct FString                                     PlaneName;                                                // 0x0010(0x0010) (Edit, BlueprintVisible, ZeroConstructor)
	int                                                FuelNum;                                                  // 0x0020(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData01[0x4];                                       // 0x0024(0x0004) MISSED OFFSET
};

// ScriptStruct Gameplay.ClothingUpgradeDatas
// 0x0010
struct FClothingUpgradeDatas
{
	int                                                ParentID;                                                 // 0x0000(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	int                                                SlotType;                                                 // 0x0004(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	int                                                ID;                                                       // 0x0008(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	int                                                HandleSlotID;                                             // 0x000C(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
};

// ScriptStruct Gameplay.BackpackItemParams
// 0x0020
struct FBackpackItemParams
{
	uint64_t                                           InstanceID;                                               // 0x0000(0x0008) (Edit, ZeroConstructor, IsPlainOldData)
	int                                                ItemID;                                                   // 0x0008(0x0004) (Edit, ZeroConstructor, IsPlainOldData)
	int                                                Count;                                                    // 0x000C(0x0004) (Edit, ZeroConstructor, IsPlainOldData)
	int                                                ValidHours;                                               // 0x0010(0x0004) (Edit, ZeroConstructor, IsPlainOldData)
	int                                                ExpireTime;                                               // 0x0014(0x0004) (Edit, ZeroConstructor, IsPlainOldData)
	unsigned char                                      IsNew;                                                    // 0x0018(0x0001) (Edit, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x7];                                       // 0x0019(0x0007) MISSED OFFSET
};

// ScriptStruct Gameplay.BackpackItemAdditionPropertiesParams
// 0x0020
struct FBackpackItemAdditionPropertiesParams
{
	uint64_t                                           InstanceID;                                               // 0x0000(0x0008) (Edit, ZeroConstructor, IsPlainOldData)
	int                                                ItemID;                                                   // 0x0008(0x0004) (Edit, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x4];                                       // 0x000C(0x0004) MISSED OFFSET
	struct FName                                       Name;                                                     // 0x0010(0x0008) (Edit, ZeroConstructor, IsPlainOldData)
	unsigned char                                      ValueType;                                                // 0x0018(0x0001) (Edit, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData01[0x3];                                       // 0x0019(0x0003) MISSED OFFSET
	float                                              FloatValue;                                               // 0x001C(0x0004) (Edit, ZeroConstructor, IsPlainOldData)
};

// ScriptStruct Gameplay.BigWorldCrossDSTaskParams
// 0x0018
struct FBigWorldCrossDSTaskParams
{
	int64_t                                            TaskID;                                                   // 0x0000(0x0008) (Edit, ZeroConstructor, IsPlainOldData)
	int64_t                                            Progress;                                                 // 0x0008(0x0008) (Edit, ZeroConstructor, IsPlainOldData)
	int64_t                                            TargetProgress;                                           // 0x0010(0x0008) (Edit, ZeroConstructor, IsPlainOldData)
};

// ScriptStruct Gameplay.BigWorldTaskBaseParams
// 0x0040
struct FBigWorldTaskBaseParams
{
	int64_t                                            TaskID;                                                   // 0x0000(0x0008) (Edit, ZeroConstructor, IsPlainOldData)
	bool                                               IsExpired;                                                // 0x0008(0x0001) (Edit, ZeroConstructor, IsPlainOldData)
	bool                                               NeedReset;                                                // 0x0009(0x0001) (Edit, ZeroConstructor, IsPlainOldData)
	bool                                               LobbyCompleted;                                           // 0x000A(0x0001) (Edit, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x5];                                       // 0x000B(0x0005) MISSED OFFSET
	int64_t                                            Progress;                                                 // 0x0010(0x0008) (Edit, ZeroConstructor, IsPlainOldData)
	int                                                Group;                                                    // 0x0018(0x0004) (Edit, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData01[0x4];                                       // 0x001C(0x0004) MISSED OFFSET
	TArray<int>                                        BinData;                                                  // 0x0020(0x0010) (Edit, ZeroConstructor)
	TArray<struct FBigWorldCrossDSTaskParams>          CrossDSInfo;                                              // 0x0030(0x0010) (Edit, ZeroConstructor)
};

// ScriptStruct Gameplay.DSBigWorldTaskBaseInfo
// 0x0018
struct FDSBigWorldTaskBaseInfo
{
	TArray<struct FBigWorldTaskBaseParams>             TaskList;                                                 // 0x0000(0x0010) (Edit, ZeroConstructor)
	bool                                               bIsSwitchDS;                                              // 0x0010(0x0001) (Edit, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x7];                                       // 0x0011(0x0007) MISSED OFFSET
};

// ScriptStruct Gameplay.BigWorldTitleInfo
// 0x0004
struct FBigWorldTitleInfo
{
	int                                                CurTitle;                                                 // 0x0000(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
};

// ScriptStruct Gameplay.GameModePlayerParams
// 0x0C58
struct FGameModePlayerParams
{
	uint64_t                                           UID;                                                      // 0x0000(0x0008) (Edit, ZeroConstructor, IsPlainOldData)
	struct FName                                       PlayerType;                                               // 0x0008(0x0008) (ZeroConstructor, IsPlainOldData)
	struct FString                                     PlayerName;                                               // 0x0010(0x0010) (BlueprintVisible, ZeroConstructor)
	uint32_t                                           PlayerKey;                                                // 0x0020(0x0004) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x4];                                       // 0x0024(0x0004) MISSED OFFSET
	struct FName                                       PlayerLiteStatsID;                                        // 0x0028(0x0008) (Edit, ZeroConstructor, IsPlainOldData)
	uint32_t                                           WorldParallelismID;                                       // 0x0030(0x0004) (Edit, ZeroConstructor, IsPlainOldData)
	int                                                TeamID;                                                   // 0x0034(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	uint64_t                                           RoomTeammatesID;                                          // 0x0038(0x0008) (Edit, ZeroConstructor, IsPlainOldData)
	bool                                               bForbidReportTeammate;                                    // 0x0040(0x0001) (Edit, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData01[0x3];                                       // 0x0041(0x0003) MISSED OFFSET
	int                                                RemainTeammateHurtCount;                                  // 0x0044(0x0004) (Edit, ZeroConstructor, IsPlainOldData)
	int                                                RemainTeammateKillCount;                                  // 0x0048(0x0004) (Edit, ZeroConstructor, IsPlainOldData)
	int                                                RemainTeammateCarInterruptSaveCount;                      // 0x004C(0x0004) (Edit, ZeroConstructor, IsPlainOldData)
	int                                                ReportUncivilizedCount;                                   // 0x0050(0x0004) (Edit, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData02[0x4];                                       // 0x0054(0x0004) MISSED OFFSET
	struct FString                                     OpenID;                                                   // 0x0058(0x0010) (Edit, ZeroConstructor)
	struct FString                                     RemarkName;                                               // 0x0068(0x0010) (Edit, ZeroConstructor)
	bool                                               ChangedNameByDS;                                          // 0x0078(0x0001) (Edit, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData03[0x3];                                       // 0x0079(0x0003) MISSED OFFSET
	int                                                CountryID;                                                // 0x007C(0x0004) (Edit, ZeroConstructor, IsPlainOldData)
	struct FString                                     Country;                                                  // 0x0080(0x0010) (Edit, ZeroConstructor)
	struct FString                                     CountryFullName;                                          // 0x0090(0x0010) (Edit, ZeroConstructor)
	struct FString                                     CountryIconURL;                                           // 0x00A0(0x0010) (Edit, ZeroConstructor)
	bool                                               NeedScreenShot;                                           // 0x00B0(0x0001) (Edit, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData04[0x3];                                       // 0x00B1(0x0003) MISSED OFFSET
	int                                                PlayerBornPointID;                                        // 0x00B4(0x0004) (Edit, ZeroConstructor, IsPlainOldData)
	bool                                               bTeamLeader;                                              // 0x00B8(0x0001) (Edit, ZeroConstructor, IsPlainOldData)
	bool                                               bIsGM;                                                    // 0x00B9(0x0001) (Edit, ZeroConstructor, IsPlainOldData)
	bool                                               bIsEnableUGCGM;                                           // 0x00BA(0x0001) (Edit, ZeroConstructor, IsPlainOldData)
	bool                                               bUGCGMEnabled;                                            // 0x00BB(0x0001) (Edit, ZeroConstructor, IsPlainOldData)
	bool                                               bIsGMWatcher;                                             // 0x00BC(0x0001) (Edit, ZeroConstructor, IsPlainOldData)
	bool                                               bEagleWatch;                                              // 0x00BD(0x0001) (Edit, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData05[0x2];                                       // 0x00BE(0x0002) MISSED OFFSET
	int                                                EagleWatchType;                                           // 0x00C0(0x0004) (Edit, ZeroConstructor, IsPlainOldData)
	unsigned char                                      WatchType;                                                // 0x00C4(0x0001) (Edit, ZeroConstructor, IsPlainOldData)
	bool                                               bHighPriorityRelevancy;                                   // 0x00C5(0x0001) (Edit, ZeroConstructor, IsPlainOldData)
	unsigned char                                      SecMarkType;                                              // 0x00C6(0x0001) (ZeroConstructor, IsPlainOldData)
	bool                                               IsWorkManGetChestLimit;                                   // 0x00C7(0x0001) (ZeroConstructor, IsPlainOldData)
	struct FString                                     WorkManChestLimitStr;                                     // 0x00C8(0x0010) (ZeroConstructor)
	bool                                               bIsCheatPlayer;                                           // 0x00D8(0x0001) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      Gender;                                                   // 0x00D9(0x0001) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData06[0x6];                                       // 0x00DA(0x0006) MISSED OFFSET
	struct FString                                     PIC_URL;                                                  // 0x00E0(0x0010) (Edit, ZeroConstructor)
	int                                                Level;                                                    // 0x00F0(0x0004) (Edit, ZeroConstructor, IsPlainOldData)
	int                                                Segment_Level;                                            // 0x00F4(0x0004) (Edit, ZeroConstructor, IsPlainOldData)
	int                                                AvatarBoxId;                                              // 0x00F8(0x0004) (Edit, ZeroConstructor, IsPlainOldData)
	int                                                TopSegmentTimes;                                          // 0x00FC(0x0004) (Edit, BlueprintVisible, BlueprintReadOnly, ZeroConstructor, IsPlainOldData)
	int                                                CurModeRating;                                            // 0x0100(0x0004) (Edit, BlueprintVisible, BlueprintReadOnly, ZeroConstructor, IsPlainOldData)
	bool                                               bAIPlayer;                                                // 0x0104(0x0001) (Edit, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData07[0x3];                                       // 0x0105(0x0003) MISSED OFFSET
	TArray<struct FGameModePlayerItem>                 ItemList;                                                 // 0x0108(0x0010) (Edit, ZeroConstructor)
	TArray<struct FGameModePlayerItem>                 fireworksInfo;                                            // 0x0118(0x0010) (Edit, ZeroConstructor)
	TArray<struct FGameModePlayerItem>                 InteractivePropsItemList;                                 // 0x0128(0x0010) (Edit, ZeroConstructor)
	struct FSuitSkinData                               SuitSkinData;                                             // 0x0138(0x0030) (Edit)
	TArray<struct FWeaponModData>                      WeaponModDatas;                                           // 0x0168(0x0010) (Edit, ZeroConstructor)
	TArray<struct FGameModePlayerExpressionItem>       ExpressionItemList;                                       // 0x0178(0x0010) (Edit, ZeroConstructor)
	TArray<struct FGameModePlayerDecalItem>            DecalItemList;                                            // 0x0188(0x0010) (Edit, ZeroConstructor)
	TArray<struct FGameModePlayerTaskData>             TaskDataList;                                             // 0x0198(0x0010) (Edit, ZeroConstructor)
	TArray<struct FGameModePlayerItem>                 WeaponAvatarList;                                         // 0x01A8(0x0010) (Edit, ZeroConstructor)
	TArray<struct FGameModePlayerItem>                 VehicleAvatarList;                                        // 0x01B8(0x0010) (Edit, ZeroConstructor)
	TArray<struct FString>                             KeepWeaponDataList;                                       // 0x01C8(0x0010) (Edit, ZeroConstructor)
	struct FGameModePlayer_WearInfo                    PlayerWearInfo;                                           // 0x01D8(0x00F0) (Edit)
	struct FPlayerOBInfo                               PlayerOBInfo;                                             // 0x02C8(0x01B8) (Edit)
	TArray<struct FGameModePlayerBanChat>              banList;                                                  // 0x0480(0x0010) (Edit, ZeroConstructor)
	TArray<struct FSpecialPickItem>                    SpecialPickItem;                                          // 0x0490(0x0010) (Edit, ZeroConstructor)
	TArray<struct FDeadBoxItem>                        deadBoxItemList;                                          // 0x04A0(0x0010) (Edit, ZeroConstructor)
	struct FWeaponLobbyInitialData                     WeaponLobbyInitialData;                                   // 0x04B0(0x0010) (Edit)
	struct FPlayerTotalWeaponsConfig                   PlayerTotalWeaponsConfig;                                 // 0x04C0(0x0018) (Edit)
	struct FThemePlayerWeaponConfig                    ThemePlayerWeaponConfig;                                  // 0x04D8(0x0028) (Edit)
	struct FAchievementPrize                           EquippedAchievementPrize;                                 // 0x0500(0x0040) (Edit)
	TArray<int>                                        audioChat;                                                // 0x0540(0x0010) (Edit, ZeroConstructor)
	struct FName                                       CurrentPlayerState;                                       // 0x0550(0x0008) (Edit, ZeroConstructor, IsPlainOldData)
	struct FName                                       CurrentCharacterState;                                    // 0x0558(0x0008) (Edit, ZeroConstructor, IsPlainOldData)
	float                                              SyncedTimestamp;                                          // 0x0560(0x0004) (Edit, ZeroConstructor, IsPlainOldData)
	float                                              DestinyValue;                                             // 0x0564(0x0004) (Edit, ZeroConstructor, IsPlainOldData)
	float                                              WarmScore;                                                // 0x0568(0x0004) (Edit, ZeroConstructor, IsPlainOldData)
	int                                                LeaderCount;                                              // 0x056C(0x0004) (Edit, ZeroConstructor, IsPlainOldData)
	uint64_t                                           LastGameLeaderUID;                                        // 0x0570(0x0008) (Edit, ZeroConstructor, IsPlainOldData)
	TArray<uint64_t>                                   LastGameTeammatesUID;                                     // 0x0578(0x0010) (Edit, ZeroConstructor)
	int                                                JumpSegmentID;                                            // 0x0588(0x0004) (Edit, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData08[0x4];                                       // 0x058C(0x0004) MISSED OFFSET
	uint64_t                                           LastGameBattleID;                                         // 0x0590(0x0008) (Edit, ZeroConstructor, IsPlainOldData)
	int                                                YearBeastWarmScore;                                       // 0x0598(0x0004) (Edit, ZeroConstructor, IsPlainOldData)
	float                                              RatingScore;                                              // 0x059C(0x0004) (Edit, ZeroConstructor, IsPlainOldData)
	bool                                               bUseNewVaultComp;                                         // 0x05A0(0x0001) (Edit, ZeroConstructor, IsPlainOldData)
	bool                                               bDoPlayerUseAutoFollow;                                   // 0x05A1(0x0001) (Edit, ZeroConstructor, IsPlainOldData)
	bool                                               bAutoForceOpenParachute;                                  // 0x05A2(0x0001) (Edit, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData09[0x1];                                       // 0x05A3(0x0001) MISSED OFFSET
	float                                              MaxRankingScore;                                          // 0x05A4(0x0004) (Edit, ZeroConstructor, IsPlainOldData)
	float                                              VSTeamRatingScore;                                        // 0x05A8(0x0004) (Edit, ZeroConstructor, IsPlainOldData)
	float                                              BTFRatingScore;                                           // 0x05AC(0x0004) (Edit, ZeroConstructor, IsPlainOldData)
	int                                                BucketIdx;                                                // 0x05B0(0x0004) (Edit, ZeroConstructor, IsPlainOldData)
	bool                                               bIsObserver;                                              // 0x05B4(0x0001) (Edit, ZeroConstructor, IsPlainOldData)
	bool                                               bObserverHost;                                            // 0x05B5(0x0001) (Edit, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData10[0x2];                                       // 0x05B6(0x0002) MISSED OFFSET
	int                                                OBGM;                                                     // 0x05B8(0x0004) (Edit, ZeroConstructor, IsPlainOldData)
	bool                                               bHasPausePrivilege;                                       // 0x05BC(0x0001) (Edit, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData11[0x3];                                       // 0x05BD(0x0003) MISSED OFFSET
	int                                                ObserverEnemyDist;                                        // 0x05C0(0x0004) (Edit, ZeroConstructor, IsPlainOldData)
	uint32_t                                           WatchPlayerKey;                                           // 0x05C4(0x0004) (Edit, ZeroConstructor, IsPlainOldData)
	uint64_t                                           WatchPlayerUID;                                           // 0x05C8(0x0008) (Edit, ZeroConstructor, IsPlainOldData)
	uint64_t                                           FollowUID;                                                // 0x05D0(0x0008) (Edit, ZeroConstructor, IsPlainOldData)
	unsigned char                                      PlatformGender;                                           // 0x05D8(0x0001) (Edit, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData12[0x7];                                       // 0x05D9(0x0007) MISSED OFFSET
	struct FPrivacyProtectDetail                       PrivacyDetail;                                            // 0x05E0(0x0020) (Edit)
	bool                                               bIsFireworksActOpen;                                      // 0x0600(0x0001) (Edit, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData13[0x3];                                       // 0x0601(0x0003) MISSED OFFSET
	int                                                MatchLabel;                                               // 0x0604(0x0004) (Edit, ZeroConstructor, IsPlainOldData)
	bool                                               IsBanPublicMic;                                           // 0x0608(0x0001) (Edit, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData14[0x3];                                       // 0x0609(0x0003) MISSED OFFSET
	int                                                AnchorPlatColorID;                                        // 0x060C(0x0004) (Edit, ZeroConstructor, IsPlainOldData)
	int                                                AnchorPlatResID;                                          // 0x0610(0x0004) (Edit, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData15[0x4];                                       // 0x0614(0x0004) MISSED OFFSET
	struct FString                                     MedalClubID;                                              // 0x0618(0x0010) (Edit, ZeroConstructor)
	int                                                MedalClubLevel;                                           // 0x0628(0x0004) (Edit, ZeroConstructor, IsPlainOldData)
	int                                                PassCardBuyType;                                          // 0x062C(0x0004) (Edit, ZeroConstructor, IsPlainOldData)
	int                                                PassCardBuyLevel;                                         // 0x0630(0x0004) (Edit, ZeroConstructor, IsPlainOldData)
	bool                                               IsEnjoyCardOpen;                                          // 0x0634(0x0001) (Edit, ZeroConstructor, IsPlainOldData)
	bool                                               NeedShowEnjoyCard;                                        // 0x0635(0x0001) (Edit, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData16[0x2];                                       // 0x0636(0x0002) MISSED OFFSET
	int                                                Likedlevel;                                               // 0x0638(0x0004) (Edit, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData17[0x4];                                       // 0x063C(0x0004) MISSED OFFSET
	TArray<struct FCommonFlagData>                     CommonFlagData;                                           // 0x0640(0x0010) (Edit, ZeroConstructor)
	int64_t                                            LastGameResultTime;                                       // 0x0650(0x0008) (Edit, ZeroConstructor, IsPlainOldData)
	int64_t                                            CorpsID;                                                  // 0x0658(0x0008) (Edit, ZeroConstructor, IsPlainOldData)
	int                                                PlayerStartSerialNum;                                     // 0x0660(0x0004) (Edit, ZeroConstructor, IsPlainOldData)
	bool                                               bUsedSimulation;                                          // 0x0664(0x0001) (Edit, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData18[0x3];                                       // 0x0665(0x0003) MISSED OFFSET
	int                                                special_ver;                                              // 0x0668(0x0004) (Edit, ZeroConstructor, IsPlainOldData)
	bool                                               allow_watch;                                              // 0x066C(0x0001) (Edit, ZeroConstructor, IsPlainOldData)
	bool                                               allow_like;                                               // 0x066D(0x0001) (Edit, ZeroConstructor, IsPlainOldData)
	bool                                               allow_friend_like;                                        // 0x066E(0x0001) (Edit, ZeroConstructor, IsPlainOldData)
	bool                                               allow_teammate_like;                                      // 0x066F(0x0001) (Edit, ZeroConstructor, IsPlainOldData)
	bool                                               allow_teammate_positive_like;                             // 0x0670(0x0001) (Edit, ZeroConstructor, IsPlainOldData)
	bool                                               bCollectedEventDataReportingEnabled;                      // 0x0671(0x0001) (Edit, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData19[0x2];                                       // 0x0672(0x0002) MISSED OFFSET
	int                                                CollectedEventType;                                       // 0x0674(0x0004) (Edit, ZeroConstructor, IsPlainOldData)
	bool                                               bLiveVideoReplay;                                         // 0x0678(0x0001) (Edit, ZeroConstructor, IsPlainOldData)
	bool                                               bLiveReplay;                                              // 0x0679(0x0001) (Edit, ZeroConstructor, IsPlainOldData)
	bool                                               bConvertibleCarOpen;                                      // 0x067A(0x0001) (Edit, ZeroConstructor, IsPlainOldData)
	bool                                               bCollectedEVLiveEventDataReportingEnabled;                // 0x067B(0x0001) (Edit, ZeroConstructor, IsPlainOldData)
	struct FPlayerCharmInfo                            CharmInfo;                                                // 0x067C(0x0010) (Edit, BlueprintVisible)
	struct FPromotionMatchInfo                         PromotionInfo;                                            // 0x068C(0x0018) (Edit, BlueprintVisible)
	unsigned char                                      UnknownData20[0x4];                                       // 0x06A4(0x0004) MISSED OFFSET
	struct FPlayerPeakInfo                             PeakInfo;                                                 // 0x06A8(0x0048) (Edit)
	struct FWingManInfo                                WingManInfo;                                              // 0x06F0(0x0058) (Edit, BlueprintVisible)
	bool                                               IsInspector;                                              // 0x0748(0x0001) (Edit, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData21[0x3];                                       // 0x0749(0x0003) MISSED OFFSET
	int                                                GlideTypeId;                                              // 0x074C(0x0004) (Edit, ZeroConstructor, IsPlainOldData)
	bool                                               bGlideConfigState;                                        // 0x0750(0x0001) (Edit, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData22[0x3];                                       // 0x0751(0x0003) MISSED OFFSET
	int                                                GlideCount;                                               // 0x0754(0x0004) (Edit, ZeroConstructor, IsPlainOldData)
	bool                                               GlideGlobalVisible;                                       // 0x0758(0x0001) (Edit, ZeroConstructor, IsPlainOldData)
	bool                                               showIslandNickname;                                       // 0x0759(0x0001) (Edit, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData23[0x2];                                       // 0x075A(0x0002) MISSED OFFSET
	int                                                InitDropId;                                               // 0x075C(0x0004) (Edit, ZeroConstructor, IsPlainOldData)
	TArray<int>                                        InitDropIdList;                                           // 0x0760(0x0010) (Edit, ZeroConstructor)
	int                                                SpecMotionRestCostCount;                                  // 0x0770(0x0004) (Edit, ZeroConstructor, IsPlainOldData)
	int                                                SeasonWeekIndex;                                          // 0x0774(0x0004) (Edit, ZeroConstructor, IsPlainOldData)
	int                                                JoinSourceType;                                           // 0x0778(0x0004) (Edit, ZeroConstructor, IsPlainOldData)
	int8_t                                             is_regress;                                               // 0x077C(0x0001) (Edit, ZeroConstructor, IsPlainOldData)
	int8_t                                             not_counter_ai;                                           // 0x077D(0x0001) (Edit, ZeroConstructor, IsPlainOldData)
	bool                                               bCampPrivileges;                                          // 0x077E(0x0001) (Edit, ZeroConstructor, IsPlainOldData)
	bool                                               bShowAirLine;                                             // 0x077F(0x0001) (Edit, ZeroConstructor, IsPlainOldData)
	bool                                               bUseDistanceMeasurement;                                  // 0x0780(0x0001) (Edit, ZeroConstructor, IsPlainOldData)
	bool                                               bShowTeammateKillInfo;                                    // 0x0781(0x0001) (Edit, ZeroConstructor, IsPlainOldData)
	bool                                               bDice;                                                    // 0x0782(0x0001) (Edit, ZeroConstructor, IsPlainOldData)
	bool                                               bShowResPoint;                                            // 0x0783(0x0001) (Edit, ZeroConstructor, IsPlainOldData)
	bool                                               bEnablePointEnhance;                                      // 0x0784(0x0001) (Edit, ZeroConstructor, IsPlainOldData)
	bool                                               bEnableSoundPromptEnhance;                                // 0x0785(0x0001) (Edit, ZeroConstructor, IsPlainOldData)
	bool                                               bEnableAirPointEnhance;                                   // 0x0786(0x0001) (ZeroConstructor, IsPlainOldData)
	bool                                               bVoiceChanger;                                            // 0x0787(0x0001) (Edit, ZeroConstructor, IsPlainOldData)
	int                                                iCampToolStatusFromServer;                                // 0x0788(0x0004) (Edit, ZeroConstructor, IsPlainOldData)
	bool                                               bAchieveAce;                                              // 0x078C(0x0001) (Edit, ZeroConstructor, IsPlainOldData)
	unsigned char                                      room_team_pos;                                            // 0x078D(0x0001) (Edit, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData24[0x2];                                       // 0x078E(0x0002) MISSED OFFSET
	struct FUGCPlayerInfo                              UGCPlayerInfo;                                            // 0x0790(0x0078) (Edit)
	TArray<int>                                        ConfessionMessage;                                        // 0x0808(0x0010) (Edit, ZeroConstructor)
	struct FString                                     playerFaceInfo;                                           // 0x0818(0x0010) (Edit, ZeroConstructor)
	int                                                playerFaceHandleID;                                       // 0x0828(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                KillThanksCount;                                          // 0x082C(0x0004) (Edit, ZeroConstructor, IsPlainOldData)
	bool                                               bPartiallyKillThanksToOthersEnabled;                      // 0x0830(0x0001) (Edit, ZeroConstructor, IsPlainOldData)
	bool                                               bPartiallyKillThanksFromOthersEnabled;                    // 0x0831(0x0001) (Edit, ZeroConstructor, IsPlainOldData)
	bool                                               bPlayGunMasterVideo;                                      // 0x0832(0x0001) (Edit, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData25[0x1];                                       // 0x0833(0x0001) MISSED OFFSET
	int                                                imprint_info;                                             // 0x0834(0x0004) (Edit, ZeroConstructor, IsPlainOldData)
	bool                                               bNeedRCR;                                                 // 0x0838(0x0001) (Edit, ZeroConstructor, IsPlainOldData)
	bool                                               bIsSwitchDSPlayer;                                        // 0x0839(0x0001) (Edit, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData26[0x6];                                       // 0x083A(0x0006) MISSED OFFSET
	TArray<uint64_t>                                   LobbyTeammates;                                           // 0x0840(0x0010) (Edit, ZeroConstructor)
	struct FPlayerPetInfo                              PlayerPetInfo;                                            // 0x0850(0x000C) (Edit)
	unsigned char                                      UnknownData27[0x4];                                       // 0x085C(0x0004) MISSED OFFSET
	struct FPlayerClubTeamInfo                         ClubTeamInfo;                                             // 0x0860(0x0028) (Edit)
	TArray<int>                                        InfectPawnIDList;                                         // 0x0888(0x0010) (Edit, ZeroConstructor)
	unsigned char                                      CampID;                                                   // 0x0898(0x0001) (Edit, ZeroConstructor, IsPlainOldData)
	unsigned char                                      bIsCampModeCaptain;                                       // 0x0899(0x0001) (Edit, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData28[0x6];                                       // 0x089A(0x0006) MISSED OFFSET
	struct FPlayerStageBattleRecord                    StageBattleRecord;                                        // 0x08A0(0x0048) (Edit)
	TMap<int, struct FWeaponSkinEffectResearchMisc>    WeaponSkinEffectResearchMiscMap;                          // 0x08E8(0x0050) (Edit, ZeroConstructor)
	bool                                               EnableTombBoxBattleUpgrade;                               // 0x0938(0x0001) (Edit, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData29[0x7];                                       // 0x0939(0x0007) MISSED OFFSET
	TMap<int, int>                                     WeaponUpgradeIdToSkinBaseIDMap;                           // 0x0940(0x0050) (Edit, ZeroConstructor)
	struct FConsumeRankPlayerInfo                      ConsumeRankPlayerInfo;                                    // 0x0990(0x0068) (Edit)
	struct FLargeAircraftData                          LargeAircraftData;                                        // 0x09F8(0x0028) (Edit, BlueprintVisible)
	int                                                curr_cabin_animation;                                     // 0x0A20(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	int                                                BigwarAvatarSettingType;                                  // 0x0A24(0x0004) (Edit, ZeroConstructor, IsPlainOldData)
	int                                                patrol_right_cases;                                       // 0x0A28(0x0004) (Edit, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData30[0x4];                                       // 0x0A2C(0x0004) MISSED OFFSET
	TMap<int, int>                                     parachute_sign_binds;                                     // 0x0A30(0x0050) (Edit, ZeroConstructor)
	int                                                fall_land_effect_id;                                      // 0x0A80(0x0004) (Edit, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData31[0x4];                                       // 0x0A84(0x0004) MISSED OFFSET
	TMap<int, int>                                     ClothingUpgradeTwinsMap;                                  // 0x0A88(0x0050) (Edit, ZeroConstructor)
	TMap<int, int>                                     KillTipsEffectSkinIDMap;                                  // 0x0AD8(0x0050) (Edit, ZeroConstructor)
	int                                                BornlandShowCarID;                                        // 0x0B28(0x0004) (Edit, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData32[0x4];                                       // 0x0B2C(0x0004) MISSED OFFSET
	TArray<int>                                        CustomAvatarAbilityList;                                  // 0x0B30(0x0010) (Edit, ZeroConstructor)
	int                                                ShowOtherRingBodyEffects;                                 // 0x0B40(0x0004) (Edit, ZeroConstructor, IsPlainOldData)
	int                                                LastRingBodyEffects;                                      // 0x0B44(0x0004) (Edit, ZeroConstructor, IsPlainOldData)
	struct FString                                     GalaxyFaceInfoIndex;                                      // 0x0B48(0x0010) (Edit, ZeroConstructor)
	bool                                               bIsClothExtraWingVisible;                                 // 0x0B58(0x0001) (Edit, ZeroConstructor, IsPlainOldData)
	bool                                               bIsClothExtraWingVisible_OnlyTeam;                        // 0x0B59(0x0001) (Edit, ZeroConstructor, IsPlainOldData)
	bool                                               bIsBackpackFightingHide;                                  // 0x0B5A(0x0001) (Edit, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData33[0x5];                                       // 0x0B5B(0x0005) MISSED OFFSET
	TArray<struct FClothingUpgradeDatas>               ClothingUpgradeDatas;                                     // 0x0B60(0x0010) (Edit, ZeroConstructor)
	int                                                ClothingUpgradeShowCondition;                             // 0x0B70(0x0004) (Edit, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData34[0x4];                                       // 0x0B74(0x0004) MISSED OFFSET
	TArray<struct FGameModePlayerItem>                 ResearchAbilityList;                                      // 0x0B78(0x0010) (Edit, ZeroConstructor)
	TArray<struct FBackpackItemParams>                 BigWorldItemList;                                         // 0x0B88(0x0010) (Edit, ZeroConstructor)
	TArray<struct FBackpackItemAdditionPropertiesParams> ItemAdditionPropertiesList;                               // 0x0B98(0x0010) (Edit, ZeroConstructor)
	struct FDSBigWorldTaskBaseInfo                     BigWorldTaskInfo;                                         // 0x0BA8(0x0018) (Edit)
	TArray<struct FGameModePlayerItem>                 BigWorldToBattleRoyaleItemList;                           // 0x0BC0(0x0010) (Edit, ZeroConstructor)
	TMap<int, int>                                     GenItemsTakeOutLimitMap;                                  // 0x0BD0(0x0050) (Edit, ZeroConstructor)
	struct FBigWorldTitleInfo                          BigWorldTitleInfo;                                        // 0x0C20(0x0004) (Edit, BlueprintVisible, IsPlainOldData)
	bool                                               bEnableSuperHumanCampSkillMonitor;                        // 0x0C24(0x0001) (Edit, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData35[0x3];                                       // 0x0C25(0x0003) MISSED OFFSET
	struct FVector                                     LeaveScenePos;                                            // 0x0C28(0x000C) (Edit, IsPlainOldData)
	int                                                HideScore;                                                // 0x0C34(0x0004) (Edit, ZeroConstructor, IsPlainOldData)
	float                                              MilitarySupPoint;                                         // 0x0C38(0x0004) (Edit, ZeroConstructor, IsPlainOldData)
	int                                                CombatDroneRewardPoint;                                   // 0x0C3C(0x0004) (Edit, ZeroConstructor, IsPlainOldData)
	int                                                CombatDroneRewardPointToday;                              // 0x0C40(0x0004) (Edit, ZeroConstructor, IsPlainOldData)
	int                                                CollectScoreLevel;                                        // 0x0C44(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	bool                                               bCanHost;                                                 // 0x0C48(0x0001) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData36[0x3];                                       // 0x0C49(0x0003) MISSED OFFSET
	int                                                HostCount;                                                // 0x0C4C(0x0004) (ZeroConstructor, IsPlainOldData)
	bool                                               EnableNewFPPMode;                                         // 0x0C50(0x0001) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData37[0x7];                                       // 0x0C51(0x0007) MISSED OFFSET
};

// ScriptStruct Gameplay.WeatherInfo
// 0x0030
struct FWeatherInfo
{
	struct FString                                     WeatherLevelName;                                         // 0x0000(0x0010) (BlueprintVisible, ZeroConstructor)
	int                                                WeatherID;                                                // 0x0010(0x0004) (BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x4];                                       // 0x0014(0x0004) MISSED OFFSET
	struct FString                                     PCWeatherLevelName;                                       // 0x0018(0x0010) (BlueprintVisible, ZeroConstructor)
	int                                                PCWeatherID;                                              // 0x0028(0x0004) (BlueprintVisible, ZeroConstructor, IsPlainOldData)
	float                                              WeatherTime;                                              // 0x002C(0x0004) (BlueprintVisible, ZeroConstructor, IsPlainOldData)
};

// ScriptStruct Gameplay.PlayerRPCStats
// 0x0008
struct FPlayerRPCStats
{
	float                                              AvgSendDelay;                                             // 0x0000(0x0004) (ZeroConstructor, IsPlainOldData)
	float                                              AvgReSendTimes;                                           // 0x0004(0x0004) (ZeroConstructor, IsPlainOldData)
};

// ScriptStruct Gameplay.PlayerNetStats
// 0x00B0
struct FPlayerNetStats
{
	struct FString                                     ClientAddr;                                               // 0x0000(0x0010) (ZeroConstructor)
	struct FString                                     LocalAddr;                                                // 0x0010(0x0010) (ZeroConstructor)
	float                                              AvgPing;                                                  // 0x0020(0x0004) (ZeroConstructor, IsPlainOldData)
	float                                              MaxPing;                                                  // 0x0024(0x0004) (ZeroConstructor, IsPlainOldData)
	float                                              HighPingPercent;                                          // 0x0028(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                MaxPingHistoryNum;                                        // 0x002C(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                ReconnectTimes;                                           // 0x0030(0x0004) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x44];                                      // 0x0034(0x0044) MISSED OFFSET
	float                                              InBytesPerSecond;                                         // 0x0078(0x0004) (ZeroConstructor, IsPlainOldData)
	float                                              OutBytesPerSecond;                                        // 0x007C(0x0004) (ZeroConstructor, IsPlainOldData)
	float                                              InPacketLostRate;                                         // 0x0080(0x0004) (ZeroConstructor, IsPlainOldData)
	float                                              OutPacketLostRate;                                        // 0x0084(0x0004) (ZeroConstructor, IsPlainOldData)
	float                                              OutSaturationRate;                                        // 0x0088(0x0004) (ZeroConstructor, IsPlainOldData)
	float                                              TotalPositionUpdatedDistance;                             // 0x008C(0x0004) (ZeroConstructor, IsPlainOldData)
	float                                              InPacketSize;                                             // 0x0090(0x0004) (ZeroConstructor, IsPlainOldData)
	float                                              OutPacketSize;                                            // 0x0094(0x0004) (ZeroConstructor, IsPlainOldData)
	TArray<struct FPlayerRPCStats>                     AllRpcStats;                                              // 0x0098(0x0010) (ZeroConstructor)
	unsigned char                                      UnknownData01[0x8];                                       // 0x00A8(0x0008) MISSED OFFSET
};

// ScriptStruct Gameplay.VehicleAvatarItemPairData
// 0x0008
struct FVehicleAvatarItemPairData
{
	int                                                DefaultItemID;                                            // 0x0000(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                ChangeSkinItemID;                                         // 0x0004(0x0004) (ZeroConstructor, IsPlainOldData)
};

// ScriptStruct Gameplay.GameModePlayerItemList
// 0x0010
struct FGameModePlayerItemList
{
	TArray<struct FGameModePlayerItem>                 PlayerItemList;                                           // 0x0000(0x0010) (BlueprintVisible, ZeroConstructor)
};

// ScriptStruct Gameplay.VehicleAvatarSkinItem
// 0x0010
struct FVehicleAvatarSkinItem
{
	unsigned char                                      UnknownData00[0x10];                                      // 0x0000(0x0010) MISSED OFFSET
};

// ScriptStruct Gameplay.ReportTeammateInfo
// 0x0018
struct FReportTeammateInfo
{
	unsigned char                                      UnknownData00[0x18];                                      // 0x0000(0x0018) MISSED OFFSET
};

// ScriptStruct Gameplay.ReportKillerInfo
// 0x0038
struct FReportKillerInfo
{
	struct FString                                     PlayerName;                                               // 0x0000(0x0010) (BlueprintVisible, ZeroConstructor)
	unsigned char                                      UnknownData00[0x8];                                       // 0x0010(0x0008) MISSED OFFSET
	struct FString                                     PlayerUID;                                                // 0x0018(0x0010) (BlueprintVisible, ZeroConstructor)
	bool                                               bImprisonmentState;                                       // 0x0028(0x0001) (BlueprintVisible, ZeroConstructor, IsPlainOldData)
	bool                                               bInThresholdReport;                                       // 0x0029(0x0001) (BlueprintVisible, ZeroConstructor, IsPlainOldData)
	bool                                               bIsBeReport;                                              // 0x002A(0x0001) (BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData01[0x5];                                       // 0x002B(0x0005) MISSED OFFSET
	class AUAEPlayerController*                        UAEPC;                                                    // 0x0030(0x0008) (BlueprintVisible, ZeroConstructor, IsPlainOldData, RepSkip, RepNotify, Interp, NonTransactional, EditorOnly, NoDestructor, AutoWeak, ContainsInstancedReference, AssetRegistrySearchable, SimpleDisplay, AdvancedDisplay, Protected, BlueprintCallable, BlueprintAuthorityOnly, TextExportTransient, NonPIEDuplicateTransient, ExposeOnSpawn, PersistentInstance, UObjectWrapper, HasGetValueTypeHash, NativeAccessSpecifierPublic, NativeAccessSpecifierProtected, NativeAccessSpecifierPrivate)
};

// ScriptStruct Gameplay.SinglePlayerFixInfo
// 0x0068
struct FSinglePlayerFixInfo
{
	struct FString                                     PlayerName;                                               // 0x0000(0x0010) (ZeroConstructor)
	uint32_t                                           PlayerKey;                                                // 0x0010(0x0004) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x4];                                       // 0x0014(0x0004) MISSED OFFSET
	struct FString                                     PlayerUID;                                                // 0x0018(0x0010) (ZeroConstructor)
	int                                                AnchorPlatformResID;                                      // 0x0028(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                AnchorPlatformColorID;                                    // 0x002C(0x0004) (ZeroConstructor, IsPlainOldData)
	struct FString                                     PicUrl;                                                   // 0x0030(0x0010) (ZeroConstructor)
	unsigned char                                      UnknownData01[0x10];                                      // 0x0040(0x0010) MISSED OFFSET
	int                                                MedalClubLevel;                                           // 0x0050(0x0004) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData02[0x4];                                       // 0x0054(0x0004) MISSED OFFSET
	struct FString                                     MedalClubID;                                              // 0x0058(0x0010) (ZeroConstructor)
};

// ScriptStruct Gameplay.AllPlayerFixInfo
// 0x0060
struct FAllPlayerFixInfo
{
	TArray<struct FSinglePlayerFixInfo>                RepData;                                                  // 0x0000(0x0010) (ZeroConstructor)
	unsigned char                                      UnknownData00[0x50];                                      // 0x0010(0x0050) MISSED OFFSET
};

// ScriptStruct Gameplay.ClientAckTimeStamp
// 0x0008
struct FClientAckTimeStamp
{
	unsigned char                                      UnknownData00[0x8];                                       // 0x0000(0x0008) MISSED OFFSET
};

// ScriptStruct Gameplay.PlayerOBBattleInfo
// 0x0030
struct FPlayerOBBattleInfo
{
	int                                                BattleMode;                                               // 0x0000(0x0004) (BlueprintVisible, ZeroConstructor, IsPlainOldData)
	bool                                               ValidBattleInfo;                                          // 0x0004(0x0001) (BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x3];                                       // 0x0005(0x0003) MISSED OFFSET
	int                                                GameCount;                                                // 0x0008(0x0004) (BlueprintVisible, ZeroConstructor, IsPlainOldData)
	int                                                WinCount;                                                 // 0x000C(0x0004) (BlueprintVisible, ZeroConstructor, IsPlainOldData)
	int                                                TopTenCount;                                              // 0x0010(0x0004) (BlueprintVisible, ZeroConstructor, IsPlainOldData)
	int                                                KillNum;                                                  // 0x0014(0x0004) (BlueprintVisible, ZeroConstructor, IsPlainOldData)
	struct FString                                     KDNum;                                                    // 0x0018(0x0010) (BlueprintVisible, ZeroConstructor)
	int                                                TopSegmentTimes;                                          // 0x0028(0x0004) (BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData01[0x4];                                       // 0x002C(0x0004) MISSED OFFSET
};

// ScriptStruct Gameplay.DynaConfigInfo
// 0x0020
struct FDynaConfigInfo
{
	struct FString                                     ConfigName;                                               // 0x0000(0x0010) (ZeroConstructor)
	int                                                CVarHash;                                                 // 0x0010(0x0004) (ZeroConstructor, IsPlainOldData)
	EDynaConfigEnum                                    Type;                                                     // 0x0014(0x0001) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x3];                                       // 0x0015(0x0003) MISSED OFFSET
	float                                              Value;                                                    // 0x0018(0x0004) (ZeroConstructor, IsPlainOldData)
	EDynaConfigNetExecutionPolicy                      Policy;                                                   // 0x001C(0x0001) (ZeroConstructor, IsPlainOldData)
	EDynaConfigOwner                                   Owner;                                                    // 0x001D(0x0001) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData01[0x2];                                       // 0x001E(0x0002) MISSED OFFSET
};

// ScriptStruct Gameplay.CollectedEventOnlyIntValues
// 0x0010
struct FCollectedEventOnlyIntValues
{
	TArray<int>                                        IntValues;                                                // 0x0000(0x0010) (Edit, BlueprintVisible, ZeroConstructor)
};

// ScriptStruct Gameplay.CollectedEventKeysValues
// 0x0020
struct FCollectedEventKeysValues
{
	TArray<struct FString>                             Keys;                                                     // 0x0000(0x0010) (Edit, BlueprintVisible, ZeroConstructor)
	TArray<struct FString>                             Values;                                                   // 0x0010(0x0010) (Edit, BlueprintVisible, ZeroConstructor)
};

// ScriptStruct Gameplay.CollectedEventData
// 0x0050
struct FCollectedEventData
{
	TMap<struct FString, struct FString>               KeyValueMap;                                              // 0x0000(0x0050) (Edit, BlueprintVisible, ZeroConstructor)
};

// ScriptStruct Gameplay.SpawnZombieActiveMaxCfg
// 0x0018
struct FSpawnZombieActiveMaxCfg
{
	struct FString                                     Name;                                                     // 0x0000(0x0010) (Edit, BlueprintVisible, ZeroConstructor)
	int                                                Max;                                                      // 0x0010(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x4];                                       // 0x0014(0x0004) MISSED OFFSET
};

// ScriptStruct Gameplay.RouteSegment
// 0x0020
struct FRouteSegment
{
	int                                                Index;                                                    // 0x0000(0x0004) (BlueprintVisible, BlueprintReadOnly, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x4];                                       // 0x0004(0x0004) MISSED OFFSET
	struct FString                                     SegmentName;                                              // 0x0008(0x0010) (BlueprintVisible, BlueprintReadOnly, ZeroConstructor)
	float                                              StartRatio;                                               // 0x0018(0x0004) (BlueprintVisible, BlueprintReadOnly, ZeroConstructor, IsPlainOldData)
	float                                              EndRatio;                                                 // 0x001C(0x0004) (BlueprintVisible, BlueprintReadOnly, ZeroConstructor, IsPlainOldData)
};

// ScriptStruct Gameplay.DropdownSchemeData
// 0x0028
struct FDropdownSchemeData
{
	int                                                SchemeId;                                                 // 0x0000(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                ItemID;                                                   // 0x0004(0x0004) (ZeroConstructor, IsPlainOldData)
	struct FString                                     ItemName;                                                 // 0x0008(0x0010) (ZeroConstructor)
	int                                                MaxNum;                                                   // 0x0018(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                MinNum;                                                   // 0x001C(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                Probability;                                              // 0x0020(0x0004) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      DropType;                                                 // 0x0024(0x0001) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x3];                                       // 0x0025(0x0003) MISSED OFFSET
};

// ScriptStruct Gameplay.PlayerStaticInfoInOB
// 0x0058
struct FPlayerStaticInfoInOB
{
	struct FString                                     PlayerName;                                               // 0x0000(0x0010) (ZeroConstructor)
	struct FString                                     PlayerOpenID;                                             // 0x0010(0x0010) (ZeroConstructor)
	struct FString                                     PicUrl;                                                   // 0x0020(0x0010) (ZeroConstructor)
	int                                                TeamID;                                                   // 0x0030(0x0004) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      IdxInTeam;                                                // 0x0034(0x0001) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x3];                                       // 0x0035(0x0003) MISSED OFFSET
	uint32_t                                           PlayerKey;                                                // 0x0038(0x0004) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData01[0x4];                                       // 0x003C(0x0004) MISSED OFFSET
	struct FString                                     PlayerUID;                                                // 0x0040(0x0010) (ZeroConstructor)
	int                                                JumpSegmentID;                                            // 0x0050(0x0004) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData02[0x4];                                       // 0x0054(0x0004) MISSED OFFSET
};

// ScriptStruct Gameplay.AdvertisementActorConfig
// 0x0050
struct FAdvertisementActorConfig
{
	int                                                ID;                                                       // 0x0000(0x0004) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x4];                                       // 0x0004(0x0004) MISSED OFFSET
	struct FString                                     resPath;                                                  // 0x0008(0x0010) (ZeroConstructor)
	struct FString                                     HttpImgPath;                                              // 0x0018(0x0010) (ZeroConstructor)
	struct FVector                                     Loc;                                                      // 0x0028(0x000C) (IsPlainOldData)
	struct FRotator                                    Rot;                                                      // 0x0034(0x000C) (IsPlainOldData)
	struct FVector                                     Scale;                                                    // 0x0040(0x000C) (IsPlainOldData)
	bool                                               HideWhenFighting;                                         // 0x004C(0x0001) (ZeroConstructor, IsPlainOldData)
	bool                                               bAdvertisementOnlyVisibleToObserver;                      // 0x004D(0x0001) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData01[0x2];                                       // 0x004E(0x0002) MISSED OFFSET
};

// ScriptStruct Gameplay.ReplaceTextureURLCfg
// 0x0018
struct FReplaceTextureURLCfg
{
	struct FString                                     URL;                                                      // 0x0000(0x0010) (Edit, BlueprintVisible, ZeroConstructor)
	int                                                ID;                                                       // 0x0010(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	bool                                               bOnlyVisibleToObserver;                                   // 0x0014(0x0001) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x3];                                       // 0x0015(0x0003) MISSED OFFSET
};

// ScriptStruct Gameplay.CompetitionDisplayLevelCfg
// 0x0018
struct FCompetitionDisplayLevelCfg
{
	struct FString                                     LevelPath;                                                // 0x0000(0x0010) (Edit, BlueprintVisible, ZeroConstructor)
	int                                                ID;                                                       // 0x0010(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	bool                                               bOnlyVisibleToObserver;                                   // 0x0014(0x0001) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x3];                                       // 0x0015(0x0003) MISSED OFFSET
};

// ScriptStruct Gameplay.CakeInfo
// 0x0020
struct FCakeInfo
{
	struct FString                                     CakeActorPath;                                            // 0x0000(0x0010) (BlueprintVisible, BlueprintReadOnly, ZeroConstructor)
	struct FString                                     CakeButtonImage;                                          // 0x0010(0x0010) (BlueprintVisible, BlueprintReadOnly, ZeroConstructor)
};

// ScriptStruct Gameplay.TrainingStatisticsItem
// 0x0018
struct FTrainingStatisticsItem
{
	struct FString                                     ItemName;                                                 // 0x0000(0x0010) (BlueprintVisible, ZeroConstructor)
	float                                              ItemValue;                                                // 0x0010(0x0004) (BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x4];                                       // 0x0014(0x0004) MISSED OFFSET
};

// ScriptStruct Gameplay.TrainingStatisticsItem_Int32
// 0x0018
struct FTrainingStatisticsItem_Int32
{
	struct FString                                     ItemName;                                                 // 0x0000(0x0010) (BlueprintVisible, ZeroConstructor)
	int                                                ItemValue;                                                // 0x0010(0x0004) (BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x4];                                       // 0x0014(0x0004) MISSED OFFSET
};

// ScriptStruct Gameplay.TrainingStatisticsItem_Int64
// 0x0018
struct FTrainingStatisticsItem_Int64
{
	struct FString                                     ItemName;                                                 // 0x0000(0x0010) (BlueprintVisible, ZeroConstructor)
	uint64_t                                           ItemValue;                                                // 0x0010(0x0008) (ZeroConstructor, IsPlainOldData)
};

// ScriptStruct Gameplay.TrainingStatisticsData
// 0x0030
struct FTrainingStatisticsData
{
	TArray<struct FTrainingStatisticsItem>             ItemList;                                                 // 0x0000(0x0010) (BlueprintVisible, ZeroConstructor)
	TArray<struct FTrainingStatisticsItem_Int32>       Int32ItemList;                                            // 0x0010(0x0010) (BlueprintVisible, ZeroConstructor)
	TArray<struct FTrainingStatisticsItem_Int64>       Int64ItemList;                                            // 0x0020(0x0010) (BlueprintVisible, ZeroConstructor)
};

// ScriptStruct Gameplay.ObjectPoolReservation
// 0x0018
struct FObjectPoolReservation
{
	class UClass*                                      ObjectClass;                                              // 0x0000(0x0008) (Edit, ZeroConstructor, IsPlainOldData)
	EFeatureSetType                                    FeatureSetType;                                           // 0x0008(0x0001) (Edit, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x3];                                       // 0x0009(0x0003) MISSED OFFSET
	int                                                MinNumOverride;                                           // 0x000C(0x0004) (Edit, ZeroConstructor, IsPlainOldData)
	int                                                MaxNumOverride;                                           // 0x0010(0x0004) (Edit, ZeroConstructor, IsPlainOldData)
	float                                              AllocateObjectGapTimeOverride;                            // 0x0014(0x0004) (Edit, ZeroConstructor, IsPlainOldData)
};

// ScriptStruct Gameplay.IDIPChildActorConfig
// 0x0018
struct FIDIPChildActorConfig
{
	int                                                Tag;                                                      // 0x0000(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x4];                                       // 0x0004(0x0004) MISSED OFFSET
	struct FString                                     ClassPath;                                                // 0x0008(0x0010) (Edit, BlueprintVisible, ZeroConstructor)
};

// ScriptStruct Gameplay.DSCorpsInfo
// 0x0020
struct FDSCorpsInfo
{
	uint64_t                                           CorpsID;                                                  // 0x0000(0x0008) (ZeroConstructor, IsPlainOldData)
	struct FString                                     CorpsName;                                                // 0x0008(0x0010) (ZeroConstructor)
	int                                                Icon;                                                     // 0x0018(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                SegmentLevel;                                             // 0x001C(0x0004) (ZeroConstructor, IsPlainOldData)
};

// ScriptStruct Gameplay.GameModeCorpsDetailData
// 0x0030
struct FGameModeCorpsDetailData
{
	struct FString                                     Name;                                                     // 0x0000(0x0010) (BlueprintVisible, ZeroConstructor)
	int                                                CorpsHeadIcon;                                            // 0x0010(0x0004) (BlueprintVisible, ZeroConstructor, IsPlainOldData)
	int                                                KilledNum;                                                // 0x0014(0x0004) (BlueprintVisible, ZeroConstructor, IsPlainOldData)
	int                                                SegmentLevel;                                             // 0x0018(0x0004) (BlueprintVisible, ZeroConstructor, IsPlainOldData)
	int                                                RealtimeRank;                                             // 0x001C(0x0004) (BlueprintVisible, ZeroConstructor, IsPlainOldData)
	int                                                DefeatPlayerNum;                                          // 0x0020(0x0004) (BlueprintVisible, ZeroConstructor, IsPlainOldData)
	float                                              TotalDamage;                                              // 0x0024(0x0004) (BlueprintVisible, ZeroConstructor, IsPlainOldData)
	float                                              SurvivalTime;                                             // 0x0028(0x0004) (BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x4];                                       // 0x002C(0x0004) MISSED OFFSET
};

// ScriptStruct Gameplay.RevengeEvent
// 0x0050
struct FRevengeEvent
{
	TMap<uint64_t, uint16_t>                           IRevengedWhom;                                            // 0x0000(0x0050) (ZeroConstructor)
};

// ScriptStruct Gameplay.BackpackLobbySenderItemExtra
// 0x0018
struct FBackpackLobbySenderItemExtra
{
	int                                                plane_id;                                                 // 0x0000(0x0004) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x4];                                       // 0x0004(0x0004) MISSED OFFSET
	struct FString                                     plane_name;                                               // 0x0008(0x0010) (ZeroConstructor)
};

// ScriptStruct Gameplay.BackpackLobbySenderItem
// 0x0020
struct FBackpackLobbySenderItem
{
	int                                                Count;                                                    // 0x0000(0x0004) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x4];                                       // 0x0004(0x0004) MISSED OFFSET
	struct FBackpackLobbySenderItemExtra               extra;                                                    // 0x0008(0x0018)
};

// ScriptStruct Gameplay.BackpackLobbyItem
// 0x0058
struct FBackpackLobbyItem
{
	int                                                Count;                                                    // 0x0000(0x0004) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x4];                                       // 0x0004(0x0004) MISSED OFFSET
	TMap<uint64_t, struct FBackpackLobbySenderItem>    senders;                                                  // 0x0008(0x0050) (ZeroConstructor)
};

// ScriptStruct Gameplay.BattleResultGenItemData
// 0x0050
struct FBattleResultGenItemData
{
	TMap<int, struct FBackpackLobbyItem>               item_map;                                                 // 0x0000(0x0050) (ZeroConstructor)
};

// ScriptStruct Gameplay.GameModeTeamBattleResultData
// 0x0170
struct FGameModeTeamBattleResultData
{
	struct FString                                     Reason;                                                   // 0x0000(0x0010) (ZeroConstructor)
	int                                                RemainTeamCount;                                          // 0x0010(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                RemainAlivePlayerCount;                                   // 0x0014(0x0004) (ZeroConstructor, IsPlainOldData)
	TMap<struct FString, struct FString>               PlayersLogoutTime;                                        // 0x0018(0x0050) (ZeroConstructor)
	TArray<struct FGameModeCorpsDetailData>            RealTimeCorpsRank;                                        // 0x0068(0x0010) (ZeroConstructor)
	bool                                               bIsGameTerminator;                                        // 0x0078(0x0001) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x7];                                       // 0x0079(0x0007) MISSED OFFSET
	TMap<uint64_t, struct FRevengeEvent>               RevengeEventList;                                         // 0x0080(0x0050) (ZeroConstructor)
	TMap<uint64_t, int>                                type_chat_count;                                          // 0x00D0(0x0050) (ZeroConstructor)
	TMap<uint64_t, struct FBattleResultGenItemData>    GenItems;                                                 // 0x0120(0x0050) (ZeroConstructor)
};

// ScriptStruct Gameplay.GameModeMatchGoalAchievedData
// 0x0008
struct FGameModeMatchGoalAchievedData
{
	int                                                RemainAlivePlayerCount;                                   // 0x0000(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                GamePlayingTime;                                          // 0x0004(0x0004) (ZeroConstructor, IsPlainOldData)
};

// ScriptStruct Gameplay.IDIPStateInfo
// 0x0020
struct FIDIPStateInfo
{
	int                                                ActivityActorID;                                          // 0x0000(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                BeginTime;                                                // 0x0004(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                EndTime;                                                  // 0x0008(0x0004) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x4];                                       // 0x000C(0x0004) MISSED OFFSET
	struct FString                                     Params;                                                   // 0x0010(0x0010) (ZeroConstructor)
};

// ScriptStruct Gameplay.GameModeCollectedEventTeamParams
// 0x0020
struct FGameModeCollectedEventTeamParams
{
	int                                                TeamID;                                                   // 0x0000(0x0004) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x4];                                       // 0x0004(0x0004) MISSED OFFSET
	TArray<int>                                        UIDs;                                                     // 0x0008(0x0010) (ZeroConstructor)
	bool                                               bCollectedEventDataReportingEnabled;                      // 0x0018(0x0001) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData01[0x3];                                       // 0x0019(0x0003) MISSED OFFSET
	int                                                CollectedEventType;                                       // 0x001C(0x0004) (ZeroConstructor, IsPlainOldData)
};

// ScriptStruct Gameplay.CollectedEventDataInfo
// 0x0010
struct FCollectedEventDataInfo
{
	uint64_t                                           CollectingEventDataRequiredUId;                           // 0x0000(0x0008) (ZeroConstructor, IsPlainOldData)
	int                                                CollectedEventType;                                       // 0x0008(0x0004) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x4];                                       // 0x000C(0x0004) MISSED OFFSET
};

// ScriptStruct Gameplay.DynamicBattleRankInfo
// 0x0030
struct FDynamicBattleRankInfo
{
	int                                                BattleRank;                                               // 0x0000(0x0004) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x4];                                       // 0x0004(0x0004) MISSED OFFSET
	uint64_t                                           PlayerUID;                                                // 0x0008(0x0008) (ZeroConstructor, IsPlainOldData)
	int                                                RevivalTimes;                                             // 0x0010(0x0004) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData01[0x4];                                       // 0x0014(0x0004) MISSED OFFSET
	TArray<int64_t>                                    KillerUIDs;                                               // 0x0018(0x0010) (ZeroConstructor)
	int                                                DeadTimes;                                                // 0x0028(0x0004) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData02[0x4];                                       // 0x002C(0x0004) MISSED OFFSET
};

// ScriptStruct Gameplay.DynaConfigRep
// 0x0070
struct FDynaConfigRep
{
	unsigned char                                      UnknownData00[0x70];                                      // 0x0000(0x0070) MISSED OFFSET
};

// ScriptStruct Gameplay.EquipmentData
// 0x0080
struct FEquipmentData
{
	int                                                HelmetID;                                                 // 0x0000(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                ArmorID;                                                  // 0x0004(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                BackPackID;                                               // 0x0008(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                MainWeapon1ID;                                            // 0x000C(0x0004) (ZeroConstructor, IsPlainOldData)
	TArray<int>                                        MainWeapon1AttachmentsID;                                 // 0x0010(0x0010) (ZeroConstructor)
	int                                                MainWeapon2ID;                                            // 0x0020(0x0004) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x4];                                       // 0x0024(0x0004) MISSED OFFSET
	TArray<int>                                        MainWeapon2AttachmentsID;                                 // 0x0028(0x0010) (ZeroConstructor)
	int                                                ViceWeaponID;                                             // 0x0038(0x0004) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData01[0x4];                                       // 0x003C(0x0004) MISSED OFFSET
	TArray<int>                                        ViceWeaponAttachmentsID;                                  // 0x0040(0x0010) (ZeroConstructor)
	int                                                CloseWeaponID;                                            // 0x0050(0x0004) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData02[0x4];                                       // 0x0054(0x0004) MISSED OFFSET
	TArray<int>                                        ThrowWeaponsID;                                           // 0x0058(0x0010) (ZeroConstructor)
	int8_t                                             IsLuckyClothing;                                          // 0x0068(0x0001) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData03[0x7];                                       // 0x0069(0x0007) MISSED OFFSET
	uint64_t                                           MainWeapon1InstanceId;                                    // 0x0070(0x0008) (ZeroConstructor, IsPlainOldData)
	uint64_t                                           MainWeapon2InstanceId;                                    // 0x0078(0x0008) (ZeroConstructor, IsPlainOldData)
};

// ScriptStruct Gameplay.GameModePlayerTaskDataSim
// 0x0018
struct FGameModePlayerTaskDataSim
{
	int                                                task_id;                                                  // 0x0000(0x0004) (BlueprintVisible, BlueprintReadOnly, ZeroConstructor, IsPlainOldData)
	int                                                process;                                                  // 0x0004(0x0004) (BlueprintVisible, BlueprintReadOnly, ZeroConstructor, IsPlainOldData)
	struct FString                                     ext_info;                                                 // 0x0008(0x0010) (BlueprintVisible, BlueprintReadOnly, ZeroConstructor)
};

// ScriptStruct Gameplay.DeathMatchPlayerBattleResultData
// 0x0268
struct FDeathMatchPlayerBattleResultData
{
	uint64_t                                           UID;                                                      // 0x0000(0x0008) (ZeroConstructor, IsPlainOldData)
	uint32_t                                           PlayerKey;                                                // 0x0008(0x0004) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x4];                                       // 0x000C(0x0004) MISSED OFFSET
	struct FString                                     PlayerName;                                               // 0x0010(0x0010) (ZeroConstructor)
	int                                                TeamID;                                                   // 0x0020(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                PlayerScore;                                              // 0x0024(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                Rank;                                                     // 0x0028(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                Kills;                                                    // 0x002C(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                Assists;                                                  // 0x0030(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                Deaths;                                                   // 0x0034(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                OccupyScore;                                              // 0x0038(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                MaxContinuouKills;                                        // 0x003C(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                SuperGodNum;                                              // 0x0040(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                DamageAmount;                                             // 0x0044(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                HeadShotNum;                                              // 0x0048(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                ShootWeaponShotNum;                                       // 0x004C(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                ShootWeaponShotAndHitPlayerNum;                           // 0x0050(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                GunKillingTimes;                                          // 0x0054(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                MeleeKillTimes;                                           // 0x0058(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                RangedDamagedAmount;                                      // 0x005C(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                MeleeDamageAmount;                                        // 0x0060(0x0004) (ZeroConstructor, IsPlainOldData)
	float                                              MovingDistance;                                           // 0x0064(0x0004) (ZeroConstructor, IsPlainOldData)
	float                                              HealAmount;                                               // 0x0068(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                CureCount;                                                // 0x006C(0x0004) (ZeroConstructor, IsPlainOldData)
	TArray<struct FString>                             KillFlow;                                                 // 0x0070(0x0010) (ZeroConstructor)
	struct FEquipmentData                              EquipmentData;                                            // 0x0080(0x0080)
	TArray<uint64_t>                                   TeamMemberList;                                           // 0x0100(0x0010) (ZeroConstructor)
	TMap<int, int>                                     MedalList;                                                // 0x0110(0x0050) (ZeroConstructor)
	TArray<struct FString>                             KeepWeaponDataList;                                       // 0x0160(0x0010) (ZeroConstructor)
	int                                                SlidingTackleNum;                                         // 0x0170(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                DeadDamangeType;                                          // 0x0174(0x0004) (ZeroConstructor, IsPlainOldData)
	TArray<struct FGameModePlayerTaskDataSim>          CompletedTaskList;                                        // 0x0178(0x0010) (ZeroConstructor)
	TMap<int, int>                                     ScoreSource;                                              // 0x0188(0x0050) (ZeroConstructor)
	int                                                AIModelType;                                              // 0x01D8(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                ModelFireCount;                                           // 0x01DC(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                ModelHitCount;                                            // 0x01E0(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                ModelDamageReceived;                                      // 0x01E4(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                ModelJumpCount;                                           // 0x01E8(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                ModelCrouchCount;                                         // 0x01EC(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                ModelProneCount;                                          // 0x01F0(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                ModelShovelCount;                                         // 0x01F4(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                ModelPitchCount;                                          // 0x01F8(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                ModelStopCount;                                           // 0x01FC(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                ModelHeadShotCount;                                       // 0x0200(0x0004) (ZeroConstructor, IsPlainOldData)
	float                                              ModelMoveDistance;                                        // 0x0204(0x0004) (ZeroConstructor, IsPlainOldData)
	float                                              ModelSprintTime;                                          // 0x0208(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                ModelRegenLifeCount;                                      // 0x020C(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                ModelAiLevel;                                             // 0x0210(0x0004) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData01[0x4];                                       // 0x0214(0x0004) MISSED OFFSET
	TArray<int>                                        WeaponIDList;                                             // 0x0218(0x0010) (ZeroConstructor)
	TArray<float>                                      WeaponUseTimeList;                                        // 0x0228(0x0010) (ZeroConstructor)
	TArray<int>                                        WeaponReloadTimeList;                                     // 0x0238(0x0010) (ZeroConstructor)
	int                                                StealKillAI;                                              // 0x0248(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                StealKillPlayer;                                          // 0x024C(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                MobileKills;                                              // 0x0250(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                NonMobileKills;                                           // 0x0254(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                MobileDeaths;                                             // 0x0258(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                NonMobileDeaths;                                          // 0x025C(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                KnockDownTimes;                                           // 0x0260(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                GeneralKnockDownTimes;                                    // 0x0264(0x0004) (ZeroConstructor, IsPlainOldData)
};

// ScriptStruct Gameplay.DeathMatchTeamBattleResultData
// 0x0030
struct FDeathMatchTeamBattleResultData
{
	int                                                TeamID;                                                   // 0x0000(0x0004) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x4];                                       // 0x0004(0x0004) MISSED OFFSET
	struct FString                                     Result;                                                   // 0x0008(0x0010) (ZeroConstructor)
	int                                                TeamRank;                                                 // 0x0018(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                TeamScore;                                                // 0x001C(0x0004) (ZeroConstructor, IsPlainOldData)
	TArray<struct FDeathMatchPlayerBattleResultData>   TeamPlayerResultDatas;                                    // 0x0020(0x0010) (ZeroConstructor)
};

// ScriptStruct Gameplay.DeathMatchBattleResultData
// 0x0028
struct FDeathMatchBattleResultData
{
	EDeathMatchSubModeType                             SubModeType;                                              // 0x0000(0x0001) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x7];                                       // 0x0001(0x0007) MISSED OFFSET
	TArray<struct FDeathMatchTeamBattleResultData>     TeamResultDatas;                                          // 0x0008(0x0010) (ZeroConstructor)
	int                                                PlayerNumber;                                             // 0x0018(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                RealPlayerNumber;                                         // 0x001C(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                PlayTime;                                                 // 0x0020(0x0004) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData01[0x4];                                       // 0x0024(0x0004) MISSED OFFSET
};

// ScriptStruct Gameplay.GameBaseInfo
// 0x0080
struct FGameBaseInfo
{
	struct FString                                     GameSvrId;                                                // 0x0000(0x0010) (ZeroConstructor)
	struct FString                                     GameAppID;                                                // 0x0010(0x0010) (ZeroConstructor)
	struct FString                                     OpenID;                                                   // 0x0020(0x0010) (ZeroConstructor)
	int8_t                                             AreaID;                                                   // 0x0030(0x0001) (ZeroConstructor, IsPlainOldData)
	int8_t                                             PlatID;                                                   // 0x0031(0x0001) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x6];                                       // 0x0032(0x0006) MISSED OFFSET
	struct FString                                     ZoneID;                                                   // 0x0038(0x0010) (ZeroConstructor)
	uint64_t                                           BattleID;                                                 // 0x0048(0x0008) (ZeroConstructor, IsPlainOldData)
	struct FString                                     UserName;                                                 // 0x0050(0x0010) (ZeroConstructor)
	uint64_t                                           RoleID;                                                   // 0x0060(0x0008) (ZeroConstructor, IsPlainOldData)
	int8_t                                             RoleType;                                                 // 0x0068(0x0001) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData01[0x7];                                       // 0x0069(0x0007) MISSED OFFSET
	struct FString                                     PicUrl;                                                   // 0x0070(0x0010) (ZeroConstructor)
};

// ScriptStruct Gameplay.PlayerRestartConfig
// 0x0040
struct FPlayerRestartConfig
{
	EPlayerRestartReason                               Reason;                                                   // 0x0000(0x0001) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0xF];                                       // 0x0001(0x000F) MISSED OFFSET
	struct FTransform                                  RestartTransform;                                         // 0x0010(0x0030) (IsPlainOldData)
};

// ScriptStruct Gameplay.PetDataInfo
// 0x0010
struct FPetDataInfo
{
	int                                                ActionTime;                                               // 0x0000(0x0004) (BlueprintVisible, ZeroConstructor, IsPlainOldData)
	int                                                bJumpWith;                                                // 0x0004(0x0004) (BlueprintVisible, ZeroConstructor, IsPlainOldData)
	int                                                WatchTime;                                                // 0x0008(0x0004) (BlueprintVisible, ZeroConstructor, IsPlainOldData)
	int                                                WatchPlayTime;                                            // 0x000C(0x0004) (BlueprintVisible, ZeroConstructor, IsPlainOldData)
};

// ScriptStruct Gameplay.HitDownPlayerTypeInfoData
// 0x0028
struct FHitDownPlayerTypeInfoData
{
	struct FString                                     PlayerName;                                               // 0x0000(0x0010) (ZeroConstructor)
	struct FString                                     PlayerUID;                                                // 0x0010(0x0010) (ZeroConstructor)
	int                                                DamageType;                                               // 0x0020(0x0004) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x4];                                       // 0x0024(0x0004) MISSED OFFSET
};

// ScriptStruct Gameplay.WeaponKillData
// 0x000C
struct FWeaponKillData
{
	int                                                TotalKillsNum;                                            // 0x0000(0x0004) (BlueprintVisible, ZeroConstructor, IsPlainOldData)
	int                                                KillEnemyNum;                                             // 0x0004(0x0004) (BlueprintVisible, ZeroConstructor, IsPlainOldData)
	bool                                               NeedReportBattleResult;                                   // 0x0008(0x0001) (BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x3];                                       // 0x0009(0x0003) MISSED OFFSET
};

// ScriptStruct Gameplay.SuitSkinUnitFlow
// 0x0020
struct FSuitSkinUnitFlow
{
	uint64_t                                           UID;                                                      // 0x0000(0x0008) (ZeroConstructor, IsPlainOldData)
	int                                                ElapseTime;                                               // 0x0008(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                State;                                                    // 0x000C(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                SuitID;                                                   // 0x0010(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                LocationX;                                                // 0x0014(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                LocationY;                                                // 0x0018(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                LocationZ;                                                // 0x001C(0x0004) (ZeroConstructor, IsPlainOldData)
};

// ScriptStruct Gameplay.SuitSkinFlow
// 0x0010
struct FSuitSkinFlow
{
	TArray<struct FSuitSkinUnitFlow>                   flowList;                                                 // 0x0000(0x0010) (ZeroConstructor)
};

// ScriptStruct Gameplay.TLog_PickUpItemFlow
// 0x0038
struct FTLog_PickUpItemFlow
{
	int                                                ItemSpesificID;                                           // 0x0000(0x0004) (Edit, BlueprintVisible, BlueprintReadOnly, ZeroConstructor, IsPlainOldData)
	int                                                Count;                                                    // 0x0004(0x0004) (Edit, BlueprintVisible, BlueprintReadOnly, ZeroConstructor, IsPlainOldData)
	struct FVector                                     Location;                                                 // 0x0008(0x000C) (Edit, BlueprintVisible, BlueprintReadOnly, IsPlainOldData)
	int                                                SourceType;                                               // 0x0014(0x0004) (Edit, BlueprintVisible, BlueprintReadOnly, ZeroConstructor, IsPlainOldData)
	int                                                AdditionalParam;                                          // 0x0018(0x0004) (Edit, BlueprintVisible, BlueprintReadOnly, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x4];                                       // 0x001C(0x0004) MISSED OFFSET
	struct FDateTime                                   Time;                                                     // 0x0020(0x0008) (Edit, BlueprintVisible, BlueprintReadOnly)
	struct FString                                     TimeStr;                                                  // 0x0028(0x0010) (Edit, BlueprintVisible, BlueprintReadOnly, ZeroConstructor)
};

// ScriptStruct Gameplay.UseItemFlow
// 0x0008
struct FUseItemFlow
{
	int                                                ItemSpesificID;                                           // 0x0000(0x0004) (Edit, BlueprintVisible, BlueprintReadOnly, ZeroConstructor, IsPlainOldData)
	int                                                UseCount;                                                 // 0x0004(0x0004) (Edit, BlueprintVisible, BlueprintReadOnly, ZeroConstructor, IsPlainOldData)
};

// ScriptStruct Gameplay.TLog_PropEquipUnequipFlow
// 0x0018
struct FTLog_PropEquipUnequipFlow
{
	int                                                ItemSpesificID;                                           // 0x0000(0x0004) (Edit, ZeroConstructor, IsPlainOldData)
	ETLog_BackpackEquipmentSlotType                    SlotType;                                                 // 0x0004(0x0001) (Edit, ZeroConstructor, IsPlainOldData)
	bool                                               bEquip;                                                   // 0x0005(0x0001) (Edit, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x2];                                       // 0x0006(0x0002) MISSED OFFSET
	int64_t                                            TimeStamp;                                                // 0x0008(0x0008) (Edit, ZeroConstructor, IsPlainOldData)
	bool                                               IsFromOthers;                                             // 0x0010(0x0001) (Edit, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData01[0x7];                                       // 0x0011(0x0007) MISSED OFFSET
};

// ScriptStruct Gameplay.VehicleDataPerCircle
// 0x001C
struct FVehicleDataPerCircle
{
	int                                                PerCircleIndex;                                           // 0x0000(0x0004) (BlueprintVisible, BlueprintReadOnly, ZeroConstructor, IsPlainOldData)
	float                                              DriveTimePerCircle;                                       // 0x0004(0x0004) (BlueprintVisible, BlueprintReadOnly, ZeroConstructor, IsPlainOldData)
	float                                              DriveDistancePerCircle;                                   // 0x0008(0x0004) (BlueprintVisible, BlueprintReadOnly, ZeroConstructor, IsPlainOldData)
	float                                              DamageAmountPerCircle;                                    // 0x000C(0x0004) (BlueprintVisible, BlueprintReadOnly, ZeroConstructor, IsPlainOldData)
	int                                                RuinedAmountPerCircle;                                    // 0x0010(0x0004) (BlueprintVisible, BlueprintReadOnly, ZeroConstructor, IsPlainOldData)
	int                                                FuelTimesPerCircle;                                       // 0x0014(0x0004) (BlueprintVisible, BlueprintReadOnly, ZeroConstructor, IsPlainOldData)
	float                                              FuelCostPerCircle;                                        // 0x0018(0x0004) (BlueprintVisible, BlueprintReadOnly, ZeroConstructor, IsPlainOldData)
};

// ScriptStruct Gameplay.VehicleDriveDisData
// 0x0030
struct FVehicleDriveDisData
{
	int                                                VehicleType;                                              // 0x0000(0x0004) (BlueprintVisible, BlueprintReadOnly, ZeroConstructor, IsPlainOldData)
	int                                                VehicleUseCount;                                          // 0x0004(0x0004) (BlueprintVisible, BlueprintReadOnly, ZeroConstructor, IsPlainOldData)
	float                                              driveDistance;                                            // 0x0008(0x0004) (BlueprintVisible, BlueprintReadOnly, ZeroConstructor, IsPlainOldData)
	float                                              DriveTimeAsDriver;                                        // 0x000C(0x0004) (BlueprintVisible, BlueprintReadOnly, ZeroConstructor, IsPlainOldData)
	float                                              DriveTime;                                                // 0x0010(0x0004) (BlueprintVisible, BlueprintReadOnly, ZeroConstructor, IsPlainOldData)
	float                                              VehicleJumpDistanceMax;                                   // 0x0014(0x0004) (BlueprintVisible, BlueprintReadOnly, ZeroConstructor, IsPlainOldData)
	float                                              VehicleJumpDistanceMaxWithTeammate;                       // 0x0018(0x0004) (BlueprintVisible, BlueprintReadOnly, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x4];                                       // 0x001C(0x0004) MISSED OFFSET
	TArray<struct FVehicleDataPerCircle>               arrDataPerCircle;                                         // 0x0020(0x0010) (BlueprintVisible, BlueprintReadOnly, ZeroConstructor)
};

// ScriptStruct Gameplay.FlareGunReport
// 0x0010
struct FFlareGunReport
{
	int                                                PickUpNum;                                                // 0x0000(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                FireNum;                                                  // 0x0004(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                CallSuperAirDropSuccessNum;                               // 0x0008(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                CallVehicleDropSuccessNum;                                // 0x000C(0x0004) (ZeroConstructor, IsPlainOldData)
};

// ScriptStruct Gameplay.KillerPlayerTypeInfoData
// 0x0018
struct FKillerPlayerTypeInfoData
{
	int64_t                                            PlayerUID;                                                // 0x0000(0x0008) (ZeroConstructor, IsPlainOldData)
	struct FString                                     PlayerName;                                               // 0x0008(0x0010) (ZeroConstructor)
};

// ScriptStruct Gameplay.ReportCollection
// 0x0008
struct FReportCollection
{
	int                                                item_id;                                                  // 0x0000(0x0004) (BlueprintVisible, BlueprintReadOnly, ZeroConstructor, IsPlainOldData)
	int                                                Count;                                                    // 0x0004(0x0004) (BlueprintVisible, BlueprintReadOnly, ZeroConstructor, IsPlainOldData)
};

// ScriptStruct Gameplay.WeaponDamageRecord
// 0x000C
struct FWeaponDamageRecord
{
	int                                                WeaponID;                                                 // 0x0000(0x0004) (BlueprintVisible, BlueprintReadOnly, ZeroConstructor, IsPlainOldData)
	int                                                KillCount;                                                // 0x0004(0x0004) (ZeroConstructor, IsPlainOldData)
	float                                              Damage;                                                   // 0x0008(0x0004) (BlueprintVisible, BlueprintReadOnly, ZeroConstructor, IsPlainOldData)
};

// ScriptStruct Gameplay.SpecialPickItemState
// 0x0008
struct FSpecialPickItemState
{
	int                                                item_id;                                                  // 0x0000(0x0004) (BlueprintVisible, BlueprintReadOnly, ZeroConstructor, IsPlainOldData)
	bool                                               bIsCollectionCompleted;                                   // 0x0004(0x0001) (BlueprintVisible, BlueprintReadOnly, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x3];                                       // 0x0005(0x0003) MISSED OFFSET
};

// ScriptStruct Gameplay.AreaTriggerRecord
// 0x0008
struct FAreaTriggerRecord
{
	unsigned char                                      AreaType;                                                 // 0x0000(0x0001) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x3];                                       // 0x0001(0x0003) MISSED OFFSET
	int                                                AreaID;                                                   // 0x0004(0x0004) (ZeroConstructor, IsPlainOldData)
};

// ScriptStruct Gameplay.ActivityEventReportData
// 0x0038
struct FActivityEventReportData
{
	int                                                EventId;                                                  // 0x0000(0x0004) (BlueprintVisible, ZeroConstructor, IsPlainOldData)
	int                                                Count;                                                    // 0x0004(0x0004) (BlueprintVisible, ZeroConstructor, IsPlainOldData)
	struct FVector                                     Location;                                                 // 0x0008(0x000C) (BlueprintVisible, IsPlainOldData)
	unsigned char                                      UnknownData00[0x4];                                       // 0x0014(0x0004) MISSED OFFSET
	TArray<int>                                        ActivityAddiList;                                         // 0x0018(0x0010) (BlueprintVisible, ZeroConstructor)
	struct FString                                     ActivityAddiString;                                       // 0x0028(0x0010) (BlueprintVisible, ZeroConstructor)
};

// ScriptStruct Gameplay.RedpackData
// 0x0018
struct FRedpackData
{
	int                                                Count;                                                    // 0x0000(0x0004) (BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x4];                                       // 0x0004(0x0004) MISSED OFFSET
	struct FString                                     RedpackID;                                                // 0x0008(0x0010) (BlueprintVisible, ZeroConstructor)
};

// ScriptStruct Gameplay.DamageKillData
// 0x0008
struct FDamageKillData
{
	int                                                KillNum;                                                  // 0x0000(0x0004) (BlueprintVisible, ZeroConstructor, IsPlainOldData)
	float                                              DamageAmount;                                             // 0x0004(0x0004) (BlueprintVisible, ZeroConstructor, IsPlainOldData)
};

// ScriptStruct Gameplay.EmoteAnimIData
// 0x0008
struct FEmoteAnimIData
{
	int                                                EmoteID;                                                  // 0x0000(0x0004) (BlueprintVisible, ZeroConstructor, IsPlainOldData)
	int                                                EmoteAnimTimes;                                           // 0x0004(0x0004) (BlueprintVisible, ZeroConstructor, IsPlainOldData)
};

// ScriptStruct Gameplay.GiftSentData
// 0x0018
struct FGiftSentData
{
	int                                                GiftID;                                                   // 0x0000(0x0004) (BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x4];                                       // 0x0004(0x0004) MISSED OFFSET
	uint64_t                                           ReceiverUID;                                              // 0x0008(0x0008) (ZeroConstructor, IsPlainOldData)
	int                                                NumberReceived;                                           // 0x0010(0x0004) (BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData01[0x4];                                       // 0x0014(0x0004) MISSED OFFSET
};

// ScriptStruct Gameplay.GiftReceivedData
// 0x0018
struct FGiftReceivedData
{
	int                                                GiftID;                                                   // 0x0000(0x0004) (BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x4];                                       // 0x0004(0x0004) MISSED OFFSET
	uint64_t                                           SenderUID;                                                // 0x0008(0x0008) (ZeroConstructor, IsPlainOldData)
	int                                                NumberReceived;                                           // 0x0010(0x0004) (BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData01[0x4];                                       // 0x0014(0x0004) MISSED OFFSET
};

// ScriptStruct Gameplay.MemoryData
// 0x0028
struct FMemoryData
{
	ERecordType                                        RecordType;                                               // 0x0000(0x0001) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x7];                                       // 0x0001(0x0007) MISSED OFFSET
	TArray<struct FString>                             Value;                                                    // 0x0008(0x0010) (ZeroConstructor)
	TArray<uint16_t>                                   Num;                                                      // 0x0018(0x0010) (ZeroConstructor)
};

// ScriptStruct Gameplay.MemoryDataArray
// 0x0010
struct FMemoryDataArray
{
	TArray<struct FMemoryData>                         MemoryDataArray;                                          // 0x0000(0x0010) (ZeroConstructor)
};

// ScriptStruct Gameplay.EmotionalMemoryData
// 0x0050
struct FEmotionalMemoryData
{
	TMap<int, struct FMemoryDataArray>                 MemoryData;                                               // 0x0000(0x0050) (ZeroConstructor)
};

// ScriptStruct Gameplay.HitFlow
// 0x0030
struct FHitFlow
{
	int                                                AimType;                                                  // 0x0000(0x0004) (ZeroConstructor, IsPlainOldData, RepSkip, RepNotify, Interp, NonTransactional, EditorOnly, NoDestructor, AutoWeak, ContainsInstancedReference, AssetRegistrySearchable, SimpleDisplay, AdvancedDisplay, Protected, BlueprintCallable, BlueprintAuthorityOnly, TextExportTransient, NonPIEDuplicateTransient, ExposeOnSpawn, PersistentInstance, UObjectWrapper, HasGetValueTypeHash, NativeAccessSpecifierPublic, NativeAccessSpecifierProtected, NativeAccessSpecifierPrivate)
	int                                                Distance;                                                 // 0x0004(0x0004) (ZeroConstructor, IsPlainOldData, RepSkip, RepNotify, Interp, NonTransactional, EditorOnly, NoDestructor, AutoWeak, ContainsInstancedReference, AssetRegistrySearchable, SimpleDisplay, AdvancedDisplay, Protected, BlueprintCallable, BlueprintAuthorityOnly, TextExportTransient, NonPIEDuplicateTransient, ExposeOnSpawn, PersistentInstance, UObjectWrapper, HasGetValueTypeHash, NativeAccessSpecifierPublic, NativeAccessSpecifierProtected, NativeAccessSpecifierPrivate)
	int                                                IsKill;                                                   // 0x0008(0x0004) (ZeroConstructor, IsPlainOldData, RepSkip, RepNotify, Interp, NonTransactional, EditorOnly, NoDestructor, AutoWeak, ContainsInstancedReference, AssetRegistrySearchable, SimpleDisplay, AdvancedDisplay, Protected, BlueprintCallable, BlueprintAuthorityOnly, TextExportTransient, NonPIEDuplicateTransient, ExposeOnSpawn, PersistentInstance, UObjectWrapper, HasGetValueTypeHash, NativeAccessSpecifierPublic, NativeAccessSpecifierProtected, NativeAccessSpecifierPrivate)
	float                                              Damage;                                                   // 0x000C(0x0004) (ZeroConstructor, IsPlainOldData, RepSkip, RepNotify, Interp, NonTransactional, EditorOnly, NoDestructor, AutoWeak, ContainsInstancedReference, AssetRegistrySearchable, SimpleDisplay, AdvancedDisplay, Protected, BlueprintCallable, BlueprintAuthorityOnly, TextExportTransient, NonPIEDuplicateTransient, ExposeOnSpawn, PersistentInstance, UObjectWrapper, HasGetValueTypeHash, NativeAccessSpecifierPublic, NativeAccessSpecifierProtected, NativeAccessSpecifierPrivate)
	bool                                               bFallOnGround;                                            // 0x0010(0x0001) (ZeroConstructor, IsPlainOldData, RepSkip, RepNotify, Interp, NonTransactional, EditorOnly, NoDestructor, AutoWeak, ContainsInstancedReference, AssetRegistrySearchable, SimpleDisplay, AdvancedDisplay, Protected, BlueprintCallable, BlueprintAuthorityOnly, TextExportTransient, NonPIEDuplicateTransient, ExposeOnSpawn, PersistentInstance, UObjectWrapper, HasGetValueTypeHash, NativeAccessSpecifierPublic, NativeAccessSpecifierProtected, NativeAccessSpecifierPrivate)
	bool                                               bFallOnGroundPostHit;                                     // 0x0011(0x0001) (ZeroConstructor, IsPlainOldData, RepSkip, RepNotify, Interp, NonTransactional, EditorOnly, NoDestructor, AutoWeak, ContainsInstancedReference, AssetRegistrySearchable, SimpleDisplay, AdvancedDisplay, Protected, BlueprintCallable, BlueprintAuthorityOnly, TextExportTransient, NonPIEDuplicateTransient, ExposeOnSpawn, PersistentInstance, UObjectWrapper, HasGetValueTypeHash, NativeAccessSpecifierPublic, NativeAccessSpecifierProtected, NativeAccessSpecifierPrivate)
	unsigned char                                      UnknownData00[0x6];                                       // 0x0012(0x0006) MISSED OFFSET
	TArray<unsigned char>                              PlayerStates;                                             // 0x0018(0x0010) (ZeroConstructor, RepSkip, RepNotify, Interp, NonTransactional, EditorOnly, NoDestructor, AutoWeak, ContainsInstancedReference, AssetRegistrySearchable, SimpleDisplay, AdvancedDisplay, Protected, BlueprintCallable, BlueprintAuthorityOnly, TextExportTransient, NonPIEDuplicateTransient, ExposeOnSpawn, PersistentInstance, UObjectWrapper, HasGetValueTypeHash, NativeAccessSpecifierPublic, NativeAccessSpecifierProtected, NativeAccessSpecifierPrivate)
	unsigned char                                      HitPos;                                                   // 0x0028(0x0001) (BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData01[0x7];                                       // 0x0029(0x0007) MISSED OFFSET
};

// ScriptStruct Gameplay.WeaponRecord
// 0x0048
struct FWeaponRecord
{
	int                                                WeaponID;                                                 // 0x0000(0x0004) (BlueprintVisible, ZeroConstructor, IsPlainOldData)
	int                                                FireCount;                                                // 0x0004(0x0004) (BlueprintVisible, ZeroConstructor, IsPlainOldData)
	int                                                HitCount;                                                 // 0x0008(0x0004) (BlueprintVisible, ZeroConstructor, IsPlainOldData)
	int                                                KillCount;                                                // 0x000C(0x0004) (ZeroConstructor, IsPlainOldData, RepSkip, RepNotify, Interp, NonTransactional, EditorOnly, NoDestructor, AutoWeak, ContainsInstancedReference, AssetRegistrySearchable, SimpleDisplay, AdvancedDisplay, Protected, BlueprintCallable, BlueprintAuthorityOnly, TextExportTransient, NonPIEDuplicateTransient, ExposeOnSpawn, PersistentInstance, UObjectWrapper, HasGetValueTypeHash, NativeAccessSpecifierPublic, NativeAccessSpecifierProtected, NativeAccessSpecifierPrivate)
	float                                              TotalDamage;                                              // 0x0010(0x0004) (ZeroConstructor, IsPlainOldData, RepSkip, RepNotify, Interp, NonTransactional, EditorOnly, NoDestructor, AutoWeak, ContainsInstancedReference, AssetRegistrySearchable, SimpleDisplay, AdvancedDisplay, Protected, BlueprintCallable, BlueprintAuthorityOnly, TextExportTransient, NonPIEDuplicateTransient, ExposeOnSpawn, PersistentInstance, UObjectWrapper, HasGetValueTypeHash, NativeAccessSpecifierPublic, NativeAccessSpecifierProtected, NativeAccessSpecifierPrivate)
	int                                                ReloadCount;                                              // 0x0014(0x0004) (ZeroConstructor, IsPlainOldData, RepSkip, RepNotify, Interp, NonTransactional, EditorOnly, NoDestructor, AutoWeak, ContainsInstancedReference, AssetRegistrySearchable, SimpleDisplay, AdvancedDisplay, Protected, BlueprintCallable, BlueprintAuthorityOnly, TextExportTransient, NonPIEDuplicateTransient, ExposeOnSpawn, PersistentInstance, UObjectWrapper, HasGetValueTypeHash, NativeAccessSpecifierPublic, NativeAccessSpecifierProtected, NativeAccessSpecifierPrivate)
	unsigned char                                      UnknownData00[0x20];                                      // 0x0018(0x0020) MISSED OFFSET
	TArray<struct FHitFlow>                            HitFlow;                                                  // 0x0038(0x0010) (BlueprintVisible, ZeroConstructor)
};

// ScriptStruct Gameplay.RequestResponseCanShowKillThanksUIContext
// 0x0040
struct FRequestResponseCanShowKillThanksUIContext
{
	bool                                               bCanShow;                                                 // 0x0000(0x0001) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	ECanShowKillThanksUIOperation                      CanShowKillThanksUIOperation;                             // 0x0001(0x0001) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x6];                                       // 0x0002(0x0006) MISSED OFFSET
	class AActor*                                      TombBox;                                                  // 0x0008(0x0008) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	struct FString                                     UID;                                                      // 0x0010(0x0010) (Edit, BlueprintVisible, ZeroConstructor)
	struct FString                                     IconURL;                                                  // 0x0020(0x0010) (Edit, BlueprintVisible, ZeroConstructor)
	int                                                Gender;                                                   // 0x0030(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	int                                                PlatformGender;                                           // 0x0034(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	int                                                SegmentLevel;                                             // 0x0038(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	int                                                PlayerLevel;                                              // 0x003C(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
};

// ScriptStruct Gameplay.RequestResponseKillThanksContext
// 0x0020
struct FRequestResponseKillThanksContext
{
	int                                                Result;                                                   // 0x0000(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x4];                                       // 0x0004(0x0004) MISSED OFFSET
	class AActor*                                      TombBox;                                                  // 0x0008(0x0008) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	struct FString                                     UID;                                                      // 0x0010(0x0010) (Edit, BlueprintVisible, ZeroConstructor)
};

// ScriptStruct Gameplay.TLog_ActivityEventType
// 0x0010
struct FTLog_ActivityEventType
{
	unsigned char                                      ActivityEventID;                                          // 0x0000(0x0001) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x3];                                       // 0x0001(0x0003) MISSED OFFSET
	struct FVector                                     ActivityEventLoc;                                         // 0x0004(0x000C) (Edit, BlueprintVisible, IsPlainOldData)
};

// ScriptStruct Gameplay.LimitItem
// 0x000C
struct FLimitItem
{
	int                                                item_type;                                                // 0x0000(0x0004) (BlueprintVisible, BlueprintReadOnly, ZeroConstructor, IsPlainOldData)
	int                                                SubType;                                                  // 0x0004(0x0004) (BlueprintVisible, BlueprintReadOnly, ZeroConstructor, IsPlainOldData)
	int                                                Num;                                                      // 0x0008(0x0004) (BlueprintVisible, BlueprintReadOnly, ZeroConstructor, IsPlainOldData)
};

// ScriptStruct Gameplay.HomeCoinItem
// 0x0008
struct FHomeCoinItem
{
	int                                                CoinType;                                                 // 0x0000(0x0004) (BlueprintVisible, BlueprintReadOnly, ZeroConstructor, IsPlainOldData)
	int                                                Amount;                                                   // 0x0004(0x0004) (BlueprintVisible, BlueprintReadOnly, ZeroConstructor, IsPlainOldData)
};

// ScriptStruct Gameplay.GameModePlayerExtraParams
// 0x0070
struct FGameModePlayerExtraParams
{
	uint64_t                                           UID;                                                      // 0x0000(0x0008) (ZeroConstructor, IsPlainOldData)
	struct FString                                     LiveID;                                                   // 0x0008(0x0010) (ZeroConstructor)
	int                                                LiveType;                                                 // 0x0018(0x0004) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x4];                                       // 0x001C(0x0004) MISSED OFFSET
	TArray<struct FLimitItem>                          LimitItemList;                                            // 0x0020(0x0010) (ZeroConstructor)
	int8_t                                             AreaID;                                                   // 0x0030(0x0001) (ZeroConstructor, IsPlainOldData)
	int8_t                                             PlatID;                                                   // 0x0031(0x0001) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData01[0x2];                                       // 0x0032(0x0002) MISSED OFFSET
	int                                                OSType;                                                   // 0x0034(0x0004) (ZeroConstructor, IsPlainOldData)
	uint64_t                                           HomeID;                                                   // 0x0038(0x0008) (ZeroConstructor, IsPlainOldData)
	TArray<struct FHomeCoinItem>                       HomeCoinList;                                             // 0x0040(0x0010) (ZeroConstructor)
	uint64_t                                           StoreID;                                                  // 0x0050(0x0008) (ZeroConstructor, IsPlainOldData)
	int64_t                                            PickGambleAirdropExpireTS;                                // 0x0058(0x0008) (ZeroConstructor, IsPlainOldData)
	int                                                KoiHouseMakeWishesTimes;                                  // 0x0060(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                HomeRelation;                                             // 0x0064(0x0004) (ZeroConstructor, IsPlainOldData)
	bool                                               HomeTimeLimitItemWhite;                                   // 0x0068(0x0001) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData02[0x7];                                       // 0x0069(0x0007) MISSED OFFSET
};

// ScriptStruct Gameplay.PVETeammateData
// 0x0060
struct FPVETeammateData
{
	int                                                MonsterKillTotalNum;                                      // 0x0000(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                MonsterHeadShootKillTotalNum;                             // 0x0004(0x0004) (ZeroConstructor, IsPlainOldData)
	float                                              MonsterDamageAmount;                                      // 0x0008(0x0004) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x4];                                       // 0x000C(0x0004) MISSED OFFSET
	TMap<int, int>                                     MonsterKillIDToNum;                                       // 0x0010(0x0050) (ZeroConstructor)
};

// ScriptStruct Gameplay.WeaponDamageKillData
// 0x000C
struct FWeaponDamageKillData
{
	int                                                WeaponID;                                                 // 0x0000(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                KillNum;                                                  // 0x0004(0x0004) (ZeroConstructor, IsPlainOldData)
	float                                              DamageAmount;                                             // 0x0008(0x0004) (ZeroConstructor, IsPlainOldData)
};

// ScriptStruct Gameplay.GameModeTeammateBattleResultData
// 0x0138
struct FGameModeTeammateBattleResultData
{
	struct FString                                     Name;                                                     // 0x0000(0x0010) (ZeroConstructor)
	uint64_t                                           UID;                                                      // 0x0010(0x0008) (ZeroConstructor, IsPlainOldData)
	int                                                Kill;                                                     // 0x0018(0x0004) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x4];                                       // 0x001C(0x0004) MISSED OFFSET
	struct FString                                     State;                                                    // 0x0020(0x0010) (ZeroConstructor)
	float                                              travelDistance;                                           // 0x0030(0x0004) (ZeroConstructor, IsPlainOldData)
	float                                              marchDistance;                                            // 0x0034(0x0004) (ZeroConstructor, IsPlainOldData)
	float                                              driveDistance;                                            // 0x0038(0x0004) (ZeroConstructor, IsPlainOldData)
	float                                              NightMarchDistance;                                       // 0x003C(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                KillWolfNum;                                              // 0x0040(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                OpnedMosnterBoxNum;                                       // 0x0044(0x0004) (ZeroConstructor, IsPlainOldData)
	float                                              DamageAmount;                                             // 0x0048(0x0004) (ZeroConstructor, IsPlainOldData)
	float                                              ShootWeaponDamageAmount;                                  // 0x004C(0x0004) (ZeroConstructor, IsPlainOldData)
	float                                              HealAmount;                                               // 0x0050(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                AssistNum;                                                // 0x0054(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                HitDownOther;                                             // 0x0058(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                HeadShotNum;                                              // 0x005C(0x0004) (ZeroConstructor, IsPlainOldData)
	float                                              surviveTime;                                              // 0x0060(0x0004) (ZeroConstructor, IsPlainOldData)
	float                                              ObserverTime;                                             // 0x0064(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                RevivalNum;                                               // 0x0068(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                BeRevivedNum;                                             // 0x006C(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                rescueTimes;                                              // 0x0070(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                DestroyVehicles;                                          // 0x0074(0x0004) (ZeroConstructor, IsPlainOldData)
	TArray<struct FString>                             KillFlow;                                                 // 0x0078(0x0010) (ZeroConstructor)
	int                                                deduplicate_kill;                                         // 0x0088(0x0004) (ZeroConstructor, IsPlainOldData)
	float                                              OutsideBlueCircleTime;                                    // 0x008C(0x0004) (ZeroConstructor, IsPlainOldData)
	TArray<struct FVehicleDriveDisData>                VehicleDriveDisDataArray;                                 // 0x0090(0x0010) (ZeroConstructor)
	int                                                FirstOpenedAirDropBoxNum;                                 // 0x00A0(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                FirstOpenedMonsterTombBoxNum;                             // 0x00A4(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                FirstOpenedSuperWeaponBoxNum;                             // 0x00A8(0x0004) (ZeroConstructor, IsPlainOldData)
	float                                              HitEnemyHeadAmount;                                       // 0x00AC(0x0004) (ZeroConstructor, IsPlainOldData)
	float                                              TotalBeenDamageAmount;                                    // 0x00B0(0x0004) (ZeroConstructor, IsPlainOldData)
	bool                                               bIsGameTerminator;                                        // 0x00B4(0x0001) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData01[0x3];                                       // 0x00B5(0x0003) MISSED OFFSET
	int                                                GamePlayingTime;                                          // 0x00B8(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                TouchDownAreaID;                                          // 0x00BC(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                TouchDownLocTypeID;                                       // 0x00C0(0x0004) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData02[0x4];                                       // 0x00C4(0x0004) MISSED OFFSET
	struct FString                                     TouchDownObjectName;                                      // 0x00C8(0x0010) (ZeroConstructor)
	TArray<struct FAreaTriggerRecord>                  AreaTriggerRecordList;                                    // 0x00D8(0x0010) (ZeroConstructor)
	int                                                KillerWeaponId;                                           // 0x00E8(0x0004) (ZeroConstructor, IsPlainOldData)
	float                                              KillerDistance;                                           // 0x00EC(0x0004) (ZeroConstructor, IsPlainOldData)
	TArray<struct FPVETeammateData>                    PVETeammateData;                                          // 0x00F0(0x0010) (ZeroConstructor)
	TArray<int>                                        peak_kill_score_list;                                     // 0x0100(0x0010) (ZeroConstructor)
	bool                                               ChangedNameByDS;                                          // 0x0110(0x0001) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData03[0x3];                                       // 0x0111(0x0003) MISSED OFFSET
	int                                                TeamPlayerIndex;                                          // 0x0114(0x0004) (ZeroConstructor, IsPlainOldData)
	TArray<struct FWeaponDamageKillData>               WeaponDamageKillDataList;                                 // 0x0118(0x0010) (ZeroConstructor)
	TArray<struct FWeaponDamageKillData>               GrenadeDamageKillDataList;                                // 0x0128(0x0010) (ZeroConstructor)
};

// ScriptStruct Gameplay.MonsterTreasureBoxData
// 0x0018
struct FMonsterTreasureBoxData
{
	float                                              BoxStartTime;                                             // 0x0000(0x0004) (ZeroConstructor, IsPlainOldData)
	struct FVector                                     BoxLocation;                                              // 0x0004(0x000C) (IsPlainOldData)
	uint64_t                                           BoxStartPlayer;                                           // 0x0010(0x0008) (ZeroConstructor, IsPlainOldData)
};

// ScriptStruct Gameplay.BuildMaterialData
// 0x0008
struct FBuildMaterialData
{
	int                                                MatID;                                                    // 0x0000(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                MatCount;                                                 // 0x0004(0x0004) (ZeroConstructor, IsPlainOldData)
};

// ScriptStruct Gameplay.PVESelfData
// 0x0018
struct FPVESelfData
{
	TArray<struct FString>                             ZombieKillFlow;                                           // 0x0000(0x0010) (ZeroConstructor)
	float                                              DamageFromMonsterAmount;                                  // 0x0010(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                SurvivalSeconds;                                          // 0x0014(0x0004) (ZeroConstructor, IsPlainOldData)
};

// ScriptStruct Gameplay.WeaponSkinKillDetail
// 0x0004
struct FWeaponSkinKillDetail
{
	int                                                kill_counter;                                             // 0x0000(0x0004) (BlueprintVisible, ZeroConstructor, IsPlainOldData)
};

// ScriptStruct Gameplay.GameModePlayerBattleResultData
// 0x0668
struct FGameModePlayerBattleResultData
{
	struct FString                                     Reason;                                                   // 0x0000(0x0010) (ZeroConstructor)
	int                                                RemainingPlayerCount;                                     // 0x0010(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                TotalPlayerCount;                                         // 0x0014(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                RemainingTeamCount;                                       // 0x0018(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                TotalTeamCount;                                           // 0x001C(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                ResumeGamePlayerCount;                                    // 0x0020(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                WaitRevivalPlayerCount;                                   // 0x0024(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                CurAlivePlayerNum;                                        // 0x0028(0x0004) (ZeroConstructor, IsPlainOldData)
	bool                                               IsSolo;                                                   // 0x002C(0x0001) (ZeroConstructor, IsPlainOldData)
	bool                                               IsSafeExit;                                               // 0x002D(0x0001) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x2];                                       // 0x002E(0x0002) MISSED OFFSET
	uint64_t                                           Killer;                                                   // 0x0030(0x0008) (ZeroConstructor, IsPlainOldData)
	struct FString                                     KillerName;                                               // 0x0038(0x0010) (ZeroConstructor)
	TArray<struct FHitDownPlayerTypeInfoData>          HitDownPlayersInfoData;                                   // 0x0048(0x0010) (ZeroConstructor)
	int                                                ShootWeaponShotNum;                                       // 0x0058(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                ShootWeaponShotAndHitPlayerNum;                           // 0x005C(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                HealTimes;                                                // 0x0060(0x0004) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData01[0x4];                                       // 0x0064(0x0004) MISSED OFFSET
	TArray<struct FString>                             KillFlow;                                                 // 0x0068(0x0010) (ZeroConstructor)
	TArray<int>                                        KillsInCircle;                                            // 0x0078(0x0010) (ZeroConstructor)
	float                                              DamageAmountExceptAI;                                     // 0x0088(0x0004) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData02[0x4];                                       // 0x008C(0x0004) MISSED OFFSET
	TArray<struct FTLog_PickUpItemFlow>                TLog_PickUpItemFlowData;                                  // 0x0090(0x0010) (ZeroConstructor)
	int                                                PickupMonsterTombBoxNum;                                  // 0x00A0(0x0004) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData03[0x4];                                       // 0x00A4(0x0004) MISSED OFFSET
	TMap<struct FString, struct FRedpackData>          FireworksRedpackData;                                     // 0x00A8(0x0050) (ZeroConstructor)
	TArray<struct FGiftSentData>                       GiftSentData;                                             // 0x00F8(0x0010) (ZeroConstructor)
	TArray<struct FGiftReceivedData>                   GiftReceivedData;                                         // 0x0108(0x0010) (ZeroConstructor)
	uint64_t                                           parachute_leader_uid;                                     // 0x0118(0x0008) (ZeroConstructor, IsPlainOldData)
	TArray<struct FUseItemFlow>                        UseItemFlow;                                              // 0x0120(0x0010) (ZeroConstructor)
	TMap<int, struct FBackpackLobbyItem>               GenItems;                                                 // 0x0130(0x0050) (ZeroConstructor)
	int                                                destroyVehicleNum;                                        // 0x0180(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                is_escape;                                                // 0x0184(0x0004) (ZeroConstructor, IsPlainOldData)
	TArray<struct FGameModeTeammateBattleResultData>   TeammateList;                                             // 0x0188(0x0010) (ZeroConstructor)
	struct FVector                                     LandLocation;                                             // 0x0198(0x000C) (IsPlainOldData)
	int                                                TopFiveTipsUseResponse;                                   // 0x01A4(0x0004) (ZeroConstructor, IsPlainOldData)
	float                                              SignalHealAmount;                                         // 0x01A8(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                SignalHealCount;                                          // 0x01AC(0x0004) (ZeroConstructor, IsPlainOldData)
	struct FVector                                     DeadLocation;                                             // 0x01B0(0x000C) (IsPlainOldData)
	struct FVector                                     SettleLocation;                                           // 0x01BC(0x000C) (IsPlainOldData)
	struct FString                                     DeadDamangeType;                                          // 0x01C8(0x0010) (ZeroConstructor)
	struct FString                                     DeadTimeStr;                                              // 0x01D8(0x0010) (ZeroConstructor)
	int                                                LeftAlivePlayersWhenDead;                                 // 0x01E8(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                AliveTeammatesNum;                                        // 0x01EC(0x0004) (ZeroConstructor, IsPlainOldData)
	struct FPetDataInfo                                PetDataInfo;                                              // 0x01F0(0x0010)
	struct FString                                     logoutime;                                                // 0x0200(0x0010) (ZeroConstructor)
	float                                              Pronetime;                                                // 0x0210(0x0004) (ZeroConstructor, IsPlainOldData)
	float                                              BeInWaterTime;                                            // 0x0214(0x0004) (ZeroConstructor, IsPlainOldData)
	float                                              SwimmingDistance;                                         // 0x0218(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                BeDownTimes;                                              // 0x021C(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                KnockDownTimes;                                           // 0x0220(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                GeneralKnockDownTimes;                                    // 0x0224(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                TerminateTeamKillNum;                                     // 0x0228(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                BeSavedTimes;                                             // 0x022C(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                PickUpAirDrops;                                           // 0x0230(0x0004) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData04[0x4];                                       // 0x0234(0x0004) MISSED OFFSET
	struct FEquipmentData                              EquipmentData;                                            // 0x0238(0x0080)
	int                                                Rank;                                                     // 0x02B8(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                TotalScore;                                               // 0x02BC(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                FollowState;                                              // 0x02C0(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                InviteTimes;                                              // 0x02C4(0x0004) (ZeroConstructor, IsPlainOldData)
	bool                                               bIsGameTerminator;                                        // 0x02C8(0x0001) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData05[0x3];                                       // 0x02C9(0x0003) MISSED OFFSET
	int                                                GamePlayingTime;                                          // 0x02CC(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                TouchDownAreaID;                                          // 0x02D0(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                TouchDownLocTypeID;                                       // 0x02D4(0x0004) (ZeroConstructor, IsPlainOldData)
	struct FString                                     TouchDownObjectName;                                      // 0x02D8(0x0010) (ZeroConstructor)
	TArray<struct FGameModePlayerTaskDataSim>          CompletedTaskList;                                        // 0x02E8(0x0010) (ZeroConstructor)
	TArray<struct FReportCollection>                   SpecialCollectionList;                                    // 0x02F8(0x0010) (ZeroConstructor)
	TArray<struct FWeaponDamageRecord>                 WeaponDamageRecordList;                                   // 0x0308(0x0010) (ZeroConstructor)
	TArray<int>                                        SecretAreaIDList;                                         // 0x0318(0x0010) (ZeroConstructor)
	int                                                KillNumInVehicle;                                         // 0x0328(0x0004) (ZeroConstructor, IsPlainOldData)
	float                                              TotalSprintDistance;                                      // 0x032C(0x0004) (ZeroConstructor, IsPlainOldData)
	float                                              TotalBeenDamageAmount;                                    // 0x0330(0x0004) (ZeroConstructor, IsPlainOldData)
	float                                              DestroyVehicleWheelNum;                                   // 0x0334(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                BreakDoorNum;                                             // 0x0338(0x0004) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData06[0x4];                                       // 0x033C(0x0004) MISSED OFFSET
	TArray<struct FAreaTriggerRecord>                  AreaTriggerRecordList;                                    // 0x0340(0x0010) (ZeroConstructor)
	TArray<int>                                        BuildFlow;                                                // 0x0350(0x0010) (ZeroConstructor)
	TArray<int>                                        DestroyShelterFlow;                                       // 0x0360(0x0010) (ZeroConstructor)
	float                                              HitShelterDamage;                                         // 0x0370(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                ZombieKilledUsingTraps;                                   // 0x0374(0x0004) (ZeroConstructor, IsPlainOldData)
	float                                              ShelterTakeDamage;                                        // 0x0378(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                PlayerSetLevel;                                           // 0x037C(0x0004) (ZeroConstructor, IsPlainOldData)
	float                                              PlayerSetExp;                                             // 0x0380(0x0004) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData07[0x4];                                       // 0x0384(0x0004) MISSED OFFSET
	TArray<struct FMonsterTreasureBoxData>             MonsterTreasureBoxOpenFlow;                               // 0x0388(0x0010) (ZeroConstructor)
	int                                                MonsterTreasureBoxGetNum;                                 // 0x0398(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                MonsterTreasureBoxDefendNum;                              // 0x039C(0x0004) (ZeroConstructor, IsPlainOldData)
	TArray<struct FBuildMaterialData>                  BuildMaterialGetList;                                     // 0x03A0(0x0010) (ZeroConstructor)
	TArray<struct FBuildMaterialData>                  BuildMaterialUseList;                                     // 0x03B0(0x0010) (ZeroConstructor)
	TArray<struct FUseItemFlow>                        UseSpecificBulletFlow;                                    // 0x03C0(0x0010) (ZeroConstructor)
	int                                                WeaponCreateStuckAutoRecoverNum;                          // 0x03D0(0x0004) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData08[0x4];                                       // 0x03D4(0x0004) MISSED OFFSET
	TArray<struct FPVESelfData>                        PVESelfData;                                              // 0x03D8(0x0010) (ZeroConstructor)
	TArray<struct FActivityEventReportData>            ActivityEventRecordList;                                  // 0x03E8(0x0010) (ZeroConstructor)
	TArray<struct FString>                             DestroyVehicleFlow;                                       // 0x03F8(0x0010) (ZeroConstructor)
	int                                                UseHelicoperNum;                                          // 0x0408(0x0004) (ZeroConstructor, IsPlainOldData)
	float                                              UseHelicoperDistance;                                     // 0x040C(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                UseDragonBoatNum;                                         // 0x0410(0x0004) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      CharmRankIndex;                                           // 0x0414(0x0001) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData09[0x3];                                       // 0x0415(0x0003) MISSED OFFSET
	int                                                DrivingHelicopterTime;                                    // 0x0418(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                InHelicopterTime;                                         // 0x041C(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                ChangedYearBeastWarmScore;                                // 0x0420(0x0004) (ZeroConstructor, IsPlainOldData)
	float                                              GlidingDistance;                                          // 0x0424(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                BreakGlassNum;                                            // 0x0428(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                ClimbObstacleNum;                                         // 0x042C(0x0004) (ZeroConstructor, IsPlainOldData)
	TArray<struct FEmoteAnimIData>                     EmoteAnimIDataArray;                                      // 0x0430(0x0010) (ZeroConstructor)
	int                                                BattleshipDestroiedNum;                                   // 0x0440(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                BattleshipShieldBrokenNum;                                // 0x0444(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                CampToolNum;                                              // 0x0448(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                CallWingPlaneTimes;                                       // 0x044C(0x0004) (ZeroConstructor, IsPlainOldData)
	TMap<int, struct FWeaponSkinKillDetail>            kill_detail;                                              // 0x0450(0x0050) (ZeroConstructor)
	float                                              TotalDamageShieldTake;                                    // 0x04A0(0x0004) (ZeroConstructor, IsPlainOldData)
	bool                                               KilledByMLAI;                                             // 0x04A4(0x0001) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData10[0x3];                                       // 0x04A5(0x0003) MISSED OFFSET
	int                                                Promotion;                                                // 0x04A8(0x0004) (ZeroConstructor, IsPlainOldData)
	bool                                               EnableNewFPPMode;                                         // 0x04AC(0x0001) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData11[0x3];                                       // 0x04AD(0x0003) MISSED OFFSET
	TMap<uint64_t, uint16_t>                           MutualAid;                                                // 0x04B0(0x0050) (ZeroConstructor)
	TMap<uint64_t, uint16_t>                           WhoRescuedMe;                                             // 0x0500(0x0050) (ZeroConstructor)
	TMap<uint64_t, uint16_t>                           IRescuedWhom;                                             // 0x0550(0x0050) (ZeroConstructor)
	TMap<uint64_t, uint16_t>                           WhoRevivedMe;                                             // 0x05A0(0x0050) (ZeroConstructor)
	TMap<uint64_t, uint16_t>                           IRevivedWhom;                                             // 0x05F0(0x0050) (ZeroConstructor)
	int                                                RespawnTimes;                                             // 0x0640(0x0004) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData12[0x4];                                       // 0x0644(0x0004) MISSED OFFSET
	TArray<int64_t>                                    KillerUIDs;                                               // 0x0648(0x0010) (ZeroConstructor)
	TArray<struct FKillerPlayerTypeInfoData>           KillersInfo;                                              // 0x0658(0x0010) (ZeroConstructor)
};

// ScriptStruct Gameplay.TeammateHeroData
// 0x0008
struct FTeammateHeroData
{
	int                                                FinalHeroId;                                              // 0x0000(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                FinalHeroLevel;                                           // 0x0004(0x0004) (ZeroConstructor, IsPlainOldData)
};

// ScriptStruct Gameplay.TLogBaseInfo
// 0x0030
struct FTLogBaseInfo
{
	struct FString                                     OpenID;                                                   // 0x0000(0x0010) (ZeroConstructor)
	int8_t                                             AreaID;                                                   // 0x0010(0x0001) (ZeroConstructor, IsPlainOldData)
	int8_t                                             PlatID;                                                   // 0x0011(0x0001) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x6];                                       // 0x0012(0x0006) MISSED OFFSET
	struct FString                                     ZoneID;                                                   // 0x0018(0x0010) (ZeroConstructor)
	uint64_t                                           BattleID;                                                 // 0x0028(0x0008) (ZeroConstructor, IsPlainOldData)
};

// ScriptStruct Gameplay.GameModePlayerFlowResultData
// 0x0010 (0x0040 - 0x0030)
struct FGameModePlayerFlowResultData : public FTLogBaseInfo
{
	TArray<struct FTLog_PropEquipUnequipFlow>          TLog_PropEquipUnequipFlowData;                            // 0x0030(0x0010) (ZeroConstructor)
};

// ScriptStruct Gameplay.KillAnimalData
// 0x0008
struct FKillAnimalData
{
	unsigned char                                      AnimalType;                                               // 0x0000(0x0001) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x3];                                       // 0x0001(0x0003) MISSED OFFSET
	int                                                KillNum;                                                  // 0x0004(0x0004) (ZeroConstructor, IsPlainOldData)
};

// ScriptStruct Gameplay.GameModePlayerBattleResultData_SuperCold
// 0x0038
struct FGameModePlayerBattleResultData_SuperCold
{
	int                                                MakeFiresNum;                                             // 0x0000(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                DeerBBQNum;                                               // 0x0004(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                ChichenBBQNum;                                            // 0x0008(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                UseKFNum;                                                 // 0x000C(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                UseUAVNum;                                                // 0x0010(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                KFUsingTime;                                              // 0x0014(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                UAVUsingTime;                                             // 0x0018(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                SkateboardUsingCount;                                     // 0x001C(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                SkateboardUsingTime;                                      // 0x0020(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                SkateboardUsingDistance;                                  // 0x0024(0x0004) (ZeroConstructor, IsPlainOldData)
	TArray<struct FKillAnimalData>                     AnimalKillFlow;                                           // 0x0028(0x0010) (ZeroConstructor)
};

// ScriptStruct Gameplay.HeroBaseInfo
// 0x0020
struct FHeroBaseInfo
{
	int                                                MaxLevel;                                                 // 0x0000(0x0004) (BlueprintVisible, BlueprintReadOnly, ZeroConstructor, IsPlainOldData)
	int                                                TimeSeconds;                                              // 0x0004(0x0004) (BlueprintVisible, BlueprintReadOnly, ZeroConstructor, IsPlainOldData)
	int                                                KillCount;                                                // 0x0008(0x0004) (BlueprintVisible, BlueprintReadOnly, ZeroConstructor, IsPlainOldData)
	int                                                TotalDamage;                                              // 0x000C(0x0004) (BlueprintVisible, BlueprintReadOnly, ZeroConstructor, IsPlainOldData)
	int                                                TotalHeal;                                                // 0x0010(0x0004) (BlueprintVisible, BlueprintReadOnly, ZeroConstructor, IsPlainOldData)
	int                                                SaveCount;                                                // 0x0014(0x0004) (BlueprintVisible, BlueprintReadOnly, ZeroConstructor, IsPlainOldData)
	int                                                KillCountInAir;                                           // 0x0018(0x0004) (BlueprintVisible, BlueprintReadOnly, ZeroConstructor, IsPlainOldData)
	int                                                TotalDamageInAir;                                         // 0x001C(0x0004) (BlueprintVisible, BlueprintReadOnly, ZeroConstructor, IsPlainOldData)
};

// ScriptStruct Gameplay.SkillRecordData
// 0x0050
struct FSkillRecordData
{
	TMap<struct FString, int>                          RecordList;                                               // 0x0000(0x0050) (BlueprintVisible, BlueprintReadOnly, ZeroConstructor)
};

// ScriptStruct Gameplay.HeroSkillData
// 0x0078
struct FHeroSkillData
{
	int                                                HeroID;                                                   // 0x0000(0x0004) (BlueprintVisible, BlueprintReadOnly, ZeroConstructor, IsPlainOldData)
	int                                                HeroUsingCount;                                           // 0x0004(0x0004) (BlueprintVisible, BlueprintReadOnly, ZeroConstructor, IsPlainOldData)
	struct FHeroBaseInfo                               HeroRecord;                                               // 0x0008(0x0020) (BlueprintVisible, BlueprintReadOnly)
	TMap<int, struct FSkillRecordData>                 SkillRecords;                                             // 0x0028(0x0050) (BlueprintVisible, BlueprintReadOnly, ZeroConstructor)
};

// ScriptStruct Gameplay.GameModePlayerBattleResultData_Hero
// 0x0068
struct FGameModePlayerBattleResultData_Hero
{
	TArray<struct FHeroSkillData>                      HeroSkillDatas;                                           // 0x0000(0x0010) (ZeroConstructor)
	int                                                FinalHeroId;                                              // 0x0010(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                FinalHeroLevel;                                           // 0x0014(0x0004) (ZeroConstructor, IsPlainOldData)
	TMap<uint64_t, struct FTeammateHeroData>           TeammateDatas;                                            // 0x0018(0x0050) (ZeroConstructor)
};

// ScriptStruct Gameplay.GunMaterialData
// 0x0008
struct FGunMaterialData
{
	int                                                TypeSpecificID;                                           // 0x0000(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                GunMaterialNum;                                           // 0x0004(0x0004) (ZeroConstructor, IsPlainOldData)
};

// ScriptStruct Gameplay.GameModePlayerBattleResultData_GunMaster
// 0x0018
struct FGameModePlayerBattleResultData_GunMaster
{
	TArray<struct FGunMaterialData>                    GunMaterialDatas;                                         // 0x0000(0x0010) (ZeroConstructor)
	int                                                EscapeType;                                               // 0x0010(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                BountyNum;                                                // 0x0014(0x0004) (ZeroConstructor, IsPlainOldData)
};

// ScriptStruct Gameplay.GameModePlayerBattleResultData_BountyHunter
// 0x0020
struct FGameModePlayerBattleResultData_BountyHunter
{
	int                                                DragonBreathCastTimes;                                    // 0x0000(0x0004) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x4];                                       // 0x0004(0x0004) MISSED OFFSET
	TArray<int>                                        PlayerAchievementList;                                    // 0x0008(0x0010) (ZeroConstructor)
	int                                                BountyGold;                                               // 0x0018(0x0004) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData01[0x4];                                       // 0x001C(0x0004) MISSED OFFSET
};

// ScriptStruct Gameplay.HunterRevivalData
// 0x0018
struct FHunterRevivalData
{
	uint32_t                                           RevivalTime;                                              // 0x0000(0x0004) (ZeroConstructor, IsPlainOldData)
	uint32_t                                           RevivalType;                                              // 0x0004(0x0004) (ZeroConstructor, IsPlainOldData)
	struct FString                                     RevivalPosStr;                                            // 0x0008(0x0010) (ZeroConstructor)
};

// ScriptStruct Gameplay.HunterRevivalDataFlow
// 0x0010
struct FHunterRevivalDataFlow
{
	TArray<struct FHunterRevivalData>                  HunterRevivalDatas;                                       // 0x0000(0x0010) (ZeroConstructor)
};

// ScriptStruct Gameplay.NetVirtualItemArray
// 0x00D0
struct FNetVirtualItemArray
{
	TArray<struct FNetRepVirtualItemData>              ItemList;                                                 // 0x0000(0x0010) (ZeroConstructor)
	TMap<struct FItemDefineID, int>                    ArrayIndex;                                               // 0x0010(0x0050) (ZeroConstructor, RepSkip, RepNotify, Interp, NonTransactional, EditorOnly, NoDestructor, AutoWeak, ContainsInstancedReference, AssetRegistrySearchable, SimpleDisplay, AdvancedDisplay, Protected, BlueprintCallable, BlueprintAuthorityOnly, TextExportTransient, NonPIEDuplicateTransient, ExposeOnSpawn, PersistentInstance, UObjectWrapper, HasGetValueTypeHash, NativeAccessSpecifierPublic, NativeAccessSpecifierProtected, NativeAccessSpecifierPrivate)
	TArray<int>                                        UnUsePool;                                                // 0x0060(0x0010) (ZeroConstructor, RepSkip, RepNotify, Interp, NonTransactional, EditorOnly, NoDestructor, AutoWeak, ContainsInstancedReference, AssetRegistrySearchable, SimpleDisplay, AdvancedDisplay, Protected, BlueprintCallable, BlueprintAuthorityOnly, TextExportTransient, NonPIEDuplicateTransient, ExposeOnSpawn, PersistentInstance, UObjectWrapper, HasGetValueTypeHash, NativeAccessSpecifierPublic, NativeAccessSpecifierProtected, NativeAccessSpecifierPrivate)
	TMap<struct FItemDefineID, struct FNetRepVirtualItemData> DirtyPool;                                                // 0x0070(0x0050) (ZeroConstructor, RepSkip, RepNotify, Interp, NonTransactional, EditorOnly, NoDestructor, AutoWeak, ContainsInstancedReference, AssetRegistrySearchable, SimpleDisplay, AdvancedDisplay, Protected, BlueprintCallable, BlueprintAuthorityOnly, TextExportTransient, NonPIEDuplicateTransient, ExposeOnSpawn, PersistentInstance, UObjectWrapper, HasGetValueTypeHash, NativeAccessSpecifierPublic, NativeAccessSpecifierProtected, NativeAccessSpecifierPrivate)
	TArray<struct FNetRepVirtualItemData>              RepItems;                                                 // 0x00C0(0x0010) (ZeroConstructor, RepSkip, RepNotify, Interp, NonTransactional, EditorOnly, NoDestructor, AutoWeak, ContainsInstancedReference, AssetRegistrySearchable, SimpleDisplay, AdvancedDisplay, Protected, BlueprintCallable, BlueprintAuthorityOnly, TextExportTransient, NonPIEDuplicateTransient, ExposeOnSpawn, PersistentInstance, UObjectWrapper, HasGetValueTypeHash, NativeAccessSpecifierPublic, NativeAccessSpecifierProtected, NativeAccessSpecifierPrivate)
};

// ScriptStruct Gameplay.ItemPlaceTab
// 0x0008
struct FItemPlaceTab
{
	struct FName                                       TabName;                                                  // 0x0000(0x0008) (BlueprintVisible, ZeroConstructor, IsPlainOldData)
};

// ScriptStruct Gameplay.ItemCircularTimer
// 0x00A8
struct FItemCircularTimer
{
	unsigned char                                      UnknownData00[0xA8];                                      // 0x0000(0x00A8) MISSED OFFSET
};

// ScriptStruct Gameplay.ItemEquipSlots
// 0x00C0
struct FItemEquipSlots
{
	TArray<struct FName>                               EquipSlotName;                                            // 0x0000(0x0010) (Edit, ZeroConstructor, DisableEditOnInstance, RepSkip, RepNotify, Interp, NonTransactional, EditorOnly, NoDestructor, AutoWeak, ContainsInstancedReference, AssetRegistrySearchable, SimpleDisplay, AdvancedDisplay, Protected, BlueprintCallable, BlueprintAuthorityOnly, TextExportTransient, NonPIEDuplicateTransient, ExposeOnSpawn, PersistentInstance, UObjectWrapper, HasGetValueTypeHash, NativeAccessSpecifierPublic, NativeAccessSpecifierProtected, NativeAccessSpecifierPrivate)
	TMap<struct FName, struct FItemDefineID>           ItemEquipped;                                             // 0x0010(0x0050) (ZeroConstructor, RepSkip, RepNotify, Interp, NonTransactional, EditorOnly, NoDestructor, AutoWeak, ContainsInstancedReference, AssetRegistrySearchable, SimpleDisplay, AdvancedDisplay, Protected, BlueprintCallable, BlueprintAuthorityOnly, TextExportTransient, NonPIEDuplicateTransient, ExposeOnSpawn, PersistentInstance, UObjectWrapper, HasGetValueTypeHash, NativeAccessSpecifierPublic, NativeAccessSpecifierProtected, NativeAccessSpecifierPrivate)
	TMap<struct FName, struct FItemDefineID>           ItemEquippedCrossLine;                                    // 0x0060(0x0050) (ZeroConstructor, RepSkip, RepNotify, Interp, NonTransactional, EditorOnly, NoDestructor, AutoWeak, ContainsInstancedReference, AssetRegistrySearchable, SimpleDisplay, AdvancedDisplay, Protected, BlueprintCallable, BlueprintAuthorityOnly, TextExportTransient, NonPIEDuplicateTransient, ExposeOnSpawn, PersistentInstance, UObjectWrapper, HasGetValueTypeHash, NativeAccessSpecifierPublic, NativeAccessSpecifierProtected, NativeAccessSpecifierPrivate)
	TArray<struct FItemDefineID>                       NetItemEquipped;                                          // 0x00B0(0x0010) (ZeroConstructor)
};

// ScriptStruct Gameplay.UIShowConfig
// 0x00A0
struct FUIShowConfig
{
	bool                                               bUseDefault;                                              // 0x0000(0x0001) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	bool                                               bShowCurrency;                                            // 0x0001(0x0001) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	bool                                               bShowDetails;                                             // 0x0002(0x0001) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	bool                                               bShowNewFlag;                                             // 0x0003(0x0001) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	bool                                               bEnableDefaultSelect;                                     // 0x0004(0x0001) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x3];                                       // 0x0005(0x0003) MISSED OFFSET
	struct FString                                     TitleName;                                                // 0x0008(0x0010) (Edit, BlueprintVisible, ZeroConstructor)
	TArray<struct FName>                               ShowTabs;                                                 // 0x0018(0x0010) (Edit, BlueprintVisible, ZeroConstructor)
	bool                                               bShowAvatarSuitTab;                                       // 0x0028(0x0001) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData01[0x7];                                       // 0x0029(0x0007) MISSED OFFSET
	class UClass*                                      ExtendItemWidget;                                         // 0x0030(0x0008) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	int                                                MultiSelectedItemLimit;                                   // 0x0038(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	int                                                SingleItemCountLimit;                                     // 0x003C(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	struct FScriptDelegate                             ItemChangeDelegate;                                       // 0x0040(0x0010) (Edit, BlueprintVisible, ZeroConstructor, InstancedReference)
	TMap<struct FItemDefineID, int>                    ItemChangeCache;                                          // 0x0050(0x0050) (ZeroConstructor)
};

// ScriptStruct Gameplay.ItemGenerateSpawnClass
// 0x00C0
struct FItemGenerateSpawnClass
{
	int                                                ID;                                                       // 0x0000(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x4];                                       // 0x0004(0x0004) MISSED OFFSET
	class UClass*                                      ItemClass;                                                // 0x0008(0x0008) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	int                                                ItemCount;                                                // 0x0010(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData01[0x4];                                       // 0x0014(0x0004) MISSED OFFSET
	struct FString                                     MetaData;                                                 // 0x0018(0x0010) (Edit, BlueprintVisible, ZeroConstructor)
	struct FString                                     ItemValue;                                                // 0x0028(0x0010) (ZeroConstructor)
	struct FString                                     ItemCategory;                                             // 0x0038(0x0010) (ZeroConstructor)
	bool                                               IsNearItem;                                               // 0x0048(0x0001) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData02[0x3F];                                      // 0x0049(0x003F) MISSED OFFSET
	class AActor*                                      HostActor;                                                // 0x0088(0x0008) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData03[0x30];                                      // 0x0090(0x0030) MISSED OFFSET
};

// ScriptStruct Gameplay.ProjIsExplodeCPPInfo
// 0x0014
struct FProjIsExplodeCPPInfo
{
	bool                                               IsServerAlreadyExplodedCpp;                               // 0x0000(0x0001) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x3];                                       // 0x0001(0x0003) MISSED OFFSET
	struct FVector                                     ServerActorLoc;                                           // 0x0004(0x000C) (Edit, BlueprintVisible, IsPlainOldData)
	bool                                               IsServerAlreadyHidden;                                    // 0x0010(0x0001) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData01[0x3];                                       // 0x0011(0x0003) MISSED OFFSET
};

// ScriptStruct Gameplay.GroupSpotComponentArray
// 0x0018
struct FGroupSpotComponentArray
{
	TEnumAsByte<ESpotGroupType>                        GroupType;                                                // 0x0000(0x0001) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x7];                                       // 0x0001(0x0007) MISSED OFFSET
	TArray<class UGroupSpotSceneComponent*>            AllGroupComponents;                                       // 0x0008(0x0010) (Edit, BlueprintVisible, ExportObject, ZeroConstructor)
};

// ScriptStruct Gameplay.WorldTileSpotArray
// 0x0018
struct FWorldTileSpotArray
{
	int                                                WorldCompositionID;                                       // 0x0000(0x0004) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x4];                                       // 0x0004(0x0004) MISSED OFFSET
	TArray<class USpotSceneComponent*>                 AllSpotComponents;                                        // 0x0008(0x0010) (ExportObject, ZeroConstructor)
};

// ScriptStruct Gameplay.UAESpotDataSerialize
// 0x00B0
struct FUAESpotDataSerialize
{
	unsigned char                                      UnknownData00[0xB0];                                      // 0x0000(0x00B0) MISSED OFFSET
};

// ScriptStruct Gameplay.UAEWindowRepData
// 0x0050
struct FUAEWindowRepData
{
	struct FTransform                                  Transform;                                                // 0x0000(0x0030) (IsPlainOldData)
	struct FString                                     PathToLoad;                                               // 0x0030(0x0010) (ZeroConstructor)
	int                                                ID;                                                       // 0x0040(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	bool                                               bBroken;                                                  // 0x0044(0x0001) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x3];                                       // 0x0045(0x0003) MISSED OFFSET
	class APawn*                                       LastInstigatorPawn;                                       // 0x0048(0x0008) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
};

// ScriptStruct Gameplay.UAESpawnActorParam
// 0x0090
struct FUAESpawnActorParam
{
	int                                                TemplateID;                                               // 0x0000(0x0004) (BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x4];                                       // 0x0004(0x0004) MISSED OFFSET
	class UClass*                                      ActorClass;                                               // 0x0008(0x0008) (BlueprintVisible, ZeroConstructor, IsPlainOldData)
	struct FVector                                     SpawnLocation;                                            // 0x0010(0x000C) (BlueprintVisible, IsPlainOldData)
	struct FRotator                                    SpawnRotator;                                             // 0x001C(0x000C) (BlueprintVisible, IsPlainOldData)
	struct FVector                                     SpawnOffsetLoc;                                           // 0x0028(0x000C) (BlueprintVisible, IsPlainOldData)
	ESpawnActorCollisionHandlingMethod                 CollisionHandling;                                        // 0x0034(0x0001) (BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData01[0x3];                                       // 0x0035(0x0003) MISSED OFFSET
	float                                              RandomRadius;                                             // 0x0038(0x0004) (BlueprintVisible, ZeroConstructor, IsPlainOldData)
	bool                                               RandomRotYaw;                                             // 0x003C(0x0001) (BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData02[0x3];                                       // 0x003D(0x0003) MISSED OFFSET
	TArray<class UClass*>                              TraceAvoidClass;                                          // 0x0040(0x0010) (BlueprintVisible, ZeroConstructor)
	class AActor*                                      Owner;                                                    // 0x0050(0x0008) (BlueprintVisible, ZeroConstructor, IsPlainOldData)
	class APawn*                                       Instigator;                                               // 0x0058(0x0008) (BlueprintVisible, ZeroConstructor, IsPlainOldData)
	struct FString                                     MakerName;                                                // 0x0060(0x0010) (BlueprintVisible, ZeroConstructor)
	bool                                               IsTracePos;                                               // 0x0070(0x0001) (BlueprintVisible, ZeroConstructor, IsPlainOldData)
	bool                                               IsHalfCapsulePull;                                        // 0x0071(0x0001) (BlueprintVisible, ZeroConstructor, IsPlainOldData)
	TEnumAsByte<EActorSpawnType>                       SpawnType;                                                // 0x0072(0x0001) (BlueprintVisible, ZeroConstructor, IsPlainOldData)
	TEnumAsByte<ECollisionChannel>                     FindFloorLocChannel;                                      // 0x0073(0x0001) (BlueprintVisible, ZeroConstructor, IsPlainOldData)
	int                                                ZTraceOffset;                                             // 0x0074(0x0004) (BlueprintVisible, ZeroConstructor, IsPlainOldData)
	int                                                MonsterBornType;                                          // 0x0078(0x0004) (BlueprintVisible, ZeroConstructor, IsPlainOldData)
	int                                                MonsterFrontBornType;                                     // 0x007C(0x0004) (BlueprintVisible, ZeroConstructor, IsPlainOldData)
	EFeatureSetType                                    FeatureSetType;                                           // 0x0080(0x0001) (BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData03[0xF];                                       // 0x0081(0x000F) MISSED OFFSET
};

// ScriptStruct Gameplay.CharacterAnimTypeAsynLoadedPhaseData
// 0x0060
struct FCharacterAnimTypeAsynLoadedPhaseData
{
	struct FString                                     PhaseName;                                                // 0x0000(0x0010) (Edit, BlueprintVisible, ZeroConstructor)
	unsigned char                                      UnknownData00[0x50];                                      // 0x0010(0x0050) UNKNOWN PROPERTY: MapProperty Gameplay.CharacterAnimTypeAsynLoadedPhaseData.PhaseAnimSoftPtr
};

// ScriptStruct Gameplay.CharacterAsynLoadedTypeAnim
// 0x0078
struct FCharacterAsynLoadedTypeAnim
{
	TEnumAsByte<ECharacterAnimTypeAsynLoaded>          AnimTypeAsynLoaded;                                       // 0x0000(0x0001) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x7];                                       // 0x0001(0x0007) MISSED OFFSET
	struct FString                                     AnimsCatorgeryName;                                       // 0x0008(0x0010) (Edit, BlueprintVisible, ZeroConstructor)
	struct FCharacterAnimTypeAsynLoadedPhaseData       Anim;                                                     // 0x0018(0x0060) (Edit, BlueprintVisible)
};

// ScriptStruct Gameplay.ExtraAnimDataRecord
// 0x0018
struct FExtraAnimDataRecord
{
	int                                                AnimLayer;                                                // 0x0000(0x0004) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x4];                                       // 0x0004(0x0004) MISSED OFFSET
	TArray<class UExtraAnimDataConfigBase*>            AnimDataConfigs;                                          // 0x0008(0x0010) (ZeroConstructor)
};

// ScriptStruct Gameplay.ExtraAnimDataRecordArray
// 0x0010
struct FExtraAnimDataRecordArray
{
	TArray<struct FExtraAnimDataRecord>                AnimDataRecordArray;                                      // 0x0000(0x0010) (BlueprintVisible, ZeroConstructor)
};

// ScriptStruct Gameplay.AnimAdditiveParams
// 0x0070
struct FAnimAdditiveParams
{
	bool                                               bUseCopyMotion;                                           // 0x0000(0x0001) (Edit, BlueprintVisible, ZeroConstructor, DisableEditOnInstance, IsPlainOldData)
	unsigned char                                      UnknownData00[0x3];                                       // 0x0001(0x0003) MISSED OFFSET
	struct FRotator                                    TranslationOffset;                                        // 0x0004(0x000C) (Edit, BlueprintVisible, DisableEditOnInstance, IsPlainOldData)
	struct FRotator                                    RotationOffset;                                           // 0x0010(0x000C) (Edit, BlueprintVisible, DisableEditOnInstance, IsPlainOldData)
	struct FVector                                     RotationPivot;                                            // 0x001C(0x000C) (Edit, BlueprintVisible, DisableEditOnInstance, IsPlainOldData)
	struct FVector                                     TranslationScale;                                         // 0x0028(0x000C) (Edit, BlueprintVisible, DisableEditOnInstance, IsPlainOldData)
	float                                              RotationScale;                                            // 0x0034(0x0004) (Edit, BlueprintVisible, ZeroConstructor, DisableEditOnInstance, IsPlainOldData)
	class UCurveVector*                                TranslationRemapCurve;                                    // 0x0038(0x0008) (Edit, BlueprintVisible, ZeroConstructor, DisableEditOnInstance, IsPlainOldData)
	class UCurveFloat*                                 RotationRemapCurve;                                       // 0x0040(0x0008) (Edit, BlueprintVisible, ZeroConstructor, DisableEditOnInstance, IsPlainOldData)
	bool                                               bFixSprintRootRotation;                                   // 0x0048(0x0001) (Edit, BlueprintVisible, ZeroConstructor, DisableEditOnInstance, IsPlainOldData)
	unsigned char                                      UnknownData01[0x3];                                       // 0x0049(0x0003) MISSED OFFSET
	float                                              ArmMeshSpaceAlpha_L;                                      // 0x004C(0x0004) (Edit, BlueprintVisible, ZeroConstructor, DisableEditOnInstance, IsPlainOldData)
	float                                              ArmMeshSpaceAlpha_R;                                      // 0x0050(0x0004) (Edit, BlueprintVisible, ZeroConstructor, DisableEditOnInstance, IsPlainOldData)
	float                                              ArmSwayAlpha_L;                                           // 0x0054(0x0004) (Edit, BlueprintVisible, ZeroConstructor, DisableEditOnInstance, IsPlainOldData)
	float                                              ArmSwayAlpha_R;                                           // 0x0058(0x0004) (Edit, BlueprintVisible, ZeroConstructor, DisableEditOnInstance, IsPlainOldData)
	float                                              HandAlpha_L;                                              // 0x005C(0x0004) (Edit, BlueprintVisible, ZeroConstructor, DisableEditOnInstance, IsPlainOldData)
	float                                              HandAlpha_R;                                              // 0x0060(0x0004) (Edit, BlueprintVisible, ZeroConstructor, DisableEditOnInstance, IsPlainOldData)
	bool                                               bUseHandIK;                                               // 0x0064(0x0001) (Edit, BlueprintVisible, ZeroConstructor, DisableEditOnInstance, IsPlainOldData)
	unsigned char                                      UnknownData02[0x3];                                       // 0x0065(0x0003) MISSED OFFSET
	float                                              HandIKAlpha_L;                                            // 0x0068(0x0004) (Edit, BlueprintVisible, ZeroConstructor, DisableEditOnInstance, IsPlainOldData)
	float                                              HandIKAlpha_R;                                            // 0x006C(0x0004) (Edit, BlueprintVisible, ZeroConstructor, DisableEditOnInstance, IsPlainOldData)
};

// ScriptStruct Gameplay.AreaDuplicationConfig
// 0x0010
struct FAreaDuplicationConfig
{
	struct FName                                       AreaName;                                                 // 0x0000(0x0008) (Edit, BlueprintVisible, BlueprintReadOnly, ZeroConstructor, IsPlainOldData)
	float                                              VerticalSize;                                             // 0x0008(0x0004) (Edit, BlueprintVisible, BlueprintReadOnly, ZeroConstructor, DisableEditOnInstance, IsPlainOldData)
	unsigned char                                      UnknownData00[0x4];                                       // 0x000C(0x0004) MISSED OFFSET
};

// ScriptStruct Gameplay.AreaDuplicationID
// 0x0010
struct FAreaDuplicationID
{
	unsigned char                                      UnknownData00[0x10];                                      // 0x0000(0x0010) MISSED OFFSET
};

// ScriptStruct Gameplay.SpecialPickInfo
// 0x000C
struct FSpecialPickInfo
{
	int                                                item_id;                                                  // 0x0000(0x0004) (BlueprintVisible, BlueprintReadOnly, ZeroConstructor, IsPlainOldData)
	int                                                cur_count;                                                // 0x0004(0x0004) (BlueprintVisible, BlueprintReadOnly, ZeroConstructor, IsPlainOldData)
	int                                                total_count;                                              // 0x0008(0x0004) (BlueprintVisible, BlueprintReadOnly, ZeroConstructor, IsPlainOldData)
};

// ScriptStruct Gameplay.BackpackMemento
// 0x0010
struct FBackpackMemento
{
	TArray<unsigned char>                              PropertyBytes;                                            // 0x0000(0x0010) (ZeroConstructor)
};

// ScriptStruct Gameplay.BattleItemNetNew
// 0x0080
struct FBattleItemNetNew
{
	struct FItemDefineIDNet                            DefineIDNet;                                              // 0x0000(0x0010)
	unsigned char                                      UnknownData00[0x18];                                      // 0x0010(0x0018) MISSED OFFSET
	int                                                Count;                                                    // 0x0028(0x0004) (ZeroConstructor, IsPlainOldData)
	bool                                               bEquipping;                                               // 0x002C(0x0001) (ZeroConstructor, IsPlainOldData)
	bool                                               bCanBeClientHandle;                                       // 0x002D(0x0001) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData01[0x2];                                       // 0x002E(0x0002) MISSED OFFSET
	TArray<struct FBattleItemAdditionalData>           AdditionalData;                                           // 0x0030(0x0010) (ZeroConstructor)
	struct FBattleItemTimeLimitData                    TimeLimitData;                                            // 0x0040(0x0008)
	TArray<struct FItemAssociationNet>                 AssociationsNet;                                          // 0x0048(0x0010) (ZeroConstructor)
	TArray<struct FItemAssociation>                    Associations;                                             // 0x0058(0x0010) (ZeroConstructor, RepSkip, RepNotify, Interp, NonTransactional, EditorOnly, NoDestructor, AutoWeak, ContainsInstancedReference, AssetRegistrySearchable, SimpleDisplay, AdvancedDisplay, Protected, BlueprintCallable, BlueprintAuthorityOnly, TextExportTransient, NonPIEDuplicateTransient, ExposeOnSpawn, PersistentInstance, UObjectWrapper, HasGetValueTypeHash, NativeAccessSpecifierPublic, NativeAccessSpecifierProtected, NativeAccessSpecifierPrivate)
	int                                                ExpireTime;                                               // 0x0068(0x0004) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      IsNew;                                                    // 0x006C(0x0001) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData02[0x3];                                       // 0x006D(0x0003) MISSED OFFSET
	TArray<struct FAdditionProperty>                   AdditionProperties;                                       // 0x0070(0x0010) (BlueprintVisible, BlueprintReadOnly, ZeroConstructor)
};

// ScriptStruct Gameplay.NetArrayUnitNew
// 0x0088
struct FNetArrayUnitNew
{
	struct FBattleItemNetNew                           Unit;                                                     // 0x0000(0x0080)
	bool                                               markDelete;                                               // 0x0080(0x0001) (ZeroConstructor, IsPlainOldData)
	EBattleItemRepType                                 ItemRepType;                                              // 0x0081(0x0001) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      ItemUpdateStamp;                                          // 0x0082(0x0001) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x5];                                       // 0x0083(0x0005) MISSED OFFSET
};

// ScriptStruct Gameplay.NetArrayUnUsePool
// 0x0060
struct FNetArrayUnUsePool
{
	TArray<int>                                        ArrayPool;                                                // 0x0000(0x0010) (ZeroConstructor, RepSkip, RepNotify, Interp, NonTransactional, EditorOnly, NoDestructor, AutoWeak, ContainsInstancedReference, AssetRegistrySearchable, SimpleDisplay, AdvancedDisplay, Protected, BlueprintCallable, BlueprintAuthorityOnly, TextExportTransient, NonPIEDuplicateTransient, ExposeOnSpawn, PersistentInstance, UObjectWrapper, HasGetValueTypeHash, NativeAccessSpecifierPublic, NativeAccessSpecifierProtected, NativeAccessSpecifierPrivate)
	unsigned char                                      UnknownData00[0x50];                                      // 0x0010(0x0050) MISSED OFFSET
};

// ScriptStruct Gameplay.NetRPCItemSerializer
// 0x0118
struct FNetRPCItemSerializer
{
	struct FNetArrayUnitNew                            NetItemNew;                                               // 0x0000(0x0088)
	struct FNetArrayUnitNew                            NetItemOld;                                               // 0x0088(0x0088)
	uint16_t                                           ChangeFlag;                                               // 0x0110(0x0002) (ZeroConstructor, IsPlainOldData)
	bool                                               bFirstRep;                                                // 0x0112(0x0001) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x5];                                       // 0x0113(0x0005) MISSED OFFSET
};

// ScriptStruct Gameplay.NetRPCItemArraySerializer
// 0x0030
struct FNetRPCItemArraySerializer
{
	TArray<struct FNetRPCItemSerializer>               NetItems;                                                 // 0x0000(0x0010) (ZeroConstructor)
	TArray<struct FItemDefineID>                       NetItemsSerialized;                                       // 0x0010(0x0010) (ZeroConstructor, RepSkip, RepNotify, Interp, NonTransactional, EditorOnly, NoDestructor, AutoWeak, ContainsInstancedReference, AssetRegistrySearchable, SimpleDisplay, AdvancedDisplay, Protected, BlueprintCallable, BlueprintAuthorityOnly, TextExportTransient, NonPIEDuplicateTransient, ExposeOnSpawn, PersistentInstance, UObjectWrapper, HasGetValueTypeHash, NativeAccessSpecifierPublic, NativeAccessSpecifierProtected, NativeAccessSpecifierPrivate)
	TWeakObjectPtr<class UBackpackComponent>           OwnerBackpack;                                            // 0x0020(0x0008) (ExportObject, ZeroConstructor, InstancedReference, IsPlainOldData, RepSkip, RepNotify, Interp, NonTransactional, EditorOnly, NoDestructor, AutoWeak, ContainsInstancedReference, AssetRegistrySearchable, SimpleDisplay, AdvancedDisplay, Protected, BlueprintCallable, BlueprintAuthorityOnly, TextExportTransient, NonPIEDuplicateTransient, ExposeOnSpawn, PersistentInstance, UObjectWrapper, HasGetValueTypeHash, NativeAccessSpecifierPublic, NativeAccessSpecifierProtected, NativeAccessSpecifierPrivate)
	bool                                               bCheckHash;                                               // 0x0028(0x0001) (ZeroConstructor, IsPlainOldData, RepSkip, RepNotify, Interp, NonTransactional, EditorOnly, NoDestructor, AutoWeak, ContainsInstancedReference, AssetRegistrySearchable, SimpleDisplay, AdvancedDisplay, Protected, BlueprintCallable, BlueprintAuthorityOnly, TextExportTransient, NonPIEDuplicateTransient, ExposeOnSpawn, PersistentInstance, UObjectWrapper, HasGetValueTypeHash, NativeAccessSpecifierPublic, NativeAccessSpecifierProtected, NativeAccessSpecifierPrivate)
	unsigned char                                      UnknownData00[0x3];                                       // 0x0029(0x0003) MISSED OFFSET
	uint32_t                                           Hash;                                                     // 0x002C(0x0004) (ZeroConstructor, IsPlainOldData, RepSkip, RepNotify, Interp, NonTransactional, EditorOnly, NoDestructor, AutoWeak, ContainsInstancedReference, AssetRegistrySearchable, SimpleDisplay, AdvancedDisplay, Protected, BlueprintCallable, BlueprintAuthorityOnly, TextExportTransient, NonPIEDuplicateTransient, ExposeOnSpawn, PersistentInstance, UObjectWrapper, HasGetValueTypeHash, NativeAccessSpecifierPublic, NativeAccessSpecifierProtected, NativeAccessSpecifierPrivate)
};

// ScriptStruct Gameplay.IncNetArrayNew
// 0x01A8
struct FIncNetArrayNew
{
	TArray<struct FNetArrayUnitNew>                    IncArray;                                                 // 0x0000(0x0010) (ZeroConstructor)
	TMap<struct FItemDefineID, int>                    ArrayIndex;                                               // 0x0010(0x0050) (ZeroConstructor, RepSkip, RepNotify, Interp, NonTransactional, EditorOnly, NoDestructor, AutoWeak, ContainsInstancedReference, AssetRegistrySearchable, SimpleDisplay, AdvancedDisplay, Protected, BlueprintCallable, BlueprintAuthorityOnly, TextExportTransient, NonPIEDuplicateTransient, ExposeOnSpawn, PersistentInstance, UObjectWrapper, HasGetValueTypeHash, NativeAccessSpecifierPublic, NativeAccessSpecifierProtected, NativeAccessSpecifierPrivate)
	struct FNetArrayUnUsePool                          UnUsePool;                                                // 0x0060(0x0060) (RepSkip, RepNotify, Interp, NonTransactional, EditorOnly, NoDestructor, AutoWeak, ContainsInstancedReference, AssetRegistrySearchable, SimpleDisplay, AdvancedDisplay, Protected, BlueprintCallable, BlueprintAuthorityOnly, TextExportTransient, NonPIEDuplicateTransient, ExposeOnSpawn, PersistentInstance, UObjectWrapper, HasGetValueTypeHash, NativeAccessSpecifierPublic, NativeAccessSpecifierProtected, NativeAccessSpecifierPrivate)
	TMap<struct FItemDefineID, struct FNetArrayUnitNew> DirtyPool;                                                // 0x00C0(0x0050) (ZeroConstructor, RepSkip, RepNotify, Interp, NonTransactional, EditorOnly, NoDestructor, AutoWeak, ContainsInstancedReference, AssetRegistrySearchable, SimpleDisplay, AdvancedDisplay, Protected, BlueprintCallable, BlueprintAuthorityOnly, TextExportTransient, NonPIEDuplicateTransient, ExposeOnSpawn, PersistentInstance, UObjectWrapper, HasGetValueTypeHash, NativeAccessSpecifierPublic, NativeAccessSpecifierProtected, NativeAccessSpecifierPrivate)
	TArray<struct FNetArrayUnitNew>                    RepItems;                                                 // 0x0110(0x0010) (ZeroConstructor, RepSkip, RepNotify, Interp, NonTransactional, EditorOnly, NoDestructor, AutoWeak, ContainsInstancedReference, AssetRegistrySearchable, SimpleDisplay, AdvancedDisplay, Protected, BlueprintCallable, BlueprintAuthorityOnly, TextExportTransient, NonPIEDuplicateTransient, ExposeOnSpawn, PersistentInstance, UObjectWrapper, HasGetValueTypeHash, NativeAccessSpecifierPublic, NativeAccessSpecifierProtected, NativeAccessSpecifierPrivate)
	TMap<struct FItemDefineID, struct FNetRPCItemSerializer> RPCRepHistory;                                            // 0x0120(0x0050) (ZeroConstructor, RepSkip, RepNotify, Interp, NonTransactional, EditorOnly, NoDestructor, AutoWeak, ContainsInstancedReference, AssetRegistrySearchable, SimpleDisplay, AdvancedDisplay, Protected, BlueprintCallable, BlueprintAuthorityOnly, TextExportTransient, NonPIEDuplicateTransient, ExposeOnSpawn, PersistentInstance, UObjectWrapper, HasGetValueTypeHash, NativeAccessSpecifierPublic, NativeAccessSpecifierProtected, NativeAccessSpecifierPrivate)
	struct FNetRPCItemArraySerializer                  RepItemsOpt;                                              // 0x0170(0x0030) (RepSkip, RepNotify, Interp, NonTransactional, EditorOnly, NoDestructor, AutoWeak, ContainsInstancedReference, AssetRegistrySearchable, SimpleDisplay, AdvancedDisplay, Protected, BlueprintCallable, BlueprintAuthorityOnly, TextExportTransient, NonPIEDuplicateTransient, ExposeOnSpawn, PersistentInstance, UObjectWrapper, HasGetValueTypeHash, NativeAccessSpecifierPublic, NativeAccessSpecifierProtected, NativeAccessSpecifierPrivate)
	bool                                               bOpenNetDirtyPool;                                        // 0x01A0(0x0001) (ZeroConstructor, IsPlainOldData, RepSkip, RepNotify, Interp, NonTransactional, EditorOnly, NoDestructor, AutoWeak, ContainsInstancedReference, AssetRegistrySearchable, SimpleDisplay, AdvancedDisplay, Protected, BlueprintCallable, BlueprintAuthorityOnly, TextExportTransient, NonPIEDuplicateTransient, ExposeOnSpawn, PersistentInstance, UObjectWrapper, HasGetValueTypeHash, NativeAccessSpecifierPublic, NativeAccessSpecifierProtected, NativeAccessSpecifierPrivate)
	unsigned char                                      UnknownData00[0x7];                                       // 0x01A1(0x0007) MISSED OFFSET
};

// ScriptStruct Gameplay.Suit_WearInfo
// 0x0068
struct FSuit_WearInfo
{
	TArray<struct FGameModePlayer_WearItem>            EquipedSkinList;                                          // 0x0000(0x0010) (BlueprintVisible, ZeroConstructor)
	TArray<struct FGameModePlayer_WearItem>            EquipedPendantList;                                       // 0x0010(0x0010) (BlueprintVisible, ZeroConstructor, RepSkip, RepNotify, Interp, NonTransactional, EditorOnly, NoDestructor, AutoWeak, ContainsInstancedReference, AssetRegistrySearchable, SimpleDisplay, AdvancedDisplay, Protected, BlueprintCallable, BlueprintAuthorityOnly, TextExportTransient, NonPIEDuplicateTransient, ExposeOnSpawn, PersistentInstance, UObjectWrapper, HasGetValueTypeHash, NativeAccessSpecifierPublic, NativeAccessSpecifierProtected, NativeAccessSpecifierPrivate)
	TArray<struct FGameModePlayer_WearItem>            WeaponPendantList;                                        // 0x0020(0x0010) (BlueprintVisible, ZeroConstructor, RepSkip, RepNotify, Interp, NonTransactional, EditorOnly, NoDestructor, AutoWeak, ContainsInstancedReference, AssetRegistrySearchable, SimpleDisplay, AdvancedDisplay, Protected, BlueprintCallable, BlueprintAuthorityOnly, TextExportTransient, NonPIEDuplicateTransient, ExposeOnSpawn, PersistentInstance, UObjectWrapper, HasGetValueTypeHash, NativeAccessSpecifierPublic, NativeAccessSpecifierProtected, NativeAccessSpecifierPrivate)
	TArray<struct FGameModePlayerItem>                 WeaponAttachmentAvatarList;                               // 0x0030(0x0010) (BlueprintVisible, ZeroConstructor, RepSkip, RepNotify, Interp, NonTransactional, EditorOnly, NoDestructor, AutoWeak, ContainsInstancedReference, AssetRegistrySearchable, SimpleDisplay, AdvancedDisplay, Protected, BlueprintCallable, BlueprintAuthorityOnly, TextExportTransient, NonPIEDuplicateTransient, ExposeOnSpawn, PersistentInstance, UObjectWrapper, HasGetValueTypeHash, NativeAccessSpecifierPublic, NativeAccessSpecifierProtected, NativeAccessSpecifierPrivate)
	TArray<struct FGameModePlayerItem>                 WeaponSkinAvatarList;                                     // 0x0040(0x0010) (BlueprintVisible, ZeroConstructor, RepSkip, RepNotify, Interp, NonTransactional, EditorOnly, NoDestructor, AutoWeak, ContainsInstancedReference, AssetRegistrySearchable, SimpleDisplay, AdvancedDisplay, Protected, BlueprintCallable, BlueprintAuthorityOnly, TextExportTransient, NonPIEDuplicateTransient, ExposeOnSpawn, PersistentInstance, UObjectWrapper, HasGetValueTypeHash, NativeAccessSpecifierPublic, NativeAccessSpecifierProtected, NativeAccessSpecifierPrivate)
	TArray<struct FGameModePlayerItem>                 WeaponSkinAbilityList;                                    // 0x0050(0x0010) (BlueprintVisible, ZeroConstructor, RepSkip, RepNotify, Interp, NonTransactional, EditorOnly, NoDestructor, AutoWeak, ContainsInstancedReference, AssetRegistrySearchable, SimpleDisplay, AdvancedDisplay, Protected, BlueprintCallable, BlueprintAuthorityOnly, TextExportTransient, NonPIEDuplicateTransient, ExposeOnSpawn, PersistentInstance, UObjectWrapper, HasGetValueTypeHash, NativeAccessSpecifierPublic, NativeAccessSpecifierProtected, NativeAccessSpecifierPrivate)
	int                                                WeaponSkinAvatarListCount;                                // 0x0060(0x0004) (BlueprintVisible, BlueprintReadOnly, ZeroConstructor, IsPlainOldData)
	int                                                VehicleSkinAvatarListCount;                               // 0x0064(0x0004) (BlueprintVisible, BlueprintReadOnly, ZeroConstructor, IsPlainOldData)
};

// ScriptStruct Gameplay.SuitSkinUnit
// 0x0188
struct FSuitSkinUnit
{
	int                                                stype_type;                                               // 0x0000(0x0004) (BlueprintVisible, BlueprintReadOnly, ZeroConstructor, IsPlainOldData)
	int                                                Slot;                                                     // 0x0004(0x0004) (BlueprintVisible, BlueprintReadOnly, ZeroConstructor, IsPlainOldData)
	int                                                style_id;                                                 // 0x0008(0x0004) (BlueprintVisible, BlueprintReadOnly, ZeroConstructor, IsPlainOldData)
	bool                                               lock;                                                     // 0x000C(0x0001) (BlueprintVisible, BlueprintReadOnly, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x3];                                       // 0x000D(0x0003) MISSED OFFSET
	TArray<struct FItemDefineID>                       ItemDefineList;                                           // 0x0010(0x0010) (BlueprintVisible, BlueprintReadOnly, ZeroConstructor)
	struct FGameModePlayer_WearInfo                    suitWear;                                                 // 0x0020(0x00F0) (BlueprintVisible, BlueprintReadOnly, RepSkip, RepNotify, Interp, NonTransactional, EditorOnly, NoDestructor, AutoWeak, ContainsInstancedReference, AssetRegistrySearchable, SimpleDisplay, AdvancedDisplay, Protected, BlueprintCallable, BlueprintAuthorityOnly, TextExportTransient, NonPIEDuplicateTransient, ExposeOnSpawn, PersistentInstance, UObjectWrapper, HasGetValueTypeHash, NativeAccessSpecifierPublic, NativeAccessSpecifierProtected, NativeAccessSpecifierPrivate)
	struct FSuit_WearInfo                              suitWearNet;                                              // 0x0110(0x0068) (BlueprintVisible, BlueprintReadOnly)
	TArray<struct FItemDefineID>                       WearItemList;                                             // 0x0178(0x0010) (BlueprintVisible, BlueprintReadOnly, ZeroConstructor, RepSkip, RepNotify, Interp, NonTransactional, EditorOnly, NoDestructor, AutoWeak, ContainsInstancedReference, AssetRegistrySearchable, SimpleDisplay, AdvancedDisplay, Protected, BlueprintCallable, BlueprintAuthorityOnly, TextExportTransient, NonPIEDuplicateTransient, ExposeOnSpawn, PersistentInstance, UObjectWrapper, HasGetValueTypeHash, NativeAccessSpecifierPublic, NativeAccessSpecifierProtected, NativeAccessSpecifierPrivate)
};

// ScriptStruct Gameplay.SuitSkinList
// 0x0020
struct FSuitSkinList
{
	TArray<struct FSuitSkinUnit>                       SuitSkinList;                                             // 0x0000(0x0010) (BlueprintVisible, BlueprintReadOnly, ZeroConstructor)
	int                                                currUseIndex;                                             // 0x0010(0x0004) (BlueprintVisible, BlueprintReadOnly, ZeroConstructor, IsPlainOldData)
	float                                              CDTime;                                                   // 0x0014(0x0004) (BlueprintVisible, BlueprintReadOnly, ZeroConstructor, IsPlainOldData)
	bool                                               SuitSkinOpen;                                             // 0x0018(0x0001) (BlueprintVisible, BlueprintReadOnly, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x3];                                       // 0x0019(0x0003) MISSED OFFSET
	int                                                willUseIndexBeforeSkill;                                  // 0x001C(0x0004) (ZeroConstructor, IsPlainOldData)
};

// ScriptStruct Gameplay.ItemOperationInfo
// 0x0030
struct FItemOperationInfo
{
	struct FItemDefineID                               DefineID;                                                 // 0x0000(0x0018) (Edit, BlueprintVisible)
	EBattleItemOperationType                           BattleItemOperationType;                                  // 0x0018(0x0001) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      Reason;                                                   // 0x0019(0x0001) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x2];                                       // 0x001A(0x0002) MISSED OFFSET
	int                                                Count;                                                    // 0x001C(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	class UObject*                                     Source;                                                   // 0x0020(0x0008) (BlueprintVisible, BlueprintReadOnly, ZeroConstructor, IsPlainOldData)
	bool                                               bTriggerEvent;                                            // 0x0028(0x0001) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData01[0x7];                                       // 0x0029(0x0007) MISSED OFFSET
};

// ScriptStruct Gameplay.ComponentPoolCacheList
// 0x0010
struct FComponentPoolCacheList
{
	TArray<class USceneComponent*>                     PoolList;                                                 // 0x0000(0x0010) (BlueprintVisible, ExportObject, ZeroConstructor)
};

// ScriptStruct Gameplay.SpotWeight
// 0x0018
struct FSpotWeight
{
	struct FString                                     Name;                                                     // 0x0000(0x0010) (Edit, BlueprintVisible, ZeroConstructor)
	int                                                weight;                                                   // 0x0010(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x4];                                       // 0x0014(0x0004) MISSED OFFSET
};

// ScriptStruct Gameplay.ValueAndCategoryConfig
// 0x0008
struct FValueAndCategoryConfig
{
	bool                                               bEnableRandomCategoryLimit;                               // 0x0000(0x0001) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x3];                                       // 0x0001(0x0003) MISSED OFFSET
	int                                                RandomCategoryLimitCount;                                 // 0x0004(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
};

// ScriptStruct Gameplay.SpotTypeProperty
// 0x00E8
struct FSpotTypeProperty
{
	TEnumAsByte<ESpotType>                             SpotType;                                                 // 0x0000(0x0001) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x3];                                       // 0x0001(0x0003) MISSED OFFSET
	int                                                SpotPercentMin;                                           // 0x0004(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	int                                                SpotPercentMax;                                           // 0x0008(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	int                                                SpotPercentDot;                                           // 0x000C(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	int                                                ItemPerSpotMin;                                           // 0x0010(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	int                                                ItemPerSpotMax;                                           // 0x0014(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	int                                                ItemPerSpotTotal;                                         // 0x0018(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData01[0x4];                                       // 0x001C(0x0004) MISSED OFFSET
	TArray<struct FSpotWeight>                         WeightsPerValue;                                          // 0x0020(0x0010) (Edit, BlueprintVisible, ZeroConstructor)
	TArray<struct FSpotWeight>                         WeightsPerCategory;                                       // 0x0030(0x0010) (Edit, BlueprintVisible, ZeroConstructor)
	float                                              DelayToBeginSpawn;                                        // 0x0040(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	float                                              CDBetweenSpawn;                                           // 0x0044(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	TMap<struct FString, struct FValueAndCategoryConfig> ValueExtParam;                                            // 0x0048(0x0050) (Edit, BlueprintVisible, ZeroConstructor)
	TMap<struct FString, struct FValueAndCategoryConfig> CategoryExtParam;                                         // 0x0098(0x0050) (Edit, BlueprintVisible, ZeroConstructor)
};

// ScriptStruct Gameplay.SpotGroupProperty
// 0x0018
struct FSpotGroupProperty
{
	TEnumAsByte<ESpotGroupType>                        SpotGroupType;                                            // 0x0000(0x0001) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x3];                                       // 0x0001(0x0003) MISSED OFFSET
	int                                                SpotGroupPercent;                                         // 0x0004(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	TArray<struct FSpotTypeProperty>                   SpotTypeProperties;                                       // 0x0008(0x0010) (Edit, BlueprintVisible, ZeroConstructor)
};

// ScriptStruct Gameplay.VehicleGenerateRandomInfo
// 0x0028
struct FVehicleGenerateRandomInfo
{
	struct FString                                     VehicleType;                                              // 0x0000(0x0010) (ZeroConstructor)
	struct FString                                     VehiclePath;                                              // 0x0010(0x0010) (ZeroConstructor)
	float                                              FuelPercent;                                              // 0x0020(0x0004) (ZeroConstructor, IsPlainOldData)
	bool                                               SnapFloor;                                                // 0x0024(0x0001) (ZeroConstructor, IsPlainOldData)
	bool                                               bActiveByStartVolume;                                     // 0x0025(0x0001) (ZeroConstructor, IsPlainOldData)
	bool                                               bInHouse;                                                 // 0x0026(0x0001) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x1];                                       // 0x0027(0x0001) MISSED OFFSET
};

// ScriptStruct Gameplay.DynamicBlockTransform
// 0x0018
struct FDynamicBlockTransform
{
	float                                              locX;                                                     // 0x0000(0x0004) (ZeroConstructor, IsPlainOldData)
	float                                              locY;                                                     // 0x0004(0x0004) (ZeroConstructor, IsPlainOldData)
	float                                              LocZ;                                                     // 0x0008(0x0004) (ZeroConstructor, IsPlainOldData)
	float                                              RotX;                                                     // 0x000C(0x0004) (ZeroConstructor, IsPlainOldData)
	float                                              RotY;                                                     // 0x0010(0x0004) (ZeroConstructor, IsPlainOldData)
	float                                              RotZ;                                                     // 0x0014(0x0004) (ZeroConstructor, IsPlainOldData)
};

// ScriptStruct Gameplay.IDIPDynamicBlock
// 0x0028
struct FIDIPDynamicBlock
{
	bool                                               bUnLoad;                                                  // 0x0000(0x0001) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x7];                                       // 0x0001(0x0007) MISSED OFFSET
	TArray<struct FDynamicBlockTransform>              Transforms;                                               // 0x0008(0x0010) (ZeroConstructor)
	struct FString                                     DynamicBlockClassPath;                                    // 0x0018(0x0010) (ZeroConstructor)
};

// ScriptStruct Gameplay.DynamicTriggerTransform
// 0x0018
struct FDynamicTriggerTransform
{
	struct FVector                                     Loc;                                                      // 0x0000(0x000C) (IsPlainOldData)
	struct FRotator                                    Rot;                                                      // 0x000C(0x000C) (IsPlainOldData)
};

// ScriptStruct Gameplay.DynamicTriggerConfig
// 0x0020
struct FDynamicTriggerConfig
{
	TArray<struct FDynamicTriggerTransform>            Transforms;                                               // 0x0000(0x0010) (ZeroConstructor)
	struct FString                                     TriggerClassPath;                                         // 0x0010(0x0010) (ZeroConstructor)
};

// ScriptStruct Gameplay.IDIP_LevelDirectorTriggerParam
// 0x0020
struct FIDIP_LevelDirectorTriggerParam
{
	struct FString                                     Tag;                                                      // 0x0000(0x0010) (ZeroConstructor)
	struct FString                                     Params;                                                   // 0x0010(0x0010) (ZeroConstructor)
};

// ScriptStruct Gameplay.IDIP_LevelDirectorTriggerParamPair
// 0x0018
struct FIDIP_LevelDirectorTriggerParamPair
{
	int                                                ActionIndex;                                              // 0x0000(0x0004) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x4];                                       // 0x0004(0x0004) MISSED OFFSET
	TArray<struct FIDIP_LevelDirectorTriggerParam>     ParamPairs;                                               // 0x0008(0x0010) (ZeroConstructor)
};

// ScriptStruct Gameplay.IDIP_LevelDirectorTriggerConfig
// 0x0028
struct FIDIP_LevelDirectorTriggerConfig
{
	struct FString                                     TriggerName;                                              // 0x0000(0x0010) (ZeroConstructor)
	bool                                               bEnable;                                                  // 0x0010(0x0001) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x7];                                       // 0x0011(0x0007) MISSED OFFSET
	TArray<struct FIDIP_LevelDirectorTriggerParamPair> Params;                                                   // 0x0018(0x0010) (ZeroConstructor)
};

// ScriptStruct Gameplay.IDIP_ItemAttributeValue
// 0x0028
struct FIDIP_ItemAttributeValue
{
	struct FString                                     AttributeName;                                            // 0x0000(0x0010) (ZeroConstructor)
	int                                                Type;                                                     // 0x0010(0x0004) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x4];                                       // 0x0014(0x0004) MISSED OFFSET
	struct FString                                     Value;                                                    // 0x0018(0x0010) (ZeroConstructor)
};

// ScriptStruct Gameplay.DynamicCompConfig
// 0x0018
struct FDynamicCompConfig
{
	EDynamicCompType                                   CompType;                                                 // 0x0000(0x0001) (Edit, ZeroConstructor, IsPlainOldData)
	bool                                               bIsServerOnly;                                            // 0x0001(0x0001) (Edit, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x6];                                       // 0x0002(0x0006) MISSED OFFSET
	class UClass*                                      DynamicCompClass;                                         // 0x0008(0x0008) (Edit, ZeroConstructor, IsPlainOldData)
	bool                                               bUseStableCompName;                                       // 0x0010(0x0001) (Edit, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData01[0x7];                                       // 0x0011(0x0007) MISSED OFFSET
};

// ScriptStruct Gameplay.ItemSpawnData
// 0x0070
struct FItemSpawnData
{
	struct FName                                       RowName;                                                  // 0x0000(0x0008) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	int                                                KeyID;                                                    // 0x0008(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x4];                                       // 0x000C(0x0004) MISSED OFFSET
	struct FString                                     ItemValue;                                                // 0x0010(0x0010) (Edit, BlueprintVisible, ZeroConstructor)
	struct FString                                     ItemCategory;                                             // 0x0020(0x0010) (Edit, BlueprintVisible, ZeroConstructor)
	int                                                ItemWeight;                                               // 0x0030(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData01[0x4];                                       // 0x0034(0x0004) MISSED OFFSET
	struct FString                                     ItemPath;                                                 // 0x0038(0x0010) (Edit, BlueprintVisible, ZeroConstructor)
	int                                                ItemStackCount;                                           // 0x0048(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData02[0x4];                                       // 0x004C(0x0004) MISSED OFFSET
	struct FString                                     ItemTogetherPath;                                         // 0x0050(0x0010) (Edit, BlueprintVisible, ZeroConstructor)
	int                                                ItemTogetherStackCount;                                   // 0x0060(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	int                                                ItemTogetherCountMin;                                     // 0x0064(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	int                                                ItemTogetherCountMax;                                     // 0x0068(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData03[0x4];                                       // 0x006C(0x0004) MISSED OFFSET
};

// ScriptStruct Gameplay.GroupTypeSceneComponents
// 0x0018
struct FGroupTypeSceneComponents
{
	int                                                GroupType;                                                // 0x0000(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x4];                                       // 0x0004(0x0004) MISSED OFFSET
	TArray<class USceneComponent*>                     SceneComponents;                                          // 0x0008(0x0010) (Edit, BlueprintVisible, ExportObject, ZeroConstructor)
};

// ScriptStruct Gameplay.ItemSpawnClass
// 0x0010
struct FItemSpawnClass
{
	class UClass*                                      ItemClass;                                                // 0x0000(0x0008) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	int                                                ItemCount;                                                // 0x0008(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x4];                                       // 0x000C(0x0004) MISSED OFFSET
};

// ScriptStruct Gameplay.ItemGroupStatisticsData
// 0x0018 (0x0020 - 0x0008)
struct FItemGroupStatisticsData : public FTableRowBase
{
	TEnumAsByte<ESpotGroupType>                        SpotGroupType;                                            // 0x0008(0x0001) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x3];                                       // 0x0009(0x0003) MISSED OFFSET
	int                                                AllGroupSpotCount;                                        // 0x000C(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                AllValidGroupSpotCount;                                   // 0x0010(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                AllSpotCount;                                             // 0x0014(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                AllValidSpotCount;                                        // 0x0018(0x0004) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData01[0x4];                                       // 0x001C(0x0004) MISSED OFFSET
};

// ScriptStruct Gameplay.ItemSpotStatisticsData
// 0x0010 (0x0018 - 0x0008)
struct FItemSpotStatisticsData : public FTableRowBase
{
	TEnumAsByte<ESpotType>                             SpotType;                                                 // 0x0008(0x0001) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x3];                                       // 0x0009(0x0003) MISSED OFFSET
	int                                                AllSpotCount;                                             // 0x000C(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                AllValidSpotCount;                                        // 0x0010(0x0004) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData01[0x4];                                       // 0x0014(0x0004) MISSED OFFSET
};

// ScriptStruct Gameplay.BuildingStatisticsData
// 0x0078 (0x0080 - 0x0008)
struct FBuildingStatisticsData : public FTableRowBase
{
	struct FString                                     BuildingName;                                             // 0x0008(0x0010) (ZeroConstructor)
	float                                              BuildingLocationX;                                        // 0x0018(0x0004) (ZeroConstructor, IsPlainOldData)
	float                                              BuildingLocationY;                                        // 0x001C(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                AllGroupSpotCount;                                        // 0x0020(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                AllValidGroupSpotCount;                                   // 0x0024(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                AllSpotCount;                                             // 0x0028(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                AllValidSpotCount;                                        // 0x002C(0x0004) (ZeroConstructor, IsPlainOldData)
	TMap<TEnumAsByte<ESpotType>, struct FItemSpotStatisticsData> SpotStatisticsData;                                       // 0x0030(0x0050) (ZeroConstructor)
};

// ScriptStruct Gameplay.ItemClassStatisticsData
// 0x0030 (0x0038 - 0x0008)
struct FItemClassStatisticsData : public FTableRowBase
{
	struct FString                                     ItemPath;                                                 // 0x0008(0x0010) (ZeroConstructor)
	bool                                               bValidPath;                                               // 0x0018(0x0001) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x3];                                       // 0x0019(0x0003) MISSED OFFSET
	int                                                ItemCount;                                                // 0x001C(0x0004) (ZeroConstructor, IsPlainOldData)
	struct FString                                     ItemTogetherPath;                                         // 0x0020(0x0010) (ZeroConstructor)
	int                                                ItemTogetherCount;                                        // 0x0030(0x0004) (ZeroConstructor, IsPlainOldData)
	bool                                               bValidTogetherPath;                                       // 0x0034(0x0001) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData01[0x3];                                       // 0x0035(0x0003) MISSED OFFSET
};

// ScriptStruct Gameplay.ItemGenerateStatisticsData
// 0x0100
struct FItemGenerateStatisticsData
{
	int                                                AllGroupSpotCount;                                        // 0x0000(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                AllValidGroupSpotCount;                                   // 0x0004(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                AllSpotCount;                                             // 0x0008(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                AllValidSpotCount;                                        // 0x000C(0x0004) (ZeroConstructor, IsPlainOldData)
	TMap<TEnumAsByte<ESpotGroupType>, struct FItemGroupStatisticsData> GroupStatisticsData;                                      // 0x0010(0x0050) (ZeroConstructor)
	TMap<struct FString, struct FBuildingStatisticsData> BuildingStatisticsData;                                   // 0x0060(0x0050) (ZeroConstructor)
	TMap<struct FString, struct FItemClassStatisticsData> ItemStatisticsData;                                       // 0x00B0(0x0050) (ZeroConstructor)
};

// ScriptStruct Gameplay.ItemGenerateSpawnData
// 0x0088
struct FItemGenerateSpawnData
{
	int                                                KeyID;                                                    // 0x0000(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x4];                                       // 0x0004(0x0004) MISSED OFFSET
	struct FString                                     ItemValue;                                                // 0x0008(0x0010) (Edit, BlueprintVisible, ZeroConstructor)
	struct FString                                     ItemCategory;                                             // 0x0018(0x0010) (Edit, BlueprintVisible, ZeroConstructor)
	struct FString                                     ItemSubCategory;                                          // 0x0028(0x0010) (Edit, BlueprintVisible, ZeroConstructor)
	int                                                ItemWeight;                                               // 0x0038(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData01[0x4];                                       // 0x003C(0x0004) MISSED OFFSET
	struct FString                                     ItemPath;                                                 // 0x0040(0x0010) (Edit, BlueprintVisible, ZeroConstructor)
	int                                                ItemStackCount;                                           // 0x0050(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData02[0x4];                                       // 0x0054(0x0004) MISSED OFFSET
	struct FString                                     ItemTogetherPath;                                         // 0x0058(0x0010) (Edit, BlueprintVisible, ZeroConstructor)
	int                                                ItemTogetherStackCount;                                   // 0x0068(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	int                                                ItemTogetherCountMin;                                     // 0x006C(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	int                                                ItemTogetherCountMax;                                     // 0x0070(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData03[0x4];                                       // 0x0074(0x0004) MISSED OFFSET
	struct FString                                     MetaData;                                                 // 0x0078(0x0010) (Edit, BlueprintVisible, ZeroConstructor)
};

// ScriptStruct Gameplay.ItemGenerateSpawnDataArray
// 0x0020
struct FItemGenerateSpawnDataArray
{
	struct FString                                     ValueCatetory;                                            // 0x0000(0x0010) (Edit, BlueprintVisible, ZeroConstructor)
	TArray<struct FItemGenerateSpawnData>              AllGenerateSpawnDatas;                                    // 0x0010(0x0010) (Edit, BlueprintVisible, ZeroConstructor)
};

// ScriptStruct Gameplay.BoxSpotSimpleDate
// 0x0028
struct FBoxSpotSimpleDate
{
	struct FVector                                     SpotGroupLoc;                                             // 0x0000(0x000C) (BlueprintVisible, IsPlainOldData)
	struct FVector                                     SpotGenerateLoc;                                          // 0x000C(0x000C) (BlueprintVisible, IsPlainOldData)
	struct FRotator                                    SpotRotator;                                              // 0x0018(0x000C) (BlueprintVisible, IsPlainOldData)
	int                                                SpotPercent;                                              // 0x0024(0x0004) (BlueprintVisible, ZeroConstructor, IsPlainOldData)
};

// ScriptStruct Gameplay.NetReplicateModifiers
// 0x0010
struct FNetReplicateModifiers
{
	TArray<struct FItemDefineID>                       RepItems;                                                 // 0x0000(0x0010) (ZeroConstructor)
};

// ScriptStruct Gameplay.InstanceBaseInfo
// 0x0010
struct FInstanceBaseInfo
{
	uint64_t                                           InstanceID;                                               // 0x0000(0x0008) (ZeroConstructor, IsPlainOldData)
	int                                                NumPlayers;                                               // 0x0008(0x0004) (ZeroConstructor, IsPlainOldData)
	float                                              NoPlayerTimer;                                            // 0x000C(0x0004) (ZeroConstructor, IsPlainOldData)
};

// ScriptStruct Gameplay.InstancePlayerInfo
// 0x0018
struct FInstancePlayerInfo
{
	uint64_t                                           InstanceID;                                               // 0x0000(0x0008) (ZeroConstructor, IsPlainOldData)
	uint64_t                                           UID;                                                      // 0x0008(0x0008) (ZeroConstructor, IsPlainOldData)
	uint32_t                                           PlayerKey;                                                // 0x0010(0x0004) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x4];                                       // 0x0014(0x0004) MISSED OFFSET
};

// ScriptStruct Gameplay.CheckPointArea
// 0x000C
struct FCheckPointArea
{
	struct FVector                                     CheckPointBoxExtent;                                      // 0x0000(0x000C) (Edit, BlueprintVisible, ExportObject, BlueprintReadOnly, IsPlainOldData)
};

// ScriptStruct Gameplay.RelativeMoveMgrPostPhysicsTickFunction
// 0x0008 (0x0060 - 0x0058)
struct FRelativeMoveMgrPostPhysicsTickFunction : public FTickFunction
{
	unsigned char                                      UnknownData00[0x8];                                       // 0x0058(0x0008) MISSED OFFSET
};

// ScriptStruct Gameplay.SimpleItemData
// 0x0018
struct FSimpleItemData
{
	int                                                ItemID;                                                   // 0x0000(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                InstanceID;                                               // 0x0004(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                Count;                                                    // 0x0008(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                ItemType;                                                 // 0x000C(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                ItemSubType;                                              // 0x0010(0x0004) (ZeroConstructor, IsPlainOldData)
	bool                                               IsAvatar;                                                 // 0x0014(0x0001) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x3];                                       // 0x0015(0x0003) MISSED OFFSET
};

// ScriptStruct Gameplay.PlayerBattleInfo
// 0x0008
struct FPlayerBattleInfo
{
	int                                                Kills;                                                    // 0x0000(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                Assists;                                                  // 0x0004(0x0004) (ZeroConstructor, IsPlainOldData)
};

// ScriptStruct Gameplay.PlayerAccountInfo
// 0x0040
struct FPlayerAccountInfo
{
	uint64_t                                           UID;                                                      // 0x0000(0x0008) (ZeroConstructor, IsPlainOldData)
	struct FString                                     PlayerName;                                               // 0x0008(0x0010) (ZeroConstructor)
	int                                                TeamID;                                                   // 0x0018(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                Gender;                                                   // 0x001C(0x0004) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      PlatformGender;                                           // 0x0020(0x0001) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x3];                                       // 0x0021(0x0003) MISSED OFFSET
	int                                                PlayerLevel;                                              // 0x0024(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                SegmentLevel;                                             // 0x0028(0x0004) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData01[0x4];                                       // 0x002C(0x0004) MISSED OFFSET
	struct FString                                     IconURL;                                                  // 0x0030(0x0010) (ZeroConstructor)
};

// ScriptStruct Gameplay.CharParachuteAnimData
// 0x0038
struct FCharParachuteAnimData
{
	TEnumAsByte<ECharacterParachuteAnimType>           ParachuteAnimType;                                        // 0x0000(0x0001) (Edit, BlueprintVisible, ZeroConstructor, DisableEditOnInstance, IsPlainOldData)
	unsigned char                                      UnknownData00[0x7];                                       // 0x0001(0x0007) MISSED OFFSET
	unsigned char                                      UnknownData01[0x28];                                      // 0x0001(0x0028) UNKNOWN PROPERTY: SoftObjectProperty Gameplay.CharParachuteAnimData.ParachuteAnimSoftPtr
	class UAnimationAsset*                             ParachuteAnim;                                            // 0x0030(0x0008) (ZeroConstructor, IsPlainOldData)
};

// ScriptStruct Gameplay.CharParachuteMultiAnimData
// 0x0038
struct FCharParachuteMultiAnimData
{
	TEnumAsByte<ECharacterParachuteMultiAnimType>      ParachuteAnimType;                                        // 0x0000(0x0001) (Edit, BlueprintVisible, ZeroConstructor, DisableEditOnInstance, IsPlainOldData)
	unsigned char                                      UnknownData00[0x7];                                       // 0x0001(0x0007) MISSED OFFSET
	unsigned char                                      UnknownData01[0x28];                                      // 0x0001(0x0028) UNKNOWN PROPERTY: SoftObjectProperty Gameplay.CharParachuteMultiAnimData.ParachuteAnimSoftPtr
	class UAnimationAsset*                             ParachuteMultiAnim;                                       // 0x0030(0x0008) (ZeroConstructor, IsPlainOldData)
};

// ScriptStruct Gameplay.CharParachuteQuadAnimData
// 0x0038
struct FCharParachuteQuadAnimData
{
	TEnumAsByte<EParachuteQuadAnimSeatType>            SeatType;                                                 // 0x0000(0x0001) (Edit, BlueprintVisible, ZeroConstructor, DisableEditOnInstance, IsPlainOldData)
	TEnumAsByte<ECharacterParachuteQuadAnimType>       ParachuteAnimType;                                        // 0x0001(0x0001) (Edit, BlueprintVisible, ZeroConstructor, DisableEditOnInstance, IsPlainOldData)
	unsigned char                                      UnknownData00[0x6];                                       // 0x0002(0x0006) MISSED OFFSET
	unsigned char                                      UnknownData01[0x28];                                      // 0x0002(0x0028) UNKNOWN PROPERTY: SoftObjectProperty Gameplay.CharParachuteQuadAnimData.ParachuteAnimSoftPtr
	class UAnimationAsset*                             ParachuteMultiAnim;                                       // 0x0030(0x0008) (ZeroConstructor, IsPlainOldData)
};

// ScriptStruct Gameplay.ChararacterPoseAnimData
// 0x0040
struct FChararacterPoseAnimData
{
	TEnumAsByte<ECharacterPoseType>                    PoseType;                                                 // 0x0000(0x0001) (ZeroConstructor, Transient, IsPlainOldData)
	unsigned char                                      UnknownData00[0x7];                                       // 0x0001(0x0007) MISSED OFFSET
	class UAnimationAsset*                             PoseAnim;                                                 // 0x0008(0x0008) (Edit, BlueprintVisible, ZeroConstructor, DisableEditOnInstance, IsPlainOldData)
	bool                                               ShowDeprecatedValue;                                      // 0x0010(0x0001) (Edit, ZeroConstructor, Transient, IsPlainOldData)
	unsigned char                                      UnknownData01[0x7];                                       // 0x0011(0x0007) MISSED OFFSET
	unsigned char                                      UnknownData02[0x28];                                      // 0x0011(0x0028) UNKNOWN PROPERTY: SoftObjectProperty Gameplay.ChararacterPoseAnimData.PoseAnimSoftPtr
};

// ScriptStruct Gameplay.CharacterMovementAnimData
// 0x00D0
struct FCharacterMovementAnimData
{
	TEnumAsByte<ECharacterAnimType>                    AnimType;                                                 // 0x0000(0x0001) (Edit, BlueprintVisible, BlueprintReadOnly, ZeroConstructor, EditConst, IsPlainOldData)
	unsigned char                                      UnknownData00[0x7];                                       // 0x0001(0x0007) MISSED OFFSET
	struct FName                                       AnimTypeName;                                             // 0x0008(0x0008) (Edit, BlueprintVisible, BlueprintReadOnly, ZeroConstructor, EditConst, IsPlainOldData)
	struct FChararacterPoseAnimData                    PoseAnim_Stand;                                           // 0x0010(0x0040) (Edit, BlueprintVisible, DisableEditOnInstance, IsPlainOldData)
	struct FChararacterPoseAnimData                    PoseAnim_Crouch;                                          // 0x0050(0x0040) (Edit, BlueprintVisible, DisableEditOnInstance, IsPlainOldData)
	struct FChararacterPoseAnimData                    PoseAnim_Prone;                                           // 0x0090(0x0040) (Edit, BlueprintVisible, DisableEditOnInstance, IsPlainOldData)
};

// ScriptStruct Gameplay.CharacterNewFPPAnimData
// 0x00D8
struct FCharacterNewFPPAnimData
{
	TEnumAsByte<ECharacterNewFPPAnimType>              AnimType;                                                 // 0x0000(0x0001) (Edit, BlueprintVisible, BlueprintReadOnly, ZeroConstructor, EditConst, IsPlainOldData)
	unsigned char                                      AnimTypeIndex;                                            // 0x0001(0x0001) (Edit, BlueprintVisible, BlueprintReadOnly, ZeroConstructor, EditConst, IsPlainOldData)
	unsigned char                                      UnknownData00[0x6];                                       // 0x0002(0x0006) MISSED OFFSET
	struct FName                                       AnimTypeName;                                             // 0x0008(0x0008) (Edit, BlueprintVisible, BlueprintReadOnly, ZeroConstructor, EditConst, IsPlainOldData)
	struct FChararacterPoseAnimData                    PoseAnim_Stand;                                           // 0x0010(0x0040) (Edit, BlueprintVisible, DisableEditOnInstance, IsPlainOldData)
	struct FChararacterPoseAnimData                    PoseAnim_Crouch;                                          // 0x0050(0x0040) (Edit, BlueprintVisible, DisableEditOnInstance, IsPlainOldData)
	struct FChararacterPoseAnimData                    PoseAnim_Prone;                                           // 0x0090(0x0040) (Edit, BlueprintVisible, DisableEditOnInstance, IsPlainOldData)
	bool                                               bHidden;                                                  // 0x00D0(0x0001) (Edit, BlueprintVisible, BlueprintReadOnly, ZeroConstructor, DisableEditOnInstance, IsPlainOldData)
	unsigned char                                      UnknownData01[0x7];                                       // 0x00D1(0x0007) MISSED OFFSET
};

// ScriptStruct Gameplay.ChararacterJumpPhaseData
// 0x0040
struct FChararacterJumpPhaseData
{
	TEnumAsByte<ECharacterJumpPhase>                   JumpPhase;                                                // 0x0000(0x0001) (ZeroConstructor, Transient, IsPlainOldData)
	unsigned char                                      UnknownData00[0x7];                                       // 0x0001(0x0007) MISSED OFFSET
	class UAnimationAsset*                             PhaseAnim;                                                // 0x0008(0x0008) (Edit, BlueprintVisible, ZeroConstructor, DisableEditOnInstance, IsPlainOldData)
	bool                                               ShowDeprecatedValue;                                      // 0x0010(0x0001) (Edit, ZeroConstructor, Transient, IsPlainOldData)
	unsigned char                                      UnknownData01[0x7];                                       // 0x0011(0x0007) MISSED OFFSET
	unsigned char                                      UnknownData02[0x28];                                      // 0x0011(0x0028) UNKNOWN PROPERTY: SoftObjectProperty Gameplay.ChararacterJumpPhaseData.PhaseAnimSoftPtr
};

// ScriptStruct Gameplay.CharacterJumpAnimData
// 0x0150
struct FCharacterJumpAnimData
{
	TEnumAsByte<ECharacterJumpType>                    JumpType;                                                 // 0x0000(0x0001) (Edit, BlueprintVisible, BlueprintReadOnly, ZeroConstructor, EditConst, IsPlainOldData)
	unsigned char                                      UnknownData00[0x7];                                       // 0x0001(0x0007) MISSED OFFSET
	struct FName                                       JumpTypeName;                                             // 0x0008(0x0008) (Edit, BlueprintVisible, BlueprintReadOnly, ZeroConstructor, EditConst, IsPlainOldData)
	struct FChararacterJumpPhaseData                   JumpPhase_PreJump;                                        // 0x0010(0x0040) (Edit, BlueprintVisible, DisableEditOnInstance, IsPlainOldData)
	struct FChararacterJumpPhaseData                   JumpPhase_FallLoop0;                                      // 0x0050(0x0040) (Edit, BlueprintVisible, DisableEditOnInstance, IsPlainOldData)
	struct FChararacterJumpPhaseData                   JumpPhase_FallLoop1;                                      // 0x0090(0x0040) (Edit, BlueprintVisible, DisableEditOnInstance, IsPlainOldData)
	struct FChararacterJumpPhaseData                   JumpPhase_Land0;                                          // 0x00D0(0x0040) (Edit, BlueprintVisible, DisableEditOnInstance, IsPlainOldData)
	struct FChararacterJumpPhaseData                   JumpPhase_Land1;                                          // 0x0110(0x0040) (Edit, BlueprintVisible, DisableEditOnInstance, IsPlainOldData)
};

// ScriptStruct Gameplay.CharWeaponAnimData
// 0x0028
struct FCharWeaponAnimData
{
	TEnumAsByte<ECharWeaponAnimType>                   AnimType;                                                 // 0x0000(0x0001) (Edit, BlueprintVisible, BlueprintReadOnly, ZeroConstructor, EditConst, IsPlainOldData)
	unsigned char                                      UnknownData00[0x7];                                       // 0x0001(0x0007) MISSED OFFSET
	struct FName                                       AnimTypeName;                                             // 0x0008(0x0008) (Edit, BlueprintVisible, BlueprintReadOnly, ZeroConstructor, EditConst, IsPlainOldData)
	class UAnimationAsset*                             Anim;                                                     // 0x0010(0x0008) (Edit, BlueprintVisible, ZeroConstructor, DisableEditOnInstance, IsPlainOldData)
	class UAnimationAsset*                             CrouchAnim;                                               // 0x0018(0x0008) (Edit, BlueprintVisible, ZeroConstructor, DisableEditOnInstance, IsPlainOldData)
	class UAnimationAsset*                             ProneAnim;                                                // 0x0020(0x0008) (Edit, BlueprintVisible, ZeroConstructor, DisableEditOnInstance, IsPlainOldData)
};

// ScriptStruct Gameplay.CharAnimModifyData
// 0x0040
struct FCharAnimModifyData
{
	int                                                AppliedGameMode;                                          // 0x0000(0x0004) (Edit, BlueprintVisible, ZeroConstructor, DisableEditOnInstance, IsPlainOldData)
	TEnumAsByte<EAnimLayerType>                        AnimLayer;                                                // 0x0004(0x0001) (Edit, BlueprintVisible, ZeroConstructor, DisableEditOnInstance, IsPlainOldData)
	TEnumAsByte<ECharaAnimListType>                    ModifyAnimListType;                                       // 0x0005(0x0001) (Edit, BlueprintVisible, ZeroConstructor, DisableEditOnInstance, IsPlainOldData)
	TEnumAsByte<ECharacterAnimType>                    AnimType;                                                 // 0x0006(0x0001) (Edit, BlueprintVisible, ZeroConstructor, DisableEditOnInstance, IsPlainOldData)
	TEnumAsByte<ECharacterPoseType>                    PoseType;                                                 // 0x0007(0x0001) (Edit, BlueprintVisible, ZeroConstructor, DisableEditOnInstance, IsPlainOldData)
	TEnumAsByte<ECharacterJumpType>                    JumpType;                                                 // 0x0008(0x0001) (Edit, BlueprintVisible, ZeroConstructor, DisableEditOnInstance, IsPlainOldData)
	TEnumAsByte<ECharacterJumpPhase>                   JumpPhase;                                                // 0x0009(0x0001) (Edit, BlueprintVisible, ZeroConstructor, DisableEditOnInstance, IsPlainOldData)
	unsigned char                                      UnknownData00[0x6];                                       // 0x000A(0x0006) MISSED OFFSET
	unsigned char                                      UnknownData01[0x28];                                      // 0x000A(0x0028) UNKNOWN PROPERTY: SoftObjectProperty Gameplay.CharAnimModifyData.PoseAnimSoftPtr
	class UAnimationAsset*                             AnimAssetHardPtr;                                         // 0x0038(0x0008) (Edit, BlueprintVisible, ZeroConstructor, DisableEditOnInstance, IsPlainOldData)
};

// ScriptStruct Gameplay.CharacterVehAnimModifyData
// 0x0038
struct FCharacterVehAnimModifyData
{
	ESVehAnimVehicleType                               VehicleType;                                              // 0x0000(0x0001) (Edit, BlueprintVisible, ZeroConstructor, DisableEditOnInstance, IsPlainOldData)
	unsigned char                                      UnknownData00[0x3];                                       // 0x0001(0x0003) MISSED OFFSET
	int                                                SeatIdx;                                                  // 0x0004(0x0004) (Edit, BlueprintVisible, ZeroConstructor, DisableEditOnInstance, IsPlainOldData)
	TEnumAsByte<ECharacterVehicleAnimType>             VehicleAnimType;                                          // 0x0008(0x0001) (Edit, BlueprintVisible, ZeroConstructor, DisableEditOnInstance, IsPlainOldData)
	unsigned char                                      UnknownData01[0x7];                                       // 0x0009(0x0007) MISSED OFFSET
	unsigned char                                      UnknownData02[0x28];                                      // 0x0009(0x0028) UNKNOWN PROPERTY: SoftObjectProperty Gameplay.CharacterVehAnimModifyData.VehicleAnimSoftPtr
};

// ScriptStruct Gameplay.DynamicLoadinigAnimData
// 0x00C8
struct FDynamicLoadinigAnimData
{
	TEnumAsByte<EDynamicLoadingAnimType>               AnimType;                                                 // 0x0000(0x0001) (Edit, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x7];                                       // 0x0001(0x0007) MISSED OFFSET
	struct FChararacterPoseAnimData                    PoseAnim_Stand;                                           // 0x0008(0x0040) (Edit, BlueprintVisible, IsPlainOldData)
	struct FChararacterPoseAnimData                    PoseAnim_Crouch;                                          // 0x0048(0x0040) (Edit, BlueprintVisible, IsPlainOldData)
	struct FChararacterPoseAnimData                    PoseAnim_Prone;                                           // 0x0088(0x0040) (Edit, BlueprintVisible, IsPlainOldData)
};

// ScriptStruct Gameplay.CharGameplayTagAnimData
// 0x0048
struct FCharGameplayTagAnimData
{
	struct FGameplayTag                                GameplayTag;                                              // 0x0000(0x0010) (Edit, BlueprintVisible)
	bool                                               IsFPP;                                                    // 0x0010(0x0001) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	TEnumAsByte<ECharacterPoseType>                    PoseType;                                                 // 0x0011(0x0001) (Edit, BlueprintVisible, ZeroConstructor, DisableEditOnInstance, IsPlainOldData)
	unsigned char                                      UnknownData00[0x6];                                       // 0x0012(0x0006) MISSED OFFSET
	unsigned char                                      UnknownData01[0x28];                                      // 0x0012(0x0028) UNKNOWN PROPERTY: SoftObjectProperty Gameplay.CharGameplayTagAnimData.PoseAnimSoftPtr
	class UAnimationAsset*                             PoseAnim;                                                 // 0x0040(0x0008) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
};

// ScriptStruct Gameplay.PoseAdditive
// 0x0018
struct FPoseAdditive
{
	class UAnimationAsset*                             AnimTarget;                                               // 0x0000(0x0008) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	class UAnimationAsset*                             AnimRef;                                                  // 0x0008(0x0008) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	class UAnimAdditiveDataAsset*                      DataAsset;                                                // 0x0010(0x0008) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
};

// ScriptStruct Gameplay.AnimAdditiveData
// 0x0050
struct FAnimAdditiveData
{
	bool                                               Enabled;                                                  // 0x0000(0x0001) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x7];                                       // 0x0001(0x0007) MISSED OFFSET
	struct FPoseAdditive                               StandAdditive;                                            // 0x0008(0x0018) (Edit, BlueprintVisible)
	struct FPoseAdditive                               CrouchAdditive;                                           // 0x0020(0x0018) (Edit, BlueprintVisible)
	struct FPoseAdditive                               ProneAdditive;                                            // 0x0038(0x0018) (Edit, BlueprintVisible)
};

// ScriptStruct Gameplay.SwayBlendSample
// 0x0020
struct FSwayBlendSample
{
	struct FVector2D                                   Axis;                                                     // 0x0000(0x0008) (Edit, DisableEditOnInstance, EditConst, IsPlainOldData)
	struct FVector                                     Position;                                                 // 0x0008(0x000C) (Edit, DisableEditOnInstance, IsPlainOldData)
	struct FRotator                                    Rotation;                                                 // 0x0014(0x000C) (Edit, DisableEditOnInstance, IsPlainOldData)
};

// ScriptStruct Gameplay.SwayRotatePoseParams
// 0x0080
struct FSwayRotatePoseParams
{
	struct FSwayBlendSample                            Left;                                                     // 0x0000(0x0020) (Edit, DisableEditOnInstance)
	struct FSwayBlendSample                            Right;                                                    // 0x0020(0x0020) (Edit, DisableEditOnInstance)
	struct FSwayBlendSample                            Up;                                                       // 0x0040(0x0020) (Edit, DisableEditOnInstance)
	struct FSwayBlendSample                            Down;                                                     // 0x0060(0x0020) (Edit, DisableEditOnInstance)
};

// ScriptStruct Gameplay.SwayMovePoseParams
// 0x0044
struct FSwayMovePoseParams
{
	struct FSwayBlendSample                            Left;                                                     // 0x0000(0x0020) (Edit, DisableEditOnInstance)
	struct FSwayBlendSample                            Right;                                                    // 0x0020(0x0020) (Edit, DisableEditOnInstance)
	float                                              MoveLeanInterpSpeed;                                      // 0x0040(0x0004) (Edit, ZeroConstructor, DisableEditOnInstance, IsPlainOldData)
};

// ScriptStruct Gameplay.WeaponSwayParams
// 0x018C
struct FWeaponSwayParams
{
	bool                                               bEnabled;                                                 // 0x0000(0x0001) (Edit, BlueprintVisible, BlueprintReadOnly, ZeroConstructor, DisableEditOnInstance, IsPlainOldData)
	unsigned char                                      UnknownData00[0x3];                                       // 0x0001(0x0003) MISSED OFFSET
	struct FSwayRotatePoseParams                       SwayRotatePose;                                           // 0x0004(0x0080) (Edit, BlueprintVisible, BlueprintReadOnly, DisableEditOnInstance)
	struct FSwayMovePoseParams                         SwayMovePose;                                             // 0x0084(0x0044) (Edit, BlueprintVisible, BlueprintReadOnly, DisableEditOnInstance)
	struct FSwayRotatePoseParams                       SwayScopeRotatePose;                                      // 0x00C8(0x0080) (Edit, BlueprintVisible, BlueprintReadOnly, DisableEditOnInstance)
	struct FSwayMovePoseParams                         SwayScopeMovePose;                                        // 0x0148(0x0044) (Edit, BlueprintVisible, BlueprintReadOnly, DisableEditOnInstance)
};

// ScriptStruct Gameplay.DynamicLoadinigAnimAsynLoadParam
// 0x0020
struct FDynamicLoadinigAnimAsynLoadParam
{
	unsigned char                                      UnknownData00[0x20];                                      // 0x0000(0x0020) MISSED OFFSET
};

// ScriptStruct Gameplay.AsyncLoadCharAnimParams
// 0x0028
struct FAsyncLoadCharAnimParams
{
	unsigned char                                      UnknownData00[0x28];                                      // 0x0000(0x0028) MISSED OFFSET
};

// ScriptStruct Gameplay.PlayerAnimData
// 0x0010
struct FPlayerAnimData
{
	class UAnimationAsset*                             Animation;                                                // 0x0000(0x0008) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	float                                              Rate;                                                     // 0x0008(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	bool                                               bCouldPlayReverse;                                        // 0x000C(0x0001) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x3];                                       // 0x000D(0x0003) MISSED OFFSET
};

// ScriptStruct Gameplay.CharAdditionalWeaponSwitchAnimData
// 0x00D0
struct FCharAdditionalWeaponSwitchAnimData
{
	TEnumAsByte<ECharacterAdditionalWeaponSwitchAnimType> AnimType;                                                 // 0x0000(0x0001) (Edit, ZeroConstructor, DisableEditOnInstance, IsPlainOldData)
	unsigned char                                      UnknownData00[0x7];                                       // 0x0001(0x0007) MISSED OFFSET
	struct FName                                       AnimTypeName;                                             // 0x0008(0x0008) (Edit, BlueprintVisible, BlueprintReadOnly, ZeroConstructor, EditConst, IsPlainOldData)
	struct FChararacterPoseAnimData                    PoseAnim_Stand;                                           // 0x0010(0x0040) (Edit, BlueprintVisible, DisableEditOnInstance, IsPlainOldData)
	struct FChararacterPoseAnimData                    PoseAnim_Crouch;                                          // 0x0050(0x0040) (Edit, BlueprintVisible, DisableEditOnInstance, IsPlainOldData)
	struct FChararacterPoseAnimData                    PoseAnim_Prone;                                           // 0x0090(0x0040) (Edit, BlueprintVisible, DisableEditOnInstance, IsPlainOldData)
};

// ScriptStruct Gameplay.CharDyingWeaponAnimData
// 0x0018
struct FCharDyingWeaponAnimData
{
	TEnumAsByte<ECharacterDyingWeaponAnimType>         AnimType;                                                 // 0x0000(0x0001) (Edit, ZeroConstructor, DisableEditOnInstance, IsPlainOldData)
	unsigned char                                      UnknownData00[0x7];                                       // 0x0001(0x0007) MISSED OFFSET
	struct FName                                       AnimTypeName;                                             // 0x0008(0x0008) (Edit, BlueprintVisible, BlueprintReadOnly, ZeroConstructor, EditConst, IsPlainOldData)
	class UAnimationAsset*                             CharAnim;                                                 // 0x0010(0x0008) (Edit, BlueprintVisible, ZeroConstructor, DisableEditOnInstance, IsPlainOldData)
};

// ScriptStruct Gameplay.AnimCharStateTagData
// 0x0028
struct FAnimCharStateTagData
{
	struct FGameplayTag                                AnimGameplayTag;                                          // 0x0000(0x0010) (Edit, BlueprintVisible, DisableEditOnInstance)
	class UAnimationAsset*                             AnimAsset_Stand;                                          // 0x0010(0x0008) (Edit, BlueprintVisible, ZeroConstructor, DisableEditOnInstance, IsPlainOldData)
	class UAnimationAsset*                             AnimAsset_Crouch;                                         // 0x0018(0x0008) (Edit, BlueprintVisible, ZeroConstructor, DisableEditOnInstance, IsPlainOldData)
	class UAnimationAsset*                             AnimAsset_Prone;                                          // 0x0020(0x0008) (Edit, BlueprintVisible, ZeroConstructor, DisableEditOnInstance, IsPlainOldData)
};

// ScriptStruct Gameplay.VehCharAnimData
// 0x0048
struct FVehCharAnimData
{
	TEnumAsByte<ECharacterVehicleAnimType>             VehAnimType;                                              // 0x0000(0x0001) (Edit, BlueprintVisible, ZeroConstructor, DisableEditOnInstance, IsPlainOldData)
	unsigned char                                      UnknownData00[0x7];                                       // 0x0001(0x0007) MISSED OFFSET
	unsigned char                                      UnknownData01[0x28];                                      // 0x0001(0x0028) UNKNOWN PROPERTY: SoftObjectProperty Gameplay.VehCharAnimData.VehAnimSoftPtr
	class UAnimationAsset*                             VehAnim;                                                  // 0x0030(0x0008) (Edit, BlueprintVisible, ZeroConstructor, DisableEditOnInstance, IsPlainOldData)
	unsigned char                                      UnknownData02[0x10];                                      // 0x0038(0x0010) MISSED OFFSET
};

// ScriptStruct Gameplay.AsyncLoadCharVehAnimParams
// 0x0018
struct FAsyncLoadCharVehAnimParams
{
	unsigned char                                      UnknownData00[0x18];                                      // 0x0000(0x0018) MISSED OFFSET
};

// ScriptStruct Gameplay.LobbyCharacterGenderWeaponAnimData
// 0x0090
struct FLobbyCharacterGenderWeaponAnimData
{
	TEnumAsByte<ELobbyCharacterAnimType>               GenderType;                                               // 0x0000(0x0001) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x7];                                       // 0x0001(0x0007) MISSED OFFSET
	struct FString                                     GenderTypeName;                                           // 0x0008(0x0010) (Edit, BlueprintVisible, BlueprintReadOnly, ZeroConstructor, EditConst)
	unsigned char                                      UnknownData01[0x28];                                      // 0x0018(0x0028) UNKNOWN PROPERTY: SoftObjectProperty Gameplay.LobbyCharacterGenderWeaponAnimData.WeaponAnimSoftPtr
	unsigned char                                      UnknownData02[0x28];                                      // 0x0040(0x0028) UNKNOWN PROPERTY: SoftObjectProperty Gameplay.LobbyCharacterGenderWeaponAnimData.WeaponAddAnimSoftPtr
	unsigned char                                      UnknownData03[0x28];                                      // 0x0068(0x0028) UNKNOWN PROPERTY: SoftObjectProperty Gameplay.LobbyCharacterGenderWeaponAnimData.WeaponAddAnimSoftPtr_Adapt
};

// ScriptStruct Gameplay.LobbyCharacterWeaponAnimData
// 0x0028
struct FLobbyCharacterWeaponAnimData
{
	TEnumAsByte<ELobbyCharacterPosIndex>               PosIndex;                                                 // 0x0000(0x0001) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x7];                                       // 0x0001(0x0007) MISSED OFFSET
	struct FString                                     CharPosName;                                              // 0x0008(0x0010) (Edit, BlueprintVisible, BlueprintReadOnly, ZeroConstructor, EditConst)
	TArray<struct FLobbyCharacterGenderWeaponAnimData> GenderWeaponAnimList;                                     // 0x0018(0x0010) (Edit, BlueprintVisible, ZeroConstructor, DisableEditOnInstance)
};

// ScriptStruct Gameplay.LobbyAsyncLoadCharAnimParams
// 0x0028
struct FLobbyAsyncLoadCharAnimParams
{
	unsigned char                                      UnknownData00[0x28];                                      // 0x0000(0x0028) MISSED OFFSET
};

// ScriptStruct Gameplay.VehicleAnimData
// 0x0010
struct FVehicleAnimData
{
	TEnumAsByte<EVehicleAnimType>                      VehAnimType;                                              // 0x0000(0x0001) (Edit, BlueprintVisible, ZeroConstructor, DisableEditOnInstance, IsPlainOldData)
	unsigned char                                      UnknownData00[0x7];                                       // 0x0001(0x0007) MISSED OFFSET
	class UAnimationAsset*                             VehAnim;                                                  // 0x0008(0x0008) (Edit, BlueprintVisible, ZeroConstructor, DisableEditOnInstance, IsPlainOldData)
};

// ScriptStruct Gameplay.UGCTeamDeathSubItem
// 0x0008
struct FUGCTeamDeathSubItem
{
	int                                                ItemID;                                                   // 0x0000(0x0004) (Edit, BlueprintVisible, BlueprintReadOnly, ZeroConstructor, IsPlainOldData)
	int                                                Count;                                                    // 0x0004(0x0004) (Edit, BlueprintVisible, BlueprintReadOnly, ZeroConstructor, IsPlainOldData)
};

// ScriptStruct Gameplay.UGCTeamDeathItem
// 0x0018
struct FUGCTeamDeathItem
{
	int                                                ItemID;                                                   // 0x0000(0x0004) (Edit, BlueprintVisible, BlueprintReadOnly, ZeroConstructor, IsPlainOldData)
	int                                                Count;                                                    // 0x0004(0x0004) (Edit, BlueprintVisible, BlueprintReadOnly, ZeroConstructor, IsPlainOldData)
	TArray<struct FUGCTeamDeathSubItem>                SubItemList;                                              // 0x0008(0x0010) (Edit, BlueprintVisible, BlueprintReadOnly, ZeroConstructor)
};

// ScriptStruct Gameplay.UGCTeamDeathItemList
// 0x0010
struct FUGCTeamDeathItemList
{
	TArray<struct FUGCTeamDeathItem>                   ItemList;                                                 // 0x0000(0x0010) (Edit, BlueprintVisible, BlueprintReadOnly, ZeroConstructor)
};

// ScriptStruct Gameplay.UGCTeamDeathItemList_Arms
// 0x0018
struct FUGCTeamDeathItemList_Arms
{
	int                                                ScoreSpan;                                                // 0x0000(0x0004) (Edit, BlueprintVisible, BlueprintReadOnly, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x4];                                       // 0x0004(0x0004) MISSED OFFSET
	TArray<struct FUGCTeamDeathItem>                   ItemList;                                                 // 0x0008(0x0010) (Edit, BlueprintVisible, BlueprintReadOnly, ZeroConstructor)
};

// ScriptStruct Gameplay.UGCTeamDeathItemList_TeamArms
// 0x0010
struct FUGCTeamDeathItemList_TeamArms
{
	TArray<struct FUGCTeamDeathItemList_Arms>          TeamItemList;                                             // 0x0000(0x0010) (Edit, BlueprintVisible, BlueprintReadOnly, ZeroConstructor)
};

// ScriptStruct Gameplay.UGCTeamDeathBattleArea
// 0x0008
struct FUGCTeamDeathBattleArea
{
	int                                                BattleAreaID;                                             // 0x0000(0x0004) (Edit, BlueprintVisible, BlueprintReadOnly, ZeroConstructor, IsPlainOldData)
	bool                                               bEnable;                                                  // 0x0004(0x0001) (Edit, BlueprintVisible, BlueprintReadOnly, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x3];                                       // 0x0005(0x0003) MISSED OFFSET
};

// ScriptStruct Gameplay.VehicleSpotProperty
// 0x0038
struct FVehicleSpotProperty
{
	TEnumAsByte<ESpotType>                             SpotType;                                                 // 0x0000(0x0001) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x7];                                       // 0x0001(0x0007) MISSED OFFSET
	TArray<struct FSpotWeight>                         WeightsPerCategory;                                       // 0x0008(0x0010) (Edit, BlueprintVisible, ZeroConstructor)
	int                                                FuelPercentMin;                                           // 0x0018(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	int                                                FuelPercentMax;                                           // 0x001C(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	bool                                               bActiveByStartVolume;                                     // 0x0020(0x0001) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	TEnumAsByte<EVehicleSpotRandomType>                RandomType;                                               // 0x0021(0x0001) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData01[0x2];                                       // 0x0022(0x0002) MISSED OFFSET
	float                                              TotalCountMultiplierWithPalyerCount;                      // 0x0024(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	int                                                TotalCountRangeMin;                                       // 0x0028(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	int                                                TotalCountRangeMax;                                       // 0x002C(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	float                                              ProbabilityPersent;                                       // 0x0030(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	float                                              ProbabilityPersentWithPalyerCount;                        // 0x0034(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
};

// ScriptStruct Gameplay.TreasureBoxSpotProperty
// 0x0020
struct FTreasureBoxSpotProperty
{
	TEnumAsByte<ESpotType>                             SpotType;                                                 // 0x0000(0x0001) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x7];                                       // 0x0001(0x0007) MISSED OFFSET
	TArray<struct FSpotWeight>                         WeightsPerCategory;                                       // 0x0008(0x0010) (Edit, BlueprintVisible, ZeroConstructor)
	int                                                TotalCountRangeMin;                                       // 0x0018(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	int                                                TotalCountRangeMax;                                       // 0x001C(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
};

// ScriptStruct Gameplay.VehicleSpotComponentArray
// 0x0018
struct FVehicleSpotComponentArray
{
	TEnumAsByte<ESpotType>                             SpotType;                                                 // 0x0000(0x0001) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x7];                                       // 0x0001(0x0007) MISSED OFFSET
	TArray<class UVehicleSpotSceneComponent*>          AllSpots;                                                 // 0x0008(0x0010) (Edit, BlueprintVisible, ExportObject, ZeroConstructor)
};

// ScriptStruct Gameplay.VehicleGenerateSpawnData
// 0x0040
struct FVehicleGenerateSpawnData
{
	int                                                KeyID;                                                    // 0x0000(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x4];                                       // 0x0004(0x0004) MISSED OFFSET
	struct FString                                     VehicleType;                                              // 0x0008(0x0010) (Edit, BlueprintVisible, ZeroConstructor)
	struct FString                                     VehicleSubType;                                           // 0x0018(0x0010) (Edit, BlueprintVisible, ZeroConstructor)
	struct FString                                     VehiclePath;                                              // 0x0028(0x0010) (Edit, BlueprintVisible, ZeroConstructor)
	int                                                VehicleWeight;                                            // 0x0038(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	bool                                               SnapFloor;                                                // 0x003C(0x0001) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData01[0x3];                                       // 0x003D(0x0003) MISSED OFFSET
};

// ScriptStruct Gameplay.VehicleGenerateSpawnDataArray
// 0x0020
struct FVehicleGenerateSpawnDataArray
{
	struct FString                                     Catetory;                                                 // 0x0000(0x0010) (Edit, BlueprintVisible, ZeroConstructor)
	TArray<struct FVehicleGenerateSpawnData>           AllGenerateSpawnDatas;                                    // 0x0010(0x0010) (Edit, BlueprintVisible, ZeroConstructor)
};

// ScriptStruct Gameplay.VehicleSpotStatisticsData
// 0x0028 (0x0030 - 0x0008)
struct FVehicleSpotStatisticsData : public FTableRowBase
{
	TEnumAsByte<ESpotType>                             SpotType;                                                 // 0x0008(0x0001) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x7];                                       // 0x0009(0x0007) MISSED OFFSET
	struct FString                                     VehiclePath;                                              // 0x0010(0x0010) (ZeroConstructor)
	float                                              VehicleLocationX;                                         // 0x0020(0x0004) (ZeroConstructor, IsPlainOldData)
	float                                              VehicleLocationY;                                         // 0x0024(0x0004) (ZeroConstructor, IsPlainOldData)
	float                                              VehicleLocationZ;                                         // 0x0028(0x0004) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData01[0x4];                                       // 0x002C(0x0004) MISSED OFFSET
};

// ScriptStruct Gameplay.VehicleClassStatisticsData
// 0x0018 (0x0020 - 0x0008)
struct FVehicleClassStatisticsData : public FTableRowBase
{
	struct FString                                     VehiclePath;                                              // 0x0008(0x0010) (ZeroConstructor)
	bool                                               bValidPath;                                               // 0x0018(0x0001) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x3];                                       // 0x0019(0x0003) MISSED OFFSET
	int                                                AllVehicleCount;                                          // 0x001C(0x0004) (ZeroConstructor, IsPlainOldData)
};

// ScriptStruct Gameplay.VehicleGenerateStatisticsData
// 0x0060
struct FVehicleGenerateStatisticsData
{
	TArray<struct FVehicleSpotStatisticsData>          VehicleSpotStatisticsData;                                // 0x0000(0x0010) (ZeroConstructor)
	TMap<struct FString, struct FVehicleClassStatisticsData> VehicleClassStatisticsData;                               // 0x0010(0x0050) (ZeroConstructor)
};

// ScriptStruct Gameplay.UltimateHighWeatherLevelRedirection
// 0x0020
struct FUltimateHighWeatherLevelRedirection
{
	struct FString                                     SrcWeatherLevelName;                                      // 0x0000(0x0010) (Edit, BlueprintVisible, ZeroConstructor)
	struct FString                                     DstWeatherLevelName;                                      // 0x0010(0x0010) (Edit, BlueprintVisible, ZeroConstructor)
};

// ScriptStruct Gameplay.PlayerID
// 0x0010
struct FPlayerID
{
	struct FName                                       PlayerType;                                               // 0x0000(0x0008) (ZeroConstructor, IsPlainOldData)
	uint32_t                                           PlayerKey;                                                // 0x0008(0x0004) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x4];                                       // 0x000C(0x0004) MISSED OFFSET
};

// ScriptStruct Gameplay.PlayerStateChangedParams
// 0x0028
struct FPlayerStateChangedParams
{
	struct FPlayerID                                   PlayerID;                                                 // 0x0000(0x0010)
	struct FName                                       PlayerState;                                              // 0x0010(0x0008) (ZeroConstructor, IsPlainOldData)
	struct FString                                     Reason;                                                   // 0x0018(0x0010) (ZeroConstructor)
};

// ScriptStruct Gameplay.GameModeStateChangedParams
// 0x0008
struct FGameModeStateChangedParams
{
	struct FName                                       GameModeState;                                            // 0x0000(0x0008) (BlueprintVisible, ZeroConstructor, IsPlainOldData)
};

// ScriptStruct Gameplay.BattleMessageInfo
// 0x002C
struct FBattleMessageInfo
{
	int                                                GameNum;                                                  // 0x0000(0x0004) (BlueprintVisible, ZeroConstructor, IsPlainOldData)
	int                                                WinNum;                                                   // 0x0004(0x0004) (BlueprintVisible, ZeroConstructor, IsPlainOldData)
	int                                                TeamRank;                                                 // 0x0008(0x0004) (BlueprintVisible, ZeroConstructor, IsPlainOldData)
	int                                                Kill;                                                     // 0x000C(0x0004) (BlueprintVisible, ZeroConstructor, IsPlainOldData)
	float                                              TopTenCount;                                              // 0x0010(0x0004) (BlueprintVisible, ZeroConstructor, IsPlainOldData)
	float                                              KD;                                                       // 0x0014(0x0004) (BlueprintVisible, ZeroConstructor, IsPlainOldData)
	int                                                SeasonID;                                                 // 0x0018(0x0004) (BlueprintVisible, ZeroConstructor, IsPlainOldData)
	int                                                Rank;                                                     // 0x001C(0x0004) (BlueprintVisible, ZeroConstructor, IsPlainOldData)
	int                                                PeakFamousCount;                                          // 0x0020(0x0004) (BlueprintVisible, ZeroConstructor, IsPlainOldData)
	int                                                WarZoneId;                                                // 0x0024(0x0004) (BlueprintVisible, ZeroConstructor, IsPlainOldData)
	int                                                RankedRank;                                               // 0x0028(0x0004) (BlueprintVisible, ZeroConstructor, IsPlainOldData)
};

// ScriptStruct Gameplay.PlayerVehAnimList
// 0x01B0
struct FPlayerVehAnimList
{
	unsigned char                                      UnknownData00[0x8];                                       // 0x0000(0x0008) MISSED OFFSET
	class UAnimationAsset*                             IdleAnim;                                                 // 0x0008(0x0008) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	class UAnimationAsset*                             RifleIdleAnim;                                            // 0x0010(0x0008) (BlueprintVisible, ZeroConstructor, IsPlainOldData)
	class UAnimationAsset*                             IdleMotorbikeAnim;                                        // 0x0018(0x0008) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	class UAnimationAsset*                             VacateMotorbikeAnim;                                      // 0x0020(0x0008) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	class UAnimationAsset*                             VacateMotorbikeWithPassengerAnim;                         // 0x0028(0x0008) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	class UAnimationAsset*                             IdleMotorBikeDirverLeaningAnim;                           // 0x0030(0x0008) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	class UAnimationAsset*                             IdleMotorBikeDirverLeaningLowSpeedAnim;                   // 0x0038(0x0008) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	class UAnimationAsset*                             IdleMotorBikeDirverLeaningWithPassengerAnim;              // 0x0040(0x0008) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	class UAnimationAsset*                             MotorBikeDirverLeaningGroundPitchAnim;                    // 0x0048(0x0008) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	class UAnimationAsset*                             PassengerMotorBikeNoDirverAnim;                           // 0x0050(0x0008) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	class UAnimationAsset*                             PassengerMotorBikeIdleLeaningAnim;                        // 0x0058(0x0008) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	class UAnimationAsset*                             PassengerMotorBikeIdleBaseDriverOffAnim;                  // 0x0060(0x0008) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	class UAnimationAsset*                             PassengerMotorBikeIdleBaseDriverOnAnim;                   // 0x0068(0x0008) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	class UAnimationAsset*                             PassengerMotorBikeIdleBaseWithGunDriverOffAnim;           // 0x0070(0x0008) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	class UAnimationAsset*                             PassengerMotorBikeIdleBaseWithGunDriverOnAnim;            // 0x0078(0x0008) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	class UAnimationAsset*                             PassengerMotorBikeIdleBaseWithMeleeDriverOffAnim;         // 0x0080(0x0008) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	class UAnimationAsset*                             PassengerMotorBikeIdleBaseWithMeleeDriverOnAnim;          // 0x0088(0x0008) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	class UAnimationAsset*                             PassengerMotorBikeIdleBaseWithThrowObjDriverOffAnim;      // 0x0090(0x0008) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	class UAnimationAsset*                             PassengerMotorBikeIdleBaseWithThrowObjDriverOnAnim;       // 0x0098(0x0008) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	class UAnimationAsset*                             PassengerDriverOffAimAim;                                 // 0x00A0(0x0008) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	class UAnimationAsset*                             PassengerDriverOffPoseOverride;                           // 0x00A8(0x0008) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	class UAnimationAsset*                             LeanOutAnim;                                              // 0x00B0(0x0008) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	class UAnimationAsset*                             LeanInAnim;                                               // 0x00B8(0x0008) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	class UAnimationAsset*                             AimAnim;                                                  // 0x00C0(0x0008) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	class UAnimationAsset*                             WeaponIdleAddition;                                       // 0x00C8(0x0008) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	class UAnimationAsset*                             WeaponAimAddition;                                        // 0x00D0(0x0008) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	class UAnimationAsset*                             WeaponReloadAddition;                                     // 0x00D8(0x0008) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	class UAnimationAsset*                             MountainBikeSprintAnim;                                   // 0x00E0(0x0008) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	class UAnimationAsset*                             MountainBikeJumpAnim;                                     // 0x00E8(0x0008) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	class UAnimationAsset*                             SurfBoard_IdleAnim;                                       // 0x00F0(0x0008) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	class UAnimationAsset*                             SurfBoard_MoveAnim;                                       // 0x00F8(0x0008) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	class UAnimationAsset*                             SurfBoard_JumpAnim;                                       // 0x0100(0x0008) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	class UAnimationAsset*                             SurfBoard_LandAnim;                                       // 0x0108(0x0008) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	class UAnimationAsset*                             SurfBoard_JumpLeftTurnAnim;                               // 0x0110(0x0008) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	class UAnimationAsset*                             SurfBoard_JumpRightTurnAnim;                              // 0x0118(0x0008) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	class UAnimationAsset*                             SurfBoard_ProneAnim;                                      // 0x0120(0x0008) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	class UAnimationAsset*                             Ski_JumpStationary;                                       // 0x0128(0x0008) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	class UAnimationAsset*                             Ski_DownTurnLR;                                           // 0x0130(0x0008) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	class UAnimationAsset*                             Ski_DownTurnRL;                                           // 0x0138(0x0008) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	class UAnimationAsset*                             Ski_DownTurnFD;                                           // 0x0140(0x0008) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	class UAnimationAsset*                             Ski_Falling;                                              // 0x0148(0x0008) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	class UAnimationAsset*                             Ski_DownFallLandingAdditive;                              // 0x0150(0x0008) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	class UAnimationAsset*                             Ski_DownFallLandingHard;                                  // 0x0158(0x0008) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	class UAnimationAsset*                             VehicleWeaponIdleAnim;                                    // 0x0160(0x0008) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	class UAnimationAsset*                             VehicleWeaponReloadAnim;                                  // 0x0168(0x0008) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	class UAnimationAsset*                             VehicleWeaponAimOffsetAnim;                               // 0x0170(0x0008) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	class UAnimationAsset*                             MotorgliderSteerAnim;                                     // 0x0178(0x0008) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	class UAnimationAsset*                             MotorgliderIdleAnim;                                      // 0x0180(0x0008) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	class UAnimationAsset*                             BalloonManAnim;                                           // 0x0188(0x0008) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	class UAnimationAsset*                             BalloonCPManAnim;                                         // 0x0190(0x0008) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	class UAnimationAsset*                             BalloonWomanAnim;                                         // 0x0198(0x0008) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	class UAnimationAsset*                             BalloonCPWomanAnim;                                       // 0x01A0(0x0008) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	class UAnimationAsset*                             VehicleDriverForwardAnim;                                 // 0x01A8(0x0008) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
};

// ScriptStruct Gameplay.OBSimpleItemInfo
// 0x0038
struct FOBSimpleItemInfo
{
	struct FItemDefineID                               ItemID;                                                   // 0x0000(0x0018)
	int                                                Count;                                                    // 0x0018(0x0004) (ZeroConstructor, IsPlainOldData)
	float                                              ItemData;                                                 // 0x001C(0x0004) (ZeroConstructor, IsPlainOldData)
	bool                                               bEquipping;                                               // 0x0020(0x0001) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x7];                                       // 0x0021(0x0007) MISSED OFFSET
	TArray<struct FItemDefineID>                       Associations;                                             // 0x0028(0x0010) (ZeroConstructor)
};

// ScriptStruct Gameplay.AnchorPlatData
// 0x0008
struct FAnchorPlatData
{
	int                                                AnchorPlatResID;                                          // 0x0000(0x0004) (BlueprintVisible, BlueprintReadOnly, ZeroConstructor, IsPlainOldData)
	int                                                AnchorPlatColorID;                                        // 0x0004(0x0004) (BlueprintVisible, BlueprintReadOnly, ZeroConstructor, IsPlainOldData)
};

// ScriptStruct Gameplay.SegmentChoosableSituation
// 0x0008
struct FSegmentChoosableSituation
{
	int                                                SegmentID;                                                // 0x0000(0x0004) (BlueprintVisible, BlueprintReadOnly, ZeroConstructor, IsPlainOldData)
	bool                                               bChoosable;                                               // 0x0004(0x0001) (BlueprintVisible, BlueprintReadOnly, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x3];                                       // 0x0005(0x0003) MISSED OFFSET
};

// ScriptStruct Gameplay.HeroEquipFlowInfo
// 0x0008 (0x0028 - 0x0020)
struct FHeroEquipFlowInfo : public FHeroBaseInfo
{
	int                                                HeroID;                                                   // 0x0020(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                Level;                                                    // 0x0024(0x0004) (ZeroConstructor, IsPlainOldData)
};

// ScriptStruct Gameplay.PlayerDetailInfo
// 0x0080
struct FPlayerDetailInfo
{
	uint32_t                                           PlayerKey;                                                // 0x0000(0x0004) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x4];                                       // 0x0004(0x0004) MISSED OFFSET
	struct FString                                     PlayerName;                                               // 0x0008(0x0010) (BlueprintVisible, ZeroConstructor)
	int                                                CharmLevel;                                               // 0x0018(0x0004) (BlueprintVisible, ZeroConstructor, IsPlainOldData)
	int                                                CharmValue;                                               // 0x001C(0x0004) (BlueprintVisible, ZeroConstructor, IsPlainOldData)
	int                                                Gender;                                                   // 0x0020(0x0004) (BlueprintVisible, ZeroConstructor, IsPlainOldData)
	int                                                Sex;                                                      // 0x0024(0x0004) (BlueprintVisible, ZeroConstructor, IsPlainOldData)
	int                                                SeasonID;                                                 // 0x0028(0x0004) (BlueprintVisible, ZeroConstructor, IsPlainOldData)
	bool                                               AllowViewCharmValue;                                      // 0x002C(0x0001) (BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData01[0x3];                                       // 0x002D(0x0003) MISSED OFFSET
	TArray<int>                                        AvatarItemList;                                           // 0x0030(0x0010) (BlueprintVisible, ZeroConstructor)
	bool                                               IsDataChanged;                                            // 0x0040(0x0001) (BlueprintVisible, ZeroConstructor, IsPlainOldData)
	bool                                               bVisible;                                                 // 0x0041(0x0001) (BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData02[0x2];                                       // 0x0042(0x0002) MISSED OFFSET
	int                                                WingManID;                                                // 0x0044(0x0004) (BlueprintVisible, ZeroConstructor, IsPlainOldData)
	bool                                               bIsWingManPlayerSlot;                                     // 0x0048(0x0001) (BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData03[0x7];                                       // 0x0049(0x0007) MISSED OFFSET
	struct FString                                     WingManName;                                              // 0x0050(0x0010) (BlueprintVisible, ZeroConstructor)
	struct FString                                     PlayerUID;                                                // 0x0060(0x0010) (BlueprintVisible, ZeroConstructor)
	struct FString                                     GalaxyFaceInfoIndex;                                      // 0x0070(0x0010) (BlueprintVisible, ZeroConstructor)
};

// ScriptStruct Gameplay.IDIP_KeyIDItemAttrValue
// 0x0030
struct FIDIP_KeyIDItemAttrValue
{
	int                                                KeyID;                                                    // 0x0000(0x0004) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x4];                                       // 0x0004(0x0004) MISSED OFFSET
	struct FString                                     AttributeName;                                            // 0x0008(0x0010) (ZeroConstructor)
	int                                                Type;                                                     // 0x0018(0x0004) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData01[0x4];                                       // 0x001C(0x0004) MISSED OFFSET
	struct FString                                     Value;                                                    // 0x0020(0x0010) (ZeroConstructor)
};

// ScriptStruct Gameplay.PlayerNumTagPair
// 0x0018
struct FPlayerNumTagPair
{
	struct FString                                     Tag;                                                      // 0x0000(0x0010) (ZeroConstructor)
	int                                                PlayerNum;                                                // 0x0010(0x0004) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x4];                                       // 0x0014(0x0004) MISSED OFFSET
};

// ScriptStruct Gameplay.TeamSegmentInfo
// 0x0008
struct FTeamSegmentInfo
{
	int                                                TeamID;                                                   // 0x0000(0x0004) (BlueprintVisible, BlueprintReadOnly, ZeroConstructor, IsPlainOldData)
	int                                                SegmentID;                                                // 0x0004(0x0004) (BlueprintVisible, BlueprintReadOnly, ZeroConstructor, IsPlainOldData)
};

// ScriptStruct Gameplay.CircleDataMining
// 0x0014
struct FCircleDataMining
{
	struct FVector                                     WhiteCircleCenter;                                        // 0x0000(0x000C) (IsPlainOldData)
	bool                                               bDestinyCircle;                                           // 0x000C(0x0001) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x3];                                       // 0x000D(0x0003) MISSED OFFSET
	int                                                LeftPlayerNum;                                            // 0x0010(0x0004) (ZeroConstructor, IsPlainOldData)
};

// ScriptStruct Gameplay.WatchFlow
// 0x0010
struct FWatchFlow
{
	uint64_t                                           UID;                                                      // 0x0000(0x0008) (ZeroConstructor, IsPlainOldData)
	uint32_t                                           sec;                                                      // 0x0008(0x0004) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x4];                                       // 0x000C(0x0004) MISSED OFFSET
};

// ScriptStruct Gameplay.GameWatchReport
// 0x0020
struct FGameWatchReport
{
	uint64_t                                           player_uid;                                               // 0x0000(0x0008) (ZeroConstructor, IsPlainOldData)
	float                                              total_time;                                               // 0x0008(0x0004) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x4];                                       // 0x000C(0x0004) MISSED OFFSET
	TArray<struct FWatchFlow>                          watch_flow;                                               // 0x0010(0x0010) (ZeroConstructor)
};

// ScriptStruct Gameplay.GameDataMining
// 0x0068
struct FGameDataMining
{
	struct FString                                     BattleID;                                                 // 0x0000(0x0010) (ZeroConstructor)
	struct FVector                                     PlaneStartPoint;                                          // 0x0010(0x000C) (IsPlainOldData)
	struct FVector                                     PlaneEndPoint;                                            // 0x001C(0x000C) (IsPlainOldData)
	TArray<struct FCircleDataMining>                   CircleDataMining;                                         // 0x0028(0x0010) (ZeroConstructor)
	int                                                GamePlayingTime;                                          // 0x0038(0x0004) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x4];                                       // 0x003C(0x0004) MISSED OFFSET
	TArray<struct FGameWatchReport>                    WatchReport;                                              // 0x0040(0x0010) (ZeroConstructor)
	int                                                TotalGeneratedPickup;                                     // 0x0050(0x0004) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData01[0x4];                                       // 0x0054(0x0004) MISSED OFFSET
	struct FString                                     TagsDistance;                                             // 0x0058(0x0010) (ZeroConstructor)
};

// ScriptStruct Gameplay.PlaneRZoneData
// 0x0010
struct FPlaneRZoneData
{
	bool                                               bHasPlaneRZone;                                           // 0x0000(0x0001) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x3];                                       // 0x0001(0x0003) MISSED OFFSET
	struct FVector2D                                   RestrictedZoneLoc;                                        // 0x0004(0x0008) (IsPlainOldData)
	float                                              RestrictedZoneRadius;                                     // 0x000C(0x0004) (ZeroConstructor, IsPlainOldData)
};

// ScriptStruct Gameplay.GameSwitchControll
// 0x0008
struct FGameSwitchControll
{
	int                                                ID;                                                       // 0x0000(0x0004) (BlueprintVisible, BlueprintReadOnly, ZeroConstructor, IsPlainOldData)
	int                                                SwitchValue;                                              // 0x0004(0x0004) (BlueprintVisible, BlueprintReadOnly, ZeroConstructor, IsPlainOldData)
};

// ScriptStruct Gameplay.PlayerBaseInfoInOB
// 0x0044
struct FPlayerBaseInfoInOB
{
	int                                                PosX;                                                     // 0x0000(0x0004) (BlueprintVisible, BlueprintReadOnly, ZeroConstructor, IsPlainOldData)
	int                                                PosY;                                                     // 0x0004(0x0004) (BlueprintVisible, BlueprintReadOnly, ZeroConstructor, IsPlainOldData)
	int                                                PosZ;                                                     // 0x0008(0x0004) (BlueprintVisible, BlueprintReadOnly, ZeroConstructor, IsPlainOldData)
	int                                                Health;                                                   // 0x000C(0x0004) (BlueprintVisible, BlueprintReadOnly, ZeroConstructor, IsPlainOldData)
	int                                                HealthMax;                                                // 0x0010(0x0004) (BlueprintVisible, BlueprintReadOnly, ZeroConstructor, IsPlainOldData)
	int                                                LiveState;                                                // 0x0014(0x0004) (BlueprintVisible, ZeroConstructor, IsPlainOldData)
	int                                                KillNum;                                                  // 0x0018(0x0004) (BlueprintVisible, BlueprintReadOnly, ZeroConstructor, IsPlainOldData)
	int                                                Yaw;                                                      // 0x001C(0x0004) (BlueprintVisible, BlueprintReadOnly, ZeroConstructor, IsPlainOldData)
	float                                              SignalHP;                                                 // 0x0020(0x0004) (BlueprintVisible, BlueprintReadOnly, ZeroConstructor, IsPlainOldData)
	uint32_t                                           PlayerKey;                                                // 0x0024(0x0004) (ZeroConstructor, IsPlainOldData)
	uint32_t                                           KillByCauserKey;                                          // 0x0028(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                GruopID;                                                  // 0x002C(0x0004) (BlueprintVisible, BlueprintReadOnly, ZeroConstructor, IsPlainOldData)
	bool                                               bSnapsPos;                                                // 0x0030(0x0001) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x3];                                       // 0x0031(0x0003) MISSED OFFSET
	uint32_t                                           CommonState;                                              // 0x0034(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                BeRevivedNum;                                             // 0x0038(0x0004) (ZeroConstructor, IsPlainOldData)
	float                                              DamageAmount;                                             // 0x003C(0x0004) (BlueprintVisible, BlueprintReadOnly, ZeroConstructor, IsPlainOldData)
	int                                                Assists;                                                  // 0x0040(0x0004) (BlueprintVisible, BlueprintReadOnly, ZeroConstructor, IsPlainOldData)
};

// ScriptStruct Gameplay.TeamAssembleAvatarDisplayInfo
// 0x0110
struct FTeamAssembleAvatarDisplayInfo
{
	struct FString                                     PlayerName;                                               // 0x0000(0x0010) (Edit, BlueprintVisible, ZeroConstructor)
	int                                                PlayerGender;                                             // 0x0010(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	int                                                SeasonPassCardBuyType;                                    // 0x0014(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	int                                                SeasonPassCardBuyLevel;                                   // 0x0018(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	bool                                               NeedShowEnjoyCard;                                        // 0x001C(0x0001) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x3];                                       // 0x001D(0x0003) MISSED OFFSET
	int                                                PlatformGender;                                           // 0x0020(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	int                                                TopSegmentTimes;                                          // 0x0024(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	int                                                CharmLevel;                                               // 0x0028(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	bool                                               AllowViewCharmValue;                                      // 0x002C(0x0001) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData01[0x3];                                       // 0x002D(0x0003) MISSED OFFSET
	TArray<int>                                        WearAvatarList;                                           // 0x0030(0x0010) (Edit, BlueprintVisible, ZeroConstructor)
	TArray<int>                                        WeaponAvatarList;                                         // 0x0040(0x0010) (Edit, BlueprintVisible, ZeroConstructor)
	TArray<int>                                        VehicleAvatarList;                                        // 0x0050(0x0010) (Edit, BlueprintVisible, ZeroConstructor)
	struct FString                                     TeamLogoID;                                               // 0x0060(0x0010) (Edit, BlueprintVisible, ZeroConstructor)
	int                                                PlaneID;                                                  // 0x0070(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData02[0x4];                                       // 0x0074(0x0004) MISSED OFFSET
	struct FString                                     PlaneName;                                                // 0x0078(0x0010) (Edit, BlueprintVisible, ZeroConstructor)
	struct FString                                     VehicleName;                                              // 0x0088(0x0010) (Edit, BlueprintVisible, ZeroConstructor)
	bool                                               bDisplayWingMan;                                          // 0x0098(0x0001) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	bool                                               bIsTopCharmPlayer;                                        // 0x0099(0x0001) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData03[0x6];                                       // 0x009A(0x0006) MISSED OFFSET
	struct FString                                     PlayerUID;                                                // 0x00A0(0x0010) (Edit, BlueprintVisible, ZeroConstructor)
	struct FName                                       IslandDispSetting;                                        // 0x00B0(0x0008) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	bool                                               bConvertibleCarOpen;                                      // 0x00B8(0x0001) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData04[0x7];                                       // 0x00B9(0x0007) MISSED OFFSET
	TArray<struct FUAEBlackboardParameter>             TeamAssembleAdditionalParams;                             // 0x00C0(0x0010) (BlueprintVisible, ZeroConstructor)
	struct FString                                     GalaxyFaceInfoIndex;                                      // 0x00D0(0x0010) (BlueprintVisible, ZeroConstructor)
	bool                                               bShowTeamAssemble;                                        // 0x00E0(0x0001) (BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData05[0x3];                                       // 0x00E1(0x0003) MISSED OFFSET
	int                                                BackpackDisplayCondition;                                 // 0x00E4(0x0004) (BlueprintVisible, ZeroConstructor, IsPlainOldData)
	int                                                ArmorDisplayCondition;                                    // 0x00E8(0x0004) (BlueprintVisible, ZeroConstructor, IsPlainOldData)
	int                                                HelmetDisplayCondition;                                   // 0x00EC(0x0004) (BlueprintVisible, ZeroConstructor, IsPlainOldData)
	int                                                BackPackSkinID;                                           // 0x00F0(0x0004) (BlueprintVisible, ZeroConstructor, IsPlainOldData)
	int                                                HelmetSkinID;                                             // 0x00F4(0x0004) (BlueprintVisible, ZeroConstructor, IsPlainOldData)
	int                                                ArmorSkinID;                                              // 0x00F8(0x0004) (BlueprintVisible, ZeroConstructor, IsPlainOldData)
	int                                                Level;                                                    // 0x00FC(0x0004) (BlueprintVisible, ZeroConstructor, IsPlainOldData)
	int                                                CollectScoreLevel;                                        // 0x0100(0x0004) (BlueprintVisible, ZeroConstructor, IsPlainOldData)
	int                                                CharmValue;                                               // 0x0104(0x0004) (BlueprintVisible, ZeroConstructor, IsPlainOldData)
	int                                                PetID;                                                    // 0x0108(0x0004) (BlueprintVisible, ZeroConstructor, IsPlainOldData)
	bool                                               AllowOtherViewCharmValue;                                 // 0x010C(0x0001) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData06[0x3];                                       // 0x010D(0x0003) MISSED OFFSET
};

// ScriptStruct Gameplay.PlayerInfoInOB
// 0x00B4 (0x00F8 - 0x0044)
struct FPlayerInfoInOB : public FPlayerBaseInfoInOB
{
	unsigned char                                      UnknownData00[0x4];                                       // 0x0044(0x0004) MISSED OFFSET
	struct FString                                     PlayerName;                                               // 0x0048(0x0010) (BlueprintVisible, ZeroConstructor)
	struct FString                                     PlayerRemarkName;                                         // 0x0058(0x0010) (BlueprintVisible, ZeroConstructor)
	struct FString                                     PlayerOpenID;                                             // 0x0068(0x0010) (BlueprintVisible, BlueprintReadOnly, ZeroConstructor)
	struct FString                                     PlayerUID;                                                // 0x0078(0x0010) (BlueprintVisible, BlueprintReadOnly, ZeroConstructor)
	struct FString                                     PicUrl;                                                   // 0x0088(0x0010) (BlueprintVisible, BlueprintReadOnly, ZeroConstructor)
	bool                                               ShowPicUrl;                                               // 0x0098(0x0001) (BlueprintVisible, BlueprintReadOnly, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData01[0x3];                                       // 0x0099(0x0003) MISSED OFFSET
	int                                                TeamID;                                                   // 0x009C(0x0004) (BlueprintVisible, ZeroConstructor, IsPlainOldData)
	TWeakObjectPtr<class APawn>                        Character;                                                // 0x00A0(0x0008) (BlueprintVisible, BlueprintReadOnly, ZeroConstructor, IsPlainOldData)
	TWeakObjectPtr<class AUAEPlayerState>              PlayerState;                                              // 0x00A8(0x0008) (BlueprintVisible, BlueprintReadOnly, ZeroConstructor, IsPlainOldData)
	bool                                               IsFiring;                                                 // 0x00B0(0x0001) (BlueprintVisible, BlueprintReadOnly, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData02[0x7];                                       // 0x00B1(0x0007) MISSED OFFSET
	struct FVector                                     ShootPos;                                                 // 0x00B8(0x000C) (BlueprintVisible, BlueprintReadOnly, IsPlainOldData)
	unsigned char                                      UnknownData03[0x1];                                       // 0x00C4(0x0001) MISSED OFFSET
	bool                                               BeHit;                                                    // 0x00C5(0x0001) (BlueprintVisible, BlueprintReadOnly, ZeroConstructor, IsPlainOldData)
	bool                                               bMale;                                                    // 0x00C6(0x0001) (BlueprintVisible, BlueprintReadOnly, ZeroConstructor, IsPlainOldData)
	bool                                               bHasDied;                                                 // 0x00C7(0x0001) (BlueprintVisible, ZeroConstructor, IsPlainOldData)
	struct FString                                     StrPlayerKey;                                             // 0x00C8(0x0010) (BlueprintVisible, BlueprintReadOnly, ZeroConstructor, RepSkip, RepNotify, Interp, NonTransactional, EditorOnly, NoDestructor, AutoWeak, ContainsInstancedReference, AssetRegistrySearchable, SimpleDisplay, AdvancedDisplay, Protected, BlueprintCallable, BlueprintAuthorityOnly, TextExportTransient, NonPIEDuplicateTransient, ExposeOnSpawn, PersistentInstance, UObjectWrapper, HasGetValueTypeHash, NativeAccessSpecifierPublic, NativeAccessSpecifierProtected, NativeAccessSpecifierPrivate)
	TArray<struct FVector>                             PosList;                                                  // 0x00D8(0x0010) (BlueprintVisible, BlueprintReadOnly, ZeroConstructor, RepSkip, RepNotify, Interp, NonTransactional, EditorOnly, NoDestructor, AutoWeak, ContainsInstancedReference, AssetRegistrySearchable, SimpleDisplay, AdvancedDisplay, Protected, BlueprintCallable, BlueprintAuthorityOnly, TextExportTransient, NonPIEDuplicateTransient, ExposeOnSpawn, PersistentInstance, UObjectWrapper, HasGetValueTypeHash, NativeAccessSpecifierPublic, NativeAccessSpecifierProtected, NativeAccessSpecifierPrivate)
	unsigned char                                      UnknownData04[0x5];                                       // 0x00E8(0x0005) MISSED OFFSET
	unsigned char                                      IdxInTeam;                                                // 0x00ED(0x0001) (BlueprintVisible, BlueprintReadOnly, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData05[0x6];                                       // 0x00EE(0x0006) MISSED OFFSET
	bool                                               HaveEmergencyCaller;                                      // 0x00F4(0x0001) (BlueprintVisible, BlueprintReadOnly, ZeroConstructor, IsPlainOldData)
	bool                                               IsEvacuated;                                              // 0x00F5(0x0001) (BlueprintVisible, BlueprintReadOnly, ZeroConstructor, IsPlainOldData)
	bool                                               OnLineState;                                              // 0x00F6(0x0001) (BlueprintVisible, ZeroConstructor, IsPlainOldData)
	bool                                               KillByObGMDamage;                                         // 0x00F7(0x0001) (BlueprintVisible, BlueprintReadOnly, ZeroConstructor, IsPlainOldData)
};

// ScriptStruct Gameplay.ClientWeaponShootReportShootTypeData
// 0x0014
struct FClientWeaponShootReportShootTypeData
{
	int                                                shootType;                                                // 0x0000(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                HitHeadNum;                                               // 0x0004(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                HitBodyNum;                                               // 0x0008(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                HitOtherNum;                                              // 0x000C(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                ShootNum;                                                 // 0x0010(0x0004) (ZeroConstructor, IsPlainOldData)
};

// ScriptStruct Gameplay.ClientWeaponShootReportItemData
// 0x0028
struct FClientWeaponShootReportItemData
{
	int                                                ShootRange;                                               // 0x0000(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                HitHeadNum;                                               // 0x0004(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                HitBodyNum;                                               // 0x0008(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                HitOtherNum;                                              // 0x000C(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                ShootNum;                                                 // 0x0010(0x0004) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x4];                                       // 0x0014(0x0004) MISSED OFFSET
	TArray<struct FClientWeaponShootReportShootTypeData> WeaponShootTypeDataList;                                  // 0x0018(0x0010) (ZeroConstructor)
};

// ScriptStruct Gameplay.ClientWeaponShootReportData
// 0x0018
struct FClientWeaponShootReportData
{
	int                                                WeaponID;                                                 // 0x0000(0x0004) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x4];                                       // 0x0004(0x0004) MISSED OFFSET
	TArray<struct FClientWeaponShootReportItemData>    WeaponDataList;                                           // 0x0008(0x0010) (ZeroConstructor)
};

// ScriptStruct Gameplay.WatchGamePlayerInfoButtonClick
// 0x0010
struct FWatchGamePlayerInfoButtonClick
{
	uint64_t                                           WatchPlayer_UID;                                          // 0x0000(0x0008) (ZeroConstructor, IsPlainOldData)
	uint64_t                                           WatchedPlayer_UID;                                        // 0x0008(0x0008) (ZeroConstructor, IsPlainOldData)
};

// ScriptStruct Gameplay.FriendObserver
// 0x0018
struct FFriendObserver
{
	struct FString                                     PlayerName;                                               // 0x0000(0x0010) (BlueprintVisible, BlueprintReadOnly, ZeroConstructor)
	unsigned char                                      Gender;                                                   // 0x0010(0x0001) (BlueprintVisible, BlueprintReadOnly, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x3];                                       // 0x0011(0x0003) MISSED OFFSET
	int                                                Type;                                                     // 0x0014(0x0004) (BlueprintVisible, BlueprintReadOnly, ZeroConstructor, IsPlainOldData)
};

// ScriptStruct Gameplay.AIStatisticKnockDownInfo
// 0x0008
struct FAIStatisticKnockDownInfo
{
	int                                                PlayerType;                                               // 0x0000(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                KONumber;                                                 // 0x0004(0x0004) (ZeroConstructor, IsPlainOldData)
};

// ScriptStruct Gameplay.AIPowerTrainAttrStatsConfig
// 0x0050
struct FAIPowerTrainAttrStatsConfig
{
	TMap<uint16_t, float>                              Stats;                                                    // 0x0000(0x0050) (ZeroConstructor)
};

// ScriptStruct Gameplay.GameModeAIPlayerParams
// 0x0050 (0x0CA8 - 0x0C58)
struct FGameModeAIPlayerParams : public FGameModePlayerParams
{
	int8_t                                             AIType;                                                   // 0x0C51(0x0001) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      AICategory;                                               // 0x0C52(0x0001) (ZeroConstructor, IsPlainOldData)
	bool                                               bSuperTeamAI;                                             // 0x0C53(0x0001) (ZeroConstructor, IsPlainOldData)
	bool                                               bMLAI;                                                    // 0x0C54(0x0001) (ZeroConstructor, IsPlainOldData)
	bool                                               bPartnerAI;                                               // 0x0C55(0x0001) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x2];                                       // 0x0C56(0x0002) MISSED OFFSET
	struct FAIPowerTrainAttrStatsConfig                AIPowerTrainAttrStatsConfig;                              // 0x0C58(0x0050)
};

// ScriptStruct Gameplay.TeamInfoInOB
// 0x0040
struct FTeamInfoInOB
{
	int                                                TeamID;                                                   // 0x0000(0x0004) (BlueprintVisible, BlueprintReadOnly, ZeroConstructor, IsPlainOldData)
	bool                                               IsShowLogo;                                               // 0x0004(0x0001) (BlueprintVisible, BlueprintReadOnly, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x3];                                       // 0x0005(0x0003) MISSED OFFSET
	struct FString                                     LogoPicUrl;                                               // 0x0008(0x0010) (BlueprintVisible, BlueprintReadOnly, ZeroConstructor)
	int                                                KillNum;                                                  // 0x0018(0x0004) (BlueprintVisible, BlueprintReadOnly, ZeroConstructor, IsPlainOldData)
	int                                                LiveMemberNum;                                            // 0x001C(0x0004) (BlueprintVisible, BlueprintReadOnly, ZeroConstructor, IsPlainOldData)
	struct FVector                                     LogoWorldPostion;                                         // 0x0020(0x000C) (BlueprintVisible, BlueprintReadOnly, IsPlainOldData)
	unsigned char                                      UnknownData01[0x14];                                      // 0x002C(0x0014) MISSED OFFSET
};

// ScriptStruct Gameplay.AirDropBoxInOb
// 0x0014
struct FAirDropBoxInOb
{
	int                                                BoxId;                                                    // 0x0000(0x0004) (BlueprintVisible, BlueprintReadOnly, ZeroConstructor, IsPlainOldData)
	bool                                               Flying;                                                   // 0x0004(0x0001) (BlueprintVisible, BlueprintReadOnly, ZeroConstructor, IsPlainOldData)
	bool                                               IsEmpty;                                                  // 0x0005(0x0001) (BlueprintVisible, BlueprintReadOnly, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x2];                                       // 0x0006(0x0002) MISSED OFFSET
	struct FVector                                     Pos;                                                      // 0x0008(0x000C) (BlueprintVisible, BlueprintReadOnly, IsPlainOldData)
};

// ScriptStruct Gameplay.WeaponUseReport
// 0x000C
struct FWeaponUseReport
{
	int                                                WeaponID;                                                 // 0x0000(0x0004) (BlueprintVisible, ZeroConstructor, IsPlainOldData)
	float                                              UseTime;                                                  // 0x0004(0x0004) (BlueprintVisible, ZeroConstructor, IsPlainOldData)
	int                                                ReloadCount;                                              // 0x0008(0x0004) (BlueprintVisible, ZeroConstructor, IsPlainOldData)
};

// ScriptStruct Gameplay.DynamicFeatureConfig
// 0x0048
struct FDynamicFeatureConfig
{
	ESubSystemType                                     FeatureType;                                              // 0x0000(0x0001) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x7];                                       // 0x0001(0x0007) MISSED OFFSET
	struct FString                                     CompClassPath;                                            // 0x0008(0x0010) (ZeroConstructor)
	ECompAttachType                                    PCCompAttachType;                                         // 0x0018(0x0001) (ZeroConstructor, IsPlainOldData)
	ECompAttachType                                    PawnCompAttachType;                                       // 0x0019(0x0001) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData01[0x6];                                       // 0x001A(0x0006) MISSED OFFSET
	struct FString                                     PCCompClassPath;                                          // 0x0020(0x0010) (ZeroConstructor)
	struct FString                                     PawnCompClassPath;                                        // 0x0030(0x0010) (ZeroConstructor)
	bool                                               bUseStableCompName;                                       // 0x0040(0x0001) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData02[0x7];                                       // 0x0041(0x0007) MISSED OFFSET
};

// ScriptStruct Gameplay.GMGeneralConfigData
// 0x0050
struct FGMGeneralConfigData
{
	int                                                appleGrenadeID;                                           // 0x0000(0x0004) (Edit, ZeroConstructor, IsPlainOldData)
	int                                                appleGrenadeCount;                                        // 0x0004(0x0004) (Edit, ZeroConstructor, IsPlainOldData)
	int                                                DebugPlayerNumPerTeam;                                    // 0x0008(0x0004) (Edit, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x4];                                       // 0x000C(0x0004) MISSED OFFSET
	struct FString                                     GameModeUI;                                               // 0x0010(0x0010) (Edit, ZeroConstructor)
	TArray<int>                                        forbitPickItemTypeList;                                   // 0x0020(0x0010) (Edit, ZeroConstructor)
	struct FString                                     PlaneClassPath;                                           // 0x0030(0x0010) (Edit, ZeroConstructor)
	struct FString                                     PlaneBTPath;                                              // 0x0040(0x0010) (Edit, ZeroConstructor)
};

// ScriptStruct Gameplay.TimerEvents
// 0x0020
struct FTimerEvents
{
	struct FString                                     EventName;                                                // 0x0000(0x0010) (BlueprintVisible, BlueprintReadOnly, ZeroConstructor)
	struct FString                                     EventTimestamp;                                           // 0x0010(0x0010) (BlueprintVisible, BlueprintReadOnly, ZeroConstructor)
};

// ScriptStruct Gameplay.MemBTResultData
// 0x0060
struct FMemBTResultData
{
	struct FString                                     Name;                                                     // 0x0000(0x0010) (ZeroConstructor)
	uint32_t                                           Kill;                                                     // 0x0010(0x0004) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x4];                                       // 0x0014(0x0004) MISSED OFFSET
	struct FString                                     State;                                                    // 0x0018(0x0010) (ZeroConstructor)
	float                                              travelDistance;                                           // 0x0028(0x0004) (ZeroConstructor, IsPlainOldData)
	float                                              DamageAmount;                                             // 0x002C(0x0004) (ZeroConstructor, IsPlainOldData)
	float                                              surviveTime;                                              // 0x0030(0x0004) (ZeroConstructor, IsPlainOldData)
	uint32_t                                           AssistNum;                                                // 0x0034(0x0004) (ZeroConstructor, IsPlainOldData)
	uint32_t                                           HeadShotNum;                                              // 0x0038(0x0004) (ZeroConstructor, IsPlainOldData)
	uint32_t                                           rescueTimes;                                              // 0x003C(0x0004) (ZeroConstructor, IsPlainOldData)
	float                                              HealAmount;                                               // 0x0040(0x0004) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData01[0x4];                                       // 0x0044(0x0004) MISSED OFFSET
	struct FString                                     UID;                                                      // 0x0048(0x0010) (ZeroConstructor)
	int8_t                                             ShouldShowAddFriendBtn;                                   // 0x0058(0x0001) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData02[0x7];                                       // 0x0059(0x0007) MISSED OFFSET
};

// ScriptStruct Gameplay.ResultRatingData
// 0x0018
struct FResultRatingData
{
	int                                                rank_rating;                                              // 0x0000(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                kill_rating;                                              // 0x0004(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                win_rating;                                               // 0x0008(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                change_rank_rating;                                       // 0x000C(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                change_kill_rating;                                       // 0x0010(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                change_win_rating;                                        // 0x0014(0x0004) (ZeroConstructor, IsPlainOldData)
};

// ScriptStruct Gameplay.BattleResultData
// 0x0090
struct FBattleResultData
{
	struct FString                                     Reason;                                                   // 0x0000(0x0010) (ZeroConstructor)
	uint32_t                                           RemainingPlayerCount;                                     // 0x0010(0x0004) (ZeroConstructor, IsPlainOldData)
	uint32_t                                           TotalPlayerCount;                                         // 0x0014(0x0004) (ZeroConstructor, IsPlainOldData)
	uint32_t                                           RemainingTeamCount;                                       // 0x0018(0x0004) (ZeroConstructor, IsPlainOldData)
	uint32_t                                           TotalTeamCount;                                           // 0x001C(0x0004) (ZeroConstructor, IsPlainOldData)
	bool                                               IsSolo;                                                   // 0x0020(0x0001) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x3];                                       // 0x0021(0x0003) MISSED OFFSET
	uint32_t                                           ShootWeaponShotNum;                                       // 0x0024(0x0004) (ZeroConstructor, IsPlainOldData)
	uint32_t                                           ShootWeaponShotAndHitPlayerNum;                           // 0x0028(0x0004) (ZeroConstructor, IsPlainOldData)
	uint32_t                                           HealTimes;                                                // 0x002C(0x0004) (ZeroConstructor, IsPlainOldData)
	float                                              marchDistance;                                            // 0x0030(0x0004) (ZeroConstructor, IsPlainOldData)
	float                                              driveDistance;                                            // 0x0034(0x0004) (ZeroConstructor, IsPlainOldData)
	uint32_t                                           destroyVehicleNum;                                        // 0x0038(0x0004) (ZeroConstructor, IsPlainOldData)
	uint32_t                                           add_exp;                                                  // 0x003C(0x0004) (ZeroConstructor, IsPlainOldData)
	uint32_t                                           add_gold;                                                 // 0x0040(0x0004) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData01[0x4];                                       // 0x0044(0x0004) MISSED OFFSET
	struct FString                                     battle_id;                                                // 0x0048(0x0010) (ZeroConstructor)
	uint32_t                                           max_game_num;                                             // 0x0058(0x0004) (ZeroConstructor, IsPlainOldData)
	uint32_t                                           person_rank;                                              // 0x005C(0x0004) (ZeroConstructor, IsPlainOldData)
	uint32_t                                           team_rank;                                                // 0x0060(0x0004) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData02[0x4];                                       // 0x0064(0x0004) MISSED OFFSET
	TArray<struct FMemBTResultData>                    BP_ARRAY_TeammateList;                                    // 0x0068(0x0010) (ZeroConstructor)
	struct FResultRatingData                           BP_STRUCT_BTRating;                                       // 0x0078(0x0018)
};

// ScriptStruct Gameplay.CreateAirplaneParam
// 0x00A8
struct FCreateAirplaneParam
{
	unsigned char                                      UnknownData00[0x28];                                      // 0x0000(0x0028) UNKNOWN PROPERTY: SoftClassProperty Gameplay.CreateAirplaneParam.PlaneClass
	unsigned char                                      UnknownData01[0x28];                                      // 0x0028(0x0028) UNKNOWN PROPERTY: SoftObjectProperty Gameplay.CreateAirplaneParam.PlaneBT
	struct FVector                                     MapCenter;                                                // 0x0050(0x000C) (IsPlainOldData)
	float                                              PlaneSpeed;                                               // 0x005C(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	float                                              PlaneHeight;                                              // 0x0060(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	float                                              CanOpenParachuteHeight;                                   // 0x0064(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	float                                              ForceOpenParachuteHeight;                                 // 0x0068(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	float                                              CloseParachuteHeight;                                     // 0x006C(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	EPlaneTypeForTlog                                  PlaneType;                                                // 0x0070(0x0001) (Edit, ZeroConstructor, IsPlainOldData)
	EAirlineType                                       AirlineType;                                              // 0x0071(0x0001) (Edit, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData02[0x2];                                       // 0x0072(0x0002) MISSED OFFSET
	float                                              CircleModeJumpRadiusPercent;                              // 0x0074(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	float                                              Radius1;                                                  // 0x0078(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	float                                              Radius3;                                                  // 0x007C(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	bool                                               bPermitJump;                                              // 0x0080(0x0001) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData03[0x3];                                       // 0x0081(0x0003) MISSED OFFSET
	float                                              Radius2;                                                  // 0x0084(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	struct FVector2D                                   PermitAreaMaxPoint;                                       // 0x0088(0x0008) (Edit, BlueprintVisible, IsPlainOldData)
	struct FVector2D                                   PermitAreaMinPoint;                                       // 0x0090(0x0008) (Edit, BlueprintVisible, IsPlainOldData)
	float                                              SpecificRad;                                              // 0x0098(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	bool                                               bUseParachuteFollow;                                      // 0x009C(0x0001) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	bool                                               bParachuteFollowNeedJumpPermission;                       // 0x009D(0x0001) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData04[0x2];                                       // 0x009E(0x0002) MISSED OFFSET
	float                                              ParachuteFollowPercent;                                   // 0x00A0(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	bool                                               bEnterExistPlane;                                         // 0x00A4(0x0001) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	bool                                               bForceGeneratePlane;                                      // 0x00A5(0x0001) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData05[0x2];                                       // 0x00A6(0x0002) MISSED OFFSET
};

// ScriptStruct Gameplay.AirlineParamInfo
// 0x0038
struct FAirlineParamInfo
{
	int                                                AirlineFlightNo;                                          // 0x0000(0x0004) (BlueprintVisible, ZeroConstructor, IsPlainOldData)
	struct FVector                                     AirplaneStartLoc;                                         // 0x0004(0x000C) (BlueprintVisible, IsPlainOldData)
	struct FVector                                     AirplaneStopLoc;                                          // 0x0010(0x000C) (BlueprintVisible, IsPlainOldData)
	struct FVector2D                                   AirplaneCanJumpLoc;                                       // 0x001C(0x0008) (BlueprintVisible, IsPlainOldData)
	struct FVector2D                                   AirplaneForceJumpLoc;                                     // 0x0024(0x0008) (BlueprintVisible, IsPlainOldData)
	int                                                PlayerNumOnPlane;                                         // 0x002C(0x0004) (BlueprintVisible, ZeroConstructor, IsPlainOldData)
	class AActor*                                      Plane;                                                    // 0x0030(0x0008) (BlueprintVisible, ZeroConstructor, IsPlainOldData)
};

// ScriptStruct Gameplay.TestDeathMatchPlayerBattleResultData
// 0x0038
struct FTestDeathMatchPlayerBattleResultData
{
	uint64_t                                           UID;                                                      // 0x0000(0x0008) (ZeroConstructor, IsPlainOldData)
	uint32_t                                           PlayerKey;                                                // 0x0008(0x0004) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x4];                                       // 0x000C(0x0004) MISSED OFFSET
	struct FString                                     PlayerName;                                               // 0x0010(0x0010) (ZeroConstructor)
	int                                                TeamID;                                                   // 0x0020(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                PlayerScore;                                              // 0x0024(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                Rank;                                                     // 0x0028(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                Kills;                                                    // 0x002C(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                Assists;                                                  // 0x0030(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                Deaths;                                                   // 0x0034(0x0004) (ZeroConstructor, IsPlainOldData)
};

// ScriptStruct Gameplay.TestDeathMatchTeamBattleResultData
// 0x0030
struct FTestDeathMatchTeamBattleResultData
{
	int                                                TeamID;                                                   // 0x0000(0x0004) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x4];                                       // 0x0004(0x0004) MISSED OFFSET
	struct FString                                     Result;                                                   // 0x0008(0x0010) (ZeroConstructor)
	int                                                TeamRank;                                                 // 0x0018(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                TeamScore;                                                // 0x001C(0x0004) (ZeroConstructor, IsPlainOldData)
	TArray<struct FTestDeathMatchPlayerBattleResultData> PlayerLists;                                              // 0x0020(0x0010) (ZeroConstructor)
};

// ScriptStruct Gameplay.TestDeathMatchBattleResultData
// 0x0010
struct FTestDeathMatchBattleResultData
{
	TArray<struct FTestDeathMatchTeamBattleResultData> TeamLists;                                                // 0x0000(0x0010) (ZeroConstructor)
};

// ScriptStruct Gameplay.GameModeHomeItemParams
// 0x0020
struct FGameModeHomeItemParams
{
	unsigned char                                      Type;                                                     // 0x0000(0x0001) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x3];                                       // 0x0001(0x0003) MISSED OFFSET
	int                                                ID;                                                       // 0x0004(0x0004) (ZeroConstructor, IsPlainOldData)
	int64_t                                            InstanceID;                                               // 0x0008(0x0008) (ZeroConstructor, IsPlainOldData)
	int16_t                                            Count;                                                    // 0x0010(0x0002) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData01[0x2];                                       // 0x0012(0x0002) MISSED OFFSET
	int                                                AddTime;                                                  // 0x0014(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                ExpireTime;                                               // 0x0018(0x0004) (ZeroConstructor, IsPlainOldData)
	bool                                               IsNew;                                                    // 0x001C(0x0001) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData02[0x3];                                       // 0x001D(0x0003) MISSED OFFSET
};

// ScriptStruct Gameplay.IngameFriendChatMsgExtraParams
// 0x0004
struct FIngameFriendChatMsgExtraParams
{
	int                                                flag;                                                     // 0x0000(0x0004) (BlueprintVisible, BlueprintReadOnly, ZeroConstructor, IsPlainOldData)
};

// ScriptStruct Gameplay.VehicleSpotConfigKey
// 0x0020
struct FVehicleSpotConfigKey
{
	struct FString                                     Category;                                                 // 0x0000(0x0010) (Edit, BlueprintVisible, ZeroConstructor)
	struct FString                                     Value;                                                    // 0x0010(0x0010) (Edit, BlueprintVisible, ZeroConstructor)
};

// ScriptStruct Gameplay.VehicleSpotConfigValue
// 0x0010
struct FVehicleSpotConfigValue
{
	bool                                               UseFuelPercent;                                           // 0x0000(0x0001) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x3];                                       // 0x0001(0x0003) MISSED OFFSET
	int                                                FuelPercentMin;                                           // 0x0004(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	int                                                FuelPercentMax;                                           // 0x0008(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	bool                                               UseActiveByStartVolume;                                   // 0x000C(0x0001) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	bool                                               UseInHouse;                                               // 0x000D(0x0001) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData01[0x2];                                       // 0x000E(0x0002) MISSED OFFSET
};

// ScriptStruct Gameplay.VehicleSpotConfig
// 0x0030
struct FVehicleSpotConfig
{
	struct FVehicleSpotConfigKey                       Key;                                                      // 0x0000(0x0020) (Edit, BlueprintVisible)
	struct FVehicleSpotConfigValue                     Value;                                                    // 0x0020(0x0010) (Edit, BlueprintVisible)
};

// ScriptStruct Gameplay.AISamplingGlobalInfo
// 0x0038
struct FAISamplingGlobalInfo
{
	int                                                CircleIndex;                                              // 0x0000(0x0004) (ZeroConstructor, IsPlainOldData)
	uint32_t                                           GameElapsedTime;                                          // 0x0004(0x0004) (ZeroConstructor, IsPlainOldData)
	uint32_t                                           RealAICount;                                              // 0x0008(0x0004) (ZeroConstructor, IsPlainOldData)
	uint32_t                                           FakeAICount;                                              // 0x000C(0x0004) (ZeroConstructor, IsPlainOldData)
	uint32_t                                           AvailableAICount;                                         // 0x0010(0x0004) (ZeroConstructor, IsPlainOldData)
	uint32_t                                           MLAICount;                                                // 0x0014(0x0004) (ZeroConstructor, IsPlainOldData)
	uint32_t                                           ScheduledCount;                                           // 0x0018(0x0004) (ZeroConstructor, IsPlainOldData)
	uint32_t                                           BoundedCount;                                             // 0x001C(0x0004) (ZeroConstructor, IsPlainOldData)
	uint32_t                                           DeliveredCount;                                           // 0x0020(0x0004) (ZeroConstructor, IsPlainOldData)
	uint32_t                                           InteractedCount;                                          // 0x0024(0x0004) (ZeroConstructor, IsPlainOldData)
	uint32_t                                           FailedCount;                                              // 0x0028(0x0004) (ZeroConstructor, IsPlainOldData)
	uint32_t                                           ServedCount;                                              // 0x002C(0x0004) (ZeroConstructor, IsPlainOldData)
	uint32_t                                           InterceptedCount;                                         // 0x0030(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                DeliveryRemainingTime;                                    // 0x0034(0x0004) (ZeroConstructor, IsPlainOldData)
};

// ScriptStruct Gameplay.AISamplingIndividualInfo
// 0x0080
struct FAISamplingIndividualInfo
{
	struct FString                                     OpenID;                                                   // 0x0000(0x0010) (ZeroConstructor)
	uint64_t                                           UID;                                                      // 0x0010(0x0008) (ZeroConstructor, IsPlainOldData)
	uint32_t                                           TotalPlayerDamage;                                        // 0x0018(0x0004) (ZeroConstructor, IsPlainOldData)
	uint32_t                                           TotalAIDamage;                                            // 0x001C(0x0004) (ZeroConstructor, IsPlainOldData)
	uint32_t                                           TotalKillPlayerCount;                                     // 0x0020(0x0004) (ZeroConstructor, IsPlainOldData)
	uint32_t                                           TotalKillAICount;                                         // 0x0024(0x0004) (ZeroConstructor, IsPlainOldData)
	uint32_t                                           TotalAssistCount;                                         // 0x0028(0x0004) (ZeroConstructor, IsPlainOldData)
	uint32_t                                           ScheduledCount_BT;                                        // 0x002C(0x0004) (ZeroConstructor, IsPlainOldData)
	uint32_t                                           ScheduledCount_ML;                                        // 0x0030(0x0004) (ZeroConstructor, IsPlainOldData)
	uint32_t                                           BoundedCount_BT;                                          // 0x0034(0x0004) (ZeroConstructor, IsPlainOldData)
	uint32_t                                           BoundedCount_ML;                                          // 0x0038(0x0004) (ZeroConstructor, IsPlainOldData)
	uint32_t                                           BoundedWaveCount;                                         // 0x003C(0x0004) (ZeroConstructor, IsPlainOldData)
	uint32_t                                           DeliveredCount_BT;                                        // 0x0040(0x0004) (ZeroConstructor, IsPlainOldData)
	uint32_t                                           DeliveredCount_ML;                                        // 0x0044(0x0004) (ZeroConstructor, IsPlainOldData)
	uint32_t                                           InteractedCount_BT;                                       // 0x0048(0x0004) (ZeroConstructor, IsPlainOldData)
	uint32_t                                           InteractedCount_ML;                                       // 0x004C(0x0004) (ZeroConstructor, IsPlainOldData)
	uint32_t                                           FailedCount_BT;                                           // 0x0050(0x0004) (ZeroConstructor, IsPlainOldData)
	uint32_t                                           FailedCount_ML;                                           // 0x0054(0x0004) (ZeroConstructor, IsPlainOldData)
	uint32_t                                           ServedCount_BT;                                           // 0x0058(0x0004) (ZeroConstructor, IsPlainOldData)
	uint32_t                                           ServedCount_ML;                                           // 0x005C(0x0004) (ZeroConstructor, IsPlainOldData)
	uint32_t                                           InterceptedCount_BT;                                      // 0x0060(0x0004) (ZeroConstructor, IsPlainOldData)
	uint32_t                                           InterceptedCount_ML;                                      // 0x0064(0x0004) (ZeroConstructor, IsPlainOldData)
	uint32_t                                           TotalReceivedDamage;                                      // 0x0068(0x0004) (ZeroConstructor, IsPlainOldData)
	uint32_t                                           TotalReceivedDamage_AI;                                   // 0x006C(0x0004) (ZeroConstructor, IsPlainOldData)
	uint32_t                                           OverallMoveDistance;                                      // 0x0070(0x0004) (ZeroConstructor, IsPlainOldData)
	uint32_t                                           TotalHealPoint;                                           // 0x0074(0x0004) (ZeroConstructor, IsPlainOldData)
	uint32_t                                           ActiveBoundedCount;                                       // 0x0078(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                ActiveLongestBoundedTime;                                 // 0x007C(0x0004) (ZeroConstructor, IsPlainOldData)
};

// ScriptStruct Gameplay.AISamplingTeamInfo
// 0x0020
struct FAISamplingTeamInfo
{
	uint32_t                                           TeamID;                                                   // 0x0000(0x0004) (ZeroConstructor, IsPlainOldData)
	uint32_t                                           TeamDeliveredCount;                                       // 0x0004(0x0004) (ZeroConstructor, IsPlainOldData)
	uint32_t                                           TeamDeliveredWaveCount;                                   // 0x0008(0x0004) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x4];                                       // 0x000C(0x0004) MISSED OFFSET
	TArray<struct FAISamplingIndividualInfo>           Members;                                                  // 0x0010(0x0010) (ZeroConstructor)
};

// ScriptStruct Gameplay.AISamplingReportInfo
// 0x0048
struct FAISamplingReportInfo
{
	struct FAISamplingGlobalInfo                       GlobalInfo;                                               // 0x0000(0x0038) (IsPlainOldData)
	TArray<struct FAISamplingTeamInfo>                 Teams;                                                    // 0x0038(0x0010) (ZeroConstructor)
};

// ScriptStruct Gameplay.AIstrategyPlayerInfo
// 0x0070
struct FAIstrategyPlayerInfo
{
	TArray<uint64_t>                                   PlayerInfo;                                               // 0x0000(0x0010) (ZeroConstructor)
	TMap<struct FString, int>                          ReportItems;                                              // 0x0010(0x0050) (ZeroConstructor)
	TArray<int>                                        PlayerLoc;                                                // 0x0060(0x0010) (ZeroConstructor)
};

// ScriptStruct Gameplay.AIstrategyPlayerTeam
// 0x0010
struct FAIstrategyPlayerTeam
{
	TArray<struct FAIstrategyPlayerInfo>               teamMember;                                               // 0x0000(0x0010) (ZeroConstructor)
};

// ScriptStruct Gameplay.AIStrategyAITeam
// 0x0010
struct FAIStrategyAITeam
{
	TArray<uint64_t>                                   teamMember;                                               // 0x0000(0x0010) (ZeroConstructor)
};

// ScriptStruct Gameplay.AIStrategySuperAIInfo
// 0x0020
struct FAIStrategySuperAIInfo
{
	TArray<uint64_t>                                   aiInfo;                                                   // 0x0000(0x0010) (ZeroConstructor)
	TArray<int>                                        AILoc;                                                    // 0x0010(0x0010) (ZeroConstructor)
};

// ScriptStruct Gameplay.AIStrategySuperAITeam
// 0x0010
struct FAIStrategySuperAITeam
{
	TArray<struct FAIStrategySuperAIInfo>              teamMember;                                               // 0x0000(0x0010) (ZeroConstructor)
};

// ScriptStruct Gameplay.AIStrategyMidDropResultData
// 0x0028
struct FAIStrategyMidDropResultData
{
	bool                                               DropSuccess;                                              // 0x0000(0x0001) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x7];                                       // 0x0001(0x0007) MISSED OFFSET
	uint64_t                                           TargetUID;                                                // 0x0008(0x0008) (ZeroConstructor, IsPlainOldData)
	uint64_t                                           AIUID;                                                    // 0x0010(0x0008) (ZeroConstructor, IsPlainOldData)
	int                                                GameTime;                                                 // 0x0018(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                FlowID;                                                   // 0x001C(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                Phase;                                                    // 0x0020(0x0004) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData01[0x4];                                       // 0x0024(0x0004) MISSED OFFSET
};

// ScriptStruct Gameplay.AIStrategyMidSuperAIKilledData
// 0x0010
struct FAIStrategyMidSuperAIKilledData
{
	TArray<uint64_t>                                   KilledInfo;                                               // 0x0000(0x0010) (ZeroConstructor)
};

// ScriptStruct Gameplay.AIStrategyInfo
// 0x0128
struct FAIStrategyInfo
{
	int64_t                                            ts;                                                       // 0x0000(0x0008) (ZeroConstructor, IsPlainOldData)
	int8_t                                             circle;                                                   // 0x0008(0x0001) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x7];                                       // 0x0009(0x0007) MISSED OFFSET
	uint64_t                                           BattleID;                                                 // 0x0010(0x0008) (ZeroConstructor, IsPlainOldData)
	int                                                MapId;                                                    // 0x0018(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                SubModeGroup;                                             // 0x001C(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                rai;                                                      // 0x0020(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                fai;                                                      // 0x0024(0x0004) (ZeroConstructor, IsPlainOldData)
	TArray<struct FAIstrategyPlayerTeam>               Teams;                                                    // 0x0028(0x0010) (ZeroConstructor)
	TArray<struct FAIStrategyAITeam>                   aiteams;                                                  // 0x0038(0x0010) (ZeroConstructor)
	TArray<struct FAIStrategyAITeam>                   superaiteams;                                             // 0x0048(0x0010) (ZeroConstructor)
	TArray<struct FAIStrategySuperAITeam>              superaiteamsinfo;                                         // 0x0058(0x0010) (ZeroConstructor)
	TArray<struct FAIStrategyMidDropResultData>        midsuperairesult;                                         // 0x0068(0x0010) (ZeroConstructor)
	TMap<struct FString, int>                          teamstructureaicurrent;                                   // 0x0078(0x0050) (ZeroConstructor)
	TMap<struct FString, int>                          teamstructureairemain;                                    // 0x00C8(0x0050) (ZeroConstructor)
	TArray<struct FAIStrategyMidSuperAIKilledData>     midsuperaikilled;                                         // 0x0118(0x0010) (ZeroConstructor)
};

// ScriptStruct Gameplay.GameEventFlowHostInfo
// 0x0030
struct FGameEventFlowHostInfo
{
	struct FString                                     OpenID;                                                   // 0x0000(0x0010) (ZeroConstructor)
	int8_t                                             PlatID;                                                   // 0x0010(0x0001) (ZeroConstructor, IsPlainOldData)
	int8_t                                             AreaID;                                                   // 0x0011(0x0001) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x6];                                       // 0x0012(0x0006) MISSED OFFSET
	struct FString                                     ZoneID;                                                   // 0x0018(0x0010) (ZeroConstructor)
	uint64_t                                           UID;                                                      // 0x0028(0x0008) (ZeroConstructor, IsPlainOldData)
};

// ScriptStruct Gameplay.GameEventFlowItem
// 0x00A8
struct FGameEventFlowItem
{
	struct FGameEventFlowHostInfo                      TriggerInfo;                                              // 0x0000(0x0030)
	uint64_t                                           BattleID;                                                 // 0x0030(0x0008) (ZeroConstructor, IsPlainOldData)
	float                                              GameTimeElapsed;                                          // 0x0038(0x0004) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x4];                                       // 0x003C(0x0004) MISSED OFFSET
	struct FString                                     EventType;                                                // 0x0040(0x0010) (ZeroConstructor)
	int64_t                                            MajorIntValues1;                                          // 0x0050(0x0008) (ZeroConstructor, IsPlainOldData)
	int64_t                                            MajorIntValues2;                                          // 0x0058(0x0008) (ZeroConstructor, IsPlainOldData)
	int64_t                                            MajorIntValues3;                                          // 0x0060(0x0008) (ZeroConstructor, IsPlainOldData)
	struct FString                                     MajorStringValues1;                                       // 0x0068(0x0010) (ZeroConstructor)
	struct FString                                     MajorStringValues2;                                       // 0x0078(0x0010) (ZeroConstructor)
	struct FString                                     MajorStringValues3;                                       // 0x0088(0x0010) (ZeroConstructor)
	struct FString                                     ExtendedData;                                             // 0x0098(0x0010) (ZeroConstructor)
};

// ScriptStruct Gameplay.AIDeliveryFlow
// 0x0028
struct FAIDeliveryFlow
{
	uint64_t                                           BattleID;                                                 // 0x0000(0x0008) (ZeroConstructor, IsPlainOldData)
	uint64_t                                           AIUID;                                                    // 0x0008(0x0008) (ZeroConstructor, IsPlainOldData)
	uint64_t                                           PlayerUID;                                                // 0x0010(0x0008) (ZeroConstructor, IsPlainOldData)
	int                                                ExpectStartTime;                                          // 0x0018(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                AIType;                                                   // 0x001C(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                Status;                                                   // 0x0020(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                FlowID;                                                   // 0x0024(0x0004) (ZeroConstructor, IsPlainOldData)
};

// ScriptStruct Gameplay.DropItemAntiCheatReporter
// 0x0008
struct FDropItemAntiCheatReporter
{
	unsigned char                                      UnknownData00[0x8];                                       // 0x0000(0x0008) MISSED OFFSET
};

// ScriptStruct Gameplay.DynaConsoleVariableInfo
// 0x0028
struct FDynaConsoleVariableInfo
{
	struct FString                                     ConsoleVariableName;                                      // 0x0000(0x0010) (ZeroConstructor)
	struct FString                                     ConsoleVariableValue;                                     // 0x0010(0x0010) (ZeroConstructor)
	EDynaConsoleVariableNetExecutionPolicy             Policy;                                                   // 0x0020(0x0001) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x7];                                       // 0x0021(0x0007) MISSED OFFSET
};

// ScriptStruct Gameplay.DynaConsoleVariableRep
// 0x0048
struct FDynaConsoleVariableRep
{
	unsigned char                                      UnknownData00[0x18];                                      // 0x0000(0x0018) MISSED OFFSET
	TArray<struct FDynaConsoleVariableInfo>            DynaConsoleVariableBunch_Group;                           // 0x0018(0x0010) (ZeroConstructor)
	TArray<struct FDynaConsoleVariableInfo>            DynaConsoleVariableBunch_BigWorld;                        // 0x0028(0x0010) (ZeroConstructor)
	TArray<struct FDynaConsoleVariableInfo>            DynaConsoleVariableBunch_Permanent;                       // 0x0038(0x0010) (ZeroConstructor)
};

// ScriptStruct Gameplay.DynaConsoleVariableSectionInfo
// 0x0040
struct FDynaConsoleVariableSectionInfo
{
	struct FString                                     Description;                                              // 0x0000(0x0010) (ZeroConstructor)
	struct FString                                     Import;                                                   // 0x0010(0x0010) (ZeroConstructor)
	TArray<struct FString>                             Imports;                                                  // 0x0020(0x0010) (ZeroConstructor)
	TArray<struct FDynaConsoleVariableInfo>            Infos;                                                    // 0x0030(0x0010) (ZeroConstructor)
};

// ScriptStruct Gameplay.BackpackItemPakParams
// 0x0020
struct FBackpackItemPakParams
{
	uint64_t                                           InstanceID;                                               // 0x0000(0x0008) (ZeroConstructor, IsPlainOldData)
	int                                                Count;                                                    // 0x0008(0x0004) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x4];                                       // 0x000C(0x0004) MISSED OFFSET
	TArray<unsigned char>                              BinData;                                                  // 0x0010(0x0010) (ZeroConstructor)
};

// ScriptStruct Gameplay.GameModeHomeConstructItemParam
// 0x0008
struct FGameModeHomeConstructItemParam
{
	int                                                ID;                                                       // 0x0000(0x0004) (ZeroConstructor, IsPlainOldData)
	int16_t                                            Count;                                                    // 0x0004(0x0002) (ZeroConstructor, IsPlainOldData)
	bool                                               IsNew;                                                    // 0x0006(0x0001) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x1];                                       // 0x0007(0x0001) MISSED OFFSET
};

// ScriptStruct Gameplay.GameModeHomeItemClientParam
// 0x0020
struct FGameModeHomeItemClientParam
{
	int64_t                                            InstanceID;                                               // 0x0000(0x0008) (ZeroConstructor, IsPlainOldData)
	int                                                ID;                                                       // 0x0008(0x0004) (ZeroConstructor, IsPlainOldData)
	int16_t                                            Count;                                                    // 0x000C(0x0002) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x2];                                       // 0x000E(0x0002) MISSED OFFSET
	int                                                AddTime;                                                  // 0x0010(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                ExpireTime;                                               // 0x0014(0x0004) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      IsNew;                                                    // 0x0018(0x0001) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData01[0x7];                                       // 0x0019(0x0007) MISSED OFFSET
};

// ScriptStruct Gameplay.GameModeParams
// 0x0008
struct FGameModeParams
{
	struct FName                                       CurrentGameModeState;                                     // 0x0000(0x0008) (ZeroConstructor, IsPlainOldData)
};

// ScriptStruct Gameplay.CharacterStateChangedParams
// 0x0018
struct FCharacterStateChangedParams
{
	struct FPlayerID                                   PlayerID;                                                 // 0x0000(0x0010)
	struct FName                                       CharacterState;                                           // 0x0010(0x0008) (ZeroConstructor, IsPlainOldData)
};

// ScriptStruct Gameplay.GameModeAddtiveItem
// 0x0008
struct FGameModeAddtiveItem
{
	int                                                ItemID;                                                   // 0x0000(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                Count;                                                    // 0x0004(0x0004) (ZeroConstructor, IsPlainOldData)
};

// ScriptStruct Gameplay.VehicleSkinDistData
// 0x0008
struct FVehicleSkinDistData
{
	int                                                VehicleType;                                              // 0x0000(0x0004) (BlueprintVisible, BlueprintReadOnly, ZeroConstructor, IsPlainOldData)
	float                                              Distance;                                                 // 0x0004(0x0004) (BlueprintVisible, BlueprintReadOnly, ZeroConstructor, IsPlainOldData)
};

// ScriptStruct Gameplay.DSBigWorldBaseInfo
// 0x0048
struct FDSBigWorldBaseInfo
{
	TArray<struct FBackpackItemParams>                 ItemList;                                                 // 0x0000(0x0010) (ZeroConstructor)
	TArray<struct FBackpackItemParams>                 UGCVirtualItemList;                                       // 0x0010(0x0010) (ZeroConstructor)
	TArray<struct FBackpackItemAdditionPropertiesParams> ItemAdditionPropertiesList;                               // 0x0020(0x0010) (ZeroConstructor)
	TArray<struct FBigWorldTaskBaseParams>             TaskList;                                                 // 0x0030(0x0010) (ZeroConstructor)
	bool                                               NeedRefreshDaily;                                         // 0x0040(0x0001) (ZeroConstructor, IsPlainOldData)
	bool                                               NeedRefreshWeekly;                                        // 0x0041(0x0001) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x2];                                       // 0x0042(0x0002) MISSED OFFSET
	int                                                BigworldTitle;                                            // 0x0044(0x0004) (ZeroConstructor, IsPlainOldData)
};

// ScriptStruct Gameplay.BigWorldSubWorldInfo
// 0x0038
struct FBigWorldSubWorldInfo
{
	struct FString                                     SubWorldID;                                               // 0x0000(0x0010) (ZeroConstructor)
	struct FString                                     MountId;                                                  // 0x0010(0x0010) (ZeroConstructor)
	int64_t                                            JobId;                                                    // 0x0020(0x0008) (ZeroConstructor, IsPlainOldData)
	TArray<struct FString>                             MountedPaks;                                              // 0x0028(0x0010) (ZeroConstructor)
};

// ScriptStruct Gameplay.RepPropStatisticalData
// 0x0028
struct FRepPropStatisticalData
{
	struct FString                                     ClassName;                                                // 0x0000(0x0010) (ZeroConstructor)
	struct FString                                     PropertyName;                                             // 0x0010(0x0010) (ZeroConstructor)
	uint32_t                                           ChangedCount;                                             // 0x0020(0x0004) (ZeroConstructor, IsPlainOldData)
	uint32_t                                           ComparedCount;                                            // 0x0024(0x0004) (ZeroConstructor, IsPlainOldData)
};

// ScriptStruct Gameplay.StringArray
// 0x0010
struct FStringArray
{
	TArray<struct FString>                             StringArray;                                              // 0x0000(0x0010) (ZeroConstructor)
};

// ScriptStruct Gameplay.MultiHomeConfig
// 0x0008
struct FMultiHomeConfig
{
	int                                                MaxHomeInstanceNum;                                       // 0x0000(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                MultiHomeType;                                            // 0x0004(0x0004) (ZeroConstructor, IsPlainOldData)
};

// ScriptStruct Gameplay.SuperPeopleCareerModule
// 0x0010
struct FSuperPeopleCareerModule
{
	TArray<int>                                        CareerEquipment;                                          // 0x0000(0x0010) (Edit, BlueprintVisible, BlueprintReadOnly, ZeroConstructor)
};

// ScriptStruct Gameplay.AsianGamesPlayerSegmentFireTlog
// 0x0008
struct FAsianGamesPlayerSegmentFireTlog
{
	int                                                FireCount;                                                // 0x0000(0x0004) (BlueprintVisible, ZeroConstructor, IsPlainOldData)
	int                                                ReloadNum;                                                // 0x0004(0x0004) (BlueprintVisible, ZeroConstructor, IsPlainOldData)
};

// ScriptStruct Gameplay.AsianGamesPlayerSegmentTlog
// 0x0178
struct FAsianGamesPlayerSegmentTlog
{
	float                                              PlayerMoveTime;                                           // 0x0000(0x0004) (BlueprintVisible, ZeroConstructor, IsPlainOldData)
	int                                                PlayerMoveDistance;                                       // 0x0004(0x0004) (BlueprintVisible, ZeroConstructor, IsPlainOldData)
	float                                              LowSpeedTime;                                             // 0x0008(0x0004) (BlueprintVisible, ZeroConstructor, IsPlainOldData)
	float                                              MidSpeedTime;                                             // 0x000C(0x0004) (BlueprintVisible, ZeroConstructor, IsPlainOldData)
	float                                              HighSpeedTime;                                            // 0x0010(0x0004) (BlueprintVisible, ZeroConstructor, IsPlainOldData)
	int                                                LowSpeedDistance;                                         // 0x0014(0x0004) (BlueprintVisible, ZeroConstructor, IsPlainOldData)
	int                                                MidSpeedDistance;                                         // 0x0018(0x0004) (BlueprintVisible, ZeroConstructor, IsPlainOldData)
	int                                                HighSpeedDistance;                                        // 0x001C(0x0004) (BlueprintVisible, ZeroConstructor, IsPlainOldData)
	float                                              AccelerateTime;                                           // 0x0020(0x0004) (BlueprintVisible, ZeroConstructor, IsPlainOldData)
	float                                              AccelerateBuffTime;                                       // 0x0024(0x0004) (BlueprintVisible, ZeroConstructor, IsPlainOldData)
	float                                              VehicleMaxSpeed;                                          // 0x0028(0x0004) (BlueprintVisible, ZeroConstructor, IsPlainOldData)
	int                                                VehicleCrashNum;                                          // 0x002C(0x0004) (BlueprintVisible, ZeroConstructor, IsPlainOldData)
	float                                              SegmentStartTime;                                         // 0x0030(0x0004) (BlueprintVisible, ZeroConstructor, IsPlainOldData)
	float                                              SegmentEndTime;                                           // 0x0034(0x0004) (BlueprintVisible, ZeroConstructor, IsPlainOldData)
	TMap<int, int>                                     LostTargetNum;                                            // 0x0038(0x0050) (BlueprintVisible, ZeroConstructor)
	TMap<int, int>                                     RobTargetNum;                                             // 0x0088(0x0050) (BlueprintVisible, ZeroConstructor)
	TMap<int, int>                                     AssistTargetNum;                                          // 0x00D8(0x0050) (BlueprintVisible, ZeroConstructor)
	TMap<int, struct FAsianGamesPlayerSegmentFireTlog> WeaponTlogData;                                           // 0x0128(0x0050) (BlueprintVisible, ZeroConstructor)
};

// ScriptStruct Gameplay.PlayerStateBaseInfo
// 0x0018
struct FPlayerStateBaseInfo
{
	struct FString                                     OpenID;                                                   // 0x0000(0x0010) (ZeroConstructor)
	int8_t                                             AreaID;                                                   // 0x0010(0x0001) (ZeroConstructor, IsPlainOldData)
	int8_t                                             PlatID;                                                   // 0x0011(0x0001) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x2];                                       // 0x0012(0x0002) MISSED OFFSET
	uint32_t                                           PlayerKey;                                                // 0x0014(0x0004) (ZeroConstructor, IsPlainOldData)
};

// ScriptStruct Gameplay.TlogDataStruct
// 0x0030
struct FTlogDataStruct
{
	TArray<struct FString>                             Value1;                                                   // 0x0000(0x0010) (Edit, BlueprintVisible, ZeroConstructor)
	TArray<struct FString>                             Value2;                                                   // 0x0010(0x0010) (Edit, BlueprintVisible, ZeroConstructor)
	struct FVector                                     Position;                                                 // 0x0020(0x000C) (Edit, BlueprintVisible, IsPlainOldData)
	unsigned char                                      UnknownData00[0x4];                                       // 0x002C(0x0004) MISSED OFFSET
};

// ScriptStruct Gameplay.StreamDataStruct
// 0x0010
struct FStreamDataStruct
{
	TArray<struct FTlogDataStruct>                     Tlog;                                                     // 0x0000(0x0010) (Edit, BlueprintVisible, ZeroConstructor)
};

// ScriptStruct Gameplay.DataStorageStruct
// 0x0050
struct FDataStorageStruct
{
	TMap<int, struct FStreamDataStruct>                Data;                                                     // 0x0000(0x0050) (Edit, BlueprintVisible, ZeroConstructor)
};

// ScriptStruct Gameplay.TypeStruct
// 0x0002
struct FTypeStruct
{
	EType                                              Type1;                                                    // 0x0000(0x0001) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	EType                                              Type2;                                                    // 0x0001(0x0001) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
};

// ScriptStruct Gameplay.ConcertActivityData
// 0x0038
struct FConcertActivityData
{
	TArray<int>                                        star_list;                                                // 0x0000(0x0010) (BlueprintVisible, ZeroConstructor)
	int                                                is_escape;                                                // 0x0010(0x0004) (BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x4];                                       // 0x0014(0x0004) MISSED OFFSET
	TArray<struct FReportCollection>                   SpecialCollectionList;                                    // 0x0018(0x0010) (ZeroConstructor)
	TArray<struct FActivityEventReportData>            ActivityEventRecordList;                                  // 0x0028(0x0010) (ZeroConstructor)
};

// ScriptStruct Gameplay.TreasureBeastInfo
// 0x0014
struct FTreasureBeastInfo
{
	int                                                TotalBeastNum;                                            // 0x0000(0x0004) (BlueprintVisible, ZeroConstructor, IsPlainOldData)
	int                                                TotalBeKilledBeastNum;                                    // 0x0004(0x0004) (BlueprintVisible, ZeroConstructor, IsPlainOldData)
	int                                                TotalBeKilledConsumablesBeastNum;                         // 0x0008(0x0004) (BlueprintVisible, ZeroConstructor, IsPlainOldData)
	int                                                TotalBeKilledWeaponBeastNum;                              // 0x000C(0x0004) (BlueprintVisible, ZeroConstructor, IsPlainOldData)
	int                                                TotalBeKilledEquipmentBeastNum;                           // 0x0010(0x0004) (BlueprintVisible, ZeroConstructor, IsPlainOldData)
};

// ScriptStruct Gameplay.PlayerSimpleInfo
// 0x0020
struct FPlayerSimpleInfo
{
	uint32_t                                           PlayerKey;                                                // 0x0000(0x0004) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x4];                                       // 0x0004(0x0004) MISSED OFFSET
	struct FString                                     PlayerName;                                               // 0x0008(0x0010) (BlueprintVisible, ZeroConstructor)
	int                                                CharmValue;                                               // 0x0018(0x0004) (BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData01[0x4];                                       // 0x001C(0x0004) MISSED OFFSET
};

// ScriptStruct Gameplay.HardPointActorTeamScoreResultData
// 0x0008
struct FHardPointActorTeamScoreResultData
{
	int                                                TeamID;                                                   // 0x0000(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                Score;                                                    // 0x0004(0x0004) (ZeroConstructor, IsPlainOldData)
};

// ScriptStruct Gameplay.TLog_HardPointActorFlow
// 0x0028
struct FTLog_HardPointActorFlow
{
	int                                                HardPointID;                                              // 0x0000(0x0004) (ZeroConstructor, IsPlainOldData)
	float                                              ActivatedTime;                                            // 0x0004(0x0004) (ZeroConstructor, IsPlainOldData)
	TArray<int>                                        OccupiedTeamSequenceRecords;                              // 0x0008(0x0010) (ZeroConstructor)
	TArray<struct FHardPointActorTeamScoreResultData>  TeamScoreDataList;                                        // 0x0018(0x0010) (ZeroConstructor)
};

// ScriptStruct Gameplay.HardPointPlayerBattleResultData
// 0x0030
struct FHardPointPlayerBattleResultData
{
	uint64_t                                           UID;                                                      // 0x0000(0x0008) (ZeroConstructor, IsPlainOldData)
	int                                                OccupyScore;                                              // 0x0008(0x0004) (ZeroConstructor, IsPlainOldData)
	float                                              OccupyTime;                                               // 0x000C(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                OccupyNum;                                                // 0x0010(0x0004) (ZeroConstructor, IsPlainOldData)
	float                                              DamageToTheInHardPointEnemy;                              // 0x0014(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                PickUpWeaponBoxNum;                                       // 0x0018(0x0004) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x4];                                       // 0x001C(0x0004) MISSED OFFSET
	TArray<struct FTLog_PickUpItemFlow>                PickUpItemFlowData;                                       // 0x0020(0x0010) (ZeroConstructor)
};

// ScriptStruct Gameplay.HardPointTeamBattleResultData
// 0x0018
struct FHardPointTeamBattleResultData
{
	int                                                TeamID;                                                   // 0x0000(0x0004) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x4];                                       // 0x0004(0x0004) MISSED OFFSET
	TArray<struct FHardPointPlayerBattleResultData>    TeamPlayerResultDatas;                                    // 0x0008(0x0010) (ZeroConstructor)
};

// ScriptStruct Gameplay.HardPointBattleResultData
// 0x0028
struct FHardPointBattleResultData
{
	float                                              HardPointEnterContendingStateMaxTime;                     // 0x0000(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                TotalPoint;                                               // 0x0004(0x0004) (ZeroConstructor, IsPlainOldData)
	TArray<struct FTLog_HardPointActorFlow>            HardPointActorFlowList;                                   // 0x0008(0x0010) (ZeroConstructor)
	TArray<struct FHardPointTeamBattleResultData>      TeamResultDatas;                                          // 0x0018(0x0010) (ZeroConstructor)
};

// ScriptStruct Gameplay.AiModelKillInfo
// 0x0020
struct FAiModelKillInfo
{
	uint64_t                                           UID;                                                      // 0x0000(0x0008) (ZeroConstructor, IsPlainOldData)
	float                                              KillTime;                                                 // 0x0008(0x0004) (ZeroConstructor, IsPlainOldData)
	bool                                               IsAI;                                                     // 0x000C(0x0001) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x3];                                       // 0x000D(0x0003) MISSED OFFSET
	int                                                ModelAiType;                                              // 0x0010(0x0004) (ZeroConstructor, IsPlainOldData)
	bool                                               bIsFatal;                                                 // 0x0014(0x0001) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData01[0x3];                                       // 0x0015(0x0003) MISSED OFFSET
	float                                              KillConsumeTime;                                          // 0x0018(0x0004) (ZeroConstructor, IsPlainOldData)
	float                                              DamageToKiller;                                           // 0x001C(0x0004) (ZeroConstructor, IsPlainOldData)
};

// ScriptStruct Gameplay.ModelAiWeaponInfo
// 0x01B8
struct FModelAiWeaponInfo
{
	int                                                ShootRange1;                                              // 0x0000(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                ShootNum1;                                                // 0x0004(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                HitBodyNum1;                                              // 0x0008(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                HitHeadNum1;                                              // 0x000C(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                HitOtherNum1;                                             // 0x0010(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                ShootRange2;                                              // 0x0014(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                ShootNum2;                                                // 0x0018(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                HitBodyNum2;                                              // 0x001C(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                HitHeadNum2;                                              // 0x0020(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                HitOtherNum2;                                             // 0x0024(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                ShootRange3;                                              // 0x0028(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                ShootNum3;                                                // 0x002C(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                HitBodyNum3;                                              // 0x0030(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                HitHeadNum3;                                              // 0x0034(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                HitOtherNum3;                                             // 0x0038(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                ShootRange4;                                              // 0x003C(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                ShootNum4;                                                // 0x0040(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                HitBodyNum4;                                              // 0x0044(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                HitHeadNum4;                                              // 0x0048(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                HitOtherNum4;                                             // 0x004C(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                ShootRange5;                                              // 0x0050(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                ShootNum5;                                                // 0x0054(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                HitBodyNum5;                                              // 0x0058(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                HitHeadNum5;                                              // 0x005C(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                HitOtherNum5;                                             // 0x0060(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                OneShootNum1;                                             // 0x0064(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                OneHitBodyNum1;                                           // 0x0068(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                OneHitHeadNum1;                                           // 0x006C(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                OneHitOtherNum1;                                          // 0x0070(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                OneShootNum2;                                             // 0x0074(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                OneHitBodyNum2;                                           // 0x0078(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                OneHitHeadNum2;                                           // 0x007C(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                OneHitOtherNum2;                                          // 0x0080(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                OneShootNum3;                                             // 0x0084(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                OneHitBodyNum3;                                           // 0x0088(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                OneHitHeadNum3;                                           // 0x008C(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                OneHitOtherNum3;                                          // 0x0090(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                OneShootNum4;                                             // 0x0094(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                OneHitBodyNum4;                                           // 0x0098(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                OneHitHeadNum4;                                           // 0x009C(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                OneHitOtherNum4;                                          // 0x00A0(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                OneShootNum5;                                             // 0x00A4(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                OneHitBodyNum5;                                           // 0x00A8(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                OneHitHeadNum5;                                           // 0x00AC(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                OneHitOtherNum5;                                          // 0x00B0(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                AutoShootNum1;                                            // 0x00B4(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                AutoHitBodyNum1;                                          // 0x00B8(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                AutoHitHeadNum1;                                          // 0x00BC(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                AutoHitOtherNum1;                                         // 0x00C0(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                AutoShootNum2;                                            // 0x00C4(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                AutoHitBodyNum2;                                          // 0x00C8(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                AutoHitHeadNum2;                                          // 0x00CC(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                AutoHitOtherNum2;                                         // 0x00D0(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                AutoShootNum3;                                            // 0x00D4(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                AutoHitBodyNum3;                                          // 0x00D8(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                AutoHitHeadNum3;                                          // 0x00DC(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                AutoHitOtherNum3;                                         // 0x00E0(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                AutoShootNum4;                                            // 0x00E4(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                AutoHitBodyNum4;                                          // 0x00E8(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                AutoHitHeadNum4;                                          // 0x00EC(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                AutoHitOtherNum4;                                         // 0x00F0(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                AutoShootNum5;                                            // 0x00F4(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                AutoHitBodyNum5;                                          // 0x00F8(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                AutoHitHeadNum5;                                          // 0x00FC(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                AutoHitOtherNum5;                                         // 0x0100(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                HitHumanNum1;                                             // 0x0104(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                HitNormalAiNum1;                                          // 0x0108(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                HitModelAiNum1;                                           // 0x010C(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                HitHumanNum2;                                             // 0x0110(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                HitNormalAiNum2;                                          // 0x0114(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                HitModelAiNum2;                                           // 0x0118(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                HitHumanNum3;                                             // 0x011C(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                HitNormalAiNum3;                                          // 0x0120(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                HitModelAiNum3;                                           // 0x0124(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                HitHumanNum4;                                             // 0x0128(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                HitNormalAiNum4;                                          // 0x012C(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                HitModelAiNum4;                                           // 0x0130(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                HitHumanNum5;                                             // 0x0134(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                HitNormalAiNum5;                                          // 0x0138(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                HitModelAiNum5;                                           // 0x013C(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                HitOneShootHumanNum1;                                     // 0x0140(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                HitOneShootNormalAiNum1;                                  // 0x0144(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                HitOneShootModelAiNum1;                                   // 0x0148(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                HitOneShootHumanNum2;                                     // 0x014C(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                HitOneShootNormalAiNum2;                                  // 0x0150(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                HitOneShootModelAiNum2;                                   // 0x0154(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                HitOneShootHumanNum3;                                     // 0x0158(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                HitOneShootNormalAiNum3;                                  // 0x015C(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                HitOneShootModelAiNum3;                                   // 0x0160(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                HitOneShootHumanNum4;                                     // 0x0164(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                HitOneShootNormalAiNum4;                                  // 0x0168(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                HitOneShootModelAiNum4;                                   // 0x016C(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                HitOneShootHumanNum5;                                     // 0x0170(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                HitOneShootNormalAiNum5;                                  // 0x0174(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                HitOneShootModelAiNum5;                                   // 0x0178(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                HitAutoHumanNum1;                                         // 0x017C(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                HitAutoNormalAiNum1;                                      // 0x0180(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                HitAutoModelAiNum1;                                       // 0x0184(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                HitAutoHumanNum2;                                         // 0x0188(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                HitAutoNormalAiNum2;                                      // 0x018C(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                HitAutoModelAiNum2;                                       // 0x0190(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                HitAutoHumanNum3;                                         // 0x0194(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                HitAutoNormalAiNum3;                                      // 0x0198(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                HitAutoModelAiNum3;                                       // 0x019C(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                HitAutoHumanNum4;                                         // 0x01A0(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                HitAutoNormalAiNum4;                                      // 0x01A4(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                HitAutoModelAiNum4;                                       // 0x01A8(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                HitAutoHumanNum5;                                         // 0x01AC(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                HitAutoNormalAiNum5;                                      // 0x01B0(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                HitAutoModelAiNum5;                                       // 0x01B4(0x0004) (ZeroConstructor, IsPlainOldData)
};

// ScriptStruct Gameplay.AiModelBattlePlayer
// 0x0180
struct FAiModelBattlePlayer
{
	uint32_t                                           PlayerKey;                                                // 0x0000(0x0004) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x4];                                       // 0x0004(0x0004) MISSED OFFSET
	uint64_t                                           PlayerUID;                                                // 0x0008(0x0008) (ZeroConstructor, IsPlainOldData)
	int                                                TeamID;                                                   // 0x0010(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                ModelAiType;                                              // 0x0014(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                SaAiType;                                                 // 0x0018(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                KilledType;                                               // 0x001C(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                Assists;                                                  // 0x0020(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                TotalCircleTime;                                          // 0x0024(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                RoundTime;                                                // 0x0028(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                CircleDamageAmount;                                       // 0x002C(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                bIsKilledByCircle;                                        // 0x0030(0x0004) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData01[0x4];                                       // 0x0034(0x0004) MISSED OFFSET
	TArray<struct FAiModelKillInfo>                    KilledInfo;                                               // 0x0038(0x0010) (ZeroConstructor)
	TArray<struct FAiModelKillInfo>                    KillerInfo;                                               // 0x0048(0x0010) (ZeroConstructor)
	int                                                TeamRank;                                                 // 0x0058(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                PlayerRank;                                               // 0x005C(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                Kills;                                                    // 0x0060(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                HeadShotNum;                                              // 0x0064(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                DamageAmount;                                             // 0x0068(0x0004) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData02[0x4];                                       // 0x006C(0x0004) MISSED OFFSET
	uint64_t                                           ModelAssignUID;                                           // 0x0070(0x0008) (ZeroConstructor, IsPlainOldData)
	int                                                ModelAssignTime;                                          // 0x0078(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                ModelControlTime;                                         // 0x007C(0x0004) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      AIType;                                                   // 0x0080(0x0001) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData03[0x3];                                       // 0x0081(0x0003) MISSED OFFSET
	uint32_t                                           EquipValue;                                               // 0x0084(0x0004) (ZeroConstructor, IsPlainOldData)
	uint32_t                                           EquipWeaponValue;                                         // 0x0088(0x0004) (ZeroConstructor, IsPlainOldData)
	uint32_t                                           EquipArmorValue;                                          // 0x008C(0x0004) (ZeroConstructor, IsPlainOldData)
	TMap<struct FString, int>                          ItemList;                                                 // 0x0090(0x0050) (ZeroConstructor)
	TMap<uint32_t, struct FModelAiWeaponInfo>          WeaponShootInfo;                                          // 0x00E0(0x0050) (ZeroConstructor)
	TMap<struct FString, float>                        DamageTypes;                                              // 0x0130(0x0050) (ZeroConstructor)
};

// ScriptStruct Gameplay.AiModelPlayerTrainData
// 0x0080
struct FAiModelPlayerTrainData
{
	uint32_t                                           PlayerKey;                                                // 0x0000(0x0004) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x4];                                       // 0x0004(0x0004) MISSED OFFSET
	uint64_t                                           PlayerUID;                                                // 0x0008(0x0008) (ZeroConstructor, IsPlainOldData)
	uint32_t                                           BunkerBattleCnt;                                          // 0x0010(0x0004) (ZeroConstructor, IsPlainOldData)
	uint32_t                                           BunkerBattleSucCnt;                                       // 0x0014(0x0004) (ZeroConstructor, IsPlainOldData)
	uint32_t                                           BunkerBattleKillCnt;                                      // 0x0018(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                BunkerBattleDamageAmout;                                  // 0x001C(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                AssistBattleAmout;                                        // 0x0020(0x0004) (ZeroConstructor, IsPlainOldData)
	uint32_t                                           AssistBattleSucCnt;                                       // 0x0024(0x0004) (ZeroConstructor, IsPlainOldData)
	uint32_t                                           AssistBattleKillCnt;                                      // 0x0028(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                AssistBattleDamageAmout;                                  // 0x002C(0x0004) (ZeroConstructor, IsPlainOldData)
	uint32_t                                           RescueCnt;                                                // 0x0030(0x0004) (ZeroConstructor, IsPlainOldData)
	uint32_t                                           RescueSucCnt;                                             // 0x0034(0x0004) (ZeroConstructor, IsPlainOldData)
	uint32_t                                           ShootNear;                                                // 0x0038(0x0004) (ZeroConstructor, IsPlainOldData)
	uint32_t                                           ShootNearSuc;                                             // 0x003C(0x0004) (ZeroConstructor, IsPlainOldData)
	uint32_t                                           ShootNearKilled;                                          // 0x0040(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                ShootNearDamage;                                          // 0x0044(0x0004) (ZeroConstructor, IsPlainOldData)
	uint32_t                                           ShootFar;                                                 // 0x0048(0x0004) (ZeroConstructor, IsPlainOldData)
	uint32_t                                           ShootFarSuc;                                              // 0x004C(0x0004) (ZeroConstructor, IsPlainOldData)
	uint32_t                                           ShootFarKilled;                                           // 0x0050(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                ShootFarDamage;                                           // 0x0054(0x0004) (ZeroConstructor, IsPlainOldData)
	uint32_t                                           SoundSearchCnt;                                           // 0x0058(0x0004) (ZeroConstructor, IsPlainOldData)
	uint32_t                                           SoundSearchSuc;                                           // 0x005C(0x0004) (ZeroConstructor, IsPlainOldData)
	uint32_t                                           SoundSearchKilled;                                        // 0x0060(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                SoundSearchDamage;                                        // 0x0064(0x0004) (ZeroConstructor, IsPlainOldData)
	uint32_t                                           HealedCnt;                                                // 0x0068(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                HealedAmount;                                             // 0x006C(0x0004) (ZeroConstructor, IsPlainOldData)
	uint32_t                                           HealSignalCnt;                                            // 0x0070(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                HealSignalAmount;                                         // 0x0074(0x0004) (ZeroConstructor, IsPlainOldData)
	uint32_t                                           MovedDistance;                                            // 0x0078(0x0004) (ZeroConstructor, IsPlainOldData)
	uint32_t                                           AirDropCnt;                                               // 0x007C(0x0004) (ZeroConstructor, IsPlainOldData)
};

// ScriptStruct Gameplay.AiModelBattleResultSinglePlayer
// 0x0208
struct FAiModelBattleResultSinglePlayer
{
	bool                                               bHasTrainData;                                            // 0x0000(0x0001) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x7];                                       // 0x0001(0x0007) MISSED OFFSET
	struct FAiModelBattlePlayer                        PlayerData;                                               // 0x0008(0x0180)
	struct FAiModelPlayerTrainData                     PlayerTrainData;                                          // 0x0188(0x0080) (IsPlainOldData)
};

// ScriptStruct Gameplay.AiModelContact
// 0x0018
struct FAiModelContact
{
	uint64_t                                           ShooterUID;                                               // 0x0000(0x0008) (ZeroConstructor, IsPlainOldData)
	uint64_t                                           VictimUID;                                                // 0x0008(0x0008) (ZeroConstructor, IsPlainOldData)
	uint16_t                                           AiTypeFlag;                                               // 0x0010(0x0002) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x6];                                       // 0x0012(0x0006) MISSED OFFSET
};

// ScriptStruct Gameplay.AiModelBattleResult
// 0x0010
struct FAiModelBattleResult
{
	TArray<struct FAiModelContact>                     ContactDatas;                                             // 0x0000(0x0010) (ZeroConstructor)
};

// ScriptStruct Gameplay.CharacterOverrideAttrData
// 0x0018
struct FCharacterOverrideAttrData
{
	struct FString                                     AttrName;                                                 // 0x0000(0x0010) (ZeroConstructor)
	float                                              AttrValue;                                                // 0x0010(0x0004) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x4];                                       // 0x0014(0x0004) MISSED OFFSET
};

// ScriptStruct Gameplay.AirDropBoxDataItem
// 0x0008
struct FAirDropBoxDataItem
{
	int                                                ItemSpesificID;                                           // 0x0000(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                Count;                                                    // 0x0004(0x0004) (ZeroConstructor, IsPlainOldData)
};

// ScriptStruct Gameplay.AirDropBoxData
// 0x0038
struct FAirDropBoxData
{
	int                                                AirDropBoxId;                                             // 0x0000(0x0004) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x4];                                       // 0x0004(0x0004) MISSED OFFSET
	TArray<struct FAirDropBoxDataItem>                 DataList;                                                 // 0x0008(0x0010) (ZeroConstructor)
	int                                                Reason;                                                   // 0x0018(0x0004) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData01[0x4];                                       // 0x001C(0x0004) MISSED OFFSET
	uint64_t                                           CallerPlayerID;                                           // 0x0020(0x0008) (ZeroConstructor, IsPlainOldData)
	struct FVector                                     Location;                                                 // 0x0028(0x000C) (IsPlainOldData)
	float                                              DropTime;                                                 // 0x0034(0x0004) (ZeroConstructor, IsPlainOldData)
};

// ScriptStruct Gameplay.AirDropBoxDataFlow
// 0x0020
struct FAirDropBoxDataFlow
{
	TArray<struct FAirDropBoxData>                     AirDropBoxDataList;                                       // 0x0000(0x0010) (ZeroConstructor)
	struct FString                                     BattleID;                                                 // 0x0010(0x0010) (ZeroConstructor)
};

// ScriptStruct Gameplay.IDIP_LevelDirectorOrignalTriggerParam
// 0x0020
struct FIDIP_LevelDirectorOrignalTriggerParam
{
	struct FString                                     TriggerIdipName;                                          // 0x0000(0x0010) (ZeroConstructor)
	struct FString                                     ActionSpawnItemCfg;                                       // 0x0010(0x0010) (ZeroConstructor)
};

// ScriptStruct Gameplay.RoomCustomParams
// 0x0028
struct FRoomCustomParams
{
	int                                                CircleSpeedMultiplicator;                                 // 0x0000(0x0004) (ZeroConstructor, IsPlainOldData)
	bool                                               bAutoOpendoor;                                            // 0x0004(0x0001) (ZeroConstructor, IsPlainOldData)
	bool                                               bAutoPickup;                                              // 0x0005(0x0001) (ZeroConstructor, IsPlainOldData)
	bool                                               bAudioVisual;                                             // 0x0006(0x0001) (ZeroConstructor, IsPlainOldData)
	bool                                               bAutoAimAt;                                               // 0x0007(0x0001) (ZeroConstructor, IsPlainOldData)
	bool                                               bGunRemoveBullet;                                         // 0x0008(0x0001) (ZeroConstructor, IsPlainOldData)
	bool                                               bAirAttackAllowed;                                        // 0x0009(0x0001) (ZeroConstructor, IsPlainOldData)
	bool                                               bRoomEnableDamagePlan1;                                   // 0x000A(0x0001) (ZeroConstructor, IsPlainOldData)
	bool                                               bLimitedCloth;                                            // 0x000B(0x0001) (ZeroConstructor, IsPlainOldData)
	bool                                               bFixedSignalGun;                                          // 0x000C(0x0001) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x3];                                       // 0x000D(0x0003) MISSED OFFSET
	float                                              AirdropCfgParam;                                          // 0x0010(0x0004) (ZeroConstructor, IsPlainOldData)
	bool                                               BattleVoice;                                              // 0x0014(0x0001) (ZeroConstructor, IsPlainOldData)
	bool                                               bRoomEnablePause;                                         // 0x0015(0x0001) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData01[0x2];                                       // 0x0016(0x0002) MISSED OFFSET
	float                                              EconomyMultiNum;                                          // 0x0018(0x0004) (ZeroConstructor, IsPlainOldData)
	bool                                               bEnableAirRouteShield;                                    // 0x001C(0x0001) (ZeroConstructor, IsPlainOldData)
	bool                                               bVagueInfoOfPlayerName;                                   // 0x001D(0x0001) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData02[0x2];                                       // 0x001E(0x0002) MISSED OFFSET
	float                                              MaxEvacuateTime;                                          // 0x0020(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                DeathEquipFallNum;                                        // 0x0024(0x0004) (ZeroConstructor, IsPlainOldData)
};

// ScriptStruct Gameplay.BattleCustomConfig
// 0x0018
struct FBattleCustomConfig
{
	struct FString                                     Config;                                                   // 0x0000(0x0010) (ZeroConstructor)
	float                                              Value;                                                    // 0x0010(0x0004) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x4];                                       // 0x0014(0x0004) MISSED OFFSET
};

// ScriptStruct Gameplay.GameModeGameOverData
// 0x0001
struct FGameModeGameOverData
{
	unsigned char                                      UnknownData00[0x1];                                       // 0x0000(0x0001) MISSED OFFSET
};

// ScriptStruct Gameplay.PeakCompetitionSoloPlayerName
// 0x0028
struct FPeakCompetitionSoloPlayerName
{
	struct FString                                     PlayerName;                                               // 0x0000(0x0010) (ZeroConstructor)
	uint32_t                                           PlayerKey;                                                // 0x0010(0x0004) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x4];                                       // 0x0014(0x0004) MISSED OFFSET
	struct FString                                     PeakSoloPlayerName;                                       // 0x0018(0x0010) (ZeroConstructor)
};

// ScriptStruct Gameplay.PeakCompetitionPlayerRecord
// 0x0010
struct FPeakCompetitionPlayerRecord
{
	TArray<int>                                        StageKillRecordList;                                      // 0x0000(0x0010) (ZeroConstructor)
};

// ScriptStruct Gameplay.HomeNoPawnPlayerData
// 0x0010
struct FHomeNoPawnPlayerData
{
	int64_t                                            UID;                                                      // 0x0000(0x0008) (BlueprintVisible, BlueprintReadOnly, ZeroConstructor, IsPlainOldData)
	int64_t                                            Loc;                                                      // 0x0008(0x0008) (BlueprintVisible, BlueprintReadOnly, ZeroConstructor, IsPlainOldData)
};

// ScriptStruct Gameplay.UGCCommodityData
// 0x0010
struct FUGCCommodityData
{
	uint64_t                                           CommodityID;                                              // 0x0000(0x0008) (ZeroConstructor, IsPlainOldData)
	int                                                Count;                                                    // 0x0008(0x0004) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x4];                                       // 0x000C(0x0004) MISSED OFFSET
};

// ScriptStruct Gameplay.ResponseUGCCommodityCommand
// 0x0060
struct FResponseUGCCommodityCommand
{
	unsigned char                                      ResponseType;                                             // 0x0000(0x0001) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      CommandType;                                              // 0x0001(0x0001) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x6];                                       // 0x0002(0x0006) MISSED OFFSET
	uint64_t                                           Result;                                                   // 0x0008(0x0008) (ZeroConstructor, IsPlainOldData)
	uint64_t                                           UID;                                                      // 0x0010(0x0008) (ZeroConstructor, IsPlainOldData)
	uint64_t                                           OldOrderID;                                               // 0x0018(0x0008) (ZeroConstructor, IsPlainOldData)
	uint64_t                                           NewOrderID;                                               // 0x0020(0x0008) (ZeroConstructor, IsPlainOldData)
	uint64_t                                           CommodityID;                                              // 0x0028(0x0008) (ZeroConstructor, IsPlainOldData)
	int                                                Count;                                                    // 0x0030(0x0004) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData01[0x4];                                       // 0x0034(0x0004) MISSED OFFSET
	uint64_t                                           Ticket;                                                   // 0x0038(0x0008) (ZeroConstructor, IsPlainOldData)
	uint64_t                                           ActiveCoin;                                               // 0x0040(0x0008) (ZeroConstructor, IsPlainOldData)
	uint64_t                                           ProductID;                                                // 0x0048(0x0008) (ZeroConstructor, IsPlainOldData)
	TArray<struct FUGCCommodityData>                   UGCProductDatas;                                          // 0x0050(0x0010) (ZeroConstructor)
};

// ScriptStruct Gameplay.RequestUGCCommodityExecuteCommand
// 0x0030
struct FRequestUGCCommodityExecuteCommand
{
	unsigned char                                      CommandType;                                              // 0x0000(0x0001) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x7];                                       // 0x0001(0x0007) MISSED OFFSET
	uint64_t                                           UID;                                                      // 0x0008(0x0008) (ZeroConstructor, IsPlainOldData)
	uint64_t                                           OrderID;                                                  // 0x0010(0x0008) (ZeroConstructor, IsPlainOldData)
	uint64_t                                           CommodityID;                                              // 0x0018(0x0008) (ZeroConstructor, IsPlainOldData)
	int                                                Count;                                                    // 0x0020(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                SellingPriceAfterDiscount;                                // 0x0024(0x0004) (ZeroConstructor, IsPlainOldData)
	bool                                               bPlayerPrivilegeNeedChecked;                              // 0x0028(0x0001) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData01[0x7];                                       // 0x0029(0x0007) MISSED OFFSET
};

// ScriptStruct Gameplay.UGCCommodityPlayerData
// 0x0040
struct FUGCCommodityPlayerData
{
	uint64_t                                           UID;                                                      // 0x0000(0x0008) (ZeroConstructor, IsPlainOldData, RepSkip, RepNotify, Interp, NonTransactional, EditorOnly, NoDestructor, AutoWeak, ContainsInstancedReference, AssetRegistrySearchable, SimpleDisplay, AdvancedDisplay, Protected, BlueprintCallable, BlueprintAuthorityOnly, TextExportTransient, NonPIEDuplicateTransient, ExposeOnSpawn, PersistentInstance, UObjectWrapper, HasGetValueTypeHash, NativeAccessSpecifierPublic, NativeAccessSpecifierProtected, NativeAccessSpecifierPrivate)
	uint64_t                                           OrderID;                                                  // 0x0008(0x0008) (ZeroConstructor, IsPlainOldData, RepSkip, RepNotify, Interp, NonTransactional, EditorOnly, NoDestructor, AutoWeak, ContainsInstancedReference, AssetRegistrySearchable, SimpleDisplay, AdvancedDisplay, Protected, BlueprintCallable, BlueprintAuthorityOnly, TextExportTransient, NonPIEDuplicateTransient, ExposeOnSpawn, PersistentInstance, UObjectWrapper, HasGetValueTypeHash, NativeAccessSpecifierPublic, NativeAccessSpecifierProtected, NativeAccessSpecifierPrivate)
	uint64_t                                           Ticket;                                                   // 0x0010(0x0008) (ZeroConstructor, IsPlainOldData)
	uint64_t                                           ActiveCoin;                                               // 0x0018(0x0008) (ZeroConstructor, IsPlainOldData)
	TArray<struct FUGCCommodityData>                   UGCCommodityDatas;                                        // 0x0020(0x0010) (ZeroConstructor)
	TArray<struct FUGCCommodityData>                   UGCProductDatas;                                          // 0x0030(0x0010) (ZeroConstructor)
};

// ScriptStruct Gameplay.ZombieExtraInfoLog
// 0x0010
struct FZombieExtraInfoLog
{
	int                                                PlayerCountOnActivation;                                  // 0x0000(0x0004) (Edit, BlueprintVisible, BlueprintReadOnly, ZeroConstructor, IsPlainOldData)
	int                                                PlayerCountOnDeactivation;                                // 0x0004(0x0004) (Edit, BlueprintVisible, BlueprintReadOnly, ZeroConstructor, IsPlainOldData)
	int                                                ActivationStatus;                                         // 0x0008(0x0004) (Edit, BlueprintVisible, BlueprintReadOnly, ZeroConstructor, IsPlainOldData)
	int                                                BossKillCount;                                            // 0x000C(0x0004) (Edit, BlueprintVisible, BlueprintReadOnly, ZeroConstructor, IsPlainOldData)
};

// ScriptStruct Gameplay.ZombieKillFlowData
// 0x0014
struct FZombieKillFlowData
{
	int                                                ZombieID;                                                 // 0x0000(0x0004) (BlueprintVisible, BlueprintReadOnly, ZeroConstructor, IsPlainOldData)
	int                                                Count;                                                    // 0x0004(0x0004) (BlueprintVisible, BlueprintReadOnly, ZeroConstructor, IsPlainOldData)
	bool                                               bHeadShot;                                                // 0x0008(0x0001) (BlueprintVisible, BlueprintReadOnly, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x3];                                       // 0x0009(0x0003) MISSED OFFSET
	int                                                KillType;                                                 // 0x000C(0x0004) (BlueprintVisible, BlueprintReadOnly, ZeroConstructor, IsPlainOldData)
	int                                                WeaponID;                                                 // 0x0010(0x0004) (BlueprintVisible, BlueprintReadOnly, ZeroConstructor, IsPlainOldData)
};

// ScriptStruct Gameplay.ItemTypeParamInfo
// 0x0018
struct FItemTypeParamInfo
{
	struct FString                                     InfoName;                                                 // 0x0000(0x0010) (ZeroConstructor)
	int                                                weight;                                                   // 0x0010(0x0004) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x4];                                       // 0x0014(0x0004) MISSED OFFSET
};

// ScriptStruct Gameplay.ParachuteInfo
// 0x0028
struct FParachuteInfo
{
	int                                                LeaderCount;                                              // 0x0000(0x0004) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x4];                                       // 0x0004(0x0004) MISSED OFFSET
	uint64_t                                           LastGameLeaderUID;                                        // 0x0008(0x0008) (ZeroConstructor, IsPlainOldData)
	TArray<uint64_t>                                   LastGameTeammatesUID;                                     // 0x0010(0x0010) (ZeroConstructor)
	uint64_t                                           LastGameBattleID;                                         // 0x0020(0x0008) (ZeroConstructor, IsPlainOldData)
};

// ScriptStruct Gameplay.PickUpSpecialItemFlow
// 0x0008
struct FPickUpSpecialItemFlow
{
	int                                                ItemSpesificID;                                           // 0x0000(0x0004) (Edit, BlueprintVisible, BlueprintReadOnly, ZeroConstructor, IsPlainOldData)
	int                                                pickCount;                                                // 0x0004(0x0004) (Edit, BlueprintVisible, BlueprintReadOnly, ZeroConstructor, IsPlainOldData)
};

// ScriptStruct Gameplay.DataSourceCacheInfo
// 0x0018
struct FDataSourceCacheInfo
{
	class UGMDataSource*                               DataSource;                                               // 0x0000(0x0008) (ExportObject, ZeroConstructor, InstancedReference, IsPlainOldData)
	TArray<ESubSystemType>                             AssociatedSubSystems;                                     // 0x0008(0x0010) (ZeroConstructor)
};

// ScriptStruct Gameplay.UIStyleWidgetUnloadNameFlow
// 0x0018
struct FUIStyleWidgetUnloadNameFlow
{
	uint64_t                                           UID;                                                      // 0x0000(0x0008) (ZeroConstructor, IsPlainOldData)
	TArray<struct FString>                             UnLoadUIStyleWidgetNameList;                              // 0x0008(0x0010) (ZeroConstructor)
};

// ScriptStruct Gameplay.SimpleDeadBoxOpenFlow
// 0x0028
struct FSimpleDeadBoxOpenFlow
{
	struct FString                                     box_name;                                                 // 0x0000(0x0010) (ZeroConstructor)
	struct FString                                     open_uid;                                                 // 0x0010(0x0010) (ZeroConstructor)
	int                                                Count;                                                    // 0x0020(0x0004) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x4];                                       // 0x0024(0x0004) MISSED OFFSET
};

// ScriptStruct Gameplay.HeavyWeaponBoxItemFlow
// 0x0020
struct FHeavyWeaponBoxItemFlow
{
	struct FString                                     BoxName;                                                  // 0x0000(0x0010) (ZeroConstructor)
	TArray<int>                                        ItemIDList;                                               // 0x0010(0x0010) (ZeroConstructor)
};

// ScriptStruct Gameplay.HeavyWeaponBoxOpenPlayerFlow
// 0x0028
struct FHeavyWeaponBoxOpenPlayerFlow
{
	struct FString                                     BoxName;                                                  // 0x0000(0x0010) (ZeroConstructor)
	int                                                WaitTimeFromActiveToOpen;                                 // 0x0010(0x0004) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x4];                                       // 0x0014(0x0004) MISSED OFFSET
	int64_t                                            UID;                                                      // 0x0018(0x0008) (ZeroConstructor, IsPlainOldData)
	uint32_t                                           TeamID;                                                   // 0x0020(0x0004) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData01[0x4];                                       // 0x0024(0x0004) MISSED OFFSET
};

// ScriptStruct Gameplay.HeavyWeaponBoxActivationFlow
// 0x0018
struct FHeavyWeaponBoxActivationFlow
{
	struct FString                                     BoxName;                                                  // 0x0000(0x0010) (ZeroConstructor)
	int64_t                                            ActiveTime;                                               // 0x0010(0x0008) (ZeroConstructor, IsPlainOldData)
};

// ScriptStruct Gameplay.HeavyWeaponBoxSpawnFlow
// 0x0028
struct FHeavyWeaponBoxSpawnFlow
{
	struct FString                                     BoxName;                                                  // 0x0000(0x0010) (ZeroConstructor)
	int64_t                                            SpawnTime;                                                // 0x0010(0x0008) (ZeroConstructor, IsPlainOldData)
	struct FString                                     SpawnLocation;                                            // 0x0018(0x0010) (ZeroConstructor)
};

// ScriptStruct Gameplay.SyncCreateBlueprintReqAppendData
// 0x0018
struct FSyncCreateBlueprintReqAppendData
{
	float                                              Width;                                                    // 0x0000(0x0004) (ZeroConstructor, IsPlainOldData)
	float                                              Length;                                                   // 0x0004(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                Height;                                                   // 0x0008(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                StructureNum;                                             // 0x000C(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                DecorationNum;                                            // 0x0010(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                WallpaperNum;                                             // 0x0014(0x0004) (ZeroConstructor, IsPlainOldData)
};

// ScriptStruct Gameplay.CompressedBlueprintDataInfo
// 0x0070
struct FCompressedBlueprintDataInfo
{
	TArray<unsigned char>                              Data;                                                     // 0x0000(0x0010) (ZeroConstructor)
	struct FString                                     Name;                                                     // 0x0010(0x0010) (ZeroConstructor)
	struct FString                                     URL;                                                      // 0x0020(0x0010) (ZeroConstructor)
	struct FString                                     AuthorName;                                               // 0x0030(0x0010) (ZeroConstructor)
	struct FString                                     AuthorURL;                                                // 0x0040(0x0010) (ZeroConstructor)
	unsigned char                                      Sex;                                                      // 0x0050(0x0001) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      BlueprintType;                                            // 0x0051(0x0001) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x2];                                       // 0x0052(0x0002) MISSED OFFSET
	struct FSyncCreateBlueprintReqAppendData           BP_Data;                                                  // 0x0054(0x0018)
	int                                                HomeBPUncompressSize;                                     // 0x006C(0x0004) (ZeroConstructor, IsPlainOldData)
};

// ScriptStruct Gameplay.HLBytesBlock
// 0x0010
struct FHLBytesBlock
{
	TArray<unsigned char>                              Bytes;                                                    // 0x0000(0x0010) (ZeroConstructor)
};

// ScriptStruct Gameplay.SyncHomeBuildingRspCompressedDatas
// 0x0018
struct FSyncHomeBuildingRspCompressedDatas
{
	TArray<struct FHLBytesBlock>                       Blocks;                                                   // 0x0000(0x0010) (ZeroConstructor)
	int                                                UncompressSize;                                           // 0x0010(0x0004) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x4];                                       // 0x0014(0x0004) MISSED OFFSET
};

// ScriptStruct Gameplay.SyncHomeBuildingRspData
// 0x0018
struct FSyncHomeBuildingRspData
{
	int                                                Sub_ID;                                                   // 0x0000(0x0004) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x4];                                       // 0x0004(0x0004) MISSED OFFSET
	TArray<unsigned char>                              Data;                                                     // 0x0008(0x0010) (ZeroConstructor)
};

// ScriptStruct Gameplay.SyncHomeBuildingRspDatas
// 0x0010
struct FSyncHomeBuildingRspDatas
{
	TArray<struct FSyncHomeBuildingRspData>            Datas;                                                    // 0x0000(0x0010) (ZeroConstructor)
};

// ScriptStruct Gameplay.HomelandSingleTileData
// 0x0018
struct FHomelandSingleTileData
{
	unsigned char                                      UnknownData00[0x8];                                       // 0x0000(0x0008) MISSED OFFSET
	TArray<unsigned char>                              Data;                                                     // 0x0008(0x0010) (ZeroConstructor)
};

// ScriptStruct Gameplay.HomelandItemInfo
// 0x0018
struct FHomelandItemInfo
{
	struct FString                                     Type;                                                     // 0x0000(0x0010) (ZeroConstructor)
	int                                                Count;                                                    // 0x0010(0x0004) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x4];                                       // 0x0014(0x0004) MISSED OFFSET
};

// ScriptStruct Gameplay.HomelandItemListInfo
// 0x0050
struct FHomelandItemListInfo
{
	TMap<uint64_t, struct FHomelandItemInfo>           ItemInfos;                                                // 0x0000(0x0050) (ZeroConstructor)
};

// ScriptStruct Gameplay.HomelandValidationItemInfo
// 0x000C
struct FHomelandValidationItemInfo
{
	int                                                UseCount;                                                 // 0x0000(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                PreUseCount;                                              // 0x0004(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                DepotCount;                                               // 0x0008(0x0004) (ZeroConstructor, IsPlainOldData)
};

// ScriptStruct Gameplay.HomelandOperationInfo
// 0x00F0
struct FHomelandOperationInfo
{
	TMap<int, struct FHomelandSingleTileData>          DataInfos;                                                // 0x0000(0x0050) (ZeroConstructor)
	TMap<int, struct FHomelandItemListInfo>            ItemList;                                                 // 0x0050(0x0050) (ZeroConstructor)
	TMap<int, struct FHomelandValidationItemInfo>      ValidateItemList;                                         // 0x00A0(0x0050) (ZeroConstructor)
};

// ScriptStruct Gameplay.RepeatItemSpotData
// 0x00F8
struct FRepeatItemSpotData
{
	unsigned char                                      UnknownData00[0x98];                                      // 0x0000(0x0098) MISSED OFFSET
	float                                              RepeatGenerateCD;                                         // 0x0098(0x0004) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData01[0x4];                                       // 0x009C(0x0004) MISSED OFFSET
	int64_t                                            LastGenerateItemTime;                                     // 0x00A0(0x0008) (ZeroConstructor, IsPlainOldData)
	TMap<struct FString, int>                          CacheItemValeCategory;                                    // 0x00A8(0x0050) (ZeroConstructor)
};

// ScriptStruct Gameplay.ItemGenerateTableRow
// 0x0038 (0x0040 - 0x0008)
struct FItemGenerateTableRow : public FTableRowBase
{
	int                                                ID;                                                       // 0x0008(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x4];                                       // 0x000C(0x0004) MISSED OFFSET
	struct FString                                     Value;                                                    // 0x0010(0x0010) (Edit, BlueprintVisible, ZeroConstructor)
	struct FString                                     Catetory;                                                 // 0x0020(0x0010) (Edit, BlueprintVisible, ZeroConstructor)
	TArray<struct FItemGenerateSpawnData>              AllGenerateSpawnDatas;                                    // 0x0030(0x0010) (Edit, BlueprintVisible, ZeroConstructor)
};

// ScriptStruct Gameplay.ItemSpotSceneComponentArray
// 0x0018
struct FItemSpotSceneComponentArray
{
	TEnumAsByte<ESpotType>                             SpotType;                                                 // 0x0000(0x0001) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x7];                                       // 0x0001(0x0007) MISSED OFFSET
	TArray<class UItemSpotSceneComponent*>             AllSpots;                                                 // 0x0008(0x0010) (Edit, BlueprintVisible, ExportObject, ZeroConstructor)
};

// ScriptStruct Gameplay.NetSequenceInfo
// 0x0028
struct FNetSequenceInfo
{
	uint32_t                                           NetGUIDValue;                                             // 0x0000(0x0004) (ZeroConstructor, IsPlainOldData)
	ENetSequenceType                                   SequenceType;                                             // 0x0004(0x0001) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x3];                                       // 0x0005(0x0003) MISSED OFFSET
	struct FName                                       FieldName;                                                // 0x0008(0x0008) (ZeroConstructor, IsPlainOldData)
	int                                                ContentNumBytes;                                          // 0x0010(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                ContentNumBits;                                           // 0x0014(0x0004) (ZeroConstructor, IsPlainOldData)
	TArray<unsigned char>                              Content;                                                  // 0x0018(0x0010) (ZeroConstructor)
};

// ScriptStruct Gameplay.RacingRound
// 0x0001
struct FRacingRound
{
	unsigned char                                      UnknownData00[0x1];                                       // 0x0000(0x0001) MISSED OFFSET
};

// ScriptStruct Gameplay.ReplayParser_ItemInfo
// 0x0038
struct FReplayParser_ItemInfo
{
	int                                                IsSimulate;                                               // 0x0000(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                ItemID;                                                   // 0x0004(0x0004) (ZeroConstructor, IsPlainOldData)
	struct FString                                     ItemName;                                                 // 0x0008(0x0010) (ZeroConstructor)
	struct FString                                     actorName;                                                // 0x0018(0x0010) (ZeroConstructor)
	struct FVector                                     ActorLocation;                                            // 0x0028(0x000C) (IsPlainOldData)
	unsigned char                                      UnknownData00[0x4];                                       // 0x0034(0x0004) MISSED OFFSET
};

// ScriptStruct Gameplay.ReplayParser_AIEventFlow
// 0x0020
struct FReplayParser_AIEventFlow
{
	float                                              EventTime;                                                // 0x0000(0x0004) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x4];                                       // 0x0004(0x0004) MISSED OFFSET
	int64_t                                            UID;                                                      // 0x0008(0x0008) (ZeroConstructor, IsPlainOldData)
	int64_t                                            PlayerUID;                                                // 0x0010(0x0008) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      EventType;                                                // 0x0018(0x0001) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      AIType;                                                   // 0x0019(0x0001) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData01[0x6];                                       // 0x001A(0x0006) MISSED OFFSET
};

// ScriptStruct Gameplay.EscapePlayerBattleResult
// 0x0018
struct FEscapePlayerBattleResult
{
	int64_t                                            InCome;                                                   // 0x0000(0x0008) (ZeroConstructor, IsPlainOldData)
	bool                                               bWin;                                                     // 0x0008(0x0001) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x3];                                       // 0x0009(0x0003) MISSED OFFSET
	float                                              LeftEscapeTime;                                           // 0x000C(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                KillingCount;                                             // 0x0010(0x0004) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData01[0x4];                                       // 0x0014(0x0004) MISSED OFFSET
};

// ScriptStruct Gameplay.BasePlayerInfoForReplay
// 0x0030
struct FBasePlayerInfoForReplay
{
	uint64_t                                           UID;                                                      // 0x0000(0x0008) (ZeroConstructor, IsPlainOldData)
	struct FString                                     PlayerName;                                               // 0x0008(0x0010) (ZeroConstructor)
	struct FString                                     PlayerOpenID;                                             // 0x0018(0x0010) (ZeroConstructor)
	int8_t                                             AreaID;                                                   // 0x0028(0x0001) (ZeroConstructor, IsPlainOldData)
	int8_t                                             PlatID;                                                   // 0x0029(0x0001) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x6];                                       // 0x002A(0x0006) MISSED OFFSET
};

// ScriptStruct Gameplay.BasicSettingDetail
// 0x0018
struct FBasicSettingDetail
{
	struct FString                                     SetName;                                                  // 0x0000(0x0010) (ZeroConstructor)
	struct FVector2D                                   SetValue;                                                 // 0x0010(0x0008) (IsPlainOldData)
};

// ScriptStruct Gameplay.UIBtnDetail
// 0x0014
struct FUIBtnDetail
{
	int                                                Type;                                                     // 0x0000(0x0004) (ZeroConstructor, IsPlainOldData)
	struct FVector2D                                   AbsolutePos;                                              // 0x0004(0x0008) (IsPlainOldData)
	struct FVector2D                                   AbsoluteSize;                                             // 0x000C(0x0008) (IsPlainOldData)
};

// ScriptStruct Gameplay.ReplayParser_DoubleVaultFlow
// 0x0038
struct FReplayParser_DoubleVaultFlow
{
	float                                              EventTime;                                                // 0x0000(0x0004) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x4];                                       // 0x0004(0x0004) MISSED OFFSET
	int64_t                                            ClimerUID;                                                // 0x0008(0x0008) (ZeroConstructor, IsPlainOldData)
	int64_t                                            HelperUID;                                                // 0x0010(0x0008) (ZeroConstructor, IsPlainOldData)
	struct FVector                                     ClimerPos;                                                // 0x0018(0x000C) (IsPlainOldData)
	struct FVector                                     HelperPos;                                                // 0x0024(0x000C) (IsPlainOldData)
	unsigned char                                      State;                                                    // 0x0030(0x0001) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData01[0x7];                                       // 0x0031(0x0007) MISSED OFFSET
};

// ScriptStruct Gameplay.ReplayParser_GunAttachmentFlow
// 0x0028
struct FReplayParser_GunAttachmentFlow
{
	float                                              EventTime;                                                // 0x0000(0x0004) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x4];                                       // 0x0004(0x0004) MISSED OFFSET
	uint64_t                                           UID;                                                      // 0x0008(0x0008) (ZeroConstructor, IsPlainOldData)
	int                                                WeaponID;                                                 // 0x0010(0x0004) (ZeroConstructor, IsPlainOldData)
	uint32_t                                           SeqID;                                                    // 0x0014(0x0004) (ZeroConstructor, IsPlainOldData)
	TArray<int>                                        AttachmentIDs;                                            // 0x0018(0x0010) (ZeroConstructor)
};

// ScriptStruct Gameplay.ReplayParser_ShootHitVehicleFlow
// 0x0058
struct FReplayParser_ShootHitVehicleFlow
{
	float                                              EventTime;                                                // 0x0000(0x0004) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x4];                                       // 0x0004(0x0004) MISSED OFFSET
	int64_t                                            UID;                                                      // 0x0008(0x0008) (ZeroConstructor, IsPlainOldData)
	int                                                VehicleID;                                                // 0x0010(0x0004) (ZeroConstructor, IsPlainOldData)
	float                                              DamageRate;                                               // 0x0014(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                ShotFrequency;                                            // 0x0018(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                bTireOut;                                                 // 0x001C(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                BulletDamageBuff;                                         // 0x0020(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                BulletDamageDebuff;                                       // 0x0024(0x0004) (ZeroConstructor, IsPlainOldData)
	bool                                               bCarKill;                                                 // 0x0028(0x0001) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData01[0x3];                                       // 0x0029(0x0003) MISSED OFFSET
	int                                                MagazineMax;                                              // 0x002C(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                MagazineLeft;                                             // 0x0030(0x0004) (ZeroConstructor, IsPlainOldData)
	uint32_t                                           SeqID;                                                    // 0x0034(0x0004) (ZeroConstructor, IsPlainOldData)
	struct FVector                                     HitPos;                                                   // 0x0038(0x000C) (IsPlainOldData)
	int                                                VehicleHPStart;                                           // 0x0044(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                VehicleHPEnd;                                             // 0x0048(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                FOV;                                                      // 0x004C(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                WeaponID;                                                 // 0x0050(0x0004) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData02[0x4];                                       // 0x0054(0x0004) MISSED OFFSET
};

// ScriptStruct Gameplay.ReplayParser_ShootHitPlayerFlow
// 0x0048
struct FReplayParser_ShootHitPlayerFlow
{
	float                                              EventTime;                                                // 0x0000(0x0004) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x4];                                       // 0x0004(0x0004) MISSED OFFSET
	int64_t                                            UID;                                                      // 0x0008(0x0008) (ZeroConstructor, IsPlainOldData)
	int64_t                                            TID;                                                      // 0x0010(0x0008) (ZeroConstructor, IsPlainOldData)
	float                                              DamageRate;                                               // 0x0018(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                ShotFrequency;                                            // 0x001C(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                ArmorHPStart;                                             // 0x0020(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                ArmorHPEnd;                                               // 0x0024(0x0004) (ZeroConstructor, IsPlainOldData)
	bool                                               bArmorKill;                                               // 0x0028(0x0001) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData01[0x3];                                       // 0x0029(0x0003) MISSED OFFSET
	int                                                BulletDamageBuff;                                         // 0x002C(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                BulletDamageDebuff;                                       // 0x0030(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                MagazineMax;                                              // 0x0034(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                MagazineLeft;                                             // 0x0038(0x0004) (ZeroConstructor, IsPlainOldData)
	uint32_t                                           SeqID;                                                    // 0x003C(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                FOV;                                                      // 0x0040(0x0004) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData02[0x4];                                       // 0x0044(0x0004) MISSED OFFSET
};

// ScriptStruct Gameplay.ReplayParser_GunReloadInfo
// 0x0020
struct FReplayParser_GunReloadInfo
{
	float                                              EventTime;                                                // 0x0000(0x0004) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x4];                                       // 0x0004(0x0004) MISSED OFFSET
	int64_t                                            UID;                                                      // 0x0008(0x0008) (ZeroConstructor, IsPlainOldData)
	int                                                State;                                                    // 0x0010(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                CurBulletNumInClip;                                       // 0x0014(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                CurMaxBulletNumInOneClip;                                 // 0x0018(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                CurBulletNumInBarrel;                                     // 0x001C(0x0004) (ZeroConstructor, IsPlainOldData)
};

// ScriptStruct Gameplay.ReplayParser_WXSurpriseGiftInfo
// 0x0048
struct FReplayParser_WXSurpriseGiftInfo
{
	float                                              EventTime;                                                // 0x0000(0x0004) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x4];                                       // 0x0004(0x0004) MISSED OFFSET
	int64_t                                            UID;                                                      // 0x0008(0x0008) (ZeroConstructor, IsPlainOldData)
	int                                                EventId;                                                  // 0x0010(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                EventState;                                               // 0x0014(0x0004) (ZeroConstructor, IsPlainOldData)
	TArray<int>                                        SourceItems;                                              // 0x0018(0x0010) (ZeroConstructor)
	TArray<int>                                        PossibleItems;                                            // 0x0028(0x0010) (ZeroConstructor)
	TArray<int>                                        ResultItems;                                              // 0x0038(0x0010) (ZeroConstructor)
};

// ScriptStruct Gameplay.ReplayParser_StationInfo
// 0x0018
struct FReplayParser_StationInfo
{
	float                                              EventTime;                                                // 0x0000(0x0004) (ZeroConstructor, IsPlainOldData)
	struct FVector                                     Pos;                                                      // 0x0004(0x000C) (IsPlainOldData)
	int                                                Revivals;                                                 // 0x0010(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                Effect;                                                   // 0x0014(0x0004) (ZeroConstructor, IsPlainOldData)
};

// ScriptStruct Gameplay.ReplayParser_CarryFlow
// 0x0038
struct FReplayParser_CarryFlow
{
	float                                              EventTime;                                                // 0x0000(0x0004) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x4];                                       // 0x0004(0x0004) MISSED OFFSET
	int64_t                                            UID;                                                      // 0x0008(0x0008) (ZeroConstructor, IsPlainOldData)
	int64_t                                            CarriedUID;                                               // 0x0010(0x0008) (ZeroConstructor, IsPlainOldData)
	struct FVector                                     CarryPos;                                                 // 0x0018(0x000C) (IsPlainOldData)
	struct FVector                                     CarriedPos;                                               // 0x0024(0x000C) (IsPlainOldData)
	unsigned char                                      CarryState;                                               // 0x0030(0x0001) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData01[0x7];                                       // 0x0031(0x0007) MISSED OFFSET
};

// ScriptStruct Gameplay.ReplayParser_DanceFlow
// 0x0018
struct FReplayParser_DanceFlow
{
	float                                              EventTime;                                                // 0x0000(0x0004) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x4];                                       // 0x0004(0x0004) MISSED OFFSET
	int64_t                                            UID;                                                      // 0x0008(0x0008) (ZeroConstructor, IsPlainOldData)
	int                                                EmoteID;                                                  // 0x0010(0x0004) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData01[0x4];                                       // 0x0014(0x0004) MISSED OFFSET
};

// ScriptStruct Gameplay.ReplayParser_WXCommonEvent
// 0x0030
struct FReplayParser_WXCommonEvent
{
	float                                              EventTime;                                                // 0x0000(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                EventId;                                                  // 0x0004(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                SubID;                                                    // 0x0008(0x0004) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x4];                                       // 0x000C(0x0004) MISSED OFFSET
	uint64_t                                           ReporterUID;                                              // 0x0010(0x0008) (ZeroConstructor, IsPlainOldData)
	TArray<uint64_t>                                   PlayerUIDs;                                               // 0x0018(0x0010) (ZeroConstructor)
	int                                                EventState;                                               // 0x0028(0x0004) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData01[0x4];                                       // 0x002C(0x0004) MISSED OFFSET
};

// ScriptStruct Gameplay.ReplayParser_WeaponShootFlow
// 0x0020
struct FReplayParser_WeaponShootFlow
{
	float                                              EventTime;                                                // 0x0000(0x0004) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x4];                                       // 0x0004(0x0004) MISSED OFFSET
	int64_t                                            UID;                                                      // 0x0008(0x0008) (ZeroConstructor, IsPlainOldData)
	int                                                resID;                                                    // 0x0010(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                FireNum;                                                  // 0x0014(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                HitNum;                                                   // 0x0018(0x0004) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData01[0x4];                                       // 0x001C(0x0004) MISSED OFFSET
};

// ScriptStruct Gameplay.ReplayParser_AirDrop
// 0x001C
struct FReplayParser_AirDrop
{
	int                                                AirDropBoxId;                                             // 0x0000(0x0004) (ZeroConstructor, IsPlainOldData)
	float                                              SpawnTime;                                                // 0x0004(0x0004) (ZeroConstructor, IsPlainOldData)
	float                                              GroundTime;                                               // 0x0008(0x0004) (ZeroConstructor, IsPlainOldData)
	struct FVector                                     Location;                                                 // 0x000C(0x000C) (IsPlainOldData)
	bool                                               bSuper;                                                   // 0x0018(0x0001) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x3];                                       // 0x0019(0x0003) MISSED OFFSET
};

// ScriptStruct Gameplay.ReplayParser_HealthChange
// 0x0038
struct FReplayParser_HealthChange
{
	float                                              EventTime;                                                // 0x0000(0x0004) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x4];                                       // 0x0004(0x0004) MISSED OFFSET
	struct FString                                     UID;                                                      // 0x0008(0x0010) (ZeroConstructor)
	float                                              HealthDelta;                                              // 0x0018(0x0004) (ZeroConstructor, IsPlainOldData)
	float                                              HeathAfterChange;                                         // 0x001C(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                DamageType;                                               // 0x0020(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                RecoveryType;                                             // 0x0024(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                resID;                                                    // 0x0028(0x0004) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData01[0x4];                                       // 0x002C(0x0004) MISSED OFFSET
	uint64_t                                           CauserUID;                                                // 0x0030(0x0008) (ZeroConstructor, IsPlainOldData)
};

// ScriptStruct Gameplay.ReplayParser_AssistInfo
// 0x0030
struct FReplayParser_AssistInfo
{
	float                                              EventTime;                                                // 0x0000(0x0004) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x4];                                       // 0x0004(0x0004) MISSED OFFSET
	struct FString                                     UID;                                                      // 0x0008(0x0010) (ZeroConstructor)
	struct FString                                     TID;                                                      // 0x0018(0x0010) (ZeroConstructor)
	uint64_t                                           VID;                                                      // 0x0028(0x0008) (ZeroConstructor, IsPlainOldData)
};

// ScriptStruct Gameplay.ReplayParser_KillFlow
// 0x0068
struct FReplayParser_KillFlow
{
	float                                              EventTime;                                                // 0x0000(0x0004) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x4];                                       // 0x0004(0x0004) MISSED OFFSET
	struct FString                                     UID;                                                      // 0x0008(0x0010) (ZeroConstructor)
	struct FString                                     TID;                                                      // 0x0018(0x0010) (ZeroConstructor)
	struct FString                                     CauserID;                                                 // 0x0028(0x0010) (ZeroConstructor)
	int64_t                                            resID;                                                    // 0x0038(0x0008) (ZeroConstructor, IsPlainOldData)
	int                                                DamageType;                                               // 0x0040(0x0004) (ZeroConstructor, IsPlainOldData)
	bool                                               bAced;                                                    // 0x0044(0x0001) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData01[0x3];                                       // 0x0045(0x0003) MISSED OFFSET
	int                                                AttackerMonsterID;                                        // 0x0048(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                VictimMonsterID;                                          // 0x004C(0x0004) (ZeroConstructor, IsPlainOldData)
	struct FVector                                     KillerPos;                                                // 0x0050(0x000C) (IsPlainOldData)
	struct FVector                                     VictimPos;                                                // 0x005C(0x000C) (IsPlainOldData)
};

// ScriptStruct Gameplay.ReplayParser_HealFlow
// 0x0038
struct FReplayParser_HealFlow
{
	float                                              EventTime;                                                // 0x0000(0x0004) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x4];                                       // 0x0004(0x0004) MISSED OFFSET
	int64_t                                            UID;                                                      // 0x0008(0x0008) (ZeroConstructor, IsPlainOldData)
	int64_t                                            TID;                                                      // 0x0010(0x0008) (ZeroConstructor, IsPlainOldData)
	struct FVector                                     SrcLocation;                                              // 0x0018(0x000C) (IsPlainOldData)
	struct FVector                                     DstLocation;                                              // 0x0024(0x000C) (IsPlainOldData)
	int                                                Step;                                                     // 0x0030(0x0004) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData01[0x4];                                       // 0x0034(0x0004) MISSED OFFSET
};

// ScriptStruct Gameplay.ReplayParser_ItemUseFlow
// 0x0030
struct FReplayParser_ItemUseFlow
{
	float                                              EventTime;                                                // 0x0000(0x0004) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x4];                                       // 0x0004(0x0004) MISSED OFFSET
	int64_t                                            UID;                                                      // 0x0008(0x0008) (ZeroConstructor, IsPlainOldData)
	int                                                resID;                                                    // 0x0010(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                ResNum;                                                   // 0x0014(0x0004) (ZeroConstructor, IsPlainOldData)
	struct FString                                     Status;                                                   // 0x0018(0x0010) (ZeroConstructor)
	int                                                LeftNum;                                                  // 0x0028(0x0004) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData01[0x4];                                       // 0x002C(0x0004) MISSED OFFSET
};

// ScriptStruct Gameplay.ReplayParser_ExcellentOpFlow
// 0x0030
struct FReplayParser_ExcellentOpFlow
{
	float                                              EventTime;                                                // 0x0000(0x0004) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x4];                                       // 0x0004(0x0004) MISSED OFFSET
	struct FString                                     PlayerUID;                                                // 0x0008(0x0010) (ZeroConstructor)
	struct FString                                     VictimUID;                                                // 0x0018(0x0010) (ZeroConstructor)
	int                                                WeaponID;                                                 // 0x0028(0x0004) (ZeroConstructor, IsPlainOldData)
	bool                                               IsHeadShot;                                               // 0x002C(0x0001) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData01[0x3];                                       // 0x002D(0x0003) MISSED OFFSET
};

// ScriptStruct Gameplay.ReplayParser_SuperPeopleChip
// 0x0020
struct FReplayParser_SuperPeopleChip
{
	float                                              EventTime;                                                // 0x0000(0x0004) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x4];                                       // 0x0004(0x0004) MISSED OFFSET
	int64_t                                            UID;                                                      // 0x0008(0x0008) (ZeroConstructor, IsPlainOldData)
	int                                                Chip1ID;                                                  // 0x0010(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                Chip2ID;                                                  // 0x0014(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                Chip3ID;                                                  // 0x0018(0x0004) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData01[0x4];                                       // 0x001C(0x0004) MISSED OFFSET
};

// ScriptStruct Gameplay.ReplayParser_PickFlow
// 0x0058
struct FReplayParser_PickFlow
{
	float                                              EventTime;                                                // 0x0000(0x0004) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x4];                                       // 0x0004(0x0004) MISSED OFFSET
	int64_t                                            UID;                                                      // 0x0008(0x0008) (ZeroConstructor, IsPlainOldData)
	int                                                PickUpItemID;                                             // 0x0010(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                PickUpItemCount;                                          // 0x0014(0x0004) (ZeroConstructor, IsPlainOldData)
	int8_t                                             bIsPickUp;                                                // 0x0018(0x0001) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData01[0x7];                                       // 0x0019(0x0007) MISSED OFFSET
	struct FString                                     SourceType;                                               // 0x0020(0x0010) (ZeroConstructor)
	int                                                LeftNum;                                                  // 0x0030(0x0004) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData02[0x4];                                       // 0x0034(0x0004) MISSED OFFSET
	TArray<int>                                        Modifiers;                                                // 0x0038(0x0010) (ZeroConstructor)
	int64_t                                            ItemProperties;                                           // 0x0048(0x0008) (ZeroConstructor, IsPlainOldData)
	uint64_t                                           ItemInstanceID;                                           // 0x0050(0x0008) (ZeroConstructor, IsPlainOldData)
};

// ScriptStruct Gameplay.ReplayParser_VehicleChangeSkin
// 0x0030
struct FReplayParser_VehicleChangeSkin
{
	float                                              EventTime;                                                // 0x0000(0x0004) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x4];                                       // 0x0004(0x0004) MISSED OFFSET
	int64_t                                            UID;                                                      // 0x0008(0x0008) (ZeroConstructor, IsPlainOldData)
	int                                                VehicleID;                                                // 0x0010(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                VehicleObjID;                                             // 0x0014(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                OldSkinID;                                                // 0x0018(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                NewSkinID;                                                // 0x001C(0x0004) (ZeroConstructor, IsPlainOldData)
	struct FString                                     VehicleName;                                              // 0x0020(0x0010) (ZeroConstructor)
};

// ScriptStruct Gameplay.ReplayParser_Vehicle
// 0x0060
struct FReplayParser_Vehicle
{
	float                                              EventTime;                                                // 0x0000(0x0004) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x4];                                       // 0x0004(0x0004) MISSED OFFSET
	struct FString                                     UID;                                                      // 0x0008(0x0010) (ZeroConstructor)
	int8_t                                             VehicleAttachStatus;                                      // 0x0018(0x0001) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData01[0x3];                                       // 0x0019(0x0003) MISSED OFFSET
	struct FVector                                     Location;                                                 // 0x001C(0x000C) (IsPlainOldData)
	int                                                VehicleID;                                                // 0x0028(0x0004) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData02[0x4];                                       // 0x002C(0x0004) MISSED OFFSET
	struct FString                                     VehicleName;                                              // 0x0030(0x0010) (ZeroConstructor)
	int                                                VehicleObjID;                                             // 0x0040(0x0004) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData03[0x4];                                       // 0x0044(0x0004) MISSED OFFSET
	TArray<uint64_t>                                   Occupiers;                                                // 0x0048(0x0010) (ZeroConstructor)
	bool                                               bIsDriver;                                                // 0x0058(0x0001) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData04[0x7];                                       // 0x0059(0x0007) MISSED OFFSET
};

// ScriptStruct Gameplay.ReplayParser_ParachuteInfo
// 0x0020
struct FReplayParser_ParachuteInfo
{
	float                                              EventTime;                                                // 0x0000(0x0004) (ZeroConstructor, IsPlainOldData)
	int8_t                                             ParachuteStatus;                                          // 0x0004(0x0001) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x3];                                       // 0x0005(0x0003) MISSED OFFSET
	struct FVector                                     Location;                                                 // 0x0008(0x000C) (IsPlainOldData)
	unsigned char                                      UnknownData01[0x4];                                       // 0x0014(0x0004) MISSED OFFSET
	int64_t                                            UID;                                                      // 0x0018(0x0008) (ZeroConstructor, IsPlainOldData)
};

// ScriptStruct Gameplay.ReplayParser_BeatInfo
// 0x0048
struct FReplayParser_BeatInfo
{
	float                                              EventTime;                                                // 0x0000(0x0004) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x4];                                       // 0x0004(0x0004) MISSED OFFSET
	int64_t                                            UID;                                                      // 0x0008(0x0008) (ZeroConstructor, IsPlainOldData)
	int64_t                                            TID;                                                      // 0x0010(0x0008) (ZeroConstructor, IsPlainOldData)
	int                                                WeaponID;                                                 // 0x0018(0x0004) (ZeroConstructor, IsPlainOldData)
	struct FVector                                     Src;                                                      // 0x001C(0x000C) (IsPlainOldData)
	struct FVector                                     Dst;                                                      // 0x0028(0x000C) (IsPlainOldData)
	float                                              Distance;                                                 // 0x0034(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                DamageType;                                               // 0x0038(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                AttackerMonsterID;                                        // 0x003C(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                VictimMonsterID;                                          // 0x0040(0x0004) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData01[0x4];                                       // 0x0044(0x0004) MISSED OFFSET
};

// ScriptStruct Gameplay.ReplayParser_SkillInfo
// 0x0030
struct FReplayParser_SkillInfo
{
	float                                              EventTime;                                                // 0x0000(0x0004) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x4];                                       // 0x0004(0x0004) MISSED OFFSET
	int64_t                                            UID;                                                      // 0x0008(0x0008) (ZeroConstructor, IsPlainOldData)
	int                                                SkillID;                                                  // 0x0010(0x0004) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData01[0x4];                                       // 0x0014(0x0004) MISSED OFFSET
	struct FString                                     SkillName;                                                // 0x0018(0x0010) (ZeroConstructor)
	unsigned char                                      SkillType;                                                // 0x0028(0x0001) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData02[0x7];                                       // 0x0029(0x0007) MISSED OFFSET
};

// ScriptStruct Gameplay.ReplayParser_ThrowInfo
// 0x0058
struct FReplayParser_ThrowInfo
{
	float                                              EventTime;                                                // 0x0000(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                InstanceID;                                               // 0x0004(0x0004) (ZeroConstructor, IsPlainOldData)
	uint64_t                                           OwnerUID;                                                 // 0x0008(0x0008) (ZeroConstructor, IsPlainOldData)
	int                                                TypeID;                                                   // 0x0010(0x0004) (ZeroConstructor, IsPlainOldData)
	float                                              LifeStart;                                                // 0x0014(0x0004) (ZeroConstructor, IsPlainOldData)
	float                                              BornTime;                                                 // 0x0018(0x0004) (ZeroConstructor, IsPlainOldData)
	float                                              ExplodeTime;                                              // 0x001C(0x0004) (ZeroConstructor, IsPlainOldData)
	float                                              LifeEnd;                                                  // 0x0020(0x0004) (ZeroConstructor, IsPlainOldData)
	struct FVector                                     BornLocation;                                             // 0x0024(0x000C) (IsPlainOldData)
	struct FVector                                     ExplodeLocation;                                          // 0x0030(0x000C) (IsPlainOldData)
	struct FVector                                     EndLocation;                                              // 0x003C(0x000C) (IsPlainOldData)
	struct FString                                     ThrowDamageStr;                                           // 0x0048(0x0010) (ZeroConstructor)
};

// ScriptStruct Gameplay.ReplayParser_AirLineAttachInfo
// 0x0028
struct FReplayParser_AirLineAttachInfo
{
	float                                              EventTime;                                                // 0x0000(0x0004) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x4];                                       // 0x0004(0x0004) MISSED OFFSET
	struct FString                                     FlightGUID;                                               // 0x0008(0x0010) (ZeroConstructor)
	struct FString                                     PlayerUIDs;                                               // 0x0018(0x0010) (ZeroConstructor)
};

// ScriptStruct Gameplay.ReplayParser_AirLineInfo
// 0x0040
struct FReplayParser_AirLineInfo
{
	struct FString                                     FlightGUID;                                               // 0x0000(0x0010) (ZeroConstructor)
	float                                              Time;                                                     // 0x0010(0x0004) (ZeroConstructor, IsPlainOldData)
	struct FVector                                     StartPosition;                                            // 0x0014(0x000C) (IsPlainOldData)
	struct FVector                                     EndPosition;                                              // 0x0020(0x000C) (IsPlainOldData)
	int                                                Type;                                                     // 0x002C(0x0004) (ZeroConstructor, IsPlainOldData)
	struct FVector                                     Velocity;                                                 // 0x0030(0x000C) (IsPlainOldData)
	unsigned char                                      UnknownData00[0x4];                                       // 0x003C(0x0004) MISSED OFFSET
};

// ScriptStruct Gameplay.ReplayParser_EquipInfo
// 0x0018
struct FReplayParser_EquipInfo
{
	float                                              EventTime;                                                // 0x0000(0x0004) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x4];                                       // 0x0004(0x0004) MISSED OFFSET
	int64_t                                            UID;                                                      // 0x0008(0x0008) (ZeroConstructor, IsPlainOldData)
	int                                                SlotID;                                                   // 0x0010(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                resID;                                                    // 0x0014(0x0004) (ZeroConstructor, IsPlainOldData)
};

// ScriptStruct Gameplay.ReplayParser_AttackInfo
// 0x0060
struct FReplayParser_AttackInfo
{
	float                                              EventTime;                                                // 0x0000(0x0004) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x4];                                       // 0x0004(0x0004) MISSED OFFSET
	struct FString                                     AttackerUID;                                              // 0x0008(0x0010) (ZeroConstructor)
	struct FString                                     VictimUID;                                                // 0x0018(0x0010) (ZeroConstructor)
	int                                                WeaponID;                                                 // 0x0028(0x0004) (ZeroConstructor, IsPlainOldData)
	float                                              Hurt;                                                     // 0x002C(0x0004) (ZeroConstructor, IsPlainOldData)
	float                                              Breath;                                                   // 0x0030(0x0004) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      HitPos;                                                   // 0x0034(0x0001) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData01[0x3];                                       // 0x0035(0x0003) MISSED OFFSET
	int                                                DamageTag;                                                // 0x0038(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                AmmoID;                                                   // 0x003C(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                AttackerMonsterID;                                        // 0x0040(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                VictimMonsterID;                                          // 0x0044(0x0004) (ZeroConstructor, IsPlainOldData)
	struct FVector                                     AttackerPos;                                              // 0x0048(0x000C) (IsPlainOldData)
	struct FVector                                     VictimPos;                                                // 0x0054(0x000C) (IsPlainOldData)
};

// ScriptStruct Gameplay.ReplayParser_PlayerInfo
// 0x0088
struct FReplayParser_PlayerInfo
{
	uint64_t                                           UID;                                                      // 0x0000(0x0008) (ZeroConstructor, IsPlainOldData)
	int                                                RoundTime;                                                // 0x0008(0x0004) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x4];                                       // 0x000C(0x0004) MISSED OFFSET
	struct FString                                     DeadTimeStr;                                              // 0x0010(0x0010) (ZeroConstructor)
	int                                                KillingCount;                                             // 0x0020(0x0004) (ZeroConstructor, IsPlainOldData)
	uint32_t                                           HealTimes;                                                // 0x0024(0x0004) (ZeroConstructor, IsPlainOldData)
	float                                              DamageAmount;                                             // 0x0028(0x0004) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData01[0x4];                                       // 0x002C(0x0004) MISSED OFFSET
	struct FString                                     BattleResultReason;                                       // 0x0030(0x0010) (ZeroConstructor)
	int                                                RemainingTeamCount;                                       // 0x0040(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                RemainingPlayerCount;                                     // 0x0044(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                TotalPlayerCount;                                         // 0x0048(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                TotalTeamCount;                                           // 0x004C(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                is_escape;                                                // 0x0050(0x0004) (ZeroConstructor, IsPlainOldData)
	bool                                               IsSafeExit;                                               // 0x0054(0x0001) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData02[0x3];                                       // 0x0055(0x0003) MISSED OFFSET
	int                                                TotalFireNum;                                             // 0x0058(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                TotalShootHitNum;                                         // 0x005C(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                SelectSuperHeroId;                                        // 0x0060(0x0004) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData03[0x4];                                       // 0x0064(0x0004) MISSED OFFSET
	struct FString                                     ChipIDs;                                                  // 0x0068(0x0010) (ZeroConstructor)
	int                                                AILevel;                                                  // 0x0078(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                AIDifficulty;                                             // 0x007C(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                AITeamSequence;                                           // 0x0080(0x0004) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData04[0x4];                                       // 0x0084(0x0004) MISSED OFFSET
};

// ScriptStruct Gameplay.ReplayParser_InoutHouse
// 0x0018
struct FReplayParser_InoutHouse
{
	float                                              EventTime;                                                // 0x0000(0x0004) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x4];                                       // 0x0004(0x0004) MISSED OFFSET
	int64_t                                            UID;                                                      // 0x0008(0x0008) (ZeroConstructor, IsPlainOldData)
	int                                                IsInHouse;                                                // 0x0010(0x0004) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData01[0x4];                                       // 0x0014(0x0004) MISSED OFFSET
};

// ScriptStruct Gameplay.ReplayParser_SimulateCircleInfo
// 0x0028
struct FReplayParser_SimulateCircleInfo
{
	int                                                Index;                                                    // 0x0000(0x0004) (ZeroConstructor, IsPlainOldData)
	struct FVector                                     BlueCircle;                                               // 0x0004(0x000C) (IsPlainOldData)
	struct FVector                                     WhiteCircle;                                              // 0x0010(0x000C) (IsPlainOldData)
	int                                                AppearTime;                                               // 0x001C(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                DelayTime;                                                // 0x0020(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                LastTime;                                                 // 0x0024(0x0004) (ZeroConstructor, IsPlainOldData)
};

// ScriptStruct Gameplay.ReplayParser_CircleInfo
// 0x0028
struct FReplayParser_CircleInfo
{
	int                                                Index;                                                    // 0x0000(0x0004) (ZeroConstructor, IsPlainOldData)
	struct FVector                                     BlueCircle;                                               // 0x0004(0x000C) (IsPlainOldData)
	struct FVector                                     WhiteCircle;                                              // 0x0010(0x000C) (IsPlainOldData)
	int                                                AppearTime;                                               // 0x001C(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                DelayTime;                                                // 0x0020(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                LastTime;                                                 // 0x0024(0x0004) (ZeroConstructor, IsPlainOldData)
};

// ScriptStruct Gameplay.ReplayParser_GameBaseInfo
// 0x0018
struct FReplayParser_GameBaseInfo
{
	int                                                MapId;                                                    // 0x0000(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                GameModeId;                                               // 0x0004(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                SubModeId;                                                // 0x0008(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                TeamCount;                                                // 0x000C(0x0004) (ZeroConstructor, IsPlainOldData)
	int64_t                                            StartTime;                                                // 0x0010(0x0008) (ZeroConstructor, IsPlainOldData)
};

// ScriptStruct Gameplay.ReplayCollectDSSwitcher
// 0x0008
struct FReplayCollectDSSwitcher
{
	int                                                ID;                                                       // 0x0000(0x0004) (BlueprintVisible, BlueprintReadOnly, ZeroConstructor, IsPlainOldData)
	int                                                Enable;                                                   // 0x0004(0x0004) (BlueprintVisible, BlueprintReadOnly, ZeroConstructor, IsPlainOldData)
};

// ScriptStruct Gameplay.OBReplayInfo
// 0x0070
struct FOBReplayInfo
{
	struct FString                                     RoomName;                                                 // 0x0000(0x0010) (ZeroConstructor)
	uint64_t                                           GameID;                                                   // 0x0010(0x0008) (ZeroConstructor, IsPlainOldData)
	int                                                GameModeId;                                               // 0x0018(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                SubGameModeId;                                            // 0x001C(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                MapId;                                                    // 0x0020(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                PlayerNum;                                                // 0x0024(0x0004) (ZeroConstructor, IsPlainOldData)
	struct FString                                     ReplayVersion;                                            // 0x0028(0x0010) (ZeroConstructor)
	int64_t                                            ReplayFileSize;                                           // 0x0038(0x0008) (ZeroConstructor, IsPlainOldData)
	int64_t                                            ReplayDateTime;                                           // 0x0040(0x0008) (ZeroConstructor, IsPlainOldData)
	float                                              ReplayLengthTime;                                         // 0x0048(0x0004) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x4];                                       // 0x004C(0x0004) MISSED OFFSET
	struct FString                                     URL;                                                      // 0x0050(0x0010) (ZeroConstructor)
	TArray<uint64_t>                                   PlayerUIDs;                                               // 0x0060(0x0010) (ZeroConstructor)
};

// ScriptStruct Gameplay.ReportIDCardDestroyFlow
// 0x0020 (0x0050 - 0x0030)
struct FReportIDCardDestroyFlow : public FTLogBaseInfo
{
	uint64_t                                           RoleID;                                                   // 0x0030(0x0008) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      DestroyReason;                                            // 0x0038(0x0001) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x7];                                       // 0x0039(0x0007) MISSED OFFSET
	struct FString                                     DestroyTime;                                              // 0x0040(0x0010) (ZeroConstructor)
};

// ScriptStruct Gameplay.ReportIDCardPickUpFlow
// 0x0018 (0x0048 - 0x0030)
struct FReportIDCardPickUpFlow : public FTLogBaseInfo
{
	uint64_t                                           RoleID;                                                   // 0x0030(0x0008) (ZeroConstructor, IsPlainOldData)
	uint64_t                                           PickerUID;                                                // 0x0038(0x0008) (ZeroConstructor, IsPlainOldData)
	int                                                RemainingCountDown;                                       // 0x0040(0x0004) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x4];                                       // 0x0044(0x0004) MISSED OFFSET
};

// ScriptStruct Gameplay.ReportIDCardProduceFlow
// 0x0018 (0x0048 - 0x0030)
struct FReportIDCardProduceFlow : public FTLogBaseInfo
{
	uint64_t                                           RoleID;                                                   // 0x0030(0x0008) (ZeroConstructor, IsPlainOldData)
	struct FString                                     DeathTime;                                                // 0x0038(0x0010) (ZeroConstructor)
};

// ScriptStruct Gameplay.PlayerRevivalInfo
// 0x0018
struct FPlayerRevivalInfo
{
	int64_t                                            RevivedPlayerUID;                                         // 0x0000(0x0008) (ZeroConstructor, IsPlainOldData)
	int64_t                                            PickerUID;                                                // 0x0008(0x0008) (ZeroConstructor, IsPlainOldData)
	int                                                TimeAfterIDCardPicked;                                    // 0x0010(0x0004) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x4];                                       // 0x0014(0x0004) MISSED OFFSET
};

// ScriptStruct Gameplay.ReportRevivalFlow
// 0x0040 (0x0070 - 0x0030)
struct FReportRevivalFlow : public FTLogBaseInfo
{
	uint64_t                                           RoleID;                                                   // 0x0030(0x0008) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      RevivalFailedReason;                                      // 0x0038(0x0001) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x7];                                       // 0x0039(0x0007) MISSED OFFSET
	struct FString                                     TowerLocation;                                            // 0x0040(0x0010) (ZeroConstructor)
	struct FString                                     RevivalTime;                                              // 0x0050(0x0010) (ZeroConstructor)
	TArray<struct FPlayerRevivalInfo>                  PlayerRevivalInfos;                                       // 0x0060(0x0010) (ZeroConstructor)
};

// ScriptStruct Gameplay.DSBattlePerfMetricFlow
// 0x0058
struct FDSBattlePerfMetricFlow
{
	struct FString                                     UID;                                                      // 0x0000(0x0010) (ZeroConstructor)
	struct FString                                     MetricName;                                               // 0x0010(0x0010) (ZeroConstructor)
	float                                              MetricValue;                                              // 0x0020(0x0004) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x4];                                       // 0x0024(0x0004) MISSED OFFSET
	TArray<double>                                     CheckTimes;                                               // 0x0028(0x0010) (ZeroConstructor)
	struct FString                                     ExtStr;                                                   // 0x0038(0x0010) (ZeroConstructor)
	TArray<struct FString>                             CheckTimesString;                                         // 0x0048(0x0010) (ZeroConstructor)
};

// ScriptStruct Gameplay.AsianAttackFlow
// 0x0078
struct FAsianAttackFlow
{
	uint32_t                                           ClientStartTime;                                          // 0x0000(0x0004) (ZeroConstructor, IsPlainOldData)
	uint32_t                                           TrackNum;                                                 // 0x0004(0x0004) (ZeroConstructor, IsPlainOldData)
	struct FString                                     UserName;                                                 // 0x0008(0x0010) (ZeroConstructor)
	uint64_t                                           RoleID;                                                   // 0x0018(0x0008) (ZeroConstructor, IsPlainOldData)
	int                                                WeaponID;                                                 // 0x0020(0x0004) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x4];                                       // 0x0024(0x0004) MISSED OFFSET
	struct FString                                     GunPartsType;                                             // 0x0028(0x0010) (ZeroConstructor)
	uint32_t                                           SightType;                                                // 0x0038(0x0004) (ZeroConstructor, IsPlainOldData)
	uint32_t                                           HitPositionX;                                             // 0x003C(0x0004) (ZeroConstructor, IsPlainOldData)
	uint32_t                                           HitPositionY;                                             // 0x0040(0x0004) (ZeroConstructor, IsPlainOldData)
	uint32_t                                           HitPositionZ;                                             // 0x0044(0x0004) (ZeroConstructor, IsPlainOldData)
	uint32_t                                           HPStart;                                                  // 0x0048(0x0004) (ZeroConstructor, IsPlainOldData)
	uint32_t                                           HPEnd;                                                    // 0x004C(0x0004) (ZeroConstructor, IsPlainOldData)
	uint32_t                                           CriticalRatio;                                            // 0x0050(0x0004) (ZeroConstructor, IsPlainOldData)
	uint32_t                                           HitTime;                                                  // 0x0054(0x0004) (ZeroConstructor, IsPlainOldData)
	uint32_t                                           TargetType;                                               // 0x0058(0x0004) (ZeroConstructor, IsPlainOldData)
	uint32_t                                           ShootPositionX;                                           // 0x005C(0x0004) (ZeroConstructor, IsPlainOldData)
	uint32_t                                           ShootPositionY;                                           // 0x0060(0x0004) (ZeroConstructor, IsPlainOldData)
	uint32_t                                           ShootPositionZ;                                           // 0x0064(0x0004) (ZeroConstructor, IsPlainOldData)
	uint32_t                                           Distance;                                                 // 0x0068(0x0004) (ZeroConstructor, IsPlainOldData)
	uint32_t                                           TeamID;                                                   // 0x006C(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                ShootGrade;                                               // 0x0070(0x0004) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData01[0x4];                                       // 0x0074(0x0004) MISSED OFFSET
};

// ScriptStruct Gameplay.UseDragonBoatFlow
// 0x0050
struct FUseDragonBoatFlow
{
	struct FString                                     open_id;                                                  // 0x0000(0x0010) (ZeroConstructor)
	uint64_t                                           UID;                                                      // 0x0010(0x0008) (ZeroConstructor, IsPlainOldData)
	int                                                SeatIdx;                                                  // 0x0018(0x0004) (ZeroConstructor, IsPlainOldData)
	uint32_t                                           dragonBoatUniqueID;                                       // 0x001C(0x0004) (ZeroConstructor, IsPlainOldData)
	uint32_t                                           bDrumming;                                                // 0x0020(0x0004) (ZeroConstructor, IsPlainOldData)
	uint32_t                                           perfectTime;                                              // 0x0024(0x0004) (ZeroConstructor, IsPlainOldData)
	uint32_t                                           bestTime;                                                 // 0x0028(0x0004) (ZeroConstructor, IsPlainOldData)
	uint32_t                                           goodTime;                                                 // 0x002C(0x0004) (ZeroConstructor, IsPlainOldData)
	uint32_t                                           missTime;                                                 // 0x0030(0x0004) (ZeroConstructor, IsPlainOldData)
	uint32_t                                           bGetAward;                                                // 0x0034(0x0004) (ZeroConstructor, IsPlainOldData)
	uint32_t                                           bGetBoost;                                                // 0x0038(0x0004) (ZeroConstructor, IsPlainOldData)
	uint32_t                                           driveDistance;                                            // 0x003C(0x0004) (ZeroConstructor, IsPlainOldData)
	uint32_t                                           DriveTime;                                                // 0x0040(0x0004) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0xC];                                       // 0x0044(0x000C) MISSED OFFSET
};

// ScriptStruct Gameplay.DragonBoatVehicleUseInfo
// 0x0018
struct FDragonBoatVehicleUseInfo
{
	int                                                UseCount;                                                 // 0x0000(0x0004) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x4];                                       // 0x0004(0x0004) MISSED OFFSET
	struct FString                                     OpenID;                                                   // 0x0008(0x0010) (ZeroConstructor)
};

// ScriptStruct Gameplay.DHkeyNegotiateInfo
// 0x0030
struct FDHkeyNegotiateInfo
{
	int64_t                                            UID;                                                      // 0x0000(0x0008) (ZeroConstructor, IsPlainOldData)
	bool                                               RefuseServer;                                             // 0x0008(0x0001) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x3];                                       // 0x0009(0x0003) MISSED OFFSET
	int                                                NegotiateDHKeyTimeoutCount;                               // 0x000C(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                NegotiateDHKeyCount;                                      // 0x0010(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                NegotiateDHKeySeq;                                        // 0x0014(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                NegotiateDHKeySuccessCount;                               // 0x0018(0x0004) (ZeroConstructor, IsPlainOldData)
	float                                              SuccessRate;                                              // 0x001C(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                NegotiateDHKeyFailedCountSeq;                             // 0x0020(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                NegotiateDHKeyFailedCountKeyIndex;                        // 0x0024(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                NegotiateDHKeyFailedCountCRC;                             // 0x0028(0x0004) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData01[0x4];                                       // 0x002C(0x0004) MISSED OFFSET
};

// ScriptStruct Gameplay.SecRecordStartFlow
// 0x00A8
struct FSecRecordStartFlow
{
	struct FString                                     GameSvrId;                                                // 0x0000(0x0010) (ZeroConstructor)
	int64_t                                            dtEventTime;                                              // 0x0010(0x0008) (ZeroConstructor, IsPlainOldData)
	struct FString                                     GameAppID;                                                // 0x0018(0x0010) (ZeroConstructor)
	int                                                PlatID;                                                   // 0x0028(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                AreaID;                                                   // 0x002C(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                ZoneID;                                                   // 0x0030(0x0004) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x4];                                       // 0x0034(0x0004) MISSED OFFSET
	uint64_t                                           BattleID;                                                 // 0x0038(0x0008) (ZeroConstructor, IsPlainOldData)
	struct FString                                     SvrId;                                                    // 0x0040(0x0010) (ZeroConstructor)
	struct FString                                     GameSvrBusID;                                             // 0x0050(0x0010) (ZeroConstructor)
	struct FString                                     DsVersion;                                                // 0x0060(0x0010) (ZeroConstructor)
	int                                                IsRecorded;                                               // 0x0070(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                RoundRankLevel;                                           // 0x0074(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                RankType;                                                 // 0x0078(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                CameraMode;                                               // 0x007C(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                RecordedCondition;                                        // 0x0080(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                MatchType;                                                // 0x0084(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                PlayerNumber;                                             // 0x0088(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                RealPlayerNumber;                                         // 0x008C(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                GameModeType;                                             // 0x0090(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                ModeID;                                                   // 0x0094(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                MapId;                                                    // 0x0098(0x0004) (ZeroConstructor, IsPlainOldData)
	float                                              DemoTotalTime;                                            // 0x009C(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                CurCheckpointIndex;                                       // 0x00A0(0x0004) (ZeroConstructor, IsPlainOldData)
	bool                                               IsCheckpointCorrect;                                      // 0x00A4(0x0001) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData01[0x3];                                       // 0x00A5(0x0003) MISSED OFFSET
};

// ScriptStruct Gameplay.JoyStickFlow
// 0x0030
struct FJoyStickFlow
{
	struct FString                                     UID;                                                      // 0x0000(0x0010) (ZeroConstructor)
	int                                                StickAngle;                                               // 0x0010(0x0004) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x4];                                       // 0x0014(0x0004) MISSED OFFSET
	struct FString                                     RoleCoordinate;                                           // 0x0018(0x0010) (ZeroConstructor)
	int                                                RoleMovingState;                                          // 0x0028(0x0004) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData01[0x4];                                       // 0x002C(0x0004) MISSED OFFSET
};

// ScriptStruct Gameplay.SecMrpcsFlow
// 0x0088
struct FSecMrpcsFlow
{
	struct FString                                     GameSvrId;                                                // 0x0000(0x0010) (ZeroConstructor)
	int64_t                                            dtEventTime;                                              // 0x0010(0x0008) (ZeroConstructor, IsPlainOldData)
	struct FString                                     GameAppID;                                                // 0x0018(0x0010) (ZeroConstructor)
	struct FString                                     OpenID;                                                   // 0x0028(0x0010) (ZeroConstructor)
	int8_t                                             PlatID;                                                   // 0x0038(0x0001) (ZeroConstructor, IsPlainOldData)
	int8_t                                             AreaID;                                                   // 0x0039(0x0001) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x6];                                       // 0x003A(0x0006) MISSED OFFSET
	struct FString                                     ZoneID;                                                   // 0x0040(0x0010) (ZeroConstructor)
	uint64_t                                           BattleID;                                                 // 0x0050(0x0008) (ZeroConstructor, IsPlainOldData)
	struct FString                                     UserName;                                                 // 0x0058(0x0010) (ZeroConstructor)
	uint64_t                                           SvrRoleID;                                                // 0x0068(0x0008) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      SecMrpcsFlowID;                                           // 0x0070(0x0001) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData01[0x7];                                       // 0x0071(0x0007) MISSED OFFSET
	struct FString                                     MrpcsFlowStr;                                             // 0x0078(0x0010) (ZeroConstructor)
};

// ScriptStruct Gameplay.ClientSecMrpcsFlow
// 0x0018
struct FClientSecMrpcsFlow
{
	unsigned char                                      SecMrpcsFlowID;                                           // 0x0000(0x0001) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x7];                                       // 0x0001(0x0007) MISSED OFFSET
	TArray<unsigned char>                              MrpcsFlowData;                                            // 0x0008(0x0010) (ZeroConstructor)
};

// ScriptStruct Gameplay.VerifyInfoFlow
// 0x0040
struct FVerifyInfoFlow
{
	struct FString                                     GameAppID;                                                // 0x0000(0x0010) (ZeroConstructor)
	struct FString                                     OpenID;                                                   // 0x0010(0x0010) (ZeroConstructor)
	uint64_t                                           UID;                                                      // 0x0020(0x0008) (ZeroConstructor, IsPlainOldData)
	uint64_t                                           BattleID;                                                 // 0x0028(0x0008) (ZeroConstructor, IsPlainOldData)
	int                                                LocationX;                                                // 0x0030(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                LocationY;                                                // 0x0034(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                LocationZ;                                                // 0x0038(0x0004) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x4];                                       // 0x003C(0x0004) MISSED OFFSET
};

// ScriptStruct Gameplay.GvoiceTeamQuit
// 0x0030
struct FGvoiceTeamQuit
{
	struct FString                                     GVoiceTeamID;                                             // 0x0000(0x0010) (ZeroConstructor)
	struct FString                                     GVoiceRoomID;                                             // 0x0010(0x0010) (ZeroConstructor)
	int                                                GVoiceTeamMemberID;                                       // 0x0020(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                GVoiceRoomMemberID;                                       // 0x0024(0x0004) (ZeroConstructor, IsPlainOldData)
	uint64_t                                           UID;                                                      // 0x0028(0x0008) (ZeroConstructor, IsPlainOldData)
};

// ScriptStruct Gameplay.GvoiceTeamCreate
// 0x0030
struct FGvoiceTeamCreate
{
	struct FString                                     GVoiceTeamID;                                             // 0x0000(0x0010) (ZeroConstructor)
	struct FString                                     GVoiceRoomID;                                             // 0x0010(0x0010) (ZeroConstructor)
	int                                                GVoiceTeamMemberID;                                       // 0x0020(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                GVoiceRoomMemberID;                                       // 0x0024(0x0004) (ZeroConstructor, IsPlainOldData)
	uint64_t                                           UID;                                                      // 0x0028(0x0008) (ZeroConstructor, IsPlainOldData)
};

// ScriptStruct Gameplay.GameSetting_BasicSetting
// 0x0058
struct FGameSetting_BasicSetting
{
	int                                                CrossHairColor;                                           // 0x0000(0x0004) (ZeroConstructor, IsPlainOldData)
	bool                                               AimAssist;                                                // 0x0004(0x0001) (ZeroConstructor, IsPlainOldData)
	bool                                               WallFeedBack;                                             // 0x0005(0x0001) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x2];                                       // 0x0006(0x0002) MISSED OFFSET
	int                                                SingleShotWeaponShootMode;                                // 0x0008(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                ShotGunShootMode;                                         // 0x000C(0x0004) (ZeroConstructor, IsPlainOldData)
	bool                                               LeftRightShoot;                                           // 0x0010(0x0001) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData01[0x3];                                       // 0x0011(0x0003) MISSED OFFSET
	int                                                LRShootMode;                                              // 0x0014(0x0004) (ZeroConstructor, IsPlainOldData)
	bool                                               LRShootSniperSwitch;                                      // 0x0018(0x0001) (ZeroConstructor, IsPlainOldData)
	bool                                               ScopeAutoPeekSwitch;                                      // 0x0019(0x0001) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData02[0x2];                                       // 0x001A(0x0002) MISSED OFFSET
	int                                                LeftHandFire;                                             // 0x001C(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                Gyroscope;                                                // 0x0020(0x0004) (ZeroConstructor, IsPlainOldData)
	bool                                               AutoOpenDoor;                                             // 0x0024(0x0001) (ZeroConstructor, IsPlainOldData)
	bool                                               IntelligentDrugs;                                         // 0x0025(0x0001) (ZeroConstructor, IsPlainOldData)
	bool                                               ActorAnimationSwitch;                                     // 0x0026(0x0001) (ZeroConstructor, IsPlainOldData)
	bool                                               FPViewSwitch;                                             // 0x0027(0x0001) (ZeroConstructor, IsPlainOldData)
	bool                                               OneKeyScopeFire_OtherMode;                                // 0x0028(0x0001) (ZeroConstructor, IsPlainOldData)
	bool                                               UniversalSignSwitch;                                      // 0x0029(0x0001) (ZeroConstructor, IsPlainOldData)
	bool                                               RotateViewWithPeekSwitch;                                 // 0x002A(0x0001) (ZeroConstructor, IsPlainOldData)
	bool                                               RotateViewWithSniperSwitch;                               // 0x002B(0x0001) (ZeroConstructor, IsPlainOldData)
	int                                                InterruptReloadType;                                      // 0x002C(0x0004) (ZeroConstructor, IsPlainOldData)
	bool                                               QuasiMirrorSwitch;                                        // 0x0030(0x0001) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData03[0x3];                                       // 0x0031(0x0003) MISSED OFFSET
	int                                                OpenMirrorMode;                                           // 0x0034(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                SideMirrorMode;                                           // 0x0038(0x0004) (ZeroConstructor, IsPlainOldData)
	bool                                               DynamicHoldGun;                                           // 0x003C(0x0001) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData04[0x3];                                       // 0x003D(0x0003) MISSED OFFSET
	int                                                FpViewValue;                                              // 0x0040(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                TpViewValue;                                              // 0x0044(0x0004) (ZeroConstructor, IsPlainOldData)
	bool                                               QuickThrowSwitch;                                         // 0x0048(0x0001) (ZeroConstructor, IsPlainOldData)
	bool                                               QuickThrowPressSwitch;                                    // 0x0049(0x0001) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData05[0x2];                                       // 0x004A(0x0002) MISSED OFFSET
	int                                                NormalJumpTypeSwitch;                                     // 0x004C(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                DeathMatchJumpTypeSwitch;                                 // 0x0050(0x0004) (ZeroConstructor, IsPlainOldData)
	bool                                               HideProneBtn;                                             // 0x0054(0x0001) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData06[0x3];                                       // 0x0055(0x0003) MISSED OFFSET
};

// ScriptStruct Gameplay.GameSetting_ArtQuality
// 0x0008
struct FGameSetting_ArtQuality
{
	int                                                ArtStyle;                                                 // 0x0000(0x0004) (ZeroConstructor, IsPlainOldData)
	bool                                               AntiAliasingSwitch;                                       // 0x0004(0x0001) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x3];                                       // 0x0005(0x0003) MISSED OFFSET
};

// ScriptStruct Gameplay.GameSetting_Operate
// 0x0008
struct FGameSetting_Operate
{
	int                                                fireMode;                                                 // 0x0000(0x0004) (ZeroConstructor, IsPlainOldData)
	bool                                               Touch_3D_Switcher;                                        // 0x0004(0x0001) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x3];                                       // 0x0005(0x0003) MISSED OFFSET
};

// ScriptStruct Gameplay.GameSetting_Vehicle
// 0x0008
struct FGameSetting_Vehicle
{
	int                                                VehicleControlMode;                                       // 0x0000(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                DrivingViewMode;                                          // 0x0004(0x0004) (ZeroConstructor, IsPlainOldData)
};

// ScriptStruct Gameplay.GameSetting_Sensibility_FreeCam
// 0x000C
struct FGameSetting_Sensibility_FreeCam
{
	float                                              VehicleEye;                                               // 0x0000(0x0004) (ZeroConstructor, IsPlainOldData)
	float                                              ParachuteEye;                                             // 0x0004(0x0004) (ZeroConstructor, IsPlainOldData)
	float                                              CamFpFreeEye;                                             // 0x0008(0x0004) (ZeroConstructor, IsPlainOldData)
};

// ScriptStruct Gameplay.GameSetting_Sensibility_Cam
// 0x0020
struct FGameSetting_Sensibility_Cam
{
	float                                              CamLensSenNoneSniper;                                     // 0x0000(0x0004) (ZeroConstructor, IsPlainOldData)
	float                                              CamLensSenNoneSniperFP;                                   // 0x0004(0x0004) (ZeroConstructor, IsPlainOldData)
	float                                              CamLensSenRedDotSniper;                                   // 0x0008(0x0004) (ZeroConstructor, IsPlainOldData)
	float                                              CamLensSen2XSniper;                                       // 0x000C(0x0004) (ZeroConstructor, IsPlainOldData)
	float                                              CamLensSen3XSniper;                                       // 0x0010(0x0004) (ZeroConstructor, IsPlainOldData)
	float                                              CamLensSen4XSniper;                                       // 0x0014(0x0004) (ZeroConstructor, IsPlainOldData)
	float                                              CamLensSen6XSniper;                                       // 0x0018(0x0004) (ZeroConstructor, IsPlainOldData)
	float                                              CamLensSen8XSniper;                                       // 0x001C(0x0004) (ZeroConstructor, IsPlainOldData)
};

// ScriptStruct Gameplay.GameSetting_Sensibility_Fire
// 0x0020
struct FGameSetting_Sensibility_Fire
{
	float                                              FireCamLensSenNoneSniper;                                 // 0x0000(0x0004) (ZeroConstructor, IsPlainOldData)
	float                                              FireCamLensSenNoneSniperFP;                               // 0x0004(0x0004) (ZeroConstructor, IsPlainOldData)
	float                                              FireCamLensSenRedDotSniper;                               // 0x0008(0x0004) (ZeroConstructor, IsPlainOldData)
	float                                              FireCamLensSen2XSniper;                                   // 0x000C(0x0004) (ZeroConstructor, IsPlainOldData)
	float                                              FireCamLensSen3XSniper;                                   // 0x0010(0x0004) (ZeroConstructor, IsPlainOldData)
	float                                              FireCamLensSen4XSniper;                                   // 0x0014(0x0004) (ZeroConstructor, IsPlainOldData)
	float                                              FireCamLensSen6XSniper;                                   // 0x0018(0x0004) (ZeroConstructor, IsPlainOldData)
	float                                              FireCamLensSen8XSniper;                                   // 0x001C(0x0004) (ZeroConstructor, IsPlainOldData)
};

// ScriptStruct Gameplay.GameSetting_Sensibility_Gyroscope
// 0x0020
struct FGameSetting_Sensibility_Gyroscope
{
	float                                              GyroscopeSenNoneSniper;                                   // 0x0000(0x0004) (ZeroConstructor, IsPlainOldData)
	float                                              GyroscopeSenNoneSniperFP;                                 // 0x0004(0x0004) (ZeroConstructor, IsPlainOldData)
	float                                              GyroscopeSenRedDotSniper;                                 // 0x0008(0x0004) (ZeroConstructor, IsPlainOldData)
	float                                              GyroscopeSen2XSniper;                                     // 0x000C(0x0004) (ZeroConstructor, IsPlainOldData)
	float                                              GyroscopeSen3XSniper;                                     // 0x0010(0x0004) (ZeroConstructor, IsPlainOldData)
	float                                              GyroscopeSen4XSniper;                                     // 0x0014(0x0004) (ZeroConstructor, IsPlainOldData)
	float                                              GyroscopeSen6XSniper;                                     // 0x0018(0x0004) (ZeroConstructor, IsPlainOldData)
	float                                              GyroscopeSen8XSniper;                                     // 0x001C(0x0004) (ZeroConstructor, IsPlainOldData)
};

// ScriptStruct Gameplay.GameSetting_Sensibility
// 0x0070
struct FGameSetting_Sensibility
{
	int                                                CameraLensSensibility;                                    // 0x0000(0x0004) (ZeroConstructor, IsPlainOldData)
	struct FGameSetting_Sensibility_FreeCam            Sens_FreeCamera;                                          // 0x0004(0x000C)
	struct FGameSetting_Sensibility_Cam                Sens_Camera;                                              // 0x0010(0x0020)
	struct FGameSetting_Sensibility_Fire               Sens_Fire;                                                // 0x0030(0x0020)
	struct FGameSetting_Sensibility_Gyroscope          Sens_Gyroscope;                                           // 0x0050(0x0020)
};

// ScriptStruct Gameplay.GameSetting_PickUp_Drug
// 0x0018
struct FGameSetting_PickUp_Drug
{
	int                                                MedicalTreatment;                                         // 0x0000(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                Bandage;                                                  // 0x0004(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                PainKiller;                                               // 0x0008(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                Adrenaline;                                               // 0x000C(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                EnergyDrink;                                              // 0x0010(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                FirstAidKit;                                              // 0x0014(0x0004) (ZeroConstructor, IsPlainOldData)
};

// ScriptStruct Gameplay.Gamesetting_PickUp_Grenade
// 0x0010
struct FGamesetting_PickUp_Grenade
{
	int                                                IncendiaryBomb;                                           // 0x0000(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                ShockBomb;                                                // 0x0004(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                SmokeBomb;                                                // 0x0008(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                GrenadeFragmented;                                        // 0x000C(0x0004) (ZeroConstructor, IsPlainOldData)
};

// ScriptStruct Gameplay.GameSetting_PickUp_WeaponBullet
// 0x0008
struct FGameSetting_PickUp_WeaponBullet
{
	int                                                WeaponID;                                                 // 0x0000(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                BulletCount;                                              // 0x0004(0x0004) (ZeroConstructor, IsPlainOldData)
};

// ScriptStruct Gameplay.GameSetting_PickUp_SightingTelescope
// 0x0018
struct FGameSetting_PickUp_SightingTelescope
{
	int                                                LimitSniper2X;                                            // 0x0000(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                LimitSniper3X;                                            // 0x0004(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                LimitSniper4X;                                            // 0x0008(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                LimitSniper6X;                                            // 0x000C(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                LimitSniper8X;                                            // 0x0010(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                NewLimitRedDotHolographic;                                // 0x0014(0x0004) (ZeroConstructor, IsPlainOldData)
};

// ScriptStruct Gameplay.GameSetting_PickUp
// 0x0058
struct FGameSetting_PickUp
{
	bool                                               AutoPickUpSwitcher;                                       // 0x0000(0x0001) (ZeroConstructor, IsPlainOldData)
	bool                                               AutoPickupPistol;                                         // 0x0001(0x0001) (ZeroConstructor, IsPlainOldData)
	bool                                               AutoPickupSideMirror;                                     // 0x0002(0x0001) (ZeroConstructor, IsPlainOldData)
	bool                                               AutoPickupLevel3Backpack;                                 // 0x0003(0x0001) (ZeroConstructor, IsPlainOldData)
	bool                                               AutoPickMirror;                                           // 0x0004(0x0001) (ZeroConstructor, IsPlainOldData)
	bool                                               AutoEquipAim;                                             // 0x0005(0x0001) (ZeroConstructor, IsPlainOldData)
	bool                                               DisableAutoPickupSwitcher;                                // 0x0006(0x0001) (ZeroConstructor, IsPlainOldData)
	bool                                               AKMAutoMirror;                                            // 0x0007(0x0001) (ZeroConstructor, IsPlainOldData)
	struct FGameSetting_PickUp_Drug                    Drug;                                                     // 0x0008(0x0018)
	struct FGamesetting_PickUp_Grenade                 Grenade;                                                  // 0x0020(0x0010)
	TArray<struct FGameSetting_PickUp_WeaponBullet>    WeaponBulletList;                                         // 0x0030(0x0010) (ZeroConstructor)
	struct FGameSetting_PickUp_SightingTelescope       SightingTelescope;                                        // 0x0040(0x0018)
};

// ScriptStruct Gameplay.GameSetting_Effect
// 0x0008
struct FGameSetting_Effect
{
	int                                                HitEffect_Type;                                           // 0x0000(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                HitEffect_Color;                                          // 0x0004(0x0004) (ZeroConstructor, IsPlainOldData)
};

// ScriptStruct Gameplay.GameSetting
// 0x0148
struct FGameSetting
{
	uint64_t                                           RoleID;                                                   // 0x0000(0x0008) (ZeroConstructor, IsPlainOldData)
	struct FGameSetting_BasicSetting                   BasicSetting;                                             // 0x0008(0x0058)
	struct FGameSetting_ArtQuality                     ArtQuality;                                               // 0x0060(0x0008)
	struct FGameSetting_Operate                        Operate;                                                  // 0x0068(0x0008)
	struct FGameSetting_Vehicle                        Vehicle;                                                  // 0x0070(0x0008)
	struct FGameSetting_Sensibility                    Sensibility;                                              // 0x0078(0x0070)
	struct FGameSetting_PickUp                         Pickup;                                                   // 0x00E8(0x0058)
	struct FGameSetting_Effect                         Effect;                                                   // 0x0140(0x0008)
};

// ScriptStruct Gameplay.RecoilInfo
// 0x0036
struct FRecoilInfo
{
	int16_t                                            VerticalRecoilMin;                                        // 0x0000(0x0002) (ZeroConstructor, IsPlainOldData)
	int16_t                                            VerticalRecoilMax;                                        // 0x0002(0x0002) (ZeroConstructor, IsPlainOldData)
	int16_t                                            VerticalRecoilVariation;                                  // 0x0004(0x0002) (ZeroConstructor, IsPlainOldData)
	int16_t                                            VerticalRecoveryModifier;                                 // 0x0006(0x0002) (ZeroConstructor, IsPlainOldData)
	int16_t                                            VerticalRecoveryClamp;                                    // 0x0008(0x0002) (ZeroConstructor, IsPlainOldData)
	int16_t                                            VerticalRecoveryMax;                                      // 0x000A(0x0002) (ZeroConstructor, IsPlainOldData)
	int16_t                                            LeftMax;                                                  // 0x000C(0x0002) (ZeroConstructor, IsPlainOldData)
	int16_t                                            RightMax;                                                 // 0x000E(0x0002) (ZeroConstructor, IsPlainOldData)
	int16_t                                            HorizontalTendency;                                       // 0x0010(0x0002) (ZeroConstructor, IsPlainOldData)
	int16_t                                            BulletPerSwitch;                                          // 0x0012(0x0002) (ZeroConstructor, IsPlainOldData)
	int16_t                                            TimePerSwitch;                                            // 0x0014(0x0002) (ZeroConstructor, IsPlainOldData)
	bool                                               SwitchOnTime;                                             // 0x0016(0x0001) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x1];                                       // 0x0017(0x0001) MISSED OFFSET
	int16_t                                            RecoilSpeedVertical;                                      // 0x0018(0x0002) (ZeroConstructor, IsPlainOldData)
	int16_t                                            RecoilSpeedHorizontal;                                    // 0x001A(0x0002) (ZeroConstructor, IsPlainOldData)
	int16_t                                            RecovertySpeedVertical;                                   // 0x001C(0x0002) (ZeroConstructor, IsPlainOldData)
	int16_t                                            RecoilValueClimb;                                         // 0x001E(0x0002) (ZeroConstructor, IsPlainOldData)
	int16_t                                            RecoilValueFail;                                          // 0x0020(0x0002) (ZeroConstructor, IsPlainOldData)
	int16_t                                            RecoilModifierStand;                                      // 0x0022(0x0002) (ZeroConstructor, IsPlainOldData)
	int16_t                                            RecoilModifierCrouch;                                     // 0x0024(0x0002) (ZeroConstructor, IsPlainOldData)
	int16_t                                            RecoilModifierProne;                                      // 0x0026(0x0002) (ZeroConstructor, IsPlainOldData)
	int16_t                                            RecoilHorizontalMinScalar;                                // 0x0028(0x0002) (ZeroConstructor, IsPlainOldData)
	int16_t                                            BurstEmptyDelay;                                          // 0x002A(0x0002) (ZeroConstructor, IsPlainOldData)
	bool                                               ShootSightReturn;                                         // 0x002C(0x0001) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData01[0x1];                                       // 0x002D(0x0001) MISSED OFFSET
	int16_t                                            ShootSightReturnSpeed;                                    // 0x002E(0x0002) (ZeroConstructor, IsPlainOldData)
	int16_t                                            AccessoriesVRecoilFactor;                                 // 0x0030(0x0002) (ZeroConstructor, IsPlainOldData)
	int16_t                                            AccessoriesHRecoilFactor;                                 // 0x0032(0x0002) (ZeroConstructor, IsPlainOldData)
	int16_t                                            AccessoriesRecoveryFactor;                                // 0x0034(0x0002) (ZeroConstructor, IsPlainOldData)
};

// ScriptStruct Gameplay.SecPlayerKillFlow
// 0x00C0
struct FSecPlayerKillFlow
{
	struct FString                                     GameSvrId;                                                // 0x0000(0x0010) (ZeroConstructor)
	int64_t                                            dtEventTime;                                              // 0x0010(0x0008) (ZeroConstructor, IsPlainOldData)
	struct FString                                     GameAppID;                                                // 0x0018(0x0010) (ZeroConstructor)
	struct FString                                     OpenID;                                                   // 0x0028(0x0010) (ZeroConstructor)
	int8_t                                             PlatID;                                                   // 0x0038(0x0001) (ZeroConstructor, IsPlainOldData)
	int8_t                                             AreaID;                                                   // 0x0039(0x0001) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x6];                                       // 0x003A(0x0006) MISSED OFFSET
	struct FString                                     ZoneID;                                                   // 0x0040(0x0010) (ZeroConstructor)
	uint64_t                                           BattleID;                                                 // 0x0050(0x0008) (ZeroConstructor, IsPlainOldData)
	struct FString                                     UserName;                                                 // 0x0058(0x0010) (ZeroConstructor)
	uint64_t                                           SvrRoleID;                                                // 0x0068(0x0008) (ZeroConstructor, IsPlainOldData)
	int64_t                                            ClientStartTime;                                          // 0x0070(0x0008) (ZeroConstructor, IsPlainOldData)
	int8_t                                             SecPlayerKillFlowID;                                      // 0x0078(0x0001) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData01[0x3];                                       // 0x0079(0x0003) MISSED OFFSET
	int                                                GunID;                                                    // 0x007C(0x0004) (ZeroConstructor, IsPlainOldData)
	uint64_t                                           KilledPlayerRoleID;                                       // 0x0080(0x0008) (ZeroConstructor, IsPlainOldData)
	struct FRecoilInfo                                 RecoilInfo;                                               // 0x0088(0x0036)
	unsigned char                                      UnknownData02[0x2];                                       // 0x00BE(0x0002) MISSED OFFSET
};

// ScriptStruct Gameplay.ClientSecPlayerKillFlow
// 0x0050
struct FClientSecPlayerKillFlow
{
	int64_t                                            ClientStartTime;                                          // 0x0000(0x0008) (ZeroConstructor, IsPlainOldData)
	int8_t                                             SecPlayerKillFlowID;                                      // 0x0008(0x0001) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x3];                                       // 0x0009(0x0003) MISSED OFFSET
	int                                                GunID;                                                    // 0x000C(0x0004) (ZeroConstructor, IsPlainOldData)
	uint32_t                                           KilledPlayerKey;                                          // 0x0010(0x0004) (ZeroConstructor, IsPlainOldData)
	struct FRecoilInfo                                 RecoilInfo;                                               // 0x0014(0x0036)
	unsigned char                                      UnknownData01[0x6];                                       // 0x004A(0x0006) MISSED OFFSET
};

// ScriptStruct Gameplay.PlayerThrowFlow
// 0x0098
struct FPlayerThrowFlow
{
	int                                                InstanceID;                                               // 0x0000(0x0004) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x4];                                       // 0x0004(0x0004) MISSED OFFSET
	uint64_t                                           OwnerUID;                                                 // 0x0008(0x0008) (ZeroConstructor, IsPlainOldData)
	int                                                TypeID;                                                   // 0x0010(0x0004) (ZeroConstructor, IsPlainOldData)
	float                                              LifeStart;                                                // 0x0014(0x0004) (ZeroConstructor, IsPlainOldData)
	float                                              BornTime;                                                 // 0x0018(0x0004) (ZeroConstructor, IsPlainOldData)
	float                                              ExplodeTime;                                              // 0x001C(0x0004) (ZeroConstructor, IsPlainOldData)
	float                                              LifeEnd;                                                  // 0x0020(0x0004) (ZeroConstructor, IsPlainOldData)
	struct FVector                                     BornLocation;                                             // 0x0024(0x000C) (IsPlainOldData)
	struct FVector                                     ExplodeLocation;                                          // 0x0030(0x000C) (IsPlainOldData)
	struct FVector                                     EndLocation;                                              // 0x003C(0x000C) (IsPlainOldData)
	TMap<uint64_t, float>                              DamageList;                                               // 0x0048(0x0050) (ZeroConstructor)
};

// ScriptStruct Gameplay.PosAndTime
// 0x0014
struct FPosAndTime
{
	int                                                LocationX;                                                // 0x0000(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                LocationY;                                                // 0x0004(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                LocationZ;                                                // 0x0008(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                Time;                                                     // 0x000C(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                VehicleType;                                              // 0x0010(0x0004) (ZeroConstructor, IsPlainOldData)
};

// ScriptStruct Gameplay.PlayerRouteFlow
// 0x0078
struct FPlayerRouteFlow
{
	struct FString                                     GameAppID;                                                // 0x0000(0x0010) (ZeroConstructor)
	int8_t                                             PlatID;                                                   // 0x0010(0x0001) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x7];                                       // 0x0011(0x0007) MISSED OFFSET
	struct FString                                     OpenID;                                                   // 0x0018(0x0010) (ZeroConstructor)
	uint64_t                                           UID;                                                      // 0x0028(0x0008) (ZeroConstructor, IsPlainOldData)
	uint64_t                                           BattleID;                                                 // 0x0030(0x0008) (ZeroConstructor, IsPlainOldData)
	int8_t                                             SeasonID;                                                 // 0x0038(0x0001) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData01[0x7];                                       // 0x0039(0x0007) MISSED OFFSET
	struct FString                                     PlayerName;                                               // 0x0040(0x0010) (ZeroConstructor)
	TArray<struct FPosAndTime>                         Route;                                                    // 0x0050(0x0010) (ZeroConstructor)
	struct FPosAndTime                                 End;                                                      // 0x0060(0x0014)
	unsigned char                                      UnknownData02[0x4];                                       // 0x0074(0x0004) MISSED OFFSET
};

// ScriptStruct Gameplay.PlayerBehaviorFlow
// 0x0098
struct FPlayerBehaviorFlow
{
	uint64_t                                           FrameCounter;                                             // 0x0000(0x0008) (ZeroConstructor, IsPlainOldData)
	uint64_t                                           BattleID;                                                 // 0x0008(0x0008) (ZeroConstructor, IsPlainOldData)
	bool                                               IsTargetPlayer;                                           // 0x0010(0x0001) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x7];                                       // 0x0011(0x0007) MISSED OFFSET
	struct FString                                     Name;                                                     // 0x0018(0x0010) (ZeroConstructor)
	uint32_t                                           PlayerKey;                                                // 0x0028(0x0004) (ZeroConstructor, IsPlainOldData)
	uint32_t                                           RelevantPlayerKey;                                        // 0x002C(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                LocationX;                                                // 0x0030(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                LocationY;                                                // 0x0034(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                LocationZ;                                                // 0x0038(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                RotationP;                                                // 0x003C(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                RotationY;                                                // 0x0040(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                RotationR;                                                // 0x0044(0x0004) (ZeroConstructor, IsPlainOldData)
	struct FString                                     Stats;                                                    // 0x0048(0x0010) (ZeroConstructor)
	bool                                               IsDying;                                                  // 0x0058(0x0001) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData01[0x3];                                       // 0x0059(0x0003) MISSED OFFSET
	float                                              Breath;                                                   // 0x005C(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                SpeedX;                                                   // 0x0060(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                SpeedY;                                                   // 0x0064(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                SpeedZ;                                                   // 0x0068(0x0004) (ZeroConstructor, IsPlainOldData)
	float                                              Health;                                                   // 0x006C(0x0004) (ZeroConstructor, IsPlainOldData)
	float                                              Energy;                                                   // 0x0070(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                CurrentWeaponID;                                          // 0x0074(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                Ammo;                                                     // 0x0078(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                SightId;                                                  // 0x007C(0x0004) (ZeroConstructor, IsPlainOldData)
	bool                                               IsBeAttacking;                                            // 0x0080(0x0001) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData02[0x3];                                       // 0x0081(0x0003) MISSED OFFSET
	int                                                BeAttackDirX;                                             // 0x0084(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                BeAttackDirY;                                             // 0x0088(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                BeAttackDirZ;                                             // 0x008C(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                MedicineId;                                               // 0x0090(0x0004) (ZeroConstructor, IsPlainOldData)
	bool                                               IsHaveSound;                                              // 0x0094(0x0001) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData03[0x3];                                       // 0x0095(0x0003) MISSED OFFSET
};

// ScriptStruct Gameplay.HurtFlow
// 0x0120
struct FHurtFlow
{
	struct FString                                     GameSvrId;                                                // 0x0000(0x0010) (ZeroConstructor)
	int64_t                                            dtEventTime;                                              // 0x0010(0x0008) (ZeroConstructor, IsPlainOldData)
	struct FString                                     GameAppID;                                                // 0x0018(0x0010) (ZeroConstructor)
	struct FString                                     OpenID;                                                   // 0x0028(0x0010) (ZeroConstructor)
	int8_t                                             PlatID;                                                   // 0x0038(0x0001) (ZeroConstructor, IsPlainOldData)
	int8_t                                             AreaID;                                                   // 0x0039(0x0001) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x6];                                       // 0x003A(0x0006) MISSED OFFSET
	struct FString                                     ZoneID;                                                   // 0x0040(0x0010) (ZeroConstructor)
	uint64_t                                           BattleID;                                                 // 0x0050(0x0008) (ZeroConstructor, IsPlainOldData)
	int64_t                                            ClientStartTime;                                          // 0x0058(0x0008) (ZeroConstructor, IsPlainOldData)
	int8_t                                             MrpcsFlowcount_;                                          // 0x0060(0x0001) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData01[0x7];                                       // 0x0061(0x0007) MISSED OFFSET
	TArray<int>                                        MrpcsFlow;                                                // 0x0068(0x0010) (ZeroConstructor)
	struct FString                                     UserName;                                                 // 0x0078(0x0010) (ZeroConstructor)
	uint64_t                                           RoleID;                                                   // 0x0088(0x0008) (ZeroConstructor, IsPlainOldData)
	int8_t                                             RoleType;                                                 // 0x0090(0x0001) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData02[0x7];                                       // 0x0091(0x0007) MISSED OFFSET
	struct FString                                     EnemyOpenID;                                              // 0x0098(0x0010) (ZeroConstructor)
	struct FString                                     EnemyUserName;                                            // 0x00A8(0x0010) (ZeroConstructor)
	uint64_t                                           EnemyRoleID;                                              // 0x00B8(0x0008) (ZeroConstructor, IsPlainOldData)
	int                                                EnemyRoleType;                                            // 0x00C0(0x0004) (ZeroConstructor, IsPlainOldData)
	uint32_t                                           HurtTime;                                                 // 0x00C4(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                HurtType;                                                 // 0x00C8(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                DamageItemID;                                             // 0x00CC(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                hittype;                                                  // 0x00D0(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                DamageStart;                                              // 0x00D4(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                DamageReduce;                                             // 0x00D8(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                ArmorDef;                                                 // 0x00DC(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                HPStart;                                                  // 0x00E0(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                HPEnd;                                                    // 0x00E4(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                ArmorHPStart1;                                            // 0x00E8(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                ArmorHPEnd1;                                              // 0x00EC(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                ArmorHPStart2;                                            // 0x00F0(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                ArmorHPEnd2;                                              // 0x00F4(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                CarHPStart;                                               // 0x00F8(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                CarHPEnd;                                                 // 0x00FC(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                FallHeight;                                               // 0x0100(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                HypoxiaTime;                                              // 0x0104(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                HypoxiaHurtTotal;                                         // 0x0108(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                PlayerKilled;                                             // 0x010C(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                ArmorKill;                                                // 0x0110(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                CarKill;                                                  // 0x0114(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                IfIsAI;                                                   // 0x0118(0x0004) (ZeroConstructor, IsPlainOldData)
	uint32_t                                           HurtFlowID;                                               // 0x011C(0x0004) (ZeroConstructor, IsPlainOldData)
};

// ScriptStruct Gameplay.DSSafePolicyFlow
// 0x0068
struct FDSSafePolicyFlow
{
	struct FString                                     UID;                                                      // 0x0000(0x0010) (ZeroConstructor)
	struct FString                                     PolicyName;                                               // 0x0010(0x0010) (ZeroConstructor)
	int                                                ReportCount;                                              // 0x0020(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                RejectCount;                                              // 0x0024(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                PunishSwitch;                                             // 0x0028(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                PunishOn;                                                 // 0x002C(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                ReportType;                                               // 0x0030(0x0004) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x4];                                       // 0x0034(0x0004) MISSED OFFSET
	TArray<double>                                     CheckTimes;                                               // 0x0038(0x0010) (ZeroConstructor)
	TArray<double>                                     RejectCheckTimes;                                         // 0x0048(0x0010) (ZeroConstructor)
	struct FString                                     ExtStr;                                                   // 0x0058(0x0010) (ZeroConstructor)
};

// ScriptStruct Gameplay.DSSafePolicyFlowChild
// 0x0010 (0x0078 - 0x0068)
struct FDSSafePolicyFlowChild : public FDSSafePolicyFlow
{
	TArray<struct FString>                             CheckTimesString;                                         // 0x0068(0x0010) (ZeroConstructor)
};

// ScriptStruct Gameplay.AttackFlow
// 0x01E0
struct FAttackFlow
{
	struct FString                                     GameSvrId;                                                // 0x0000(0x0010) (ZeroConstructor)
	int64_t                                            dtEventTime;                                              // 0x0010(0x0008) (ZeroConstructor, IsPlainOldData)
	struct FString                                     GameAppID;                                                // 0x0018(0x0010) (ZeroConstructor)
	struct FString                                     OpenID;                                                   // 0x0028(0x0010) (ZeroConstructor)
	int8_t                                             AreaID;                                                   // 0x0038(0x0001) (ZeroConstructor, IsPlainOldData)
	int8_t                                             PlatID;                                                   // 0x0039(0x0001) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x6];                                       // 0x003A(0x0006) MISSED OFFSET
	struct FString                                     ZoneID;                                                   // 0x0040(0x0010) (ZeroConstructor)
	uint64_t                                           BattleID;                                                 // 0x0050(0x0008) (ZeroConstructor, IsPlainOldData)
	int64_t                                            ClientStartTime;                                          // 0x0058(0x0008) (ZeroConstructor, IsPlainOldData)
	int64_t                                            ReportTimeSinceOnPlane;                                   // 0x0060(0x0008) (ZeroConstructor, IsPlainOldData)
	int8_t                                             MrpcsFlowcount_;                                          // 0x0068(0x0001) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData01[0x7];                                       // 0x0069(0x0007) MISSED OFFSET
	TArray<int>                                        MrpcsFlow;                                                // 0x0070(0x0010) (ZeroConstructor)
	struct FString                                     UserName;                                                 // 0x0080(0x0010) (ZeroConstructor)
	uint64_t                                           RoleID;                                                   // 0x0090(0x0008) (ZeroConstructor, IsPlainOldData)
	int8_t                                             RoleType;                                                 // 0x0098(0x0001) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData02[0x7];                                       // 0x0099(0x0007) MISSED OFFSET
	struct FString                                     TargetOpenID;                                             // 0x00A0(0x0010) (ZeroConstructor)
	struct FString                                     TargetUserName;                                           // 0x00B0(0x0010) (ZeroConstructor)
	uint64_t                                           TargetRoleID;                                             // 0x00C0(0x0008) (ZeroConstructor, IsPlainOldData)
	int8_t                                             TargetRoleType;                                           // 0x00C8(0x0001) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData03[0x7];                                       // 0x00C9(0x0007) MISSED OFFSET
	struct FString                                     GunName;                                                  // 0x00D0(0x0010) (ZeroConstructor)
	struct FString                                     GunPartsType;                                             // 0x00E0(0x0010) (ZeroConstructor)
	int8_t                                             SightType;                                                // 0x00F0(0x0001) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData04[0x3];                                       // 0x00F1(0x0003) MISSED OFFSET
	int                                                BulletSpeed;                                              // 0x00F4(0x0004) (ZeroConstructor, IsPlainOldData)
	int8_t                                             MagazineMax;                                              // 0x00F8(0x0001) (ZeroConstructor, IsPlainOldData)
	int8_t                                             MagazineLeft;                                             // 0x00F9(0x0001) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData05[0x2];                                       // 0x00FA(0x0002) MISSED OFFSET
	int                                                ShotFrequency;                                            // 0x00FC(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                BulletDamage;                                             // 0x0100(0x0004) (ZeroConstructor, IsPlainOldData)
	int16_t                                            BulletDown;                                               // 0x0104(0x0002) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      BulletDamageReduce;                                       // 0x0106(0x0001) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData06[0x1];                                       // 0x0107(0x0001) MISSED OFFSET
	int                                                Recoil;                                                   // 0x0108(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                ReloadTime;                                               // 0x010C(0x0004) (ZeroConstructor, IsPlainOldData)
	struct FString                                     PlayerState;                                              // 0x0110(0x0010) (ZeroConstructor)
	unsigned char                                      ShotPose;                                                 // 0x0120(0x0001) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      FireType;                                                 // 0x0121(0x0001) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      bHoldBreath : 1;                                          // 0x0122(0x0001)
	unsigned char                                      Sideways;                                                 // 0x0123(0x0001) (ZeroConstructor, IsPlainOldData)
	int                                                ShootingDeviationX;                                       // 0x0124(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                ShootingDeviationY;                                       // 0x0128(0x0004) (ZeroConstructor, IsPlainOldData)
	uint32_t                                           ZeroDistance;                                             // 0x012C(0x0004) (ZeroConstructor, IsPlainOldData)
	uint32_t                                           ShotTime;                                                 // 0x0130(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                HitTime;                                                  // 0x0134(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                PlayerPositionX;                                          // 0x0138(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                PlayerPositionY;                                          // 0x013C(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                PlayerPositionZ;                                          // 0x0140(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                GunPositionX;                                             // 0x0144(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                GunPositionY;                                             // 0x0148(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                GunPositionZ;                                             // 0x014C(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                BulletsBornPositionX;                                     // 0x0150(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                BulletsBornPositionY;                                     // 0x0154(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                BulletsBornPositionZ;                                     // 0x0158(0x0004) (ZeroConstructor, IsPlainOldData)
	uint32_t                                           LastHitTime;                                              // 0x015C(0x0004) (ZeroConstructor, IsPlainOldData)
	uint32_t                                           BulletFlyDistance;                                        // 0x0160(0x0004) (ZeroConstructor, IsPlainOldData)
	uint32_t                                           BulletFlyTime;                                            // 0x0164(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                HitPositionX;                                             // 0x0168(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                HitPositionY;                                             // 0x016C(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                HitPositionZ;                                             // 0x0170(0x0004) (ZeroConstructor, IsPlainOldData)
	float                                              DamageRate;                                               // 0x0174(0x0004) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      HitPart;                                                  // 0x0178(0x0001) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      bHitCar : 1;                                              // 0x0179(0x0001)
	unsigned char                                      IfHitHuman : 1;                                           // 0x0179(0x0001)
	unsigned char                                      bTireOut : 1;                                             // 0x0179(0x0001)
	unsigned char                                      BulletCost;                                               // 0x017A(0x0001) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData07[0x1];                                       // 0x017B(0x0001) MISSED OFFSET
	int                                                HPStart;                                                  // 0x017C(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                HPEnd;                                                    // 0x0180(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                ArmorHPStart;                                             // 0x0184(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                ArmorHPEnd;                                               // 0x0188(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                CarHPStart;                                               // 0x018C(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                CarHPEnd;                                                 // 0x0190(0x0004) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      PlayerKill;                                               // 0x0194(0x0001) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      bArmorKill : 1;                                           // 0x0195(0x0001)
	unsigned char                                      bCarKill : 1;                                             // 0x0195(0x0001)
	unsigned char                                      UnknownData08[0x2];                                       // 0x0196(0x0002) MISSED OFFSET
	int                                                RecoilMoveX;                                              // 0x0198(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                RecoilMoveY;                                              // 0x019C(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                WeaponAimFOV;                                             // 0x01A0(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                BulletDamageDebuff;                                       // 0x01A4(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                BulletDamageBuff;                                         // 0x01A8(0x0004) (ZeroConstructor, IsPlainOldData)
	uint32_t                                           AtackFlowID;                                              // 0x01AC(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                AutoAimSpeed;                                             // 0x01B0(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                AutoAimSpeedRateMax;                                      // 0x01B4(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                AutoAimRangeMax;                                          // 0x01B8(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                AutoAimRangeRateMax;                                      // 0x01BC(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                GunID;                                                    // 0x01C0(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                SymbolWord;                                               // 0x01C4(0x0004) (ZeroConstructor, IsPlainOldData)
	struct FString                                     UnixTimestampMS;                                          // 0x01C8(0x0010) (ZeroConstructor)
	int                                                VehicleType;                                              // 0x01D8(0x0004) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData09[0x4];                                       // 0x01DC(0x0004) MISSED OFFSET
};

// ScriptStruct Gameplay.AimFlow
// 0x0128
struct FAimFlow
{
	struct FString                                     GameSvrId;                                                // 0x0000(0x0010) (ZeroConstructor)
	int64_t                                            dtEventTime;                                              // 0x0010(0x0008) (ZeroConstructor, IsPlainOldData)
	struct FString                                     GameAppID;                                                // 0x0018(0x0010) (ZeroConstructor)
	struct FString                                     OpenID;                                                   // 0x0028(0x0010) (ZeroConstructor)
	int8_t                                             AreaID;                                                   // 0x0038(0x0001) (ZeroConstructor, IsPlainOldData)
	int8_t                                             PlatID;                                                   // 0x0039(0x0001) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x6];                                       // 0x003A(0x0006) MISSED OFFSET
	struct FString                                     ZoneID;                                                   // 0x0040(0x0010) (ZeroConstructor)
	uint64_t                                           BattleID;                                                 // 0x0050(0x0008) (ZeroConstructor, IsPlainOldData)
	int64_t                                            ClientStartTime;                                          // 0x0058(0x0008) (ZeroConstructor, IsPlainOldData)
	int8_t                                             MrpcsFlowcount_;                                          // 0x0060(0x0001) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData01[0x7];                                       // 0x0061(0x0007) MISSED OFFSET
	TArray<int>                                        MrpcsFlow;                                                // 0x0068(0x0010) (ZeroConstructor)
	struct FString                                     UserName;                                                 // 0x0078(0x0010) (ZeroConstructor)
	uint64_t                                           RoleID;                                                   // 0x0088(0x0008) (ZeroConstructor, IsPlainOldData)
	int8_t                                             RoleType;                                                 // 0x0090(0x0001) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData02[0x3];                                       // 0x0091(0x0003) MISSED OFFSET
	int                                                AimTime;                                                  // 0x0094(0x0004) (ZeroConstructor, IsPlainOldData)
	struct FString                                     ShotCDTime;                                               // 0x0098(0x0010) (ZeroConstructor)
	int                                                ShotCount;                                                // 0x00A8(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                ShotHitCount;                                             // 0x00AC(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                ShotHeadHitCount;                                         // 0x00B0(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                ShotPersonHitCount;                                       // 0x00B4(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                ShotPersonKillCount;                                      // 0x00B8(0x0004) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData03[0x4];                                       // 0x00BC(0x0004) MISSED OFFSET
	struct FString                                     HitDistance;                                              // 0x00C0(0x0010) (ZeroConstructor)
	struct FString                                     HitEachDistance;                                          // 0x00D0(0x0010) (ZeroConstructor)
	struct FString                                     HitAngle;                                                 // 0x00E0(0x0010) (ZeroConstructor)
	struct FString                                     HitEachCdTime;                                            // 0x00F0(0x0010) (ZeroConstructor)
	struct FString                                     HitPartInfo;                                              // 0x0100(0x0010) (ZeroConstructor)
	struct FString                                     PlayerState;                                              // 0x0110(0x0010) (ZeroConstructor)
	unsigned char                                      bHoldBreath : 1;                                          // 0x0120(0x0001)
	int8_t                                             SightType;                                                // 0x0121(0x0001) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData04[0x2];                                       // 0x0122(0x0002) MISSED OFFSET
	uint32_t                                           AimFlowID;                                                // 0x0124(0x0004) (ZeroConstructor, IsPlainOldData)
};

// ScriptStruct Gameplay.GameEndFlow
// 0x0118
struct FGameEndFlow
{
	struct FString                                     GameSvrId;                                                // 0x0000(0x0010) (ZeroConstructor)
	uint32_t                                           dtEventTime;                                              // 0x0010(0x0004) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x4];                                       // 0x0014(0x0004) MISSED OFFSET
	struct FString                                     GameAppID;                                                // 0x0018(0x0010) (ZeroConstructor)
	struct FString                                     OpenID;                                                   // 0x0028(0x0010) (ZeroConstructor)
	int8_t                                             AreaID;                                                   // 0x0038(0x0001) (ZeroConstructor, IsPlainOldData)
	int8_t                                             PlatID;                                                   // 0x0039(0x0001) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData01[0x6];                                       // 0x003A(0x0006) MISSED OFFSET
	struct FString                                     ZoneID;                                                   // 0x0040(0x0010) (ZeroConstructor)
	uint64_t                                           BattleID;                                                 // 0x0050(0x0008) (ZeroConstructor, IsPlainOldData)
	uint32_t                                           ClientStartTime;                                          // 0x0058(0x0004) (ZeroConstructor, IsPlainOldData)
	int8_t                                             MrpcsFlowcount_;                                          // 0x005C(0x0001) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData02[0x3];                                       // 0x005D(0x0003) MISSED OFFSET
	TArray<int>                                        MrpcsFlow;                                                // 0x0060(0x0010) (ZeroConstructor)
	struct FString                                     UserName;                                                 // 0x0070(0x0010) (ZeroConstructor)
	uint64_t                                           RoleID;                                                   // 0x0080(0x0008) (ZeroConstructor, IsPlainOldData)
	int8_t                                             RoleType;                                                 // 0x0088(0x0001) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData03[0x7];                                       // 0x0089(0x0007) MISSED OFFSET
	struct FString                                     ClientVersion;                                            // 0x0090(0x0010) (ZeroConstructor)
	uint16_t                                           OverTime;                                                 // 0x00A0(0x0002) (ZeroConstructor, IsPlainOldData)
	int8_t                                             EndType;                                                  // 0x00A2(0x0001) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      KillCount;                                                // 0x00A3(0x0001) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      AssistsCount;                                             // 0x00A4(0x0001) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      DropCount;                                                // 0x00A5(0x0001) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      SaveCount;                                                // 0x00A6(0x0001) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      RebornCount;                                              // 0x00A7(0x0001) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      AliveType : 1;                                            // 0x00A8(0x0001)
	unsigned char                                      UnknownData04[0x3];                                       // 0x00A9(0x0003) MISSED OFFSET
	int                                                GoldGet;                                                  // 0x00AC(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                DiamondGet;                                               // 0x00B0(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                ExpGet;                                                   // 0x00B4(0x0004) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      WinRank;                                                  // 0x00B8(0x0001) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      TotalPlayers;                                             // 0x00B9(0x0001) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData05[0x2];                                       // 0x00BA(0x0002) MISSED OFFSET
	int                                                PlayerRank;                                               // 0x00BC(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                RankEnd;                                                  // 0x00C0(0x0004) (ZeroConstructor, IsPlainOldData)
	int8_t                                             TeamID;                                                   // 0x00C4(0x0001) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData06[0x3];                                       // 0x00C5(0x0003) MISSED OFFSET
	struct FString                                     TeamPlayer1;                                              // 0x00C8(0x0010) (ZeroConstructor)
	struct FString                                     TeamPlayer2;                                              // 0x00D8(0x0010) (ZeroConstructor)
	struct FString                                     TeamPlayer3;                                              // 0x00E8(0x0010) (ZeroConstructor)
	unsigned char                                      TeamPlayer1AliveType : 1;                                 // 0x00F8(0x0001)
	unsigned char                                      TeamPlayer2AliveType : 1;                                 // 0x00F8(0x0001)
	unsigned char                                      TeamPlayer3AliveType : 1;                                 // 0x00F8(0x0001)
	unsigned char                                      TeamPlayer1Kill;                                          // 0x00F9(0x0001) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      TeamPlayer2Kill;                                          // 0x00FA(0x0001) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      TeamPlayer3Kill;                                          // 0x00FB(0x0001) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      GameEndFlowID;                                            // 0x00FC(0x0001) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      AIKillCount;                                              // 0x00FD(0x0001) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      KillHeadShotCount;                                        // 0x00FE(0x0001) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      RoundCircleCount;                                         // 0x00FF(0x0001) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      PlayerLastKillGet;                                        // 0x0100(0x0001) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData07[0x7];                                       // 0x0101(0x0007) MISSED OFFSET
	struct FString                                     MrpcsFlowStr;                                             // 0x0108(0x0010) (ZeroConstructor)
};

// ScriptStruct Gameplay.TeammatHurtFlowNode
// 0x0038
struct FTeammatHurtFlowNode
{
	struct FString                                     HurtPlayerName;                                           // 0x0000(0x0010) (ZeroConstructor)
	int                                                GameModeType;                                             // 0x0010(0x0004) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x4];                                       // 0x0014(0x0004) MISSED OFFSET
	struct FString                                     MakeHurtPlayerName;                                       // 0x0018(0x0010) (ZeroConstructor)
	struct FString                                     DataTimes;                                                // 0x0028(0x0010) (ZeroConstructor)
};

// ScriptStruct Gameplay.TeammatHurtFlow
// 0x0010
struct FTeammatHurtFlow
{
	TArray<struct FTeammatHurtFlowNode>                TeammatHurtList;                                          // 0x0000(0x0010) (ZeroConstructor)
};

// ScriptStruct Gameplay.ForbitPickFlowNode
// 0x0020
struct FForbitPickFlowNode
{
	struct FString                                     PlayerName;                                               // 0x0000(0x0010) (ZeroConstructor)
	TArray<int>                                        forbitNumList;                                            // 0x0010(0x0010) (ZeroConstructor)
};

// ScriptStruct Gameplay.ForbitPickFlow
// 0x0010
struct FForbitPickFlow
{
	TArray<struct FForbitPickFlowNode>                 forbitList;                                               // 0x0000(0x0010) (ZeroConstructor)
};

// ScriptStruct Gameplay.ClientGameEndFlow
// 0x0098
struct FClientGameEndFlow
{
	uint32_t                                           ClientStartTime;                                          // 0x0000(0x0004) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x4];                                       // 0x0004(0x0004) MISSED OFFSET
	TArray<int>                                        MrpcsFlow;                                                // 0x0008(0x0010) (ZeroConstructor)
	struct FString                                     ClientVersion;                                            // 0x0018(0x0010) (ZeroConstructor)
	uint16_t                                           OverTime;                                                 // 0x0028(0x0002) (ZeroConstructor, IsPlainOldData)
	int8_t                                             EndType;                                                  // 0x002A(0x0001) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      KillCount;                                                // 0x002B(0x0001) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      AssistsCount;                                             // 0x002C(0x0001) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      DropCount;                                                // 0x002D(0x0001) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      SaveCount;                                                // 0x002E(0x0001) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      RebornCount;                                              // 0x002F(0x0001) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      AliveType : 1;                                            // 0x0030(0x0001)
	unsigned char                                      UnknownData01[0x3];                                       // 0x0031(0x0003) MISSED OFFSET
	int                                                GoldGet;                                                  // 0x0034(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                DiamondGet;                                               // 0x0038(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                ExpGet;                                                   // 0x003C(0x0004) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      WinRank;                                                  // 0x0040(0x0001) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      TotalPlayers;                                             // 0x0041(0x0001) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData02[0x2];                                       // 0x0042(0x0002) MISSED OFFSET
	int                                                PlayerRank;                                               // 0x0044(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                RankEnd;                                                  // 0x0048(0x0004) (ZeroConstructor, IsPlainOldData)
	int8_t                                             TeamID;                                                   // 0x004C(0x0001) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData03[0x3];                                       // 0x004D(0x0003) MISSED OFFSET
	struct FString                                     TeamPlayer1;                                              // 0x0050(0x0010) (ZeroConstructor)
	struct FString                                     TeamPlayer2;                                              // 0x0060(0x0010) (ZeroConstructor)
	struct FString                                     TeamPlayer3;                                              // 0x0070(0x0010) (ZeroConstructor)
	unsigned char                                      TeamPlayer1AliveType : 1;                                 // 0x0080(0x0001)
	unsigned char                                      TeamPlayer2AliveType : 1;                                 // 0x0080(0x0001)
	unsigned char                                      TeamPlayer3AliveType : 1;                                 // 0x0080(0x0001)
	unsigned char                                      TeamPlayer1Kill;                                          // 0x0081(0x0001) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      TeamPlayer2Kill;                                          // 0x0082(0x0001) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      TeamPlayer3Kill;                                          // 0x0083(0x0001) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      GameEndFlowID;                                            // 0x0084(0x0001) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      RoundCircleCount;                                         // 0x0085(0x0001) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData04[0x2];                                       // 0x0086(0x0002) MISSED OFFSET
	TArray<unsigned char>                              MrpcsFlowData;                                            // 0x0088(0x0010) (ZeroConstructor)
};

// ScriptStruct Gameplay.CircleFlow
// 0x0190
struct FCircleFlow
{
	struct FString                                     GameSvrId;                                                // 0x0000(0x0010) (ZeroConstructor)
	uint32_t                                           dtEventTime;                                              // 0x0010(0x0004) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x4];                                       // 0x0014(0x0004) MISSED OFFSET
	struct FString                                     GameAppID;                                                // 0x0018(0x0010) (ZeroConstructor)
	struct FString                                     OpenID;                                                   // 0x0028(0x0010) (ZeroConstructor)
	int8_t                                             AreaID;                                                   // 0x0038(0x0001) (ZeroConstructor, IsPlainOldData)
	int8_t                                             PlatID;                                                   // 0x0039(0x0001) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData01[0x6];                                       // 0x003A(0x0006) MISSED OFFSET
	struct FString                                     ZoneID;                                                   // 0x0040(0x0010) (ZeroConstructor)
	uint64_t                                           BattleID;                                                 // 0x0050(0x0008) (ZeroConstructor, IsPlainOldData)
	uint32_t                                           ClientStartTime;                                          // 0x0058(0x0004) (ZeroConstructor, IsPlainOldData)
	int8_t                                             MrpcsFlowcount_;                                          // 0x005C(0x0001) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData02[0x3];                                       // 0x005D(0x0003) MISSED OFFSET
	TArray<int>                                        MrpcsFlow;                                                // 0x0060(0x0010) (ZeroConstructor)
	struct FString                                     UserName;                                                 // 0x0070(0x0010) (ZeroConstructor)
	struct FString                                     PicUrl;                                                   // 0x0080(0x0010) (ZeroConstructor)
	uint64_t                                           RoleID;                                                   // 0x0090(0x0008) (ZeroConstructor, IsPlainOldData)
	int8_t                                             RoleType;                                                 // 0x0098(0x0001) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData03[0x3];                                       // 0x0099(0x0003) MISSED OFFSET
	uint32_t                                           GameStartTime;                                            // 0x009C(0x0004) (ZeroConstructor, IsPlainOldData)
	uint16_t                                           NewCircleBornTime;                                        // 0x00A0(0x0002) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData04[0x2];                                       // 0x00A2(0x0002) MISSED OFFSET
	int                                                NewCirclePositionX;                                       // 0x00A4(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                NewCirclePositionY;                                       // 0x00A8(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                NewCirclePositionRadius;                                  // 0x00AC(0x0004) (ZeroConstructor, IsPlainOldData)
	int8_t                                             NewCircleCount;                                           // 0x00B0(0x0001) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData05[0x3];                                       // 0x00B1(0x0003) MISSED OFFSET
	int                                                PlayerPositionX;                                          // 0x00B4(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                PlayerPositionY;                                          // 0x00B8(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                PlayerPositionZ;                                          // 0x00BC(0x0004) (ZeroConstructor, IsPlainOldData)
	int16_t                                            PlayerHP;                                                 // 0x00C0(0x0002) (ZeroConstructor, IsPlainOldData)
	uint16_t                                           OldCircleMoveTime;                                        // 0x00C2(0x0002) (ZeroConstructor, IsPlainOldData)
	uint16_t                                           OldCircleMoveEndTime;                                     // 0x00C4(0x0002) (ZeroConstructor, IsPlainOldData)
	uint16_t                                           PlayerOutTime;                                            // 0x00C6(0x0002) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      CirclePoisonCount;                                        // 0x00C8(0x0001) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData06[0x1];                                       // 0x00C9(0x0001) MISSED OFFSET
	int16_t                                            CirclePoisonMin;                                          // 0x00CA(0x0002) (ZeroConstructor, IsPlainOldData)
	int16_t                                            CirclePoisonMax;                                          // 0x00CC(0x0002) (ZeroConstructor, IsPlainOldData)
	int16_t                                            CirclePoisonAvg;                                          // 0x00CE(0x0002) (ZeroConstructor, IsPlainOldData)
	int16_t                                            CirclePoisonTotal;                                        // 0x00D0(0x0002) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      CirclePoisonDrop;                                         // 0x00D2(0x0001) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      CirclePoisonDead;                                         // 0x00D3(0x0001) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      RecoveryCount;                                            // 0x00D4(0x0001) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData07[0x3];                                       // 0x00D5(0x0003) MISSED OFFSET
	int                                                RecoveryMin;                                              // 0x00D8(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                RecoveryMax;                                              // 0x00DC(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                RecoveryTotal;                                            // 0x00E0(0x0004) (ZeroConstructor, IsPlainOldData)
	int8_t                                             EnergyRecoveryCount;                                      // 0x00E4(0x0001) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData08[0x3];                                       // 0x00E5(0x0003) MISSED OFFSET
	int                                                EnergyRecoveryMin;                                        // 0x00E8(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                EnergyRecoveryMax;                                        // 0x00EC(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                EnergyRecoveryTotal;                                      // 0x00F0(0x0004) (ZeroConstructor, IsPlainOldData)
	int8_t                                             EnergyStartLv;                                            // 0x00F4(0x0001) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData09[0x1];                                       // 0x00F5(0x0001) MISSED OFFSET
	uint16_t                                           EnergyStartTime;                                          // 0x00F6(0x0002) (ZeroConstructor, IsPlainOldData)
	struct FString                                     EnergyItemUse;                                            // 0x00F8(0x0010) (ZeroConstructor)
	uint16_t                                           EnergyLvTimeInfo;                                         // 0x0108(0x0002) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData10[0x6];                                       // 0x010A(0x0006) MISSED OFFSET
	struct FString                                     EnergyRunFastTime;                                        // 0x0110(0x0010) (ZeroConstructor)
	struct FString                                     EnergyRecoveryLvTimeInfo;                                 // 0x0120(0x0010) (ZeroConstructor)
	int8_t                                             EnergyEndLv;                                              // 0x0130(0x0001) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData11[0x1];                                       // 0x0131(0x0001) MISSED OFFSET
	uint16_t                                           EnergyEndTime;                                            // 0x0132(0x0002) (ZeroConstructor, IsPlainOldData)
	int                                                PlayerMoveDis;                                            // 0x0134(0x0004) (ZeroConstructor, IsPlainOldData)
	uint16_t                                           PlayerSpeedMax;                                           // 0x0138(0x0002) (ZeroConstructor, IsPlainOldData)
	uint16_t                                           PlayerSpeedAvg;                                           // 0x013A(0x0002) (ZeroConstructor, IsPlainOldData)
	uint16_t                                           PlayerCarSpeedMax;                                        // 0x013C(0x0002) (ZeroConstructor, IsPlainOldData)
	uint16_t                                           PlayerCarSpeedAvg;                                        // 0x013E(0x0002) (ZeroConstructor, IsPlainOldData)
	int                                                PlayerSquatMoveDis;                                       // 0x0140(0x0004) (ZeroConstructor, IsPlainOldData)
	uint16_t                                           PlayerSquatMoveTime;                                      // 0x0144(0x0002) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData12[0x2];                                       // 0x0146(0x0002) MISSED OFFSET
	int                                                PlayerCreepMoveDis;                                       // 0x0148(0x0004) (ZeroConstructor, IsPlainOldData)
	uint16_t                                           PlayerCreepMoveTime;                                      // 0x014C(0x0002) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData13[0x2];                                       // 0x014E(0x0002) MISSED OFFSET
	int                                                PlayerRunMoveDis;                                         // 0x0150(0x0004) (ZeroConstructor, IsPlainOldData)
	uint16_t                                           PlayerRunMoveTime;                                        // 0x0154(0x0002) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData14[0x2];                                       // 0x0156(0x0002) MISSED OFFSET
	int                                                PlayerDriveMoveDis;                                       // 0x0158(0x0004) (ZeroConstructor, IsPlainOldData)
	uint16_t                                           PlayerDriveMoveTime;                                      // 0x015C(0x0002) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      PlayerCar;                                                // 0x015E(0x0001) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData15[0x1];                                       // 0x015F(0x0001) MISSED OFFSET
	uint16_t                                           PlayerCameraDistanceMax;                                  // 0x0160(0x0002) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      SecCircleFlowID;                                          // 0x0162(0x0001) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      AutoAimType;                                              // 0x0163(0x0001) (ZeroConstructor, IsPlainOldData)
	uint16_t                                           AutoAimTime;                                              // 0x0164(0x0002) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      PlayerKillCount;                                          // 0x0166(0x0001) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      PlayerKillAICount;                                        // 0x0167(0x0001) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      PlayerHeadKillCount;                                      // 0x0168(0x0001) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData16[0x3];                                       // 0x0169(0x0003) MISSED OFFSET
	int                                                PlayerHatID;                                              // 0x016C(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                PlayerMaskID;                                             // 0x0170(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                PlayerShirtID;                                            // 0x0174(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                PlayerPantsID;                                            // 0x0178(0x0004) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData17[0x4];                                       // 0x017C(0x0004) MISSED OFFSET
	struct FString                                     MrpcsFlowStr;                                             // 0x0180(0x0010) (ZeroConstructor)
};

// ScriptStruct Gameplay.ClientCircleFlow
// 0x0108
struct FClientCircleFlow
{
	uint32_t                                           ClientStartTime;                                          // 0x0000(0x0004) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x4];                                       // 0x0004(0x0004) MISSED OFFSET
	TArray<int>                                        MrpcsFlow;                                                // 0x0008(0x0010) (ZeroConstructor)
	struct FString                                     PicUrl;                                                   // 0x0018(0x0010) (ZeroConstructor)
	uint32_t                                           GameStartTime;                                            // 0x0028(0x0004) (ZeroConstructor, IsPlainOldData)
	uint16_t                                           NewCircleBornTime;                                        // 0x002C(0x0002) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData01[0x2];                                       // 0x002E(0x0002) MISSED OFFSET
	int                                                NewCirclePositionX;                                       // 0x0030(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                NewCirclePositionY;                                       // 0x0034(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                NewCirclePositionRadius;                                  // 0x0038(0x0004) (ZeroConstructor, IsPlainOldData)
	int8_t                                             NewCircleCount;                                           // 0x003C(0x0001) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData02[0x3];                                       // 0x003D(0x0003) MISSED OFFSET
	int                                                PlayerPositionX;                                          // 0x0040(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                PlayerPositionY;                                          // 0x0044(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                PlayerPositionZ;                                          // 0x0048(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                PlayerHP;                                                 // 0x004C(0x0004) (ZeroConstructor, IsPlainOldData)
	uint16_t                                           OldCircleMoveTime;                                        // 0x0050(0x0002) (ZeroConstructor, IsPlainOldData)
	uint16_t                                           OldCircleMoveEndTime;                                     // 0x0052(0x0002) (ZeroConstructor, IsPlainOldData)
	uint16_t                                           PlayerOutTime;                                            // 0x0054(0x0002) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      CirclePoisonCount;                                        // 0x0056(0x0001) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData03[0x1];                                       // 0x0057(0x0001) MISSED OFFSET
	int16_t                                            CirclePoisonMin;                                          // 0x0058(0x0002) (ZeroConstructor, IsPlainOldData)
	int16_t                                            CirclePoisonMax;                                          // 0x005A(0x0002) (ZeroConstructor, IsPlainOldData)
	int16_t                                            CirclePoisonAvg;                                          // 0x005C(0x0002) (ZeroConstructor, IsPlainOldData)
	int16_t                                            CirclePoisonTotal;                                        // 0x005E(0x0002) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      CirclePoisonDrop;                                         // 0x0060(0x0001) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      CirclePoisonDead;                                         // 0x0061(0x0001) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      RecoveryCount;                                            // 0x0062(0x0001) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData04[0x1];                                       // 0x0063(0x0001) MISSED OFFSET
	int                                                RecoveryMin;                                              // 0x0064(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                RecoveryMax;                                              // 0x0068(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                RecoveryTotal;                                            // 0x006C(0x0004) (ZeroConstructor, IsPlainOldData)
	int8_t                                             EnergyRecoveryCount;                                      // 0x0070(0x0001) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData05[0x3];                                       // 0x0071(0x0003) MISSED OFFSET
	int                                                EnergyRecoveryMin;                                        // 0x0074(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                EnergyRecoveryMax;                                        // 0x0078(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                EnergyRecoveryTotal;                                      // 0x007C(0x0004) (ZeroConstructor, IsPlainOldData)
	int8_t                                             EnergyStartLv;                                            // 0x0080(0x0001) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData06[0x1];                                       // 0x0081(0x0001) MISSED OFFSET
	uint16_t                                           EnergyStartTime;                                          // 0x0082(0x0002) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData07[0x4];                                       // 0x0084(0x0004) MISSED OFFSET
	struct FString                                     EnergyItemUse;                                            // 0x0088(0x0010) (ZeroConstructor)
	uint16_t                                           EnergyLvTimeInfo;                                         // 0x0098(0x0002) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData08[0x6];                                       // 0x009A(0x0006) MISSED OFFSET
	struct FString                                     EnergyRunFastTime;                                        // 0x00A0(0x0010) (ZeroConstructor)
	struct FString                                     EnergyRecoveryLvTimeInfo;                                 // 0x00B0(0x0010) (ZeroConstructor)
	int8_t                                             EnergyEndLv;                                              // 0x00C0(0x0001) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData09[0x1];                                       // 0x00C1(0x0001) MISSED OFFSET
	uint16_t                                           EnergyEndTime;                                            // 0x00C2(0x0002) (ZeroConstructor, IsPlainOldData)
	int                                                PlayerMoveDis;                                            // 0x00C4(0x0004) (ZeroConstructor, IsPlainOldData)
	uint16_t                                           PlayerSpeedMax;                                           // 0x00C8(0x0002) (ZeroConstructor, IsPlainOldData)
	uint16_t                                           PlayerSpeedAvg;                                           // 0x00CA(0x0002) (ZeroConstructor, IsPlainOldData)
	uint16_t                                           PlayerCarSpeedMax;                                        // 0x00CC(0x0002) (ZeroConstructor, IsPlainOldData)
	uint16_t                                           PlayerCarSpeedAvg;                                        // 0x00CE(0x0002) (ZeroConstructor, IsPlainOldData)
	int                                                PlayerSquatMoveDis;                                       // 0x00D0(0x0004) (ZeroConstructor, IsPlainOldData)
	uint16_t                                           PlayerSquatMoveTime;                                      // 0x00D4(0x0002) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData10[0x2];                                       // 0x00D6(0x0002) MISSED OFFSET
	int                                                PlayerCreepMoveDis;                                       // 0x00D8(0x0004) (ZeroConstructor, IsPlainOldData)
	uint16_t                                           PlayerCreepMoveTime;                                      // 0x00DC(0x0002) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData11[0x2];                                       // 0x00DE(0x0002) MISSED OFFSET
	int                                                PlayerRunMoveDis;                                         // 0x00E0(0x0004) (ZeroConstructor, IsPlainOldData)
	uint16_t                                           PlayerRunMoveTime;                                        // 0x00E4(0x0002) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData12[0x2];                                       // 0x00E6(0x0002) MISSED OFFSET
	int                                                PlayerDriveMoveDis;                                       // 0x00E8(0x0004) (ZeroConstructor, IsPlainOldData)
	uint16_t                                           PlayerDriveMoveTime;                                      // 0x00EC(0x0002) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      PlayerCar;                                                // 0x00EE(0x0001) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData13[0x1];                                       // 0x00EF(0x0001) MISSED OFFSET
	uint16_t                                           PlayerCameraDistanceMax;                                  // 0x00F0(0x0002) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      SecCircleFlowID;                                          // 0x00F2(0x0001) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      AutoAimType;                                              // 0x00F3(0x0001) (ZeroConstructor, IsPlainOldData)
	uint16_t                                           AutoAimTime;                                              // 0x00F4(0x0002) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData14[0x2];                                       // 0x00F6(0x0002) MISSED OFFSET
	TArray<unsigned char>                              MrpcsFlowData;                                            // 0x00F8(0x0010) (ZeroConstructor)
};

// ScriptStruct Gameplay.JumpFlow
// 0x0138
struct FJumpFlow
{
	struct FString                                     GameSvrId;                                                // 0x0000(0x0010) (ZeroConstructor)
	int64_t                                            dtEventTime;                                              // 0x0010(0x0008) (ZeroConstructor, IsPlainOldData)
	struct FString                                     GameAppID;                                                // 0x0018(0x0010) (ZeroConstructor)
	struct FString                                     OpenID;                                                   // 0x0028(0x0010) (ZeroConstructor)
	int8_t                                             AreaID;                                                   // 0x0038(0x0001) (ZeroConstructor, IsPlainOldData)
	int8_t                                             PlatID;                                                   // 0x0039(0x0001) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x6];                                       // 0x003A(0x0006) MISSED OFFSET
	struct FString                                     ZoneID;                                                   // 0x0040(0x0010) (ZeroConstructor)
	uint64_t                                           BattleID;                                                 // 0x0050(0x0008) (ZeroConstructor, IsPlainOldData)
	int64_t                                            ClientStartTime;                                          // 0x0058(0x0008) (ZeroConstructor, IsPlainOldData)
	int8_t                                             MrpcsFlowcount_;                                          // 0x0060(0x0001) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData01[0x7];                                       // 0x0061(0x0007) MISSED OFFSET
	TArray<int>                                        MrpcsFlow;                                                // 0x0068(0x0010) (ZeroConstructor)
	struct FString                                     UserName;                                                 // 0x0078(0x0010) (ZeroConstructor)
	uint64_t                                           RoleID;                                                   // 0x0088(0x0008) (ZeroConstructor, IsPlainOldData)
	int8_t                                             RoleType;                                                 // 0x0090(0x0001) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData02[0x7];                                       // 0x0091(0x0007) MISSED OFFSET
	struct FString                                     PicUrl;                                                   // 0x0098(0x0010) (ZeroConstructor)
	struct FString                                     MapName;                                                  // 0x00A8(0x0010) (ZeroConstructor)
	int8_t                                             WeatherID;                                                // 0x00B8(0x0001) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData03[0x7];                                       // 0x00B9(0x0007) MISSED OFFSET
	int64_t                                            GameStartTime;                                            // 0x00C0(0x0008) (ZeroConstructor, IsPlainOldData)
	uint32_t                                           StartJumpTime;                                            // 0x00C8(0x0004) (ZeroConstructor, IsPlainOldData)
	uint32_t                                           EndJumpTime;                                              // 0x00CC(0x0004) (ZeroConstructor, IsPlainOldData)
	uint32_t                                           PlayerJumpTime;                                           // 0x00D0(0x0004) (ZeroConstructor, IsPlainOldData)
	uint32_t                                           PlayerOpenTime;                                           // 0x00D4(0x0004) (ZeroConstructor, IsPlainOldData)
	uint32_t                                           PlayerLandTime;                                           // 0x00D8(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                PlayerJumpPositionX;                                      // 0x00DC(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                PlayerJumpPositionY;                                      // 0x00E0(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                PlayerJumpPositionZ;                                      // 0x00E4(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                PlaneJumpPositionX;                                       // 0x00E8(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                PlaneJumpPositionY;                                       // 0x00EC(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                PlaneJumpPositionZ;                                       // 0x00F0(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                PlayerLandPositionX;                                      // 0x00F4(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                PlayerLandPositionY;                                      // 0x00F8(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                PlayerLandPositionZ;                                      // 0x00FC(0x0004) (ZeroConstructor, IsPlainOldData)
	uint32_t                                           PlayerLandDistance;                                       // 0x0100(0x0004) (ZeroConstructor, IsPlainOldData)
	uint32_t                                           PlayerSpeedMax1;                                          // 0x0104(0x0004) (ZeroConstructor, IsPlainOldData)
	uint32_t                                           PlayerSpeedMax2;                                          // 0x0108(0x0004) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData04[0x4];                                       // 0x010C(0x0004) MISSED OFFSET
	struct FString                                     GVoiceTeamID;                                             // 0x0110(0x0010) (ZeroConstructor)
	struct FString                                     GVoiceRoomID;                                             // 0x0120(0x0010) (ZeroConstructor)
	int                                                GVoiceTeamMemberID;                                       // 0x0130(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                GVoiceRoomMemberID;                                       // 0x0134(0x0004) (ZeroConstructor, IsPlainOldData)
};

// ScriptStruct Gameplay.ClientJumpFlow
// 0x00A8
struct FClientJumpFlow
{
	int64_t                                            ClientStartTime;                                          // 0x0000(0x0008) (ZeroConstructor, IsPlainOldData)
	TArray<int>                                        MrpcsFlow;                                                // 0x0008(0x0010) (ZeroConstructor)
	struct FString                                     MapName;                                                  // 0x0018(0x0010) (ZeroConstructor)
	int8_t                                             WeatherID;                                                // 0x0028(0x0001) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x7];                                       // 0x0029(0x0007) MISSED OFFSET
	int64_t                                            GameStartTime;                                            // 0x0030(0x0008) (ZeroConstructor, IsPlainOldData)
	uint32_t                                           StartJumpTime;                                            // 0x0038(0x0004) (ZeroConstructor, IsPlainOldData)
	uint32_t                                           EndJumpTime;                                              // 0x003C(0x0004) (ZeroConstructor, IsPlainOldData)
	uint32_t                                           PlayerJumpTime;                                           // 0x0040(0x0004) (ZeroConstructor, IsPlainOldData)
	uint32_t                                           PlayerOpenTime;                                           // 0x0044(0x0004) (ZeroConstructor, IsPlainOldData)
	uint32_t                                           PlayerLandTime;                                           // 0x0048(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                PlayerJumpPositionX;                                      // 0x004C(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                PlayerJumpPositionY;                                      // 0x0050(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                PlayerJumpPositionZ;                                      // 0x0054(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                PlaneJumpPositionX;                                       // 0x0058(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                PlaneJumpPositionY;                                       // 0x005C(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                PlaneJumpPositionZ;                                       // 0x0060(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                PlayerLandPositionX;                                      // 0x0064(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                PlayerLandPositionY;                                      // 0x0068(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                PlayerLandPositionZ;                                      // 0x006C(0x0004) (ZeroConstructor, IsPlainOldData)
	uint32_t                                           PlayerLandDistance;                                       // 0x0070(0x0004) (ZeroConstructor, IsPlainOldData)
	uint32_t                                           PlayerSpeedMax1;                                          // 0x0074(0x0004) (ZeroConstructor, IsPlainOldData)
	uint32_t                                           PlayerSpeedMax2;                                          // 0x0078(0x0004) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData01[0x4];                                       // 0x007C(0x0004) MISSED OFFSET
	struct FString                                     GVoiceTeamID;                                             // 0x0080(0x0010) (ZeroConstructor)
	struct FString                                     GVoiceRoomID;                                             // 0x0090(0x0010) (ZeroConstructor)
	int                                                GVoiceTeamMemberID;                                       // 0x00A0(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                GVoiceRoomMemberID;                                       // 0x00A4(0x0004) (ZeroConstructor, IsPlainOldData)
};

// ScriptStruct Gameplay.GameStartFlow
// 0x01A8
struct FGameStartFlow
{
	struct FString                                     GameSvrId;                                                // 0x0000(0x0010) (ZeroConstructor)
	uint32_t                                           dtEventTime;                                              // 0x0010(0x0004) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x4];                                       // 0x0014(0x0004) MISSED OFFSET
	struct FString                                     GameAppID;                                                // 0x0018(0x0010) (ZeroConstructor)
	struct FString                                     OpenID;                                                   // 0x0028(0x0010) (ZeroConstructor)
	int8_t                                             AreaID;                                                   // 0x0038(0x0001) (ZeroConstructor, IsPlainOldData)
	int8_t                                             PlatID;                                                   // 0x0039(0x0001) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData01[0x6];                                       // 0x003A(0x0006) MISSED OFFSET
	struct FString                                     ZoneID;                                                   // 0x0040(0x0010) (ZeroConstructor)
	uint64_t                                           BattleID;                                                 // 0x0050(0x0008) (ZeroConstructor, IsPlainOldData)
	uint32_t                                           ClientStartTime;                                          // 0x0058(0x0004) (ZeroConstructor, IsPlainOldData)
	int8_t                                             MrpcsFlowcount_;                                          // 0x005C(0x0001) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData02[0x3];                                       // 0x005D(0x0003) MISSED OFFSET
	TArray<int>                                        MrpcsFlow;                                                // 0x0060(0x0010) (ZeroConstructor)
	struct FString                                     UserName;                                                 // 0x0070(0x0010) (ZeroConstructor)
	uint64_t                                           RoleID;                                                   // 0x0080(0x0008) (ZeroConstructor, IsPlainOldData)
	int8_t                                             RoleType;                                                 // 0x0088(0x0001) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData03[0x7];                                       // 0x0089(0x0007) MISSED OFFSET
	struct FString                                     PicUrl;                                                   // 0x0090(0x0010) (ZeroConstructor)
	uint32_t                                           SvrUserMoney1;                                            // 0x00A0(0x0004) (ZeroConstructor, IsPlainOldData)
	uint32_t                                           SvrUserMoney2;                                            // 0x00A4(0x0004) (ZeroConstructor, IsPlainOldData)
	uint32_t                                           SvrUserMoney3;                                            // 0x00A8(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                SvrRoundRank;                                             // 0x00AC(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                SvrRoundRank1;                                            // 0x00B0(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                SvrRoundRank2;                                            // 0x00B4(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                SvrRoundRank3;                                            // 0x00B8(0x0004) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData04[0x4];                                       // 0x00BC(0x0004) MISSED OFFSET
	uint64_t                                           SvrRoleID;                                                // 0x00C0(0x0008) (ZeroConstructor, IsPlainOldData)
	int8_t                                             SvrRoleType;                                              // 0x00C8(0x0001) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData05[0x7];                                       // 0x00C9(0x0007) MISSED OFFSET
	struct FString                                     SvrMapName;                                               // 0x00D0(0x0010) (ZeroConstructor)
	int8_t                                             SvrWeatherid;                                             // 0x00E0(0x0001) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData06[0x7];                                       // 0x00E1(0x0007) MISSED OFFSET
	struct FString                                     SvrItemList;                                              // 0x00E8(0x0010) (ZeroConstructor)
	uint32_t                                           WaitStartTime;                                            // 0x00F8(0x0004) (ZeroConstructor, IsPlainOldData)
	uint32_t                                           WaitEndTime;                                              // 0x00FC(0x0004) (ZeroConstructor, IsPlainOldData)
	struct FString                                     MapName;                                                  // 0x0100(0x0010) (ZeroConstructor)
	int8_t                                             WeatherID;                                                // 0x0110(0x0001) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData07[0x7];                                       // 0x0111(0x0007) MISSED OFFSET
	struct FString                                     ItemList;                                                 // 0x0118(0x0010) (ZeroConstructor)
	int8_t                                             GameType;                                                 // 0x0128(0x0001) (ZeroConstructor, IsPlainOldData)
	int8_t                                             TeamType;                                                 // 0x0129(0x0001) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      AutoMatch;                                                // 0x012A(0x0001) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      playerCount;                                              // 0x012B(0x0001) (ZeroConstructor, IsPlainOldData)
	int8_t                                             TeamID;                                                   // 0x012C(0x0001) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData08[0x3];                                       // 0x012D(0x0003) MISSED OFFSET
	struct FString                                     TeamPlayer1;                                              // 0x0130(0x0010) (ZeroConstructor)
	struct FString                                     TeamPlayer2;                                              // 0x0140(0x0010) (ZeroConstructor)
	struct FString                                     TeamPlayer3;                                              // 0x0150(0x0010) (ZeroConstructor)
	int                                                TeamPlayer1Rank;                                          // 0x0160(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                TeamPlayer2Rank;                                          // 0x0164(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                TeamPlayer3Rank;                                          // 0x0168(0x0004) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      SecGameStartFlowFlowID;                                   // 0x016C(0x0001) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData09[0x3];                                       // 0x016D(0x0003) MISSED OFFSET
	struct FString                                     GVoiceTeamID;                                             // 0x0170(0x0010) (ZeroConstructor)
	struct FString                                     GVoiceRoomID;                                             // 0x0180(0x0010) (ZeroConstructor)
	int                                                GVoiceTeamMemberID;                                       // 0x0190(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                GVoiceRoomMemberID;                                       // 0x0194(0x0004) (ZeroConstructor, IsPlainOldData)
	struct FString                                     MrpcsFlowStr;                                             // 0x0198(0x0010) (ZeroConstructor)
};

// ScriptStruct Gameplay.ClientGameStartFlow
// 0x00B8
struct FClientGameStartFlow
{
	uint32_t                                           ClientStartTime;                                          // 0x0000(0x0004) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x4];                                       // 0x0004(0x0004) MISSED OFFSET
	TArray<int>                                        MrpcsFlow;                                                // 0x0008(0x0010) (ZeroConstructor)
	struct FString                                     MapName;                                                  // 0x0018(0x0010) (ZeroConstructor)
	int8_t                                             WeatherID;                                                // 0x0028(0x0001) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData01[0x7];                                       // 0x0029(0x0007) MISSED OFFSET
	struct FString                                     ItemList;                                                 // 0x0030(0x0010) (ZeroConstructor)
	int8_t                                             TeamType;                                                 // 0x0040(0x0001) (ZeroConstructor, IsPlainOldData)
	int8_t                                             TeamID;                                                   // 0x0041(0x0001) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData02[0x6];                                       // 0x0042(0x0006) MISSED OFFSET
	struct FString                                     TeamPlayer1;                                              // 0x0048(0x0010) (ZeroConstructor)
	struct FString                                     TeamPlayer2;                                              // 0x0058(0x0010) (ZeroConstructor)
	struct FString                                     TeamPlayer3;                                              // 0x0068(0x0010) (ZeroConstructor)
	unsigned char                                      SecGameStartFlowFlowID;                                   // 0x0078(0x0001) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData03[0x7];                                       // 0x0079(0x0007) MISSED OFFSET
	struct FString                                     GVoiceTeamID;                                             // 0x0080(0x0010) (ZeroConstructor)
	struct FString                                     GVoiceRoomID;                                             // 0x0090(0x0010) (ZeroConstructor)
	int                                                GVoiceTeamMemberID;                                       // 0x00A0(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                GVoiceRoomMemberID;                                       // 0x00A4(0x0004) (ZeroConstructor, IsPlainOldData)
	TArray<unsigned char>                              MrpcsFlowData;                                            // 0x00A8(0x0010) (ZeroConstructor)
};

// ScriptStruct Gameplay.VehicleSpotDebugData
// 0x0038
struct FVehicleSpotDebugData
{
	struct FString                                     VehicleSpotName;                                          // 0x0000(0x0010) (ZeroConstructor)
	TEnumAsByte<ESpotType>                             SpotType;                                                 // 0x0010(0x0001) (ZeroConstructor, IsPlainOldData)
	TEnumAsByte<ESpotGroupType>                        SpotGroupType;                                            // 0x0011(0x0001) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x6];                                       // 0x0012(0x0006) MISSED OFFSET
	struct FString                                     VehiclePath;                                              // 0x0018(0x0010) (ZeroConstructor)
	float                                              VehicleLocationX;                                         // 0x0028(0x0004) (ZeroConstructor, IsPlainOldData)
	float                                              VehicleLocationY;                                         // 0x002C(0x0004) (ZeroConstructor, IsPlainOldData)
	float                                              VehicleLocationZ;                                         // 0x0030(0x0004) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData01[0x4];                                       // 0x0034(0x0004) MISSED OFFSET
};

// ScriptStruct Gameplay.SpotCookSpreadOutData
// 0x0018
struct FSpotCookSpreadOutData
{
	unsigned char                                      UnknownData00[0x18];                                      // 0x0000(0x0018) MISSED OFFSET
};

// ScriptStruct Gameplay.SpotCookSpreadParam
// 0x0024
struct FSpotCookSpreadParam
{
	int                                                SpreadSpotNumMin;                                         // 0x0000(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	int                                                SpreadSpotNumMax;                                         // 0x0004(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	bool                                               bDivideIntoEqualParts;                                    // 0x0008(0x0001) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x3];                                       // 0x0009(0x0003) MISSED OFFSET
	float                                              SpreadRadiusMin;                                          // 0x000C(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	float                                              SpreadRadiusMax;                                          // 0x0010(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	bool                                               bTraceGroundHeight;                                       // 0x0014(0x0001) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData01[0x3];                                       // 0x0015(0x0003) MISSED OFFSET
	float                                              TraceEndOffset;                                           // 0x0018(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	float                                              TraceBeginOffset;                                         // 0x001C(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	bool                                               bTraceGroundNormal;                                       // 0x0020(0x0001) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	bool                                               bIncludeSelf;                                             // 0x0021(0x0001) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData02[0x2];                                       // 0x0022(0x0002) MISSED OFFSET
};

// ScriptStruct Gameplay.CharacterShieldAnimData
// 0x00D0
struct FCharacterShieldAnimData
{
	TEnumAsByte<ECharacterShieldAnimType>              AnimType;                                                 // 0x0000(0x0001) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x7];                                       // 0x0001(0x0007) MISSED OFFSET
	struct FName                                       AnimTypeName;                                             // 0x0008(0x0008) (Edit, BlueprintVisible, BlueprintReadOnly, ZeroConstructor, EditConst, IsPlainOldData)
	struct FChararacterPoseAnimData                    PoseAnim_Stand;                                           // 0x0010(0x0040) (Edit, BlueprintVisible, DisableEditOnInstance, IsPlainOldData)
	struct FChararacterPoseAnimData                    PoseAnim_Crouch;                                          // 0x0050(0x0040) (Edit, BlueprintVisible, DisableEditOnInstance, IsPlainOldData)
	struct FChararacterPoseAnimData                    PoseAnim_Prone;                                           // 0x0090(0x0040) (Edit, BlueprintVisible, DisableEditOnInstance, IsPlainOldData)
};

// ScriptStruct Gameplay.CharAdditionalWeaponSwitchAnimAsynLoadParam
// 0x0020
struct FCharAdditionalWeaponSwitchAnimAsynLoadParam
{
	unsigned char                                      UnknownData00[0x20];                                      // 0x0000(0x0020) MISSED OFFSET
};

// ScriptStruct Gameplay.CharacterAnimStartAsynLoadParam
// 0x0002
struct FCharacterAnimStartAsynLoadParam
{
	TEnumAsByte<ECharacterAnimTypeAsynLoaded>          AnimType;                                                 // 0x0000(0x0001) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	TEnumAsByte<ECharacterViewType>                    CharacterViewType;                                        // 0x0001(0x0001) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
};

// ScriptStruct Gameplay.CharacterAnimAsynLoadCompleteParam
// 0x0048
struct FCharacterAnimAsynLoadCompleteParam
{
	TEnumAsByte<ECharacterAnimTypeAsynLoaded>          AnimTypeAsynLoaded;                                       // 0x0000(0x0001) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x7];                                       // 0x0001(0x0007) MISSED OFFSET
	struct FString                                     AnimsCatorgeryName;                                       // 0x0008(0x0010) (Edit, BlueprintVisible, ZeroConstructor)
	TEnumAsByte<ECharacterViewType>                    CharacterViewType;                                        // 0x0018(0x0001) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData01[0x7];                                       // 0x0019(0x0007) MISSED OFFSET
	unsigned char                                      UnknownData02[0x28];                                      // 0x0019(0x0028) UNKNOWN PROPERTY: SoftObjectProperty Gameplay.CharacterAnimAsynLoadCompleteParam.SoftPtrAnimation
};

// ScriptStruct Gameplay.VehCharAnimTypeMatchInfo
// 0x0020 (0x0028 - 0x0008)
struct FVehCharAnimTypeMatchInfo : public FTableRowBase
{
	TEnumAsByte<ECharacterVehicleAnimType>             VehAnimType;                                              // 0x0008(0x0001) (Edit, BlueprintVisible, ZeroConstructor, DisableEditOnInstance, IsPlainOldData)
	unsigned char                                      UnknownData00[0x3];                                       // 0x0009(0x0003) MISSED OFFSET
	int                                                IsDriver;                                                 // 0x000C(0x0004) (Edit, BlueprintVisible, ZeroConstructor, DisableEditOnInstance, IsPlainOldData)
	int                                                hasWeapon;                                                // 0x0010(0x0004) (Edit, BlueprintVisible, ZeroConstructor, DisableEditOnInstance, IsPlainOldData)
	unsigned char                                      UnknownData01[0x4];                                       // 0x0014(0x0004) MISSED OFFSET
	TArray<class UClass*>                              AnimClass;                                                // 0x0018(0x0010) (Edit, BlueprintVisible, ZeroConstructor, DisableEditOnInstance)
};

// ScriptStruct Gameplay.VehicleAvatarUsageData
// 0x0034
struct FVehicleAvatarUsageData
{
	int                                                VehicleAvatarUsageTimes;                                  // 0x0000(0x0004) (BlueprintVisible, BlueprintReadOnly, ZeroConstructor, IsPlainOldData)
	float                                              VehicleAvatarDriveDuration;                               // 0x0004(0x0004) (BlueprintVisible, BlueprintReadOnly, ZeroConstructor, IsPlainOldData)
	int                                                VehicleAvatarSwitchTimes;                                 // 0x0008(0x0004) (BlueprintVisible, BlueprintReadOnly, ZeroConstructor, IsPlainOldData)
	int                                                VehicleAvatarKillActorTimes;                              // 0x000C(0x0004) (BlueprintVisible, BlueprintReadOnly, ZeroConstructor, IsPlainOldData)
	int                                                VehicleAvatarDestoryedTimes;                              // 0x0010(0x0004) (BlueprintVisible, BlueprintReadOnly, ZeroConstructor, IsPlainOldData)
	int                                                VehicleAvatarNoFuelTimes;                                 // 0x0014(0x0004) (BlueprintVisible, BlueprintReadOnly, ZeroConstructor, IsPlainOldData)
	int                                                VehicleAvatarAddFuelTimes;                                // 0x0018(0x0004) (BlueprintVisible, BlueprintReadOnly, ZeroConstructor, IsPlainOldData)
	int                                                VehicleAvatarTurnOversTimes;                              // 0x001C(0x0004) (BlueprintVisible, BlueprintReadOnly, ZeroConstructor, IsPlainOldData)
	int                                                VehicleAvatarWheelDestoryedTimes;                         // 0x0020(0x0004) (BlueprintVisible, BlueprintReadOnly, ZeroConstructor, IsPlainOldData)
	int                                                VehicleAvatarKillActorUseWeaponsTimes;                    // 0x0024(0x0004) (BlueprintVisible, BlueprintReadOnly, ZeroConstructor, IsPlainOldData)
	int                                                VehicleAvatarBeKillUseWeaponsTimes;                       // 0x0028(0x0004) (BlueprintVisible, BlueprintReadOnly, ZeroConstructor, IsPlainOldData)
	int                                                VehicleAvatarBeKillUseGrenadeTimes;                       // 0x002C(0x0004) (BlueprintVisible, BlueprintReadOnly, ZeroConstructor, IsPlainOldData)
	int                                                VehicleAvatarExplodeKillActorTimes;                       // 0x0030(0x0004) (BlueprintVisible, BlueprintReadOnly, ZeroConstructor, IsPlainOldData)
};

// ScriptStruct Gameplay.VehicleGlobalInfoData
// 0x0060
struct FVehicleGlobalInfoData
{
	int                                                RefreshNum;                                               // 0x0000(0x0004) (BlueprintVisible, BlueprintReadOnly, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x4];                                       // 0x0004(0x0004) MISSED OFFSET
	TMap<int, int>                                     RefreshVehicleMap;                                        // 0x0008(0x0050) (BlueprintVisible, BlueprintReadOnly, ZeroConstructor)
	int                                                UseNum;                                                   // 0x0058(0x0004) (BlueprintVisible, BlueprintReadOnly, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData01[0x4];                                       // 0x005C(0x0004) MISSED OFFSET
};

// ScriptStruct Gameplay.AIScriptWeightInfo
// 0x0068
struct FAIScriptWeightInfo
{
	int                                                Ret;                                                      // 0x0000(0x0004) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x4];                                       // 0x0004(0x0004) MISSED OFFSET
	struct FString                                     Msg;                                                      // 0x0008(0x0010) (ZeroConstructor)
	TMap<int, int>                                     weight;                                                   // 0x0018(0x0050) (ZeroConstructor)
};

// ScriptStruct Gameplay.DSAIStrategyDeliverInstruction
// 0x0010
struct FDSAIStrategyDeliverInstruction
{
	uint64_t                                           UID;                                                      // 0x0000(0x0008) (ZeroConstructor, IsPlainOldData)
	int                                                TeamID;                                                   // 0x0008(0x0004) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      Priority;                                                 // 0x000C(0x0001) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      Type;                                                     // 0x000D(0x0001) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      Num;                                                      // 0x000E(0x0001) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      Level;                                                    // 0x000F(0x0001) (ZeroConstructor, IsPlainOldData)
};

// ScriptStruct Gameplay.DSAIStrategyInfo
// 0x0038
struct FDSAIStrategyInfo
{
	int                                                ReturnValue;                                              // 0x0000(0x0004) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x4];                                       // 0x0004(0x0004) MISSED OFFSET
	struct FString                                     Message;                                                  // 0x0008(0x0010) (ZeroConstructor)
	int                                                FlowID;                                                   // 0x0018(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                WaveId;                                                   // 0x001C(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                NextRequestTime;                                          // 0x0020(0x0004) (ZeroConstructor, IsPlainOldData)
	bool                                               IsMLAIEnabled;                                            // 0x0024(0x0001) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData01[0x3];                                       // 0x0025(0x0003) MISSED OFFSET
	TArray<struct FDSAIStrategyDeliverInstruction>     Instructions;                                             // 0x0028(0x0010) (ZeroConstructor)
};

// ScriptStruct Gameplay.DSAIDropItem
// 0x0020
struct FDSAIDropItem
{
	uint64_t                                           UID;                                                      // 0x0000(0x0008) (ZeroConstructor, IsPlainOldData)
	int                                                Time;                                                     // 0x0008(0x0004) (ZeroConstructor, IsPlainOldData)
	int8_t                                             hlv;                                                      // 0x000C(0x0001) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x3];                                       // 0x000D(0x0003) MISSED OFFSET
	int                                                Num;                                                      // 0x0010(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                FlowID;                                                   // 0x0014(0x0004) (ZeroConstructor, IsPlainOldData)
	int8_t                                             ismidsuperai;                                             // 0x0018(0x0001) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData01[0x3];                                       // 0x0019(0x0003) MISSED OFFSET
	int                                                WaveId;                                                   // 0x001C(0x0004) (ZeroConstructor, IsPlainOldData)
};

// ScriptStruct Gameplay.DSSuperAIDropItem
// 0x0010
struct FDSSuperAIDropItem
{
	uint64_t                                           UID;                                                      // 0x0000(0x0008) (ZeroConstructor, IsPlainOldData)
	int8_t                                             ailv;                                                     // 0x0008(0x0001) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x7];                                       // 0x0009(0x0007) MISSED OFFSET
};

// ScriptStruct Gameplay.DSAIDropInfo
// 0x0058
struct FDSAIDropInfo
{
	uint64_t                                           BattleID;                                                 // 0x0000(0x0008) (ZeroConstructor, IsPlainOldData)
	int                                                nts;                                                      // 0x0008(0x0004) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x4];                                       // 0x000C(0x0004) MISSED OFFSET
	TArray<struct FDSAIDropItem>                       ais;                                                      // 0x0010(0x0010) (ZeroConstructor)
	int8_t                                             superaicandidate;                                         // 0x0020(0x0001) (ZeroConstructor, IsPlainOldData)
	int8_t                                             hassuperais;                                              // 0x0021(0x0001) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData01[0x6];                                       // 0x0022(0x0006) MISSED OFFSET
	TArray<struct FDSSuperAIDropItem>                  superais;                                                 // 0x0028(0x0010) (ZeroConstructor)
	TArray<struct FDSSuperAIDropItem>                  superailvchange;                                          // 0x0038(0x0010) (ZeroConstructor)
	TArray<struct FDSSuperAIDropItem>                  initmidsuperais;                                          // 0x0048(0x0010) (ZeroConstructor)
};

// ScriptStruct Gameplay.SpawnItemStat
// 0x0040
struct FSpawnItemStat
{
	struct FString                                     ItemCategory;                                             // 0x0000(0x0010) (ZeroConstructor)
	struct FString                                     ItemValue;                                                // 0x0010(0x0010) (ZeroConstructor)
	int                                                Together;                                                 // 0x0020(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                Count;                                                    // 0x0024(0x0004) (ZeroConstructor, IsPlainOldData)
	struct FString                                     TriggerName;                                              // 0x0028(0x0010) (ZeroConstructor)
	int                                                SpotGroupType;                                            // 0x0038(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                SpotType;                                                 // 0x003C(0x0004) (ZeroConstructor, IsPlainOldData)
};

// ScriptStruct Gameplay.HomeOpData
// 0x000C
struct FHomeOpData
{
	int                                                X;                                                        // 0x0000(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                Y;                                                        // 0x0004(0x0004) (ZeroConstructor, IsPlainOldData)
	uint32_t                                           OPType;                                                   // 0x0008(0x0004) (ZeroConstructor, IsPlainOldData)
};

// ScriptStruct Gameplay.ClientReportMsg
// 0x0028
struct FClientReportMsg
{
	int                                                FrameNum;                                                 // 0x0000(0x0004) (Edit, BlueprintVisible, BlueprintReadOnly, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x4];                                       // 0x0004(0x0004) MISSED OFFSET
	struct FString                                     MsgStr;                                                   // 0x0008(0x0010) (Edit, BlueprintVisible, BlueprintReadOnly, ZeroConstructor)
	struct FString                                     ExtraMsgStr;                                              // 0x0018(0x0010) (Edit, BlueprintVisible, BlueprintReadOnly, ZeroConstructor)
};

// ScriptStruct Gameplay.MyriapodVehAnimList
// 0x00E8
struct FMyriapodVehAnimList
{
	unsigned char                                      UnknownData00[0x8];                                       // 0x0000(0x0008) MISSED OFFSET
	class UAnimationAsset*                             idle;                                                     // 0x0008(0x0008) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	class UAnimationAsset*                             Idle2;                                                    // 0x0010(0x0008) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	class UAnimationAsset*                             Graze;                                                    // 0x0018(0x0008) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	class UAnimationAsset*                             LieDown;                                                  // 0x0020(0x0008) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	class UAnimationAsset*                             BS_Movement;                                              // 0x0028(0x0008) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	class UAnimationAsset*                             BS_HeadYawAdditive;                                       // 0x0030(0x0008) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	class UAnimationAsset*                             BS_TureStart;                                             // 0x0038(0x0008) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	class UAnimationAsset*                             BS_TurnLoop;                                              // 0x0040(0x0008) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	class UAnimationAsset*                             BS_TurnEnd;                                               // 0x0048(0x0008) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	class UAnimationAsset*                             BS_JumpStart;                                             // 0x0050(0x0008) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	class UAnimationAsset*                             BS_JumpFalling;                                           // 0x0058(0x0008) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	class UAnimationAsset*                             BS_JumpFallingLoop;                                       // 0x0060(0x0008) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	class UAnimationAsset*                             BS_JumpLand;                                              // 0x0068(0x0008) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	class UAnimationAsset*                             MaxSpeedChangeAdditive;                                   // 0x0070(0x0008) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	class UAnimationAsset*                             BS_Swim;                                                  // 0x0078(0x0008) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	class UAnimationAsset*                             BS_HurtMovement;                                          // 0x0080(0x0008) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	class UAnimationAsset*                             Montage_lowBrake;                                         // 0x0088(0x0008) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	class UAnimationAsset*                             Montage_highBrake;                                        // 0x0090(0x0008) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	class UAnimationAsset*                             Montage_GroundF;                                          // 0x0098(0x0008) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	class UAnimationAsset*                             Montage_GroundB;                                          // 0x00A0(0x0008) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	class UAnimationAsset*                             Montage_GroundL;                                          // 0x00A8(0x0008) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	class UAnimationAsset*                             Montage_GroundR;                                          // 0x00B0(0x0008) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	class UAnimationAsset*                             Montage_GetUpF;                                           // 0x00B8(0x0008) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	class UAnimationAsset*                             Montage_GetUpB;                                           // 0x00C0(0x0008) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	class UAnimationAsset*                             Montage_GetUpL;                                           // 0x00C8(0x0008) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	class UAnimationAsset*                             Montage_GetUpR;                                           // 0x00D0(0x0008) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	class UAnimationAsset*                             Montage_IdleShock;                                        // 0x00D8(0x0008) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	class UAnimationAsset*                             Montage_Spook;                                            // 0x00E0(0x0008) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
};

// ScriptStruct Gameplay.UAEWindowPackageData
// 0x0060
struct FUAEWindowPackageData
{
	TWeakObjectPtr<class AUAEHouseActor>               HouseActor;                                               // 0x0000(0x0008) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x8];                                       // 0x0008(0x0008) MISSED OFFSET
	struct FUAEWindowRepData                           WindowData;                                               // 0x0010(0x0050)
};

// ScriptStruct Gameplay.UGCTeamDeathItemListTable
// 0x0010
struct FUGCTeamDeathItemListTable
{
	TArray<struct FUGCTeamDeathItemList>               ItemTable;                                                // 0x0000(0x0010) (Edit, BlueprintVisible, BlueprintReadOnly, ZeroConstructor)
};

// ScriptStruct Gameplay.OnePlayerClientWeaponShootReport
// 0x0020
struct FOnePlayerClientWeaponShootReport
{
	struct FString                                     PlayerUID;                                                // 0x0000(0x0010) (ZeroConstructor)
	TArray<struct FClientWeaponShootReportData>        AllWeaponShootDataList;                                   // 0x0010(0x0010) (ZeroConstructor)
};

// ScriptStruct Gameplay.TotalClientWeaponShootReport
// 0x0020
struct FTotalClientWeaponShootReport
{
	struct FString                                     GameNumber;                                               // 0x0000(0x0010) (ZeroConstructor)
	TArray<struct FOnePlayerClientWeaponShootReport>   TotalClientWeaponShootReport;                             // 0x0010(0x0010) (ZeroConstructor)
};

// ScriptStruct Gameplay.RealTimePlayerClientWeaponShootReporter
// 0x0050
struct FRealTimePlayerClientWeaponShootReporter
{
	unsigned char                                      UnknownData00[0x50];                                      // 0x0000(0x0050) MISSED OFFSET
};

// ScriptStruct Gameplay.WeaponShootBulletHitItemData
// 0x0030
struct FWeaponShootBulletHitItemData
{
	struct FItemDefineID                               WeaponID;                                                 // 0x0000(0x0018)
	uint32_t                                           ShootID;                                                  // 0x0018(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                PelletID;                                                 // 0x001C(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                HitPos;                                                   // 0x0020(0x0004) (ZeroConstructor, IsPlainOldData)
	TWeakObjectPtr<class AActor>                       HitTarget;                                                // 0x0024(0x0008) (ZeroConstructor, IsPlainOldData)
	float                                              HitTime;                                                  // 0x002C(0x0004) (ZeroConstructor, IsPlainOldData)
};

// ScriptStruct Gameplay.WeaponShootItemData
// 0x0048
struct FWeaponShootItemData
{
	struct FItemDefineID                               WeaponID;                                                 // 0x0000(0x0018)
	unsigned char                                      shootType;                                                // 0x0018(0x0001) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x3];                                       // 0x0019(0x0003) MISSED OFFSET
	float                                              ShootTime;                                                // 0x001C(0x0004) (ZeroConstructor, IsPlainOldData)
	struct FVector                                     ShootTimePlayerPos;                                       // 0x0020(0x000C) (IsPlainOldData)
	uint32_t                                           ShootID;                                                  // 0x002C(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                PelletID;                                                 // 0x0030(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                HitPos;                                                   // 0x0034(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                ShootRange;                                               // 0x0038(0x0004) (ZeroConstructor, IsPlainOldData)
	TWeakObjectPtr<class AActor>                       AutoAimTarget;                                            // 0x003C(0x0008) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData01[0x4];                                       // 0x0044(0x0004) MISSED OFFSET
};

// ScriptStruct Gameplay.DamageReport
// 0x0078
struct FDamageReport
{
	struct FString                                     CauseDayTime;                                             // 0x0000(0x0010) (ZeroConstructor)
	unsigned char                                      DamageType;                                               // 0x0010(0x0001) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x7];                                       // 0x0011(0x0007) MISSED OFFSET
	struct FString                                     CauserPlayerName;                                         // 0x0018(0x0010) (ZeroConstructor)
	TArray<unsigned char>                              CauserPlayerStates;                                       // 0x0028(0x0010) (ZeroConstructor)
	int8_t                                             CauserTeamID;                                             // 0x0038(0x0001) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData01[0x7];                                       // 0x0039(0x0007) MISSED OFFSET
	struct FString                                     VictimPlayerName;                                         // 0x0040(0x0010) (ZeroConstructor)
	TArray<unsigned char>                              VictimPlayerStates;                                       // 0x0050(0x0010) (ZeroConstructor)
	int8_t                                             VictimTeamID;                                             // 0x0060(0x0001) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData02[0x3];                                       // 0x0061(0x0003) MISSED OFFSET
	float                                              DamageAmount;                                             // 0x0064(0x0004) (ZeroConstructor, IsPlainOldData)
	float                                              LeftHealth;                                               // 0x0068(0x0004) (ZeroConstructor, IsPlainOldData)
	float                                              LeftBreath;                                               // 0x006C(0x0004) (ZeroConstructor, IsPlainOldData)
	bool                                               bTriggerGoToLastBreath;                                   // 0x0070(0x0001) (ZeroConstructor, IsPlainOldData)
	bool                                               bTriggerGoToDie;                                          // 0x0071(0x0001) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData03[0x6];                                       // 0x0072(0x0006) MISSED OFFSET
};

// ScriptStruct Gameplay.OnePlayerDamageReport
// 0x0020
struct FOnePlayerDamageReport
{
	struct FString                                     PlayerUID;                                                // 0x0000(0x0010) (ZeroConstructor)
	TArray<struct FDamageReport>                       DamageReportList;                                         // 0x0010(0x0010) (ZeroConstructor)
};

// ScriptStruct Gameplay.TotalDamageReport
// 0x0020
struct FTotalDamageReport
{
	struct FString                                     GameNumber;                                               // 0x0000(0x0010) (ZeroConstructor)
	TArray<struct FOnePlayerDamageReport>              TotalDamageRecord;                                        // 0x0010(0x0010) (ZeroConstructor)
};

// ScriptStruct Gameplay.RealTimeDamageReporter
// 0x0050
struct FRealTimeDamageReporter
{
	unsigned char                                      UnknownData00[0x50];                                      // 0x0000(0x0050) MISSED OFFSET
};

// ScriptStruct Gameplay.RealTimePlayerDamageData
// 0x0020
struct FRealTimePlayerDamageData
{
	unsigned char                                      UnknownData00[0x20];                                      // 0x0000(0x0020) MISSED OFFSET
};

// ScriptStruct Gameplay.WeaponReport
// 0x0030
struct FWeaponReport
{
	int                                                WeaponID;                                                 // 0x0000(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                FireCount;                                                // 0x0004(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                HitCount;                                                 // 0x0008(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                KillCount;                                                // 0x000C(0x0004) (ZeroConstructor, IsPlainOldData)
	float                                              TotalDamage;                                              // 0x0010(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                TotalOwnTime;                                             // 0x0014(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                TotalUseTime;                                             // 0x0018(0x0004) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x4];                                       // 0x001C(0x0004) MISSED OFFSET
	TArray<struct FHitFlow>                            HitFlow;                                                  // 0x0020(0x0010) (ZeroConstructor)
};

// ScriptStruct Gameplay.OnePlayerWeapon
// 0x0030
struct FOnePlayerWeapon
{
	struct FString                                     PlayerID;                                                 // 0x0000(0x0010) (ZeroConstructor)
	TArray<struct FWeaponReport>                       Weapons;                                                  // 0x0010(0x0010) (ZeroConstructor)
	struct FFlareGunReport                             FlareGunReport;                                           // 0x0020(0x0010)
};

// ScriptStruct Gameplay.TotalWeaponReport
// 0x0028
struct FTotalWeaponReport
{
	struct FString                                     BattleID;                                                 // 0x0000(0x0010) (ZeroConstructor)
	int                                                BattleMode;                                               // 0x0010(0x0004) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x4];                                       // 0x0014(0x0004) MISSED OFFSET
	TArray<struct FOnePlayerWeapon>                    TotalWeaponRecord;                                        // 0x0018(0x0010) (ZeroConstructor)
};

// ScriptStruct Gameplay.WeatherLevelInfo
// 0x0020
struct FWeatherLevelInfo
{
	int                                                WeatherID;                                                // 0x0000(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x4];                                       // 0x0004(0x0004) MISSED OFFSET
	struct FString                                     WeatherLevelName;                                         // 0x0008(0x0010) (Edit, BlueprintVisible, ZeroConstructor)
	float                                              WeatherTime;                                              // 0x0018(0x0004) (BlueprintVisible, BlueprintReadOnly, ZeroConstructor, IsPlainOldData)
	int                                                WeatherSyncCount;                                         // 0x001C(0x0004) (BlueprintVisible, BlueprintReadOnly, ZeroConstructor, IsPlainOldData)
};

}

