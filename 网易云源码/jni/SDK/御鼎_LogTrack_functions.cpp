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

// Function LogTrack.LogTrackBlueprint.SetOutputDir
// (Final, Native, Static, Public, BlueprintCallable)
// Parameters:
// struct FString                 Value                          (Parm, ZeroConstructor)

void ULogTrackBlueprint::SetOutputDir(const struct FString& Value)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function LogTrack.LogTrackBlueprint.SetOutputDir");

	ULogTrackBlueprint_SetOutputDir_Params params;
	params.Value = Value;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function LogTrack.LogTrackBlueprint.SetEnable
// (Final, Native, Static, Public, BlueprintCallable)
// Parameters:
// bool                           bValue                         (Parm, ZeroConstructor, IsPlainOldData)

void ULogTrackBlueprint::SetEnable(bool bValue)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function LogTrack.LogTrackBlueprint.SetEnable");

	ULogTrackBlueprint_SetEnable_Params params;
	params.bValue = bValue;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function LogTrack.LogTrackBlueprint.GetStatsString
// (Final, Native, Static, Public, BlueprintCallable)
// Parameters:
// struct FString                 ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm)

struct FString ULogTrackBlueprint::GetStatsString()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function LogTrack.LogTrackBlueprint.GetStatsString");

	ULogTrackBlueprint_GetStatsString_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function LogTrack.LogTrackBlueprint.GetOutputDir
// (Final, Native, Static, Public, BlueprintCallable)
// Parameters:
// struct FString                 ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm)

struct FString ULogTrackBlueprint::GetOutputDir()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function LogTrack.LogTrackBlueprint.GetOutputDir");

	ULogTrackBlueprint_GetOutputDir_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function LogTrack.LogTrackBlueprint.GetFrameBufferSize
// (Final, Native, Static, Public, BlueprintCallable)
// Parameters:
// int                            ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

int ULogTrackBlueprint::GetFrameBufferSize()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function LogTrack.LogTrackBlueprint.GetFrameBufferSize");

	ULogTrackBlueprint_GetFrameBufferSize_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function LogTrack.LogTrackBlueprint.GetEnable
// (Final, Native, Static, Public, BlueprintCallable)
// Parameters:
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool ULogTrackBlueprint::GetEnable()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function LogTrack.LogTrackBlueprint.GetEnable");

	ULogTrackBlueprint_GetEnable_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function LogTrack.LogTrackBlueprint.EnterFrame
// (Final, Native, Static, Public, BlueprintCallable)
// Parameters:
// int                            FrameIndex                     (Parm, ZeroConstructor, IsPlainOldData)
// int                            RndSeed                        (Parm, ZeroConstructor, IsPlainOldData)

void ULogTrackBlueprint::EnterFrame(int FrameIndex, int RndSeed)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function LogTrack.LogTrackBlueprint.EnterFrame");

	ULogTrackBlueprint_EnterFrame_Params params;
	params.FrameIndex = FrameIndex;
	params.RndSeed = RndSeed;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function LogTrack.LogTrackBlueprint.EndTrack
// (Final, Native, Static, Public, BlueprintCallable)

void ULogTrackBlueprint::EndTrack()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function LogTrack.LogTrackBlueprint.EndTrack");

	ULogTrackBlueprint_EndTrack_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function LogTrack.LogTrackBlueprint.BeginTrack
// (Final, Native, Static, Public, BlueprintCallable)

void ULogTrackBlueprint::BeginTrack()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function LogTrack.LogTrackBlueprint.BeginTrack");

	ULogTrackBlueprint_BeginTrack_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function LogTrack.LogTrackTest.SetCanLog
// (Final, Native, Static, Public, BlueprintCallable)
// Parameters:
// bool                           canLog                         (Parm, ZeroConstructor, IsPlainOldData)

void ULogTrackTest::SetCanLog(bool canLog)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function LogTrack.LogTrackTest.SetCanLog");

	ULogTrackTest_SetCanLog_Params params;
	params.canLog = canLog;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function LogTrack.LogTrackTest.LogTrackTest_Profile_TestException
// (Final, Native, Static, Public, BlueprintCallable)

void ULogTrackTest::LogTrackTest_Profile_TestException()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function LogTrack.LogTrackTest.LogTrackTest_Profile_TestException");

	ULogTrackTest_LogTrackTest_Profile_TestException_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function LogTrack.LogTrackTest.LogTrackTest_Profile_NoString_2
// (Final, Native, Static, Public, BlueprintCallable)

void ULogTrackTest::LogTrackTest_Profile_NoString_2()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function LogTrack.LogTrackTest.LogTrackTest_Profile_NoString_2");

	ULogTrackTest_LogTrackTest_Profile_NoString_2_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function LogTrack.LogTrackTest.LogTrackTest_LogFormat
// (Final, Native, Static, Public, BlueprintCallable)

void ULogTrackTest::LogTrackTest_LogFormat()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function LogTrack.LogTrackTest.LogTrackTest_LogFormat");

	ULogTrackTest_LogTrackTest_LogFormat_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


}

