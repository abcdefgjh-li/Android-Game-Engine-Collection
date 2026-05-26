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

// Function GameAttributeExtend.GameAttributeGroup.Prototype_DeriveFunction
// (Final, Native, Protected)
// Parameters:
// float                          OriginValue                    (ConstParm, Parm, ZeroConstructor, IsPlainOldData)
// class AActor*                  AttributeOwner                 (Parm, ZeroConstructor, IsPlainOldData)
// float                          ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

float UGameAttributeGroup::Prototype_DeriveFunction(float OriginValue, class AActor* AttributeOwner)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function GameAttributeExtend.GameAttributeGroup.Prototype_DeriveFunction");

	UGameAttributeGroup_Prototype_DeriveFunction_Params params;
	params.OriginValue = OriginValue;
	params.AttributeOwner = AttributeOwner;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function GameAttributeExtend.GameAttributeGroup.OnInitGroup
// (Event, Public, BlueprintEvent)

void UGameAttributeGroup::OnInitGroup()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function GameAttributeExtend.GameAttributeGroup.OnInitGroup");

	UGameAttributeGroup_OnInitGroup_Params params;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function GameAttributeExtend.GameAttributeGroup.OnDestroyGroup
// (Event, Public, BlueprintEvent)

void UGameAttributeGroup::OnDestroyGroup()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function GameAttributeExtend.GameAttributeGroup.OnDestroyGroup");

	UGameAttributeGroup_OnDestroyGroup_Params params;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function GameAttributeExtend.GameAttributeGroup.IsDerivedAttributeEnabled
// (Native, Event, Public, HasOutParms, BlueprintEvent, Const)
// Parameters:
// struct FName                   InAttrName                     (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm, IsPlainOldData)
// bool                           ContainInternal                (Parm, ZeroConstructor, IsPlainOldData)
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool UGameAttributeGroup::IsDerivedAttributeEnabled(const struct FName& InAttrName, bool ContainInternal)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function GameAttributeExtend.GameAttributeGroup.IsDerivedAttributeEnabled");

	UGameAttributeGroup_IsDerivedAttributeEnabled_Params params;
	params.InAttrName = InAttrName;
	params.ContainInternal = ContainInternal;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function GameAttributeExtend.GameAttributeGroup.HasDefinition
// (Final, Native, Public, BlueprintCallable, BlueprintPure, Const)
// Parameters:
// struct FString                 Name                           (Parm, ZeroConstructor)
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool UGameAttributeGroup::HasDefinition(const struct FString& Name)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function GameAttributeExtend.GameAttributeGroup.HasDefinition");

	UGameAttributeGroup_HasDefinition_Params params;
	params.Name = Name;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function GameAttributeExtend.GameAttributeGroup.GetGroupOwner
// (Final, Native, Public, BlueprintCallable, BlueprintPure, Const)
// Parameters:
// class AActor*                  ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

class AActor* UGameAttributeGroup::GetGroupOwner()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function GameAttributeExtend.GameAttributeGroup.GetGroupOwner");

	UGameAttributeGroup_GetGroupOwner_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function GameAttributeExtend.GameAttributeGroup.FindMaxAttribute
// (Final, Native, Public, BlueprintCallable, BlueprintPure, Const)
// Parameters:
// struct FString                 Name                           (Parm, ZeroConstructor)
// struct FString                 ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm)

struct FString UGameAttributeGroup::FindMaxAttribute(const struct FString& Name)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function GameAttributeExtend.GameAttributeGroup.FindMaxAttribute");

	UGameAttributeGroup_FindMaxAttribute_Params params;
	params.Name = Name;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function GameAttributeExtend.GameMagnitudeCalculationBase.ResetCalculationData
// (Event, Public, BlueprintEvent)

void UGameMagnitudeCalculationBase::ResetCalculationData()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function GameAttributeExtend.GameMagnitudeCalculationBase.ResetCalculationData");

	UGameMagnitudeCalculationBase_ResetCalculationData_Params params;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function GameAttributeExtend.GameMagnitudeCalculationBase.GetTargetActor
// (Final, Native, Private, HasOutParms, BlueprintCallable, BlueprintPure, Const)
// Parameters:
// struct FGameMagnitudeContext   Context                        (ConstParm, Parm, OutParm, ReferenceParm)
// class AActor*                  ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

class AActor* UGameMagnitudeCalculationBase::GetTargetActor(const struct FGameMagnitudeContext& Context)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function GameAttributeExtend.GameMagnitudeCalculationBase.GetTargetActor");

	UGameMagnitudeCalculationBase_GetTargetActor_Params params;
	params.Context = Context;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function GameAttributeExtend.GameMagnitudeCalculationBase.GetSourceObject
// (Final, Native, Private, HasOutParms, BlueprintCallable, BlueprintPure, Const)
// Parameters:
// struct FGameMagnitudeContext   Context                        (ConstParm, Parm, OutParm, ReferenceParm)
// class UObject*                 ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

class UObject* UGameMagnitudeCalculationBase::GetSourceObject(const struct FGameMagnitudeContext& Context)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function GameAttributeExtend.GameMagnitudeCalculationBase.GetSourceObject");

	UGameMagnitudeCalculationBase_GetSourceObject_Params params;
	params.Context = Context;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function GameAttributeExtend.GameMagnitudeCalculationBase.GetInstigator
// (Final, Native, Private, HasOutParms, BlueprintCallable, BlueprintPure, Const)
// Parameters:
// struct FGameMagnitudeContext   Context                        (ConstParm, Parm, OutParm, ReferenceParm)
// class AController*             ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

class AController* UGameMagnitudeCalculationBase::GetInstigator(const struct FGameMagnitudeContext& Context)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function GameAttributeExtend.GameMagnitudeCalculationBase.GetInstigator");

	UGameMagnitudeCalculationBase_GetInstigator_Params params;
	params.Context = Context;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function GameAttributeExtend.GameMagnitudeCalculationBase.GetCauser
// (Final, Native, Private, HasOutParms, BlueprintCallable, BlueprintPure, Const)
// Parameters:
// struct FGameMagnitudeContext   Context                        (ConstParm, Parm, OutParm, ReferenceParm)
// class AActor*                  ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

class AActor* UGameMagnitudeCalculationBase::GetCauser(const struct FGameMagnitudeContext& Context)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function GameAttributeExtend.GameMagnitudeCalculationBase.GetCauser");

	UGameMagnitudeCalculationBase_GetCauser_Params params;
	params.Context = Context;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function GameAttributeExtend.GameMagnitudeCalculationBase.GetCalculationResult
// (Native, Event, Protected, HasOutParms, BlueprintEvent, Const)
// Parameters:
// struct FGameMagnitudeContext   Context                        (ConstParm, Parm, OutParm, ReferenceParm)
// struct FExtraDamageCalculationResult ExtraResult                    (Parm, OutParm)
// float                          ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

float UGameMagnitudeCalculationBase::GetCalculationResult(const struct FGameMagnitudeContext& Context, struct FExtraDamageCalculationResult* ExtraResult)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function GameAttributeExtend.GameMagnitudeCalculationBase.GetCalculationResult");

	UGameMagnitudeCalculationBase_GetCalculationResult_Params params;
	params.Context = Context;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	if (ExtraResult != nullptr)
		*ExtraResult = params.ExtraResult;

	return params.ReturnValue;
}


// Function GameAttributeExtend.GameAttributeDerivedInfo.Prototype_DeriveFunction
// (Final, Native, Protected)
// Parameters:
// float                          OriginValue                    (ConstParm, Parm, ZeroConstructor, IsPlainOldData)
// class AActor*                  AttributeOwner                 (Parm, ZeroConstructor, IsPlainOldData)
// float                          ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

float UGameAttributeDerivedInfo::Prototype_DeriveFunction(float OriginValue, class AActor* AttributeOwner)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function GameAttributeExtend.GameAttributeDerivedInfo.Prototype_DeriveFunction");

	UGameAttributeDerivedInfo_Prototype_DeriveFunction_Params params;
	params.OriginValue = OriginValue;
	params.AttributeOwner = AttributeOwner;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


}

