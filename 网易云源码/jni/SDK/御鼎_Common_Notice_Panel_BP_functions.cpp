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

// Function Common_Notice_Panel_BP.Common_Notice_Panel_BP_C.Construct
// (BlueprintCosmetic, Event, Public, BlueprintEvent)

void UCommon_Notice_Panel_BP_C::Construct()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Common_Notice_Panel_BP.Common_Notice_Panel_BP_C.Construct");

	UCommon_Notice_Panel_BP_C_Construct_Params params;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function Common_Notice_Panel_BP.Common_Notice_Panel_BP_C.ExecuteUbergraph_Common_Notice_Panel_BP
// ()
// Parameters:
// int                            EntryPoint                     (BlueprintVisible, BlueprintReadOnly, Parm, ZeroConstructor, IsPlainOldData)

void UCommon_Notice_Panel_BP_C::ExecuteUbergraph_Common_Notice_Panel_BP(int EntryPoint)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Common_Notice_Panel_BP.Common_Notice_Panel_BP_C.ExecuteUbergraph_Common_Notice_Panel_BP");

	UCommon_Notice_Panel_BP_C_ExecuteUbergraph_Common_Notice_Panel_BP_Params params;
	params.EntryPoint = EntryPoint;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


}

