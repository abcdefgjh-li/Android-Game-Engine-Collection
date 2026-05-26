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

// Function CommonCharacterExt.AnimationAccessInterface.UpdateBPAnimAssets
struct UAnimationAccessInterface_UpdateBPAnimAssets_Params
{
};

// Function CommonCharacterExt.AnimationAccessInterface.RemoveOverrideAnimAsset
struct UAnimationAccessInterface_RemoveOverrideAnimAsset_Params
{
	struct FGenericCharacterAnimOverrideData           Data;                                                     // (ConstParm, Parm, OutParm, ReferenceParm)
	float                                              BlendTime;                                                // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function CommonCharacterExt.AnimationAccessInterface.PlayAnimMontageByTag
struct UAnimationAccessInterface_PlayAnimMontageByTag_Params
{
	struct FGameplayTag                                AnimGameplayTag;                                          // (Parm)
	float                                              InPlayRate;                                               // (Parm, ZeroConstructor, IsPlainOldData)
	struct FName                                       StartSectionName;                                         // (Parm, ZeroConstructor, IsPlainOldData)
	float                                              ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function CommonCharacterExt.AnimationAccessInterface.PlayAnimMontage
struct UAnimationAccessInterface_PlayAnimMontage_Params
{
	class UAnimMontage*                                AnimMontage;                                              // (Parm, ZeroConstructor, IsPlainOldData)
	float                                              InPlayRate;                                               // (Parm, ZeroConstructor, IsPlainOldData)
	struct FName                                       StartSectionName;                                         // (Parm, ZeroConstructor, IsPlainOldData)
	float                                              ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function CommonCharacterExt.AnimationAccessInterface.PlayAnimationByTag
struct UAnimationAccessInterface_PlayAnimationByTag_Params
{
	struct FGameplayTag                                AnimGameplayTag;                                          // (Parm)
	float                                              InPlayRate;                                               // (Parm, ZeroConstructor, IsPlainOldData)
	struct FName                                       StartSectionName;                                         // (Parm, ZeroConstructor, IsPlainOldData)
	float                                              ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function CommonCharacterExt.AnimationAccessInterface.GetAnimParam_Vector
struct UAnimationAccessInterface_GetAnimParam_Vector_Params
{
	struct FGameplayTag                                ParamTag;                                                 // (Parm)
	struct FVector                                     ReturnValue;                                              // (Parm, OutParm, ReturnParm, IsPlainOldData)
};

// Function CommonCharacterExt.AnimationAccessInterface.GetAnimParam_Int
struct UAnimationAccessInterface_GetAnimParam_Int_Params
{
	struct FGameplayTag                                ParamTag;                                                 // (Parm)
	int                                                ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function CommonCharacterExt.AnimationAccessInterface.GetAnimParam_Float
struct UAnimationAccessInterface_GetAnimParam_Float_Params
{
	struct FGameplayTag                                ParamTag;                                                 // (Parm)
	float                                              ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function CommonCharacterExt.AnimationAccessInterface.GetAnimParam_Bool
struct UAnimationAccessInterface_GetAnimParam_Bool_Params
{
	struct FGameplayTag                                ParamTag;                                                 // (Parm)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function CommonCharacterExt.AnimationAccessInterface.GetAnimAsset_Sequence
struct UAnimationAccessInterface_GetAnimAsset_Sequence_Params
{
	struct FGameplayTag                                AnimGameplayTag;                                          // (Parm)
	class UAnimSequence*                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function CommonCharacterExt.AnimationAccessInterface.GetAnimAsset_Montage
struct UAnimationAccessInterface_GetAnimAsset_Montage_Params
{
	struct FGameplayTag                                AnimGameplayTag;                                          // (Parm)
	class UAnimMontage*                                ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function CommonCharacterExt.AnimationAccessInterface.GetAnimAsset_Composite
struct UAnimationAccessInterface_GetAnimAsset_Composite_Params
{
	struct FGameplayTag                                AnimGameplayTag;                                          // (Parm)
	class UAnimComposite*                              ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function CommonCharacterExt.AnimationAccessInterface.GetAnimAsset_BlendSpace1D
struct UAnimationAccessInterface_GetAnimAsset_BlendSpace1D_Params
{
	struct FGameplayTag                                AnimGameplayTag;                                          // (Parm)
	class UBlendSpace1D*                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function CommonCharacterExt.AnimationAccessInterface.GetAnimAsset_BlendSpace
struct UAnimationAccessInterface_GetAnimAsset_BlendSpace_Params
{
	struct FGameplayTag                                AnimGameplayTag;                                          // (Parm)
	class UBlendSpace*                                 ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function CommonCharacterExt.AnimationAccessInterface.GetAnimAsset_AimOffset1D
struct UAnimationAccessInterface_GetAnimAsset_AimOffset1D_Params
{
	struct FGameplayTag                                AnimGameplayTag;                                          // (Parm)
	class UAimOffsetBlendSpace1D*                      ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function CommonCharacterExt.AnimationAccessInterface.GetAnimAsset_AimOffset
struct UAnimationAccessInterface_GetAnimAsset_AimOffset_Params
{
	struct FGameplayTag                                AnimGameplayTag;                                          // (Parm)
	class UAimOffsetBlendSpace*                        ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function CommonCharacterExt.AnimationAccessInterface.GetAnimAsset
struct UAnimationAccessInterface_GetAnimAsset_Params
{
	struct FGameplayTag                                AnimGameplayTag;                                          // (Parm)
	class UAnimationAsset*                             ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function CommonCharacterExt.AnimationAccessInterface.AddOverrideAnimAsset
struct UAnimationAccessInterface_AddOverrideAnimAsset_Params
{
	struct FGenericCharacterAnimOverrideData           Data;                                                     // (ConstParm, Parm, OutParm, ReferenceParm)
	float                                              BlendTime;                                                // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function CommonCharacterExt.AvatarAbilityInterface.SetCurAvatar
struct UAvatarAbilityInterface_SetCurAvatar_Params
{
	int                                                Index;                                                    // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function CommonCharacterExt.BehaviorAbilityInterface.StopBehavior
struct UBehaviorAbilityInterface_StopBehavior_Params
{
	struct FString                                     Reason;                                                   // (Parm, ZeroConstructor)
};

// Function CommonCharacterExt.BehaviorAbilityInterface.RunBehaviorByPath
struct UBehaviorAbilityInterface_RunBehaviorByPath_Params
{
	struct FString                                     InBehaviorPath;                                           // (Parm, ZeroConstructor)
};

// Function CommonCharacterExt.BehaviorAbilityInterface.RunBehavior
struct UBehaviorAbilityInterface_RunBehavior_Params
{
};

// Function CommonCharacterExt.BehaviorAbilityInterface.ResumeBehavior
struct UBehaviorAbilityInterface_ResumeBehavior_Params
{
	struct FString                                     Reason;                                                   // (Parm, ZeroConstructor)
};

// Function CommonCharacterExt.BehaviorAbilityInterface.RestartBehavior
struct UBehaviorAbilityInterface_RestartBehavior_Params
{
};

// Function CommonCharacterExt.BehaviorAbilityInterface.PauseBehavior
struct UBehaviorAbilityInterface_PauseBehavior_Params
{
	struct FString                                     Reason;                                                   // (Parm, ZeroConstructor)
};

// Function CommonCharacterExt.CallForHelpPartInterface.CallNearbyAllies
struct UCallForHelpPartInterface_CallNearbyAllies_Params
{
	float                                              InDamage;                                                 // (ConstParm, Parm, ZeroConstructor, IsPlainOldData)
	struct FDamageEvent                                InDamageEvent;                                            // (ConstParm, Parm, OutParm, ReferenceParm)
	class AController*                                 EventInstigator;                                          // (Parm, ZeroConstructor, IsPlainOldData)
	class AActor*                                      InDamageCauser;                                           // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function CommonCharacterExt.ChooseEnemyPartInterface.GetCurrAttackTarget
struct UChooseEnemyPartInterface_GetCurrAttackTarget_Params
{
	class AActor*                                      ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function CommonCharacterExt.CommonAIInterface.SetStaticEnemyTarget
struct UCommonAIInterface_SetStaticEnemyTarget_Params
{
	class AActor*                                      Target;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
	float                                              BaseHatredValue;                                          // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function CommonCharacterExt.CommonAIInterface.SetForceEnemyTarget
struct UCommonAIInterface_SetForceEnemyTarget_Params
{
	class AActor*                                      Target;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function CommonCharacterExt.CommonAIInterface.SetAIDestination
struct UCommonAIInterface_SetAIDestination_Params
{
	struct FVector                                     Dest;                                                     // (ConstParm, Parm, OutParm, ReferenceParm, IsPlainOldData)
};

// Function CommonCharacterExt.CommonAIInterface.GetCurrentEnemyTarget
struct UCommonAIInterface_GetCurrentEnemyTarget_Params
{
	class AActor*                                      ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function CommonCharacterExt.CommonAIInterface.GetBlackboardComponent
struct UCommonAIInterface_GetBlackboardComponent_Params
{
	class UBlackboardComponent*                        ReturnValue;                                              // (ExportObject, Parm, OutParm, ZeroConstructor, ReturnParm, InstancedReference, IsPlainOldData)
};

// Function CommonCharacterExt.CommonAIInterface.GetBehaviorTreeComp
struct UCommonAIInterface_GetBehaviorTreeComp_Params
{
	class UBehaviorTreeComponent*                      ReturnValue;                                              // (ExportObject, Parm, OutParm, ZeroConstructor, ReturnParm, InstancedReference, IsPlainOldData)
};

// Function CommonCharacterExt.FollowWaypointPartInterface.SetWaypoints
struct UFollowWaypointPartInterface_SetWaypoints_Params
{
	TArray<struct FVector>                             InWaypoints;                                              // (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm)
	bool                                               InIsCycle;                                                // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               InCyclicReserved;                                         // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function CommonCharacterExt.FollowWaypointPartInterface.SetCheckWaypointRadius
struct UFollowWaypointPartInterface_SetCheckWaypointRadius_Params
{
	float                                              InRadius;                                                 // (ConstParm, Parm, ZeroConstructor, IsPlainOldData)
};

// Function CommonCharacterExt.FollowWaypointPartInterface.MapPointToWaypointIndex
struct UFollowWaypointPartInterface_MapPointToWaypointIndex_Params
{
	struct FVector                                     InPoint;                                                  // (ConstParm, Parm, OutParm, ReferenceParm, IsPlainOldData)
	int                                                ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function CommonCharacterExt.FollowWaypointPartInterface.LeaveFollowWaypoint
struct UFollowWaypointPartInterface_LeaveFollowWaypoint_Params
{
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function CommonCharacterExt.FollowWaypointPartInterface.IsValidWaypointIndex
struct UFollowWaypointPartInterface_IsValidWaypointIndex_Params
{
	int                                                InWaypointIndex;                                          // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function CommonCharacterExt.FollowWaypointPartInterface.GetWaypoint
struct UFollowWaypointPartInterface_GetWaypoint_Params
{
	int                                                InWaypointIndex;                                          // (Parm, ZeroConstructor, IsPlainOldData)
	struct FVector                                     ReturnValue;                                              // (ConstParm, Parm, OutParm, ReturnParm, IsPlainOldData)
};

// Function CommonCharacterExt.FollowWaypointPartInterface.GetPointDistanceToPath
struct UFollowWaypointPartInterface_GetPointDistanceToPath_Params
{
	struct FVector                                     InPoint;                                                  // (ConstParm, Parm, IsPlainOldData)
	float                                              ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function CommonCharacterExt.FollowWaypointPartInterface.GetCurrWaypointIndex
struct UFollowWaypointPartInterface_GetCurrWaypointIndex_Params
{
	int                                                ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function CommonCharacterExt.FollowWaypointPartInterface.GetCheckWaypointRadius
struct UFollowWaypointPartInterface_GetCheckWaypointRadius_Params
{
	float                                              ReturnValue;                                              // (ConstParm, Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function CommonCharacterExt.FollowWaypointPartInterface.EnterFollowWaypoint
struct UFollowWaypointPartInterface_EnterFollowWaypoint_Params
{
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function CommonCharacterExt.GenericCharacterBPInterface.PreTakeDamageEvent
struct UGenericCharacterBPInterface_PreTakeDamageEvent_Params
{
	float                                              Damage;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
	class AController*                                 EventInstigator;                                          // (Parm, ZeroConstructor, IsPlainOldData)
	class AActor*                                      DamageCauser;                                             // (Parm, ZeroConstructor, IsPlainOldData)
	struct FGameMagnitudeContext                       DamageContext;                                            // (ConstParm, Parm, OutParm, ReferenceParm)
};

// Function CommonCharacterExt.GenericCharacterBPInterface.PreOverrideDamageValue
struct UGenericCharacterBPInterface_PreOverrideDamageValue_Params
{
	float                                              Damage;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                DamageType;                                               // (Parm, ZeroConstructor, IsPlainOldData)
	class AController*                                 EventInstigator;                                          // (Parm, ZeroConstructor, IsPlainOldData)
	class AActor*                                      DamageCauser;                                             // (Parm, ZeroConstructor, IsPlainOldData)
	struct FHitResult                                  Hit;                                                      // (ConstParm, Parm, OutParm, ReferenceParm, IsPlainOldData)
	float                                              ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function CommonCharacterExt.GenericCharacterBPInterface.PreOverrideDamage
struct UGenericCharacterBPInterface_PreOverrideDamage_Params
{
	float                                              Damage;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
	class AController*                                 EventInstigator;                                          // (Parm, ZeroConstructor, IsPlainOldData)
	class AActor*                                      DamageCauser;                                             // (Parm, ZeroConstructor, IsPlainOldData)
	struct FGameMagnitudeContext                       DamageContext;                                            // (ConstParm, Parm, OutParm, ReferenceParm)
	float                                              ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function CommonCharacterExt.GenericCharacterBPInterface.PostTakeDamageEvent
struct UGenericCharacterBPInterface_PostTakeDamageEvent_Params
{
	float                                              Damage;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
	class AController*                                 EventInstigator;                                          // (Parm, ZeroConstructor, IsPlainOldData)
	class AActor*                                      DamageCauser;                                             // (Parm, ZeroConstructor, IsPlainOldData)
	struct FGameMagnitudeContext                       DamageContext;                                            // (ConstParm, Parm, OutParm, ReferenceParm)
};

// Function CommonCharacterExt.GenericCharacterBPInterface.PostOverrideDamageValue
struct UGenericCharacterBPInterface_PostOverrideDamageValue_Params
{
	float                                              Damage;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                DamageType;                                               // (Parm, ZeroConstructor, IsPlainOldData)
	class AController*                                 EventInstigator;                                          // (Parm, ZeroConstructor, IsPlainOldData)
	class AActor*                                      DamageCauser;                                             // (Parm, ZeroConstructor, IsPlainOldData)
	struct FHitResult                                  Hit;                                                      // (ConstParm, Parm, OutParm, ReferenceParm, IsPlainOldData)
	float                                              ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function CommonCharacterExt.GenericCharacterBPInterface.PostOverrideDamage
struct UGenericCharacterBPInterface_PostOverrideDamage_Params
{
	float                                              Damage;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
	class AController*                                 EventInstigator;                                          // (Parm, ZeroConstructor, IsPlainOldData)
	class AActor*                                      DamageCauser;                                             // (Parm, ZeroConstructor, IsPlainOldData)
	struct FGameMagnitudeContext                       DamageContext;                                            // (ConstParm, Parm, OutParm, ReferenceParm)
	float                                              ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function CommonCharacterExt.GenericCharacterBPInterface.GetHeadLocation
struct UGenericCharacterBPInterface_GetHeadLocation_Params
{
	struct FVector                                     ReturnValue;                                              // (Parm, OutParm, ReturnParm, IsPlainOldData)
};

// Function CommonCharacterExt.GenericCharacterBPInterface.BPPreDie
struct UGenericCharacterBPInterface_BPPreDie_Params
{
	float                                              KillingDamage;                                            // (Parm, ZeroConstructor, IsPlainOldData)
	class AController*                                 EventInstigator;                                          // (ConstParm, Parm, ZeroConstructor, IsPlainOldData)
	class AActor*                                      DamageCauser;                                             // (Parm, ZeroConstructor, IsPlainOldData)
	struct FDamageEvent                                DamageEvent;                                              // (ConstParm, Parm, OutParm, ReferenceParm)
	int                                                DamageTypeID;                                             // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function CommonCharacterExt.GenericCharacterBPInterface.BPDie
struct UGenericCharacterBPInterface_BPDie_Params
{
	float                                              KillingDamage;                                            // (Parm, ZeroConstructor, IsPlainOldData)
	class AController*                                 EventInstigator;                                          // (ConstParm, Parm, ZeroConstructor, IsPlainOldData)
	class AActor*                                      DamageCauser;                                             // (Parm, ZeroConstructor, IsPlainOldData)
	struct FDamageEvent                                DamageEvent;                                              // (ConstParm, Parm, OutParm, ReferenceParm)
	int                                                DamageTypeID;                                             // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function CommonCharacterExt.GenericCharacterInterface.UpdateTargetEnemy
struct UGenericCharacterInterface_UpdateTargetEnemy_Params
{
	class AActor*                                      NewTarget;                                                // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function CommonCharacterExt.GenericCharacterInterface.SetGenericCharacterName
struct UGenericCharacterInterface_SetGenericCharacterName_Params
{
	struct FString                                     NewName;                                                  // (Parm, ZeroConstructor)
};

// Function CommonCharacterExt.GenericCharacterInterface.SetGenericCharacterIsInvincible
struct UGenericCharacterInterface_SetGenericCharacterIsInvincible_Params
{
	bool                                               bInvincible;                                              // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function CommonCharacterExt.GenericCharacterInterface.RecoverGenericCharacterHealthImpl
struct UGenericCharacterInterface_RecoverGenericCharacterHealthImpl_Params
{
	float                                              RecoverValue;                                             // (Parm, ZeroConstructor, IsPlainOldData)
	class AController*                                 RecoveryInstigator;                                       // (Parm, ZeroConstructor, IsPlainOldData)
	class AActor*                                      RecoveryCauser;                                           // (Parm, ZeroConstructor, IsPlainOldData)
	TArray<struct FGameplayTag>                        RecoverTags;                                              // (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm)
	float                                              ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function CommonCharacterExt.GenericCharacterInterface.RecoverGenericCharacterHealth
struct UGenericCharacterInterface_RecoverGenericCharacterHealth_Params
{
	float                                              RecoverValue;                                             // (Parm, ZeroConstructor, IsPlainOldData)
	class AController*                                 RecoveryInstigator;                                       // (Parm, ZeroConstructor, IsPlainOldData)
	class AActor*                                      RecoveryCauser;                                           // (Parm, ZeroConstructor, IsPlainOldData)
	TArray<struct FGameplayTag>                        RecoverTags;                                              // (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm)
};

// Function CommonCharacterExt.GenericCharacterInterface.OnRep_TargetEnemy
struct UGenericCharacterInterface_OnRep_TargetEnemy_Params
{
	class AActor*                                      OldTarget;                                                // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function CommonCharacterExt.GenericCharacterInterface.OnPreRecoverHealth
struct UGenericCharacterInterface_OnPreRecoverHealth_Params
{
	float                                              RecoverValue;                                             // (Parm, ZeroConstructor, IsPlainOldData)
	class AController*                                 RecoveryInstigator;                                       // (Parm, ZeroConstructor, IsPlainOldData)
	class AActor*                                      RecoveryCauser;                                           // (Parm, ZeroConstructor, IsPlainOldData)
	TArray<struct FGameplayTag>                        RecoverTags;                                              // (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm)
};

// Function CommonCharacterExt.GenericCharacterInterface.OnPostRecoverHealth
struct UGenericCharacterInterface_OnPostRecoverHealth_Params
{
	float                                              ActualRecoverValue;                                       // (Parm, ZeroConstructor, IsPlainOldData)
	class AController*                                 RecoveryInstigator;                                       // (Parm, ZeroConstructor, IsPlainOldData)
	class AActor*                                      RecoveryCauser;                                           // (Parm, ZeroConstructor, IsPlainOldData)
	TArray<struct FGameplayTag>                        RecoverTags;                                              // (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm)
};

// Function CommonCharacterExt.GenericCharacterInterface.GetTargetEnemy
struct UGenericCharacterInterface_GetTargetEnemy_Params
{
	class AActor*                                      ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function CommonCharacterExt.GenericCharacterInterface.GetTakeDamageLogicInterface
struct UGenericCharacterInterface_GetTakeDamageLogicInterface_Params
{
	TScriptInterface<class UTakeDamageLogicInterface>  ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function CommonCharacterExt.GenericCharacterInterface.GetSTExtraBaseCharacterClass
struct UGenericCharacterInterface_GetSTExtraBaseCharacterClass_Params
{
	class UClass*                                      ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function CommonCharacterExt.GenericCharacterInterface.GetMoveAbilityInterface
struct UGenericCharacterInterface_GetMoveAbilityInterface_Params
{
	TScriptInterface<class UMoveAbilityInterface>      ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function CommonCharacterExt.GenericCharacterInterface.GetLogicPartManagerInterface
struct UGenericCharacterInterface_GetLogicPartManagerInterface_Params
{
	TScriptInterface<class ULogicPartManagerInterface> ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function CommonCharacterExt.GenericCharacterInterface.GetGenericCharacterName
struct UGenericCharacterInterface_GetGenericCharacterName_Params
{
	struct FString                                     ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm)
};

// Function CommonCharacterExt.GenericCharacterInterface.GetGenericCharacterIsInvincible
struct UGenericCharacterInterface_GetGenericCharacterIsInvincible_Params
{
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function CommonCharacterExt.GenericCharacterInterface.GetBehaviorAbilityInterface
struct UGenericCharacterInterface_GetBehaviorAbilityInterface_Params
{
	TScriptInterface<class UBehaviorAbilityInterface>  ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function CommonCharacterExt.GenericCharacterInterface.GetAvatarAbilityInterface
struct UGenericCharacterInterface_GetAvatarAbilityInterface_Params
{
	TScriptInterface<class UAvatarAbilityInterface>    ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function CommonCharacterExt.GenericCharacterInterface.GetAnimationAccessInterface
struct UGenericCharacterInterface_GetAnimationAccessInterface_Params
{
	TScriptInterface<class UAnimationAccessInterface>  ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function CommonCharacterExt.GenericCharacterInterface.ForbiddenRecoverHealth
struct UGenericCharacterInterface_ForbiddenRecoverHealth_Params
{
	class AActor*                                      RecoveryActor;                                            // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function CommonCharacterExt.GenericCharacterUtility.GetTargetFilterInfoProviderInterface
struct UGenericCharacterUtility_GetTargetFilterInfoProviderInterface_Params
{
	class AActor*                                      InActor;                                                  // (Parm, ZeroConstructor, IsPlainOldData)
	TScriptInterface<class UTargetFilterInfoProviderInterface> ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function CommonCharacterExt.GenericCharacterUtility.GetHalfExtent
struct UGenericCharacterUtility_GetHalfExtent_Params
{
	TScriptInterface<class UGenericCharacterInterface> InGenericCharacter;                                       // (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm, IsPlainOldData)
	struct FVector                                     ReturnValue;                                              // (Parm, OutParm, ReturnParm, IsPlainOldData)
};

// Function CommonCharacterExt.GenericCharacterUtility.GetGenericCharacterInterface
struct UGenericCharacterUtility_GetGenericCharacterInterface_Params
{
	class AActor*                                      InActor;                                                  // (Parm, ZeroConstructor, IsPlainOldData)
	TScriptInterface<class UGenericCharacterInterface> ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function CommonCharacterExt.GenericCharacterUtility.GetFootLocation
struct UGenericCharacterUtility_GetFootLocation_Params
{
	TScriptInterface<class UGenericCharacterInterface> InGenericCharacter;                                       // (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm, IsPlainOldData)
	struct FVector                                     ReturnValue;                                              // (Parm, OutParm, ReturnParm, IsPlainOldData)
};

// Function CommonCharacterExt.BasicIdentityInfoInterface.InitWithParams
struct UBasicIdentityInfoInterface_InitWithParams_Params
{
	struct FIdentityInfoParams                         Params;                                                   // (ConstParm, Parm, OutParm, ReferenceParm)
};

// Function CommonCharacterExt.BasicIdentityInfoInterface.GetUId
struct UBasicIdentityInfoInterface_GetUId_Params
{
	uint64_t                                           ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function CommonCharacterExt.BasicIdentityInfoInterface.GetPlayerUID
struct UBasicIdentityInfoInterface_GetPlayerUID_Params
{
	struct FString                                     ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm)
};

// Function CommonCharacterExt.BasicIdentityInfoInterface.GetPlayerName
struct UBasicIdentityInfoInterface_GetPlayerName_Params
{
	struct FString                                     ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm)
};

// Function CommonCharacterExt.BasicIdentityInfoInterface.GetIsAI
struct UBasicIdentityInfoInterface_GetIsAI_Params
{
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function CommonCharacterExt.LogicPartManagerInterface.IsEnableLogicPart
struct ULogicPartManagerInterface_IsEnableLogicPart_Params
{
	struct FGameplayTag                                InLogicPartTag;                                           // (ConstParm, Parm, OutParm, ReferenceParm)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function CommonCharacterExt.LogicPartManagerInterface.GetFollowWaypointPartInterface
struct ULogicPartManagerInterface_GetFollowWaypointPartInterface_Params
{
	TScriptInterface<class UFollowWaypointPartInterface> ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function CommonCharacterExt.LogicPartManagerInterface.GetChooseEnemyPatrtInterface
struct ULogicPartManagerInterface_GetChooseEnemyPatrtInterface_Params
{
	TScriptInterface<class UChooseEnemyPartInterface>  ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function CommonCharacterExt.LogicPartManagerInterface.GetCallForHelpPatrtInterface
struct ULogicPartManagerInterface_GetCallForHelpPatrtInterface_Params
{
	TScriptInterface<class UCallForHelpPartInterface>  ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function CommonCharacterExt.MoveAbilityInterface.StopMove
struct UMoveAbilityInterface_StopMove_Params
{
};

// Function CommonCharacterExt.MoveAbilityInterface.ShouldTurnAroundInServer
struct UMoveAbilityInterface_ShouldTurnAroundInServer_Params
{
	struct FVector                                     FocusLocation;                                            // (ConstParm, Parm, OutParm, ReferenceParm, IsPlainOldData)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function CommonCharacterExt.MoveAbilityInterface.SetMaxSpeed
struct UMoveAbilityInterface_SetMaxSpeed_Params
{
	float                                              InSpeed;                                                  // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                Resaon;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
	float                                              ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function CommonCharacterExt.MoveAbilityInterface.SetForbidTurnAroundTimer
struct UMoveAbilityInterface_SetForbidTurnAroundTimer_Params
{
	float                                              InTime;                                                   // (ConstParm, Parm, ZeroConstructor, IsPlainOldData)
};

// Function CommonCharacterExt.MoveAbilityInterface.SetAvoidanceGroup
struct UMoveAbilityInterface_SetAvoidanceGroup_Params
{
	EGenericAvoidanceGroup                             InAviodanceGroup;                                         // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                AvoidanceGroupMask;                                       // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function CommonCharacterExt.MoveAbilityInterface.MoveTo
struct UMoveAbilityInterface_MoveTo_Params
{
	struct FVector                                     InDestination;                                            // (ConstParm, Parm, OutParm, ReferenceParm, IsPlainOldData)
	float                                              InStopRadius;                                             // (ConstParm, Parm, ZeroConstructor, IsPlainOldData)
	bool                                               IncludesAgentRadius;                                      // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               IncludesGoalRadius;                                       // (Parm, ZeroConstructor, IsPlainOldData)
	float                                              GoalRadius;                                               // (Parm, ZeroConstructor, IsPlainOldData)
	float                                              GoalHeight;                                               // (Parm, ZeroConstructor, IsPlainOldData)
	struct FVector                                     GoalOffset;                                               // (Parm, IsPlainOldData)
	EGenericMoveState                                  ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function CommonCharacterExt.MoveAbilityInterface.InterpTurnAround
struct UMoveAbilityInterface_InterpTurnAround_Params
{
	bool                                               bActive;                                                  // (Parm, ZeroConstructor, IsPlainOldData)
	struct FVector                                     FocusLocation;                                            // (ConstParm, Parm, OutParm, ReferenceParm, IsPlainOldData)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function CommonCharacterExt.MoveAbilityInterface.GetMaxSpeedAttrName
struct UMoveAbilityInterface_GetMaxSpeedAttrName_Params
{
	struct FString                                     ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm)
};

// Function CommonCharacterExt.MoveAbilityInterface.GetMaxSpeed
struct UMoveAbilityInterface_GetMaxSpeed_Params
{
	float                                              ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function CommonCharacterExt.MoveAbilityInterface.GetDefaultMaxSpeed
struct UMoveAbilityInterface_GetDefaultMaxSpeed_Params
{
	float                                              ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function CommonCharacterExt.MoveAbilityInterface.GetCurrVelocity
struct UMoveAbilityInterface_GetCurrVelocity_Params
{
	struct FVector                                     ReturnValue;                                              // (Parm, OutParm, ReturnParm, IsPlainOldData)
};

// Function CommonCharacterExt.MoveAbilityInterface.EnterCustomMovemode
struct UMoveAbilityInterface_EnterCustomMovemode_Params
{
	bool                                               Enter;                                                    // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function CommonCharacterExt.MoveAbilityInterface.Enable
struct UMoveAbilityInterface_Enable_Params
{
	int                                                EnableFlag;                                               // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function CommonCharacterExt.MoveAbilityInterface.Disable
struct UMoveAbilityInterface_Disable_Params
{
	int                                                DisableFlag;                                              // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               bForceStop;                                               // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function CommonCharacterExt.PropertyAbilityInterface.SetSpeedScale
struct UPropertyAbilityInterface_SetSpeedScale_Params
{
	float                                              InSpeedScale;                                             // (Parm, ZeroConstructor, IsPlainOldData)
	float                                              ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function CommonCharacterExt.PropertyAbilityInterface.SetHealthSafety
struct UPropertyAbilityInterface_SetHealthSafety_Params
{
	float                                              InHealth;                                                 // (Parm, ZeroConstructor, IsPlainOldData)
	float                                              ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function CommonCharacterExt.PropertyAbilityInterface.IsAlive
struct UPropertyAbilityInterface_IsAlive_Params
{
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function CommonCharacterExt.PropertyAbilityInterface.InitExtraAttr
struct UPropertyAbilityInterface_InitExtraAttr_Params
{
	int                                                AttrID;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function CommonCharacterExt.PropertyAbilityInterface.InitAttr
struct UPropertyAbilityInterface_InitAttr_Params
{
	int                                                AttrID;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function CommonCharacterExt.PropertyAbilityInterface.GetSpeedScale
struct UPropertyAbilityInterface_GetSpeedScale_Params
{
	float                                              ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function CommonCharacterExt.PropertyAbilityInterface.GetHealthSafety
struct UPropertyAbilityInterface_GetHealthSafety_Params
{
	float                                              ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function CommonCharacterExt.PropertyAbilityInterface.AddHealthSafety
struct UPropertyAbilityInterface_AddHealthSafety_Params
{
	float                                              AddHealth;                                                // (Parm, ZeroConstructor, IsPlainOldData)
	float                                              ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function CommonCharacterExt.SkillAbilityInterface.GetSkillObjectBySlot
struct USkillAbilityInterface_GetSkillObjectBySlot_Params
{
	struct FGameplayTag                                Slot;                                                     // (Parm)
	TScriptInterface<class USkillObjectInterface>      ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function CommonCharacterExt.SkillObjectInterface.SetSelectTransforms
struct USkillObjectInterface_SetSelectTransforms_Params
{
	TArray<struct FTransform>                          Transforms;                                               // (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm)
};

// Function CommonCharacterExt.SkillObjectInterface.SetSelectTransform
struct USkillObjectInterface_SetSelectTransform_Params
{
	struct FTransform                                  Transform;                                                // (ConstParm, Parm, OutParm, ReferenceParm, IsPlainOldData)
};

// Function CommonCharacterExt.SkillObjectInterface.SetSelectTargetActor
struct USkillObjectInterface_SetSelectTargetActor_Params
{
	TArray<class AActor*>                              Actors;                                                   // (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm)
};

// Function CommonCharacterExt.SkillObjectInterface.SetSelectDirection
struct USkillObjectInterface_SetSelectDirection_Params
{
	struct FVector                                     Direction;                                                // (ConstParm, Parm, OutParm, ReferenceParm, IsPlainOldData)
};

// Function CommonCharacterExt.SkillObjectInterface.IsActivating
struct USkillObjectInterface_IsActivating_Params
{
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function CommonCharacterExt.SkillObjectInterface.CancelSkill
struct USkillObjectInterface_CancelSkill_Params
{
};

// Function CommonCharacterExt.SkillObjectInterface.CanActivateSkill
struct USkillObjectInterface_CanActivateSkill_Params
{
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function CommonCharacterExt.SkillObjectInterface.ActivateSkillWithoutCheck
struct USkillObjectInterface_ActivateSkillWithoutCheck_Params
{
};

// Function CommonCharacterExt.SkillObjectInterface.ActivateSkill
struct USkillObjectInterface_ActivateSkill_Params
{
};

// Function CommonCharacterExt.StateAbilityInterface.HasTagState
struct UStateAbilityInterface_HasTagState_Params
{
	struct FGameplayTag                                InState;                                                  // (ConstParm, Parm, OutParm, ReferenceParm)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function CommonCharacterExt.StateAbilityInterface.HasAnyTagState
struct UStateAbilityInterface_HasAnyTagState_Params
{
	struct FGameplayTagContainer                       InStates;                                                 // (ConstParm, Parm, OutParm, ReferenceParm)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function CommonCharacterExt.StateAbilityInterface.HasAllTagState
struct UStateAbilityInterface_HasAllTagState_Params
{
	struct FGameplayTagContainer                       InStates;                                                 // (ConstParm, Parm, OutParm, ReferenceParm)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function CommonCharacterExt.StateAbilityInterface.GetAllTagState
struct UStateAbilityInterface_GetAllTagState_Params
{
	struct FGameplayTagContainer                       ReturnValue;                                              // (Parm, OutParm, ReturnParm)
};

// Function CommonCharacterExt.StateAbilityInterface.ExitTagState
struct UStateAbilityInterface_ExitTagState_Params
{
	struct FGameplayTag                                InState;                                                  // (ConstParm, Parm, OutParm, ReferenceParm)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function CommonCharacterExt.StateAbilityInterface.EnterTagState
struct UStateAbilityInterface_EnterTagState_Params
{
	struct FGameplayTag                                InState;                                                  // (ConstParm, Parm, OutParm, ReferenceParm)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function CommonCharacterExt.StateAbilityInterface.AllowTagState
struct UStateAbilityInterface_AllowTagState_Params
{
	struct FGameplayTag                                InState;                                                  // (ConstParm, Parm, OutParm, ReferenceParm)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function CommonCharacterExt.TargetFilterInfoProviderInterface.SetEntityTypeTag
struct UTargetFilterInfoProviderInterface_SetEntityTypeTag_Params
{
	struct FGameplayTag                                InTag;                                                    // (ConstParm, Parm, OutParm, ReferenceParm)
};

// Function CommonCharacterExt.TargetFilterInfoProviderInterface.NotifyFilterInfoUpdate
struct UTargetFilterInfoProviderInterface_NotifyFilterInfoUpdate_Params
{
};

// Function CommonCharacterExt.TargetFilterInfoProviderInterface.GetEntityTypeTag
struct UTargetFilterInfoProviderInterface_GetEntityTypeTag_Params
{
	struct FGameplayTag                                ReturnValue;                                              // (Parm, OutParm, ReturnParm)
};

}

