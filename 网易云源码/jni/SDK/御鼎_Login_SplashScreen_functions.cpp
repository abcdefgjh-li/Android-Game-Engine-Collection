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

// Function Login_SplashScreen.Login_SplashScreen_C.CheckUpdate
// (Public, BlueprintCallable, BlueprintEvent)

void ULogin_SplashScreen_C::CheckUpdate()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Login_SplashScreen.Login_SplashScreen_C.CheckUpdate");

	ULogin_SplashScreen_C_CheckUpdate_Params params;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function Login_SplashScreen.Login_SplashScreen_C.UIShow
// (Public, BlueprintCallable, BlueprintEvent)

void ULogin_SplashScreen_C::UIShow()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Login_SplashScreen.Login_SplashScreen_C.UIShow");

	ULogin_SplashScreen_C_UIShow_Params params;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function Login_SplashScreen.Login_SplashScreen_C.Construct
// (BlueprintCosmetic, Event, Public, BlueprintEvent)

void ULogin_SplashScreen_C::Construct()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Login_SplashScreen.Login_SplashScreen_C.Construct");

	ULogin_SplashScreen_C_Construct_Params params;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function Login_SplashScreen.Login_SplashScreen_C.ExecuteUbergraph_Login_SplashScreen
// ()
// Parameters:
// int                            EntryPoint                     (BlueprintVisible, BlueprintReadOnly, Parm, ZeroConstructor, IsPlainOldData)

void ULogin_SplashScreen_C::ExecuteUbergraph_Login_SplashScreen(int EntryPoint)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Login_SplashScreen.Login_SplashScreen_C.ExecuteUbergraph_Login_SplashScreen");

	ULogin_SplashScreen_C_ExecuteUbergraph_Login_SplashScreen_Params params;
	params.EntryPoint = EntryPoint;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function Login_SplashScreen.Login_SplashScreen_C.startGameSounds__DelegateSignature
// (Public, Delegate, BlueprintCallable, BlueprintEvent)

void ULogin_SplashScreen_C::startGameSounds__DelegateSignature()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Login_SplashScreen.Login_SplashScreen_C.startGameSounds__DelegateSignature");

	ULogin_SplashScreen_C_startGameSounds__DelegateSignature_Params params;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


}

