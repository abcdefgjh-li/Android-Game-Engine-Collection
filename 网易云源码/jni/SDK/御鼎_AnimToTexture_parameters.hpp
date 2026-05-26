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

// Function AnimToTexture.AnimToTexturePlayerComponent.StopAnimationWithLastPose
struct UAnimToTexturePlayerComponent_StopAnimationWithLastPose_Params
{
	int                                                ISMAnimationIndex;                                        // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function AnimToTexture.AnimToTexturePlayerComponent.InitComponent
struct UAnimToTexturePlayerComponent_InitComponent_Params
{
};

// Function AnimToTexture.AnimToTexturePlayerComponent.GetPlayingSeqTime
struct UAnimToTexturePlayerComponent_GetPlayingSeqTime_Params
{
	int                                                AnimationIndex;                                           // (Parm, ZeroConstructor, IsPlainOldData)
	float                                              ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function AnimToTexture.AnimToTexturePlayerComponent.GetAnimationIndexByAnimName
struct UAnimToTexturePlayerComponent_GetAnimationIndexByAnimName_Params
{
	struct FName                                       AnimName;                                                 // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function AnimToTexture.AnimToTexturePlayerComponent.ChangeInstanceAnimState
struct UAnimToTexturePlayerComponent_ChangeInstanceAnimState_Params
{
	int                                                ISMAnimationIndex;                                        // (Parm, ZeroConstructor, IsPlainOldData)
	unsigned char                                      AnimState;                                                // (Parm, ZeroConstructor, IsPlainOldData)
	float                                              TimeOffset;                                               // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               bNeedBlend;                                               // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function AnimToTexture.AnimToTexturePlayerComponent.BatchChangeInstanceAnimStates
struct UAnimToTexturePlayerComponent_BatchChangeInstanceAnimStates_Params
{
	TArray<int>                                        InstanceIndexs;                                           // (Parm, ZeroConstructor)
	TArray<EAnimToTextureAnimState>                    AnimStates;                                               // (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm)
};

// Function AnimToTexture.AnimToTextureDataAsset.SetActualUVChannel
struct UAnimToTextureDataAsset_SetActualUVChannel_Params
{
	int                                                UVChannelIndex;                                           // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function AnimToTexture.AnimToTextureDataAsset.Reset
struct UAnimToTextureDataAsset_Reset_Params
{
};

// Function AnimToTexture.AnimToTextureDataAsset.GetIndexFromAnimSequence
struct UAnimToTextureDataAsset_GetIndexFromAnimSequence_Params
{
	class UAnimSequence*                               Sequence;                                                 // (ConstParm, Parm, ZeroConstructor, IsPlainOldData)
	int                                                ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function AnimToTexture.AnimToTextureDataAsset.GetActualUVChannel
struct UAnimToTextureDataAsset_GetActualUVChannel_Params
{
	int                                                ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function AnimToTexture.AnimToTextureDataAsset.BP_GetStaticMesh
struct UAnimToTextureDataAsset_BP_GetStaticMesh_Params
{
	class UStaticMesh*                                 ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function AnimToTexture.AnimToTextureDataAsset.BP_GetSkeletalMesh
struct UAnimToTextureDataAsset_BP_GetSkeletalMesh_Params
{
	class USkeletalMesh*                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function AnimToTexture.AnimToTextureDataAsset.BP_GetBoneWeightTexture
struct UAnimToTextureDataAsset_BP_GetBoneWeightTexture_Params
{
	class UTexture2D*                                  ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function AnimToTexture.AnimToTextureDataAsset.BP_GetBoneRotationTexture
struct UAnimToTextureDataAsset_BP_GetBoneRotationTexture_Params
{
	class UTexture2D*                                  ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function AnimToTexture.AnimToTextureDataAsset.BP_GetBonePositionTexture
struct UAnimToTextureDataAsset_BP_GetBonePositionTexture_Params
{
	class UTexture2D*                                  ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function AnimToTexture.AnimToTextureInstancePlaybackLibrary.GetFrameDataFromDataAsset
struct UAnimToTextureInstancePlaybackLibrary_GetFrameDataFromDataAsset_Params
{
	class UAnimToTextureDataAsset*                     DataAsset;                                                // (ConstParm, Parm, ZeroConstructor, IsPlainOldData)
	int                                                AnimationIndex;                                           // (Parm, ZeroConstructor, IsPlainOldData)
	float                                              Time;                                                     // (Parm, ZeroConstructor, IsPlainOldData)
	struct FAnimToTextureFrameData                     AutoPlayData;                                             // (Parm, OutParm)
	float                                              TimeOffset;                                               // (Parm, ZeroConstructor, IsPlainOldData)
	float                                              PlayRate;                                                 // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function AnimToTexture.AnimToTextureInstancePlaybackLibrary.GetFrame
struct UAnimToTextureInstancePlaybackLibrary_GetFrame_Params
{
	float                                              Time;                                                     // (Parm, ZeroConstructor, IsPlainOldData)
	float                                              StartFrame;                                               // (Parm, ZeroConstructor, IsPlainOldData)
	float                                              EndFrame;                                                 // (Parm, ZeroConstructor, IsPlainOldData)
	float                                              TimeOffset;                                               // (Parm, ZeroConstructor, IsPlainOldData)
	float                                              PlayRate;                                                 // (Parm, ZeroConstructor, IsPlainOldData)
	float                                              SampleRate;                                               // (Parm, ZeroConstructor, IsPlainOldData)
	float                                              ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function AnimToTexture.AnimToTextureInstancePlaybackLibrary.AnimStateFromDataAsset
struct UAnimToTextureInstancePlaybackLibrary_AnimStateFromDataAsset_Params
{
	class UAnimToTextureDataAsset*                     DataAsset;                                                // (ConstParm, Parm, ZeroConstructor, IsPlainOldData)
	int                                                StateIndex;                                               // (Parm, ZeroConstructor, IsPlainOldData)
	struct FAnimToTextureAnimState                     AnimState;                                                // (Parm, OutParm)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

}

