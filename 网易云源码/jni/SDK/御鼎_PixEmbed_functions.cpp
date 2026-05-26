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

// Function PixEmbed.PixEmbedBPLibrary.PixEmbed_Startup
// (Final, Native, Static, Public, BlueprintCallable)
// Parameters:
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool UPixEmbedBPLibrary::PixEmbed_Startup()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function PixEmbed.PixEmbedBPLibrary.PixEmbed_Startup");

	UPixEmbedBPLibrary_PixEmbed_Startup_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function PixEmbed.PixEmbedBPLibrary.PixEmbed_Shutdown
// (Final, Native, Static, Public, BlueprintCallable)
// Parameters:
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool UPixEmbedBPLibrary::PixEmbed_Shutdown()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function PixEmbed.PixEmbedBPLibrary.PixEmbed_Shutdown");

	UPixEmbedBPLibrary_PixEmbed_Shutdown_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function PixEmbed.PixEmbedBPLibrary.PixEmbed_OpenNativeView
// (Final, Native, Static, Public, BlueprintCallable)
// Parameters:
// int                            Left                           (Parm, ZeroConstructor, IsPlainOldData)
// int                            Top                            (Parm, ZeroConstructor, IsPlainOldData)
// int                            Width                          (Parm, ZeroConstructor, IsPlainOldData)
// int                            Height                         (Parm, ZeroConstructor, IsPlainOldData)
// bool                           IsNativeRender                 (Parm, ZeroConstructor, IsPlainOldData)
// bool                           IsCoreAsync                    (Parm, ZeroConstructor, IsPlainOldData)
// struct FString                 strUrl                         (Parm, ZeroConstructor)
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool UPixEmbedBPLibrary::PixEmbed_OpenNativeView(int Left, int Top, int Width, int Height, bool IsNativeRender, bool IsCoreAsync, const struct FString& strUrl)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function PixEmbed.PixEmbedBPLibrary.PixEmbed_OpenNativeView");

	UPixEmbedBPLibrary_PixEmbed_OpenNativeView_Params params;
	params.Left = Left;
	params.Top = Top;
	params.Width = Width;
	params.Height = Height;
	params.IsNativeRender = IsNativeRender;
	params.IsCoreAsync = IsCoreAsync;
	params.strUrl = strUrl;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function PixEmbed.PixEmbedBPLibrary.PixEmbed_CloseNativeView
// (Final, Native, Static, Public, BlueprintCallable)
// Parameters:
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool UPixEmbedBPLibrary::PixEmbed_CloseNativeView()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function PixEmbed.PixEmbedBPLibrary.PixEmbed_CloseNativeView");

	UPixEmbedBPLibrary_PixEmbed_CloseNativeView_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


}

