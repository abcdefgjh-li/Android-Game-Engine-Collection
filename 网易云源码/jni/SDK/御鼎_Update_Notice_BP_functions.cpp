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

// Function Update_Notice_BP.Update_Notice_BP_C.SetPredownUpdateTip
// (Public, HasDefaults, BlueprintCallable, BlueprintEvent)

void UUpdate_Notice_BP_C::SetPredownUpdateTip()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Update_Notice_BP.Update_Notice_BP_C.SetPredownUpdateTip");

	UUpdate_Notice_BP_C_SetPredownUpdateTip_Params params;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function Update_Notice_BP.Update_Notice_BP_C.SetUpdateTip
// (Public, HasDefaults, BlueprintCallable, BlueprintEvent)

void UUpdate_Notice_BP_C::SetUpdateTip()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Update_Notice_BP.Update_Notice_BP_C.SetUpdateTip");

	UUpdate_Notice_BP_C_SetUpdateTip_Params params;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function Update_Notice_BP.Update_Notice_BP_C.AutoPage
// (Public, BlueprintCallable, BlueprintEvent)

void UUpdate_Notice_BP_C::AutoPage()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Update_Notice_BP.Update_Notice_BP_C.AutoPage");

	UUpdate_Notice_BP_C_AutoPage_Params params;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function Update_Notice_BP.Update_Notice_BP_C.SetBtnText
// (Public, HasDefaults, BlueprintCallable, BlueprintEvent)

void UUpdate_Notice_BP_C::SetBtnText()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Update_Notice_BP.Update_Notice_BP_C.SetBtnText");

	UUpdate_Notice_BP_C_SetBtnText_Params params;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function Update_Notice_BP.Update_Notice_BP_C.HideBtns
// (Public, BlueprintCallable, BlueprintEvent)

void UUpdate_Notice_BP_C::HideBtns()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Update_Notice_BP.Update_Notice_BP_C.HideBtns");

	UUpdate_Notice_BP_C_HideBtns_Params params;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function Update_Notice_BP.Update_Notice_BP_C.InitPages
// (Public, HasDefaults, BlueprintCallable, BlueprintEvent)

void UUpdate_Notice_BP_C::InitPages()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Update_Notice_BP.Update_Notice_BP_C.InitPages");

	UUpdate_Notice_BP_C_InitPages_Params params;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function Update_Notice_BP.Update_Notice_BP_C.UIHide
// (Public, BlueprintCallable, BlueprintEvent)

void UUpdate_Notice_BP_C::UIHide()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Update_Notice_BP.Update_Notice_BP_C.UIHide");

	UUpdate_Notice_BP_C_UIHide_Params params;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function Update_Notice_BP.Update_Notice_BP_C.RefreshPage
// (Public, HasDefaults, BlueprintCallable, BlueprintEvent)
// Parameters:
// int                            Index                          (BlueprintVisible, BlueprintReadOnly, Parm, ZeroConstructor, IsPlainOldData)

void UUpdate_Notice_BP_C::RefreshPage(int Index)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Update_Notice_BP.Update_Notice_BP_C.RefreshPage");

	UUpdate_Notice_BP_C_RefreshPage_Params params;
	params.Index = Index;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function Update_Notice_BP.Update_Notice_BP_C.ShowIndex
// (Public, HasDefaults, BlueprintCallable, BlueprintEvent)
// Parameters:
// int                            Index                          (BlueprintVisible, BlueprintReadOnly, Parm, ZeroConstructor, IsPlainOldData)

void UUpdate_Notice_BP_C::ShowIndex(int Index)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Update_Notice_BP.Update_Notice_BP_C.ShowIndex");

	UUpdate_Notice_BP_C_ShowIndex_Params params;
	params.Index = Index;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function Update_Notice_BP.Update_Notice_BP_C.GetFormatUrl
// (Public, HasOutParms, BlueprintCallable, BlueprintEvent)
// Parameters:
// struct FString                 URL                            (BlueprintVisible, BlueprintReadOnly, Parm, ZeroConstructor)
// struct FString                 returl                         (Parm, OutParm, ZeroConstructor)
// bool                           ishttp                         (Parm, OutParm, ZeroConstructor, IsPlainOldData)

void UUpdate_Notice_BP_C::GetFormatUrl(const struct FString& URL, struct FString* returl, bool* ishttp)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Update_Notice_BP.Update_Notice_BP_C.GetFormatUrl");

	UUpdate_Notice_BP_C_GetFormatUrl_Params params;
	params.URL = URL;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	if (returl != nullptr)
		*returl = params.returl;
	if (ishttp != nullptr)
		*ishttp = params.ishttp;
}


// Function Update_Notice_BP.Update_Notice_BP_C.UIShow
// (Public, BlueprintCallable, BlueprintEvent)

void UUpdate_Notice_BP_C::UIShow()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Update_Notice_BP.Update_Notice_BP_C.UIShow");

	UUpdate_Notice_BP_C_UIShow_Params params;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function Update_Notice_BP.Update_Notice_BP_C.OnFail_64AB1DF947967340ADD69E923E68C5C9
// (BlueprintCallable, BlueprintEvent)
// Parameters:
// class UTexture2DDynamic*       Texture                        (BlueprintVisible, BlueprintReadOnly, Parm, ZeroConstructor, IsPlainOldData)

void UUpdate_Notice_BP_C::OnFail_64AB1DF947967340ADD69E923E68C5C9(class UTexture2DDynamic* Texture)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Update_Notice_BP.Update_Notice_BP_C.OnFail_64AB1DF947967340ADD69E923E68C5C9");

	UUpdate_Notice_BP_C_OnFail_64AB1DF947967340ADD69E923E68C5C9_Params params;
	params.Texture = Texture;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function Update_Notice_BP.Update_Notice_BP_C.OnSuccess_64AB1DF947967340ADD69E923E68C5C9
// (BlueprintCallable, BlueprintEvent)
// Parameters:
// class UTexture2DDynamic*       Texture                        (BlueprintVisible, BlueprintReadOnly, Parm, ZeroConstructor, IsPlainOldData)

void UUpdate_Notice_BP_C::OnSuccess_64AB1DF947967340ADD69E923E68C5C9(class UTexture2DDynamic* Texture)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Update_Notice_BP.Update_Notice_BP_C.OnSuccess_64AB1DF947967340ADD69E923E68C5C9");

	UUpdate_Notice_BP_C_OnSuccess_64AB1DF947967340ADD69E923E68C5C9_Params params;
	params.Texture = Texture;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function Update_Notice_BP.Update_Notice_BP_C.DownloadUrl
// (BlueprintCallable, BlueprintEvent)
// Parameters:
// struct FString                 URL                            (BlueprintVisible, BlueprintReadOnly, Parm, ZeroConstructor)

void UUpdate_Notice_BP_C::DownloadUrl(const struct FString& URL)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Update_Notice_BP.Update_Notice_BP_C.DownloadUrl");

	UUpdate_Notice_BP_C_DownloadUrl_Params params;
	params.URL = URL;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function Update_Notice_BP.Update_Notice_BP_C.Construct
// (BlueprintCosmetic, Event, Public, BlueprintEvent)

void UUpdate_Notice_BP_C::Construct()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Update_Notice_BP.Update_Notice_BP_C.Construct");

	UUpdate_Notice_BP_C_Construct_Params params;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function Update_Notice_BP.Update_Notice_BP_C.ClickUrl
// (BlueprintCallable, BlueprintEvent)

void UUpdate_Notice_BP_C::ClickUrl()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Update_Notice_BP.Update_Notice_BP_C.ClickUrl");

	UUpdate_Notice_BP_C_ClickUrl_Params params;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function Update_Notice_BP.Update_Notice_BP_C.BndEvt__Button_pageright_K2Node_ComponentBoundEvent_199_OnButtonClickedEvent__DelegateSignature
// (BlueprintEvent)

void UUpdate_Notice_BP_C::BndEvt__Button_pageright_K2Node_ComponentBoundEvent_199_OnButtonClickedEvent__DelegateSignature()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Update_Notice_BP.Update_Notice_BP_C.BndEvt__Button_pageright_K2Node_ComponentBoundEvent_199_OnButtonClickedEvent__DelegateSignature");

	UUpdate_Notice_BP_C_BndEvt__Button_pageright_K2Node_ComponentBoundEvent_199_OnButtonClickedEvent__DelegateSignature_Params params;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function Update_Notice_BP.Update_Notice_BP_C.BndEvt__Button_pageleft_K2Node_ComponentBoundEvent_230_OnButtonClickedEvent__DelegateSignature
// (BlueprintEvent)

void UUpdate_Notice_BP_C::BndEvt__Button_pageleft_K2Node_ComponentBoundEvent_230_OnButtonClickedEvent__DelegateSignature()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Update_Notice_BP.Update_Notice_BP_C.BndEvt__Button_pageleft_K2Node_ComponentBoundEvent_230_OnButtonClickedEvent__DelegateSignature");

	UUpdate_Notice_BP_C_BndEvt__Button_pageleft_K2Node_ComponentBoundEvent_230_OnButtonClickedEvent__DelegateSignature_Params params;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function Update_Notice_BP.Update_Notice_BP_C.BndEvt__Button_Help_K2Node_ComponentBoundEvent_129_OnButtonClickedEvent__DelegateSignature
// (BlueprintEvent)

void UUpdate_Notice_BP_C::BndEvt__Button_Help_K2Node_ComponentBoundEvent_129_OnButtonClickedEvent__DelegateSignature()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Update_Notice_BP.Update_Notice_BP_C.BndEvt__Button_Help_K2Node_ComponentBoundEvent_129_OnButtonClickedEvent__DelegateSignature");

	UUpdate_Notice_BP_C_BndEvt__Button_Help_K2Node_ComponentBoundEvent_129_OnButtonClickedEvent__DelegateSignature_Params params;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function Update_Notice_BP.Update_Notice_BP_C.BndEvt__Button_Cancel_K2Node_ComponentBoundEvent_294_OnButtonClickedEvent__DelegateSignature
// (BlueprintEvent)

void UUpdate_Notice_BP_C::BndEvt__Button_Cancel_K2Node_ComponentBoundEvent_294_OnButtonClickedEvent__DelegateSignature()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Update_Notice_BP.Update_Notice_BP_C.BndEvt__Button_Cancel_K2Node_ComponentBoundEvent_294_OnButtonClickedEvent__DelegateSignature");

	UUpdate_Notice_BP_C_BndEvt__Button_Cancel_K2Node_ComponentBoundEvent_294_OnButtonClickedEvent__DelegateSignature_Params params;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function Update_Notice_BP.Update_Notice_BP_C.BndEvt__Button_Updated_K2Node_ComponentBoundEvent_311_OnButtonClickedEvent__DelegateSignature
// (BlueprintEvent)

void UUpdate_Notice_BP_C::BndEvt__Button_Updated_K2Node_ComponentBoundEvent_311_OnButtonClickedEvent__DelegateSignature()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Update_Notice_BP.Update_Notice_BP_C.BndEvt__Button_Updated_K2Node_ComponentBoundEvent_311_OnButtonClickedEvent__DelegateSignature");

	UUpdate_Notice_BP_C_BndEvt__Button_Updated_K2Node_ComponentBoundEvent_311_OnButtonClickedEvent__DelegateSignature_Params params;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function Update_Notice_BP.Update_Notice_BP_C.Destruct
// (BlueprintCosmetic, Event, Public, BlueprintEvent)

void UUpdate_Notice_BP_C::Destruct()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Update_Notice_BP.Update_Notice_BP_C.Destruct");

	UUpdate_Notice_BP_C_Destruct_Params params;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function Update_Notice_BP.Update_Notice_BP_C.BndEvt__scroll_K2Node_ComponentBoundEvent_25_OnUserScrolledEvent__DelegateSignature
// (BlueprintEvent)
// Parameters:
// float                          CurrentOffset                  (BlueprintVisible, BlueprintReadOnly, Parm, ZeroConstructor, IsPlainOldData)

void UUpdate_Notice_BP_C::BndEvt__scroll_K2Node_ComponentBoundEvent_25_OnUserScrolledEvent__DelegateSignature(float CurrentOffset)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Update_Notice_BP.Update_Notice_BP_C.BndEvt__scroll_K2Node_ComponentBoundEvent_25_OnUserScrolledEvent__DelegateSignature");

	UUpdate_Notice_BP_C_BndEvt__scroll_K2Node_ComponentBoundEvent_25_OnUserScrolledEvent__DelegateSignature_Params params;
	params.CurrentOffset = CurrentOffset;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function Update_Notice_BP.Update_Notice_BP_C.BndEvt__scroll_K2Node_ComponentBoundEvent_14_OnUserScrollEndedEvent__DelegateSignature
// (BlueprintEvent)

void UUpdate_Notice_BP_C::BndEvt__scroll_K2Node_ComponentBoundEvent_14_OnUserScrollEndedEvent__DelegateSignature()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Update_Notice_BP.Update_Notice_BP_C.BndEvt__scroll_K2Node_ComponentBoundEvent_14_OnUserScrollEndedEvent__DelegateSignature");

	UUpdate_Notice_BP_C_BndEvt__scroll_K2Node_ComponentBoundEvent_14_OnUserScrollEndedEvent__DelegateSignature_Params params;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function Update_Notice_BP.Update_Notice_BP_C.ExecuteUbergraph_Update_Notice_BP
// (HasDefaults)
// Parameters:
// int                            EntryPoint                     (BlueprintVisible, BlueprintReadOnly, Parm, ZeroConstructor, IsPlainOldData)

void UUpdate_Notice_BP_C::ExecuteUbergraph_Update_Notice_BP(int EntryPoint)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Update_Notice_BP.Update_Notice_BP_C.ExecuteUbergraph_Update_Notice_BP");

	UUpdate_Notice_BP_C_ExecuteUbergraph_Update_Notice_BP_Params params;
	params.EntryPoint = EntryPoint;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


}

