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

// Function Login_Loading_UIBP.Login_Loading_UIBP_C.FlushImageFinish
// (Public, BlueprintCallable, BlueprintEvent)
// Parameters:
// int                            ErrCode                        (BlueprintVisible, BlueprintReadOnly, Parm, ZeroConstructor, IsPlainOldData)
// struct FString                 LocalImgPath                   (BlueprintVisible, BlueprintReadOnly, Parm, ZeroConstructor)

void ULogin_Loading_UIBP_C::FlushImageFinish(int ErrCode, const struct FString& LocalImgPath)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Login_Loading_UIBP.Login_Loading_UIBP_C.FlushImageFinish");

	ULogin_Loading_UIBP_C_FlushImageFinish_Params params;
	params.ErrCode = ErrCode;
	params.LocalImgPath = LocalImgPath;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function Login_Loading_UIBP.Login_Loading_UIBP_C.SetTrainPosition
// (Public, BlueprintCallable, BlueprintEvent)
// Parameters:
// float                          Pos                            (BlueprintVisible, BlueprintReadOnly, Parm, ZeroConstructor, IsPlainOldData)

void ULogin_Loading_UIBP_C::SetTrainPosition(float Pos)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Login_Loading_UIBP.Login_Loading_UIBP_C.SetTrainPosition");

	ULogin_Loading_UIBP_C_SetTrainPosition_Params params;
	params.Pos = Pos;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function Login_Loading_UIBP.Login_Loading_UIBP_C.BroadcastVisibilityChanged
// (Public, BlueprintCallable, BlueprintEvent)
// Parameters:
// bool                           bNewVisible                    (BlueprintVisible, BlueprintReadOnly, Parm, ZeroConstructor, IsPlainOldData)

void ULogin_Loading_UIBP_C::BroadcastVisibilityChanged(bool bNewVisible)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Login_Loading_UIBP.Login_Loading_UIBP_C.BroadcastVisibilityChanged");

	ULogin_Loading_UIBP_C_BroadcastVisibilityChanged_Params params;
	params.bNewVisible = bNewVisible;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function Login_Loading_UIBP.Login_Loading_UIBP_C.UIInit2ByFight
// (Public, BlueprintCallable, BlueprintEvent)

void ULogin_Loading_UIBP_C::UIInit2ByFight()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Login_Loading_UIBP.Login_Loading_UIBP_C.UIInit2ByFight");

	ULogin_Loading_UIBP_C_UIInit2ByFight_Params params;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function Login_Loading_UIBP.Login_Loading_UIBP_C.GetLoadingTips
// (Public, HasOutParms, HasDefaults, BlueprintCallable, BlueprintEvent)
// Parameters:
// struct FString                 Key                            (BlueprintVisible, BlueprintReadOnly, Parm, ZeroConstructor)
// struct FString                 Text                           (Parm, OutParm, ZeroConstructor)

void ULogin_Loading_UIBP_C::GetLoadingTips(const struct FString& Key, struct FString* Text)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Login_Loading_UIBP.Login_Loading_UIBP_C.GetLoadingTips");

	ULogin_Loading_UIBP_C_GetLoadingTips_Params params;
	params.Key = Key;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	if (Text != nullptr)
		*Text = params.Text;
}


// Function Login_Loading_UIBP.Login_Loading_UIBP_C.Process_BaseFunction
// (Public, HasOutParms, BlueprintCallable, BlueprintEvent)
// Parameters:
// bool                           SpeicialLoading                (Parm, OutParm, ZeroConstructor, IsPlainOldData)

void ULogin_Loading_UIBP_C::Process_BaseFunction(bool* SpeicialLoading)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Login_Loading_UIBP.Login_Loading_UIBP_C.Process_BaseFunction");

	ULogin_Loading_UIBP_C_Process_BaseFunction_Params params;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	if (SpeicialLoading != nullptr)
		*SpeicialLoading = params.SpeicialLoading;
}


// Function Login_Loading_UIBP.Login_Loading_UIBP_C.Process_SurviveMode
// (Public, HasOutParms, BlueprintCallable, BlueprintEvent)
// Parameters:
// bool                           is_OK_to_Load                  (Parm, OutParm, ZeroConstructor, IsPlainOldData)

void ULogin_Loading_UIBP_C::Process_SurviveMode(bool* is_OK_to_Load)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Login_Loading_UIBP.Login_Loading_UIBP_C.Process_SurviveMode");

	ULogin_Loading_UIBP_C_Process_SurviveMode_Params params;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	if (is_OK_to_Load != nullptr)
		*is_OK_to_Load = params.is_OK_to_Load;
}


// Function Login_Loading_UIBP.Login_Loading_UIBP_C.FirstEnterModeSetting
// (Public, BlueprintCallable, BlueprintEvent)

void ULogin_Loading_UIBP_C::FirstEnterModeSetting()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Login_Loading_UIBP.Login_Loading_UIBP_C.FirstEnterModeSetting");

	ULogin_Loading_UIBP_C_FirstEnterModeSetting_Params params;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function Login_Loading_UIBP.Login_Loading_UIBP_C.InitLoadingTips
// (Public, HasDefaults, BlueprintCallable, BlueprintEvent)

void ULogin_Loading_UIBP_C::InitLoadingTips()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Login_Loading_UIBP.Login_Loading_UIBP_C.InitLoadingTips");

	ULogin_Loading_UIBP_C_InitLoadingTips_Params params;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function Login_Loading_UIBP.Login_Loading_UIBP_C.InitLoadingImage
// (Public, BlueprintCallable, BlueprintEvent)

void ULogin_Loading_UIBP_C::InitLoadingImage()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Login_Loading_UIBP.Login_Loading_UIBP_C.InitLoadingImage");

	ULogin_Loading_UIBP_C_InitLoadingImage_Params params;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function Login_Loading_UIBP.Login_Loading_UIBP_C.UIHide
// (Public, HasDefaults, BlueprintCallable, BlueprintEvent)

void ULogin_Loading_UIBP_C::UIHide()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Login_Loading_UIBP.Login_Loading_UIBP_C.UIHide");

	ULogin_Loading_UIBP_C_UIHide_Params params;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function Login_Loading_UIBP.Login_Loading_UIBP_C.RefreshLoading
// (Public, BlueprintCallable, BlueprintEvent)

void ULogin_Loading_UIBP_C::RefreshLoading()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Login_Loading_UIBP.Login_Loading_UIBP_C.RefreshLoading");

	ULogin_Loading_UIBP_C_RefreshLoading_Params params;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function Login_Loading_UIBP.Login_Loading_UIBP_C.FinishLoading
// (Public, BlueprintCallable, BlueprintEvent)

void ULogin_Loading_UIBP_C::FinishLoading()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Login_Loading_UIBP.Login_Loading_UIBP_C.FinishLoading");

	ULogin_Loading_UIBP_C_FinishLoading_Params params;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function Login_Loading_UIBP.Login_Loading_UIBP_C.InitLoading
// (Public, HasDefaults, BlueprintCallable, BlueprintEvent)

void ULogin_Loading_UIBP_C::InitLoading()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Login_Loading_UIBP.Login_Loading_UIBP_C.InitLoading");

	ULogin_Loading_UIBP_C_InitLoading_Params params;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function Login_Loading_UIBP.Login_Loading_UIBP_C.UIShow
// (Public, BlueprintCallable, BlueprintEvent)

void ULogin_Loading_UIBP_C::UIShow()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Login_Loading_UIBP.Login_Loading_UIBP_C.UIShow");

	ULogin_Loading_UIBP_C_UIShow_Params params;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function Login_Loading_UIBP.Login_Loading_UIBP_C.DelayShowLoading
// (BlueprintCallable, BlueprintEvent)

void ULogin_Loading_UIBP_C::DelayShowLoading()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Login_Loading_UIBP.Login_Loading_UIBP_C.DelayShowLoading");

	ULogin_Loading_UIBP_C_DelayShowLoading_Params params;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function Login_Loading_UIBP.Login_Loading_UIBP_C.Construct
// (BlueprintCosmetic, Event, Public, BlueprintEvent)

void ULogin_Loading_UIBP_C::Construct()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Login_Loading_UIBP.Login_Loading_UIBP_C.Construct");

	ULogin_Loading_UIBP_C_Construct_Params params;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function Login_Loading_UIBP.Login_Loading_UIBP_C.Tick
// (BlueprintCosmetic, Event, Public, BlueprintEvent)
// Parameters:
// struct FGeometry*              MyGeometry                     (BlueprintVisible, BlueprintReadOnly, Parm, IsPlainOldData)
// float*                         InDeltaTime                    (BlueprintVisible, BlueprintReadOnly, Parm, ZeroConstructor, IsPlainOldData)

void ULogin_Loading_UIBP_C::Tick(struct FGeometry* MyGeometry, float* InDeltaTime)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Login_Loading_UIBP.Login_Loading_UIBP_C.Tick");

	ULogin_Loading_UIBP_C_Tick_Params params;
	params.MyGeometry = MyGeometry;
	params.InDeltaTime = InDeltaTime;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function Login_Loading_UIBP.Login_Loading_UIBP_C.ExecuteUbergraph_Login_Loading_UIBP
// (HasDefaults)
// Parameters:
// int                            EntryPoint                     (BlueprintVisible, BlueprintReadOnly, Parm, ZeroConstructor, IsPlainOldData)

void ULogin_Loading_UIBP_C::ExecuteUbergraph_Login_Loading_UIBP(int EntryPoint)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Login_Loading_UIBP.Login_Loading_UIBP_C.ExecuteUbergraph_Login_Loading_UIBP");

	ULogin_Loading_UIBP_C_ExecuteUbergraph_Login_Loading_UIBP_Params params;
	params.EntryPoint = EntryPoint;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


}

