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

// Function ActorSequence.ActorSequenceComponent.UGCRemoveBindingServer
struct UActorSequenceComponent_UGCRemoveBindingServer_Params
{
	class UObject*                                     Context;                                                  // (Parm, ZeroConstructor, IsPlainOldData)
	struct FString                                     TrackName;                                                // (Parm, ZeroConstructor)
};

// Function ActorSequence.ActorSequenceComponent.UGCRemoveBinding
struct UActorSequenceComponent_UGCRemoveBinding_Params
{
	class UObject*                                     Context;                                                  // (Parm, ZeroConstructor, IsPlainOldData)
	struct FString                                     TrackName;                                                // (Parm, ZeroConstructor)
	struct FMovieSceneObjectBindingID                  ReturnValue;                                              // (Parm, OutParm, ReturnParm)
};

// Function ActorSequence.ActorSequenceComponent.UGCAddBindingServer
struct UActorSequenceComponent_UGCAddBindingServer_Params
{
	class UObject*                                     Context;                                                  // (Parm, ZeroConstructor, IsPlainOldData)
	struct FString                                     TrackName;                                                // (Parm, ZeroConstructor)
};

// Function ActorSequence.ActorSequenceComponent.UGCAddBinding
struct UActorSequenceComponent_UGCAddBinding_Params
{
	class UObject*                                     Context;                                                  // (Parm, ZeroConstructor, IsPlainOldData)
	struct FString                                     TrackName;                                                // (Parm, ZeroConstructor)
	struct FMovieSceneObjectBindingID                  ReturnValue;                                              // (Parm, OutParm, ReturnParm)
};

// Function ActorSequence.ActorSequenceComponent.StopPlay
struct UActorSequenceComponent_StopPlay_Params
{
};

// Function ActorSequence.ActorSequenceComponent.StartPlay
struct UActorSequenceComponent_StartPlay_Params
{
	float                                              StartTime;                                                // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               bOpenTick;                                                // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function ActorSequence.ActorSequenceComponent.ResetBindingsServer
struct UActorSequenceComponent_ResetBindingsServer_Params
{
};

// Function ActorSequence.ActorSequenceComponent.ResetBindingServer
struct UActorSequenceComponent_ResetBindingServer_Params
{
	struct FMovieSceneObjectBindingID                  Binding;                                                  // (Parm)
};

// Function ActorSequence.ActorSequenceComponent.ResetBindings
struct UActorSequenceComponent_ResetBindings_Params
{
};

// Function ActorSequence.ActorSequenceComponent.ResetBinding
struct UActorSequenceComponent_ResetBinding_Params
{
	struct FMovieSceneObjectBindingID                  Binding;                                                  // (Parm)
};

// Function ActorSequence.ActorSequenceComponent.RemoveBindingServer
struct UActorSequenceComponent_RemoveBindingServer_Params
{
	struct FMovieSceneObjectBindingID                  Binding;                                                  // (Parm)
	class UObject*                                     Object;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function ActorSequence.ActorSequenceComponent.RemoveBinding
struct UActorSequenceComponent_RemoveBinding_Params
{
	struct FMovieSceneObjectBindingID                  Binding;                                                  // (Parm)
	class UObject*                                     Object;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function ActorSequence.ActorSequenceComponent.OnStopOrFinsh
struct UActorSequenceComponent_OnStopOrFinsh_Params
{
};

// Function ActorSequence.ActorSequenceComponent.OnRep_RepBindingData
struct UActorSequenceComponent_OnRep_RepBindingData_Params
{
};

// Function ActorSequence.ActorSequenceComponent.InitPlayer
struct UActorSequenceComponent_InitPlayer_Params
{
};

// Function ActorSequence.ActorSequenceComponent.GetSequencePlayer
struct UActorSequenceComponent_GetSequencePlayer_Params
{
	class UActorSequencePlayer*                        ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function ActorSequence.ActorSequenceComponent.GetLength
struct UActorSequenceComponent_GetLength_Params
{
	float                                              ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function ActorSequence.ActorSequenceComponent.AddBindingServer
struct UActorSequenceComponent_AddBindingServer_Params
{
	struct FMovieSceneObjectBindingID                  Binding;                                                  // (Parm)
	class UObject*                                     Object;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               bAllowBindingsFromAsset;                                  // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function ActorSequence.ActorSequenceComponent.AddBinding
struct UActorSequenceComponent_AddBinding_Params
{
	struct FMovieSceneObjectBindingID                  Binding;                                                  // (Parm)
	class UObject*                                     Object;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               bAllowBindingsFromAsset;                                  // (Parm, ZeroConstructor, IsPlainOldData)
};

}

