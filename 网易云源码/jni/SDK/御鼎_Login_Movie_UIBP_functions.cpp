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

// Function Login_Movie_UIBP.Login_Movie_UIBP_C.SetImageBrushPC
// (Public, HasDefaults, BlueprintCallable, BlueprintEvent)

void ULogin_Movie_UIBP_C::SetImageBrushPC()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Login_Movie_UIBP.Login_Movie_UIBP_C.SetImageBrushPC");

	ULogin_Movie_UIBP_C_SetImageBrushPC_Params params;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function Login_Movie_UIBP.Login_Movie_UIBP_C.GetMediaTime
// (Public, HasOutParms, HasDefaults, BlueprintCallable, BlueprintEvent)
// Parameters:
// float                          Ret                            (Parm, OutParm, ZeroConstructor, IsPlainOldData)

void ULogin_Movie_UIBP_C::GetMediaTime(float* Ret)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Login_Movie_UIBP.Login_Movie_UIBP_C.GetMediaTime");

	ULogin_Movie_UIBP_C_GetMediaTime_Params params;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	if (Ret != nullptr)
		*Ret = params.Ret;
}


// Function Login_Movie_UIBP.Login_Movie_UIBP_C.SetImageBrush
// (Public, HasDefaults, BlueprintCallable, BlueprintEvent)

void ULogin_Movie_UIBP_C::SetImageBrush()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Login_Movie_UIBP.Login_Movie_UIBP_C.SetImageBrush");

	ULogin_Movie_UIBP_C_SetImageBrush_Params params;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function Login_Movie_UIBP.Login_Movie_UIBP_C.Construct
// (BlueprintCosmetic, Event, Public, BlueprintEvent)

void ULogin_Movie_UIBP_C::Construct()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Login_Movie_UIBP.Login_Movie_UIBP_C.Construct");

	ULogin_Movie_UIBP_C_Construct_Params params;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function Login_Movie_UIBP.Login_Movie_UIBP_C.ExecuteUbergraph_Login_Movie_UIBP
// ()
// Parameters:
// int                            EntryPoint                     (BlueprintVisible, BlueprintReadOnly, Parm, ZeroConstructor, IsPlainOldData)

void ULogin_Movie_UIBP_C::ExecuteUbergraph_Login_Movie_UIBP(int EntryPoint)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Login_Movie_UIBP.Login_Movie_UIBP_C.ExecuteUbergraph_Login_Movie_UIBP");

	ULogin_Movie_UIBP_C_ExecuteUbergraph_Login_Movie_UIBP_Params params;
	params.EntryPoint = EntryPoint;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function Login_Movie_UIBP.Login_Movie_UIBP_C.OnMovieOpened__DelegateSignature
// (Public, Delegate, BlueprintCallable, BlueprintEvent)

void ULogin_Movie_UIBP_C::OnMovieOpened__DelegateSignature()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Login_Movie_UIBP.Login_Movie_UIBP_C.OnMovieOpened__DelegateSignature");

	ULogin_Movie_UIBP_C_OnMovieOpened__DelegateSignature_Params params;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function Login_Movie_UIBP.Login_Movie_UIBP_C.OnMovieFinish__DelegateSignature
// (Public, Delegate, BlueprintCallable, BlueprintEvent)
// Parameters:
// bool                           IsPlaySucceed                  (BlueprintVisible, BlueprintReadOnly, Parm, ZeroConstructor, IsPlainOldData)

void ULogin_Movie_UIBP_C::OnMovieFinish__DelegateSignature(bool IsPlaySucceed)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Login_Movie_UIBP.Login_Movie_UIBP_C.OnMovieFinish__DelegateSignature");

	ULogin_Movie_UIBP_C_OnMovieFinish__DelegateSignature_Params params;
	params.IsPlaySucceed = IsPlaySucceed;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


}

