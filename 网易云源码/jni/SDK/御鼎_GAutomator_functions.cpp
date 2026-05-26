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

// Function GAutomator.GAutomatorUIEvent.OnScrollEnded
// (Final, Native, Public)

void UGAutomatorUIEvent::OnScrollEnded()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function GAutomator.GAutomatorUIEvent.OnScrollEnded");

	UGAutomatorUIEvent_OnScrollEnded_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function GAutomator.GAutomatorUIEvent.OnScrolled
// (Final, Native, Public)
// Parameters:
// float                          CurrentOffset                  (Parm, ZeroConstructor, IsPlainOldData)

void UGAutomatorUIEvent::OnScrolled(float CurrentOffset)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function GAutomator.GAutomatorUIEvent.OnScrolled");

	UGAutomatorUIEvent_OnScrolled_Params params;
	params.CurrentOffset = CurrentOffset;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function GAutomator.GAutomatorUIEvent.OnMoveOutScroll
// (Final, Native, Public)
// Parameters:
// bool                           bMoveOut                       (Parm, ZeroConstructor, IsPlainOldData)

void UGAutomatorUIEvent::OnMoveOutScroll(bool bMoveOut)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function GAutomator.GAutomatorUIEvent.OnMoveOutScroll");

	UGAutomatorUIEvent_OnMoveOutScroll_Params params;
	params.bMoveOut = bMoveOut;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function GAutomator.GAutomatorUIEvent.OnCustomScrollEnded
// (Final, Native, Public)

void UGAutomatorUIEvent::OnCustomScrollEnded()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function GAutomator.GAutomatorUIEvent.OnCustomScrollEnded");

	UGAutomatorUIEvent_OnCustomScrollEnded_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function GAutomator.GAutomatorUIEvent.OnCheckStateChanged
// (Final, Native, Public)
// Parameters:
// bool                           Checked                        (Parm, ZeroConstructor, IsPlainOldData)

void UGAutomatorUIEvent::OnCheckStateChanged(bool Checked)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function GAutomator.GAutomatorUIEvent.OnCheckStateChanged");

	UGAutomatorUIEvent_OnCheckStateChanged_Params params;
	params.Checked = Checked;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function GAutomator.GAutomatorUIEvent.OnButtonClicked
// (Final, Native, Public)

void UGAutomatorUIEvent::OnButtonClicked()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function GAutomator.GAutomatorUIEvent.OnButtonClicked");

	UGAutomatorUIEvent_OnButtonClicked_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


}

