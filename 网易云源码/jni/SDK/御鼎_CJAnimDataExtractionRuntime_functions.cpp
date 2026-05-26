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

// Function CJAnimDataExtractionRuntime.AimOffsetTargetTransformData.GetAOBoneLocationWithTarget
// (Final, Native, Public, HasDefaults, BlueprintCallable, BlueprintPure)
// Parameters:
// class AActor*                  Char                           (ConstParm, Parm, ZeroConstructor, IsPlainOldData)
// struct FVector                 AOTargetLocationWS             (Parm, IsPlainOldData)
// struct FVector                 ReturnValue                    (Parm, OutParm, ReturnParm, IsPlainOldData)

struct FVector UAimOffsetTargetTransformData::GetAOBoneLocationWithTarget(class AActor* Char, const struct FVector& AOTargetLocationWS)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function CJAnimDataExtractionRuntime.AimOffsetTargetTransformData.GetAOBoneLocationWithTarget");

	UAimOffsetTargetTransformData_GetAOBoneLocationWithTarget_Params params;
	params.Char = Char;
	params.AOTargetLocationWS = AOTargetLocationWS;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function CJAnimDataExtractionRuntime.AimOffsetTargetTransformData.GetAOBoneLocation
// (Final, Native, Public, HasDefaults, BlueprintCallable, BlueprintPure)
// Parameters:
// float                          InputX                         (Parm, ZeroConstructor, IsPlainOldData)
// float                          InputY                         (Parm, ZeroConstructor, IsPlainOldData)
// struct FVector                 ReturnValue                    (Parm, OutParm, ReturnParm, IsPlainOldData)

struct FVector UAimOffsetTargetTransformData::GetAOBoneLocation(float InputX, float InputY)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function CJAnimDataExtractionRuntime.AimOffsetTargetTransformData.GetAOBoneLocation");

	UAimOffsetTargetTransformData_GetAOBoneLocation_Params params;
	params.InputX = InputX;
	params.InputY = InputY;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


}

