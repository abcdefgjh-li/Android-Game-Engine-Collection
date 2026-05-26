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

// Function SPCRJointDynamics.SPCRJointDynamicsMngComponent.SetActors
// (Final, Native, Public, BlueprintCallable)

void USPCRJointDynamicsMngComponent::SetActors()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function SPCRJointDynamics.SPCRJointDynamicsMngComponent.SetActors");

	USPCRJointDynamicsMngComponent_SetActors_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function SPCRJointDynamics.SPCRJointDynamicsMngComponent.OnReset
// (Final, Native, Public, BlueprintCallable)

void USPCRJointDynamicsMngComponent::OnReset()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function SPCRJointDynamics.SPCRJointDynamicsMngComponent.OnReset");

	USPCRJointDynamicsMngComponent_OnReset_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


}

