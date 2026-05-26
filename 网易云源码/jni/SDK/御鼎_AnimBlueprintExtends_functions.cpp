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

// Function AnimBlueprintExtends.SubAnimCallBackAction.PostReplaceBP
// (Event, Public, BlueprintEvent)
// Parameters:
// class UAnimInstance*           SubAnim                        (Parm, ZeroConstructor, IsPlainOldData)

void USubAnimCallBackAction::PostReplaceBP(class UAnimInstance* SubAnim)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function AnimBlueprintExtends.SubAnimCallBackAction.PostReplaceBP");

	USubAnimCallBackAction_PostReplaceBP_Params params;
	params.SubAnim = SubAnim;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function AnimBlueprintExtends.SubAnimCallBackAction.PostReplace
// (Native, Public)
// Parameters:
// class UAnimInstance*           SubAnim                        (Parm, ZeroConstructor, IsPlainOldData)

void USubAnimCallBackAction::PostReplace(class UAnimInstance* SubAnim)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function AnimBlueprintExtends.SubAnimCallBackAction.PostReplace");

	USubAnimCallBackAction_PostReplace_Params params;
	params.SubAnim = SubAnim;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


}

