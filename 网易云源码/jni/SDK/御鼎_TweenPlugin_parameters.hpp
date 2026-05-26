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

// Function TweenPlugin.TweenBase.TweenStop
struct UTweenBase_TweenStop_Params
{
	struct FString                                     TweenName;                                                // (Parm, ZeroConstructor)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function TweenPlugin.TweenBase.TweenReset
struct UTweenBase_TweenReset_Params
{
	struct FString                                     TweenName;                                                // (Parm, ZeroConstructor)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function TweenPlugin.TweenBase.TweenPlay
struct UTweenBase_TweenPlay_Params
{
	struct FString                                     TweenName;                                                // (Parm, ZeroConstructor)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function TweenPlugin.TweenBase.TweenPause
struct UTweenBase_TweenPause_Params
{
	struct FString                                     TweenName;                                                // (Parm, ZeroConstructor)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function TweenPlugin.TweenBase.IsTweenExist
struct UTweenBase_IsTweenExist_Params
{
	struct FString                                     TweenName;                                                // (Parm, ZeroConstructor)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function TweenPlugin.TweenBase.GetAllTween
struct UTweenBase_GetAllTween_Params
{
	TArray<struct FString>                             ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm)
};

// Function TweenPlugin.TweenImage.DoColor
struct UTweenImage_DoColor_Params
{
	struct FString                                     TweenName;                                                // (Parm, ZeroConstructor)
	struct FSlateColor                                 EndColorAndOpacity;                                       // (Parm)
	float                                              DeltaTime;                                                // (Parm, ZeroConstructor, IsPlainOldData)
	class UImage*                                      Image;                                                    // (Parm, ZeroConstructor, InstancedReference, IsPlainOldData)
	EEaseType                                          EaseType;                                                 // (Parm, ZeroConstructor, IsPlainOldData)
	ETweenPlayMode                                     PlayMode;                                                 // (Parm, ZeroConstructor, IsPlainOldData)
	class UTweenImage*                                 ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function TweenPlugin.TweenManager.GetInstance
struct UTweenManager_GetInstance_Params
{
	class UTweenManager*                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function TweenPlugin.TweenText.DoText
struct UTweenText_DoText_Params
{
	struct FString                                     TweenName;                                                // (Parm, ZeroConstructor)
	float                                              DeltaTime;                                                // (Parm, ZeroConstructor, IsPlainOldData)
	class UTextBlock*                                  TextBlock;                                                // (Parm, ZeroConstructor, InstancedReference, IsPlainOldData)
	struct FString                                     TargetText;                                               // (Parm, ZeroConstructor)
	class UTweenText*                                  ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function TweenPlugin.TweenText.DoColor
struct UTweenText_DoColor_Params
{
	struct FString                                     TweenName;                                                // (Parm, ZeroConstructor)
	struct FSlateColor                                 EndColorAndOpacity;                                       // (Parm)
	float                                              DurTime;                                                  // (Parm, ZeroConstructor, IsPlainOldData)
	class UTextBlock*                                  TextBlock;                                                // (Parm, ZeroConstructor, InstancedReference, IsPlainOldData)
	EEaseType                                          EaseType;                                                 // (Parm, ZeroConstructor, IsPlainOldData)
	ETweenPlayMode                                     PlayMode;                                                 // (Parm, ZeroConstructor, IsPlainOldData)
	class UTweenText*                                  ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function TweenPlugin.TweenWidget.DoLocalScaleByCurve
struct UTweenWidget_DoLocalScaleByCurve_Params
{
	struct FString                                     TweenName;                                                // (Parm, ZeroConstructor)
	float                                              DurTime;                                                  // (Parm, ZeroConstructor, IsPlainOldData)
	class UWidget*                                     Widget;                                                   // (Parm, ZeroConstructor, InstancedReference, IsPlainOldData)
	struct FVector2D                                   End;                                                      // (Parm, IsPlainOldData)
	class UCurveFloat*                                 Curve;                                                    // (Parm, ZeroConstructor, IsPlainOldData)
	ETweenPlayMode                                     PlayMode;                                                 // (Parm, ZeroConstructor, IsPlainOldData)
	class UTweenWidget*                                ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function TweenPlugin.TweenWidget.DoLocalScale
struct UTweenWidget_DoLocalScale_Params
{
	struct FString                                     TweenName;                                                // (Parm, ZeroConstructor)
	float                                              DurTime;                                                  // (Parm, ZeroConstructor, IsPlainOldData)
	class UWidget*                                     Widget;                                                   // (Parm, ZeroConstructor, InstancedReference, IsPlainOldData)
	struct FVector2D                                   End;                                                      // (Parm, IsPlainOldData)
	EEaseType                                          EaseType;                                                 // (Parm, ZeroConstructor, IsPlainOldData)
	ETweenPlayMode                                     PlayMode;                                                 // (Parm, ZeroConstructor, IsPlainOldData)
	class UTweenWidget*                                ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function TweenPlugin.TweenWidget.DoLocalMoveByCurve
struct UTweenWidget_DoLocalMoveByCurve_Params
{
	struct FString                                     TweenName;                                                // (Parm, ZeroConstructor)
	float                                              DurTime;                                                  // (Parm, ZeroConstructor, IsPlainOldData)
	class UWidget*                                     Widget;                                                   // (Parm, ZeroConstructor, InstancedReference, IsPlainOldData)
	struct FVector2D                                   End;                                                      // (Parm, IsPlainOldData)
	class UCurveFloat*                                 Curve;                                                    // (Parm, ZeroConstructor, IsPlainOldData)
	ETweenPlayMode                                     PlayMode;                                                 // (Parm, ZeroConstructor, IsPlainOldData)
	class UTweenWidget*                                ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function TweenPlugin.TweenWidget.DoLocalMove
struct UTweenWidget_DoLocalMove_Params
{
	struct FString                                     TweenName;                                                // (Parm, ZeroConstructor)
	float                                              DurTime;                                                  // (Parm, ZeroConstructor, IsPlainOldData)
	class UWidget*                                     Widget;                                                   // (Parm, ZeroConstructor, InstancedReference, IsPlainOldData)
	struct FVector2D                                   End;                                                      // (Parm, IsPlainOldData)
	EEaseType                                          EaseType;                                                 // (Parm, ZeroConstructor, IsPlainOldData)
	ETweenPlayMode                                     PlayMode;                                                 // (Parm, ZeroConstructor, IsPlainOldData)
	class UTweenWidget*                                ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function TweenPlugin.TweenWidget.DoLocalAngleByCurve
struct UTweenWidget_DoLocalAngleByCurve_Params
{
	struct FString                                     TweenName;                                                // (Parm, ZeroConstructor)
	float                                              DurTime;                                                  // (Parm, ZeroConstructor, IsPlainOldData)
	class UWidget*                                     Widget;                                                   // (Parm, ZeroConstructor, InstancedReference, IsPlainOldData)
	float                                              End;                                                      // (Parm, ZeroConstructor, IsPlainOldData)
	class UCurveFloat*                                 Curve;                                                    // (Parm, ZeroConstructor, IsPlainOldData)
	ETweenPlayMode                                     PlayMode;                                                 // (Parm, ZeroConstructor, IsPlainOldData)
	class UTweenWidget*                                ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function TweenPlugin.TweenWidget.DoLocalAngle
struct UTweenWidget_DoLocalAngle_Params
{
	struct FString                                     TweenName;                                                // (Parm, ZeroConstructor)
	float                                              DurTime;                                                  // (Parm, ZeroConstructor, IsPlainOldData)
	class UWidget*                                     Widget;                                                   // (Parm, ZeroConstructor, InstancedReference, IsPlainOldData)
	float                                              End;                                                      // (Parm, ZeroConstructor, IsPlainOldData)
	EEaseType                                          EaseType;                                                 // (Parm, ZeroConstructor, IsPlainOldData)
	ETweenPlayMode                                     PlayMode;                                                 // (Parm, ZeroConstructor, IsPlainOldData)
	class UTweenWidget*                                ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function TweenPlugin.TweenWidget.DoFadeByCurve
struct UTweenWidget_DoFadeByCurve_Params
{
	struct FString                                     TweenName;                                                // (Parm, ZeroConstructor)
	float                                              DurTime;                                                  // (Parm, ZeroConstructor, IsPlainOldData)
	class UWidget*                                     Widget;                                                   // (Parm, ZeroConstructor, InstancedReference, IsPlainOldData)
	float                                              End;                                                      // (Parm, ZeroConstructor, IsPlainOldData)
	class UCurveFloat*                                 Curve;                                                    // (Parm, ZeroConstructor, IsPlainOldData)
	ETweenPlayMode                                     PlayMode;                                                 // (Parm, ZeroConstructor, IsPlainOldData)
	class UTweenWidget*                                ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function TweenPlugin.TweenWidget.DoFade
struct UTweenWidget_DoFade_Params
{
	struct FString                                     TweenName;                                                // (Parm, ZeroConstructor)
	float                                              DurTime;                                                  // (Parm, ZeroConstructor, IsPlainOldData)
	class UWidget*                                     Widget;                                                   // (Parm, ZeroConstructor, InstancedReference, IsPlainOldData)
	float                                              End;                                                      // (Parm, ZeroConstructor, IsPlainOldData)
	EEaseType                                          EaseType;                                                 // (Parm, ZeroConstructor, IsPlainOldData)
	ETweenPlayMode                                     PlayMode;                                                 // (Parm, ZeroConstructor, IsPlainOldData)
	class UTweenWidget*                                ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

}

