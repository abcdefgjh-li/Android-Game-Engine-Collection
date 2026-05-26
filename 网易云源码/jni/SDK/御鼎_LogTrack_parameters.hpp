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

// Function LogTrack.LogTrackBlueprint.SetOutputDir
struct ULogTrackBlueprint_SetOutputDir_Params
{
	struct FString                                     Value;                                                    // (Parm, ZeroConstructor)
};

// Function LogTrack.LogTrackBlueprint.SetEnable
struct ULogTrackBlueprint_SetEnable_Params
{
	bool                                               bValue;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function LogTrack.LogTrackBlueprint.GetStatsString
struct ULogTrackBlueprint_GetStatsString_Params
{
	struct FString                                     ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm)
};

// Function LogTrack.LogTrackBlueprint.GetOutputDir
struct ULogTrackBlueprint_GetOutputDir_Params
{
	struct FString                                     ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm)
};

// Function LogTrack.LogTrackBlueprint.GetFrameBufferSize
struct ULogTrackBlueprint_GetFrameBufferSize_Params
{
	int                                                ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function LogTrack.LogTrackBlueprint.GetEnable
struct ULogTrackBlueprint_GetEnable_Params
{
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function LogTrack.LogTrackBlueprint.EnterFrame
struct ULogTrackBlueprint_EnterFrame_Params
{
	int                                                FrameIndex;                                               // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                RndSeed;                                                  // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function LogTrack.LogTrackBlueprint.EndTrack
struct ULogTrackBlueprint_EndTrack_Params
{
};

// Function LogTrack.LogTrackBlueprint.BeginTrack
struct ULogTrackBlueprint_BeginTrack_Params
{
};

// Function LogTrack.LogTrackTest.SetCanLog
struct ULogTrackTest_SetCanLog_Params
{
	bool                                               canLog;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function LogTrack.LogTrackTest.LogTrackTest_Profile_TestException
struct ULogTrackTest_LogTrackTest_Profile_TestException_Params
{
};

// Function LogTrack.LogTrackTest.LogTrackTest_Profile_NoString_2
struct ULogTrackTest_LogTrackTest_Profile_NoString_2_Params
{
};

// Function LogTrack.LogTrackTest.LogTrackTest_LogFormat
struct ULogTrackTest_LogTrackTest_LogFormat_Params
{
};

}

