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

// Function FastDestructibleSystem.FastDestructibleActor.OnTakeDamage
// (Event, Public, HasOutParms, BlueprintEvent)
// Parameters:
// bool                           IsDestroyed                    (Parm, ZeroConstructor, IsPlainOldData)
// struct FFastDestructibleParameters Param                          (ConstParm, Parm, OutParm, ReferenceParm)
// float                          Amount                         (Parm, ZeroConstructor, IsPlainOldData)
// class UDamageType*             DamageType                     (ConstParm, Parm, ZeroConstructor, IsPlainOldData)
// class AController*             EventInstigator                (Parm, ZeroConstructor, IsPlainOldData)
// class AActor*                  DamageCauser                   (Parm, ZeroConstructor, IsPlainOldData)

void AFastDestructibleActor::OnTakeDamage(bool IsDestroyed, const struct FFastDestructibleParameters& Param, float Amount, class UDamageType* DamageType, class AController* EventInstigator, class AActor* DamageCauser)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function FastDestructibleSystem.FastDestructibleActor.OnTakeDamage");

	AFastDestructibleActor_OnTakeDamage_Params params;
	params.IsDestroyed = IsDestroyed;
	params.Param = Param;
	params.Amount = Amount;
	params.DamageType = DamageType;
	params.EventInstigator = EventInstigator;
	params.DamageCauser = DamageCauser;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function FastDestructibleSystem.FastDestructibleActor.GetForceFromDamage
// (Native, Event, Public, HasOutParms, BlueprintEvent)
// Parameters:
// float                          Damage                         (Parm, ZeroConstructor, IsPlainOldData)
// struct FDamageEvent            DamageEvent                    (ConstParm, Parm, OutParm, ReferenceParm)
// class AController*             EventInstigator                (Parm, ZeroConstructor, IsPlainOldData)
// class AActor*                  DamageCauser                   (Parm, ZeroConstructor, IsPlainOldData)
// float                          ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

float AFastDestructibleActor::GetForceFromDamage(float Damage, const struct FDamageEvent& DamageEvent, class AController* EventInstigator, class AActor* DamageCauser)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function FastDestructibleSystem.FastDestructibleActor.GetForceFromDamage");

	AFastDestructibleActor_GetForceFromDamage_Params params;
	params.Damage = Damage;
	params.DamageEvent = DamageEvent;
	params.EventInstigator = EventInstigator;
	params.DamageCauser = DamageCauser;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function FastDestructibleSystem.FastDestructibleActor.BPCanTakeDamageBy
// (Native, Event, Protected, HasOutParms, BlueprintEvent, Const)
// Parameters:
// struct FDamageEvent            DamageEvent                    (ConstParm, Parm, OutParm, ReferenceParm)
// class AController*             EventInstigator                (Parm, ZeroConstructor, IsPlainOldData)
// class AActor*                  DamageCauser                   (Parm, ZeroConstructor, IsPlainOldData)
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool AFastDestructibleActor::BPCanTakeDamageBy(const struct FDamageEvent& DamageEvent, class AController* EventInstigator, class AActor* DamageCauser)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function FastDestructibleSystem.FastDestructibleActor.BPCanTakeDamageBy");

	AFastDestructibleActor_BPCanTakeDamageBy_Params params;
	params.DamageEvent = DamageEvent;
	params.EventInstigator = EventInstigator;
	params.DamageCauser = DamageCauser;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function FastDestructibleSystem.FastDestructibleActor.BP_WantToDestructibleParameters
// (Native, Event, Protected, HasOutParms, BlueprintEvent)
// Parameters:
// struct FDamageEvent            DamageEvent                    (ConstParm, Parm, OutParm, ReferenceParm)
// class AController*             EventInstigator                (Parm, ZeroConstructor, IsPlainOldData)
// class AActor*                  DamageCauser                   (Parm, ZeroConstructor, IsPlainOldData)
// struct FFastDestructibleParameters InNativeParams                 (ConstParm, Parm, OutParm, ReferenceParm)
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool AFastDestructibleActor::BP_WantToDestructibleParameters(const struct FDamageEvent& DamageEvent, class AController* EventInstigator, class AActor* DamageCauser, const struct FFastDestructibleParameters& InNativeParams)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function FastDestructibleSystem.FastDestructibleActor.BP_WantToDestructibleParameters");

	AFastDestructibleActor_BP_WantToDestructibleParameters_Params params;
	params.DamageEvent = DamageEvent;
	params.EventInstigator = EventInstigator;
	params.DamageCauser = DamageCauser;
	params.InNativeParams = InNativeParams;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function FastDestructibleSystem.FastDestructibleActor.BP_ConstructDestructibleParametersFromDamageEvent
// (Event, Protected, HasOutParms, BlueprintEvent)
// Parameters:
// struct FDamageEvent            DamageEvent                    (ConstParm, Parm, OutParm, ReferenceParm)
// class AController*             EventInstigator                (Parm, ZeroConstructor, IsPlainOldData)
// class AActor*                  DamageCauser                   (Parm, ZeroConstructor, IsPlainOldData)
// struct FFastDestructibleParameters InNativeParams                 (ConstParm, Parm, OutParm, ReferenceParm)
// struct FFastDestructibleParameters ReturnValue                    (Parm, OutParm, ReturnParm)

struct FFastDestructibleParameters AFastDestructibleActor::BP_ConstructDestructibleParametersFromDamageEvent(const struct FDamageEvent& DamageEvent, class AController* EventInstigator, class AActor* DamageCauser, const struct FFastDestructibleParameters& InNativeParams)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function FastDestructibleSystem.FastDestructibleActor.BP_ConstructDestructibleParametersFromDamageEvent");

	AFastDestructibleActor_BP_ConstructDestructibleParametersFromDamageEvent_Params params;
	params.DamageEvent = DamageEvent;
	params.EventInstigator = EventInstigator;
	params.DamageCauser = DamageCauser;
	params.InNativeParams = InNativeParams;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function FastDestructibleSystem.FastDestructibleComponent.SetInstanceHP
// (Final, BlueprintAuthorityOnly, Native, Public, BlueprintCallable)
// Parameters:
// int                            Index                          (Parm, ZeroConstructor, IsPlainOldData)
// float                          NewHealth                      (Parm, ZeroConstructor, IsPlainOldData)

void UFastDestructibleComponent::SetInstanceHP(int Index, float NewHealth)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function FastDestructibleSystem.FastDestructibleComponent.SetInstanceHP");

	UFastDestructibleComponent_SetInstanceHP_Params params;
	params.Index = Index;
	params.NewHealth = NewHealth;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function FastDestructibleSystem.FastDestructibleComponent.OnRep_HPChange
// (Final, Native, Public)

void UFastDestructibleComponent::OnRep_HPChange()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function FastDestructibleSystem.FastDestructibleComponent.OnRep_HPChange");

	UFastDestructibleComponent_OnRep_HPChange_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function FastDestructibleSystem.FastDestructibleComponent.OnRep_HItEvents
// (Final, Native, Public)

void UFastDestructibleComponent::OnRep_HItEvents()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function FastDestructibleSystem.FastDestructibleComponent.OnRep_HItEvents");

	UFastDestructibleComponent_OnRep_HItEvents_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function FastDestructibleSystem.FastDestructibleComponent.OnRep_DestroyedInstances
// (Final, Native, Public)

void UFastDestructibleComponent::OnRep_DestroyedInstances()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function FastDestructibleSystem.FastDestructibleComponent.OnRep_DestroyedInstances");

	UFastDestructibleComponent_OnRep_DestroyedInstances_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function FastDestructibleSystem.FastDestructibleComponent.OnRep_DestroyedEvent
// (Final, Native, Public)

void UFastDestructibleComponent::OnRep_DestroyedEvent()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function FastDestructibleSystem.FastDestructibleComponent.OnRep_DestroyedEvent");

	UFastDestructibleComponent_OnRep_DestroyedEvent_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function FastDestructibleSystem.FastDestructibleComponent.IsInstanceDestroyed
// (Final, Native, Public, BlueprintCallable, BlueprintPure, Const)
// Parameters:
// int                            InstanceID                     (Parm, ZeroConstructor, IsPlainOldData)
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool UFastDestructibleComponent::IsInstanceDestroyed(int InstanceID)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function FastDestructibleSystem.FastDestructibleComponent.IsInstanceDestroyed");

	UFastDestructibleComponent_IsInstanceDestroyed_Params params;
	params.InstanceID = InstanceID;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function FastDestructibleSystem.FastDestructibleComponent.InitOneDestructibleObject
// (Final, Native, Public, HasDefaults, BlueprintCallable)
// Parameters:
// int                            Index                          (Parm, ZeroConstructor, IsPlainOldData)
// struct FVector                 Loc                            (Parm, IsPlainOldData)
// struct FRotator                Rot                            (Parm, IsPlainOldData)

void UFastDestructibleComponent::InitOneDestructibleObject(int Index, const struct FVector& Loc, const struct FRotator& Rot)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function FastDestructibleSystem.FastDestructibleComponent.InitOneDestructibleObject");

	UFastDestructibleComponent_InitOneDestructibleObject_Params params;
	params.Index = Index;
	params.Loc = Loc;
	params.Rot = Rot;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function FastDestructibleSystem.FastDestructibleComponent.GetInstanceTransform
// (Final, Native, Public, HasDefaults, BlueprintCallable, BlueprintPure, Const)
// Parameters:
// int                            InstanceID                     (Parm, ZeroConstructor, IsPlainOldData)
// struct FTransform              ReturnValue                    (Parm, OutParm, ReturnParm, IsPlainOldData)

struct FTransform UFastDestructibleComponent::GetInstanceTransform(int InstanceID)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function FastDestructibleSystem.FastDestructibleComponent.GetInstanceTransform");

	UFastDestructibleComponent_GetInstanceTransform_Params params;
	params.InstanceID = InstanceID;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function FastDestructibleSystem.FastDestructibleComponent.GetInstanceCenter
// (Final, Native, Public, HasDefaults, BlueprintCallable, BlueprintPure, Const)
// Parameters:
// int                            InstanceID                     (Parm, ZeroConstructor, IsPlainOldData)
// struct FVector                 ReturnValue                    (Parm, OutParm, ReturnParm, IsPlainOldData)

struct FVector UFastDestructibleComponent::GetInstanceCenter(int InstanceID)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function FastDestructibleSystem.FastDestructibleComponent.GetInstanceCenter");

	UFastDestructibleComponent_GetInstanceCenter_Params params;
	params.InstanceID = InstanceID;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function FastDestructibleSystem.FastDestructibleComponent.CanInstanceImpact
// (Final, Native, Public, BlueprintCallable, BlueprintPure, Const)
// Parameters:
// int                            InstanceID                     (Parm, ZeroConstructor, IsPlainOldData)
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool UFastDestructibleComponent::CanInstanceImpact(int InstanceID)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function FastDestructibleSystem.FastDestructibleComponent.CanInstanceImpact");

	UFastDestructibleComponent_CanInstanceImpact_Params params;
	params.InstanceID = InstanceID;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


}

