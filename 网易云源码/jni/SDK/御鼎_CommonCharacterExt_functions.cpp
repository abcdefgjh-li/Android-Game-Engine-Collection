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

// Function CommonCharacterExt.AnimationAccessInterface.UpdateBPAnimAssets
// (Native, Public, BlueprintCallable)

void UAnimationAccessInterface::UpdateBPAnimAssets()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function CommonCharacterExt.AnimationAccessInterface.UpdateBPAnimAssets");

	UAnimationAccessInterface_UpdateBPAnimAssets_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function CommonCharacterExt.AnimationAccessInterface.RemoveOverrideAnimAsset
// (Native, Public, HasOutParms, BlueprintCallable)
// Parameters:
// struct FGenericCharacterAnimOverrideData Data                           (ConstParm, Parm, OutParm, ReferenceParm)
// float                          BlendTime                      (Parm, ZeroConstructor, IsPlainOldData)

void UAnimationAccessInterface::RemoveOverrideAnimAsset(const struct FGenericCharacterAnimOverrideData& Data, float BlendTime)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function CommonCharacterExt.AnimationAccessInterface.RemoveOverrideAnimAsset");

	UAnimationAccessInterface_RemoveOverrideAnimAsset_Params params;
	params.Data = Data;
	params.BlendTime = BlendTime;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function CommonCharacterExt.AnimationAccessInterface.PlayAnimMontageByTag
// (Native, Public, BlueprintCallable)
// Parameters:
// struct FGameplayTag            AnimGameplayTag                (Parm)
// float                          InPlayRate                     (Parm, ZeroConstructor, IsPlainOldData)
// struct FName                   StartSectionName               (Parm, ZeroConstructor, IsPlainOldData)
// float                          ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

float UAnimationAccessInterface::PlayAnimMontageByTag(const struct FGameplayTag& AnimGameplayTag, float InPlayRate, const struct FName& StartSectionName)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function CommonCharacterExt.AnimationAccessInterface.PlayAnimMontageByTag");

	UAnimationAccessInterface_PlayAnimMontageByTag_Params params;
	params.AnimGameplayTag = AnimGameplayTag;
	params.InPlayRate = InPlayRate;
	params.StartSectionName = StartSectionName;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function CommonCharacterExt.AnimationAccessInterface.PlayAnimMontage
// (Native, Public, BlueprintCallable)
// Parameters:
// class UAnimMontage*            AnimMontage                    (Parm, ZeroConstructor, IsPlainOldData)
// float                          InPlayRate                     (Parm, ZeroConstructor, IsPlainOldData)
// struct FName                   StartSectionName               (Parm, ZeroConstructor, IsPlainOldData)
// float                          ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

float UAnimationAccessInterface::PlayAnimMontage(class UAnimMontage* AnimMontage, float InPlayRate, const struct FName& StartSectionName)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function CommonCharacterExt.AnimationAccessInterface.PlayAnimMontage");

	UAnimationAccessInterface_PlayAnimMontage_Params params;
	params.AnimMontage = AnimMontage;
	params.InPlayRate = InPlayRate;
	params.StartSectionName = StartSectionName;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function CommonCharacterExt.AnimationAccessInterface.PlayAnimationByTag
// (Native, Public, BlueprintCallable)
// Parameters:
// struct FGameplayTag            AnimGameplayTag                (Parm)
// float                          InPlayRate                     (Parm, ZeroConstructor, IsPlainOldData)
// struct FName                   StartSectionName               (Parm, ZeroConstructor, IsPlainOldData)
// float                          ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

float UAnimationAccessInterface::PlayAnimationByTag(const struct FGameplayTag& AnimGameplayTag, float InPlayRate, const struct FName& StartSectionName)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function CommonCharacterExt.AnimationAccessInterface.PlayAnimationByTag");

	UAnimationAccessInterface_PlayAnimationByTag_Params params;
	params.AnimGameplayTag = AnimGameplayTag;
	params.InPlayRate = InPlayRate;
	params.StartSectionName = StartSectionName;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function CommonCharacterExt.AnimationAccessInterface.GetAnimParam_Vector
// (Native, Public, HasDefaults, BlueprintCallable)
// Parameters:
// struct FGameplayTag            ParamTag                       (Parm)
// struct FVector                 ReturnValue                    (Parm, OutParm, ReturnParm, IsPlainOldData)

struct FVector UAnimationAccessInterface::GetAnimParam_Vector(const struct FGameplayTag& ParamTag)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function CommonCharacterExt.AnimationAccessInterface.GetAnimParam_Vector");

	UAnimationAccessInterface_GetAnimParam_Vector_Params params;
	params.ParamTag = ParamTag;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function CommonCharacterExt.AnimationAccessInterface.GetAnimParam_Int
// (Native, Public, BlueprintCallable)
// Parameters:
// struct FGameplayTag            ParamTag                       (Parm)
// int                            ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

int UAnimationAccessInterface::GetAnimParam_Int(const struct FGameplayTag& ParamTag)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function CommonCharacterExt.AnimationAccessInterface.GetAnimParam_Int");

	UAnimationAccessInterface_GetAnimParam_Int_Params params;
	params.ParamTag = ParamTag;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function CommonCharacterExt.AnimationAccessInterface.GetAnimParam_Float
// (Native, Public, BlueprintCallable)
// Parameters:
// struct FGameplayTag            ParamTag                       (Parm)
// float                          ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

float UAnimationAccessInterface::GetAnimParam_Float(const struct FGameplayTag& ParamTag)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function CommonCharacterExt.AnimationAccessInterface.GetAnimParam_Float");

	UAnimationAccessInterface_GetAnimParam_Float_Params params;
	params.ParamTag = ParamTag;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function CommonCharacterExt.AnimationAccessInterface.GetAnimParam_Bool
// (Native, Public, BlueprintCallable)
// Parameters:
// struct FGameplayTag            ParamTag                       (Parm)
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool UAnimationAccessInterface::GetAnimParam_Bool(const struct FGameplayTag& ParamTag)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function CommonCharacterExt.AnimationAccessInterface.GetAnimParam_Bool");

	UAnimationAccessInterface_GetAnimParam_Bool_Params params;
	params.ParamTag = ParamTag;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function CommonCharacterExt.AnimationAccessInterface.GetAnimAsset_Sequence
// (Native, Public, BlueprintCallable)
// Parameters:
// struct FGameplayTag            AnimGameplayTag                (Parm)
// class UAnimSequence*           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

class UAnimSequence* UAnimationAccessInterface::GetAnimAsset_Sequence(const struct FGameplayTag& AnimGameplayTag)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function CommonCharacterExt.AnimationAccessInterface.GetAnimAsset_Sequence");

	UAnimationAccessInterface_GetAnimAsset_Sequence_Params params;
	params.AnimGameplayTag = AnimGameplayTag;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function CommonCharacterExt.AnimationAccessInterface.GetAnimAsset_Montage
// (Native, Public, BlueprintCallable)
// Parameters:
// struct FGameplayTag            AnimGameplayTag                (Parm)
// class UAnimMontage*            ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

class UAnimMontage* UAnimationAccessInterface::GetAnimAsset_Montage(const struct FGameplayTag& AnimGameplayTag)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function CommonCharacterExt.AnimationAccessInterface.GetAnimAsset_Montage");

	UAnimationAccessInterface_GetAnimAsset_Montage_Params params;
	params.AnimGameplayTag = AnimGameplayTag;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function CommonCharacterExt.AnimationAccessInterface.GetAnimAsset_Composite
// (Native, Public, BlueprintCallable)
// Parameters:
// struct FGameplayTag            AnimGameplayTag                (Parm)
// class UAnimComposite*          ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

class UAnimComposite* UAnimationAccessInterface::GetAnimAsset_Composite(const struct FGameplayTag& AnimGameplayTag)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function CommonCharacterExt.AnimationAccessInterface.GetAnimAsset_Composite");

	UAnimationAccessInterface_GetAnimAsset_Composite_Params params;
	params.AnimGameplayTag = AnimGameplayTag;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function CommonCharacterExt.AnimationAccessInterface.GetAnimAsset_BlendSpace1D
// (Native, Public, BlueprintCallable)
// Parameters:
// struct FGameplayTag            AnimGameplayTag                (Parm)
// class UBlendSpace1D*           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

class UBlendSpace1D* UAnimationAccessInterface::GetAnimAsset_BlendSpace1D(const struct FGameplayTag& AnimGameplayTag)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function CommonCharacterExt.AnimationAccessInterface.GetAnimAsset_BlendSpace1D");

	UAnimationAccessInterface_GetAnimAsset_BlendSpace1D_Params params;
	params.AnimGameplayTag = AnimGameplayTag;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function CommonCharacterExt.AnimationAccessInterface.GetAnimAsset_BlendSpace
// (Native, Public, BlueprintCallable)
// Parameters:
// struct FGameplayTag            AnimGameplayTag                (Parm)
// class UBlendSpace*             ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

class UBlendSpace* UAnimationAccessInterface::GetAnimAsset_BlendSpace(const struct FGameplayTag& AnimGameplayTag)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function CommonCharacterExt.AnimationAccessInterface.GetAnimAsset_BlendSpace");

	UAnimationAccessInterface_GetAnimAsset_BlendSpace_Params params;
	params.AnimGameplayTag = AnimGameplayTag;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function CommonCharacterExt.AnimationAccessInterface.GetAnimAsset_AimOffset1D
// (Native, Public, BlueprintCallable)
// Parameters:
// struct FGameplayTag            AnimGameplayTag                (Parm)
// class UAimOffsetBlendSpace1D*  ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

class UAimOffsetBlendSpace1D* UAnimationAccessInterface::GetAnimAsset_AimOffset1D(const struct FGameplayTag& AnimGameplayTag)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function CommonCharacterExt.AnimationAccessInterface.GetAnimAsset_AimOffset1D");

	UAnimationAccessInterface_GetAnimAsset_AimOffset1D_Params params;
	params.AnimGameplayTag = AnimGameplayTag;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function CommonCharacterExt.AnimationAccessInterface.GetAnimAsset_AimOffset
// (Native, Public, BlueprintCallable)
// Parameters:
// struct FGameplayTag            AnimGameplayTag                (Parm)
// class UAimOffsetBlendSpace*    ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

class UAimOffsetBlendSpace* UAnimationAccessInterface::GetAnimAsset_AimOffset(const struct FGameplayTag& AnimGameplayTag)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function CommonCharacterExt.AnimationAccessInterface.GetAnimAsset_AimOffset");

	UAnimationAccessInterface_GetAnimAsset_AimOffset_Params params;
	params.AnimGameplayTag = AnimGameplayTag;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function CommonCharacterExt.AnimationAccessInterface.GetAnimAsset
// (Native, Public, BlueprintCallable)
// Parameters:
// struct FGameplayTag            AnimGameplayTag                (Parm)
// class UAnimationAsset*         ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

class UAnimationAsset* UAnimationAccessInterface::GetAnimAsset(const struct FGameplayTag& AnimGameplayTag)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function CommonCharacterExt.AnimationAccessInterface.GetAnimAsset");

	UAnimationAccessInterface_GetAnimAsset_Params params;
	params.AnimGameplayTag = AnimGameplayTag;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function CommonCharacterExt.AnimationAccessInterface.AddOverrideAnimAsset
// (Native, Public, HasOutParms, BlueprintCallable)
// Parameters:
// struct FGenericCharacterAnimOverrideData Data                           (ConstParm, Parm, OutParm, ReferenceParm)
// float                          BlendTime                      (Parm, ZeroConstructor, IsPlainOldData)

void UAnimationAccessInterface::AddOverrideAnimAsset(const struct FGenericCharacterAnimOverrideData& Data, float BlendTime)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function CommonCharacterExt.AnimationAccessInterface.AddOverrideAnimAsset");

	UAnimationAccessInterface_AddOverrideAnimAsset_Params params;
	params.Data = Data;
	params.BlendTime = BlendTime;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function CommonCharacterExt.AvatarAbilityInterface.SetCurAvatar
// (Native, Public, BlueprintCallable)
// Parameters:
// int                            Index                          (Parm, ZeroConstructor, IsPlainOldData)

void UAvatarAbilityInterface::SetCurAvatar(int Index)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function CommonCharacterExt.AvatarAbilityInterface.SetCurAvatar");

	UAvatarAbilityInterface_SetCurAvatar_Params params;
	params.Index = Index;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function CommonCharacterExt.BehaviorAbilityInterface.StopBehavior
// (Native, Public, BlueprintCallable)
// Parameters:
// struct FString                 Reason                         (Parm, ZeroConstructor)

void UBehaviorAbilityInterface::StopBehavior(const struct FString& Reason)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function CommonCharacterExt.BehaviorAbilityInterface.StopBehavior");

	UBehaviorAbilityInterface_StopBehavior_Params params;
	params.Reason = Reason;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function CommonCharacterExt.BehaviorAbilityInterface.RunBehaviorByPath
// (Native, Public, BlueprintCallable)
// Parameters:
// struct FString                 InBehaviorPath                 (Parm, ZeroConstructor)

void UBehaviorAbilityInterface::RunBehaviorByPath(const struct FString& InBehaviorPath)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function CommonCharacterExt.BehaviorAbilityInterface.RunBehaviorByPath");

	UBehaviorAbilityInterface_RunBehaviorByPath_Params params;
	params.InBehaviorPath = InBehaviorPath;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function CommonCharacterExt.BehaviorAbilityInterface.RunBehavior
// (Native, Public, HasOutParms, BlueprintCallable)

void UBehaviorAbilityInterface::RunBehavior()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function CommonCharacterExt.BehaviorAbilityInterface.RunBehavior");

	UBehaviorAbilityInterface_RunBehavior_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function CommonCharacterExt.BehaviorAbilityInterface.ResumeBehavior
// (Native, Public, BlueprintCallable)
// Parameters:
// struct FString                 Reason                         (Parm, ZeroConstructor)

void UBehaviorAbilityInterface::ResumeBehavior(const struct FString& Reason)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function CommonCharacterExt.BehaviorAbilityInterface.ResumeBehavior");

	UBehaviorAbilityInterface_ResumeBehavior_Params params;
	params.Reason = Reason;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function CommonCharacterExt.BehaviorAbilityInterface.RestartBehavior
// (Native, Public, BlueprintCallable)

void UBehaviorAbilityInterface::RestartBehavior()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function CommonCharacterExt.BehaviorAbilityInterface.RestartBehavior");

	UBehaviorAbilityInterface_RestartBehavior_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function CommonCharacterExt.BehaviorAbilityInterface.PauseBehavior
// (Native, Public, BlueprintCallable)
// Parameters:
// struct FString                 Reason                         (Parm, ZeroConstructor)

void UBehaviorAbilityInterface::PauseBehavior(const struct FString& Reason)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function CommonCharacterExt.BehaviorAbilityInterface.PauseBehavior");

	UBehaviorAbilityInterface_PauseBehavior_Params params;
	params.Reason = Reason;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function CommonCharacterExt.CallForHelpPartInterface.CallNearbyAllies
// (Native, Public, HasOutParms, BlueprintCallable)
// Parameters:
// float                          InDamage                       (ConstParm, Parm, ZeroConstructor, IsPlainOldData)
// struct FDamageEvent            InDamageEvent                  (ConstParm, Parm, OutParm, ReferenceParm)
// class AController*             EventInstigator                (Parm, ZeroConstructor, IsPlainOldData)
// class AActor*                  InDamageCauser                 (Parm, ZeroConstructor, IsPlainOldData)

void UCallForHelpPartInterface::CallNearbyAllies(float InDamage, const struct FDamageEvent& InDamageEvent, class AController* EventInstigator, class AActor* InDamageCauser)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function CommonCharacterExt.CallForHelpPartInterface.CallNearbyAllies");

	UCallForHelpPartInterface_CallNearbyAllies_Params params;
	params.InDamage = InDamage;
	params.InDamageEvent = InDamageEvent;
	params.EventInstigator = EventInstigator;
	params.InDamageCauser = InDamageCauser;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function CommonCharacterExt.ChooseEnemyPartInterface.GetCurrAttackTarget
// (Native, Public, BlueprintCallable)
// Parameters:
// class AActor*                  ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

class AActor* UChooseEnemyPartInterface::GetCurrAttackTarget()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function CommonCharacterExt.ChooseEnemyPartInterface.GetCurrAttackTarget");

	UChooseEnemyPartInterface_GetCurrAttackTarget_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function CommonCharacterExt.CommonAIInterface.SetStaticEnemyTarget
// (Native, Event, Public, BlueprintCallable, BlueprintEvent)
// Parameters:
// class AActor*                  Target                         (Parm, ZeroConstructor, IsPlainOldData)
// float                          BaseHatredValue                (Parm, ZeroConstructor, IsPlainOldData)

void UCommonAIInterface::SetStaticEnemyTarget(class AActor* Target, float BaseHatredValue)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function CommonCharacterExt.CommonAIInterface.SetStaticEnemyTarget");

	UCommonAIInterface_SetStaticEnemyTarget_Params params;
	params.Target = Target;
	params.BaseHatredValue = BaseHatredValue;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function CommonCharacterExt.CommonAIInterface.SetForceEnemyTarget
// (Native, Event, Public, BlueprintCallable, BlueprintEvent)
// Parameters:
// class AActor*                  Target                         (Parm, ZeroConstructor, IsPlainOldData)

void UCommonAIInterface::SetForceEnemyTarget(class AActor* Target)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function CommonCharacterExt.CommonAIInterface.SetForceEnemyTarget");

	UCommonAIInterface_SetForceEnemyTarget_Params params;
	params.Target = Target;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function CommonCharacterExt.CommonAIInterface.SetAIDestination
// (Native, Event, Public, HasOutParms, HasDefaults, BlueprintCallable, BlueprintEvent)
// Parameters:
// struct FVector                 Dest                           (ConstParm, Parm, OutParm, ReferenceParm, IsPlainOldData)

void UCommonAIInterface::SetAIDestination(const struct FVector& Dest)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function CommonCharacterExt.CommonAIInterface.SetAIDestination");

	UCommonAIInterface_SetAIDestination_Params params;
	params.Dest = Dest;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function CommonCharacterExt.CommonAIInterface.GetCurrentEnemyTarget
// (Native, Event, Public, BlueprintCallable, BlueprintEvent)
// Parameters:
// class AActor*                  ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

class AActor* UCommonAIInterface::GetCurrentEnemyTarget()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function CommonCharacterExt.CommonAIInterface.GetCurrentEnemyTarget");

	UCommonAIInterface_GetCurrentEnemyTarget_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function CommonCharacterExt.CommonAIInterface.GetBlackboardComponent
// (Native, Event, Public, BlueprintCallable, BlueprintEvent)
// Parameters:
// class UBlackboardComponent*    ReturnValue                    (ExportObject, Parm, OutParm, ZeroConstructor, ReturnParm, InstancedReference, IsPlainOldData)

class UBlackboardComponent* UCommonAIInterface::GetBlackboardComponent()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function CommonCharacterExt.CommonAIInterface.GetBlackboardComponent");

	UCommonAIInterface_GetBlackboardComponent_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function CommonCharacterExt.CommonAIInterface.GetBehaviorTreeComp
// (Native, Event, Public, BlueprintCallable, BlueprintEvent)
// Parameters:
// class UBehaviorTreeComponent*  ReturnValue                    (ExportObject, Parm, OutParm, ZeroConstructor, ReturnParm, InstancedReference, IsPlainOldData)

class UBehaviorTreeComponent* UCommonAIInterface::GetBehaviorTreeComp()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function CommonCharacterExt.CommonAIInterface.GetBehaviorTreeComp");

	UCommonAIInterface_GetBehaviorTreeComp_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function CommonCharacterExt.FollowWaypointPartInterface.SetWaypoints
// (Native, Public, HasOutParms, BlueprintCallable)
// Parameters:
// TArray<struct FVector>         InWaypoints                    (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm)
// bool                           InIsCycle                      (Parm, ZeroConstructor, IsPlainOldData)
// bool                           InCyclicReserved               (Parm, ZeroConstructor, IsPlainOldData)

void UFollowWaypointPartInterface::SetWaypoints(TArray<struct FVector> InWaypoints, bool InIsCycle, bool InCyclicReserved)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function CommonCharacterExt.FollowWaypointPartInterface.SetWaypoints");

	UFollowWaypointPartInterface_SetWaypoints_Params params;
	params.InWaypoints = InWaypoints;
	params.InIsCycle = InIsCycle;
	params.InCyclicReserved = InCyclicReserved;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function CommonCharacterExt.FollowWaypointPartInterface.SetCheckWaypointRadius
// (Native, Public, BlueprintCallable)
// Parameters:
// float                          InRadius                       (ConstParm, Parm, ZeroConstructor, IsPlainOldData)

void UFollowWaypointPartInterface::SetCheckWaypointRadius(float InRadius)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function CommonCharacterExt.FollowWaypointPartInterface.SetCheckWaypointRadius");

	UFollowWaypointPartInterface_SetCheckWaypointRadius_Params params;
	params.InRadius = InRadius;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function CommonCharacterExt.FollowWaypointPartInterface.MapPointToWaypointIndex
// (Native, Public, HasOutParms, HasDefaults, BlueprintCallable)
// Parameters:
// struct FVector                 InPoint                        (ConstParm, Parm, OutParm, ReferenceParm, IsPlainOldData)
// int                            ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

int UFollowWaypointPartInterface::MapPointToWaypointIndex(const struct FVector& InPoint)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function CommonCharacterExt.FollowWaypointPartInterface.MapPointToWaypointIndex");

	UFollowWaypointPartInterface_MapPointToWaypointIndex_Params params;
	params.InPoint = InPoint;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function CommonCharacterExt.FollowWaypointPartInterface.LeaveFollowWaypoint
// (Native, Public, BlueprintCallable)
// Parameters:
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool UFollowWaypointPartInterface::LeaveFollowWaypoint()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function CommonCharacterExt.FollowWaypointPartInterface.LeaveFollowWaypoint");

	UFollowWaypointPartInterface_LeaveFollowWaypoint_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function CommonCharacterExt.FollowWaypointPartInterface.IsValidWaypointIndex
// (Native, Public, BlueprintCallable, BlueprintPure, Const)
// Parameters:
// int                            InWaypointIndex                (Parm, ZeroConstructor, IsPlainOldData)
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool UFollowWaypointPartInterface::IsValidWaypointIndex(int InWaypointIndex)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function CommonCharacterExt.FollowWaypointPartInterface.IsValidWaypointIndex");

	UFollowWaypointPartInterface_IsValidWaypointIndex_Params params;
	params.InWaypointIndex = InWaypointIndex;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function CommonCharacterExt.FollowWaypointPartInterface.GetWaypoint
// (Native, Public, HasDefaults, BlueprintCallable, BlueprintPure, Const)
// Parameters:
// int                            InWaypointIndex                (Parm, ZeroConstructor, IsPlainOldData)
// struct FVector                 ReturnValue                    (ConstParm, Parm, OutParm, ReturnParm, IsPlainOldData)

struct FVector UFollowWaypointPartInterface::GetWaypoint(int InWaypointIndex)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function CommonCharacterExt.FollowWaypointPartInterface.GetWaypoint");

	UFollowWaypointPartInterface_GetWaypoint_Params params;
	params.InWaypointIndex = InWaypointIndex;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function CommonCharacterExt.FollowWaypointPartInterface.GetPointDistanceToPath
// (Native, Public, HasDefaults, BlueprintCallable)
// Parameters:
// struct FVector                 InPoint                        (ConstParm, Parm, IsPlainOldData)
// float                          ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

float UFollowWaypointPartInterface::GetPointDistanceToPath(const struct FVector& InPoint)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function CommonCharacterExt.FollowWaypointPartInterface.GetPointDistanceToPath");

	UFollowWaypointPartInterface_GetPointDistanceToPath_Params params;
	params.InPoint = InPoint;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function CommonCharacterExt.FollowWaypointPartInterface.GetCurrWaypointIndex
// (Native, Public, BlueprintCallable, BlueprintPure, Const)
// Parameters:
// int                            ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

int UFollowWaypointPartInterface::GetCurrWaypointIndex()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function CommonCharacterExt.FollowWaypointPartInterface.GetCurrWaypointIndex");

	UFollowWaypointPartInterface_GetCurrWaypointIndex_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function CommonCharacterExt.FollowWaypointPartInterface.GetCheckWaypointRadius
// (Native, Public, BlueprintCallable, BlueprintPure, Const)
// Parameters:
// float                          ReturnValue                    (ConstParm, Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

float UFollowWaypointPartInterface::GetCheckWaypointRadius()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function CommonCharacterExt.FollowWaypointPartInterface.GetCheckWaypointRadius");

	UFollowWaypointPartInterface_GetCheckWaypointRadius_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function CommonCharacterExt.FollowWaypointPartInterface.EnterFollowWaypoint
// (Native, Public, BlueprintCallable)
// Parameters:
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool UFollowWaypointPartInterface::EnterFollowWaypoint()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function CommonCharacterExt.FollowWaypointPartInterface.EnterFollowWaypoint");

	UFollowWaypointPartInterface_EnterFollowWaypoint_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function CommonCharacterExt.GenericCharacterBPInterface.PreTakeDamageEvent
// (Event, Public, HasOutParms, BlueprintEvent)
// Parameters:
// float                          Damage                         (Parm, ZeroConstructor, IsPlainOldData)
// class AController*             EventInstigator                (Parm, ZeroConstructor, IsPlainOldData)
// class AActor*                  DamageCauser                   (Parm, ZeroConstructor, IsPlainOldData)
// struct FGameMagnitudeContext   DamageContext                  (ConstParm, Parm, OutParm, ReferenceParm)

void UGenericCharacterBPInterface::PreTakeDamageEvent(float Damage, class AController* EventInstigator, class AActor* DamageCauser, const struct FGameMagnitudeContext& DamageContext)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function CommonCharacterExt.GenericCharacterBPInterface.PreTakeDamageEvent");

	UGenericCharacterBPInterface_PreTakeDamageEvent_Params params;
	params.Damage = Damage;
	params.EventInstigator = EventInstigator;
	params.DamageCauser = DamageCauser;
	params.DamageContext = DamageContext;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function CommonCharacterExt.GenericCharacterBPInterface.PreOverrideDamageValue
// (Native, Event, Public, HasOutParms, BlueprintEvent)
// Parameters:
// float                          Damage                         (Parm, ZeroConstructor, IsPlainOldData)
// int                            DamageType                     (Parm, ZeroConstructor, IsPlainOldData)
// class AController*             EventInstigator                (Parm, ZeroConstructor, IsPlainOldData)
// class AActor*                  DamageCauser                   (Parm, ZeroConstructor, IsPlainOldData)
// struct FHitResult              Hit                            (ConstParm, Parm, OutParm, ReferenceParm, IsPlainOldData)
// float                          ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

float UGenericCharacterBPInterface::PreOverrideDamageValue(float Damage, int DamageType, class AController* EventInstigator, class AActor* DamageCauser, const struct FHitResult& Hit)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function CommonCharacterExt.GenericCharacterBPInterface.PreOverrideDamageValue");

	UGenericCharacterBPInterface_PreOverrideDamageValue_Params params;
	params.Damage = Damage;
	params.DamageType = DamageType;
	params.EventInstigator = EventInstigator;
	params.DamageCauser = DamageCauser;
	params.Hit = Hit;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function CommonCharacterExt.GenericCharacterBPInterface.PreOverrideDamage
// (Native, Event, Public, HasOutParms, BlueprintEvent)
// Parameters:
// float                          Damage                         (Parm, ZeroConstructor, IsPlainOldData)
// class AController*             EventInstigator                (Parm, ZeroConstructor, IsPlainOldData)
// class AActor*                  DamageCauser                   (Parm, ZeroConstructor, IsPlainOldData)
// struct FGameMagnitudeContext   DamageContext                  (ConstParm, Parm, OutParm, ReferenceParm)
// float                          ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

float UGenericCharacterBPInterface::PreOverrideDamage(float Damage, class AController* EventInstigator, class AActor* DamageCauser, const struct FGameMagnitudeContext& DamageContext)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function CommonCharacterExt.GenericCharacterBPInterface.PreOverrideDamage");

	UGenericCharacterBPInterface_PreOverrideDamage_Params params;
	params.Damage = Damage;
	params.EventInstigator = EventInstigator;
	params.DamageCauser = DamageCauser;
	params.DamageContext = DamageContext;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function CommonCharacterExt.GenericCharacterBPInterface.PostTakeDamageEvent
// (Event, Public, HasOutParms, BlueprintEvent)
// Parameters:
// float                          Damage                         (Parm, ZeroConstructor, IsPlainOldData)
// class AController*             EventInstigator                (Parm, ZeroConstructor, IsPlainOldData)
// class AActor*                  DamageCauser                   (Parm, ZeroConstructor, IsPlainOldData)
// struct FGameMagnitudeContext   DamageContext                  (ConstParm, Parm, OutParm, ReferenceParm)

void UGenericCharacterBPInterface::PostTakeDamageEvent(float Damage, class AController* EventInstigator, class AActor* DamageCauser, const struct FGameMagnitudeContext& DamageContext)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function CommonCharacterExt.GenericCharacterBPInterface.PostTakeDamageEvent");

	UGenericCharacterBPInterface_PostTakeDamageEvent_Params params;
	params.Damage = Damage;
	params.EventInstigator = EventInstigator;
	params.DamageCauser = DamageCauser;
	params.DamageContext = DamageContext;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function CommonCharacterExt.GenericCharacterBPInterface.PostOverrideDamageValue
// (Native, Event, Public, HasOutParms, BlueprintEvent)
// Parameters:
// float                          Damage                         (Parm, ZeroConstructor, IsPlainOldData)
// int                            DamageType                     (Parm, ZeroConstructor, IsPlainOldData)
// class AController*             EventInstigator                (Parm, ZeroConstructor, IsPlainOldData)
// class AActor*                  DamageCauser                   (Parm, ZeroConstructor, IsPlainOldData)
// struct FHitResult              Hit                            (ConstParm, Parm, OutParm, ReferenceParm, IsPlainOldData)
// float                          ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

float UGenericCharacterBPInterface::PostOverrideDamageValue(float Damage, int DamageType, class AController* EventInstigator, class AActor* DamageCauser, const struct FHitResult& Hit)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function CommonCharacterExt.GenericCharacterBPInterface.PostOverrideDamageValue");

	UGenericCharacterBPInterface_PostOverrideDamageValue_Params params;
	params.Damage = Damage;
	params.DamageType = DamageType;
	params.EventInstigator = EventInstigator;
	params.DamageCauser = DamageCauser;
	params.Hit = Hit;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function CommonCharacterExt.GenericCharacterBPInterface.PostOverrideDamage
// (Native, Event, Public, HasOutParms, BlueprintEvent)
// Parameters:
// float                          Damage                         (Parm, ZeroConstructor, IsPlainOldData)
// class AController*             EventInstigator                (Parm, ZeroConstructor, IsPlainOldData)
// class AActor*                  DamageCauser                   (Parm, ZeroConstructor, IsPlainOldData)
// struct FGameMagnitudeContext   DamageContext                  (ConstParm, Parm, OutParm, ReferenceParm)
// float                          ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

float UGenericCharacterBPInterface::PostOverrideDamage(float Damage, class AController* EventInstigator, class AActor* DamageCauser, const struct FGameMagnitudeContext& DamageContext)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function CommonCharacterExt.GenericCharacterBPInterface.PostOverrideDamage");

	UGenericCharacterBPInterface_PostOverrideDamage_Params params;
	params.Damage = Damage;
	params.EventInstigator = EventInstigator;
	params.DamageCauser = DamageCauser;
	params.DamageContext = DamageContext;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function CommonCharacterExt.GenericCharacterBPInterface.GetHeadLocation
// (Native, Event, Public, HasDefaults, BlueprintCallable, BlueprintEvent)
// Parameters:
// struct FVector                 ReturnValue                    (Parm, OutParm, ReturnParm, IsPlainOldData)

struct FVector UGenericCharacterBPInterface::GetHeadLocation()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function CommonCharacterExt.GenericCharacterBPInterface.GetHeadLocation");

	UGenericCharacterBPInterface_GetHeadLocation_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function CommonCharacterExt.GenericCharacterBPInterface.BPPreDie
// (Event, Public, HasOutParms, BlueprintEvent)
// Parameters:
// float                          KillingDamage                  (Parm, ZeroConstructor, IsPlainOldData)
// class AController*             EventInstigator                (ConstParm, Parm, ZeroConstructor, IsPlainOldData)
// class AActor*                  DamageCauser                   (Parm, ZeroConstructor, IsPlainOldData)
// struct FDamageEvent            DamageEvent                    (ConstParm, Parm, OutParm, ReferenceParm)
// int                            DamageTypeID                   (Parm, ZeroConstructor, IsPlainOldData)

void UGenericCharacterBPInterface::BPPreDie(float KillingDamage, class AController* EventInstigator, class AActor* DamageCauser, const struct FDamageEvent& DamageEvent, int DamageTypeID)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function CommonCharacterExt.GenericCharacterBPInterface.BPPreDie");

	UGenericCharacterBPInterface_BPPreDie_Params params;
	params.KillingDamage = KillingDamage;
	params.EventInstigator = EventInstigator;
	params.DamageCauser = DamageCauser;
	params.DamageEvent = DamageEvent;
	params.DamageTypeID = DamageTypeID;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function CommonCharacterExt.GenericCharacterBPInterface.BPDie
// (Event, Public, HasOutParms, BlueprintEvent)
// Parameters:
// float                          KillingDamage                  (Parm, ZeroConstructor, IsPlainOldData)
// class AController*             EventInstigator                (ConstParm, Parm, ZeroConstructor, IsPlainOldData)
// class AActor*                  DamageCauser                   (Parm, ZeroConstructor, IsPlainOldData)
// struct FDamageEvent            DamageEvent                    (ConstParm, Parm, OutParm, ReferenceParm)
// int                            DamageTypeID                   (Parm, ZeroConstructor, IsPlainOldData)

void UGenericCharacterBPInterface::BPDie(float KillingDamage, class AController* EventInstigator, class AActor* DamageCauser, const struct FDamageEvent& DamageEvent, int DamageTypeID)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function CommonCharacterExt.GenericCharacterBPInterface.BPDie");

	UGenericCharacterBPInterface_BPDie_Params params;
	params.KillingDamage = KillingDamage;
	params.EventInstigator = EventInstigator;
	params.DamageCauser = DamageCauser;
	params.DamageEvent = DamageEvent;
	params.DamageTypeID = DamageTypeID;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function CommonCharacterExt.GenericCharacterInterface.UpdateTargetEnemy
// (Native, Public)
// Parameters:
// class AActor*                  NewTarget                      (Parm, ZeroConstructor, IsPlainOldData)

void UGenericCharacterInterface::UpdateTargetEnemy(class AActor* NewTarget)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function CommonCharacterExt.GenericCharacterInterface.UpdateTargetEnemy");

	UGenericCharacterInterface_UpdateTargetEnemy_Params params;
	params.NewTarget = NewTarget;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function CommonCharacterExt.GenericCharacterInterface.SetGenericCharacterName
// (Native, Public, BlueprintCallable)
// Parameters:
// struct FString                 NewName                        (Parm, ZeroConstructor)

void UGenericCharacterInterface::SetGenericCharacterName(const struct FString& NewName)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function CommonCharacterExt.GenericCharacterInterface.SetGenericCharacterName");

	UGenericCharacterInterface_SetGenericCharacterName_Params params;
	params.NewName = NewName;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function CommonCharacterExt.GenericCharacterInterface.SetGenericCharacterIsInvincible
// (Native, Public, BlueprintCallable)
// Parameters:
// bool                           bInvincible                    (Parm, ZeroConstructor, IsPlainOldData)

void UGenericCharacterInterface::SetGenericCharacterIsInvincible(bool bInvincible)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function CommonCharacterExt.GenericCharacterInterface.SetGenericCharacterIsInvincible");

	UGenericCharacterInterface_SetGenericCharacterIsInvincible_Params params;
	params.bInvincible = bInvincible;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function CommonCharacterExt.GenericCharacterInterface.RecoverGenericCharacterHealthImpl
// (Native, Protected, HasOutParms, BlueprintCallable)
// Parameters:
// float                          RecoverValue                   (Parm, ZeroConstructor, IsPlainOldData)
// class AController*             RecoveryInstigator             (Parm, ZeroConstructor, IsPlainOldData)
// class AActor*                  RecoveryCauser                 (Parm, ZeroConstructor, IsPlainOldData)
// TArray<struct FGameplayTag>    RecoverTags                    (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm)
// float                          ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

float UGenericCharacterInterface::RecoverGenericCharacterHealthImpl(float RecoverValue, class AController* RecoveryInstigator, class AActor* RecoveryCauser, TArray<struct FGameplayTag> RecoverTags)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function CommonCharacterExt.GenericCharacterInterface.RecoverGenericCharacterHealthImpl");

	UGenericCharacterInterface_RecoverGenericCharacterHealthImpl_Params params;
	params.RecoverValue = RecoverValue;
	params.RecoveryInstigator = RecoveryInstigator;
	params.RecoveryCauser = RecoveryCauser;
	params.RecoverTags = RecoverTags;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function CommonCharacterExt.GenericCharacterInterface.RecoverGenericCharacterHealth
// (Native, Public, HasOutParms, BlueprintCallable)
// Parameters:
// float                          RecoverValue                   (Parm, ZeroConstructor, IsPlainOldData)
// class AController*             RecoveryInstigator             (Parm, ZeroConstructor, IsPlainOldData)
// class AActor*                  RecoveryCauser                 (Parm, ZeroConstructor, IsPlainOldData)
// TArray<struct FGameplayTag>    RecoverTags                    (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm)

void UGenericCharacterInterface::RecoverGenericCharacterHealth(float RecoverValue, class AController* RecoveryInstigator, class AActor* RecoveryCauser, TArray<struct FGameplayTag> RecoverTags)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function CommonCharacterExt.GenericCharacterInterface.RecoverGenericCharacterHealth");

	UGenericCharacterInterface_RecoverGenericCharacterHealth_Params params;
	params.RecoverValue = RecoverValue;
	params.RecoveryInstigator = RecoveryInstigator;
	params.RecoveryCauser = RecoveryCauser;
	params.RecoverTags = RecoverTags;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function CommonCharacterExt.GenericCharacterInterface.OnRep_TargetEnemy
// (Native, Public)
// Parameters:
// class AActor*                  OldTarget                      (Parm, ZeroConstructor, IsPlainOldData)

void UGenericCharacterInterface::OnRep_TargetEnemy(class AActor* OldTarget)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function CommonCharacterExt.GenericCharacterInterface.OnRep_TargetEnemy");

	UGenericCharacterInterface_OnRep_TargetEnemy_Params params;
	params.OldTarget = OldTarget;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function CommonCharacterExt.GenericCharacterInterface.OnPreRecoverHealth
// (Native, Protected, HasOutParms, BlueprintCallable)
// Parameters:
// float                          RecoverValue                   (Parm, ZeroConstructor, IsPlainOldData)
// class AController*             RecoveryInstigator             (Parm, ZeroConstructor, IsPlainOldData)
// class AActor*                  RecoveryCauser                 (Parm, ZeroConstructor, IsPlainOldData)
// TArray<struct FGameplayTag>    RecoverTags                    (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm)

void UGenericCharacterInterface::OnPreRecoverHealth(float RecoverValue, class AController* RecoveryInstigator, class AActor* RecoveryCauser, TArray<struct FGameplayTag> RecoverTags)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function CommonCharacterExt.GenericCharacterInterface.OnPreRecoverHealth");

	UGenericCharacterInterface_OnPreRecoverHealth_Params params;
	params.RecoverValue = RecoverValue;
	params.RecoveryInstigator = RecoveryInstigator;
	params.RecoveryCauser = RecoveryCauser;
	params.RecoverTags = RecoverTags;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function CommonCharacterExt.GenericCharacterInterface.OnPostRecoverHealth
// (Native, Protected, HasOutParms, BlueprintCallable)
// Parameters:
// float                          ActualRecoverValue             (Parm, ZeroConstructor, IsPlainOldData)
// class AController*             RecoveryInstigator             (Parm, ZeroConstructor, IsPlainOldData)
// class AActor*                  RecoveryCauser                 (Parm, ZeroConstructor, IsPlainOldData)
// TArray<struct FGameplayTag>    RecoverTags                    (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm)

void UGenericCharacterInterface::OnPostRecoverHealth(float ActualRecoverValue, class AController* RecoveryInstigator, class AActor* RecoveryCauser, TArray<struct FGameplayTag> RecoverTags)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function CommonCharacterExt.GenericCharacterInterface.OnPostRecoverHealth");

	UGenericCharacterInterface_OnPostRecoverHealth_Params params;
	params.ActualRecoverValue = ActualRecoverValue;
	params.RecoveryInstigator = RecoveryInstigator;
	params.RecoveryCauser = RecoveryCauser;
	params.RecoverTags = RecoverTags;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function CommonCharacterExt.GenericCharacterInterface.GetTargetEnemy
// (Native, Public, BlueprintCallable)
// Parameters:
// class AActor*                  ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

class AActor* UGenericCharacterInterface::GetTargetEnemy()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function CommonCharacterExt.GenericCharacterInterface.GetTargetEnemy");

	UGenericCharacterInterface_GetTargetEnemy_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function CommonCharacterExt.GenericCharacterInterface.GetTakeDamageLogicInterface
// (Native, Public, BlueprintCallable)
// Parameters:
// TScriptInterface<class UTakeDamageLogicInterface> ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

TScriptInterface<class UTakeDamageLogicInterface> UGenericCharacterInterface::GetTakeDamageLogicInterface()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function CommonCharacterExt.GenericCharacterInterface.GetTakeDamageLogicInterface");

	UGenericCharacterInterface_GetTakeDamageLogicInterface_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function CommonCharacterExt.GenericCharacterInterface.GetSTExtraBaseCharacterClass
// (Native, Protected, BlueprintCallable)
// Parameters:
// class UClass*                  ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

class UClass* UGenericCharacterInterface::GetSTExtraBaseCharacterClass()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function CommonCharacterExt.GenericCharacterInterface.GetSTExtraBaseCharacterClass");

	UGenericCharacterInterface_GetSTExtraBaseCharacterClass_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function CommonCharacterExt.GenericCharacterInterface.GetMoveAbilityInterface
// (Native, Public, BlueprintCallable)
// Parameters:
// TScriptInterface<class UMoveAbilityInterface> ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

TScriptInterface<class UMoveAbilityInterface> UGenericCharacterInterface::GetMoveAbilityInterface()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function CommonCharacterExt.GenericCharacterInterface.GetMoveAbilityInterface");

	UGenericCharacterInterface_GetMoveAbilityInterface_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function CommonCharacterExt.GenericCharacterInterface.GetLogicPartManagerInterface
// (Native, Public, BlueprintCallable)
// Parameters:
// TScriptInterface<class ULogicPartManagerInterface> ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

TScriptInterface<class ULogicPartManagerInterface> UGenericCharacterInterface::GetLogicPartManagerInterface()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function CommonCharacterExt.GenericCharacterInterface.GetLogicPartManagerInterface");

	UGenericCharacterInterface_GetLogicPartManagerInterface_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function CommonCharacterExt.GenericCharacterInterface.GetGenericCharacterName
// (Native, Public, BlueprintCallable)
// Parameters:
// struct FString                 ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm)

struct FString UGenericCharacterInterface::GetGenericCharacterName()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function CommonCharacterExt.GenericCharacterInterface.GetGenericCharacterName");

	UGenericCharacterInterface_GetGenericCharacterName_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function CommonCharacterExt.GenericCharacterInterface.GetGenericCharacterIsInvincible
// (Native, Public, BlueprintCallable)
// Parameters:
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool UGenericCharacterInterface::GetGenericCharacterIsInvincible()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function CommonCharacterExt.GenericCharacterInterface.GetGenericCharacterIsInvincible");

	UGenericCharacterInterface_GetGenericCharacterIsInvincible_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function CommonCharacterExt.GenericCharacterInterface.GetBehaviorAbilityInterface
// (Native, Public, BlueprintCallable)
// Parameters:
// TScriptInterface<class UBehaviorAbilityInterface> ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

TScriptInterface<class UBehaviorAbilityInterface> UGenericCharacterInterface::GetBehaviorAbilityInterface()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function CommonCharacterExt.GenericCharacterInterface.GetBehaviorAbilityInterface");

	UGenericCharacterInterface_GetBehaviorAbilityInterface_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function CommonCharacterExt.GenericCharacterInterface.GetAvatarAbilityInterface
// (Native, Public, BlueprintCallable)
// Parameters:
// TScriptInterface<class UAvatarAbilityInterface> ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

TScriptInterface<class UAvatarAbilityInterface> UGenericCharacterInterface::GetAvatarAbilityInterface()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function CommonCharacterExt.GenericCharacterInterface.GetAvatarAbilityInterface");

	UGenericCharacterInterface_GetAvatarAbilityInterface_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function CommonCharacterExt.GenericCharacterInterface.GetAnimationAccessInterface
// (Native, Public, BlueprintCallable)
// Parameters:
// TScriptInterface<class UAnimationAccessInterface> ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

TScriptInterface<class UAnimationAccessInterface> UGenericCharacterInterface::GetAnimationAccessInterface()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function CommonCharacterExt.GenericCharacterInterface.GetAnimationAccessInterface");

	UGenericCharacterInterface_GetAnimationAccessInterface_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function CommonCharacterExt.GenericCharacterInterface.ForbiddenRecoverHealth
// (Native, Protected, BlueprintCallable)
// Parameters:
// class AActor*                  RecoveryActor                  (Parm, ZeroConstructor, IsPlainOldData)
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool UGenericCharacterInterface::ForbiddenRecoverHealth(class AActor* RecoveryActor)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function CommonCharacterExt.GenericCharacterInterface.ForbiddenRecoverHealth");

	UGenericCharacterInterface_ForbiddenRecoverHealth_Params params;
	params.RecoveryActor = RecoveryActor;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function CommonCharacterExt.GenericCharacterUtility.GetTargetFilterInfoProviderInterface
// (Final, Native, Static, Public, BlueprintCallable)
// Parameters:
// class AActor*                  InActor                        (Parm, ZeroConstructor, IsPlainOldData)
// TScriptInterface<class UTargetFilterInfoProviderInterface> ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

TScriptInterface<class UTargetFilterInfoProviderInterface> UGenericCharacterUtility::GetTargetFilterInfoProviderInterface(class AActor* InActor)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function CommonCharacterExt.GenericCharacterUtility.GetTargetFilterInfoProviderInterface");

	UGenericCharacterUtility_GetTargetFilterInfoProviderInterface_Params params;
	params.InActor = InActor;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function CommonCharacterExt.GenericCharacterUtility.GetHalfExtent
// (Final, Native, Static, Public, HasOutParms, HasDefaults, BlueprintCallable)
// Parameters:
// TScriptInterface<class UGenericCharacterInterface> InGenericCharacter             (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm, IsPlainOldData)
// struct FVector                 ReturnValue                    (Parm, OutParm, ReturnParm, IsPlainOldData)

struct FVector UGenericCharacterUtility::GetHalfExtent(const TScriptInterface<class UGenericCharacterInterface>& InGenericCharacter)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function CommonCharacterExt.GenericCharacterUtility.GetHalfExtent");

	UGenericCharacterUtility_GetHalfExtent_Params params;
	params.InGenericCharacter = InGenericCharacter;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function CommonCharacterExt.GenericCharacterUtility.GetGenericCharacterInterface
// (Final, Native, Static, Public, BlueprintCallable)
// Parameters:
// class AActor*                  InActor                        (Parm, ZeroConstructor, IsPlainOldData)
// TScriptInterface<class UGenericCharacterInterface> ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

TScriptInterface<class UGenericCharacterInterface> UGenericCharacterUtility::GetGenericCharacterInterface(class AActor* InActor)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function CommonCharacterExt.GenericCharacterUtility.GetGenericCharacterInterface");

	UGenericCharacterUtility_GetGenericCharacterInterface_Params params;
	params.InActor = InActor;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function CommonCharacterExt.GenericCharacterUtility.GetFootLocation
// (Final, Native, Static, Public, HasOutParms, HasDefaults, BlueprintCallable)
// Parameters:
// TScriptInterface<class UGenericCharacterInterface> InGenericCharacter             (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm, IsPlainOldData)
// struct FVector                 ReturnValue                    (Parm, OutParm, ReturnParm, IsPlainOldData)

struct FVector UGenericCharacterUtility::GetFootLocation(const TScriptInterface<class UGenericCharacterInterface>& InGenericCharacter)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function CommonCharacterExt.GenericCharacterUtility.GetFootLocation");

	UGenericCharacterUtility_GetFootLocation_Params params;
	params.InGenericCharacter = InGenericCharacter;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function CommonCharacterExt.BasicIdentityInfoInterface.InitWithParams
// (Native, Public, HasOutParms, BlueprintCallable)
// Parameters:
// struct FIdentityInfoParams     Params                         (ConstParm, Parm, OutParm, ReferenceParm)

void UBasicIdentityInfoInterface::InitWithParams(const struct FIdentityInfoParams& Params)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function CommonCharacterExt.BasicIdentityInfoInterface.InitWithParams");

	UBasicIdentityInfoInterface_InitWithParams_Params params;
	params.Params = Params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function CommonCharacterExt.BasicIdentityInfoInterface.GetUId
// (Native, Public, BlueprintCallable, BlueprintPure, Const)
// Parameters:
// uint64_t                       ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

uint64_t UBasicIdentityInfoInterface::GetUId()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function CommonCharacterExt.BasicIdentityInfoInterface.GetUId");

	UBasicIdentityInfoInterface_GetUId_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function CommonCharacterExt.BasicIdentityInfoInterface.GetPlayerUID
// (Native, Public, BlueprintCallable, BlueprintPure, Const)
// Parameters:
// struct FString                 ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm)

struct FString UBasicIdentityInfoInterface::GetPlayerUID()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function CommonCharacterExt.BasicIdentityInfoInterface.GetPlayerUID");

	UBasicIdentityInfoInterface_GetPlayerUID_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function CommonCharacterExt.BasicIdentityInfoInterface.GetPlayerName
// (Native, Public, BlueprintCallable, BlueprintPure, Const)
// Parameters:
// struct FString                 ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm)

struct FString UBasicIdentityInfoInterface::GetPlayerName()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function CommonCharacterExt.BasicIdentityInfoInterface.GetPlayerName");

	UBasicIdentityInfoInterface_GetPlayerName_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function CommonCharacterExt.BasicIdentityInfoInterface.GetIsAI
// (Native, Public, BlueprintCallable, BlueprintPure, Const)
// Parameters:
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool UBasicIdentityInfoInterface::GetIsAI()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function CommonCharacterExt.BasicIdentityInfoInterface.GetIsAI");

	UBasicIdentityInfoInterface_GetIsAI_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function CommonCharacterExt.LogicPartManagerInterface.IsEnableLogicPart
// (Native, Public, HasOutParms, BlueprintCallable)
// Parameters:
// struct FGameplayTag            InLogicPartTag                 (ConstParm, Parm, OutParm, ReferenceParm)
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool ULogicPartManagerInterface::IsEnableLogicPart(const struct FGameplayTag& InLogicPartTag)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function CommonCharacterExt.LogicPartManagerInterface.IsEnableLogicPart");

	ULogicPartManagerInterface_IsEnableLogicPart_Params params;
	params.InLogicPartTag = InLogicPartTag;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function CommonCharacterExt.LogicPartManagerInterface.GetFollowWaypointPartInterface
// (Native, Public, BlueprintCallable)
// Parameters:
// TScriptInterface<class UFollowWaypointPartInterface> ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

TScriptInterface<class UFollowWaypointPartInterface> ULogicPartManagerInterface::GetFollowWaypointPartInterface()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function CommonCharacterExt.LogicPartManagerInterface.GetFollowWaypointPartInterface");

	ULogicPartManagerInterface_GetFollowWaypointPartInterface_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function CommonCharacterExt.LogicPartManagerInterface.GetChooseEnemyPatrtInterface
// (Native, Public, BlueprintCallable)
// Parameters:
// TScriptInterface<class UChooseEnemyPartInterface> ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

TScriptInterface<class UChooseEnemyPartInterface> ULogicPartManagerInterface::GetChooseEnemyPatrtInterface()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function CommonCharacterExt.LogicPartManagerInterface.GetChooseEnemyPatrtInterface");

	ULogicPartManagerInterface_GetChooseEnemyPatrtInterface_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function CommonCharacterExt.LogicPartManagerInterface.GetCallForHelpPatrtInterface
// (Native, Public, BlueprintCallable)
// Parameters:
// TScriptInterface<class UCallForHelpPartInterface> ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

TScriptInterface<class UCallForHelpPartInterface> ULogicPartManagerInterface::GetCallForHelpPatrtInterface()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function CommonCharacterExt.LogicPartManagerInterface.GetCallForHelpPatrtInterface");

	ULogicPartManagerInterface_GetCallForHelpPatrtInterface_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function CommonCharacterExt.MoveAbilityInterface.StopMove
// (Native, Public, BlueprintCallable)

void UMoveAbilityInterface::StopMove()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function CommonCharacterExt.MoveAbilityInterface.StopMove");

	UMoveAbilityInterface_StopMove_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function CommonCharacterExt.MoveAbilityInterface.ShouldTurnAroundInServer
// (Native, Public, HasOutParms, HasDefaults, BlueprintCallable, BlueprintPure, Const)
// Parameters:
// struct FVector                 FocusLocation                  (ConstParm, Parm, OutParm, ReferenceParm, IsPlainOldData)
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool UMoveAbilityInterface::ShouldTurnAroundInServer(const struct FVector& FocusLocation)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function CommonCharacterExt.MoveAbilityInterface.ShouldTurnAroundInServer");

	UMoveAbilityInterface_ShouldTurnAroundInServer_Params params;
	params.FocusLocation = FocusLocation;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function CommonCharacterExt.MoveAbilityInterface.SetMaxSpeed
// (Native, Public, BlueprintCallable)
// Parameters:
// float                          InSpeed                        (Parm, ZeroConstructor, IsPlainOldData)
// int                            Resaon                         (Parm, ZeroConstructor, IsPlainOldData)
// float                          ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

float UMoveAbilityInterface::SetMaxSpeed(float InSpeed, int Resaon)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function CommonCharacterExt.MoveAbilityInterface.SetMaxSpeed");

	UMoveAbilityInterface_SetMaxSpeed_Params params;
	params.InSpeed = InSpeed;
	params.Resaon = Resaon;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function CommonCharacterExt.MoveAbilityInterface.SetForbidTurnAroundTimer
// (Native, Public, BlueprintCallable)
// Parameters:
// float                          InTime                         (ConstParm, Parm, ZeroConstructor, IsPlainOldData)

void UMoveAbilityInterface::SetForbidTurnAroundTimer(float InTime)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function CommonCharacterExt.MoveAbilityInterface.SetForbidTurnAroundTimer");

	UMoveAbilityInterface_SetForbidTurnAroundTimer_Params params;
	params.InTime = InTime;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function CommonCharacterExt.MoveAbilityInterface.SetAvoidanceGroup
// (Native, Public, BlueprintCallable)
// Parameters:
// EGenericAvoidanceGroup         InAviodanceGroup               (Parm, ZeroConstructor, IsPlainOldData)
// int                            AvoidanceGroupMask             (Parm, ZeroConstructor, IsPlainOldData)

void UMoveAbilityInterface::SetAvoidanceGroup(EGenericAvoidanceGroup InAviodanceGroup, int AvoidanceGroupMask)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function CommonCharacterExt.MoveAbilityInterface.SetAvoidanceGroup");

	UMoveAbilityInterface_SetAvoidanceGroup_Params params;
	params.InAviodanceGroup = InAviodanceGroup;
	params.AvoidanceGroupMask = AvoidanceGroupMask;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function CommonCharacterExt.MoveAbilityInterface.MoveTo
// (Native, Public, HasOutParms, HasDefaults, BlueprintCallable)
// Parameters:
// struct FVector                 InDestination                  (ConstParm, Parm, OutParm, ReferenceParm, IsPlainOldData)
// float                          InStopRadius                   (ConstParm, Parm, ZeroConstructor, IsPlainOldData)
// bool                           IncludesAgentRadius            (Parm, ZeroConstructor, IsPlainOldData)
// bool                           IncludesGoalRadius             (Parm, ZeroConstructor, IsPlainOldData)
// float                          GoalRadius                     (Parm, ZeroConstructor, IsPlainOldData)
// float                          GoalHeight                     (Parm, ZeroConstructor, IsPlainOldData)
// struct FVector                 GoalOffset                     (Parm, IsPlainOldData)
// EGenericMoveState              ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

EGenericMoveState UMoveAbilityInterface::MoveTo(const struct FVector& InDestination, float InStopRadius, bool IncludesAgentRadius, bool IncludesGoalRadius, float GoalRadius, float GoalHeight, const struct FVector& GoalOffset)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function CommonCharacterExt.MoveAbilityInterface.MoveTo");

	UMoveAbilityInterface_MoveTo_Params params;
	params.InDestination = InDestination;
	params.InStopRadius = InStopRadius;
	params.IncludesAgentRadius = IncludesAgentRadius;
	params.IncludesGoalRadius = IncludesGoalRadius;
	params.GoalRadius = GoalRadius;
	params.GoalHeight = GoalHeight;
	params.GoalOffset = GoalOffset;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function CommonCharacterExt.MoveAbilityInterface.InterpTurnAround
// (Native, Public, HasOutParms, HasDefaults, BlueprintCallable)
// Parameters:
// bool                           bActive                        (Parm, ZeroConstructor, IsPlainOldData)
// struct FVector                 FocusLocation                  (ConstParm, Parm, OutParm, ReferenceParm, IsPlainOldData)
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool UMoveAbilityInterface::InterpTurnAround(bool bActive, const struct FVector& FocusLocation)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function CommonCharacterExt.MoveAbilityInterface.InterpTurnAround");

	UMoveAbilityInterface_InterpTurnAround_Params params;
	params.bActive = bActive;
	params.FocusLocation = FocusLocation;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function CommonCharacterExt.MoveAbilityInterface.GetMaxSpeedAttrName
// (Native, Public, BlueprintCallable, BlueprintPure, Const)
// Parameters:
// struct FString                 ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm)

struct FString UMoveAbilityInterface::GetMaxSpeedAttrName()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function CommonCharacterExt.MoveAbilityInterface.GetMaxSpeedAttrName");

	UMoveAbilityInterface_GetMaxSpeedAttrName_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function CommonCharacterExt.MoveAbilityInterface.GetMaxSpeed
// (Native, Public, BlueprintCallable, BlueprintPure, Const)
// Parameters:
// float                          ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

float UMoveAbilityInterface::GetMaxSpeed()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function CommonCharacterExt.MoveAbilityInterface.GetMaxSpeed");

	UMoveAbilityInterface_GetMaxSpeed_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function CommonCharacterExt.MoveAbilityInterface.GetDefaultMaxSpeed
// (Native, Public, BlueprintCallable, BlueprintPure, Const)
// Parameters:
// float                          ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

float UMoveAbilityInterface::GetDefaultMaxSpeed()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function CommonCharacterExt.MoveAbilityInterface.GetDefaultMaxSpeed");

	UMoveAbilityInterface_GetDefaultMaxSpeed_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function CommonCharacterExt.MoveAbilityInterface.GetCurrVelocity
// (Native, Public, HasDefaults, BlueprintCallable, BlueprintPure, Const)
// Parameters:
// struct FVector                 ReturnValue                    (Parm, OutParm, ReturnParm, IsPlainOldData)

struct FVector UMoveAbilityInterface::GetCurrVelocity()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function CommonCharacterExt.MoveAbilityInterface.GetCurrVelocity");

	UMoveAbilityInterface_GetCurrVelocity_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function CommonCharacterExt.MoveAbilityInterface.EnterCustomMovemode
// (Native, Public)
// Parameters:
// bool                           Enter                          (Parm, ZeroConstructor, IsPlainOldData)

void UMoveAbilityInterface::EnterCustomMovemode(bool Enter)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function CommonCharacterExt.MoveAbilityInterface.EnterCustomMovemode");

	UMoveAbilityInterface_EnterCustomMovemode_Params params;
	params.Enter = Enter;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function CommonCharacterExt.MoveAbilityInterface.Enable
// (Native, Public, BlueprintCallable)
// Parameters:
// int                            EnableFlag                     (Parm, ZeroConstructor, IsPlainOldData)

void UMoveAbilityInterface::Enable(int EnableFlag)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function CommonCharacterExt.MoveAbilityInterface.Enable");

	UMoveAbilityInterface_Enable_Params params;
	params.EnableFlag = EnableFlag;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function CommonCharacterExt.MoveAbilityInterface.Disable
// (Native, Public, BlueprintCallable)
// Parameters:
// int                            DisableFlag                    (Parm, ZeroConstructor, IsPlainOldData)
// bool                           bForceStop                     (Parm, ZeroConstructor, IsPlainOldData)

void UMoveAbilityInterface::Disable(int DisableFlag, bool bForceStop)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function CommonCharacterExt.MoveAbilityInterface.Disable");

	UMoveAbilityInterface_Disable_Params params;
	params.DisableFlag = DisableFlag;
	params.bForceStop = bForceStop;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function CommonCharacterExt.PropertyAbilityInterface.SetSpeedScale
// (Native, Public)
// Parameters:
// float                          InSpeedScale                   (Parm, ZeroConstructor, IsPlainOldData)
// float                          ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

float UPropertyAbilityInterface::SetSpeedScale(float InSpeedScale)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function CommonCharacterExt.PropertyAbilityInterface.SetSpeedScale");

	UPropertyAbilityInterface_SetSpeedScale_Params params;
	params.InSpeedScale = InSpeedScale;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function CommonCharacterExt.PropertyAbilityInterface.SetHealthSafety
// (Native, Public)
// Parameters:
// float                          InHealth                       (Parm, ZeroConstructor, IsPlainOldData)
// float                          ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

float UPropertyAbilityInterface::SetHealthSafety(float InHealth)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function CommonCharacterExt.PropertyAbilityInterface.SetHealthSafety");

	UPropertyAbilityInterface_SetHealthSafety_Params params;
	params.InHealth = InHealth;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function CommonCharacterExt.PropertyAbilityInterface.IsAlive
// (Native, Public)
// Parameters:
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool UPropertyAbilityInterface::IsAlive()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function CommonCharacterExt.PropertyAbilityInterface.IsAlive");

	UPropertyAbilityInterface_IsAlive_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function CommonCharacterExt.PropertyAbilityInterface.InitExtraAttr
// (Event, Public, BlueprintEvent)
// Parameters:
// int                            AttrID                         (Parm, ZeroConstructor, IsPlainOldData)

void UPropertyAbilityInterface::InitExtraAttr(int AttrID)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function CommonCharacterExt.PropertyAbilityInterface.InitExtraAttr");

	UPropertyAbilityInterface_InitExtraAttr_Params params;
	params.AttrID = AttrID;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function CommonCharacterExt.PropertyAbilityInterface.InitAttr
// (Native, Public)
// Parameters:
// int                            AttrID                         (Parm, ZeroConstructor, IsPlainOldData)

void UPropertyAbilityInterface::InitAttr(int AttrID)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function CommonCharacterExt.PropertyAbilityInterface.InitAttr");

	UPropertyAbilityInterface_InitAttr_Params params;
	params.AttrID = AttrID;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function CommonCharacterExt.PropertyAbilityInterface.GetSpeedScale
// (Native, Public, Const)
// Parameters:
// float                          ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

float UPropertyAbilityInterface::GetSpeedScale()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function CommonCharacterExt.PropertyAbilityInterface.GetSpeedScale");

	UPropertyAbilityInterface_GetSpeedScale_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function CommonCharacterExt.PropertyAbilityInterface.GetHealthSafety
// (Native, Public, Const)
// Parameters:
// float                          ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

float UPropertyAbilityInterface::GetHealthSafety()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function CommonCharacterExt.PropertyAbilityInterface.GetHealthSafety");

	UPropertyAbilityInterface_GetHealthSafety_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function CommonCharacterExt.PropertyAbilityInterface.AddHealthSafety
// (Native, Public)
// Parameters:
// float                          AddHealth                      (Parm, ZeroConstructor, IsPlainOldData)
// float                          ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

float UPropertyAbilityInterface::AddHealthSafety(float AddHealth)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function CommonCharacterExt.PropertyAbilityInterface.AddHealthSafety");

	UPropertyAbilityInterface_AddHealthSafety_Params params;
	params.AddHealth = AddHealth;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function CommonCharacterExt.SkillAbilityInterface.GetSkillObjectBySlot
// (Native, Public, BlueprintCallable)
// Parameters:
// struct FGameplayTag            Slot                           (Parm)
// TScriptInterface<class USkillObjectInterface> ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

TScriptInterface<class USkillObjectInterface> USkillAbilityInterface::GetSkillObjectBySlot(const struct FGameplayTag& Slot)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function CommonCharacterExt.SkillAbilityInterface.GetSkillObjectBySlot");

	USkillAbilityInterface_GetSkillObjectBySlot_Params params;
	params.Slot = Slot;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function CommonCharacterExt.SkillObjectInterface.SetSelectTransforms
// (Native, Public, HasOutParms, BlueprintCallable)
// Parameters:
// TArray<struct FTransform>      Transforms                     (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm)

void USkillObjectInterface::SetSelectTransforms(TArray<struct FTransform> Transforms)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function CommonCharacterExt.SkillObjectInterface.SetSelectTransforms");

	USkillObjectInterface_SetSelectTransforms_Params params;
	params.Transforms = Transforms;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function CommonCharacterExt.SkillObjectInterface.SetSelectTransform
// (Native, Public, HasOutParms, HasDefaults, BlueprintCallable)
// Parameters:
// struct FTransform              Transform                      (ConstParm, Parm, OutParm, ReferenceParm, IsPlainOldData)

void USkillObjectInterface::SetSelectTransform(const struct FTransform& Transform)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function CommonCharacterExt.SkillObjectInterface.SetSelectTransform");

	USkillObjectInterface_SetSelectTransform_Params params;
	params.Transform = Transform;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function CommonCharacterExt.SkillObjectInterface.SetSelectTargetActor
// (Native, Public, HasOutParms, BlueprintCallable)
// Parameters:
// TArray<class AActor*>          Actors                         (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm)

void USkillObjectInterface::SetSelectTargetActor(TArray<class AActor*> Actors)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function CommonCharacterExt.SkillObjectInterface.SetSelectTargetActor");

	USkillObjectInterface_SetSelectTargetActor_Params params;
	params.Actors = Actors;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function CommonCharacterExt.SkillObjectInterface.SetSelectDirection
// (Native, Public, HasOutParms, HasDefaults, BlueprintCallable)
// Parameters:
// struct FVector                 Direction                      (ConstParm, Parm, OutParm, ReferenceParm, IsPlainOldData)

void USkillObjectInterface::SetSelectDirection(const struct FVector& Direction)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function CommonCharacterExt.SkillObjectInterface.SetSelectDirection");

	USkillObjectInterface_SetSelectDirection_Params params;
	params.Direction = Direction;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function CommonCharacterExt.SkillObjectInterface.IsActivating
// (Native, Public, BlueprintCallable)
// Parameters:
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool USkillObjectInterface::IsActivating()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function CommonCharacterExt.SkillObjectInterface.IsActivating");

	USkillObjectInterface_IsActivating_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function CommonCharacterExt.SkillObjectInterface.CancelSkill
// (Native, Public, BlueprintCallable)

void USkillObjectInterface::CancelSkill()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function CommonCharacterExt.SkillObjectInterface.CancelSkill");

	USkillObjectInterface_CancelSkill_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function CommonCharacterExt.SkillObjectInterface.CanActivateSkill
// (Native, Public, BlueprintCallable)
// Parameters:
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool USkillObjectInterface::CanActivateSkill()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function CommonCharacterExt.SkillObjectInterface.CanActivateSkill");

	USkillObjectInterface_CanActivateSkill_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function CommonCharacterExt.SkillObjectInterface.ActivateSkillWithoutCheck
// (Native, Public, BlueprintCallable)

void USkillObjectInterface::ActivateSkillWithoutCheck()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function CommonCharacterExt.SkillObjectInterface.ActivateSkillWithoutCheck");

	USkillObjectInterface_ActivateSkillWithoutCheck_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function CommonCharacterExt.SkillObjectInterface.ActivateSkill
// (Native, Public, BlueprintCallable)

void USkillObjectInterface::ActivateSkill()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function CommonCharacterExt.SkillObjectInterface.ActivateSkill");

	USkillObjectInterface_ActivateSkill_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function CommonCharacterExt.StateAbilityInterface.HasTagState
// (Native, Public, HasOutParms, BlueprintCallable)
// Parameters:
// struct FGameplayTag            InState                        (ConstParm, Parm, OutParm, ReferenceParm)
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool UStateAbilityInterface::HasTagState(const struct FGameplayTag& InState)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function CommonCharacterExt.StateAbilityInterface.HasTagState");

	UStateAbilityInterface_HasTagState_Params params;
	params.InState = InState;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function CommonCharacterExt.StateAbilityInterface.HasAnyTagState
// (Native, Public, HasOutParms, BlueprintCallable)
// Parameters:
// struct FGameplayTagContainer   InStates                       (ConstParm, Parm, OutParm, ReferenceParm)
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool UStateAbilityInterface::HasAnyTagState(const struct FGameplayTagContainer& InStates)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function CommonCharacterExt.StateAbilityInterface.HasAnyTagState");

	UStateAbilityInterface_HasAnyTagState_Params params;
	params.InStates = InStates;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function CommonCharacterExt.StateAbilityInterface.HasAllTagState
// (Native, Public, HasOutParms, BlueprintCallable)
// Parameters:
// struct FGameplayTagContainer   InStates                       (ConstParm, Parm, OutParm, ReferenceParm)
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool UStateAbilityInterface::HasAllTagState(const struct FGameplayTagContainer& InStates)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function CommonCharacterExt.StateAbilityInterface.HasAllTagState");

	UStateAbilityInterface_HasAllTagState_Params params;
	params.InStates = InStates;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function CommonCharacterExt.StateAbilityInterface.GetAllTagState
// (Native, Public, BlueprintCallable)
// Parameters:
// struct FGameplayTagContainer   ReturnValue                    (Parm, OutParm, ReturnParm)

struct FGameplayTagContainer UStateAbilityInterface::GetAllTagState()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function CommonCharacterExt.StateAbilityInterface.GetAllTagState");

	UStateAbilityInterface_GetAllTagState_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function CommonCharacterExt.StateAbilityInterface.ExitTagState
// (Native, Public, HasOutParms, BlueprintCallable)
// Parameters:
// struct FGameplayTag            InState                        (ConstParm, Parm, OutParm, ReferenceParm)
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool UStateAbilityInterface::ExitTagState(const struct FGameplayTag& InState)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function CommonCharacterExt.StateAbilityInterface.ExitTagState");

	UStateAbilityInterface_ExitTagState_Params params;
	params.InState = InState;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function CommonCharacterExt.StateAbilityInterface.EnterTagState
// (Native, Public, HasOutParms, BlueprintCallable)
// Parameters:
// struct FGameplayTag            InState                        (ConstParm, Parm, OutParm, ReferenceParm)
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool UStateAbilityInterface::EnterTagState(const struct FGameplayTag& InState)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function CommonCharacterExt.StateAbilityInterface.EnterTagState");

	UStateAbilityInterface_EnterTagState_Params params;
	params.InState = InState;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function CommonCharacterExt.StateAbilityInterface.AllowTagState
// (Native, Public, HasOutParms, BlueprintCallable)
// Parameters:
// struct FGameplayTag            InState                        (ConstParm, Parm, OutParm, ReferenceParm)
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool UStateAbilityInterface::AllowTagState(const struct FGameplayTag& InState)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function CommonCharacterExt.StateAbilityInterface.AllowTagState");

	UStateAbilityInterface_AllowTagState_Params params;
	params.InState = InState;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function CommonCharacterExt.TargetFilterInfoProviderInterface.SetEntityTypeTag
// (Native, Public, HasOutParms, BlueprintCallable)
// Parameters:
// struct FGameplayTag            InTag                          (ConstParm, Parm, OutParm, ReferenceParm)

void UTargetFilterInfoProviderInterface::SetEntityTypeTag(const struct FGameplayTag& InTag)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function CommonCharacterExt.TargetFilterInfoProviderInterface.SetEntityTypeTag");

	UTargetFilterInfoProviderInterface_SetEntityTypeTag_Params params;
	params.InTag = InTag;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function CommonCharacterExt.TargetFilterInfoProviderInterface.NotifyFilterInfoUpdate
// (Native, Public, BlueprintCallable)

void UTargetFilterInfoProviderInterface::NotifyFilterInfoUpdate()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function CommonCharacterExt.TargetFilterInfoProviderInterface.NotifyFilterInfoUpdate");

	UTargetFilterInfoProviderInterface_NotifyFilterInfoUpdate_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function CommonCharacterExt.TargetFilterInfoProviderInterface.GetEntityTypeTag
// (Native, Public, BlueprintCallable, BlueprintPure, Const)
// Parameters:
// struct FGameplayTag            ReturnValue                    (Parm, OutParm, ReturnParm)

struct FGameplayTag UTargetFilterInfoProviderInterface::GetEntityTypeTag()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function CommonCharacterExt.TargetFilterInfoProviderInterface.GetEntityTypeTag");

	UTargetFilterInfoProviderInterface_GetEntityTypeTag_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


}

