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

// Enum UnrealArchExt.EUserWidgetNameEqualPolitics
enum class EUserWidgetNameEqualPolitics : uint8_t
{
	EUserWidgetNameEqualPolitics__Normal = 0,
	EUserWidgetNameEqualPolitics__StartsWith = 1,
	EUserWidgetNameEqualPolitics__Regex = 2,
	EUserWidgetNameEqualPolitics__EUserWidgetNameEqualPolitics_MAX = 3
};


// Enum UnrealArchExt.EUserWidgetFadingStatus
enum class EUserWidgetFadingStatus : uint8_t
{
	EUserWidgetFadingStatus__UserWidgetFadingStatus_None = 0,
	EUserWidgetFadingStatus__UserWidgetFadingStatus_FadingIn = 1,
	EUserWidgetFadingStatus__UserWidgetFadingStatus_FadingOut = 2,
	EUserWidgetFadingStatus__UserWidgetFadingStatus_MAX = 3
};


// Enum UnrealArchExt.EUAEUserWidgetInputActionEvent
enum class EUAEUserWidgetInputActionEvent : uint8_t
{
	EUAEUserWidgetInputActionEvent__IE_Pressed = 0,
	EUAEUserWidgetInputActionEvent__IE_Released = 1,
	EUAEUserWidgetInputActionEvent__IE_Repeat = 2,
	EUAEUserWidgetInputActionEvent__IE_DoubleClick = 3,
	EUAEUserWidgetInputActionEvent__IE_Axis = 4,
	EUAEUserWidgetInputActionEvent__IE_MAX = 5
};


// Enum UnrealArchExt.FUIOperationType
enum class EFUIOperationType : uint8_t
{
	FUIOperationType__OP_Create    = 0,
	FUIOperationType__OP_Destroy   = 1,
	FUIOperationType__OP_Show      = 2,
	FUIOperationType__OP_Hide      = 3,
	FUIOperationType__OP_MAX       = 4
};



//---------------------------------------------------------------------------
//Script Structs
//---------------------------------------------------------------------------

// ScriptStruct UnrealArchExt.UserWidgetState
// 0x0028
struct FUserWidgetState
{
	struct FString                                     WidgetName;                                               // 0x0000(0x0010) (BlueprintVisible, ZeroConstructor)
	struct FName                                       ContainerName;                                            // 0x0010(0x0008) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	int                                                ZOrder;                                                   // 0x0018(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x4];                                       // 0x001C(0x0004) MISSED OFFSET
	class UUAEUserWidget*                              Widget;                                                   // 0x0020(0x0008) (BlueprintVisible, ExportObject, ZeroConstructor, InstancedReference, IsPlainOldData)
};

// ScriptStruct UnrealArchExt.EscConfig
// 0x0010
struct FEscConfig
{
	bool                                               bRespondToEsc;                                            // 0x0000(0x0001) (Edit, BlueprintVisible, BlueprintReadOnly, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x3];                                       // 0x0001(0x0003) MISSED OFFSET
	int                                                Priority;                                                 // 0x0004(0x0004) (Edit, BlueprintVisible, BlueprintReadOnly, ZeroConstructor, IsPlainOldData)
	struct FName                                       FunctionName;                                             // 0x0008(0x0008) (Edit, BlueprintVisible, BlueprintReadOnly, ZeroConstructor, IsPlainOldData)
};

// ScriptStruct UnrealArchExt.MouseCursorConfig
// 0x0008
struct FMouseCursorConfig
{
	bool                                               bShouldShowMouseCursor;                                   // 0x0000(0x0001) (Edit, BlueprintVisible, BlueprintReadOnly, ZeroConstructor, IsPlainOldData)
	bool                                               bDelayHideMouseCursor;                                    // 0x0001(0x0001) (Edit, BlueprintVisible, BlueprintReadOnly, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x2];                                       // 0x0002(0x0002) MISSED OFFSET
	float                                              DelayTime;                                                // 0x0004(0x0004) (Edit, BlueprintVisible, BlueprintReadOnly, ZeroConstructor, IsPlainOldData)
};

// ScriptStruct UnrealArchExt.InputControlConfig
// 0x00A8
struct FInputControlConfig
{
	bool                                               bBlockInputOnShow;                                        // 0x0000(0x0001) (Edit, BlueprintVisible, BlueprintReadOnly, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x7];                                       // 0x0001(0x0007) MISSED OFFSET
	unsigned char                                      UnknownData01[0x50];                                      // 0x0001(0x0050) UNKNOWN PROPERTY: SetProperty UnrealArchExt.InputControlConfig.CustomActionWhiteList
	unsigned char                                      UnknownData02[0x50];                                      // 0x0058(0x0050) UNKNOWN PROPERTY: SetProperty UnrealArchExt.InputControlConfig.ActionBlackListOnShow
};

// ScriptStruct UnrealArchExt.PCWidgetConfig
// 0x00E0
struct FPCWidgetConfig
{
	bool                                               bIsSelf;                                                  // 0x0000(0x0001) (Edit, BlueprintVisible, BlueprintReadOnly, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x7];                                       // 0x0001(0x0007) MISSED OFFSET
	struct FName                                       WidgetName;                                               // 0x0008(0x0008) (Edit, BlueprintVisible, BlueprintReadOnly, ZeroConstructor, IsPlainOldData)
	struct FEscConfig                                  EscConfig;                                                // 0x0010(0x0010) (Edit, BlueprintVisible, BlueprintReadOnly)
	struct FMouseCursorConfig                          MouseCursorConfig;                                        // 0x0020(0x0008) (Edit, BlueprintVisible, BlueprintReadOnly)
	struct FInputControlConfig                         InputControlConfig;                                       // 0x0028(0x00A8) (Edit, BlueprintVisible, BlueprintReadOnly)
	TArray<struct FName>                               Tags;                                                     // 0x00D0(0x0010) (Edit, BlueprintVisible, BlueprintReadOnly, ZeroConstructor)
};

// ScriptStruct UnrealArchExt.PCHintUIConfig
// 0x0050
struct FPCHintUIConfig
{
	struct FName                                       MountWidgetName;                                          // 0x0000(0x0008) (Edit, BlueprintVisible, BlueprintReadOnly, ZeroConstructor, IsPlainOldData)
	struct FString                                     Anchor;                                                   // 0x0008(0x0010) (Edit, BlueprintVisible, BlueprintReadOnly, ZeroConstructor)
	struct FString                                     Margin;                                                   // 0x0018(0x0010) (Edit, BlueprintVisible, BlueprintReadOnly, ZeroConstructor)
	struct FString                                     Alignment;                                                // 0x0028(0x0010) (Edit, BlueprintVisible, BlueprintReadOnly, ZeroConstructor)
	float                                              AxisScale;                                                // 0x0038(0x0004) (Edit, BlueprintVisible, BlueprintReadOnly, ZeroConstructor, IsPlainOldData)
	int                                                ZOrder;                                                   // 0x003C(0x0004) (Edit, BlueprintVisible, BlueprintReadOnly, ZeroConstructor, IsPlainOldData)
	bool                                               bSizeToContent;                                           // 0x0040(0x0001) (Edit, BlueprintVisible, BlueprintReadOnly, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x3];                                       // 0x0041(0x0003) MISSED OFFSET
	int                                                ShowHUDStyle;                                             // 0x0044(0x0004) (Edit, BlueprintVisible, BlueprintReadOnly, ZeroConstructor, IsPlainOldData)
	int                                                PCWidgetIndex;                                            // 0x0048(0x0004) (Edit, BlueprintVisible, BlueprintReadOnly, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData01[0x4];                                       // 0x004C(0x0004) MISSED OFFSET
};

// ScriptStruct UnrealArchExt.UAEUserWidgetInputInfo
// 0x0010
struct FUAEUserWidgetInputInfo
{
	TArray<struct FPCHintUIConfig>                     HintUIConfigs;                                            // 0x0000(0x0010) (Edit, BlueprintVisible, BlueprintReadOnly, ZeroConstructor)
};

// ScriptStruct UnrealArchExt.UAEUserWidgetInputBindingConfig
// 0x0018
struct FUAEUserWidgetInputBindingConfig
{
	bool                                               bTriggerByWidgetVisibility;                               // 0x0000(0x0001) (Edit, BlueprintVisible, BlueprintReadOnly, ZeroConstructor, IsPlainOldData)
	bool                                               bIsSelf;                                                  // 0x0001(0x0001) (Edit, BlueprintVisible, BlueprintReadOnly, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x6];                                       // 0x0002(0x0006) MISSED OFFSET
	struct FName                                       WidgetName;                                               // 0x0008(0x0008) (Edit, BlueprintVisible, BlueprintReadOnly, ZeroConstructor, IsPlainOldData)
	bool                                               bTriggerWhenPCVisible;                                    // 0x0010(0x0001) (Edit, BlueprintVisible, BlueprintReadOnly, ZeroConstructor, IsPlainOldData)
	bool                                               bPlaySoundFx;                                             // 0x0011(0x0001) (Edit, BlueprintVisible, BlueprintReadOnly, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData01[0x6];                                       // 0x0012(0x0006) MISSED OFFSET
};

// ScriptStruct UnrealArchExt.UAEUserWidgetActionBindingConfig
// 0x0010 (0x0028 - 0x0018)
struct FUAEUserWidgetActionBindingConfig : public FUAEUserWidgetInputBindingConfig
{
	struct FName                                       ActionBindingFunctionName;                                // 0x0018(0x0008) (Edit, BlueprintVisible, BlueprintReadOnly, ZeroConstructor, IsPlainOldData)
	EUAEUserWidgetInputActionEvent                     InputEvent;                                               // 0x0020(0x0001) (Edit, BlueprintVisible, BlueprintReadOnly, ZeroConstructor, IsPlainOldData)
	bool                                               bInteruptActionExecuteState;                              // 0x0021(0x0001) (Edit, BlueprintVisible, BlueprintReadOnly, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x6];                                       // 0x0022(0x0006) MISSED OFFSET
};

// ScriptStruct UnrealArchExt.UAEUserWidgetActionInfo
// 0x0018 (0x0028 - 0x0010)
struct FUAEUserWidgetActionInfo : public FUAEUserWidgetInputInfo
{
	struct FName                                       ActionName;                                               // 0x0010(0x0008) (Edit, BlueprintVisible, BlueprintReadOnly, ZeroConstructor, IsPlainOldData)
	TArray<struct FUAEUserWidgetActionBindingConfig>   ActionBindingConfigs;                                     // 0x0018(0x0010) (Edit, BlueprintVisible, BlueprintReadOnly, ZeroConstructor)
};

// ScriptStruct UnrealArchExt.UAEUserWidgetAxisBindingConfig
// 0x0008 (0x0020 - 0x0018)
struct FUAEUserWidgetAxisBindingConfig : public FUAEUserWidgetInputBindingConfig
{
	struct FName                                       AxisBindingFunctionName;                                  // 0x0018(0x0008) (Edit, BlueprintVisible, BlueprintReadOnly, ZeroConstructor, IsPlainOldData)
};

// ScriptStruct UnrealArchExt.UAEUserWidgetAxisInfo
// 0x0018 (0x0028 - 0x0010)
struct FUAEUserWidgetAxisInfo : public FUAEUserWidgetInputInfo
{
	struct FName                                       AxisName;                                                 // 0x0010(0x0008) (Edit, BlueprintVisible, BlueprintReadOnly, ZeroConstructor, IsPlainOldData)
	TArray<struct FUAEUserWidgetAxisBindingConfig>     AxisBindingConfigs;                                       // 0x0018(0x0010) (Edit, BlueprintVisible, BlueprintReadOnly, ZeroConstructor)
};

// ScriptStruct UnrealArchExt.CustomWidget
// 0x0018
struct FCustomWidget
{
	class UUAEUserWidget*                              ParentWidget;                                             // 0x0000(0x0008) (Edit, BlueprintVisible, ExportObject, ZeroConstructor, InstancedReference, IsPlainOldData)
	TArray<class UWidget*>                             widgets;                                                  // 0x0008(0x0010) (Edit, BlueprintVisible, ExportObject, ZeroConstructor)
};

// ScriptStruct UnrealArchExt.WidgetsMapList
// 0x0010
struct FWidgetsMapList
{
	TArray<class UUAEUserWidget*>                      widgets;                                                  // 0x0000(0x0010) (ExportObject, ZeroConstructor)
};

// ScriptStruct UnrealArchExt.GMCommand
// 0x0050
struct FGMCommand
{
	struct FString                                     Name;                                                     // 0x0000(0x0010) (BlueprintVisible, ZeroConstructor)
	struct FString                                     Cmd;                                                      // 0x0010(0x0010) (BlueprintVisible, ZeroConstructor)
	struct FString                                     DefaultParam;                                             // 0x0020(0x0010) (BlueprintVisible, ZeroConstructor)
	struct FString                                     Server;                                                   // 0x0030(0x0010) (BlueprintVisible, ZeroConstructor)
	struct FString                                     Tips;                                                     // 0x0040(0x0010) (BlueprintVisible, ZeroConstructor)
};

// ScriptStruct UnrealArchExt.UnixTimestampCallback
// 0x0018
struct FUnixTimestampCallback
{
	unsigned char                                      UnknownData00[0x18];                                      // 0x0000(0x0018) MISSED OFFSET
};

// ScriptStruct UnrealArchExt.LogicManagerCreateParams
// 0x0010
struct FLogicManagerCreateParams
{
	unsigned char                                      UnknownData00[0x8];                                       // 0x0000(0x0008) MISSED OFFSET
	class UClass*                                      pLogicManagerClass;                                       // 0x0008(0x0008) (ZeroConstructor, IsPlainOldData)
};

// ScriptStruct UnrealArchExt.UIHideList
// 0x0010
struct FUIHideList
{
	TArray<struct FString>                             WidgetName;                                               // 0x0000(0x0010) (Edit, BlueprintVisible, BlueprintReadOnly, ZeroConstructor)
};

// ScriptStruct UnrealArchExt.DynamicCanvasMountData
// 0x0048 (0x0050 - 0x0008)
struct FDynamicCanvasMountData : public FTableRowBase
{
	struct FName                                       ParentCanvasName;                                         // 0x0008(0x0008) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	class UClass*                                      CanvasPanelClass;                                         // 0x0010(0x0008) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	struct FAnchorData                                 LayoutData;                                               // 0x0018(0x0028) (Edit, BlueprintVisible)
	bool                                               bAutoSize;                                                // 0x0040(0x0001) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x3];                                       // 0x0041(0x0003) MISSED OFFSET
	int                                                ZOrder;                                                   // 0x0044(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	bool                                               bAntiAdaptation;                                          // 0x0048(0x0001) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData01[0x3];                                       // 0x0049(0x0003) MISSED OFFSET
	int                                                BPHash;                                                   // 0x004C(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
};

// ScriptStruct UnrealArchExt.SkinParentInfo
// 0x0050
struct FSkinParentInfo
{
	unsigned char                                      UnknownData00[0x50];                                      // 0x0000(0x0050) UNKNOWN PROPERTY: MapProperty UnrealArchExt.SkinParentInfo.SkinByCondition
};

// ScriptStruct UnrealArchExt.SkinParentKey
// 0x0028
struct FSkinParentKey
{
	struct FString                                     ParantName;                                               // 0x0000(0x0010) (Edit, ZeroConstructor)
	int                                                ChildSkinMatchingKey;                                     // 0x0010(0x0004) (Edit, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x4];                                       // 0x0014(0x0004) MISSED OFFSET
	struct FString                                     ParantBPPath;                                             // 0x0018(0x0010) (Edit, ZeroConstructor)
};

}

