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

// Function PlotSystem.PlotControlComponent.SetCharacterMovementEnable
// (Native, Event, Public, BlueprintCallable, BlueprintEvent)
// Parameters:
// bool                           bEnable                        (Parm, ZeroConstructor, IsPlainOldData)

void UPlotControlComponent::SetCharacterMovementEnable(bool bEnable)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function PlotSystem.PlotControlComponent.SetCharacterMovementEnable");

	UPlotControlComponent_SetCharacterMovementEnable_Params params;
	params.bEnable = bEnable;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function PlotSystem.PlotControlComponent.PlayPlotAnimationByKey
// (Native, Event, Public, BlueprintCallable, BlueprintEvent)
// Parameters:
// int                            AnimKey                        (Parm, ZeroConstructor, IsPlainOldData)

void UPlotControlComponent::PlayPlotAnimationByKey(int AnimKey)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function PlotSystem.PlotControlComponent.PlayPlotAnimationByKey");

	UPlotControlComponent_PlayPlotAnimationByKey_Params params;
	params.AnimKey = AnimKey;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function PlotSystem.PlotControlComponent.PlayPlotAnimation
// (Native, Event, Public, HasOutParms, BlueprintCallable, BlueprintEvent)
// Parameters:
// struct FGameplayTag            AnimGameplayTag                (ConstParm, Parm, OutParm, ReferenceParm)

void UPlotControlComponent::PlayPlotAnimation(const struct FGameplayTag& AnimGameplayTag)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function PlotSystem.PlotControlComponent.PlayPlotAnimation");

	UPlotControlComponent_PlayPlotAnimation_Params params;
	params.AnimGameplayTag = AnimGameplayTag;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function PlotSystem.PlotControlComponent.GetPlotManager
// (Native, Event, Public, BlueprintCallable, BlueprintEvent)
// Parameters:
// TScriptInterface<class UPlotManagerInterface> ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

TScriptInterface<class UPlotManagerInterface> UPlotControlComponent::GetPlotManager()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function PlotSystem.PlotControlComponent.GetPlotManager");

	UPlotControlComponent_GetPlotManager_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function PlotSystem.PlotControlComponent.GetPlotAnimationByKey
// (Final, Native, Public, BlueprintCallable, BlueprintPure, Const)
// Parameters:
// int                            AnimKey                        (Parm, ZeroConstructor, IsPlainOldData)
// class UAnimationAsset*         ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

class UAnimationAsset* UPlotControlComponent::GetPlotAnimationByKey(int AnimKey)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function PlotSystem.PlotControlComponent.GetPlotAnimationByKey");

	UPlotControlComponent_GetPlotAnimationByKey_Params params;
	params.AnimKey = AnimKey;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function PlotSystem.PlotControlComponent.GetPlotAnimation
// (Final, Native, Public, HasOutParms, BlueprintCallable, BlueprintPure, Const)
// Parameters:
// struct FGameplayTag            AnimGameplayTag                (ConstParm, Parm, OutParm, ReferenceParm)
// class UAnimationAsset*         ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

class UAnimationAsset* UPlotControlComponent::GetPlotAnimation(const struct FGameplayTag& AnimGameplayTag)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function PlotSystem.PlotControlComponent.GetPlotAnimation");

	UPlotControlComponent_GetPlotAnimation_Params params;
	params.AnimGameplayTag = AnimGameplayTag;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function PlotSystem.PlotControlComponent.GetOwnCharacter
// (Native, Event, Protected, BlueprintCallable, BlueprintEvent)
// Parameters:
// class ACharacter*              ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

class ACharacter* UPlotControlComponent::GetOwnCharacter()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function PlotSystem.PlotControlComponent.GetOwnCharacter");

	UPlotControlComponent_GetOwnCharacter_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function PlotSystem.PlotControlComponent.GetCharacterID
// (Final, Native, Public, BlueprintCallable, BlueprintPure, Const)
// Parameters:
// int                            ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

int UPlotControlComponent::GetCharacterID()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function PlotSystem.PlotControlComponent.GetCharacterID");

	UPlotControlComponent_GetCharacterID_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function PlotSystem.PlayerPlotControlComponent.TriggerPlotDialogue
// (Native, Event, Public, BlueprintCallable, BlueprintEvent)
// Parameters:
// int                            PlotDialogueID                 (Parm, ZeroConstructor, IsPlainOldData)
// bool                           bServer                        (Parm, ZeroConstructor, IsPlainOldData)

void UPlayerPlotControlComponent::TriggerPlotDialogue(int PlotDialogueID, bool bServer)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function PlotSystem.PlayerPlotControlComponent.TriggerPlotDialogue");

	UPlayerPlotControlComponent_TriggerPlotDialogue_Params params;
	params.PlotDialogueID = PlotDialogueID;
	params.bServer = bServer;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function PlotSystem.PlayerPlotControlComponent.TriggerNextDialogue
// (Final, Native, Public, BlueprintCallable)
// Parameters:
// bool                           bServer                        (Parm, ZeroConstructor, IsPlainOldData)

void UPlayerPlotControlComponent::TriggerNextDialogue(bool bServer)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function PlotSystem.PlayerPlotControlComponent.TriggerNextDialogue");

	UPlayerPlotControlComponent_TriggerNextDialogue_Params params;
	params.bServer = bServer;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function PlotSystem.PlayerPlotControlComponent.TriggerDialogueOption
// (Final, Native, Public, BlueprintCallable)
// Parameters:
// int                            OptionID                       (Parm, ZeroConstructor, IsPlainOldData)
// bool                           bServer                        (Parm, ZeroConstructor, IsPlainOldData)

void UPlayerPlotControlComponent::TriggerDialogueOption(int OptionID, bool bServer)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function PlotSystem.PlayerPlotControlComponent.TriggerDialogueOption");

	UPlayerPlotControlComponent_TriggerDialogueOption_Params params;
	params.OptionID = OptionID;
	params.bServer = bServer;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function PlotSystem.PlayerPlotControlComponent.SkipDialogue
// (Final, Native, Public, BlueprintCallable)
// Parameters:
// bool                           bServer                        (Parm, ZeroConstructor, IsPlainOldData)

void UPlayerPlotControlComponent::SkipDialogue(bool bServer)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function PlotSystem.PlayerPlotControlComponent.SkipDialogue");

	UPlayerPlotControlComponent_SkipDialogue_Params params;
	params.bServer = bServer;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function PlotSystem.PlayerPlotControlComponent.ShowDialogueUI
// (Native, Event, Public, BlueprintCallable, BlueprintEvent)
// Parameters:
// bool                           bShow                          (Parm, ZeroConstructor, IsPlainOldData)

void UPlayerPlotControlComponent::ShowDialogueUI(bool bShow)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function PlotSystem.PlayerPlotControlComponent.ShowDialogueUI");

	UPlayerPlotControlComponent_ShowDialogueUI_Params params;
	params.bShow = bShow;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function PlotSystem.PlayerPlotControlComponent.SetPlotDialogueOptionEnable
// (Final, Native, Public, BlueprintCallable)
// Parameters:
// int                            GroupID                        (Parm, ZeroConstructor, IsPlainOldData)
// int                            ItemID                         (Parm, ZeroConstructor, IsPlainOldData)
// int                            OptionID                       (Parm, ZeroConstructor, IsPlainOldData)
// bool                           bEnable                        (Parm, ZeroConstructor, IsPlainOldData)

void UPlayerPlotControlComponent::SetPlotDialogueOptionEnable(int GroupID, int ItemID, int OptionID, bool bEnable)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function PlotSystem.PlayerPlotControlComponent.SetPlotDialogueOptionEnable");

	UPlayerPlotControlComponent_SetPlotDialogueOptionEnable_Params params;
	params.GroupID = GroupID;
	params.ItemID = ItemID;
	params.OptionID = OptionID;
	params.bEnable = bEnable;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function PlotSystem.PlayerPlotControlComponent.SetPlotDialogueItemEnable
// (Final, Native, Public, BlueprintCallable)
// Parameters:
// int                            GroupID                        (Parm, ZeroConstructor, IsPlainOldData)
// int                            ItemID                         (Parm, ZeroConstructor, IsPlainOldData)
// bool                           bEnable                        (Parm, ZeroConstructor, IsPlainOldData)

void UPlayerPlotControlComponent::SetPlotDialogueItemEnable(int GroupID, int ItemID, bool bEnable)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function PlotSystem.PlayerPlotControlComponent.SetPlotDialogueItemEnable");

	UPlayerPlotControlComponent_SetPlotDialogueItemEnable_Params params;
	params.GroupID = GroupID;
	params.ItemID = ItemID;
	params.bEnable = bEnable;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function PlotSystem.PlayerPlotControlComponent.SetPlotDialogueGroupEnable
// (Final, Native, Public, BlueprintCallable)
// Parameters:
// int                            GroupID                        (Parm, ZeroConstructor, IsPlainOldData)
// bool                           bEnable                        (Parm, ZeroConstructor, IsPlainOldData)

void UPlayerPlotControlComponent::SetPlotDialogueGroupEnable(int GroupID, bool bEnable)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function PlotSystem.PlayerPlotControlComponent.SetPlotDialogueGroupEnable");

	UPlayerPlotControlComponent_SetPlotDialogueGroupEnable_Params params;
	params.GroupID = GroupID;
	params.bEnable = bEnable;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function PlotSystem.PlayerPlotControlComponent.SetDialogueInfo
// (Native, Event, Public, HasOutParms, BlueprintCallable, BlueprintEvent)
// Parameters:
// struct FPlotDialogueItem       DialogueItem                   (ConstParm, Parm, OutParm, ReferenceParm)

void UPlayerPlotControlComponent::SetDialogueInfo(const struct FPlotDialogueItem& DialogueItem)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function PlotSystem.PlayerPlotControlComponent.SetDialogueInfo");

	UPlayerPlotControlComponent_SetDialogueInfo_Params params;
	params.DialogueItem = DialogueItem;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function PlotSystem.PlayerPlotControlComponent.SetCurrentPlotDialogueIndex
// (Final, Native, Public)
// Parameters:
// int                            Index                          (Parm, ZeroConstructor, IsPlainOldData)

void UPlayerPlotControlComponent::SetCurrentPlotDialogueIndex(int Index)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function PlotSystem.PlayerPlotControlComponent.SetCurrentPlotDialogueIndex");

	UPlayerPlotControlComponent_SetCurrentPlotDialogueIndex_Params params;
	params.Index = Index;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function PlotSystem.PlayerPlotControlComponent.SetCurrentPlotDialogueGroupID
// (Final, Native, Public)
// Parameters:
// int                            GroupID                        (Parm, ZeroConstructor, IsPlainOldData)

void UPlayerPlotControlComponent::SetCurrentPlotDialogueGroupID(int GroupID)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function PlotSystem.PlayerPlotControlComponent.SetCurrentPlotDialogueGroupID");

	UPlayerPlotControlComponent_SetCurrentPlotDialogueGroupID_Params params;
	params.GroupID = GroupID;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function PlotSystem.PlayerPlotControlComponent.SetCurrentDialogue
// (Final, Native, Public, HasOutParms)
// Parameters:
// struct FPlotDialogueItem       Dialogue                       (ConstParm, Parm, OutParm, ReferenceParm)

void UPlayerPlotControlComponent::SetCurrentDialogue(const struct FPlotDialogueItem& Dialogue)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function PlotSystem.PlayerPlotControlComponent.SetCurrentDialogue");

	UPlayerPlotControlComponent_SetCurrentDialogue_Params params;
	params.Dialogue = Dialogue;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function PlotSystem.PlayerPlotControlComponent.ServerTriggerPlotDialogue
// (Net, NetReliable, Native, Event, Public, NetServer, NetValidate)
// Parameters:
// int                            PlotDialogueID                 (Parm, ZeroConstructor, IsPlainOldData)

void UPlayerPlotControlComponent::ServerTriggerPlotDialogue(int PlotDialogueID)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function PlotSystem.PlayerPlotControlComponent.ServerTriggerPlotDialogue");

	UPlayerPlotControlComponent_ServerTriggerPlotDialogue_Params params;
	params.PlotDialogueID = PlotDialogueID;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function PlotSystem.PlayerPlotControlComponent.ServerTriggerNextDialogue
// (Net, NetReliable, Native, Event, Public, NetServer, NetValidate)

void UPlayerPlotControlComponent::ServerTriggerNextDialogue()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function PlotSystem.PlayerPlotControlComponent.ServerTriggerNextDialogue");

	UPlayerPlotControlComponent_ServerTriggerNextDialogue_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function PlotSystem.PlayerPlotControlComponent.ServerTriggerDialogueOption
// (Net, NetReliable, Native, Event, Public, NetServer, NetValidate)
// Parameters:
// int                            OptionID                       (Parm, ZeroConstructor, IsPlainOldData)

void UPlayerPlotControlComponent::ServerTriggerDialogueOption(int OptionID)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function PlotSystem.PlayerPlotControlComponent.ServerTriggerDialogueOption");

	UPlayerPlotControlComponent_ServerTriggerDialogueOption_Params params;
	params.OptionID = OptionID;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function PlotSystem.PlayerPlotControlComponent.ServerSkipDialogue
// (Net, NetReliable, Native, Event, Public, NetServer, NetValidate)

void UPlayerPlotControlComponent::ServerSkipDialogue()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function PlotSystem.PlayerPlotControlComponent.ServerSkipDialogue");

	UPlayerPlotControlComponent_ServerSkipDialogue_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function PlotSystem.PlayerPlotControlComponent.ServerEndDialogue
// (Net, NetReliable, Native, Event, Public, NetServer, NetValidate)
// Parameters:
// EPlotDialogueEndReason         Reason                         (Parm, ZeroConstructor, IsPlainOldData)

void UPlayerPlotControlComponent::ServerEndDialogue(EPlotDialogueEndReason Reason)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function PlotSystem.PlayerPlotControlComponent.ServerEndDialogue");

	UPlayerPlotControlComponent_ServerEndDialogue_Params params;
	params.Reason = Reason;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function PlotSystem.PlayerPlotControlComponent.PostShowDialogueUI
// (Event, Public, BlueprintEvent)
// Parameters:
// bool                           bShow                          (Parm, ZeroConstructor, IsPlainOldData)

void UPlayerPlotControlComponent::PostShowDialogueUI(bool bShow)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function PlotSystem.PlayerPlotControlComponent.PostShowDialogueUI");

	UPlayerPlotControlComponent_PostShowDialogueUI_Params params;
	params.bShow = bShow;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function PlotSystem.PlayerPlotControlComponent.IsPlotOptionEnable
// (Final, Native, Public, HasOutParms, BlueprintCallable)
// Parameters:
// int                            GroupID                        (Parm, ZeroConstructor, IsPlainOldData)
// int                            ItemID                         (Parm, ZeroConstructor, IsPlainOldData)
// int                            OptionID                       (Parm, ZeroConstructor, IsPlainOldData)
// bool                           bEnable                        (Parm, OutParm, ZeroConstructor, IsPlainOldData)
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool UPlayerPlotControlComponent::IsPlotOptionEnable(int GroupID, int ItemID, int OptionID, bool* bEnable)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function PlotSystem.PlayerPlotControlComponent.IsPlotOptionEnable");

	UPlayerPlotControlComponent_IsPlotOptionEnable_Params params;
	params.GroupID = GroupID;
	params.ItemID = ItemID;
	params.OptionID = OptionID;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	if (bEnable != nullptr)
		*bEnable = params.bEnable;

	return params.ReturnValue;
}


// Function PlotSystem.PlayerPlotControlComponent.IsPlotItemEnable
// (Final, Native, Public, HasOutParms, BlueprintCallable)
// Parameters:
// int                            GroupID                        (Parm, ZeroConstructor, IsPlainOldData)
// int                            ItemID                         (Parm, ZeroConstructor, IsPlainOldData)
// bool                           bEnable                        (Parm, OutParm, ZeroConstructor, IsPlainOldData)
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool UPlayerPlotControlComponent::IsPlotItemEnable(int GroupID, int ItemID, bool* bEnable)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function PlotSystem.PlayerPlotControlComponent.IsPlotItemEnable");

	UPlayerPlotControlComponent_IsPlotItemEnable_Params params;
	params.GroupID = GroupID;
	params.ItemID = ItemID;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	if (bEnable != nullptr)
		*bEnable = params.bEnable;

	return params.ReturnValue;
}


// Function PlotSystem.PlayerPlotControlComponent.IsPlotGroupEnable
// (Final, Native, Public, HasOutParms, BlueprintCallable)
// Parameters:
// int                            GroupID                        (Parm, ZeroConstructor, IsPlainOldData)
// bool                           bEnable                        (Parm, OutParm, ZeroConstructor, IsPlainOldData)
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool UPlayerPlotControlComponent::IsPlotGroupEnable(int GroupID, bool* bEnable)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function PlotSystem.PlayerPlotControlComponent.IsPlotGroupEnable");

	UPlayerPlotControlComponent_IsPlotGroupEnable_Params params;
	params.GroupID = GroupID;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	if (bEnable != nullptr)
		*bEnable = params.bEnable;

	return params.ReturnValue;
}


// Function PlotSystem.PlayerPlotControlComponent.IsInDialogue
// (Final, Native, Public, BlueprintCallable)
// Parameters:
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool UPlayerPlotControlComponent::IsInDialogue()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function PlotSystem.PlayerPlotControlComponent.IsInDialogue");

	UPlayerPlotControlComponent_IsInDialogue_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function PlotSystem.PlayerPlotControlComponent.IsCurrentDialogueValid
// (Native, Event, Public, BlueprintEvent, Const)
// Parameters:
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool UPlayerPlotControlComponent::IsCurrentDialogueValid()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function PlotSystem.PlayerPlotControlComponent.IsCurrentDialogueValid");

	UPlayerPlotControlComponent_IsCurrentDialogueValid_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function PlotSystem.PlayerPlotControlComponent.GetUIContainer
// (Event, Public, BlueprintEvent)
// Parameters:
// struct FName                   ContainerName                  (Parm, ZeroConstructor, IsPlainOldData)
// class UUAEWidgetContainer*     ReturnValue                    (ExportObject, Parm, OutParm, ZeroConstructor, ReturnParm, InstancedReference, IsPlainOldData)

class UUAEWidgetContainer* UPlayerPlotControlComponent::GetUIContainer(const struct FName& ContainerName)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function PlotSystem.PlayerPlotControlComponent.GetUIContainer");

	UPlayerPlotControlComponent_GetUIContainer_Params params;
	params.ContainerName = ContainerName;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function PlotSystem.PlayerPlotControlComponent.GetPlotState
// (Final, Native, Public, BlueprintCallable)
// Parameters:
// EPlotState                     ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

EPlotState UPlayerPlotControlComponent::GetPlotState()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function PlotSystem.PlayerPlotControlComponent.GetPlotState");

	UPlayerPlotControlComponent_GetPlotState_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function PlotSystem.PlayerPlotControlComponent.GetCurrentPlotDialogueGroupID
// (Final, Native, Public, BlueprintCallable, BlueprintPure, Const)
// Parameters:
// int                            ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

int UPlayerPlotControlComponent::GetCurrentPlotDialogueGroupID()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function PlotSystem.PlayerPlotControlComponent.GetCurrentPlotDialogueGroupID");

	UPlayerPlotControlComponent_GetCurrentPlotDialogueGroupID_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function PlotSystem.PlayerPlotControlComponent.GetCurrentDialogueIndex
// (Final, Native, Public, BlueprintCallable, BlueprintPure, Const)
// Parameters:
// int                            ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

int UPlayerPlotControlComponent::GetCurrentDialogueIndex()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function PlotSystem.PlayerPlotControlComponent.GetCurrentDialogueIndex");

	UPlayerPlotControlComponent_GetCurrentDialogueIndex_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function PlotSystem.PlayerPlotControlComponent.GetCurrentDialogue
// (Final, Native, Public)
// Parameters:
// struct FPlotDialogueItem       ReturnValue                    (ConstParm, Parm, OutParm, ReturnParm, ReferenceParm)

struct FPlotDialogueItem UPlayerPlotControlComponent::GetCurrentDialogue()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function PlotSystem.PlayerPlotControlComponent.GetCurrentDialogue");

	UPlayerPlotControlComponent_GetCurrentDialogue_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function PlotSystem.PlayerPlotControlComponent.EndDialogue
// (Final, Native, Public, BlueprintCallable)
// Parameters:
// bool                           bServer                        (Parm, ZeroConstructor, IsPlainOldData)
// EPlotDialogueEndReason         Reason                         (Parm, ZeroConstructor, IsPlainOldData)

void UPlayerPlotControlComponent::EndDialogue(bool bServer, EPlotDialogueEndReason Reason)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function PlotSystem.PlayerPlotControlComponent.EndDialogue");

	UPlayerPlotControlComponent_EndDialogue_Params params;
	params.bServer = bServer;
	params.Reason = Reason;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function PlotSystem.PlayerPlotControlComponent.CreateDialogueUI
// (Native, Event, Public, BlueprintCallable, BlueprintEvent)

void UPlayerPlotControlComponent::CreateDialogueUI()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function PlotSystem.PlayerPlotControlComponent.CreateDialogueUI");

	UPlayerPlotControlComponent_CreateDialogueUI_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function PlotSystem.PlayerPlotControlComponent.ClientTriggerPlotDialogue
// (Net, NetReliable, Native, Event, Public, NetClient, NetValidate)
// Parameters:
// int                            PlotDialogueID                 (Parm, ZeroConstructor, IsPlainOldData)

void UPlayerPlotControlComponent::ClientTriggerPlotDialogue(int PlotDialogueID)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function PlotSystem.PlayerPlotControlComponent.ClientTriggerPlotDialogue");

	UPlayerPlotControlComponent_ClientTriggerPlotDialogue_Params params;
	params.PlotDialogueID = PlotDialogueID;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function PlotSystem.PlayerPlotControlComponent.ClientSetPlotDialogueOptionEnable
// (Net, NetReliable, Native, Event, Public, NetClient, NetValidate)
// Parameters:
// int                            GroupID                        (Parm, ZeroConstructor, IsPlainOldData)
// int                            ItemID                         (Parm, ZeroConstructor, IsPlainOldData)
// int                            OptionID                       (Parm, ZeroConstructor, IsPlainOldData)
// bool                           bEnable                        (Parm, ZeroConstructor, IsPlainOldData)

void UPlayerPlotControlComponent::ClientSetPlotDialogueOptionEnable(int GroupID, int ItemID, int OptionID, bool bEnable)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function PlotSystem.PlayerPlotControlComponent.ClientSetPlotDialogueOptionEnable");

	UPlayerPlotControlComponent_ClientSetPlotDialogueOptionEnable_Params params;
	params.GroupID = GroupID;
	params.ItemID = ItemID;
	params.OptionID = OptionID;
	params.bEnable = bEnable;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function PlotSystem.PlayerPlotControlComponent.ClientSetPlotDialogueItemEnable
// (Net, NetReliable, Native, Event, Public, NetClient, NetValidate)
// Parameters:
// int                            GroupID                        (Parm, ZeroConstructor, IsPlainOldData)
// int                            ItemID                         (Parm, ZeroConstructor, IsPlainOldData)
// bool                           bEnable                        (Parm, ZeroConstructor, IsPlainOldData)

void UPlayerPlotControlComponent::ClientSetPlotDialogueItemEnable(int GroupID, int ItemID, bool bEnable)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function PlotSystem.PlayerPlotControlComponent.ClientSetPlotDialogueItemEnable");

	UPlayerPlotControlComponent_ClientSetPlotDialogueItemEnable_Params params;
	params.GroupID = GroupID;
	params.ItemID = ItemID;
	params.bEnable = bEnable;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function PlotSystem.PlayerPlotControlComponent.ClientSetPlotDialogueGroupEnable
// (Net, NetReliable, Native, Event, Public, NetClient, NetValidate)
// Parameters:
// int                            GroupID                        (Parm, ZeroConstructor, IsPlainOldData)
// bool                           bEnable                        (Parm, ZeroConstructor, IsPlainOldData)

void UPlayerPlotControlComponent::ClientSetPlotDialogueGroupEnable(int GroupID, bool bEnable)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function PlotSystem.PlayerPlotControlComponent.ClientSetPlotDialogueGroupEnable");

	UPlayerPlotControlComponent_ClientSetPlotDialogueGroupEnable_Params params;
	params.GroupID = GroupID;
	params.bEnable = bEnable;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function PlotSystem.PlayerPlotControlComponent.ClientEndDialogue
// (Net, NetReliable, Native, Event, Public, NetClient, NetValidate)
// Parameters:
// EPlotDialogueEndReason         Reason                         (Parm, ZeroConstructor, IsPlainOldData)

void UPlayerPlotControlComponent::ClientEndDialogue(EPlotDialogueEndReason Reason)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function PlotSystem.PlayerPlotControlComponent.ClientEndDialogue");

	UPlayerPlotControlComponent_ClientEndDialogue_Params params;
	params.Reason = Reason;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function PlotSystem.PlayerPlotControlComponent.ClientClearPlotDialogueEnableList
// (Net, NetReliable, Native, Event, Public, NetClient, NetValidate)

void UPlayerPlotControlComponent::ClientClearPlotDialogueEnableList()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function PlotSystem.PlayerPlotControlComponent.ClientClearPlotDialogueEnableList");

	UPlayerPlotControlComponent_ClientClearPlotDialogueEnableList_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function PlotSystem.PlayerPlotControlComponent.ClearPlotDialogueEnableList
// (Final, Native, Public, BlueprintCallable)

void UPlayerPlotControlComponent::ClearPlotDialogueEnableList()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function PlotSystem.PlayerPlotControlComponent.ClearPlotDialogueEnableList");

	UPlayerPlotControlComponent_ClearPlotDialogueEnableList_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function PlotSystem.PlotDelegatesCenter.ReleaseInstance
// (Final, Native, Static, Public, BlueprintCallable)

void UPlotDelegatesCenter::ReleaseInstance()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function PlotSystem.PlotDelegatesCenter.ReleaseInstance");

	UPlotDelegatesCenter_ReleaseInstance_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function PlotSystem.PlotDelegatesCenter.Get
// (Final, Native, Static, Public, BlueprintCallable)
// Parameters:
// class UPlotDelegatesCenter*    ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

class UPlotDelegatesCenter* UPlotDelegatesCenter::Get()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function PlotSystem.PlotDelegatesCenter.Get");

	UPlotDelegatesCenter_Get_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function PlotSystem.PlotDialogueBaseUI.TriggerNextDialogue
// (Final, Native, Public, BlueprintCallable)
// Parameters:
// bool                           bServer                        (Parm, ZeroConstructor, IsPlainOldData)

void UPlotDialogueBaseUI::TriggerNextDialogue(bool bServer)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function PlotSystem.PlotDialogueBaseUI.TriggerNextDialogue");

	UPlotDialogueBaseUI_TriggerNextDialogue_Params params;
	params.bServer = bServer;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function PlotSystem.PlotDialogueBaseUI.TriggerDialogueOption
// (Final, Native, Public, BlueprintCallable)
// Parameters:
// int                            OptionID                       (Parm, ZeroConstructor, IsPlainOldData)
// bool                           bServer                        (Parm, ZeroConstructor, IsPlainOldData)

void UPlotDialogueBaseUI::TriggerDialogueOption(int OptionID, bool bServer)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function PlotSystem.PlotDialogueBaseUI.TriggerDialogueOption");

	UPlotDialogueBaseUI_TriggerDialogueOption_Params params;
	params.OptionID = OptionID;
	params.bServer = bServer;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function PlotSystem.PlotDialogueBaseUI.SkipDialogue
// (Final, Native, Public, BlueprintCallable)
// Parameters:
// bool                           bServer                        (Parm, ZeroConstructor, IsPlainOldData)

void UPlotDialogueBaseUI::SkipDialogue(bool bServer)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function PlotSystem.PlotDialogueBaseUI.SkipDialogue");

	UPlotDialogueBaseUI_SkipDialogue_Params params;
	params.bServer = bServer;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function PlotSystem.PlotDialogueBaseUI.SetDialogueInfo
// (Event, Public, HasOutParms, BlueprintEvent)
// Parameters:
// struct FPlotDialogueItem       DialogueItem                   (ConstParm, Parm, OutParm, ReferenceParm)

void UPlotDialogueBaseUI::SetDialogueInfo(const struct FPlotDialogueItem& DialogueItem)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function PlotSystem.PlotDialogueBaseUI.SetDialogueInfo");

	UPlotDialogueBaseUI_SetDialogueInfo_Params params;
	params.DialogueItem = DialogueItem;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function PlotSystem.PlotDialogueBaseUI.Init_BP
// (Event, Public, BlueprintEvent)

void UPlotDialogueBaseUI::Init_BP()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function PlotSystem.PlotDialogueBaseUI.Init_BP");

	UPlotDialogueBaseUI_Init_BP_Params params;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function PlotSystem.PlotDialogueBaseUI.GetOwner
// (Final, Native, Public, BlueprintCallable)
// Parameters:
// class UPlayerPlotControlComponent* ReturnValue                    (ExportObject, Parm, OutParm, ZeroConstructor, ReturnParm, InstancedReference, IsPlainOldData)

class UPlayerPlotControlComponent* UPlotDialogueBaseUI::GetOwner()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function PlotSystem.PlotDialogueBaseUI.GetOwner");

	UPlotDialogueBaseUI_GetOwner_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function PlotSystem.PlotDialogueBaseUI.EndDialogue
// (Final, Native, Public, BlueprintCallable)
// Parameters:
// bool                           bServer                        (Parm, ZeroConstructor, IsPlainOldData)

void UPlotDialogueBaseUI::EndDialogue(bool bServer)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function PlotSystem.PlotDialogueBaseUI.EndDialogue");

	UPlotDialogueBaseUI_EndDialogue_Params params;
	params.bServer = bServer;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function PlotSystem.PlotManagerInterface.UnregisterPlotCharacter
// (Native, Public, BlueprintCallable)
// Parameters:
// class UPlotControlComponent*   Character                      (Parm, ZeroConstructor, InstancedReference, IsPlainOldData)

void UPlotManagerInterface::UnregisterPlotCharacter(class UPlotControlComponent* Character)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function PlotSystem.PlotManagerInterface.UnregisterPlotCharacter");

	UPlotManagerInterface_UnregisterPlotCharacter_Params params;
	params.Character = Character;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function PlotSystem.PlotManagerInterface.TriggerNextDialogue
// (Native, Public, BlueprintCallable)
// Parameters:
// class UPlayerPlotControlComponent* PlayerPlotControl              (Parm, ZeroConstructor, InstancedReference, IsPlainOldData)

void UPlotManagerInterface::TriggerNextDialogue(class UPlayerPlotControlComponent* PlayerPlotControl)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function PlotSystem.PlotManagerInterface.TriggerNextDialogue");

	UPlotManagerInterface_TriggerNextDialogue_Params params;
	params.PlayerPlotControl = PlayerPlotControl;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function PlotSystem.PlotManagerInterface.TriggerDialogueUI
// (Native, Public, HasOutParms, BlueprintCallable)
// Parameters:
// class UPlayerPlotControlComponent* PlayerPlotControl              (Parm, ZeroConstructor, InstancedReference, IsPlainOldData)
// struct FPlotDialogueItem       DialogueItem                   (ConstParm, Parm, OutParm, ReferenceParm)
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool UPlotManagerInterface::TriggerDialogueUI(class UPlayerPlotControlComponent* PlayerPlotControl, const struct FPlotDialogueItem& DialogueItem)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function PlotSystem.PlotManagerInterface.TriggerDialogueUI");

	UPlotManagerInterface_TriggerDialogueUI_Params params;
	params.PlayerPlotControl = PlayerPlotControl;
	params.DialogueItem = DialogueItem;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function PlotSystem.PlotManagerInterface.TriggerDialoguePerform
// (Native, Public, HasOutParms, BlueprintCallable)
// Parameters:
// class UPlayerPlotControlComponent* PlayerPlotControl              (Parm, ZeroConstructor, InstancedReference, IsPlainOldData)
// struct FPlotDialogueItem       DialogueItem                   (ConstParm, Parm, OutParm, ReferenceParm)

void UPlotManagerInterface::TriggerDialoguePerform(class UPlayerPlotControlComponent* PlayerPlotControl, const struct FPlotDialogueItem& DialogueItem)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function PlotSystem.PlotManagerInterface.TriggerDialoguePerform");

	UPlotManagerInterface_TriggerDialoguePerform_Params params;
	params.PlayerPlotControl = PlayerPlotControl;
	params.DialogueItem = DialogueItem;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function PlotSystem.PlotManagerInterface.TriggerDialogueOption
// (Native, Public, BlueprintCallable)
// Parameters:
// class UPlayerPlotControlComponent* PlayerPlotControl              (Parm, ZeroConstructor, InstancedReference, IsPlainOldData)
// int                            OptionID                       (Parm, ZeroConstructor, IsPlainOldData)

void UPlotManagerInterface::TriggerDialogueOption(class UPlayerPlotControlComponent* PlayerPlotControl, int OptionID)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function PlotSystem.PlotManagerInterface.TriggerDialogueOption");

	UPlotManagerInterface_TriggerDialogueOption_Params params;
	params.PlayerPlotControl = PlayerPlotControl;
	params.OptionID = OptionID;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function PlotSystem.PlotManagerInterface.TriggerDialogue
// (Native, Public, BlueprintCallable)
// Parameters:
// class UPlayerPlotControlComponent* PlayerPlotControl              (Parm, ZeroConstructor, InstancedReference, IsPlainOldData)
// int                            PlotDialogueID                 (Parm, ZeroConstructor, IsPlainOldData)

void UPlotManagerInterface::TriggerDialogue(class UPlayerPlotControlComponent* PlayerPlotControl, int PlotDialogueID)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function PlotSystem.PlotManagerInterface.TriggerDialogue");

	UPlotManagerInterface_TriggerDialogue_Params params;
	params.PlayerPlotControl = PlayerPlotControl;
	params.PlotDialogueID = PlotDialogueID;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function PlotSystem.PlotManagerInterface.SkipDialogue
// (Native, Public, BlueprintCallable)
// Parameters:
// class UPlayerPlotControlComponent* PlayerPlotControl              (Parm, ZeroConstructor, InstancedReference, IsPlainOldData)

void UPlotManagerInterface::SkipDialogue(class UPlayerPlotControlComponent* PlayerPlotControl)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function PlotSystem.PlotManagerInterface.SkipDialogue");

	UPlotManagerInterface_SkipDialogue_Params params;
	params.PlayerPlotControl = PlayerPlotControl;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function PlotSystem.PlotManagerInterface.RemovePlotDialogueGroup
// (Native, Public, BlueprintCallable)
// Parameters:
// int                            GroupID                        (Parm, ZeroConstructor, IsPlainOldData)

void UPlotManagerInterface::RemovePlotDialogueGroup(int GroupID)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function PlotSystem.PlotManagerInterface.RemovePlotDialogueGroup");

	UPlotManagerInterface_RemovePlotDialogueGroup_Params params;
	params.GroupID = GroupID;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function PlotSystem.PlotManagerInterface.RegisterPlotCharacter
// (Native, Public, BlueprintCallable)
// Parameters:
// class UPlotControlComponent*   Character                      (Parm, ZeroConstructor, InstancedReference, IsPlainOldData)

void UPlotManagerInterface::RegisterPlotCharacter(class UPlotControlComponent* Character)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function PlotSystem.PlotManagerInterface.RegisterPlotCharacter");

	UPlotManagerInterface_RegisterPlotCharacter_Params params;
	params.Character = Character;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function PlotSystem.PlotManagerInterface.OnTriggerDialogueOption
// (Native, Public, HasOutParms, BlueprintCallable)
// Parameters:
// int                            CharacterID                    (ConstParm, Parm, ZeroConstructor, IsPlainOldData)
// struct FPlotDialogueOption     Option                         (ConstParm, Parm, OutParm, ReferenceParm)

void UPlotManagerInterface::OnTriggerDialogueOption(int CharacterID, const struct FPlotDialogueOption& Option)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function PlotSystem.PlotManagerInterface.OnTriggerDialogueOption");

	UPlotManagerInterface_OnTriggerDialogueOption_Params params;
	params.CharacterID = CharacterID;
	params.Option = Option;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function PlotSystem.PlotManagerInterface.OnTriggerDialogueItem
// (Native, Public, HasOutParms, BlueprintCallable)
// Parameters:
// int                            CharacterID                    (ConstParm, Parm, ZeroConstructor, IsPlainOldData)
// struct FPlotDialogueItem       DialogueItem                   (ConstParm, Parm, OutParm, ReferenceParm)

void UPlotManagerInterface::OnTriggerDialogueItem(int CharacterID, const struct FPlotDialogueItem& DialogueItem)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function PlotSystem.PlotManagerInterface.OnTriggerDialogueItem");

	UPlotManagerInterface_OnTriggerDialogueItem_Params params;
	params.CharacterID = CharacterID;
	params.DialogueItem = DialogueItem;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function PlotSystem.PlotManagerInterface.OnTriggerDialogueGroup
// (Native, Public, BlueprintCallable)
// Parameters:
// int                            CharacterID                    (ConstParm, Parm, ZeroConstructor, IsPlainOldData)
// int                            PlotDialogueID                 (ConstParm, Parm, ZeroConstructor, IsPlainOldData)

void UPlotManagerInterface::OnTriggerDialogueGroup(int CharacterID, int PlotDialogueID)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function PlotSystem.PlotManagerInterface.OnTriggerDialogueGroup");

	UPlotManagerInterface_OnTriggerDialogueGroup_Params params;
	params.CharacterID = CharacterID;
	params.PlotDialogueID = PlotDialogueID;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function PlotSystem.PlotManagerInterface.OnEndDialogue
// (Native, Public, BlueprintCallable)
// Parameters:
// int                            CharacterID                    (ConstParm, Parm, ZeroConstructor, IsPlainOldData)
// int                            PlotDialogueID                 (Parm, ZeroConstructor, IsPlainOldData)
// EPlotDialogueEndReason         Reason                         (Parm, ZeroConstructor, IsPlainOldData)

void UPlotManagerInterface::OnEndDialogue(int CharacterID, int PlotDialogueID, EPlotDialogueEndReason Reason)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function PlotSystem.PlotManagerInterface.OnEndDialogue");

	UPlotManagerInterface_OnEndDialogue_Params params;
	params.CharacterID = CharacterID;
	params.PlotDialogueID = PlotDialogueID;
	params.Reason = Reason;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function PlotSystem.PlotManagerInterface.GetPlotState
// (Native, Public, BlueprintCallable)
// Parameters:
// class UPlayerPlotControlComponent* PlayerPlotControl              (Parm, ZeroConstructor, InstancedReference, IsPlainOldData)
// EPlotState                     ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

EPlotState UPlotManagerInterface::GetPlotState(class UPlayerPlotControlComponent* PlayerPlotControl)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function PlotSystem.PlotManagerInterface.GetPlotState");

	UPlotManagerInterface_GetPlotState_Params params;
	params.PlayerPlotControl = PlayerPlotControl;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function PlotSystem.PlotManagerInterface.GetPlotLogicController
// (Native, Public, BlueprintCallable)
// Parameters:
// class UPlotLogicController*    ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

class UPlotLogicController* UPlotManagerInterface::GetPlotLogicController()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function PlotSystem.PlotManagerInterface.GetPlotLogicController");

	UPlotManagerInterface_GetPlotLogicController_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function PlotSystem.PlotManagerInterface.GetPlotDialogueGroup
// (Native, Public, BlueprintCallable)
// Parameters:
// int                            GroupID                        (Parm, ZeroConstructor, IsPlainOldData)
// struct FPlotDialogueGroup      ReturnValue                    (Parm, OutParm, ReturnParm)

struct FPlotDialogueGroup UPlotManagerInterface::GetPlotDialogueGroup(int GroupID)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function PlotSystem.PlotManagerInterface.GetPlotDialogueGroup");

	UPlotManagerInterface_GetPlotDialogueGroup_Params params;
	params.GroupID = GroupID;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function PlotSystem.PlotManagerInterface.GetPlotControlCompByID
// (Native, Public, BlueprintCallable)
// Parameters:
// int                            CharacterID                    (Parm, ZeroConstructor, IsPlainOldData)
// class UPlotControlComponent*   ReturnValue                    (ExportObject, Parm, OutParm, ZeroConstructor, ReturnParm, InstancedReference, IsPlainOldData)

class UPlotControlComponent* UPlotManagerInterface::GetPlotControlCompByID(int CharacterID)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function PlotSystem.PlotManagerInterface.GetPlotControlCompByID");

	UPlotManagerInterface_GetPlotControlCompByID_Params params;
	params.CharacterID = CharacterID;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function PlotSystem.PlotManagerInterface.GetAllPlotControlComponents
// (Native, Public, BlueprintCallable)
// Parameters:
// TArray<class UPlotControlComponent*> ReturnValue                    (ExportObject, Parm, OutParm, ZeroConstructor, ReturnParm)

TArray<class UPlotControlComponent*> UPlotManagerInterface::GetAllPlotControlComponents()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function PlotSystem.PlotManagerInterface.GetAllPlotControlComponents");

	UPlotManagerInterface_GetAllPlotControlComponents_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function PlotSystem.PlotManagerInterface.EndDialogueUI
// (Native, Public, BlueprintCallable)
// Parameters:
// class UPlayerPlotControlComponent* PlayerPlotControl              (Parm, ZeroConstructor, InstancedReference, IsPlainOldData)

void UPlotManagerInterface::EndDialogueUI(class UPlayerPlotControlComponent* PlayerPlotControl)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function PlotSystem.PlotManagerInterface.EndDialogueUI");

	UPlotManagerInterface_EndDialogueUI_Params params;
	params.PlayerPlotControl = PlayerPlotControl;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function PlotSystem.PlotManagerInterface.EndDialoguePerform
// (Native, Public, BlueprintCallable)
// Parameters:
// class UPlayerPlotControlComponent* PlayerPlotControl              (Parm, ZeroConstructor, InstancedReference, IsPlainOldData)

void UPlotManagerInterface::EndDialoguePerform(class UPlayerPlotControlComponent* PlayerPlotControl)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function PlotSystem.PlotManagerInterface.EndDialoguePerform");

	UPlotManagerInterface_EndDialoguePerform_Params params;
	params.PlayerPlotControl = PlayerPlotControl;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function PlotSystem.PlotManagerInterface.EndDialogue
// (Native, Public, BlueprintCallable)
// Parameters:
// class UPlayerPlotControlComponent* PlayerPlotControl              (Parm, ZeroConstructor, InstancedReference, IsPlainOldData)
// EPlotDialogueEndReason         Reason                         (Parm, ZeroConstructor, IsPlainOldData)

void UPlotManagerInterface::EndDialogue(class UPlayerPlotControlComponent* PlayerPlotControl, EPlotDialogueEndReason Reason)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function PlotSystem.PlotManagerInterface.EndDialogue");

	UPlotManagerInterface_EndDialogue_Params params;
	params.PlayerPlotControl = PlayerPlotControl;
	params.Reason = Reason;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function PlotSystem.PlotManagerInterface.ClearPlotDialogueGroups
// (Native, Public, BlueprintCallable)

void UPlotManagerInterface::ClearPlotDialogueGroups()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function PlotSystem.PlotManagerInterface.ClearPlotDialogueGroups");

	UPlotManagerInterface_ClearPlotDialogueGroups_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function PlotSystem.PlotManagerInterface.AddPlotDialogueGroup
// (Native, Public, HasOutParms, BlueprintCallable)
// Parameters:
// struct FPlotDialogueGroup      Group                          (ConstParm, Parm, OutParm, ReferenceParm)

void UPlotManagerInterface::AddPlotDialogueGroup(const struct FPlotDialogueGroup& Group)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function PlotSystem.PlotManagerInterface.AddPlotDialogueGroup");

	UPlotManagerInterface_AddPlotDialogueGroup_Params params;
	params.Group = Group;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function PlotSystem.PlotLogicController.TriggerDialoguePerform
// (Native, Event, Public, HasOutParms, BlueprintEvent)
// Parameters:
// class UPlayerPlotControlComponent* PlayerPlotControl              (Parm, ZeroConstructor, InstancedReference, IsPlainOldData)
// struct FPlotDialogueItem       DialogueItem                   (ConstParm, Parm, OutParm, ReferenceParm)

void UPlotLogicController::TriggerDialoguePerform(class UPlayerPlotControlComponent* PlayerPlotControl, const struct FPlotDialogueItem& DialogueItem)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function PlotSystem.PlotLogicController.TriggerDialoguePerform");

	UPlotLogicController_TriggerDialoguePerform_Params params;
	params.PlayerPlotControl = PlayerPlotControl;
	params.DialogueItem = DialogueItem;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function PlotSystem.PlotLogicController.TriggerDialogueOption
// (Native, Event, Public, BlueprintEvent)
// Parameters:
// class UPlayerPlotControlComponent* PlayerPlotControl              (Parm, ZeroConstructor, InstancedReference, IsPlainOldData)
// int                            OptionID                       (Parm, ZeroConstructor, IsPlainOldData)

void UPlotLogicController::TriggerDialogueOption(class UPlayerPlotControlComponent* PlayerPlotControl, int OptionID)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function PlotSystem.PlotLogicController.TriggerDialogueOption");

	UPlotLogicController_TriggerDialogueOption_Params params;
	params.PlayerPlotControl = PlayerPlotControl;
	params.OptionID = OptionID;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function PlotSystem.PlotLogicController.TriggerDialogueItem
// (Final, Native, Public)
// Parameters:
// class UPlayerPlotControlComponent* PlayerPlotControl              (Parm, ZeroConstructor, InstancedReference, IsPlainOldData)

void UPlotLogicController::TriggerDialogueItem(class UPlayerPlotControlComponent* PlayerPlotControl)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function PlotSystem.PlotLogicController.TriggerDialogueItem");

	UPlotLogicController_TriggerDialogueItem_Params params;
	params.PlayerPlotControl = PlayerPlotControl;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function PlotSystem.PlotLogicController.TriggerDialogue
// (Native, Event, Public, BlueprintEvent)
// Parameters:
// class UPlayerPlotControlComponent* PlayerPlotControl              (Parm, ZeroConstructor, InstancedReference, IsPlainOldData)
// int                            DialogueGroupID                (Parm, ZeroConstructor, IsPlainOldData)
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool UPlotLogicController::TriggerDialogue(class UPlayerPlotControlComponent* PlayerPlotControl, int DialogueGroupID)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function PlotSystem.PlotLogicController.TriggerDialogue");

	UPlotLogicController_TriggerDialogue_Params params;
	params.PlayerPlotControl = PlayerPlotControl;
	params.DialogueGroupID = DialogueGroupID;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function PlotSystem.PlotLogicController.SkipDialogue
// (Native, Event, Public, BlueprintCallable, BlueprintEvent)
// Parameters:
// class UPlayerPlotControlComponent* PlayerPlotControl              (Parm, ZeroConstructor, InstancedReference, IsPlainOldData)

void UPlotLogicController::SkipDialogue(class UPlayerPlotControlComponent* PlayerPlotControl)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function PlotSystem.PlotLogicController.SkipDialogue");

	UPlotLogicController_SkipDialogue_Params params;
	params.PlayerPlotControl = PlayerPlotControl;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function PlotSystem.PlotLogicController.NextDialogue
// (Native, Event, Public, BlueprintEvent)
// Parameters:
// class UPlayerPlotControlComponent* PlayerPlotControl              (Parm, ZeroConstructor, InstancedReference, IsPlainOldData)

void UPlotLogicController::NextDialogue(class UPlayerPlotControlComponent* PlayerPlotControl)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function PlotSystem.PlotLogicController.NextDialogue");

	UPlotLogicController_NextDialogue_Params params;
	params.PlayerPlotControl = PlayerPlotControl;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function PlotSystem.PlotLogicController.Initialize
// (Final, Native, Public, BlueprintCallable)
// Parameters:
// TScriptInterface<class UPlotManagerInterface> InPlotManager                  (ConstParm, Parm, ZeroConstructor, IsPlainOldData)

void UPlotLogicController::Initialize(const TScriptInterface<class UPlotManagerInterface>& InPlotManager)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function PlotSystem.PlotLogicController.Initialize");

	UPlotLogicController_Initialize_Params params;
	params.InPlotManager = InPlotManager;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function PlotSystem.PlotLogicController.HasAuthority
// (Final, Native, Public, BlueprintCallable)
// Parameters:
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool UPlotLogicController::HasAuthority()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function PlotSystem.PlotLogicController.HasAuthority");

	UPlotLogicController_HasAuthority_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function PlotSystem.PlotLogicController.GetPlotState
// (Native, Event, Public, BlueprintEvent)
// Parameters:
// class UPlayerPlotControlComponent* PlayerPlotControl              (Parm, ZeroConstructor, InstancedReference, IsPlainOldData)
// EPlotState                     ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

EPlotState UPlotLogicController::GetPlotState(class UPlayerPlotControlComponent* PlayerPlotControl)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function PlotSystem.PlotLogicController.GetPlotState");

	UPlotLogicController_GetPlotState_Params params;
	params.PlayerPlotControl = PlayerPlotControl;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function PlotSystem.PlotLogicController.EndDialogue
// (Native, Event, Public, BlueprintEvent)
// Parameters:
// class UPlayerPlotControlComponent* PlayerPlotControl              (Parm, ZeroConstructor, InstancedReference, IsPlainOldData)
// EPlotDialogueEndReason         Reason                         (Parm, ZeroConstructor, IsPlainOldData)

void UPlotLogicController::EndDialogue(class UPlayerPlotControlComponent* PlayerPlotControl, EPlotDialogueEndReason Reason)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function PlotSystem.PlotLogicController.EndDialogue");

	UPlotLogicController_EndDialogue_Params params;
	params.PlayerPlotControl = PlayerPlotControl;
	params.Reason = Reason;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function PlotSystem.PlotManagerComponent.TriggerDialogueUIImpl
// (Native, Event, Public, HasOutParms, BlueprintCallable, BlueprintEvent)
// Parameters:
// class UPlayerPlotControlComponent* PlayerPlotControl              (Parm, ZeroConstructor, InstancedReference, IsPlainOldData)
// struct FPlotDialogueItem       DialogueItem                   (ConstParm, Parm, OutParm, ReferenceParm)
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool UPlotManagerComponent::TriggerDialogueUIImpl(class UPlayerPlotControlComponent* PlayerPlotControl, const struct FPlotDialogueItem& DialogueItem)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function PlotSystem.PlotManagerComponent.TriggerDialogueUIImpl");

	UPlotManagerComponent_TriggerDialogueUIImpl_Params params;
	params.PlayerPlotControl = PlayerPlotControl;
	params.DialogueItem = DialogueItem;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function PlotSystem.PlotManagerComponent.SortOptionByOptionSortID
// (Native, Event, Public, BlueprintCallable, BlueprintEvent)
// Parameters:
// int                            PlotID                         (Parm, ZeroConstructor, IsPlainOldData)
// int                            DialogueID                     (Parm, ZeroConstructor, IsPlainOldData)

void UPlotManagerComponent::SortOptionByOptionSortID(int PlotID, int DialogueID)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function PlotSystem.PlotManagerComponent.SortOptionByOptionSortID");

	UPlotManagerComponent_SortOptionByOptionSortID_Params params;
	params.PlotID = PlotID;
	params.DialogueID = DialogueID;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function PlotSystem.PlotManagerComponent.SortDialogueByDialogueSortID
// (Native, Event, Public, BlueprintCallable, BlueprintEvent)
// Parameters:
// int                            PlotID                         (Parm, ZeroConstructor, IsPlainOldData)

void UPlotManagerComponent::SortDialogueByDialogueSortID(int PlotID)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function PlotSystem.PlotManagerComponent.SortDialogueByDialogueSortID");

	UPlotManagerComponent_SortDialogueByDialogueSortID_Params params;
	params.PlotID = PlotID;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function PlotSystem.PlotManagerComponent.IsServer
// (Final, Native, Protected, Const)
// Parameters:
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool UPlotManagerComponent::IsServer()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function PlotSystem.PlotManagerComponent.IsServer");

	UPlotManagerComponent_IsServer_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function PlotSystem.PlotManagerComponent.GetPlotControlByPC
// (Final, Native, Public, BlueprintCallable)
// Parameters:
// class APlayerController*       PC                             (Parm, ZeroConstructor, IsPlainOldData)
// class UPlayerPlotControlComponent* ReturnValue                    (ExportObject, Parm, OutParm, ZeroConstructor, ReturnParm, InstancedReference, IsPlainOldData)

class UPlayerPlotControlComponent* UPlotManagerComponent::GetPlotControlByPC(class APlayerController* PC)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function PlotSystem.PlotManagerComponent.GetPlotControlByPC");

	UPlotManagerComponent_GetPlotControlByPC_Params params;
	params.PC = PC;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function PlotSystem.PlotManagerComponent.GetPlotControlByID
// (Final, Native, Public, BlueprintCallable)
// Parameters:
// int                            CharacterID                    (Parm, ZeroConstructor, IsPlainOldData)
// class UPlotControlComponent*   ReturnValue                    (ExportObject, Parm, OutParm, ZeroConstructor, ReturnParm, InstancedReference, IsPlainOldData)

class UPlotControlComponent* UPlotManagerComponent::GetPlotControlByID(int CharacterID)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function PlotSystem.PlotManagerComponent.GetPlotControlByID");

	UPlotManagerComponent_GetPlotControlByID_Params params;
	params.CharacterID = CharacterID;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function PlotSystem.PlotManagerComponent.EndDialogueUIImpl
// (Native, Event, Public, BlueprintCallable, BlueprintEvent)
// Parameters:
// class UPlayerPlotControlComponent* PlayerPlotControl              (Parm, ZeroConstructor, InstancedReference, IsPlainOldData)

void UPlotManagerComponent::EndDialogueUIImpl(class UPlayerPlotControlComponent* PlayerPlotControl)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function PlotSystem.PlotManagerComponent.EndDialogueUIImpl");

	UPlotManagerComponent_EndDialogueUIImpl_Params params;
	params.PlayerPlotControl = PlayerPlotControl;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function PlotSystem.PlotRenderTargetActor.SwitchPlotCharacter
// (Final, Native, Protected, BlueprintCallable)
// Parameters:
// class UPlotControlComponent*   PlotControlComponent           (Parm, ZeroConstructor, InstancedReference, IsPlainOldData)

void APlotRenderTargetActor::SwitchPlotCharacter(class UPlotControlComponent* PlotControlComponent)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function PlotSystem.PlotRenderTargetActor.SwitchPlotCharacter");

	APlotRenderTargetActor_SwitchPlotCharacter_Params params;
	params.PlotControlComponent = PlotControlComponent;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function PlotSystem.PlotRenderTargetActor.SetCaptureEnable
// (Final, Native, Protected, BlueprintCallable)
// Parameters:
// bool                           bEnable                        (Parm, ZeroConstructor, IsPlainOldData)

void APlotRenderTargetActor::SetCaptureEnable(bool bEnable)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function PlotSystem.PlotRenderTargetActor.SetCaptureEnable");

	APlotRenderTargetActor_SetCaptureEnable_Params params;
	params.bEnable = bEnable;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function PlotSystem.PlotRenderTargetActor.RemovePlotCharacter
// (Final, Native, Protected, BlueprintCallable)
// Parameters:
// class UPlotControlComponent*   PlotControlComponent           (Parm, ZeroConstructor, InstancedReference, IsPlainOldData)

void APlotRenderTargetActor::RemovePlotCharacter(class UPlotControlComponent* PlotControlComponent)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function PlotSystem.PlotRenderTargetActor.RemovePlotCharacter");

	APlotRenderTargetActor_RemovePlotCharacter_Params params;
	params.PlotControlComponent = PlotControlComponent;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function PlotSystem.PlotRenderTargetActor.GetRTMaterial
// (Final, Native, Public, BlueprintCallable, BlueprintPure, Const)
// Parameters:
// class UMaterialInterface*      ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

class UMaterialInterface* APlotRenderTargetActor::GetRTMaterial()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function PlotSystem.PlotRenderTargetActor.GetRTMaterial");

	APlotRenderTargetActor_GetRTMaterial_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function PlotSystem.PlotRenderTargetActor.GetPlotManager
// (Native, Event, Protected, BlueprintCallable, BlueprintEvent)
// Parameters:
// TScriptInterface<class UPlotManagerInterface> ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

TScriptInterface<class UPlotManagerInterface> APlotRenderTargetActor::GetPlotManager()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function PlotSystem.PlotRenderTargetActor.GetPlotManager");

	APlotRenderTargetActor_GetPlotManager_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function PlotSystem.PlotRenderTargetActor.CreatePlotCharacterImpl
// (Native, Event, Protected, BlueprintEvent)
// Parameters:
// class UPlotControlComponent*   PlotControlComponent           (Parm, ZeroConstructor, InstancedReference, IsPlainOldData)
// class ACharacter*              ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

class ACharacter* APlotRenderTargetActor::CreatePlotCharacterImpl(class UPlotControlComponent* PlotControlComponent)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function PlotSystem.PlotRenderTargetActor.CreatePlotCharacterImpl");

	APlotRenderTargetActor_CreatePlotCharacterImpl_Params params;
	params.PlotControlComponent = PlotControlComponent;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function PlotSystem.PlotRenderTargetActor.CreatePlotCharacter
// (Final, Native, Protected, BlueprintCallable)
// Parameters:
// class UPlotControlComponent*   PlotControlComponent           (Parm, ZeroConstructor, InstancedReference, IsPlainOldData)

void APlotRenderTargetActor::CreatePlotCharacter(class UPlotControlComponent* PlotControlComponent)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function PlotSystem.PlotRenderTargetActor.CreatePlotCharacter");

	APlotRenderTargetActor_CreatePlotCharacter_Params params;
	params.PlotControlComponent = PlotControlComponent;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function PlotSystem.PlotRenderTargetActor.CreatePlayerPlotCharacterImpl
// (Native, Event, Protected, BlueprintEvent)
// Parameters:
// class UPlayerPlotControlComponent* PlotControlComponent           (Parm, ZeroConstructor, InstancedReference, IsPlainOldData)
// class ACharacter*              ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

class ACharacter* APlotRenderTargetActor::CreatePlayerPlotCharacterImpl(class UPlayerPlotControlComponent* PlotControlComponent)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function PlotSystem.PlotRenderTargetActor.CreatePlayerPlotCharacterImpl");

	APlotRenderTargetActor_CreatePlayerPlotCharacterImpl_Params params;
	params.PlotControlComponent = PlotControlComponent;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


}

