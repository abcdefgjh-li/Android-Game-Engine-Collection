#pragma once
// 加密频道: https://t.me/A_Protect
// 破解频道: https://t.me/abcdefgjh666
// 加密QQ群: 1101741141
// 开源人: abcdefgjh


// 和平精英 SDK Creator: - @YuDing91
// Telegram Channel: - @YuDing78
// 生成时间 2026-01-28 16:26:16
 
#include "../SDK.hpp"

namespace SDK
{
//---------------------------------------------------------------------------
//Parameters
//---------------------------------------------------------------------------

// Function BattleUIFrame.BattleUIModule.UnloadOneUI
struct UBattleUIModule_UnloadOneUI_Params
{
	struct FName                                       Name;                                                     // (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm, IsPlainOldData)
};

// Function BattleUIFrame.BattleUIModule.ShowUIWithCallback
struct UBattleUIModule_ShowUIWithCallback_Params
{
	struct FName                                       Name;                                                     // (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm, IsPlainOldData)
	struct FScriptDelegate                             CallBack;                                                 // (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm)
};

// Function BattleUIFrame.BattleUIModule.ShowUI
struct UBattleUIModule_ShowUI_Params
{
	struct FName                                       Name;                                                     // (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm, IsPlainOldData)
};

// Function BattleUIFrame.BattleUIModule.SetTickEnabled
struct UBattleUIModule_SetTickEnabled_Params
{
	bool                                               Setting;                                                  // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function BattleUIFrame.BattleUIModule.ReInitialize
struct UBattleUIModule_ReInitialize_Params
{
};

// Function BattleUIFrame.BattleUIModule.ReceiveTick
struct UBattleUIModule_ReceiveTick_Params
{
	float                                              Delta;                                                    // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function BattleUIFrame.BattleUIModule.ReceivePreUnload
struct UBattleUIModule_ReceivePreUnload_Params
{
};

// Function BattleUIFrame.BattleUIModule.ReceivePostLoad
struct UBattleUIModule_ReceivePostLoad_Params
{
};

// Function BattleUIFrame.BattleUIModule.ReceivePostInitialize
struct UBattleUIModule_ReceivePostInitialize_Params
{
};

// Function BattleUIFrame.BattleUIModule.PreLoadUI
struct UBattleUIModule_PreLoadUI_Params
{
	struct FName                                       Name;                                                     // (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm, IsPlainOldData)
};

// Function BattleUIFrame.BattleUIModule.IsUIShown
struct UBattleUIModule_IsUIShown_Params
{
	struct FName                                       Name;                                                     // (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm, IsPlainOldData)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function BattleUIFrame.BattleUIModule.HideUIAfterPlayerDeadOrBattleResult
struct UBattleUIModule_HideUIAfterPlayerDeadOrBattleResult_Params
{
};

// Function BattleUIFrame.BattleUIModule.HideUI
struct UBattleUIModule_HideUI_Params
{
	struct FName                                       Name;                                                     // (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm, IsPlainOldData)
};

// Function BattleUIFrame.BattleUIModule.FindUI
struct UBattleUIModule_FindUI_Params
{
	struct FName                                       Name;                                                     // (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm, IsPlainOldData)
	class UUAEUserWidget*                              ReturnValue;                                              // (ExportObject, Parm, OutParm, ZeroConstructor, ReturnParm, InstancedReference, IsPlainOldData)
};

// Function BattleUIFrame.BattleHUD.UnloadModule
struct UBattleHUD_UnloadModule_Params
{
	struct FString                                     Name;                                                     // (Parm, ZeroConstructor)
};

// Function BattleUIFrame.BattleHUD.TryLoadPrefab
struct UBattleHUD_TryLoadPrefab_Params
{
};

// Function BattleUIFrame.BattleHUD.LoadModule
struct UBattleHUD_LoadModule_Params
{
	struct FString                                     Name;                                                     // (Parm, ZeroConstructor)
	class UBattleUIModule*                             ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function BattleUIFrame.BattleHUD.HideUIAfterPlayerDeadOrBattleResult
struct UBattleHUD_HideUIAfterPlayerDeadOrBattleResult_Params
{
};

// Function BattleUIFrame.BattleHUD.GetPresenter
struct UBattleHUD_GetPresenter_Params
{
	class UBattleUIPresenter*                          ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function BattleUIFrame.BattleHUD.GetModule
struct UBattleHUD_GetModule_Params
{
	struct FString                                     Name;                                                     // (Parm, ZeroConstructor)
	class UBattleUIModule*                             ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function BattleUIFrame.BattleHUD.GetBattleHUD
struct UBattleHUD_GetBattleHUD_Params
{
	class UObject*                                     WorldContextObj;                                          // (ConstParm, Parm, ZeroConstructor, IsPlainOldData)
	class UBattleHUD*                                  ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function BattleUIFrame.BattleUIPresenter.Unload
struct UBattleUIPresenter_Unload_Params
{
	struct FName                                       Name;                                                     // (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm, IsPlainOldData)
};

// Function BattleUIFrame.BattleUIPresenter.ShowWithCallback
struct UBattleUIPresenter_ShowWithCallback_Params
{
	struct FName                                       Name;                                                     // (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm, IsPlainOldData)
	struct FScriptDelegate                             CallBack;                                                 // (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm)
};

// Function BattleUIFrame.BattleUIPresenter.ShowWidget
struct UBattleUIPresenter_ShowWidget_Params
{
	struct FName                                       UIName;                                                   // (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm, IsPlainOldData)
	struct FName                                       WidgetName;                                               // (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm, IsPlainOldData)
};

// Function BattleUIFrame.BattleUIPresenter.ShowOnly
struct UBattleUIPresenter_ShowOnly_Params
{
	struct FName                                       Name;                                                     // (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm, IsPlainOldData)
};

// Function BattleUIFrame.BattleUIPresenter.ShowDeferred
struct UBattleUIPresenter_ShowDeferred_Params
{
	struct FName                                       Name;                                                     // (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm, IsPlainOldData)
	float                                              Time;                                                     // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function BattleUIFrame.BattleUIPresenter.Show
struct UBattleUIPresenter_Show_Params
{
	struct FName                                       Name;                                                     // (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm, IsPlainOldData)
	class UUAEUserWidget*                              ReturnValue;                                              // (ExportObject, Parm, OutParm, ZeroConstructor, ReturnParm, InstancedReference, IsPlainOldData)
};

// Function BattleUIFrame.BattleUIPresenter.Preload
struct UBattleUIPresenter_Preload_Params
{
	struct FName                                       Name;                                                     // (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm, IsPlainOldData)
};

// Function BattleUIFrame.BattleUIPresenter.NotifyBackwardUIShow
struct UBattleUIPresenter_NotifyBackwardUIShow_Params
{
	struct FName                                       BackwardUIName;                                           // (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm, IsPlainOldData)
};

// Function BattleUIFrame.BattleUIPresenter.LuaFullGC
struct UBattleUIPresenter_LuaFullGC_Params
{
	struct FName                                       UIName;                                                   // (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm, IsPlainOldData)
};

// Function BattleUIFrame.BattleUIPresenter.IsShown
struct UBattleUIPresenter_IsShown_Params
{
	struct FName                                       Name;                                                     // (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm, IsPlainOldData)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function BattleUIFrame.BattleUIPresenter.IsCreated
struct UBattleUIPresenter_IsCreated_Params
{
	struct FName                                       Name;                                                     // (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm, IsPlainOldData)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function BattleUIFrame.BattleUIPresenter.HideWidget
struct UBattleUIPresenter_HideWidget_Params
{
	struct FName                                       UIName;                                                   // (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm, IsPlainOldData)
	struct FName                                       WidgetName;                                               // (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm, IsPlainOldData)
};

// Function BattleUIFrame.BattleUIPresenter.HideBackwardUIList
struct UBattleUIPresenter_HideBackwardUIList_Params
{
	TArray<struct FName>                               NameList;                                                 // (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm)
};

// Function BattleUIFrame.BattleUIPresenter.Hide
struct UBattleUIPresenter_Hide_Params
{
	struct FName                                       Name;                                                     // (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm, IsPlainOldData)
};

// Function BattleUIFrame.BattleUIPresenter.Find
struct UBattleUIPresenter_Find_Params
{
	struct FName                                       Name;                                                     // (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm, IsPlainOldData)
	class UUAEUserWidget*                              ReturnValue;                                              // (ExportObject, Parm, OutParm, ZeroConstructor, ReturnParm, InstancedReference, IsPlainOldData)
};

// Function BattleUIFrame.BattleUIPresenter.CreateDynamicMountPanel
struct UBattleUIPresenter_CreateDynamicMountPanel_Params
{
	class UUAEUserWidget*                              Root;                                                     // (Parm, ZeroConstructor, InstancedReference, IsPlainOldData)
	struct FName                                       CanvasName;                                               // (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm, IsPlainOldData)
	struct FDynamicCanvasMountData                     MountData;                                                // (ConstParm, Parm, OutParm, ReferenceParm)
	class UPanelWidget*                                ReturnValue;                                              // (ExportObject, Parm, OutParm, ZeroConstructor, ReturnParm, InstancedReference, IsPlainOldData)
};

// Function BattleUIFrame.BattleUIPresenter.ApplyAdaptation
struct UBattleUIPresenter_ApplyAdaptation_Params
{
	class UUAEUserWidget*                              UI;                                                       // (Parm, ZeroConstructor, InstancedReference, IsPlainOldData)
};

}

