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
//Functions
//---------------------------------------------------------------------------

// Function BattleUIFrame.BattleUIModule.UnloadOneUI
// (Final, Native, Public, HasOutParms, BlueprintCallable)
// Parameters:
// struct FName                   Name                           (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm, IsPlainOldData)

void UBattleUIModule::UnloadOneUI(const struct FName& Name)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function BattleUIFrame.BattleUIModule.UnloadOneUI");

	UBattleUIModule_UnloadOneUI_Params params;
	params.Name = Name;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function BattleUIFrame.BattleUIModule.ShowUIWithCallback
// (Final, Native, Public, HasOutParms, BlueprintCallable)
// Parameters:
// struct FName                   Name                           (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm, IsPlainOldData)
// struct FScriptDelegate         CallBack                       (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm)

void UBattleUIModule::ShowUIWithCallback(const struct FName& Name, const struct FScriptDelegate& CallBack)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function BattleUIFrame.BattleUIModule.ShowUIWithCallback");

	UBattleUIModule_ShowUIWithCallback_Params params;
	params.Name = Name;
	params.CallBack = CallBack;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function BattleUIFrame.BattleUIModule.ShowUI
// (Final, Native, Public, HasOutParms, BlueprintCallable)
// Parameters:
// struct FName                   Name                           (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm, IsPlainOldData)

void UBattleUIModule::ShowUI(const struct FName& Name)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function BattleUIFrame.BattleUIModule.ShowUI");

	UBattleUIModule_ShowUI_Params params;
	params.Name = Name;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function BattleUIFrame.BattleUIModule.SetTickEnabled
// (Final, Native, Public, BlueprintCallable)
// Parameters:
// bool                           Setting                        (Parm, ZeroConstructor, IsPlainOldData)

void UBattleUIModule::SetTickEnabled(bool Setting)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function BattleUIFrame.BattleUIModule.SetTickEnabled");

	UBattleUIModule_SetTickEnabled_Params params;
	params.Setting = Setting;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function BattleUIFrame.BattleUIModule.ReInitialize
// (Event, Public, BlueprintEvent)

void UBattleUIModule::ReInitialize()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function BattleUIFrame.BattleUIModule.ReInitialize");

	UBattleUIModule_ReInitialize_Params params;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function BattleUIFrame.BattleUIModule.ReceiveTick
// (Event, Public, BlueprintEvent)
// Parameters:
// float                          Delta                          (Parm, ZeroConstructor, IsPlainOldData)

void UBattleUIModule::ReceiveTick(float Delta)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function BattleUIFrame.BattleUIModule.ReceiveTick");

	UBattleUIModule_ReceiveTick_Params params;
	params.Delta = Delta;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function BattleUIFrame.BattleUIModule.ReceivePreUnload
// (Event, Public, BlueprintEvent)

void UBattleUIModule::ReceivePreUnload()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function BattleUIFrame.BattleUIModule.ReceivePreUnload");

	UBattleUIModule_ReceivePreUnload_Params params;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function BattleUIFrame.BattleUIModule.ReceivePostLoad
// (Event, Public, BlueprintEvent)

void UBattleUIModule::ReceivePostLoad()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function BattleUIFrame.BattleUIModule.ReceivePostLoad");

	UBattleUIModule_ReceivePostLoad_Params params;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function BattleUIFrame.BattleUIModule.ReceivePostInitialize
// (Event, Public, BlueprintEvent)

void UBattleUIModule::ReceivePostInitialize()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function BattleUIFrame.BattleUIModule.ReceivePostInitialize");

	UBattleUIModule_ReceivePostInitialize_Params params;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function BattleUIFrame.BattleUIModule.PreLoadUI
// (Final, Native, Public, HasOutParms, BlueprintCallable)
// Parameters:
// struct FName                   Name                           (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm, IsPlainOldData)

void UBattleUIModule::PreLoadUI(const struct FName& Name)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function BattleUIFrame.BattleUIModule.PreLoadUI");

	UBattleUIModule_PreLoadUI_Params params;
	params.Name = Name;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function BattleUIFrame.BattleUIModule.IsUIShown
// (Final, Native, Public, HasOutParms, BlueprintCallable)
// Parameters:
// struct FName                   Name                           (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm, IsPlainOldData)
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool UBattleUIModule::IsUIShown(const struct FName& Name)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function BattleUIFrame.BattleUIModule.IsUIShown");

	UBattleUIModule_IsUIShown_Params params;
	params.Name = Name;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function BattleUIFrame.BattleUIModule.HideUIAfterPlayerDeadOrBattleResult
// (Event, Public, BlueprintEvent)

void UBattleUIModule::HideUIAfterPlayerDeadOrBattleResult()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function BattleUIFrame.BattleUIModule.HideUIAfterPlayerDeadOrBattleResult");

	UBattleUIModule_HideUIAfterPlayerDeadOrBattleResult_Params params;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function BattleUIFrame.BattleUIModule.HideUI
// (Final, Native, Public, HasOutParms, BlueprintCallable)
// Parameters:
// struct FName                   Name                           (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm, IsPlainOldData)

void UBattleUIModule::HideUI(const struct FName& Name)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function BattleUIFrame.BattleUIModule.HideUI");

	UBattleUIModule_HideUI_Params params;
	params.Name = Name;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function BattleUIFrame.BattleUIModule.FindUI
// (Final, Native, Public, HasOutParms, BlueprintCallable)
// Parameters:
// struct FName                   Name                           (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm, IsPlainOldData)
// class UUAEUserWidget*          ReturnValue                    (ExportObject, Parm, OutParm, ZeroConstructor, ReturnParm, InstancedReference, IsPlainOldData)

class UUAEUserWidget* UBattleUIModule::FindUI(const struct FName& Name)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function BattleUIFrame.BattleUIModule.FindUI");

	UBattleUIModule_FindUI_Params params;
	params.Name = Name;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function BattleUIFrame.BattleHUD.UnloadModule
// (Final, Native, Public, BlueprintCallable)
// Parameters:
// struct FString                 Name                           (Parm, ZeroConstructor)

void UBattleHUD::UnloadModule(const struct FString& Name)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function BattleUIFrame.BattleHUD.UnloadModule");

	UBattleHUD_UnloadModule_Params params;
	params.Name = Name;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function BattleUIFrame.BattleHUD.TryLoadPrefab
// (Final, Native, Public)

void UBattleHUD::TryLoadPrefab()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function BattleUIFrame.BattleHUD.TryLoadPrefab");

	UBattleHUD_TryLoadPrefab_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function BattleUIFrame.BattleHUD.LoadModule
// (Final, Native, Public, BlueprintCallable)
// Parameters:
// struct FString                 Name                           (Parm, ZeroConstructor)
// class UBattleUIModule*         ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

class UBattleUIModule* UBattleHUD::LoadModule(const struct FString& Name)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function BattleUIFrame.BattleHUD.LoadModule");

	UBattleHUD_LoadModule_Params params;
	params.Name = Name;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function BattleUIFrame.BattleHUD.HideUIAfterPlayerDeadOrBattleResult
// (Final, Native, Public, BlueprintCallable)

void UBattleHUD::HideUIAfterPlayerDeadOrBattleResult()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function BattleUIFrame.BattleHUD.HideUIAfterPlayerDeadOrBattleResult");

	UBattleHUD_HideUIAfterPlayerDeadOrBattleResult_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function BattleUIFrame.BattleHUD.GetPresenter
// (Final, Native, Public, BlueprintCallable)
// Parameters:
// class UBattleUIPresenter*      ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

class UBattleUIPresenter* UBattleHUD::GetPresenter()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function BattleUIFrame.BattleHUD.GetPresenter");

	UBattleHUD_GetPresenter_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function BattleUIFrame.BattleHUD.GetModule
// (Final, Native, Public, BlueprintCallable)
// Parameters:
// struct FString                 Name                           (Parm, ZeroConstructor)
// class UBattleUIModule*         ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

class UBattleUIModule* UBattleHUD::GetModule(const struct FString& Name)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function BattleUIFrame.BattleHUD.GetModule");

	UBattleHUD_GetModule_Params params;
	params.Name = Name;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function BattleUIFrame.BattleHUD.GetBattleHUD
// (Final, Native, Static, Public, BlueprintCallable)
// Parameters:
// class UObject*                 WorldContextObj                (ConstParm, Parm, ZeroConstructor, IsPlainOldData)
// class UBattleHUD*              ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

class UBattleHUD* UBattleHUD::GetBattleHUD(class UObject* WorldContextObj)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function BattleUIFrame.BattleHUD.GetBattleHUD");

	UBattleHUD_GetBattleHUD_Params params;
	params.WorldContextObj = WorldContextObj;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function BattleUIFrame.BattleUIPresenter.Unload
// (Final, Native, Public, HasOutParms, BlueprintCallable)
// Parameters:
// struct FName                   Name                           (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm, IsPlainOldData)

void UBattleUIPresenter::Unload(const struct FName& Name)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function BattleUIFrame.BattleUIPresenter.Unload");

	UBattleUIPresenter_Unload_Params params;
	params.Name = Name;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function BattleUIFrame.BattleUIPresenter.ShowWithCallback
// (Final, Native, Public, HasOutParms, BlueprintCallable)
// Parameters:
// struct FName                   Name                           (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm, IsPlainOldData)
// struct FScriptDelegate         CallBack                       (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm)

void UBattleUIPresenter::ShowWithCallback(const struct FName& Name, const struct FScriptDelegate& CallBack)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function BattleUIFrame.BattleUIPresenter.ShowWithCallback");

	UBattleUIPresenter_ShowWithCallback_Params params;
	params.Name = Name;
	params.CallBack = CallBack;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function BattleUIFrame.BattleUIPresenter.ShowWidget
// (Final, Native, Public, HasOutParms, BlueprintCallable)
// Parameters:
// struct FName                   UIName                         (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm, IsPlainOldData)
// struct FName                   WidgetName                     (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm, IsPlainOldData)

void UBattleUIPresenter::ShowWidget(const struct FName& UIName, const struct FName& WidgetName)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function BattleUIFrame.BattleUIPresenter.ShowWidget");

	UBattleUIPresenter_ShowWidget_Params params;
	params.UIName = UIName;
	params.WidgetName = WidgetName;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function BattleUIFrame.BattleUIPresenter.ShowOnly
// (Final, Native, Public, HasOutParms, BlueprintCallable)
// Parameters:
// struct FName                   Name                           (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm, IsPlainOldData)

void UBattleUIPresenter::ShowOnly(const struct FName& Name)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function BattleUIFrame.BattleUIPresenter.ShowOnly");

	UBattleUIPresenter_ShowOnly_Params params;
	params.Name = Name;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function BattleUIFrame.BattleUIPresenter.ShowDeferred
// (Final, Native, Public, HasOutParms, BlueprintCallable)
// Parameters:
// struct FName                   Name                           (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm, IsPlainOldData)
// float                          Time                           (Parm, ZeroConstructor, IsPlainOldData)

void UBattleUIPresenter::ShowDeferred(const struct FName& Name, float Time)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function BattleUIFrame.BattleUIPresenter.ShowDeferred");

	UBattleUIPresenter_ShowDeferred_Params params;
	params.Name = Name;
	params.Time = Time;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function BattleUIFrame.BattleUIPresenter.Show
// (Final, Native, Public, HasOutParms, BlueprintCallable)
// Parameters:
// struct FName                   Name                           (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm, IsPlainOldData)
// class UUAEUserWidget*          ReturnValue                    (ExportObject, Parm, OutParm, ZeroConstructor, ReturnParm, InstancedReference, IsPlainOldData)

class UUAEUserWidget* UBattleUIPresenter::Show(const struct FName& Name)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function BattleUIFrame.BattleUIPresenter.Show");

	UBattleUIPresenter_Show_Params params;
	params.Name = Name;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function BattleUIFrame.BattleUIPresenter.Preload
// (Final, Native, Public, HasOutParms, BlueprintCallable)
// Parameters:
// struct FName                   Name                           (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm, IsPlainOldData)

void UBattleUIPresenter::Preload(const struct FName& Name)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function BattleUIFrame.BattleUIPresenter.Preload");

	UBattleUIPresenter_Preload_Params params;
	params.Name = Name;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function BattleUIFrame.BattleUIPresenter.NotifyBackwardUIShow
// (Final, Native, Public, HasOutParms, BlueprintCallable)
// Parameters:
// struct FName                   BackwardUIName                 (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm, IsPlainOldData)

void UBattleUIPresenter::NotifyBackwardUIShow(const struct FName& BackwardUIName)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function BattleUIFrame.BattleUIPresenter.NotifyBackwardUIShow");

	UBattleUIPresenter_NotifyBackwardUIShow_Params params;
	params.BackwardUIName = BackwardUIName;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function BattleUIFrame.BattleUIPresenter.LuaFullGC
// (Final, Native, Public, HasOutParms, BlueprintCallable)
// Parameters:
// struct FName                   UIName                         (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm, IsPlainOldData)

void UBattleUIPresenter::LuaFullGC(const struct FName& UIName)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function BattleUIFrame.BattleUIPresenter.LuaFullGC");

	UBattleUIPresenter_LuaFullGC_Params params;
	params.UIName = UIName;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function BattleUIFrame.BattleUIPresenter.IsShown
// (Final, Native, Public, HasOutParms, BlueprintCallable)
// Parameters:
// struct FName                   Name                           (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm, IsPlainOldData)
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool UBattleUIPresenter::IsShown(const struct FName& Name)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function BattleUIFrame.BattleUIPresenter.IsShown");

	UBattleUIPresenter_IsShown_Params params;
	params.Name = Name;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function BattleUIFrame.BattleUIPresenter.IsCreated
// (Final, Native, Public, HasOutParms, BlueprintCallable)
// Parameters:
// struct FName                   Name                           (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm, IsPlainOldData)
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool UBattleUIPresenter::IsCreated(const struct FName& Name)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function BattleUIFrame.BattleUIPresenter.IsCreated");

	UBattleUIPresenter_IsCreated_Params params;
	params.Name = Name;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function BattleUIFrame.BattleUIPresenter.HideWidget
// (Final, Native, Public, HasOutParms, BlueprintCallable)
// Parameters:
// struct FName                   UIName                         (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm, IsPlainOldData)
// struct FName                   WidgetName                     (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm, IsPlainOldData)

void UBattleUIPresenter::HideWidget(const struct FName& UIName, const struct FName& WidgetName)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function BattleUIFrame.BattleUIPresenter.HideWidget");

	UBattleUIPresenter_HideWidget_Params params;
	params.UIName = UIName;
	params.WidgetName = WidgetName;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function BattleUIFrame.BattleUIPresenter.HideBackwardUIList
// (Final, Native, Public, HasOutParms, BlueprintCallable)
// Parameters:
// TArray<struct FName>           NameList                       (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm)

void UBattleUIPresenter::HideBackwardUIList(TArray<struct FName> NameList)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function BattleUIFrame.BattleUIPresenter.HideBackwardUIList");

	UBattleUIPresenter_HideBackwardUIList_Params params;
	params.NameList = NameList;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function BattleUIFrame.BattleUIPresenter.Hide
// (Final, Native, Public, HasOutParms, BlueprintCallable)
// Parameters:
// struct FName                   Name                           (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm, IsPlainOldData)

void UBattleUIPresenter::Hide(const struct FName& Name)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function BattleUIFrame.BattleUIPresenter.Hide");

	UBattleUIPresenter_Hide_Params params;
	params.Name = Name;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function BattleUIFrame.BattleUIPresenter.Find
// (Final, Native, Public, HasOutParms, BlueprintCallable)
// Parameters:
// struct FName                   Name                           (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm, IsPlainOldData)
// class UUAEUserWidget*          ReturnValue                    (ExportObject, Parm, OutParm, ZeroConstructor, ReturnParm, InstancedReference, IsPlainOldData)

class UUAEUserWidget* UBattleUIPresenter::Find(const struct FName& Name)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function BattleUIFrame.BattleUIPresenter.Find");

	UBattleUIPresenter_Find_Params params;
	params.Name = Name;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function BattleUIFrame.BattleUIPresenter.CreateDynamicMountPanel
// (Final, Native, Private, HasOutParms, BlueprintCallable, BlueprintPure)
// Parameters:
// class UUAEUserWidget*          Root                           (Parm, ZeroConstructor, InstancedReference, IsPlainOldData)
// struct FName                   CanvasName                     (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm, IsPlainOldData)
// struct FDynamicCanvasMountData MountData                      (ConstParm, Parm, OutParm, ReferenceParm)
// class UPanelWidget*            ReturnValue                    (ExportObject, Parm, OutParm, ZeroConstructor, ReturnParm, InstancedReference, IsPlainOldData)

class UPanelWidget* UBattleUIPresenter::CreateDynamicMountPanel(class UUAEUserWidget* Root, const struct FName& CanvasName, const struct FDynamicCanvasMountData& MountData)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function BattleUIFrame.BattleUIPresenter.CreateDynamicMountPanel");

	UBattleUIPresenter_CreateDynamicMountPanel_Params params;
	params.Root = Root;
	params.CanvasName = CanvasName;
	params.MountData = MountData;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function BattleUIFrame.BattleUIPresenter.ApplyAdaptation
// (Final, Native, Private)
// Parameters:
// class UUAEUserWidget*          UI                             (Parm, ZeroConstructor, InstancedReference, IsPlainOldData)

void UBattleUIPresenter::ApplyAdaptation(class UUAEUserWidget* UI)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function BattleUIFrame.BattleUIPresenter.ApplyAdaptation");

	UBattleUIPresenter_ApplyAdaptation_Params params;
	params.UI = UI;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


}

