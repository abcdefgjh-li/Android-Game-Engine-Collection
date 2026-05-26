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

// Function GIFTexture.GIFBlueprintLibrary.SetSwitch
struct UGIFBlueprintLibrary_SetSwitch_Params
{
	bool                                               bOn;                                                      // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function GIFTexture.GIFBlueprintLibrary.SetImageGIFTexture
struct UGIFBlueprintLibrary_SetImageGIFTexture_Params
{
	class UImage*                                      Image;                                                    // (Parm, ZeroConstructor, InstancedReference, IsPlainOldData)
	class UGIFTexture*                                 GIFTexture;                                               // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               bMatchSize;                                               // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function GIFTexture.GIFBlueprintLibrary.IsSwitchOn
struct UGIFBlueprintLibrary_IsSwitchOn_Params
{
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function GIFTexture.GIFTexture.SupportsTransparency
struct UGIFTexture_SupportsTransparency_Params
{
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function GIFTexture.GIFTexture.Stop
struct UGIFTexture_Stop_Params
{
};

// Function GIFTexture.GIFTexture.SetTag
struct UGIFTexture_SetTag_Params
{
	struct FString                                     InTag;                                                    // (Parm, ZeroConstructor)
};

// Function GIFTexture.GIFTexture.SetPlayStrategy
struct UGIFTexture_SetPlayStrategy_Params
{
	EGIFPlayStrategy                                   NewPlayStrategy;                                          // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function GIFTexture.GIFTexture.SetPlayRate
struct UGIFTexture_SetPlayRate_Params
{
	float                                              NewRate;                                                  // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function GIFTexture.GIFTexture.SetLoop
struct UGIFTexture_SetLoop_Params
{
	bool                                               IsLoop;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function GIFTexture.GIFTexture.PlayFromStart
struct UGIFTexture_PlayFromStart_Params
{
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function GIFTexture.GIFTexture.Play
struct UGIFTexture_Play_Params
{
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function GIFTexture.GIFTexture.IsPlaying
struct UGIFTexture_IsPlaying_Params
{
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function GIFTexture.GIFTexture.IsLoop
struct UGIFTexture_IsLoop_Params
{
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function GIFTexture.GIFTexture.GetTotalFrames
struct UGIFTexture_GetTotalFrames_Params
{
	int                                                ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function GIFTexture.GIFTexture.GetTag
struct UGIFTexture_GetTag_Params
{
	struct FString                                     ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm)
};

// Function GIFTexture.GIFTexture.GetSize
struct UGIFTexture_GetSize_Params
{
	struct FVector2D                                   ReturnValue;                                              // (Parm, OutParm, ReturnParm, IsPlainOldData)
};

// Function GIFTexture.GIFTexture.GetPlayStrategy
struct UGIFTexture_GetPlayStrategy_Params
{
	EGIFPlayStrategy                                   ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function GIFTexture.GIFTexture.GetPlayRate
struct UGIFTexture_GetPlayRate_Params
{
	float                                              ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function GIFTexture.GIFTexture.GetDuration
struct UGIFTexture_GetDuration_Params
{
	float                                              ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function GIFTexture.GIFTexture.AsyncLoad
struct UGIFTexture_AsyncLoad_Params
{
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

}

