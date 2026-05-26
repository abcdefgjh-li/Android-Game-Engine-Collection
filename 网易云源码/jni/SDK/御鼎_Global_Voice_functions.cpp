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

// Function Global_Voice.Global_Voice_C.NotifyTips
// (Public, BlueprintCallable, BlueprintEvent)
// Parameters:
// struct FString                 Type                           (BlueprintVisible, BlueprintReadOnly, Parm, ZeroConstructor)
// int                            ID                             (BlueprintVisible, BlueprintReadOnly, Parm, ZeroConstructor, IsPlainOldData)

void UGlobal_Voice_C::NotifyTips(const struct FString& Type, int ID)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Global_Voice.Global_Voice_C.NotifyTips");

	UGlobal_Voice_C_NotifyTips_Params params;
	params.Type = Type;
	params.ID = ID;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function Global_Voice.Global_Voice_C.SyncPushOneData
// (Public, BlueprintCallable, BlueprintEvent)
// Parameters:
// struct FString                 Prop                           (BlueprintVisible, BlueprintReadOnly, Parm, ZeroConstructor)

void UGlobal_Voice_C::SyncPushOneData(const struct FString& Prop)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Global_Voice.Global_Voice_C.SyncPushOneData");

	UGlobal_Voice_C_SyncPushOneData_Params params;
	params.Prop = Prop;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function Global_Voice.Global_Voice_C.SyncOneData
// (Public, BlueprintCallable, BlueprintEvent)
// Parameters:
// struct FString                 Prop                           (BlueprintVisible, BlueprintReadOnly, Parm, ZeroConstructor)

void UGlobal_Voice_C::SyncOneData(const struct FString& Prop)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Global_Voice.Global_Voice_C.SyncOneData");

	UGlobal_Voice_C_SyncOneData_Params params;
	params.Prop = Prop;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function Global_Voice.Global_Voice_C.OnUploadRecordFailed
// (Public, BlueprintCallable, BlueprintEvent)

void UGlobal_Voice_C::OnUploadRecordFailed()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Global_Voice.Global_Voice_C.OnUploadRecordFailed");

	UGlobal_Voice_C_OnUploadRecordFailed_Params params;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function Global_Voice.Global_Voice_C.StopPlayRecordFileAndRecoverBGM
// (Public, BlueprintCallable, BlueprintEvent)

void UGlobal_Voice_C::StopPlayRecordFileAndRecoverBGM()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Global_Voice.Global_Voice_C.StopPlayRecordFileAndRecoverBGM");

	UGlobal_Voice_C_StopPlayRecordFileAndRecoverBGM_Params params;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function Global_Voice.Global_Voice_C.FadeOutBGM
// (Public, BlueprintCallable, BlueprintEvent)

void UGlobal_Voice_C::FadeOutBGM()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Global_Voice.Global_Voice_C.FadeOutBGM");

	UGlobal_Voice_C_FadeOutBGM_Params params;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function Global_Voice.Global_Voice_C.FadeInBGM
// (Public, BlueprintCallable, BlueprintEvent)

void UGlobal_Voice_C::FadeInBGM()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Global_Voice.Global_Voice_C.FadeInBGM");

	UGlobal_Voice_C_FadeInBGM_Params params;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function Global_Voice.Global_Voice_C.CheckVoiceMessageInited
// (Public, HasOutParms, BlueprintCallable, BlueprintEvent)
// Parameters:
// bool                           Ret                            (Parm, OutParm, ZeroConstructor, IsPlainOldData)

void UGlobal_Voice_C::CheckVoiceMessageInited(bool* Ret)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Global_Voice.Global_Voice_C.CheckVoiceMessageInited");

	UGlobal_Voice_C_CheckVoiceMessageInited_Params params;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	if (Ret != nullptr)
		*Ret = params.Ret;
}


// Function Global_Voice.Global_Voice_C.ClearAllTimers
// (Public, HasDefaults, BlueprintCallable, BlueprintEvent)

void UGlobal_Voice_C::ClearAllTimers()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Global_Voice.Global_Voice_C.ClearAllTimers");

	UGlobal_Voice_C_ClearAllTimers_Params params;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function Global_Voice.Global_Voice_C.RefreshStageUI
// (Public, BlueprintCallable, BlueprintEvent)

void UGlobal_Voice_C::RefreshStageUI()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Global_Voice.Global_Voice_C.RefreshStageUI");

	UGlobal_Voice_C_RefreshStageUI_Params params;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function Global_Voice.Global_Voice_C.StopRecordVoice
// (Public, HasDefaults, BlueprintCallable, BlueprintEvent)
// Parameters:
// bool                           Cancel                         (BlueprintVisible, BlueprintReadOnly, Parm, ZeroConstructor, IsPlainOldData)

void UGlobal_Voice_C::StopRecordVoice(bool Cancel)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Global_Voice.Global_Voice_C.StopRecordVoice");

	UGlobal_Voice_C_StopRecordVoice_Params params;
	params.Cancel = Cancel;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function Global_Voice.Global_Voice_C.StartRecordVoice
// (Public, HasDefaults, BlueprintCallable, BlueprintEvent)

void UGlobal_Voice_C::StartRecordVoice()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Global_Voice.Global_Voice_C.StartRecordVoice");

	UGlobal_Voice_C_StartRecordVoice_Params params;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function Global_Voice.Global_Voice_C.StopPlayRecordFile
// (Public, HasDefaults, BlueprintCallable, BlueprintEvent)

void UGlobal_Voice_C::StopPlayRecordFile()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Global_Voice.Global_Voice_C.StopPlayRecordFile");

	UGlobal_Voice_C_StopPlayRecordFile_Params params;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function Global_Voice.Global_Voice_C.PlayDownloadFile
// (Public, HasDefaults, BlueprintCallable, BlueprintEvent)

void UGlobal_Voice_C::PlayDownloadFile()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Global_Voice.Global_Voice_C.PlayDownloadFile");

	UGlobal_Voice_C_PlayDownloadFile_Params params;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function Global_Voice.Global_Voice_C.RequireGVoiceDownload
// (Public, HasDefaults, BlueprintCallable, BlueprintEvent)

void UGlobal_Voice_C::RequireGVoiceDownload()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Global_Voice.Global_Voice_C.RequireGVoiceDownload");

	UGlobal_Voice_C_RequireGVoiceDownload_Params params;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function Global_Voice.Global_Voice_C.RecoverGVoiceRealtime
// (Public, BlueprintCallable, BlueprintEvent)

void UGlobal_Voice_C::RecoverGVoiceRealtime()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Global_Voice.Global_Voice_C.RecoverGVoiceRealtime");

	UGlobal_Voice_C_RecoverGVoiceRealtime_Params params;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function Global_Voice.Global_Voice_C.LeaveGVoiceOffline
// (Public, BlueprintCallable, BlueprintEvent)

void UGlobal_Voice_C::LeaveGVoiceOffline()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Global_Voice.Global_Voice_C.LeaveGVoiceOffline");

	UGlobal_Voice_C_LeaveGVoiceOffline_Params params;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function Global_Voice.Global_Voice_C.RetrieveGVoiceOffline
// (Public, BlueprintCallable, BlueprintEvent)

void UGlobal_Voice_C::RetrieveGVoiceOffline()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Global_Voice.Global_Voice_C.RetrieveGVoiceOffline");

	UGlobal_Voice_C_RetrieveGVoiceOffline_Params params;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function Global_Voice.Global_Voice_C.GetProcedureTimer
// (Public, HasOutParms, BlueprintCallable, BlueprintEvent)
// Parameters:
// int                            Type                           (BlueprintVisible, BlueprintReadOnly, Parm, ZeroConstructor, IsPlainOldData)
// bool                           stopTimer                      (BlueprintVisible, BlueprintReadOnly, Parm, ZeroConstructor, IsPlainOldData)
// struct FTimerHandle            Output                         (Parm, OutParm)

void UGlobal_Voice_C::GetProcedureTimer(int Type, bool stopTimer, struct FTimerHandle* Output)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Global_Voice.Global_Voice_C.GetProcedureTimer");

	UGlobal_Voice_C_GetProcedureTimer_Params params;
	params.Type = Type;
	params.stopTimer = stopTimer;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	if (Output != nullptr)
		*Output = params.Output;
}


// Function Global_Voice.Global_Voice_C.AddProcedureTimer
// (Public, BlueprintCallable, BlueprintEvent)
// Parameters:
// struct FTimerHandle            Handle                         (BlueprintVisible, BlueprintReadOnly, Parm)
// int                            resendType                     (BlueprintVisible, BlueprintReadOnly, Parm, ZeroConstructor, IsPlainOldData)
// bool                           IsStop                         (BlueprintVisible, BlueprintReadOnly, Parm, ZeroConstructor, IsPlainOldData)

void UGlobal_Voice_C::AddProcedureTimer(const struct FTimerHandle& Handle, int resendType, bool IsStop)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Global_Voice.Global_Voice_C.AddProcedureTimer");

	UGlobal_Voice_C_AddProcedureTimer_Params params;
	params.Handle = Handle;
	params.resendType = resendType;
	params.IsStop = IsStop;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function Global_Voice.Global_Voice_C.ClearGVoiceUploadResendEntry
// (Public, HasDefaults, BlueprintCallable, BlueprintEvent)

void UGlobal_Voice_C::ClearGVoiceUploadResendEntry()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Global_Voice.Global_Voice_C.ClearGVoiceUploadResendEntry");

	UGlobal_Voice_C_ClearGVoiceUploadResendEntry_Params params;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function Global_Voice.Global_Voice_C.ClearGVoiceAuthResendEntry
// (Public, HasDefaults, BlueprintCallable, BlueprintEvent)

void UGlobal_Voice_C::ClearGVoiceAuthResendEntry()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Global_Voice.Global_Voice_C.ClearGVoiceAuthResendEntry");

	UGlobal_Voice_C_ClearGVoiceAuthResendEntry_Params params;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function Global_Voice.Global_Voice_C.ProcessVoiceProcedure
// (Public, HasOutParms, BlueprintCallable, BlueprintEvent)
// Parameters:
// bool                           Output                         (Parm, OutParm, ZeroConstructor, IsPlainOldData)

void UGlobal_Voice_C::ProcessVoiceProcedure(bool* Output)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Global_Voice.Global_Voice_C.ProcessVoiceProcedure");

	UGlobal_Voice_C_ProcessVoiceProcedure_Params params;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	if (Output != nullptr)
		*Output = params.Output;
}


// Function Global_Voice.Global_Voice_C.ClearResendProcedure
// (Public, BlueprintCallable, BlueprintEvent)

void UGlobal_Voice_C::ClearResendProcedure()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Global_Voice.Global_Voice_C.ClearResendProcedure");

	UGlobal_Voice_C_ClearResendProcedure_Params params;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function Global_Voice.Global_Voice_C.RequireGVoiceSpeechToText
// (Public, BlueprintCallable, BlueprintEvent)

void UGlobal_Voice_C::RequireGVoiceSpeechToText()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Global_Voice.Global_Voice_C.RequireGVoiceSpeechToText");

	UGlobal_Voice_C_RequireGVoiceSpeechToText_Params params;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function Global_Voice.Global_Voice_C.RequireGVoiceUpload
// (Public, BlueprintCallable, BlueprintEvent)

void UGlobal_Voice_C::RequireGVoiceUpload()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Global_Voice.Global_Voice_C.RequireGVoiceUpload");

	UGlobal_Voice_C_RequireGVoiceUpload_Params params;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function Global_Voice.Global_Voice_C.RequireGVoiceAuth
// (Public, BlueprintCallable, BlueprintEvent)

void UGlobal_Voice_C::RequireGVoiceAuth()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Global_Voice.Global_Voice_C.RequireGVoiceAuth");

	UGlobal_Voice_C_RequireGVoiceAuth_Params params;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function Global_Voice.Global_Voice_C.RequireGVoiceSpeechToTextEntry
// (Public, BlueprintCallable, BlueprintEvent)

void UGlobal_Voice_C::RequireGVoiceSpeechToTextEntry()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Global_Voice.Global_Voice_C.RequireGVoiceSpeechToTextEntry");

	UGlobal_Voice_C_RequireGVoiceSpeechToTextEntry_Params params;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function Global_Voice.Global_Voice_C.RequireGVoiceUploadEntry
// (Public, HasDefaults, BlueprintCallable, BlueprintEvent)

void UGlobal_Voice_C::RequireGVoiceUploadEntry()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Global_Voice.Global_Voice_C.RequireGVoiceUploadEntry");

	UGlobal_Voice_C_RequireGVoiceUploadEntry_Params params;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function Global_Voice.Global_Voice_C.RequireGVoiceAuthEntry
// (Public, BlueprintCallable, BlueprintEvent)

void UGlobal_Voice_C::RequireGVoiceAuthEntry()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Global_Voice.Global_Voice_C.RequireGVoiceAuthEntry");

	UGlobal_Voice_C_RequireGVoiceAuthEntry_Params params;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function Global_Voice.Global_Voice_C.ResetGVoiceMode
// (Public, BlueprintCallable, BlueprintEvent)
// Parameters:
// int                            Mode                           (BlueprintVisible, BlueprintReadOnly, Parm, ZeroConstructor, IsPlainOldData)

void UGlobal_Voice_C::ResetGVoiceMode(int Mode)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Global_Voice.Global_Voice_C.ResetGVoiceMode");

	UGlobal_Voice_C_ResetGVoiceMode_Params params;
	params.Mode = Mode;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function Global_Voice.Global_Voice_C.SyncPushLuaData
// (Public, BlueprintCallable, BlueprintEvent)

void UGlobal_Voice_C::SyncPushLuaData()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Global_Voice.Global_Voice_C.SyncPushLuaData");

	UGlobal_Voice_C_SyncPushLuaData_Params params;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function Global_Voice.Global_Voice_C.SyncLuaData
// (Public, BlueprintCallable, BlueprintEvent)

void UGlobal_Voice_C::SyncLuaData()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Global_Voice.Global_Voice_C.SyncLuaData");

	UGlobal_Voice_C_SyncLuaData_Params params;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function Global_Voice.Global_Voice_C.OnClearRoleInfo
// (BlueprintCallable, BlueprintEvent)

void UGlobal_Voice_C::OnClearRoleInfo()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Global_Voice.Global_Voice_C.OnClearRoleInfo");

	UGlobal_Voice_C_OnClearRoleInfo_Params params;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function Global_Voice.Global_Voice_C.OnGVoiceInited
// (BlueprintCallable, BlueprintEvent)

void UGlobal_Voice_C::OnGVoiceInited()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Global_Voice.Global_Voice_C.OnGVoiceInited");

	UGlobal_Voice_C_OnGVoiceInited_Params params;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function Global_Voice.Global_Voice_C.OnAfterRequireAuth
// (BlueprintCallable, BlueprintEvent)

void UGlobal_Voice_C::OnAfterRequireAuth()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Global_Voice.Global_Voice_C.OnAfterRequireAuth");

	UGlobal_Voice_C_OnAfterRequireAuth_Params params;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function Global_Voice.Global_Voice_C.OnRequireAuthResend
// (BlueprintCallable, BlueprintEvent)

void UGlobal_Voice_C::OnRequireAuthResend()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Global_Voice.Global_Voice_C.OnRequireAuthResend");

	UGlobal_Voice_C_OnRequireAuthResend_Params params;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function Global_Voice.Global_Voice_C.OnClearAuthResend
// (BlueprintCallable, BlueprintEvent)

void UGlobal_Voice_C::OnClearAuthResend()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Global_Voice.Global_Voice_C.OnClearAuthResend");

	UGlobal_Voice_C_OnClearAuthResend_Params params;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function Global_Voice.Global_Voice_C.OnResetRoleInfo
// (BlueprintCallable, BlueprintEvent)

void UGlobal_Voice_C::OnResetRoleInfo()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Global_Voice.Global_Voice_C.OnResetRoleInfo");

	UGlobal_Voice_C_OnResetRoleInfo_Params params;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function Global_Voice.Global_Voice_C.OnAfterRequireUpload
// (BlueprintCallable, BlueprintEvent)

void UGlobal_Voice_C::OnAfterRequireUpload()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Global_Voice.Global_Voice_C.OnAfterRequireUpload");

	UGlobal_Voice_C_OnAfterRequireUpload_Params params;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function Global_Voice.Global_Voice_C.OnRequireUploadResend
// (BlueprintCallable, BlueprintEvent)

void UGlobal_Voice_C::OnRequireUploadResend()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Global_Voice.Global_Voice_C.OnRequireUploadResend");

	UGlobal_Voice_C_OnRequireUploadResend_Params params;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function Global_Voice.Global_Voice_C.OnClearUploadResend
// (BlueprintCallable, BlueprintEvent)

void UGlobal_Voice_C::OnClearUploadResend()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Global_Voice.Global_Voice_C.OnClearUploadResend");

	UGlobal_Voice_C_OnClearUploadResend_Params params;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function Global_Voice.Global_Voice_C.OnClearSpeechToTextResend
// (BlueprintCallable, BlueprintEvent)

void UGlobal_Voice_C::OnClearSpeechToTextResend()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Global_Voice.Global_Voice_C.OnClearSpeechToTextResend");

	UGlobal_Voice_C_OnClearSpeechToTextResend_Params params;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function Global_Voice.Global_Voice_C.Construct
// (BlueprintCosmetic, Event, Public, BlueprintEvent)

void UGlobal_Voice_C::Construct()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Global_Voice.Global_Voice_C.Construct");

	UGlobal_Voice_C_Construct_Params params;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function Global_Voice.Global_Voice_C.OnTryDownloadVoiceRecord
// (BlueprintCallable, BlueprintEvent)

void UGlobal_Voice_C::OnTryDownloadVoiceRecord()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Global_Voice.Global_Voice_C.OnTryDownloadVoiceRecord");

	UGlobal_Voice_C_OnTryDownloadVoiceRecord_Params params;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function Global_Voice.Global_Voice_C.OnClearDownloadFailedNotify
// (BlueprintCallable, BlueprintEvent)

void UGlobal_Voice_C::OnClearDownloadFailedNotify()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Global_Voice.Global_Voice_C.OnClearDownloadFailedNotify");

	UGlobal_Voice_C_OnClearDownloadFailedNotify_Params params;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function Global_Voice.Global_Voice_C.OnDownloadFileComplete
// (BlueprintCallable, BlueprintEvent)

void UGlobal_Voice_C::OnDownloadFileComplete()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Global_Voice.Global_Voice_C.OnDownloadFileComplete");

	UGlobal_Voice_C_OnDownloadFileComplete_Params params;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function Global_Voice.Global_Voice_C.OnApplyMessageKeyComplete
// (BlueprintCallable, BlueprintEvent)

void UGlobal_Voice_C::OnApplyMessageKeyComplete()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Global_Voice.Global_Voice_C.OnApplyMessageKeyComplete");

	UGlobal_Voice_C_OnApplyMessageKeyComplete_Params params;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function Global_Voice.Global_Voice_C.OnTryStartRecordVoice
// (BlueprintCallable, BlueprintEvent)

void UGlobal_Voice_C::OnTryStartRecordVoice()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Global_Voice.Global_Voice_C.OnTryStartRecordVoice");

	UGlobal_Voice_C_OnTryStartRecordVoice_Params params;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function Global_Voice.Global_Voice_C.OnTryStopRecordVoice
// (BlueprintCallable, BlueprintEvent)

void UGlobal_Voice_C::OnTryStopRecordVoice()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Global_Voice.Global_Voice_C.OnTryStopRecordVoice");

	UGlobal_Voice_C_OnTryStopRecordVoice_Params params;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function Global_Voice.Global_Voice_C.OnTryCancelRecordVoice
// (BlueprintCallable, BlueprintEvent)

void UGlobal_Voice_C::OnTryCancelRecordVoice()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Global_Voice.Global_Voice_C.OnTryCancelRecordVoice");

	UGlobal_Voice_C_OnTryCancelRecordVoice_Params params;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function Global_Voice.Global_Voice_C.OnUploadRecordFileComplete
// (BlueprintCallable, BlueprintEvent)

void UGlobal_Voice_C::OnUploadRecordFileComplete()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Global_Voice.Global_Voice_C.OnUploadRecordFileComplete");

	UGlobal_Voice_C_OnUploadRecordFileComplete_Params params;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function Global_Voice.Global_Voice_C.OnUploadSpeechToTextComplete
// (BlueprintCallable, BlueprintEvent)

void UGlobal_Voice_C::OnUploadSpeechToTextComplete()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Global_Voice.Global_Voice_C.OnUploadSpeechToTextComplete");

	UGlobal_Voice_C_OnUploadSpeechToTextComplete_Params params;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function Global_Voice.Global_Voice_C.OnGameStageChanged
// (BlueprintCallable, BlueprintEvent)

void UGlobal_Voice_C::OnGameStageChanged()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Global_Voice.Global_Voice_C.OnGameStageChanged");

	UGlobal_Voice_C_OnGameStageChanged_Params params;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function Global_Voice.Global_Voice_C.OnTryStopPlayRecordVoice
// (BlueprintCallable, BlueprintEvent)

void UGlobal_Voice_C::OnTryStopPlayRecordVoice()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Global_Voice.Global_Voice_C.OnTryStopPlayRecordVoice");

	UGlobal_Voice_C_OnTryStopPlayRecordVoice_Params params;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function Global_Voice.Global_Voice_C.OnApplicationDeactivated
// (BlueprintCallable, BlueprintEvent)

void UGlobal_Voice_C::OnApplicationDeactivated()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Global_Voice.Global_Voice_C.OnApplicationDeactivated");

	UGlobal_Voice_C_OnApplicationDeactivated_Params params;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function Global_Voice.Global_Voice_C.OnUploadSpeechToTextFailed
// (BlueprintCallable, BlueprintEvent)

void UGlobal_Voice_C::OnUploadSpeechToTextFailed()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Global_Voice.Global_Voice_C.OnUploadSpeechToTextFailed");

	UGlobal_Voice_C_OnUploadSpeechToTextFailed_Params params;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function Global_Voice.Global_Voice_C.ExecuteUbergraph_Global_Voice
// (HasDefaults)
// Parameters:
// int                            EntryPoint                     (BlueprintVisible, BlueprintReadOnly, Parm, ZeroConstructor, IsPlainOldData)

void UGlobal_Voice_C::ExecuteUbergraph_Global_Voice(int EntryPoint)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Global_Voice.Global_Voice_C.ExecuteUbergraph_Global_Voice");

	UGlobal_Voice_C_ExecuteUbergraph_Global_Voice_Params params;
	params.EntryPoint = EntryPoint;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


}

