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

// Function AnimationBudgetAllocator.AnimationBudgetBlueprintLibrary.SetAnimationBudgetParametersFromConfig
struct UAnimationBudgetBlueprintLibrary_SetAnimationBudgetParametersFromConfig_Params
{
	class UObject*                                     WorldContextObject;                                       // (Parm, ZeroConstructor, IsPlainOldData)
	struct FString                                     InSectionName;                                            // (Parm, ZeroConstructor)
};

// Function AnimationBudgetAllocator.AnimationBudgetBlueprintLibrary.SetAnimationBudgetParameters
struct UAnimationBudgetBlueprintLibrary_SetAnimationBudgetParameters_Params
{
	class UObject*                                     WorldContextObject;                                       // (Parm, ZeroConstructor, IsPlainOldData)
	struct FAnimationBudgetAllocatorParameters         InParameters;                                             // (ConstParm, Parm, OutParm, ReferenceParm)
};

// Function AnimationBudgetAllocator.AnimationBudgetBlueprintLibrary.EnableAnimationBudget
struct UAnimationBudgetBlueprintLibrary_EnableAnimationBudget_Params
{
	class UObject*                                     WorldContextObject;                                       // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               bEnabled;                                                 // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function AnimationBudgetAllocator.SkeletalMeshComponentBudgeted.SetShouldUseActorRenderedFlag
struct USkeletalMeshComponentBudgeted_SetShouldUseActorRenderedFlag_Params
{
	bool                                               Value;                                                    // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function AnimationBudgetAllocator.SkeletalMeshComponentBudgeted.SetComponentSignificance
struct USkeletalMeshComponentBudgeted_SetComponentSignificance_Params
{
	float                                              Significance;                                             // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               bNeverSkip;                                               // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               bTickEvenIfNotRendered;                                   // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               bAllowReducedWork;                                        // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               bForceInterpolate;                                        // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function AnimationBudgetAllocator.SkeletalMeshComponentBudgeted.SetBudgetedEnable
struct USkeletalMeshComponentBudgeted_SetBudgetedEnable_Params
{
	bool                                               bEnable;                                                  // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function AnimationBudgetAllocator.SkeletalMeshComponentBudgeted.SetAvatarMeshComponent
struct USkeletalMeshComponentBudgeted_SetAvatarMeshComponent_Params
{
	TArray<class USkeletalMeshComponent*>              AvatarComponents;                                         // (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm)
	TArray<int>                                        AvatarIDs;                                                // (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm)
};

// Function AnimationBudgetAllocator.SkeletalMeshComponentBudgeted.SetAutoRegisterWithBudgetAllocator
struct USkeletalMeshComponentBudgeted_SetAutoRegisterWithBudgetAllocator_Params
{
	bool                                               bInAutoRegisterWithBudgetAllocator;                       // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function AnimationBudgetAllocator.SkeletalMeshComponentBudgeted.SetAutoCalculateSignificance
struct USkeletalMeshComponentBudgeted_SetAutoCalculateSignificance_Params
{
	bool                                               bInAutoCalculateSignificance;                             // (Parm, ZeroConstructor, IsPlainOldData)
};

}

