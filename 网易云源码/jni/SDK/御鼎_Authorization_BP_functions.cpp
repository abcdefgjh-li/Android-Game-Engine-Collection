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

// Function Authorization_BP.Authorization_BP_C.GetLuaModule
// (Event, Public, HasOutParms, BlueprintCallable, BlueprintEvent, Const)
// Parameters:
// struct FString                 ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm)

struct FString UAuthorization_BP_C::GetLuaModule()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Authorization_BP.Authorization_BP_C.GetLuaModule");

	UAuthorization_BP_C_GetLuaModule_Params params;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function Authorization_BP.Authorization_BP_C.SetIntValue
// (Public, HasOutParms, BlueprintCallable, BlueprintEvent)
// Parameters:
// struct FString                 Key                            (BlueprintVisible, BlueprintReadOnly, Parm, ZeroConstructor)
// int                            Value                          (BlueprintVisible, BlueprintReadOnly, Parm, ZeroConstructor, IsPlainOldData)
// int                            IntValue                       (Parm, OutParm, ZeroConstructor, IsPlainOldData)

void UAuthorization_BP_C::SetIntValue(const struct FString& Key, int Value, int* IntValue)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Authorization_BP.Authorization_BP_C.SetIntValue");

	UAuthorization_BP_C_SetIntValue_Params params;
	params.Key = Key;
	params.Value = Value;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	if (IntValue != nullptr)
		*IntValue = params.IntValue;
}


// Function Authorization_BP.Authorization_BP_C.SetBooleanValue
// (Public, HasOutParms, BlueprintCallable, BlueprintEvent)
// Parameters:
// struct FString                 Key                            (BlueprintVisible, BlueprintReadOnly, Parm, ZeroConstructor)
// bool                           Value                          (BlueprintVisible, BlueprintReadOnly, Parm, ZeroConstructor, IsPlainOldData)
// bool                           BoolValue                      (Parm, OutParm, ZeroConstructor, IsPlainOldData)

void UAuthorization_BP_C::SetBooleanValue(const struct FString& Key, bool Value, bool* BoolValue)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Authorization_BP.Authorization_BP_C.SetBooleanValue");

	UAuthorization_BP_C_SetBooleanValue_Params params;
	params.Key = Key;
	params.Value = Value;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	if (BoolValue != nullptr)
		*BoolValue = params.BoolValue;
}


// Function Authorization_BP.Authorization_BP_C.InitVolumeSetting
// (Public, BlueprintCallable, BlueprintEvent)
// Parameters:
// class USettingConfig_C*        settingObj                     (BlueprintVisible, BlueprintReadOnly, Parm, ZeroConstructor, IsPlainOldData)

void UAuthorization_BP_C::InitVolumeSetting(class USettingConfig_C* settingObj)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Authorization_BP.Authorization_BP_C.InitVolumeSetting");

	UAuthorization_BP_C_InitVolumeSetting_Params params;
	params.settingObj = settingObj;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function Authorization_BP.Authorization_BP_C.GetBooleanValue
// (Public, HasOutParms, BlueprintCallable, BlueprintEvent, BlueprintPure)
// Parameters:
// struct FString                 Key                            (BlueprintVisible, BlueprintReadOnly, Parm, ZeroConstructor)
// bool                           Value                          (Parm, OutParm, ZeroConstructor, IsPlainOldData)

void UAuthorization_BP_C::GetBooleanValue(const struct FString& Key, bool* Value)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Authorization_BP.Authorization_BP_C.GetBooleanValue");

	UAuthorization_BP_C_GetBooleanValue_Params params;
	params.Key = Key;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	if (Value != nullptr)
		*Value = params.Value;
}


// Function Authorization_BP.Authorization_BP_C.GetFloatValue
// (Public, HasOutParms, BlueprintCallable, BlueprintEvent, BlueprintPure)
// Parameters:
// struct FString                 Key                            (BlueprintVisible, BlueprintReadOnly, Parm, ZeroConstructor)
// float                          Value                          (Parm, OutParm, ZeroConstructor, IsPlainOldData)

void UAuthorization_BP_C::GetFloatValue(const struct FString& Key, float* Value)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Authorization_BP.Authorization_BP_C.GetFloatValue");

	UAuthorization_BP_C_GetFloatValue_Params params;
	params.Key = Key;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	if (Value != nullptr)
		*Value = params.Value;
}


// Function Authorization_BP.Authorization_BP_C.GetIntValue
// (Public, HasOutParms, BlueprintCallable, BlueprintEvent, BlueprintPure)
// Parameters:
// struct FString                 Key                            (BlueprintVisible, BlueprintReadOnly, Parm, ZeroConstructor)
// int                            Value                          (Parm, OutParm, ZeroConstructor, IsPlainOldData)

void UAuthorization_BP_C::GetIntValue(const struct FString& Key, int* Value)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Authorization_BP.Authorization_BP_C.GetIntValue");

	UAuthorization_BP_C_GetIntValue_Params params;
	params.Key = Key;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	if (Value != nullptr)
		*Value = params.Value;
}


// Function Authorization_BP.Authorization_BP_C.SpecialInitInLua
// (Public, BlueprintCallable, BlueprintEvent)

void UAuthorization_BP_C::SpecialInitInLua()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Authorization_BP.Authorization_BP_C.SpecialInitInLua");

	UAuthorization_BP_C_SpecialInitInLua_Params params;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function Authorization_BP.Authorization_BP_C.SetSettingVars
// (Public, BlueprintCallable, BlueprintEvent)
// Parameters:
// class USettingConfig_C*        Config                         (BlueprintVisible, BlueprintReadOnly, Parm, ZeroConstructor, IsPlainOldData)

void UAuthorization_BP_C::SetSettingVars(class USettingConfig_C* Config)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Authorization_BP.Authorization_BP_C.SetSettingVars");

	UAuthorization_BP_C_SetSettingVars_Params params;
	params.Config = Config;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function Authorization_BP.Authorization_BP_C.SetScreenLightness
// (Public, BlueprintCallable, BlueprintEvent)
// Parameters:
// class USettingConfig_C*        Config                         (BlueprintVisible, BlueprintReadOnly, Parm, ZeroConstructor, IsPlainOldData)

void UAuthorization_BP_C::SetScreenLightness(class USettingConfig_C* Config)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Authorization_BP.Authorization_BP_C.SetScreenLightness");

	UAuthorization_BP_C_SetScreenLightness_Params params;
	params.Config = Config;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function Authorization_BP.Authorization_BP_C.GetMaxSupportFps
// (Public, HasOutParms, HasDefaults, BlueprintCallable, BlueprintEvent)
// Parameters:
// int                            maxFpsIndex                    (Parm, OutParm, ZeroConstructor, IsPlainOldData)

void UAuthorization_BP_C::GetMaxSupportFps(int* maxFpsIndex)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Authorization_BP.Authorization_BP_C.GetMaxSupportFps");

	UAuthorization_BP_C_GetMaxSupportFps_Params params;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	if (maxFpsIndex != nullptr)
		*maxFpsIndex = params.maxFpsIndex;
}


// Function Authorization_BP.Authorization_BP_C.SendPictureSetting
// (Public, HasDefaults, BlueprintCallable, BlueprintEvent)

void UAuthorization_BP_C::SendPictureSetting()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Authorization_BP.Authorization_BP_C.SendPictureSetting");

	UAuthorization_BP_C_SendPictureSetting_Params params;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function Authorization_BP.Authorization_BP_C.CheckRendingSafe
// (Public, BlueprintCallable, BlueprintEvent)

void UAuthorization_BP_C::CheckRendingSafe()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Authorization_BP.Authorization_BP_C.CheckRendingSafe");

	UAuthorization_BP_C_CheckRendingSafe_Params params;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function Authorization_BP.Authorization_BP_C.SetFpsByIndex
// (Public, BlueprintCallable, BlueprintEvent)
// Parameters:
// int                            Index                          (BlueprintVisible, BlueprintReadOnly, Parm, ZeroConstructor, IsPlainOldData)

void UAuthorization_BP_C::SetFpsByIndex(int Index)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Authorization_BP.Authorization_BP_C.SetFpsByIndex");

	UAuthorization_BP_C_SetFpsByIndex_Params params;
	params.Index = Index;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function Authorization_BP.Authorization_BP_C.InitFpsAndTAValues
// (Public, HasDefaults, BlueprintCallable, BlueprintEvent)
// Parameters:
// class USettingConfig_C*        SettingConfig                  (BlueprintVisible, BlueprintReadOnly, Parm, ZeroConstructor, IsPlainOldData)

void UAuthorization_BP_C::InitFpsAndTAValues(class USettingConfig_C* SettingConfig)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Authorization_BP.Authorization_BP_C.InitFpsAndTAValues");

	UAuthorization_BP_C_InitFpsAndTAValues_Params params;
	params.SettingConfig = SettingConfig;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function Authorization_BP.Authorization_BP_C.SetLbsOffAndDisableMicphone
// (Public, BlueprintCallable, BlueprintEvent)
// Parameters:
// class USettingConfig_C*        settingObj                     (BlueprintVisible, BlueprintReadOnly, Parm, ZeroConstructor, IsPlainOldData)

void UAuthorization_BP_C::SetLbsOffAndDisableMicphone(class USettingConfig_C* settingObj)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Authorization_BP.Authorization_BP_C.SetLbsOffAndDisableMicphone");

	UAuthorization_BP_C_SetLbsOffAndDisableMicphone_Params params;
	params.settingObj = settingObj;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function Authorization_BP.Authorization_BP_C.InitVoiceSetting
// (Public, BlueprintCallable, BlueprintEvent)
// Parameters:
// class USettingConfig_C*        settingObj                     (BlueprintVisible, BlueprintReadOnly, Parm, ZeroConstructor, IsPlainOldData)

void UAuthorization_BP_C::InitVoiceSetting(class USettingConfig_C* settingObj)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Authorization_BP.Authorization_BP_C.InitVoiceSetting");

	UAuthorization_BP_C_InitVoiceSetting_Params params;
	params.settingObj = settingObj;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function Authorization_BP.Authorization_BP_C.SetSoudsSetting
// (Public, BlueprintCallable, BlueprintEvent)
// Parameters:
// struct FName                   ParamName                      (BlueprintVisible, BlueprintReadOnly, Parm, ZeroConstructor, IsPlainOldData)
// float                          ParamValue                     (BlueprintVisible, BlueprintReadOnly, Parm, ZeroConstructor, IsPlainOldData)

void UAuthorization_BP_C::SetSoudsSetting(const struct FName& ParamName, float ParamValue)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Authorization_BP.Authorization_BP_C.SetSoudsSetting");

	UAuthorization_BP_C_SetSoudsSetting_Params params;
	params.ParamName = ParamName;
	params.ParamValue = ParamValue;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function Authorization_BP.Authorization_BP_C.InitUserSetting
// (Public, HasDefaults, BlueprintCallable, BlueprintEvent)

void UAuthorization_BP_C::InitUserSetting()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Authorization_BP.Authorization_BP_C.InitUserSetting");

	UAuthorization_BP_C_InitUserSetting_Params params;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function Authorization_BP.Authorization_BP_C.Construct
// (BlueprintCosmetic, Event, Public, BlueprintEvent)

void UAuthorization_BP_C::Construct()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Authorization_BP.Authorization_BP_C.Construct");

	UAuthorization_BP_C_Construct_Params params;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function Authorization_BP.Authorization_BP_C.ExecuteUbergraph_Authorization_BP
// ()
// Parameters:
// int                            EntryPoint                     (BlueprintVisible, BlueprintReadOnly, Parm, ZeroConstructor, IsPlainOldData)

void UAuthorization_BP_C::ExecuteUbergraph_Authorization_BP(int EntryPoint)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Authorization_BP.Authorization_BP_C.ExecuteUbergraph_Authorization_BP");

	UAuthorization_BP_C_ExecuteUbergraph_Authorization_BP_Params params;
	params.EntryPoint = EntryPoint;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function Authorization_BP.Authorization_BP_C.startGameSounds__DelegateSignature
// (Public, Delegate, BlueprintCallable, BlueprintEvent)

void UAuthorization_BP_C::startGameSounds__DelegateSignature()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Authorization_BP.Authorization_BP_C.startGameSounds__DelegateSignature");

	UAuthorization_BP_C_startGameSounds__DelegateSignature_Params params;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


}

