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

// Enum Client.ELowMemoryGCLevel
enum class ELowMemoryGCLevel : uint8_t
{
	ELowMemoryGCLevel__NoGC        = 0,
	ELowMemoryGCLevel__FreeUnusedAndCache = 1,
	ELowMemoryGCLevel__PendingCrash = 2,
	ELowMemoryGCLevel__ELowMemoryGCLevel_MAX = 3
};


// Enum Client.EDynaCanvasPanelAutoLoadType
enum class EDynaCanvasPanelAutoLoadType : uint8_t
{
	EDynaCanvasPanelAutoLoadType__Sync = 0,
	EDynaCanvasPanelAutoLoadType__ASync = 1,
	EDynaCanvasPanelAutoLoadType__EDynaCanvasPanelAutoLoadType_MAX = 2
};


// Enum Client.EImageExSourceType
enum class EImageExSourceType : uint8_t
{
	EImageExSourceType__Auto       = 0,
	EImageExSourceType__Game       = 1,
	EImageExSourceType__Disk       = 2,
	EImageExSourceType__Web        = 3,
	EImageExSourceType__EImageExSourceType_MAX = 4
};


// Enum Client.EReuseFallOverscrollState
enum class EReuseFallOverscrollState : uint8_t
{
	EReuseFallOverscrollState__RFOS_None = 0,
	EReuseFallOverscrollState__RFOS_Top = 1,
	EReuseFallOverscrollState__RFOS_Bottom = 2,
	EReuseFallOverscrollState__RFOS_MAX = 3
};


// Enum Client.EReuseListJumpStyle
enum class EReuseListJumpStyle : uint8_t
{
	EReuseListJumpStyle__Middle    = 0,
	EReuseListJumpStyle__Begin     = 1,
	EReuseListJumpStyle__End       = 2,
	EReuseListJumpStyle__EReuseListJumpStyle_MAX = 3
};


// Enum Client.EReuseListOverscrollState
enum class EReuseListOverscrollState : uint8_t
{
	EReuseListOverscrollState__None = 0,
	EReuseListOverscrollState__Top = 1,
	EReuseListOverscrollState__Bottom = 2,
	EReuseListOverscrollState__EReuseListOverscrollState_MAX = 3
};


// Enum Client.EReuseListStyle
enum class EReuseListStyle : uint8_t
{
	EReuseListStyle__Vertical      = 0,
	EReuseListStyle__Horizontal    = 1,
	EReuseListStyle__VerticalGrid  = 2,
	EReuseListStyle__HorizontalGrid = 3,
	EReuseListStyle__EReuseListStyle_MAX = 4
};


// Enum Client.EReuseListSortZOrder
enum class EReuseListSortZOrder : uint8_t
{
	EReuseListSortZOrder__None     = 0,
	EReuseListSortZOrder__Ascend   = 1,
	EReuseListSortZOrder__Descend  = 2,
	EReuseListSortZOrder__EReuseListSortZOrder_MAX = 3
};


// Enum Client.EReuseListGridAlign
enum class EReuseListGridAlign : uint8_t
{
	EReuseListGridAlign__Default   = 0,
	EReuseListGridAlign__Middle    = 1,
	EReuseListGridAlign__EReuseListGridAlign_MAX = 2
};


// Enum Client.EReuseListNotFullAlignStyle
enum class EReuseListNotFullAlignStyle : uint8_t
{
	EReuseListNotFullAlignStyle__Start = 0,
	EReuseListNotFullAlignStyle__Middle = 1,
	EReuseListNotFullAlignStyle__End = 2,
	EReuseListNotFullAlignStyle__EReuseListNotFullAlignStyle_MAX = 3
};


// Enum Client.EReuseListDiffStyle
enum class EReuseListDiffStyle : uint8_t
{
	EReuseListDiffStyle__Vertical  = 0,
	EReuseListDiffStyle__Horizontal = 1,
	EReuseListDiffStyle__EReuseListDiffStyle_MAX = 2
};


// Enum Client.EReuseListDiffNotFullAlignStyle
enum class EReuseListDiffNotFullAlignStyle : uint8_t
{
	EReuseListDiffNotFullAlignStyle__Start = 0,
	EReuseListDiffNotFullAlignStyle__Middle = 1,
	EReuseListDiffNotFullAlignStyle__End = 2,
	EReuseListDiffNotFullAlignStyle__EReuseListDiffNotFullAlignStyle_MAX = 3
};


// Enum Client.EReuseListSpOverscrollState
enum class EReuseListSpOverscrollState : uint8_t
{
	EReuseListSpOverscrollState__None = 0,
	EReuseListSpOverscrollState__Top = 1,
	EReuseListSpOverscrollState__Bottom = 2,
	EReuseListSpOverscrollState__EReuseListSpOverscrollState_MAX = 3
};


// Enum Client.EReuseListSpStyle
enum class EReuseListSpStyle : uint8_t
{
	EReuseListSpStyle__Vertical    = 0,
	EReuseListSpStyle__Horizontal  = 1,
	EReuseListSpStyle__EReuseListSpStyle_MAX = 2
};


// Enum Client.EReuseListSpNotFullAlignStyle
enum class EReuseListSpNotFullAlignStyle : uint8_t
{
	EReuseListSpNotFullAlignStyle__Start = 0,
	EReuseListSpNotFullAlignStyle__Middle = 1,
	EReuseListSpNotFullAlignStyle__End = 2,
	EReuseListSpNotFullAlignStyle__EReuseListSpNotFullAlignStyle_MAX = 3
};


// Enum Client.EReuseMapContentType
enum class EReuseMapContentType : uint8_t
{
	EReuseMapContentType__Auto     = 0,
	EReuseMapContentType__Custom   = 1,
	EReuseMapContentType__EReuseMapContentType_MAX = 2
};


// Enum Client.EReuseMapOverDragType
enum class EReuseMapOverDragType : uint8_t
{
	EReuseMapOverDragType__Circle  = 0,
	EReuseMapOverDragType__Rect    = 1,
	EReuseMapOverDragType__RectContent = 2,
	EReuseMapOverDragType__EReuseMapOverDragType_MAX = 3
};


// Enum Client.EBPCTarget
enum class EBPCTarget : uint8_t
{
	BPC_UI                         = 0,
	BPC_Module                     = 1,
	BPC_MAX                        = 2
};


// Enum Client.EBLEFunctionID
enum class EBLEFunctionID : uint8_t
{
	EBLEFunctionID__None           = 0,
	EBLEFunctionID__Move           = 1,
	EBLEFunctionID__Jump           = 2,
	EBLEFunctionID__Crouch         = 3,
	EBLEFunctionID__Creep          = 4,
	EBLEFunctionID__Sprint         = 5,
	EBLEFunctionID__Turn           = 6,
	EBLEFunctionID__OpenScope      = 7,
	EBLEFunctionID__Fire           = 8,
	EBLEFunctionID__Load           = 9,
	EBLEFunctionID__SwitchFireType = 10,
	EBLEFunctionID__OpenOrCloseMap = 11,
	EBLEFunctionID__OpenSettingUI  = 12,
	EBLEFunctionID__TakeOrCollapseWeapon1 = 13,
	EBLEFunctionID__TakeOrCollapseWeapon2 = 14,
	EBLEFunctionID__SwithGrenadeThrowType = 15,
	EBLEFunctionID__OpenOrCloseDoor = 16,
	EBLEFunctionID__AutoRun        = 17,
	EBLEFunctionID__SwithThrowingObjects = 18,
	EBLEFunctionID__UseCurrentDrug = 19,
	EBLEFunctionID__SwimUp         = 20,
	EBLEFunctionID__SwimDown       = 21,
	EBLEFunctionID__DriveForward   = 22,
	EBLEFunctionID__BrakeOrBackForward = 23,
	EBLEFunctionID__DriveLeft      = 24,
	EBLEFunctionID__DriveRight     = 25,
	EBLEFunctionID__DriveUp        = 26,
	EBLEFunctionID__DriveDown      = 27,
	EBLEFunctionID__GetOffCar      = 28,
	EBLEFunctionID__ChangeSeat     = 29,
	EBLEFunctionID__EjectSpeedUp   = 30,
	EBLEFunctionID__Whistle        = 31,
	EBLEFunctionID__ExtandOrShrinkHead = 32,
	EBLEFunctionID__Parachute      = 33,
	EBLEFunctionID__OpenParachute  = 34,
	EBLEFunctionID__UsePistol      = 35,
	EBLEFunctionID__LeftHead       = 36,
	EBLEFunctionID__RightHead      = 37,
	EBLEFunctionID__GetOnCar       = 38,
	EBLEFunctionID__LittleEye      = 39,
	EBLEFunctionID__OpenOrCloseBag = 40,
	EBLEFunctionID__OpenBox        = 41,
	EBLEFunctionID__PickUpFirst    = 42,
	EBLEFunctionID__DriveCar       = 43,
	EBLEFunctionID__OpenList       = 44,
	EBLEFunctionID__MaxFuncID      = 45,
	EBLEFunctionID__EBLEFunctionID_MAX = 46
};


// Enum Client.EActionStateType
enum class EActionStateType : uint8_t
{
	EActionState_None              = 0,
	EActionState_AddAction         = 1,
	EActionState_StartAction       = 2,
	EActionState_EndAction         = 3,
	EActionState_DeleteAction      = 4,
	EActionState_MAX               = 5
};


// Enum Client.ECOSResourceUpdateType
enum class ECOSResourceUpdateType : uint8_t
{
	ECOSResourceUpdateType__None   = 0,
	ECOSResourceUpdateType__BinDiff = 1,
	ECOSResourceUpdateType__Full   = 2,
	ECOSResourceUpdateType__ECOSResourceUpdateType_MAX = 3
};


// Enum Client.ECOSResourceErrorCode
enum class ECOSResourceErrorCode : uint8_t
{
	ECOSResourceErrorCode__None    = 0,
	ECOSResourceErrorCode__DownloadError = 1,
	ECOSResourceErrorCode__UnzipError = 2,
	ECOSResourceErrorCode__CheckError = 3,
	ECOSResourceErrorCode__MergeError = 4,
	ECOSResourceErrorCode__ECOSResourceErrorCode_MAX = 5
};


// Enum Client.ECOSResourceStatus
enum class ECOSResourceStatus : uint8_t
{
	ECOSResourceStatus__CheckInstall = 0,
	ECOSResourceStatus__Ready      = 1,
	ECOSResourceStatus__NeedUpdate = 2,
	ECOSResourceStatus__NeedInstall = 3,
	ECOSResourceStatus__Updating   = 4,
	ECOSResourceStatus__UpdatingPause = 5,
	ECOSResourceStatus__Unziping   = 6,
	ECOSResourceStatus__Merging    = 7,
	ECOSResourceStatus__ECOSResourceStatus_MAX = 8
};


// Enum Client.ECOSResourceType
enum class ECOSResourceType : uint8_t
{
	ECOSResourceType__None         = 0,
	ECOSResourceType__Data         = 1,
	ECOSResourceType__Pak          = 2,
	ECOSResourceType__ECOSResourceType_MAX = 3
};


// Enum Client.EMapUpdateType
enum class EMapUpdateType : uint8_t
{
	EMapUpdateType__None           = 0,
	EMapUpdateType__BinDiff        = 1,
	EMapUpdateType__Full           = 2,
	EMapUpdateType__EMapUpdateType_MAX = 3
};


// Enum Client.EMapErrorCode
enum class EMapErrorCode : uint8_t
{
	EMapErrorCode__None            = 0,
	EMapErrorCode__DownloadError   = 1,
	EMapErrorCode__UnzipError      = 2,
	EMapErrorCode__CheckError      = 3,
	EMapErrorCode__MergeError      = 4,
	EMapErrorCode__EMapErrorCode_MAX = 5
};


// Enum Client.EMapStatus
enum class EMapStatus : uint8_t
{
	EMapStatus__CheckInstall       = 0,
	EMapStatus__Ready              = 1,
	EMapStatus__NeedUpdate         = 2,
	EMapStatus__NeedInstall        = 3,
	EMapStatus__Updating           = 4,
	EMapStatus__UpdatingPause      = 5,
	EMapStatus__Unziping           = 6,
	EMapStatus__Merging            = 7,
	EMapStatus__EMapStatus_MAX     = 8
};


// Enum Client.EDeviceVisibilityStrategy
enum class EDeviceVisibilityStrategy : uint8_t
{
	EDeviceVisibilityStrategy__None = 0,
	EDeviceVisibilityStrategy__LowLevelHiddenOnly = 1,
	EDeviceVisibilityStrategy__HighLevelHiddenOnly = 2,
	EDeviceVisibilityStrategy__SpecifyShowOnly = 3,
	EDeviceVisibilityStrategy__SpecifyHiddenOnly = 4,
	EDeviceVisibilityStrategy__EDeviceVisibilityStrategy_MAX = 5
};


// Enum Client.ECheckPakStateType
enum class ECheckPakStateType : uint8_t
{
	ECheckPakStateType__NotFound   = 0,
	ECheckPakStateType__Found      = 1,
	ECheckPakStateType__Mounted    = 2,
	ECheckPakStateType__ECheckPakStateType_MAX = 3
};


// Enum Client.EPropertySerializeType
enum class EPropertySerializeType : uint8_t
{
	EPropertySerializeType__Bool   = 0,
	EPropertySerializeType__Byte   = 1,
	EPropertySerializeType__Int    = 2,
	EPropertySerializeType__Float  = 3,
	EPropertySerializeType__String = 4,
	EPropertySerializeType__Enum   = 5,
	EPropertySerializeType__Array  = 6,
	EPropertySerializeType__EPropertySerializeType_MAX = 7
};


// Enum Client.EScreenDir
enum class EScreenDir : uint8_t
{
	EScreenDir__kScreenDirSensor   = 0,
	EScreenDir__kScreenDirPortrait = 1,
	EScreenDir__kScreenDirLandscape = 2,
	EScreenDir__EScreenDir_MAX     = 3
};


// Enum Client.EContentType
enum class EContentType : uint8_t
{
	EContentType__kContentTypeText = 0,
	EContentType__kContentTypeImage = 1,
	EContentType__kContentTypeWeb  = 2,
	EContentType__EContentType_MAX = 3
};


// Enum Client.ENoticeType
enum class ENoticeType : uint8_t
{
	ENoticeType__kNoticeTypeAlert  = 0,
	ENoticeType__kNoticeTypeScroll = 1,
	ENoticeType__kNoticeTypeAll    = 2,
	ENoticeType__ENoticeType_MAX   = 3
};


// Enum Client.EVoiceMicrophoneType
enum class EVoiceMicrophoneType : uint8_t
{
	EVoiceMicrophoneType__VMT_Close = 0,
	EVoiceMicrophoneType__VMT_Team = 1,
	EVoiceMicrophoneType__VMT_SubTeam = 2,
	EVoiceMicrophoneType__VMT_Group = 3,
	EVoiceMicrophoneType__VMT_ALL  = 4,
	EVoiceMicrophoneType__VMT_TeamInterphone = 5,
	EVoiceMicrophoneType__VMT_SubTeamInterphone = 6,
	EVoiceMicrophoneType__VMT_GroupInterphone = 7,
	EVoiceMicrophoneType__VMT_AllInterphone = 8,
	EVoiceMicrophoneType__VMT_MAX  = 9
};


// Enum Client.EFileArchiveMode
enum class EFileArchiveMode : uint8_t
{
	EFileArchiveMode__Read         = 0,
	EFileArchiveMode__Write        = 1,
	EFileArchiveMode__Append       = 2,
	EFileArchiveMode__EFileArchiveMode_MAX = 3
};


// Enum Client.EReplayError
enum class EReplayError : uint8_t
{
	EReplayError__None             = 0,
	EReplayError__DownloadError    = 1,
	EReplayError__EReplayError_MAX = 2
};


// Enum Client.EReplayStatus
enum class EReplayStatus : uint8_t
{
	EReplayStatus__NeedInstall     = 0,
	EReplayStatus__Installed       = 1,
	EReplayStatus__Downloading     = 2,
	EReplayStatus__DownloadingPause = 3,
	EReplayStatus__EReplayStatus_MAX = 4
};


// Enum Client.EResourceUpdateType
enum class EResourceUpdateType : uint8_t
{
	EResourceUpdateType__None      = 0,
	EResourceUpdateType__BinDiff   = 1,
	EResourceUpdateType__Full      = 2,
	EResourceUpdateType__EResourceUpdateType_MAX = 3
};


// Enum Client.EResourceErrorCode
enum class EResourceErrorCode : uint8_t
{
	EResourceErrorCode__None       = 0,
	EResourceErrorCode__DownloadError = 1,
	EResourceErrorCode__UnzipError = 2,
	EResourceErrorCode__CheckError = 3,
	EResourceErrorCode__MergeError = 4,
	EResourceErrorCode__EResourceErrorCode_MAX = 5
};


// Enum Client.EResourceStatus
enum class EResourceStatus : uint8_t
{
	EResourceStatus__CheckInstall  = 0,
	EResourceStatus__Ready         = 1,
	EResourceStatus__NeedUpdate    = 2,
	EResourceStatus__NeedInstall   = 3,
	EResourceStatus__Updating      = 4,
	EResourceStatus__UpdatingPause = 5,
	EResourceStatus__Unziping      = 6,
	EResourceStatus__Merging       = 7,
	EResourceStatus__EResourceStatus_MAX = 8
};


// Enum Client.EAppChannelType
enum class EAppChannelType : uint8_t
{
	EAppChannelType_None           = 0,
	EAppChannelType_Weishi         = 1,
	EAppChannelType_MAX            = 2
};


// Enum Client.UDeviceSensorType
enum class EUDeviceSensorType : uint8_t
{
	UDeviceSensorType__Sensor_Gyroscope = 0,
	UDeviceSensorType__Sensor_Accelerometer = 1,
	UDeviceSensorType__Sensor_Magnetometer = 2,
	UDeviceSensorType__Sensor_SensorGame = 3,
	UDeviceSensorType__Sensor_MAX  = 4
};


// Enum Client.UBLEType
enum class EUBLEType : uint8_t
{
	UBLEType__BLEType_NotBLE       = 0,
	UBLEType__BLEType_Keyboard     = 1,
	UBLEType__BLEType_Joystick     = 2,
	UBLEType__BLEType_MAX          = 3
};


// Enum Client.EButtonClickSoundTypes
enum class EButtonClickSoundTypes : uint8_t
{
	EButtonClickSoundTypes__None   = 0,
	EButtonClickSoundTypes__Play_UI_Bnt_Confirm = 1,
	EButtonClickSoundTypes__Play_UI_Bnt_Click = 2,
	EButtonClickSoundTypes__Play_UI_Bnt_Tab = 3,
	EButtonClickSoundTypes__Play_UI_Bnt_Select = 4,
	EButtonClickSoundTypes__Play_UI_Bnt_Close = 5,
	EButtonClickSoundTypes__Play_UI_Bnt_MainMenu = 6,
	EButtonClickSoundTypes__Play_UI_Bnt_MenuOpen = 7,
	EButtonClickSoundTypes__Play_UI_Bnt_MenuClose = 8,
	EButtonClickSoundTypes__Play_UI_Bnt_StartGame = 9,
	EButtonClickSoundTypes__Play_UI_Bnt_Turn = 10,
	EButtonClickSoundTypes__Play_UI_Bnt_Set = 11,
	EButtonClickSoundTypes__Play_UI_Bnt_Hover = 12,
	EButtonClickSoundTypes__Play_UI_Bnt_Preview = 13,
	EButtonClickSoundTypes__Play_UI_Bnt_Negative = 14,
	EButtonClickSoundTypes__EButtonClickSoundTypes_MAX = 15
};



//---------------------------------------------------------------------------
//Script Structs
//---------------------------------------------------------------------------

// ScriptStruct Client.BattleUIFilterGameModeType
// 0x0001
struct FBattleUIFilterGameModeType
{
	EGameModeType                                      FilterModeType;                                           // 0x0000(0x0001) (Edit, ZeroConstructor, DisableEditOnInstance, IsPlainOldData)
};

// ScriptStruct Client.BattleUIFilterFeatureType
// 0x0001
struct FBattleUIFilterFeatureType
{
	ESubSystemType                                     FilterFeatureType;                                        // 0x0000(0x0001) (Edit, ZeroConstructor, DisableEditOnInstance, IsPlainOldData)
};

// ScriptStruct Client.BattleUIFilterConfigItem
// 0x0058
struct FBattleUIFilterConfigItem
{
	struct FString                                     UIPath;                                                   // 0x0000(0x0010) (Edit, ZeroConstructor, DisableEditOnInstance)
	bool                                               bDefaultPassValue;                                        // 0x0010(0x0001) (Edit, ZeroConstructor, DisableEditOnInstance, IsPlainOldData)
	unsigned char                                      UnknownData00[0x7];                                       // 0x0011(0x0007) MISSED OFFSET
	TArray<struct FBattleUIFilterGameModeType>         IncludeGameModeList;                                      // 0x0018(0x0010) (Edit, ZeroConstructor, DisableEditOnInstance)
	TArray<struct FBattleUIFilterFeatureType>          IncludeSubSystemList;                                     // 0x0028(0x0010) (Edit, ZeroConstructor, DisableEditOnInstance)
	TArray<struct FBattleUIFilterGameModeType>         ExcludeGameModeList;                                      // 0x0038(0x0010) (Edit, ZeroConstructor, DisableEditOnInstance)
	TArray<struct FBattleUIFilterFeatureType>          ExcludeSubSystemList;                                     // 0x0048(0x0010) (Edit, ZeroConstructor, DisableEditOnInstance)
};

// ScriptStruct Client.ActionInfo
// 0x0038
struct FActionInfo
{
	struct FName                                       ActionName;                                               // 0x0000(0x0008) (BlueprintVisible, ZeroConstructor, IsPlainOldData)
	struct FSoftClassPath                              WidgetSoftPath;                                           // 0x0008(0x0018) (BlueprintVisible)
	TEnumAsByte<EActionStateType>                      ActionState;                                              // 0x0020(0x0001) (BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x3];                                       // 0x0021(0x0003) MISSED OFFSET
	TWeakObjectPtr<class UUAEUserWidget>               WidgetWeakPrt;                                            // 0x0024(0x0008) (BlueprintVisible, ExportObject, ZeroConstructor, InstancedReference, IsPlainOldData)
	TWeakObjectPtr<class UVerticalBoxSlot>             VerticalBoxSlotPtr;                                       // 0x002C(0x0008) (BlueprintVisible, ExportObject, ZeroConstructor, InstancedReference, IsPlainOldData)
	unsigned char                                      UnknownData01[0x4];                                       // 0x0034(0x0004) MISSED OFFSET
};

// ScriptStruct Client.ActivityUICacheData
// 0x0010
struct FActivityUICacheData
{
	struct FName                                       UIName;                                                   // 0x0000(0x0008) (ZeroConstructor, IsPlainOldData)
	TWeakObjectPtr<class UObject>                      OwnerObject;                                              // 0x0008(0x0008) (ZeroConstructor, IsPlainOldData)
};

// ScriptStruct Client.BFPlayerMark
// 0x0008
struct FBFPlayerMark
{
	int                                                MarkInstanceID;                                           // 0x0000(0x0004) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      bLastSkillVisible;                                        // 0x0004(0x0001) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      bLastVisualVisible;                                       // 0x0005(0x0001) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x2];                                       // 0x0006(0x0002) MISSED OFFSET
};

// ScriptStruct Client.COSResourceInfo
// 0x0110
struct FCOSResourceInfo
{
	struct FString                                     resID;                                                    // 0x0000(0x0010) (ZeroConstructor)
	struct FString                                     ResName;                                                  // 0x0010(0x0010) (ZeroConstructor)
	struct FString                                     ResServerHash;                                            // 0x0020(0x0010) (ZeroConstructor)
	struct FString                                     ResLocalHash;                                             // 0x0030(0x0010) (ZeroConstructor)
	struct FString                                     ResServerVer;                                             // 0x0040(0x0010) (ZeroConstructor)
	struct FString                                     ResLocalVer;                                              // 0x0050(0x0010) (ZeroConstructor)
	struct FString                                     PathDictionary;                                           // 0x0060(0x0010) (ZeroConstructor)
	struct FString                                     SystemKey;                                                // 0x0070(0x0010) (ZeroConstructor)
	struct FString                                     resPath;                                                  // 0x0080(0x0010) (ZeroConstructor)
	ECOSResourceType                                   ResType;                                                  // 0x0090(0x0001) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x27];                                      // 0x0091(0x0027) MISSED OFFSET
	ECOSResourceUpdateType                             ResUpdateType;                                            // 0x00B8(0x0001) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData01[0x3];                                       // 0x00B9(0x0003) MISSED OFFSET
	int                                                CurResStatus;                                             // 0x00BC(0x0004) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData02[0x50];                                      // 0x00C0(0x0050) MISSED OFFSET
};

// ScriptStruct Client.DynaAnchorData
// 0x0028
struct FDynaAnchorData
{
	struct FMargin                                     Offsets;                                                  // 0x0000(0x0010) (Edit, BlueprintVisible, IsPlainOldData)
	struct FAnchors                                    Anchors;                                                  // 0x0010(0x0010) (Edit, BlueprintVisible)
	struct FVector2D                                   Alignment;                                                // 0x0020(0x0008) (Edit, BlueprintVisible, IsPlainOldData)
};

// ScriptStruct Client.DynaAutoLoadInfo
// 0x0007
struct FDynaAutoLoadInfo
{
	bool                                               WinReleaseAutoLoad;                                       // 0x0000(0x0001) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	bool                                               MobileAutoLoad;                                           // 0x0001(0x0001) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	EDynaCanvasPanelAutoLoadType                       LoadType;                                                 // 0x0002(0x0001) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	bool                                               LowLevel;                                                 // 0x0003(0x0001) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	bool                                               MiddleLevel;                                              // 0x0004(0x0001) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	bool                                               HighLevel;                                                // 0x0005(0x0001) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	ESlateVisibility                                   VisibilityAfterAutoLoad;                                  // 0x0006(0x0001) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
};

// ScriptStruct Client.DynaExtSlotData
// 0x00C0
struct FDynaExtSlotData
{
	unsigned char                                      UnknownData00[0x28];                                      // 0x0000(0x0028) UNKNOWN PROPERTY: SoftClassProperty Client.DynaExtSlotData.DynamicWidgetClass
	struct FDynaAnchorData                             LayoutData;                                               // 0x0028(0x0028) (Edit, BlueprintVisible, BlueprintReadOnly)
	bool                                               SizeToContent;                                            // 0x0050(0x0001) (Edit, BlueprintVisible, BlueprintReadOnly, ZeroConstructor, IsPlainOldData)
	bool                                               Visible;                                                  // 0x0051(0x0001) (Edit, BlueprintVisible, BlueprintReadOnly, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData01[0x2];                                       // 0x0052(0x0002) MISSED OFFSET
	int                                                ZOrder;                                                   // 0x0054(0x0004) (Edit, BlueprintVisible, BlueprintReadOnly, ZeroConstructor, IsPlainOldData)
	bool                                               EnableAutoLoad;                                           // 0x0058(0x0001) (Edit, BlueprintVisible, BlueprintReadOnly, ZeroConstructor, IsPlainOldData)
	struct FDynaAutoLoadInfo                           AutoLoadInfo;                                             // 0x0059(0x0007) (Edit, BlueprintVisible, BlueprintReadOnly)
	unsigned char                                      UnknownData02[0x60];                                      // 0x0060(0x0060) MISSED OFFSET
};

// ScriptStruct Client.DynaHBoxSlotData
// 0x0050
struct FDynaHBoxSlotData
{
	unsigned char                                      UnknownData00[0x28];                                      // 0x0000(0x0028) UNKNOWN PROPERTY: SoftClassProperty Client.DynaHBoxSlotData.DynaWidgetClass
	struct FMargin                                     Padding;                                                  // 0x0028(0x0010) (Edit, BlueprintVisible, BlueprintReadOnly, IsPlainOldData)
	struct FSlateChildSize                             Size;                                                     // 0x0038(0x0008) (Edit, BlueprintVisible, BlueprintReadOnly)
	TEnumAsByte<EHorizontalAlignment>                  HorizontalAlignment;                                      // 0x0040(0x0001) (Edit, BlueprintVisible, BlueprintReadOnly, ZeroConstructor, IsPlainOldData)
	TEnumAsByte<EVerticalAlignment>                    VerticalAlignment;                                        // 0x0041(0x0001) (Edit, BlueprintVisible, BlueprintReadOnly, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData01[0x2];                                       // 0x0042(0x0002) MISSED OFFSET
	int                                                Index;                                                    // 0x0044(0x0004) (Edit, BlueprintVisible, BlueprintReadOnly, ZeroConstructor, IsPlainOldData)
	bool                                               Visible;                                                  // 0x0048(0x0001) (Edit, BlueprintVisible, BlueprintReadOnly, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData02[0x7];                                       // 0x0049(0x0007) MISSED OFFSET
};

// ScriptStruct Client.DynaVBoxSlotData
// 0x0050
struct FDynaVBoxSlotData
{
	unsigned char                                      UnknownData00[0x28];                                      // 0x0000(0x0028) UNKNOWN PROPERTY: SoftClassProperty Client.DynaVBoxSlotData.DynaWidgetClass
	struct FMargin                                     Padding;                                                  // 0x0028(0x0010) (Edit, BlueprintVisible, BlueprintReadOnly, IsPlainOldData)
	struct FSlateChildSize                             Size;                                                     // 0x0038(0x0008) (Edit, BlueprintVisible, BlueprintReadOnly)
	TEnumAsByte<EHorizontalAlignment>                  HorizontalAlignment;                                      // 0x0040(0x0001) (Edit, BlueprintVisible, BlueprintReadOnly, ZeroConstructor, IsPlainOldData)
	TEnumAsByte<EVerticalAlignment>                    VerticalAlignment;                                        // 0x0041(0x0001) (Edit, BlueprintVisible, BlueprintReadOnly, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData01[0x2];                                       // 0x0042(0x0002) MISSED OFFSET
	int                                                Index;                                                    // 0x0044(0x0004) (Edit, BlueprintVisible, BlueprintReadOnly, ZeroConstructor, IsPlainOldData)
	bool                                               Visible;                                                  // 0x0048(0x0001) (Edit, BlueprintVisible, BlueprintReadOnly, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData02[0x7];                                       // 0x0049(0x0007) MISSED OFFSET
};

// ScriptStruct Client.GameWidgetConfig
// 0x0048
struct FGameWidgetConfig
{
	struct FString                                     Path;                                                     // 0x0000(0x0010) (ZeroConstructor)
	struct FString                                     Container;                                                // 0x0010(0x0010) (ZeroConstructor)
	int                                                ZOrder;                                                   // 0x0020(0x0004) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x4];                                       // 0x0024(0x0004) MISSED OFFSET
	class UClass*                                      WidgetClass;                                              // 0x0028(0x0008) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData01[0x18];                                      // 0x0030(0x0018) MISSED OFFSET
};

// ScriptStruct Client.GCloudLoginAccountInfo
// 0x0058
struct FGCloudLoginAccountInfo
{
	int                                                loginChannel;                                             // 0x0000(0x0004) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x4];                                       // 0x0004(0x0004) MISSED OFFSET
	struct FString                                     OpenID;                                                   // 0x0008(0x0010) (ZeroConstructor)
	struct FString                                     OpenKey;                                                  // 0x0018(0x0010) (ZeroConstructor)
	struct FString                                     PayToken;                                                 // 0x0028(0x0010) (ZeroConstructor)
	struct FString                                     Pf;                                                       // 0x0038(0x0010) (ZeroConstructor)
	struct FString                                     PfKey;                                                    // 0x0048(0x0010) (ZeroConstructor)
};

// ScriptStruct Client.CustomSettingSaveGame
// 0x0018
struct FCustomSettingSaveGame
{
	struct FString                                     LayoutSlotName;                                           // 0x0000(0x0010) (ZeroConstructor)
	class USaveGame*                                   SaveGame;                                                 // 0x0010(0x0008) (ZeroConstructor, IsPlainOldData)
};

// ScriptStruct Client.NativeHUDTickContainer
// 0x000C
struct FNativeHUDTickContainer
{
	int                                                WidgetIndex;                                              // 0x0000(0x0004) (ZeroConstructor, IsPlainOldData)
	TWeakObjectPtr<class UUAEUserWidget>               pWidget;                                                  // 0x0004(0x0008) (ExportObject, ZeroConstructor, InstancedReference, IsPlainOldData)
};

// ScriptStruct Client.PropertySerialize
// 0x0028
struct FPropertySerialize
{
	struct FString                                     Name;                                                     // 0x0000(0x0010) (ZeroConstructor)
	int                                                Type;                                                     // 0x0010(0x0004) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x4];                                       // 0x0014(0x0004) MISSED OFFSET
	struct FString                                     Value;                                                    // 0x0018(0x0010) (ZeroConstructor)
};

// ScriptStruct Client.WebviewInfoWrapper
// 0x0030
struct FWebviewInfoWrapper
{
	int                                                ErrorCode;                                                // 0x0000(0x0004) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x4];                                       // 0x0004(0x0004) MISSED OFFSET
	struct FString                                     Reason;                                                   // 0x0008(0x0010) (ZeroConstructor)
	int                                                Extend;                                                   // 0x0018(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                Extend2;                                                  // 0x001C(0x0004) (ZeroConstructor, IsPlainOldData)
	struct FString                                     MsgData;                                                  // 0x0020(0x0010) (ZeroConstructor)
};

// ScriptStruct Client.WakeupInfoWrapper
// 0x0050
struct FWakeupInfoWrapper
{
	unsigned char                                      UnknownData00[0x50];                                      // 0x0000(0x0050) MISSED OFFSET
};

// ScriptStruct Client.LocationInfoWrapper
// 0x0018
struct FLocationInfoWrapper
{
	int                                                ErrorCode;                                                // 0x0000(0x0004) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x4];                                       // 0x0004(0x0004) MISSED OFFSET
	double                                             Longitude;                                                // 0x0008(0x0008) (ZeroConstructor, IsPlainOldData)
	double                                             Latitude;                                                 // 0x0010(0x0008) (ZeroConstructor, IsPlainOldData)
};

// ScriptStruct Client.WechatGroupInfomation
// 0x0030
struct FWechatGroupInfomation
{
	struct FString                                     OpenIdList;                                               // 0x0000(0x0010) (ZeroConstructor)
	struct FString                                     MemberNum;                                                // 0x0010(0x0010) (ZeroConstructor)
	struct FString                                     ChatRoomURL;                                              // 0x0020(0x0010) (ZeroConstructor)
};

// ScriptStruct Client.QQGroupInfomation
// 0x0020
struct FQQGroupInfomation
{
	struct FString                                     guildId;                                                  // 0x0000(0x0010) (ZeroConstructor)
	struct FString                                     guildName;                                                // 0x0010(0x0010) (ZeroConstructor)
};

// ScriptStruct Client.GroupInfoWrapper
// 0x0070
struct FGroupInfoWrapper
{
	int                                                SnsAction;                                                // 0x0000(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                flag;                                                     // 0x0004(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                ErrorCode;                                                // 0x0008(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                Platform;                                                 // 0x000C(0x0004) (ZeroConstructor, IsPlainOldData)
	struct FString                                     Desc;                                                     // 0x0010(0x0010) (ZeroConstructor)
	struct FWechatGroupInfomation                      wechatGroupInfo;                                          // 0x0020(0x0030)
	struct FQQGroupInfomation                          qqGroupInfo;                                              // 0x0050(0x0020)
};

// ScriptStruct Client.LobbyPCSkinMatchInfo
// 0x0018
struct FLobbyPCSkinMatchInfo
{
	int                                                SkinIndex;                                                // 0x0000(0x0004) (Edit, ZeroConstructor, DisableEditOnInstance, IsPlainOldData)
	unsigned char                                      UnknownData00[0x4];                                       // 0x0004(0x0004) MISSED OFFSET
	struct FString                                     ParentName;                                               // 0x0008(0x0010) (Edit, ZeroConstructor, DisableEditOnInstance)
};

// ScriptStruct Client.CacheLobbyPCSkinInfo
// 0x0038
struct FCacheLobbyPCSkinInfo
{
	TArray<struct FString>                             SkinPathList;                                             // 0x0000(0x0010) (Edit, ZeroConstructor, DisableEditOnInstance)
	bool                                               UseExtraParam;                                            // 0x0010(0x0001) (Edit, ZeroConstructor, DisableEditOnInstance, IsPlainOldData)
	bool                                               Login;                                                    // 0x0011(0x0001) (Edit, ZeroConstructor, DisableEditOnInstance, IsPlainOldData)
	bool                                               Lobby;                                                    // 0x0012(0x0001) (Edit, ZeroConstructor, DisableEditOnInstance, IsPlainOldData)
	bool                                               Fighting;                                                 // 0x0013(0x0001) (Edit, ZeroConstructor, DisableEditOnInstance, IsPlainOldData)
	unsigned char                                      UnknownData00[0x4];                                       // 0x0014(0x0004) MISSED OFFSET
	TArray<struct FLobbyPCSkinMatchInfo>               SkinMatchList;                                            // 0x0018(0x0010) (Edit, ZeroConstructor, DisableEditOnInstance)
	struct FString                                     ExtraParam;                                               // 0x0028(0x0010) (Edit, ZeroConstructor, DisableEditOnInstance)
};

// ScriptStruct Client.TimeStamp
// 0x0020
struct FTimeStamp
{
	struct FString                                     Title;                                                    // 0x0000(0x0010) (Edit, BlueprintVisible, ZeroConstructor)
	int                                                Priority;                                                 // 0x0010(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	int                                                StartTime;                                                // 0x0014(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	int                                                EndTime;                                                  // 0x0018(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x4];                                       // 0x001C(0x0004) MISSED OFFSET
};

// ScriptStruct Client.ConsoleVar
// 0x0018
struct FConsoleVar
{
	struct FString                                     Key;                                                      // 0x0000(0x0010) (ZeroConstructor)
	float                                              Value;                                                    // 0x0010(0x0004) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x4];                                       // 0x0014(0x0004) MISSED OFFSET
};

// ScriptStruct Client.MapSetting
// 0x0020
struct FMapSetting
{
	struct FString                                     MapName;                                                  // 0x0000(0x0010) (ZeroConstructor)
	TArray<struct FConsoleVar>                         ConsoleSetting;                                           // 0x0010(0x0010) (ZeroConstructor)
};

// ScriptStruct Client.PictureInfomation
// 0x0028
struct FPictureInfomation
{
	EScreenDir                                         PicScreenDir;                                             // 0x0000(0x0001) (Edit, BlueprintVisible, BlueprintReadOnly, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x7];                                       // 0x0001(0x0007) MISSED OFFSET
	struct FString                                     PicPath;                                                  // 0x0008(0x0010) (Edit, BlueprintVisible, BlueprintReadOnly, ZeroConstructor)
	struct FString                                     HashValue;                                                // 0x0018(0x0010) (Edit, BlueprintVisible, BlueprintReadOnly, ZeroConstructor)
};

// ScriptStruct Client.NoticeInfo
// 0x00C0
struct FNoticeInfo
{
	struct FString                                     MsgID;                                                    // 0x0000(0x0010) (Edit, BlueprintVisible, BlueprintReadOnly, ZeroConstructor)
	struct FString                                     OpenID;                                                   // 0x0010(0x0010) (Edit, BlueprintVisible, BlueprintReadOnly, ZeroConstructor)
	struct FString                                     MsgUrl;                                                   // 0x0020(0x0010) (Edit, BlueprintVisible, BlueprintReadOnly, ZeroConstructor)
	ENoticeType                                        MsgType;                                                  // 0x0030(0x0001) (Edit, BlueprintVisible, BlueprintReadOnly, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x7];                                       // 0x0031(0x0007) MISSED OFFSET
	struct FString                                     MsgScene;                                                 // 0x0038(0x0010) (Edit, BlueprintVisible, BlueprintReadOnly, ZeroConstructor)
	struct FString                                     StartTime;                                                // 0x0048(0x0010) (Edit, BlueprintVisible, BlueprintReadOnly, ZeroConstructor)
	struct FString                                     EndTime;                                                  // 0x0058(0x0010) (Edit, BlueprintVisible, BlueprintReadOnly, ZeroConstructor)
	EContentType                                       MsgContentType;                                           // 0x0068(0x0001) (Edit, BlueprintVisible, BlueprintReadOnly, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData01[0x7];                                       // 0x0069(0x0007) MISSED OFFSET
	struct FString                                     MsgOrder;                                                 // 0x0070(0x0010) (Edit, BlueprintVisible, BlueprintReadOnly, ZeroConstructor)
	struct FString                                     ContentUrl;                                               // 0x0080(0x0010) (Edit, BlueprintVisible, BlueprintReadOnly, ZeroConstructor)
	TArray<struct FPictureInfomation>                  PicArray;                                                 // 0x0090(0x0010) (Edit, BlueprintVisible, BlueprintReadOnly, ZeroConstructor)
	struct FString                                     MsgTitle;                                                 // 0x00A0(0x0010) (Edit, BlueprintVisible, BlueprintReadOnly, ZeroConstructor)
	struct FString                                     msgContent;                                               // 0x00B0(0x0010) (Edit, BlueprintVisible, BlueprintReadOnly, ZeroConstructor)
};

// ScriptStruct Client.VoiceRoomMemberInfo
// 0x0018
struct FVoiceRoomMemberInfo
{
	struct FString                                     OpenID;                                                   // 0x0000(0x0010) (BlueprintVisible, ZeroConstructor)
	int                                                memberID;                                                 // 0x0010(0x0004) (BlueprintVisible, ZeroConstructor, IsPlainOldData)
	int                                                micstatus;                                                // 0x0014(0x0004) (BlueprintVisible, ZeroConstructor, IsPlainOldData)
};

// ScriptStruct Client.ImageDownloaderV3CacheInfo
// 0x0018
struct FImageDownloaderV3CacheInfo
{
	struct FString                                     Dir;                                                      // 0x0000(0x0010) (Edit, ZeroConstructor, Config)
	int                                                Count;                                                    // 0x0010(0x0004) (Edit, ZeroConstructor, Config, IsPlainOldData)
	int                                                Type;                                                     // 0x0014(0x0004) (Edit, ZeroConstructor, Config, IsPlainOldData)
};

// ScriptStruct Client.WidgetMountData
// 0x0048
struct FWidgetMountData
{
	struct FMargin                                     MarginData;                                               // 0x0000(0x0010) (IsPlainOldData)
	struct FAnchors                                    AnchorsData;                                              // 0x0010(0x0010)
	struct FVector2D                                   Position;                                                 // 0x0020(0x0008) (IsPlainOldData)
	struct FString                                     MountName;                                                // 0x0028(0x0010) (ZeroConstructor)
	struct FString                                     MountOuterName;                                           // 0x0038(0x0010) (ZeroConstructor)
};

// ScriptStruct Client.InGameWidgetData
// 0x0090
struct FInGameWidgetData
{
	struct FGameWidgetConfig                           GameWidgetConfig;                                         // 0x0000(0x0048)
	struct FWidgetMountData                            WidgetMountData;                                          // 0x0048(0x0048)
};

// ScriptStruct Client.LobbyPCSkinList
// 0x0060
struct FLobbyPCSkinList
{
	unsigned char                                      UnknownData00[0x28];                                      // 0x0000(0x0028) UNKNOWN PROPERTY: SoftClassProperty Client.LobbyPCSkinList.WidgetClass
	unsigned char                                      UnknownData01[0x10];                                      // 0x0028(0x0010) UNKNOWN PROPERTY: ArrayProperty Client.LobbyPCSkinList.SkinList
	bool                                               UseExtraParam;                                            // 0x0038(0x0001) (Edit, ZeroConstructor, DisableEditOnInstance, IsPlainOldData)
	bool                                               Login;                                                    // 0x0039(0x0001) (Edit, ZeroConstructor, DisableEditOnInstance, IsPlainOldData)
	bool                                               Lobby;                                                    // 0x003A(0x0001) (Edit, ZeroConstructor, DisableEditOnInstance, IsPlainOldData)
	bool                                               Fighting;                                                 // 0x003B(0x0001) (Edit, ZeroConstructor, DisableEditOnInstance, IsPlainOldData)
	unsigned char                                      UnknownData02[0x4];                                       // 0x003C(0x0004) MISSED OFFSET
	TArray<struct FLobbyPCSkinMatchInfo>               SkinMatchList;                                            // 0x0040(0x0010) (Edit, ZeroConstructor, DisableEditOnInstance)
	struct FString                                     ExtraParam;                                               // 0x0050(0x0010) (Edit, ZeroConstructor, DisableEditOnInstance)
};

// ScriptStruct Client.WidgetReplacePair
// 0x0020
struct FWidgetReplacePair
{
	struct FString                                     TargetWidget;                                             // 0x0000(0x0010) (ZeroConstructor)
	struct FString                                     ReplaceDir;                                               // 0x0010(0x0010) (ZeroConstructor)
};

// ScriptStruct Client.PCGTimeStamp
// 0x0038
struct FPCGTimeStamp
{
	int                                                Index;                                                    // 0x0000(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                ClipID;                                                   // 0x0004(0x0004) (ZeroConstructor, IsPlainOldData)
	struct FString                                     Title;                                                    // 0x0008(0x0010) (ZeroConstructor)
	int                                                Priority;                                                 // 0x0018(0x0004) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x4];                                       // 0x001C(0x0004) MISSED OFFSET
	int64_t                                            StartTime;                                                // 0x0020(0x0008) (ZeroConstructor, IsPlainOldData)
	int64_t                                            EndTime;                                                  // 0x0028(0x0008) (ZeroConstructor, IsPlainOldData)
	int                                                storyId;                                                  // 0x0030(0x0004) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData01[0x4];                                       // 0x0034(0x0004) MISSED OFFSET
};

// ScriptStruct Client.FightFriendChat
// 0x0038
struct FFightFriendChat
{
	struct FString                                     UID;                                                      // 0x0000(0x0010) (ZeroConstructor)
	struct FString                                     Name;                                                     // 0x0010(0x0010) (ZeroConstructor)
	struct FString                                     Msg;                                                      // 0x0020(0x0010) (ZeroConstructor)
	bool                                               selfMsg;                                                  // 0x0030(0x0001) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x3];                                       // 0x0031(0x0003) MISSED OFFSET
	int                                                flag;                                                     // 0x0034(0x0004) (ZeroConstructor, IsPlainOldData)
};

// ScriptStruct Client.PlayerFinishedGuide
// 0x0008
struct FPlayerFinishedGuide
{
	int                                                GuideID;                                                  // 0x0000(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                FinishedCounts;                                           // 0x0004(0x0004) (ZeroConstructor, IsPlainOldData)
};

// ScriptStruct Client.LocalReplayFileInfo
// 0x0080
struct FLocalReplayFileInfo
{
	struct FString                                     ReplayName;                                               // 0x0000(0x0010) (ZeroConstructor)
	struct FString                                     ReplayVersion;                                            // 0x0010(0x0010) (ZeroConstructor)
	int64_t                                            DateTime;                                                 // 0x0020(0x0008) (ZeroConstructor, IsPlainOldData)
	float                                              TotalTime;                                                // 0x0028(0x0004) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x4];                                       // 0x002C(0x0004) MISSED OFFSET
	struct FString                                     RoomName;                                                 // 0x0030(0x0010) (ZeroConstructor)
	int                                                GameModeId;                                               // 0x0040(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                SubModeId;                                                // 0x0044(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                MapId;                                                    // 0x0048(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                PlayerNum;                                                // 0x004C(0x0004) (ZeroConstructor, IsPlainOldData)
	struct FString                                     FullPath;                                                 // 0x0050(0x0010) (ZeroConstructor)
	bool                                               AllowPlay;                                                // 0x0060(0x0001) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData01[0x3];                                       // 0x0061(0x0003) MISSED OFFSET
	float                                              Size;                                                     // 0x0064(0x0004) (ZeroConstructor, IsPlainOldData)
	struct FString                                     ReplayFileName;                                           // 0x0068(0x0010) (ZeroConstructor)
	int                                                CustomGameModeId;                                         // 0x0078(0x0004) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData02[0x4];                                       // 0x007C(0x0004) MISSED OFFSET
};

// ScriptStruct Client.TofRTXMsgParams
// 0x0030
struct FTofRTXMsgParams
{
	struct FString                                     DomainURL;                                                // 0x0000(0x0010) (BlueprintVisible, ZeroConstructor)
	struct FString                                     Token;                                                    // 0x0010(0x0010) (BlueprintVisible, ZeroConstructor)
	struct FString                                     PaasID;                                                   // 0x0020(0x0010) (BlueprintVisible, ZeroConstructor)
};

// ScriptStruct Client.IngameStatusToWechatInfo
// 0x0008
struct FIngameStatusToWechatInfo
{
	int                                                KillNum;                                                  // 0x0000(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                LiveNum;                                                  // 0x0004(0x0004) (ZeroConstructor, IsPlainOldData)
};

// ScriptStruct Client.CustomPakEntryInfo
// 0x0008
struct FCustomPakEntryInfo
{
	bool                                               bExist;                                                   // 0x0000(0x0001) (ZeroConstructor, IsPlainOldData)
	bool                                               bEncrypted;                                               // 0x0001(0x0001) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x2];                                       // 0x0002(0x0002) MISSED OFFSET
	int                                                CompressionMethod;                                        // 0x0004(0x0004) (ZeroConstructor, IsPlainOldData)
};

// ScriptStruct Client.AvatarDownloadPakInfo
// 0x0038
struct FAvatarDownloadPakInfo
{
	struct FName                                       BlueprintID;                                              // 0x0000(0x0008) (ZeroConstructor, IsPlainOldData)
	int                                                ResSize;                                                  // 0x0008(0x0004) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x4];                                       // 0x000C(0x0004) MISSED OFFSET
	TArray<struct FName>                               RelatedAvatars;                                           // 0x0010(0x0010) (ZeroConstructor)
	TArray<struct FName>                               SubDownloadAvatars;                                       // 0x0020(0x0010) (ZeroConstructor)
	unsigned char                                      AvatarDownloadPriority;                                   // 0x0030(0x0001) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData01[0x7];                                       // 0x0031(0x0007) MISSED OFFSET
};

// ScriptStruct Client.NearByPersonInfo
// 0x0028
struct FNearByPersonInfo
{
	struct FString                                     OpenID;                                                   // 0x0000(0x0010) (ZeroConstructor)
	struct FString                                     Gender;                                                   // 0x0010(0x0010) (ZeroConstructor)
	bool                                               IsFriend;                                                 // 0x0020(0x0001) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x3];                                       // 0x0021(0x0003) MISSED OFFSET
	int                                                Distance;                                                 // 0x0024(0x0004) (ZeroConstructor, IsPlainOldData)
};

// ScriptStruct Client.NamedSwitchInfoData
// 0x0020
struct FNamedSwitchInfoData
{
	unsigned char                                      UnknownData00[0x20];                                      // 0x0000(0x0020) MISSED OFFSET
};

// ScriptStruct Client.NeedRevertCVarSwitchData
// 0x0018
struct FNeedRevertCVarSwitchData
{
	unsigned char                                      UnknownData00[0x18];                                      // 0x0000(0x0018) MISSED OFFSET
};

// ScriptStruct Client.SlateHyperlinkMetadata
// 0x0050
struct FSlateHyperlinkMetadata
{
	TMap<struct FString, struct FString>               MetaData;                                                 // 0x0000(0x0050) (Edit, ZeroConstructor)
};

// ScriptStruct Client.PingServerInfo
// 0x0028
struct FPingServerInfo
{
	unsigned char                                      UnknownData00[0x28];                                      // 0x0000(0x0028) MISSED OFFSET
};

// ScriptStruct Client.VRAMEstimationParameter
// 0x0060
struct FVRAMEstimationParameter
{
	int                                                Width;                                                    // 0x0000(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                Height;                                                   // 0x0004(0x0004) (ZeroConstructor, IsPlainOldData)
	bool                                               AntiAliasingMethod;                                       // 0x0008(0x0001) (ZeroConstructor, IsPlainOldData)
	bool                                               SuperResolution;                                          // 0x0009(0x0001) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x2];                                       // 0x000A(0x0002) MISSED OFFSET
	int                                                SuperResolutionQuality;                                   // 0x000C(0x0004) (ZeroConstructor, IsPlainOldData)
	TMap<struct FString, int>                          Settings;                                                 // 0x0010(0x0050) (ZeroConstructor)
};

// ScriptStruct Client.VRAMStatsHelper
// 0x0014
struct FVRAMStatsHelper
{
	bool                                               bIsValid;                                                 // 0x0000(0x0001) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x3];                                       // 0x0001(0x0003) MISSED OFFSET
	float                                              TotalDedicatedVRAM;                                       // 0x0004(0x0004) (ZeroConstructor, IsPlainOldData)
	float                                              AppUsedVRAM;                                              // 0x0008(0x0004) (ZeroConstructor, IsPlainOldData)
	float                                              OtherVRAM;                                                // 0x000C(0x0004) (ZeroConstructor, IsPlainOldData)
	float                                              SafeThresholdVRAM;                                        // 0x0010(0x0004) (ZeroConstructor, IsPlainOldData)
};

// ScriptStruct Client.QRCodeGenQRImgInfo
// 0x0018
struct FQRCodeGenQRImgInfo
{
	int                                                Tag;                                                      // 0x0000(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                Result;                                                   // 0x0004(0x0004) (ZeroConstructor, IsPlainOldData)
	struct FString                                     ImagePath;                                                // 0x0008(0x0010) (ZeroConstructor)
};

// ScriptStruct Client.CPUBenchmark_4Thread_TabRes
// 0x0040 (0x0048 - 0x0008)
struct FCPUBenchmark_4Thread_TabRes : public FTableRowBase
{
	struct FString                                     RowName;                                                  // 0x0008(0x0010) (ZeroConstructor)
	struct FString                                     Vendor;                                                   // 0x0018(0x0010) (ZeroConstructor)
	int                                                Model;                                                    // 0x0028(0x0004) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x4];                                       // 0x002C(0x0004) MISSED OFFSET
	struct FString                                     GPUName;                                                  // 0x0030(0x0010) (ZeroConstructor)
	int                                                Score;                                                    // 0x0040(0x0004) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData01[0x4];                                       // 0x0044(0x0004) MISSED OFFSET
};

// ScriptStruct Client.DelayDispatchMsg
// 0x0018
struct FDelayDispatchMsg
{
	unsigned char                                      UnknownData00[0x18];                                      // 0x0000(0x0018) MISSED OFFSET
};

// ScriptStruct Client.KafkaErrorTLOG
// 0x0008
struct FKafkaErrorTLOG
{
	int                                                StreamingID;                                              // 0x0000(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                ErrorCode;                                                // 0x0004(0x0004) (ZeroConstructor, IsPlainOldData)
};

// ScriptStruct Client.NogcCheckObj
// 0x0028
struct FNogcCheckObj
{
	uint32_t                                           InternalIndex;                                            // 0x0000(0x0004) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x4];                                       // 0x0004(0x0004) MISSED OFFSET
	struct FString                                     Name;                                                     // 0x0008(0x0010) (ZeroConstructor)
	struct FString                                     Outer;                                                    // 0x0018(0x0010) (ZeroConstructor)
};

// ScriptStruct Client.NoticeInfos
// 0x0010
struct FNoticeInfos
{
	TArray<struct FNoticeInfo>                         Infos;                                                    // 0x0000(0x0010) (Edit, BlueprintVisible, BlueprintReadOnly, ZeroConstructor)
};

// ScriptStruct Client.PufferDownloadLastTaskStatus
// 0x0018
struct FPufferDownloadLastTaskStatus
{
	struct FDateTime                                   Time;                                                     // 0x0000(0x0008)
	unsigned char                                      UnknownData00[0x10];                                      // 0x0008(0x0010) MISSED OFFSET
};

// ScriptStruct Client.PufferDownloadStates
// 0x0030
struct FPufferDownloadStates
{
	TArray<double>                                     speeds;                                                   // 0x0000(0x0010) (ZeroConstructor)
	struct FString                                     Filename;                                                 // 0x0010(0x0010) (ZeroConstructor)
	unsigned char                                      UnknownData00[0x10];                                      // 0x0020(0x0010) MISSED OFFSET
};

// ScriptStruct Client.GPUBenchmark_TabRes
// 0x0038 (0x0040 - 0x0008)
struct FGPUBenchmark_TabRes : public FTableRowBase
{
	struct FString                                     RowName;                                                  // 0x0008(0x0010) (ZeroConstructor)
	struct FString                                     Vendor;                                                   // 0x0018(0x0010) (ZeroConstructor)
	struct FString                                     GPUName;                                                  // 0x0028(0x0010) (ZeroConstructor)
	int                                                Score;                                                    // 0x0038(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                RayTracingScore;                                          // 0x003C(0x0004) (ZeroConstructor, IsPlainOldData)
};

// ScriptStruct Client.PufferPreDownloadReportData
// 0x0050
struct FPufferPreDownloadReportData
{
	struct FString                                     Patchfile;                                                // 0x0000(0x0010) (ZeroConstructor)
	struct FString                                     PatchfileMd5;                                             // 0x0010(0x0010) (ZeroConstructor)
	struct FString                                     PatchMatchMd5;                                            // 0x0020(0x0010) (ZeroConstructor)
	struct FString                                     SourceExist;                                              // 0x0030(0x0010) (ZeroConstructor)
	struct FString                                     TargetExist;                                              // 0x0040(0x0010) (ZeroConstructor)
};

// ScriptStruct Client.AyncScanResInfo
// 0x0018
struct FAyncScanResInfo
{
	bool                                               bScanning;                                                // 0x0000(0x0001) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x7];                                       // 0x0001(0x0007) MISSED OFFSET
	class UClass*                                      Class;                                                    // 0x0008(0x0008) (ZeroConstructor, IsPlainOldData)
	int                                                MaxNum;                                                   // 0x0010(0x0004) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData01[0x4];                                       // 0x0014(0x0004) MISSED OFFSET
};

// ScriptStruct Client.PCTipsPCNode
// 0x0010
struct FPCTipsPCNode
{
	struct FString                                     PCWidget;                                                 // 0x0000(0x0010) (Edit, ZeroConstructor)
};

// ScriptStruct Client.TLogicTipsWidgetToPC
// 0x0028
struct FTLogicTipsWidgetToPC
{
	struct FString                                     MobileWidget;                                             // 0x0000(0x0010) (Edit, ZeroConstructor)
	int                                                ExtraType;                                                // 0x0010(0x0004) (Edit, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x14];                                      // 0x0014(0x0014) MISSED OFFSET
};

// ScriptStruct Client.TTipsWidgetExtra
// 0x02E0
struct FTTipsWidgetExtra
{
	unsigned char                                      UnknownData00[0x28];                                      // 0x0000(0x0028) UNKNOWN PROPERTY: SoftClassProperty Client.TTipsWidgetExtra.PCUIClass
	int                                                ZOrderOffset;                                             // 0x0028(0x0004) (Edit, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData01[0xC];                                       // 0x002C(0x000C) MISSED OFFSET
	TMap<struct FPCTipsPCNode, struct FTLogicTipsWidgetToPC> VisibleMap;                                               // 0x0038(0x0050) (Edit, ZeroConstructor)
	TMap<struct FPCTipsPCNode, struct FTLogicTipsWidgetToPC> TextMap;                                                  // 0x0088(0x0050) (Edit, ZeroConstructor)
	TMap<struct FPCTipsPCNode, struct FTLogicTipsWidgetToPC> RichTextMap;                                              // 0x00D8(0x0050) (Edit, ZeroConstructor)
	TMap<struct FPCTipsPCNode, struct FTLogicTipsWidgetToPC> ImageMap;                                                 // 0x0128(0x0050) (Edit, ZeroConstructor)
	TMap<struct FPCTipsPCNode, struct FTLogicTipsWidgetToPC> ProgressMap;                                              // 0x0178(0x0050) (Edit, ZeroConstructor)
	TMap<struct FPCTipsPCNode, struct FTLogicTipsWidgetToPC> SwitcherMap;                                              // 0x01C8(0x0050) (Edit, ZeroConstructor)
	TMap<struct FString, struct FString>               TipsWidgetExtraInfo;                                      // 0x0218(0x0050) (Edit, ZeroConstructor, DisableEditOnInstance)
	TMap<struct FString, struct FLinearColor>          ImageColor;                                               // 0x0268(0x0050) (Edit, ZeroConstructor, DisableEditOnInstance)
	unsigned char                                      UnknownData02[0x28];                                      // 0x02B8(0x0028) UNKNOWN PROPERTY: SoftClassProperty Client.TTipsWidgetExtra.skin
};

// ScriptStruct Client.TLogicTipsUIAsyncLoad
// 0x00F8
struct FTLogicTipsUIAsyncLoad
{
	unsigned char                                      UnknownData00[0xF8];                                      // 0x0000(0x00F8) MISSED OFFSET
};

// ScriptStruct Client.TUIMappingTypeList
// 0x0010
struct FTUIMappingTypeList
{
	unsigned char                                      UnknownData00[0x10];                                      // 0x0000(0x0010) MISSED OFFSET
};

// ScriptStruct Client.TPCUIMappingWidgetNode
// 0x0008
struct FTPCUIMappingWidgetNode
{
	struct FName                                       PCWidget;                                                 // 0x0000(0x0008) (Edit, ZeroConstructor, IsPlainOldData)
};

// ScriptStruct Client.TMobileUIMappingWidgetNode
// 0x0038
struct FTMobileUIMappingWidgetNode
{
	unsigned char                                      UnknownData00[0x28];                                      // 0x0000(0x0028) UNKNOWN PROPERTY: SoftClassProperty Client.TMobileUIMappingWidgetNode.MobileUIBP
	struct FName                                       MobileWidget;                                             // 0x0028(0x0008) (Edit, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData01[0x8];                                       // 0x0030(0x0008) MISSED OFFSET
};

// ScriptStruct Client.TUIMappingExtra
// 0x01E0
struct FTUIMappingExtra
{
	TMap<struct FTPCUIMappingWidgetNode, struct FTMobileUIMappingWidgetNode> VisibleMap;                                               // 0x0000(0x0050) (Edit, ZeroConstructor)
	TMap<struct FTPCUIMappingWidgetNode, struct FTMobileUIMappingWidgetNode> TextMap;                                                  // 0x0050(0x0050) (Edit, ZeroConstructor)
	TMap<struct FTPCUIMappingWidgetNode, struct FTMobileUIMappingWidgetNode> RichTextMap;                                              // 0x00A0(0x0050) (Edit, ZeroConstructor)
	TMap<struct FTPCUIMappingWidgetNode, struct FTMobileUIMappingWidgetNode> ImageMap;                                                 // 0x00F0(0x0050) (Edit, ZeroConstructor)
	TMap<struct FTPCUIMappingWidgetNode, struct FTMobileUIMappingWidgetNode> ProgressMap;                                              // 0x0140(0x0050) (Edit, ZeroConstructor)
	TMap<struct FTPCUIMappingWidgetNode, struct FTMobileUIMappingWidgetNode> SwitcherMap;                                              // 0x0190(0x0050) (Edit, ZeroConstructor)
};

}

