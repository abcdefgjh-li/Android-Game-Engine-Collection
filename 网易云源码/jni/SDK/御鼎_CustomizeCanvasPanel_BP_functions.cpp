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

// Function CustomizeCanvasPanel_BP.CustomizeCanvasPanel_BP_C.SetItemTypeInt
// (Public, BlueprintCallable, BlueprintEvent)
// Parameters:
// int                            ItemTypeInt                    (BlueprintVisible, BlueprintReadOnly, Parm, ZeroConstructor, IsPlainOldData)

void UCustomizeCanvasPanel_BP_C::SetItemTypeInt(int ItemTypeInt)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function CustomizeCanvasPanel_BP.CustomizeCanvasPanel_BP_C.SetItemTypeInt");

	UCustomizeCanvasPanel_BP_C_SetItemTypeInt_Params params;
	params.ItemTypeInt = ItemTypeInt;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function CustomizeCanvasPanel_BP.CustomizeCanvasPanel_BP_C.GetItemTypeInt
// (Public, HasOutParms, BlueprintCallable, BlueprintEvent)
// Parameters:
// int                            ItemType                       (Parm, OutParm, ZeroConstructor, IsPlainOldData)

void UCustomizeCanvasPanel_BP_C::GetItemTypeInt(int* ItemType)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function CustomizeCanvasPanel_BP.CustomizeCanvasPanel_BP_C.GetItemTypeInt");

	UCustomizeCanvasPanel_BP_C_GetItemTypeInt_Params params;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	if (ItemType != nullptr)
		*ItemType = params.ItemType;
}


// Function CustomizeCanvasPanel_BP.CustomizeCanvasPanel_BP_C.GetElemTypeString
// (Public, HasOutParms, BlueprintCallable, BlueprintEvent)
// Parameters:
// struct FString                 Text                           (Parm, OutParm, ZeroConstructor)

void UCustomizeCanvasPanel_BP_C::GetElemTypeString(struct FString* Text)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function CustomizeCanvasPanel_BP.CustomizeCanvasPanel_BP_C.GetElemTypeString");

	UCustomizeCanvasPanel_BP_C_GetElemTypeString_Params params;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	if (Text != nullptr)
		*Text = params.Text;
}


// Function CustomizeCanvasPanel_BP.CustomizeCanvasPanel_BP_C.GetLayoutDataFromMySG
// (Public, HasOutParms, HasDefaults, BlueprintCallable, BlueprintEvent)
// Parameters:
// int                            fireMode                       (BlueprintVisible, BlueprintReadOnly, Parm, ZeroConstructor, IsPlainOldData)
// int                            LayoutIdx                      (BlueprintVisible, BlueprintReadOnly, Parm, ZeroConstructor, IsPlainOldData)
// struct FUIElemLayoutDetail     ReturnValue                    (Parm, OutParm, ReturnParm)

struct FUIElemLayoutDetail UCustomizeCanvasPanel_BP_C::GetLayoutDataFromMySG(int fireMode, int LayoutIdx)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function CustomizeCanvasPanel_BP.CustomizeCanvasPanel_BP_C.GetLayoutDataFromMySG");

	UCustomizeCanvasPanel_BP_C_GetLayoutDataFromMySG_Params params;
	params.fireMode = fireMode;
	params.LayoutIdx = LayoutIdx;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function CustomizeCanvasPanel_BP.CustomizeCanvasPanel_BP_C.GetCenterOffsetNew
// (Public, HasOutParms, HasDefaults, BlueprintCallable, BlueprintEvent)
// Parameters:
// struct FVector2D               TopLeft                        (BlueprintVisible, BlueprintReadOnly, Parm, IsPlainOldData)
// struct FVector2D               BottomRight                    (BlueprintVisible, BlueprintReadOnly, Parm, IsPlainOldData)
// struct FVector2D               NewParam1                      (Parm, OutParm, IsPlainOldData)
// struct FVector2D               NewParam2                      (Parm, OutParm, IsPlainOldData)

void UCustomizeCanvasPanel_BP_C::GetCenterOffsetNew(const struct FVector2D& TopLeft, const struct FVector2D& BottomRight, struct FVector2D* NewParam1, struct FVector2D* NewParam2)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function CustomizeCanvasPanel_BP.CustomizeCanvasPanel_BP_C.GetCenterOffsetNew");

	UCustomizeCanvasPanel_BP_C_GetCenterOffsetNew_Params params;
	params.TopLeft = TopLeft;
	params.BottomRight = BottomRight;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	if (NewParam1 != nullptr)
		*NewParam1 = params.NewParam1;
	if (NewParam2 != nullptr)
		*NewParam2 = params.NewParam2;
}


// Function CustomizeCanvasPanel_BP.CustomizeCanvasPanel_BP_C.CalLimitPosNew
// (Public, HasDefaults, BlueprintCallable, BlueprintEvent)

void UCustomizeCanvasPanel_BP_C::CalLimitPosNew()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function CustomizeCanvasPanel_BP.CustomizeCanvasPanel_BP_C.CalLimitPosNew");

	UCustomizeCanvasPanel_BP_C_CalLimitPosNew_Params params;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function CustomizeCanvasPanel_BP.CustomizeCanvasPanel_BP_C.ApplyClassicOriginLayout
// (Public, BlueprintCallable, BlueprintEvent)
// Parameters:
// struct FUIElemLayoutDetail     OriginData                     (BlueprintVisible, BlueprintReadOnly, Parm)

void UCustomizeCanvasPanel_BP_C::ApplyClassicOriginLayout(const struct FUIElemLayoutDetail& OriginData)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function CustomizeCanvasPanel_BP.CustomizeCanvasPanel_BP_C.ApplyClassicOriginLayout");

	UCustomizeCanvasPanel_BP_C_ApplyClassicOriginLayout_Params params;
	params.OriginData = OriginData;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function CustomizeCanvasPanel_BP.CustomizeCanvasPanel_BP_C.ApplyClassicDefaultLayout
// (Public, HasDefaults, BlueprintCallable, BlueprintEvent)
// Parameters:
// struct FCustomizePanelInitLayoutData InitData                       (BlueprintVisible, BlueprintReadOnly, Parm)

void UCustomizeCanvasPanel_BP_C::ApplyClassicDefaultLayout(const struct FCustomizePanelInitLayoutData& InitData)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function CustomizeCanvasPanel_BP.CustomizeCanvasPanel_BP_C.ApplyClassicDefaultLayout");

	UCustomizeCanvasPanel_BP_C_ApplyClassicDefaultLayout_Params params;
	params.InitData = InitData;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function CustomizeCanvasPanel_BP.CustomizeCanvasPanel_BP_C.ReInitLayoutData
// (Public, HasDefaults, BlueprintCallable, BlueprintEvent)
// Parameters:
// struct FCustomizePanelInitLayoutData InitData                       (BlueprintVisible, BlueprintReadOnly, Parm)
// int                            LayoutIndex                    (BlueprintVisible, BlueprintReadOnly, Parm, ZeroConstructor, IsPlainOldData)

void UCustomizeCanvasPanel_BP_C::ReInitLayoutData(const struct FCustomizePanelInitLayoutData& InitData, int LayoutIndex)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function CustomizeCanvasPanel_BP.CustomizeCanvasPanel_BP_C.ReInitLayoutData");

	UCustomizeCanvasPanel_BP_C_ReInitLayoutData_Params params;
	params.InitData = InitData;
	params.LayoutIndex = LayoutIndex;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function CustomizeCanvasPanel_BP.CustomizeCanvasPanel_BP_C.AddWidget
// (Public, HasOutParms, BlueprintCallable, BlueprintEvent)
// Parameters:
// class UWidget*                 Widget                         (BlueprintVisible, BlueprintReadOnly, Parm, ZeroConstructor, IsPlainOldData)
// class UPanelSlot*              PanelSlot                      (Parm, OutParm, ZeroConstructor, IsPlainOldData)

void UCustomizeCanvasPanel_BP_C::AddWidget(class UWidget* Widget, class UPanelSlot** PanelSlot)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function CustomizeCanvasPanel_BP.CustomizeCanvasPanel_BP_C.AddWidget");

	UCustomizeCanvasPanel_BP_C_AddWidget_Params params;
	params.Widget = Widget;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	if (PanelSlot != nullptr)
		*PanelSlot = params.PanelSlot;
}


// Function CustomizeCanvasPanel_BP.CustomizeCanvasPanel_BP_C.SetIsGroup
// (Public, BlueprintCallable, BlueprintEvent)
// Parameters:
// bool                           IsGroup                        (BlueprintVisible, BlueprintReadOnly, Parm, ZeroConstructor, IsPlainOldData)

void UCustomizeCanvasPanel_BP_C::SetIsGroup(bool IsGroup)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function CustomizeCanvasPanel_BP.CustomizeCanvasPanel_BP_C.SetIsGroup");

	UCustomizeCanvasPanel_BP_C_SetIsGroup_Params params;
	params.IsGroup = IsGroup;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function CustomizeCanvasPanel_BP.CustomizeCanvasPanel_BP_C.GetType
// (Event, Public, HasOutParms, BlueprintCallable, BlueprintEvent)
// Parameters:
// int                            ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

int UCustomizeCanvasPanel_BP_C::GetType()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function CustomizeCanvasPanel_BP.CustomizeCanvasPanel_BP_C.GetType");

	UCustomizeCanvasPanel_BP_C_GetType_Params params;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function CustomizeCanvasPanel_BP.CustomizeCanvasPanel_BP_C.ApplySpecialInvalidState
// (Public, BlueprintCallable, BlueprintEvent)
// Parameters:
// int                            fireMode                       (BlueprintVisible, BlueprintReadOnly, Parm, ZeroConstructor, IsPlainOldData)
// int                            LayoutIndex                    (BlueprintVisible, BlueprintReadOnly, Parm, ZeroConstructor, IsPlainOldData)

void UCustomizeCanvasPanel_BP_C::ApplySpecialInvalidState(int fireMode, int LayoutIndex)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function CustomizeCanvasPanel_BP.CustomizeCanvasPanel_BP_C.ApplySpecialInvalidState");

	UCustomizeCanvasPanel_BP_C_ApplySpecialInvalidState_Params params;
	params.fireMode = fireMode;
	params.LayoutIndex = LayoutIndex;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function CustomizeCanvasPanel_BP.CustomizeCanvasPanel_BP_C.SetSettingConfigRef
// (Public, BlueprintCallable, BlueprintEvent)
// Parameters:
// class USettingConfig_C*        SettingConfig                  (BlueprintVisible, BlueprintReadOnly, Parm, ZeroConstructor, IsPlainOldData)

void UCustomizeCanvasPanel_BP_C::SetSettingConfigRef(class USettingConfig_C* SettingConfig)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function CustomizeCanvasPanel_BP.CustomizeCanvasPanel_BP_C.SetSettingConfigRef");

	UCustomizeCanvasPanel_BP_C_SetSettingConfigRef_Params params;
	params.SettingConfig = SettingConfig;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function CustomizeCanvasPanel_BP.CustomizeCanvasPanel_BP_C.SetPromoteInvalidType
// (Public, HasOutParms, BlueprintCallable, BlueprintEvent)
// Parameters:
// TMap<TEnumAsByte<EBP_UIENUM_UIElemTypes>, int> PromoteInvalidType             (BlueprintVisible, BlueprintReadOnly, Parm, OutParm, ZeroConstructor, ReferenceParm)

void UCustomizeCanvasPanel_BP_C::SetPromoteInvalidType(TMap<TEnumAsByte<EBP_UIENUM_UIElemTypes>, int>* PromoteInvalidType)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function CustomizeCanvasPanel_BP.CustomizeCanvasPanel_BP_C.SetPromoteInvalidType");

	UCustomizeCanvasPanel_BP_C_SetPromoteInvalidType_Params params;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	if (PromoteInvalidType != nullptr)
		*PromoteInvalidType = params.PromoteInvalidType;
}


// Function CustomizeCanvasPanel_BP.CustomizeCanvasPanel_BP_C.IsMatchPromoteInvalid
// (Public, HasOutParms, BlueprintCallable, BlueprintEvent, BlueprintPure)
// Parameters:
// int                            LayoutIdx                      (BlueprintVisible, BlueprintReadOnly, Parm, ZeroConstructor, IsPlainOldData)
// bool                           Match                          (Parm, OutParm, ZeroConstructor, IsPlainOldData)

void UCustomizeCanvasPanel_BP_C::IsMatchPromoteInvalid(int LayoutIdx, bool* Match)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function CustomizeCanvasPanel_BP.CustomizeCanvasPanel_BP_C.IsMatchPromoteInvalid");

	UCustomizeCanvasPanel_BP_C_IsMatchPromoteInvalid_Params params;
	params.LayoutIdx = LayoutIdx;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	if (Match != nullptr)
		*Match = params.Match;
}


// Function CustomizeCanvasPanel_BP.CustomizeCanvasPanel_BP_C.InitInvalidPromoteBySettingConfig
// (Public, BlueprintCallable, BlueprintEvent)

void UCustomizeCanvasPanel_BP_C::InitInvalidPromoteBySettingConfig()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function CustomizeCanvasPanel_BP.CustomizeCanvasPanel_BP_C.InitInvalidPromoteBySettingConfig");

	UCustomizeCanvasPanel_BP_C_InitInvalidPromoteBySettingConfig_Params params;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function CustomizeCanvasPanel_BP.CustomizeCanvasPanel_BP_C.GetPreviewInvalidState
// (Public, HasOutParms, BlueprintCallable, BlueprintEvent)
// Parameters:
// class UBP_SAVEGAME_UIElemLayout_C* SaveGame                       (BlueprintVisible, BlueprintReadOnly, Parm, ZeroConstructor, IsPlainOldData)
// int                            fireMode                       (BlueprintVisible, BlueprintReadOnly, Parm, ZeroConstructor, IsPlainOldData)
// bool                           NewParam                       (Parm, OutParm, ZeroConstructor, IsPlainOldData)

void UCustomizeCanvasPanel_BP_C::GetPreviewInvalidState(class UBP_SAVEGAME_UIElemLayout_C* SaveGame, int fireMode, bool* NewParam)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function CustomizeCanvasPanel_BP.CustomizeCanvasPanel_BP_C.GetPreviewInvalidState");

	UCustomizeCanvasPanel_BP_C_GetPreviewInvalidState_Params params;
	params.SaveGame = SaveGame;
	params.fireMode = fireMode;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	if (NewParam != nullptr)
		*NewParam = params.NewParam;
}


// Function CustomizeCanvasPanel_BP.CustomizeCanvasPanel_BP_C.GetPreviewLayoutData
// (Public, HasOutParms, HasDefaults, BlueprintCallable, BlueprintEvent)
// Parameters:
// class UBP_SAVEGAME_UIElemLayout_C* SaveGame                       (BlueprintVisible, BlueprintReadOnly, Parm, ZeroConstructor, IsPlainOldData)
// int                            fireMode                       (BlueprintVisible, BlueprintReadOnly, Parm, ZeroConstructor, IsPlainOldData)
// struct FUIElemLayoutDetail     NewParam                       (Parm, OutParm)

void UCustomizeCanvasPanel_BP_C::GetPreviewLayoutData(class UBP_SAVEGAME_UIElemLayout_C* SaveGame, int fireMode, struct FUIElemLayoutDetail* NewParam)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function CustomizeCanvasPanel_BP.CustomizeCanvasPanel_BP_C.GetPreviewLayoutData");

	UCustomizeCanvasPanel_BP_C_GetPreviewLayoutData_Params params;
	params.SaveGame = SaveGame;
	params.fireMode = fireMode;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	if (NewParam != nullptr)
		*NewParam = params.NewParam;
}


// Function CustomizeCanvasPanel_BP.CustomizeCanvasPanel_BP_C.PreviewInvalidState
// (Public, BlueprintCallable, BlueprintEvent)
// Parameters:
// class UBP_SAVEGAME_UIElemLayout_C* SaveGame                       (BlueprintVisible, BlueprintReadOnly, Parm, ZeroConstructor, IsPlainOldData)
// int                            fireMode                       (BlueprintVisible, BlueprintReadOnly, Parm, ZeroConstructor, IsPlainOldData)

void UCustomizeCanvasPanel_BP_C::PreviewInvalidState(class UBP_SAVEGAME_UIElemLayout_C* SaveGame, int fireMode)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function CustomizeCanvasPanel_BP.CustomizeCanvasPanel_BP_C.PreviewInvalidState");

	UCustomizeCanvasPanel_BP_C_PreviewInvalidState_Params params;
	params.SaveGame = SaveGame;
	params.fireMode = fireMode;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function CustomizeCanvasPanel_BP.CustomizeCanvasPanel_BP_C.PreviewLayout
// (Public, HasDefaults, BlueprintCallable, BlueprintEvent)
// Parameters:
// class UBP_SAVEGAME_UIElemLayout_C* SaveGame                       (BlueprintVisible, BlueprintReadOnly, Parm, ZeroConstructor, IsPlainOldData)
// int                            fireMode                       (BlueprintVisible, BlueprintReadOnly, Parm, ZeroConstructor, IsPlainOldData)

void UCustomizeCanvasPanel_BP_C::PreviewLayout(class UBP_SAVEGAME_UIElemLayout_C* SaveGame, int fireMode)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function CustomizeCanvasPanel_BP.CustomizeCanvasPanel_BP_C.PreviewLayout");

	UCustomizeCanvasPanel_BP_C_PreviewLayout_Params params;
	params.SaveGame = SaveGame;
	params.fireMode = fireMode;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function CustomizeCanvasPanel_BP.CustomizeCanvasPanel_BP_C.PreviewCustomSetting
// (Public, BlueprintCallable, BlueprintEvent)
// Parameters:
// class UBP_SAVEGAME_UIElemLayout_C* SaveGame                       (BlueprintVisible, BlueprintReadOnly, Parm, ZeroConstructor, IsPlainOldData)
// int                            fireMode                       (BlueprintVisible, BlueprintReadOnly, Parm, ZeroConstructor, IsPlainOldData)

void UCustomizeCanvasPanel_BP_C::PreviewCustomSetting(class UBP_SAVEGAME_UIElemLayout_C* SaveGame, int fireMode)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function CustomizeCanvasPanel_BP.CustomizeCanvasPanel_BP_C.PreviewCustomSetting");

	UCustomizeCanvasPanel_BP_C_PreviewCustomSetting_Params params;
	params.SaveGame = SaveGame;
	params.fireMode = fireMode;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function CustomizeCanvasPanel_BP.CustomizeCanvasPanel_BP_C.GetDefaultWidgetData
// (Public, HasOutParms, HasDefaults, BlueprintCallable, BlueprintEvent)
// Parameters:
// struct FBP_STRUCT_UIElemLayoutDetail NewParam                       (Parm, OutParm)

void UCustomizeCanvasPanel_BP_C::GetDefaultWidgetData(struct FBP_STRUCT_UIElemLayoutDetail* NewParam)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function CustomizeCanvasPanel_BP.CustomizeCanvasPanel_BP_C.GetDefaultWidgetData");

	UCustomizeCanvasPanel_BP_C_GetDefaultWidgetData_Params params;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	if (NewParam != nullptr)
		*NewParam = params.NewParam;
}


// Function CustomizeCanvasPanel_BP.CustomizeCanvasPanel_BP_C.GetOpactity
// (Public, HasOutParms, HasDefaults, BlueprintCallable, BlueprintEvent, BlueprintPure)
// Parameters:
// float                          NewParam                       (Parm, OutParm, ZeroConstructor, IsPlainOldData)

void UCustomizeCanvasPanel_BP_C::GetOpactity(float* NewParam)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function CustomizeCanvasPanel_BP.CustomizeCanvasPanel_BP_C.GetOpactity");

	UCustomizeCanvasPanel_BP_C_GetOpactity_Params params;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	if (NewParam != nullptr)
		*NewParam = params.NewParam;
}


// Function CustomizeCanvasPanel_BP.CustomizeCanvasPanel_BP_C.GetScale
// (Public, HasOutParms, HasDefaults, BlueprintCallable, BlueprintEvent, BlueprintPure)
// Parameters:
// float                          NewParam                       (Parm, OutParm, ZeroConstructor, IsPlainOldData)

void UCustomizeCanvasPanel_BP_C::GetScale(float* NewParam)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function CustomizeCanvasPanel_BP.CustomizeCanvasPanel_BP_C.GetScale");

	UCustomizeCanvasPanel_BP_C_GetScale_Params params;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	if (NewParam != nullptr)
		*NewParam = params.NewParam;
}


// Function CustomizeCanvasPanel_BP.CustomizeCanvasPanel_BP_C.HasInvalidMark
// (Public, HasOutParms, BlueprintCallable, BlueprintEvent)
// Parameters:
// bool                           NewParam                       (Parm, OutParm, ZeroConstructor, IsPlainOldData)

void UCustomizeCanvasPanel_BP_C::HasInvalidMark(bool* NewParam)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function CustomizeCanvasPanel_BP.CustomizeCanvasPanel_BP_C.HasInvalidMark");

	UCustomizeCanvasPanel_BP_C_HasInvalidMark_Params params;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	if (NewParam != nullptr)
		*NewParam = params.NewParam;
}


// Function CustomizeCanvasPanel_BP.CustomizeCanvasPanel_BP_C.BpApplyDefaultSetting
// (Public, BlueprintCallable, BlueprintEvent)

void UCustomizeCanvasPanel_BP_C::BpApplyDefaultSetting()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function CustomizeCanvasPanel_BP.CustomizeCanvasPanel_BP_C.BpApplyDefaultSetting");

	UCustomizeCanvasPanel_BP_C_BpApplyDefaultSetting_Params params;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function CustomizeCanvasPanel_BP.CustomizeCanvasPanel_BP_C.GetCenterOffset
// (Public, HasOutParms, HasDefaults, BlueprintCallable, BlueprintEvent)
// Parameters:
// struct FVector2D               TopLeft                        (BlueprintVisible, BlueprintReadOnly, Parm, IsPlainOldData)
// struct FVector2D               BottomRight                    (BlueprintVisible, BlueprintReadOnly, Parm, IsPlainOldData)
// struct FVector2D               NewParam1                      (Parm, OutParm, IsPlainOldData)
// struct FVector2D               NewParam2                      (Parm, OutParm, IsPlainOldData)

void UCustomizeCanvasPanel_BP_C::GetCenterOffset(const struct FVector2D& TopLeft, const struct FVector2D& BottomRight, struct FVector2D* NewParam1, struct FVector2D* NewParam2)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function CustomizeCanvasPanel_BP.CustomizeCanvasPanel_BP_C.GetCenterOffset");

	UCustomizeCanvasPanel_BP_C_GetCenterOffset_Params params;
	params.TopLeft = TopLeft;
	params.BottomRight = BottomRight;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	if (NewParam1 != nullptr)
		*NewParam1 = params.NewParam1;
	if (NewParam2 != nullptr)
		*NewParam2 = params.NewParam2;
}


// Function CustomizeCanvasPanel_BP.CustomizeCanvasPanel_BP_C.GetScreenCoor
// (Public, HasOutParms, HasDefaults, BlueprintCallable, BlueprintEvent)
// Parameters:
// struct FVector2D               NewParam                       (Parm, OutParm, IsPlainOldData)
// struct FVector2D               NewParam1                      (Parm, OutParm, IsPlainOldData)

void UCustomizeCanvasPanel_BP_C::GetScreenCoor(struct FVector2D* NewParam, struct FVector2D* NewParam1)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function CustomizeCanvasPanel_BP.CustomizeCanvasPanel_BP_C.GetScreenCoor");

	UCustomizeCanvasPanel_BP_C_GetScreenCoor_Params params;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	if (NewParam != nullptr)
		*NewParam = params.NewParam;
	if (NewParam1 != nullptr)
		*NewParam1 = params.NewParam1;
}


// Function CustomizeCanvasPanel_BP.CustomizeCanvasPanel_BP_C.GetCustomPanelByType
// (Public, HasOutParms, BlueprintCallable, BlueprintEvent)
// Parameters:
// TEnumAsByte<EBP_UIENUM_UIElemTypes> NewParam                       (BlueprintVisible, BlueprintReadOnly, Parm, ZeroConstructor, IsPlainOldData)
// class UCustomizeCanvasPanel_BP_C* NewParam1                      (Parm, OutParm, ZeroConstructor, IsPlainOldData)

void UCustomizeCanvasPanel_BP_C::GetCustomPanelByType(TEnumAsByte<EBP_UIENUM_UIElemTypes> NewParam, class UCustomizeCanvasPanel_BP_C** NewParam1)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function CustomizeCanvasPanel_BP.CustomizeCanvasPanel_BP_C.GetCustomPanelByType");

	UCustomizeCanvasPanel_BP_C_GetCustomPanelByType_Params params;
	params.NewParam = NewParam;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	if (NewParam1 != nullptr)
		*NewParam1 = params.NewParam1;
}


// Function CustomizeCanvasPanel_BP.CustomizeCanvasPanel_BP_C.SetAllCustomPanelList
// (Public, HasOutParms, BlueprintCallable, BlueprintEvent)
// Parameters:
// TMap<TEnumAsByte<EBP_UIENUM_UIElemTypes>, class UCustomizeCanvasPanel_BP_C*> NewParam                       (BlueprintVisible, BlueprintReadOnly, Parm, OutParm, ZeroConstructor, ReferenceParm)

void UCustomizeCanvasPanel_BP_C::SetAllCustomPanelList(TMap<TEnumAsByte<EBP_UIENUM_UIElemTypes>, class UCustomizeCanvasPanel_BP_C*>* NewParam)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function CustomizeCanvasPanel_BP.CustomizeCanvasPanel_BP_C.SetAllCustomPanelList");

	UCustomizeCanvasPanel_BP_C_SetAllCustomPanelList_Params params;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	if (NewParam != nullptr)
		*NewParam = params.NewParam;
}


// Function CustomizeCanvasPanel_BP.CustomizeCanvasPanel_BP_C.CalLimitPos
// (Public, HasDefaults, BlueprintCallable, BlueprintEvent)

void UCustomizeCanvasPanel_BP_C::CalLimitPos()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function CustomizeCanvasPanel_BP.CustomizeCanvasPanel_BP_C.CalLimitPos");

	UCustomizeCanvasPanel_BP_C_CalLimitPos_Params params;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function CustomizeCanvasPanel_BP.CustomizeCanvasPanel_BP_C.GetCurrentZOrder
// (Public, HasOutParms, BlueprintCallable, BlueprintEvent)
// Parameters:
// int                            NewParam                       (Parm, OutParm, ZeroConstructor, IsPlainOldData)

void UCustomizeCanvasPanel_BP_C::GetCurrentZOrder(int* NewParam)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function CustomizeCanvasPanel_BP.CustomizeCanvasPanel_BP_C.GetCurrentZOrder");

	UCustomizeCanvasPanel_BP_C_GetCurrentZOrder_Params params;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	if (NewParam != nullptr)
		*NewParam = params.NewParam;
}


// Function CustomizeCanvasPanel_BP.CustomizeCanvasPanel_BP_C.IsPosIn
// (Public, HasOutParms, HasDefaults, BlueprintCallable, BlueprintEvent)
// Parameters:
// struct FVector2D               NewParam                       (BlueprintVisible, BlueprintReadOnly, Parm, IsPlainOldData)
// bool                           NewParam1                      (Parm, OutParm, ZeroConstructor, IsPlainOldData)

void UCustomizeCanvasPanel_BP_C::IsPosIn(const struct FVector2D& NewParam, bool* NewParam1)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function CustomizeCanvasPanel_BP.CustomizeCanvasPanel_BP_C.IsPosIn");

	UCustomizeCanvasPanel_BP_C_IsPosIn_Params params;
	params.NewParam = NewParam;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	if (NewParam1 != nullptr)
		*NewParam1 = params.NewParam1;
}


// Function CustomizeCanvasPanel_BP.CustomizeCanvasPanel_BP_C.ApplyDefaultSetting
// (Public, HasDefaults, BlueprintCallable, BlueprintEvent)

void UCustomizeCanvasPanel_BP_C::ApplyDefaultSetting()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function CustomizeCanvasPanel_BP.CustomizeCanvasPanel_BP_C.ApplyDefaultSetting");

	UCustomizeCanvasPanel_BP_C_ApplyDefaultSetting_Params params;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function CustomizeCanvasPanel_BP.CustomizeCanvasPanel_BP_C.ChangePos
// (Public, HasDefaults, BlueprintCallable, BlueprintEvent)
// Parameters:
// struct FVector2D               NewParam                       (BlueprintVisible, BlueprintReadOnly, Parm, IsPlainOldData)

void UCustomizeCanvasPanel_BP_C::ChangePos(const struct FVector2D& NewParam)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function CustomizeCanvasPanel_BP.CustomizeCanvasPanel_BP_C.ChangePos");

	UCustomizeCanvasPanel_BP_C_ChangePos_Params params;
	params.NewParam = NewParam;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function CustomizeCanvasPanel_BP.CustomizeCanvasPanel_BP_C.ChangeOpacity
// (Public, HasDefaults, BlueprintCallable, BlueprintEvent)
// Parameters:
// float                          NewParam                       (BlueprintVisible, BlueprintReadOnly, Parm, ZeroConstructor, IsPlainOldData)

void UCustomizeCanvasPanel_BP_C::ChangeOpacity(float NewParam)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function CustomizeCanvasPanel_BP.CustomizeCanvasPanel_BP_C.ChangeOpacity");

	UCustomizeCanvasPanel_BP_C_ChangeOpacity_Params params;
	params.NewParam = NewParam;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function CustomizeCanvasPanel_BP.CustomizeCanvasPanel_BP_C.ChangeScale
// (Public, HasDefaults, BlueprintCallable, BlueprintEvent)
// Parameters:
// float                          NewParam                       (BlueprintVisible, BlueprintReadOnly, Parm, ZeroConstructor, IsPlainOldData)

void UCustomizeCanvasPanel_BP_C::ChangeScale(float NewParam)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function CustomizeCanvasPanel_BP.CustomizeCanvasPanel_BP_C.ChangeScale");

	UCustomizeCanvasPanel_BP_C_ChangeScale_Params params;
	params.NewParam = NewParam;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function CustomizeCanvasPanel_BP.CustomizeCanvasPanel_BP_C.ApplyInvalidState
// (Public, BlueprintCallable, BlueprintEvent)
// Parameters:
// int                            fireMode                       (BlueprintVisible, BlueprintReadOnly, Parm, ZeroConstructor, IsPlainOldData)
// int                            LayouIdx                       (BlueprintVisible, BlueprintReadOnly, Parm, ZeroConstructor, IsPlainOldData)

void UCustomizeCanvasPanel_BP_C::ApplyInvalidState(int fireMode, int LayouIdx)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function CustomizeCanvasPanel_BP.CustomizeCanvasPanel_BP_C.ApplyInvalidState");

	UCustomizeCanvasPanel_BP_C_ApplyInvalidState_Params params;
	params.fireMode = fireMode;
	params.LayouIdx = LayouIdx;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function CustomizeCanvasPanel_BP.CustomizeCanvasPanel_BP_C.ApplyCustomSetting
// (Public, BlueprintCallable, BlueprintEvent)
// Parameters:
// int                            fireMode                       (BlueprintVisible, BlueprintReadOnly, Parm, ZeroConstructor, IsPlainOldData)
// int                            LayoutIdx                      (BlueprintVisible, BlueprintReadOnly, Parm, ZeroConstructor, IsPlainOldData)

void UCustomizeCanvasPanel_BP_C::ApplyCustomSetting(int fireMode, int LayoutIdx)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function CustomizeCanvasPanel_BP.CustomizeCanvasPanel_BP_C.ApplyCustomSetting");

	UCustomizeCanvasPanel_BP_C_ApplyCustomSetting_Params params;
	params.fireMode = fireMode;
	params.LayoutIdx = LayoutIdx;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function CustomizeCanvasPanel_BP.CustomizeCanvasPanel_BP_C.InitCustomPanel
// (Public, HasDefaults, BlueprintCallable, BlueprintEvent)

void UCustomizeCanvasPanel_BP_C::InitCustomPanel()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function CustomizeCanvasPanel_BP.CustomizeCanvasPanel_BP_C.InitCustomPanel");

	UCustomizeCanvasPanel_BP_C_InitCustomPanel_Params params;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function CustomizeCanvasPanel_BP.CustomizeCanvasPanel_BP_C.GetWidgetByName
// (Public, HasOutParms, BlueprintCallable, BlueprintEvent)
// Parameters:
// struct FString                 NewParam                       (BlueprintVisible, BlueprintReadOnly, Parm, ZeroConstructor)
// class UWidget*                 NewParam1                      (Parm, OutParm, ZeroConstructor, IsPlainOldData)

void UCustomizeCanvasPanel_BP_C::GetWidgetByName(const struct FString& NewParam, class UWidget** NewParam1)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function CustomizeCanvasPanel_BP.CustomizeCanvasPanel_BP_C.GetWidgetByName");

	UCustomizeCanvasPanel_BP_C_GetWidgetByName_Params params;
	params.NewParam = NewParam;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	if (NewParam1 != nullptr)
		*NewParam1 = params.NewParam1;
}


// Function CustomizeCanvasPanel_BP.CustomizeCanvasPanel_BP_C.SetInvalid
// (Public, BlueprintCallable, BlueprintEvent)
// Parameters:
// bool                           Invalid                        (BlueprintVisible, BlueprintReadOnly, Parm, ZeroConstructor, IsPlainOldData)

void UCustomizeCanvasPanel_BP_C::SetInvalid(bool Invalid)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function CustomizeCanvasPanel_BP.CustomizeCanvasPanel_BP_C.SetInvalid");

	UCustomizeCanvasPanel_BP_C_SetInvalid_Params params;
	params.Invalid = Invalid;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function CustomizeCanvasPanel_BP.CustomizeCanvasPanel_BP_C.SetSelected
// (Public, BlueprintCallable, BlueprintEvent)
// Parameters:
// bool                           Selected                       (BlueprintVisible, BlueprintReadOnly, Parm, ZeroConstructor, IsPlainOldData)

void UCustomizeCanvasPanel_BP_C::SetSelected(bool Selected)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function CustomizeCanvasPanel_BP.CustomizeCanvasPanel_BP_C.SetSelected");

	UCustomizeCanvasPanel_BP_C_SetSelected_Params params;
	params.Selected = Selected;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function CustomizeCanvasPanel_BP.CustomizeCanvasPanel_BP_C.ConvertRatio2Pos
// (Public, HasOutParms, HasDefaults, BlueprintCallable, BlueprintEvent)
// Parameters:
// struct FVector2D               Ratio                          (BlueprintVisible, BlueprintReadOnly, Parm, IsPlainOldData)
// struct FVector2D               Pos                            (Parm, OutParm, IsPlainOldData)

void UCustomizeCanvasPanel_BP_C::ConvertRatio2Pos(const struct FVector2D& Ratio, struct FVector2D* Pos)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function CustomizeCanvasPanel_BP.CustomizeCanvasPanel_BP_C.ConvertRatio2Pos");

	UCustomizeCanvasPanel_BP_C_ConvertRatio2Pos_Params params;
	params.Ratio = Ratio;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	if (Pos != nullptr)
		*Pos = params.Pos;
}


// Function CustomizeCanvasPanel_BP.CustomizeCanvasPanel_BP_C.ConvertPos2Ratio
// (Public, HasOutParms, HasDefaults, BlueprintCallable, BlueprintEvent)
// Parameters:
// struct FVector2D               Pos                            (BlueprintVisible, BlueprintReadOnly, Parm, IsPlainOldData)
// struct FVector2D               Ratio                          (Parm, OutParm, IsPlainOldData)

void UCustomizeCanvasPanel_BP_C::ConvertPos2Ratio(const struct FVector2D& Pos, struct FVector2D* Ratio)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function CustomizeCanvasPanel_BP.CustomizeCanvasPanel_BP_C.ConvertPos2Ratio");

	UCustomizeCanvasPanel_BP_C_ConvertPos2Ratio_Params params;
	params.Pos = Pos;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	if (Ratio != nullptr)
		*Ratio = params.Ratio;
}


// Function CustomizeCanvasPanel_BP.CustomizeCanvasPanel_BP_C.BPInitLayoutData
// (Public, HasDefaults, BlueprintCallable, BlueprintEvent)

void UCustomizeCanvasPanel_BP_C::BPInitLayoutData()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function CustomizeCanvasPanel_BP.CustomizeCanvasPanel_BP_C.BPInitLayoutData");

	UCustomizeCanvasPanel_BP_C_BPInitLayoutData_Params params;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function CustomizeCanvasPanel_BP.CustomizeCanvasPanel_BP_C.BPApplyLayoutData
// (Public, BlueprintCallable, BlueprintEvent)
// Parameters:
// int                            fireMode                       (BlueprintVisible, BlueprintReadOnly, Parm, ZeroConstructor, IsPlainOldData)
// int                            LayoutIdx                      (BlueprintVisible, BlueprintReadOnly, Parm, ZeroConstructor, IsPlainOldData)

void UCustomizeCanvasPanel_BP_C::BPApplyLayoutData(int fireMode, int LayoutIdx)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function CustomizeCanvasPanel_BP.CustomizeCanvasPanel_BP_C.BPApplyLayoutData");

	UCustomizeCanvasPanel_BP_C_BPApplyLayoutData_Params params;
	params.fireMode = fireMode;
	params.LayoutIdx = LayoutIdx;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function CustomizeCanvasPanel_BP.CustomizeCanvasPanel_BP_C.GetWidgetData
// (Public, HasOutParms, HasDefaults, BlueprintCallable, BlueprintEvent)
// Parameters:
// struct FBP_STRUCT_UIElemLayoutDetail rlt                            (Parm, OutParm)

void UCustomizeCanvasPanel_BP_C::GetWidgetData(struct FBP_STRUCT_UIElemLayoutDetail* rlt)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function CustomizeCanvasPanel_BP.CustomizeCanvasPanel_BP_C.GetWidgetData");

	UCustomizeCanvasPanel_BP_C_GetWidgetData_Params params;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	if (rlt != nullptr)
		*rlt = params.rlt;
}


// Function CustomizeCanvasPanel_BP.CustomizeCanvasPanel_BP_C.GetLayoutDataFromSG
// (Event, Public, HasOutParms, HasDefaults, BlueprintCallable, BlueprintEvent)
// Parameters:
// int*                           fireMode                       (BlueprintVisible, BlueprintReadOnly, Parm, ZeroConstructor, IsPlainOldData)
// int*                           LayoutIdx                      (BlueprintVisible, BlueprintReadOnly, Parm, ZeroConstructor, IsPlainOldData)
// struct FUIElemLayoutDetail     ReturnValue                    (Parm, OutParm, ReturnParm)

struct FUIElemLayoutDetail UCustomizeCanvasPanel_BP_C::GetLayoutDataFromSG(int* fireMode, int* LayoutIdx)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function CustomizeCanvasPanel_BP.CustomizeCanvasPanel_BP_C.GetLayoutDataFromSG");

	UCustomizeCanvasPanel_BP_C_GetLayoutDataFromSG_Params params;
	params.fireMode = fireMode;
	params.LayoutIdx = LayoutIdx;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function CustomizeCanvasPanel_BP.CustomizeCanvasPanel_BP_C.GetDetailInfoFromSG
// (Event, Public, HasOutParms, HasDefaults, BlueprintCallable, BlueprintEvent)
// Parameters:
// class USaveGame**              pSaveGame                      (BlueprintVisible, BlueprintReadOnly, Parm, ZeroConstructor, IsPlainOldData)
// int*                           CrtUseIndex                    (BlueprintVisible, BlueprintReadOnly, Parm, ZeroConstructor, IsPlainOldData)
// struct FUIElemLayoutDetail     LayoutDetail                   (Parm, OutParm)
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool UCustomizeCanvasPanel_BP_C::GetDetailInfoFromSG(class USaveGame** pSaveGame, int* CrtUseIndex, struct FUIElemLayoutDetail* LayoutDetail)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function CustomizeCanvasPanel_BP.CustomizeCanvasPanel_BP_C.GetDetailInfoFromSG");

	UCustomizeCanvasPanel_BP_C_GetDetailInfoFromSG_Params params;
	params.pSaveGame = pSaveGame;
	params.CrtUseIndex = CrtUseIndex;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	if (LayoutDetail != nullptr)
		*LayoutDetail = params.LayoutDetail;

	return params.ReturnValue;
}


}

