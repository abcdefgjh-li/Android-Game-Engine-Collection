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

// Function GlobalBattleUIFunctionLibrary.GlobalBattleUIFunctionLibrary_C.PCLeftMenuEnterOrLeaveState
// (Static, Public, HasDefaults, BlueprintCallable, BlueprintEvent)
// Parameters:
// bool                           IsEnter                        (BlueprintVisible, BlueprintReadOnly, Parm, ZeroConstructor, IsPlainOldData)
// struct FString                 Type                           (BlueprintVisible, BlueprintReadOnly, Parm, ZeroConstructor)
// struct FString                 SubType                        (BlueprintVisible, BlueprintReadOnly, Parm, ZeroConstructor)
// class UObject*                 __WorldContext                 (BlueprintVisible, BlueprintReadOnly, Parm, ZeroConstructor, IsPlainOldData)

void UGlobalBattleUIFunctionLibrary_C::PCLeftMenuEnterOrLeaveState(bool IsEnter, const struct FString& Type, const struct FString& SubType, class UObject* __WorldContext)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function GlobalBattleUIFunctionLibrary.GlobalBattleUIFunctionLibrary_C.PCLeftMenuEnterOrLeaveState");

	UGlobalBattleUIFunctionLibrary_C_PCLeftMenuEnterOrLeaveState_Params params;
	params.IsEnter = IsEnter;
	params.Type = Type;
	params.SubType = SubType;
	params.__WorldContext = __WorldContext;

	auto flags = pFunc->FunctionFlags;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function GlobalBattleUIFunctionLibrary.GlobalBattleUIFunctionLibrary_C.IsPCPureType
// (Static, Public, HasOutParms, BlueprintCallable, BlueprintEvent, BlueprintPure)
// Parameters:
// bool                           IsNotJudgingByMode             (BlueprintVisible, BlueprintReadOnly, Parm, ZeroConstructor, IsPlainOldData)
// class UObject*                 __WorldContext                 (BlueprintVisible, BlueprintReadOnly, Parm, ZeroConstructor, IsPlainOldData)
// bool                           Result                         (Parm, OutParm, ZeroConstructor, IsPlainOldData)

void UGlobalBattleUIFunctionLibrary_C::IsPCPureType(bool IsNotJudgingByMode, class UObject* __WorldContext, bool* Result)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function GlobalBattleUIFunctionLibrary.GlobalBattleUIFunctionLibrary_C.IsPCPureType");

	UGlobalBattleUIFunctionLibrary_C_IsPCPureType_Params params;
	params.IsNotJudgingByMode = IsNotJudgingByMode;
	params.__WorldContext = __WorldContext;

	auto flags = pFunc->FunctionFlags;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	if (Result != nullptr)
		*Result = params.Result;
}


// Function GlobalBattleUIFunctionLibrary.GlobalBattleUIFunctionLibrary_C.GetCurrentLayoutIndex
// (Static, Public, HasOutParms, BlueprintCallable, BlueprintEvent)
// Parameters:
// class UObject*                 __WorldContext                 (BlueprintVisible, BlueprintReadOnly, Parm, ZeroConstructor, IsPlainOldData)
// int                            LayoutIndex                    (Parm, OutParm, ZeroConstructor, IsPlainOldData)

void UGlobalBattleUIFunctionLibrary_C::GetCurrentLayoutIndex(class UObject* __WorldContext, int* LayoutIndex)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function GlobalBattleUIFunctionLibrary.GlobalBattleUIFunctionLibrary_C.GetCurrentLayoutIndex");

	UGlobalBattleUIFunctionLibrary_C_GetCurrentLayoutIndex_Params params;
	params.__WorldContext = __WorldContext;

	auto flags = pFunc->FunctionFlags;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	if (LayoutIndex != nullptr)
		*LayoutIndex = params.LayoutIndex;
}


// Function GlobalBattleUIFunctionLibrary.GlobalBattleUIFunctionLibrary_C.IsItemTypeVehicleType
// (Static, Public, HasOutParms, BlueprintCallable, BlueprintEvent, BlueprintPure)
// Parameters:
// TEnumAsByte<EBP_UIENUM_UIElemTypes> ItemType                       (BlueprintVisible, BlueprintReadOnly, Parm, ZeroConstructor, IsPlainOldData)
// class UObject*                 __WorldContext                 (BlueprintVisible, BlueprintReadOnly, Parm, ZeroConstructor, IsPlainOldData)
// bool                           bIsVehicleType                 (Parm, OutParm, ZeroConstructor, IsPlainOldData)

void UGlobalBattleUIFunctionLibrary_C::IsItemTypeVehicleType(TEnumAsByte<EBP_UIENUM_UIElemTypes> ItemType, class UObject* __WorldContext, bool* bIsVehicleType)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function GlobalBattleUIFunctionLibrary.GlobalBattleUIFunctionLibrary_C.IsItemTypeVehicleType");

	UGlobalBattleUIFunctionLibrary_C_IsItemTypeVehicleType_Params params;
	params.ItemType = ItemType;
	params.__WorldContext = __WorldContext;

	auto flags = pFunc->FunctionFlags;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	if (bIsVehicleType != nullptr)
		*bIsVehicleType = params.bIsVehicleType;
}


// Function GlobalBattleUIFunctionLibrary.GlobalBattleUIFunctionLibrary_C.GetInitDataWithLayoutIndex
// (Static, Public, HasOutParms, HasDefaults, BlueprintCallable, BlueprintEvent)
// Parameters:
// TEnumAsByte<EBP_UIENUM_UIElemTypes> ItemType                       (BlueprintVisible, BlueprintReadOnly, Parm, ZeroConstructor, IsPlainOldData)
// int                            LayoutIndex                    (BlueprintVisible, BlueprintReadOnly, Parm, ZeroConstructor, IsPlainOldData)
// class UObject*                 __WorldContext                 (BlueprintVisible, BlueprintReadOnly, Parm, ZeroConstructor, IsPlainOldData)
// bool                           bFound                         (Parm, OutParm, ZeroConstructor, IsPlainOldData)
// struct FCustomizePanelInitLayoutData InitData                       (Parm, OutParm)

void UGlobalBattleUIFunctionLibrary_C::GetInitDataWithLayoutIndex(TEnumAsByte<EBP_UIENUM_UIElemTypes> ItemType, int LayoutIndex, class UObject* __WorldContext, bool* bFound, struct FCustomizePanelInitLayoutData* InitData)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function GlobalBattleUIFunctionLibrary.GlobalBattleUIFunctionLibrary_C.GetInitDataWithLayoutIndex");

	UGlobalBattleUIFunctionLibrary_C_GetInitDataWithLayoutIndex_Params params;
	params.ItemType = ItemType;
	params.LayoutIndex = LayoutIndex;
	params.__WorldContext = __WorldContext;

	auto flags = pFunc->FunctionFlags;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	if (bFound != nullptr)
		*bFound = params.bFound;
	if (InitData != nullptr)
		*InitData = params.InitData;
}


// Function GlobalBattleUIFunctionLibrary.GlobalBattleUIFunctionLibrary_C.RefreshLayoutName
// (Static, Public, BlueprintCallable, BlueprintEvent)
// Parameters:
// int                            Idx                            (BlueprintVisible, BlueprintReadOnly, Parm, ZeroConstructor, IsPlainOldData)
// class UObject*                 __WorldContext                 (BlueprintVisible, BlueprintReadOnly, Parm, ZeroConstructor, IsPlainOldData)

void UGlobalBattleUIFunctionLibrary_C::RefreshLayoutName(int Idx, class UObject* __WorldContext)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function GlobalBattleUIFunctionLibrary.GlobalBattleUIFunctionLibrary_C.RefreshLayoutName");

	UGlobalBattleUIFunctionLibrary_C_RefreshLayoutName_Params params;
	params.Idx = Idx;
	params.__WorldContext = __WorldContext;

	auto flags = pFunc->FunctionFlags;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function GlobalBattleUIFunctionLibrary.GlobalBattleUIFunctionLibrary_C.SaveGameCopyFromOther
// (Static, Public, HasDefaults, BlueprintCallable, BlueprintEvent)
// Parameters:
// class UBP_SAVEGAME_UIElemLayout_C* CopyFrom                       (BlueprintVisible, BlueprintReadOnly, Parm, ZeroConstructor, IsPlainOldData)
// class UBP_SAVEGAME_UIElemLayout_C* CopyTo                         (BlueprintVisible, BlueprintReadOnly, Parm, ZeroConstructor, IsPlainOldData)
// class UObject*                 __WorldContext                 (BlueprintVisible, BlueprintReadOnly, Parm, ZeroConstructor, IsPlainOldData)

void UGlobalBattleUIFunctionLibrary_C::SaveGameCopyFromOther(class UBP_SAVEGAME_UIElemLayout_C* CopyFrom, class UBP_SAVEGAME_UIElemLayout_C* CopyTo, class UObject* __WorldContext)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function GlobalBattleUIFunctionLibrary.GlobalBattleUIFunctionLibrary_C.SaveGameCopyFromOther");

	UGlobalBattleUIFunctionLibrary_C_SaveGameCopyFromOther_Params params;
	params.CopyFrom = CopyFrom;
	params.CopyTo = CopyTo;
	params.__WorldContext = __WorldContext;

	auto flags = pFunc->FunctionFlags;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function GlobalBattleUIFunctionLibrary.GlobalBattleUIFunctionLibrary_C.IsUGCLayoutIndex
// (Static, Public, HasOutParms, BlueprintCallable, BlueprintEvent, BlueprintPure)
// Parameters:
// int                            ItemToFind                     (BlueprintVisible, BlueprintReadOnly, Parm, OutParm, ZeroConstructor, ReferenceParm, IsPlainOldData)
// class UObject*                 __WorldContext                 (BlueprintVisible, BlueprintReadOnly, Parm, ZeroConstructor, IsPlainOldData)
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool UGlobalBattleUIFunctionLibrary_C::IsUGCLayoutIndex(class UObject* __WorldContext, int* ItemToFind)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function GlobalBattleUIFunctionLibrary.GlobalBattleUIFunctionLibrary_C.IsUGCLayoutIndex");

	UGlobalBattleUIFunctionLibrary_C_IsUGCLayoutIndex_Params params;
	params.__WorldContext = __WorldContext;

	auto flags = pFunc->FunctionFlags;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	if (ItemToFind != nullptr)
		*ItemToFind = params.ItemToFind;

	return params.ReturnValue;
}


// Function GlobalBattleUIFunctionLibrary.GlobalBattleUIFunctionLibrary_C.UGCCustomSettingSaveGameCopyFromClassic
// (Static, Public, BlueprintCallable, BlueprintEvent)
// Parameters:
// int                            Index                          (BlueprintVisible, BlueprintReadOnly, Parm, ZeroConstructor, IsPlainOldData)
// class UBP_SAVEGAME_UIElemLayout_C* NewSaveGame                    (BlueprintVisible, BlueprintReadOnly, Parm, ZeroConstructor, IsPlainOldData)
// class UObject*                 __WorldContext                 (BlueprintVisible, BlueprintReadOnly, Parm, ZeroConstructor, IsPlainOldData)

void UGlobalBattleUIFunctionLibrary_C::UGCCustomSettingSaveGameCopyFromClassic(int Index, class UBP_SAVEGAME_UIElemLayout_C* NewSaveGame, class UObject* __WorldContext)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function GlobalBattleUIFunctionLibrary.GlobalBattleUIFunctionLibrary_C.UGCCustomSettingSaveGameCopyFromClassic");

	UGlobalBattleUIFunctionLibrary_C_UGCCustomSettingSaveGameCopyFromClassic_Params params;
	params.Index = Index;
	params.NewSaveGame = NewSaveGame;
	params.__WorldContext = __WorldContext;

	auto flags = pFunc->FunctionFlags;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function GlobalBattleUIFunctionLibrary.GlobalBattleUIFunctionLibrary_C.ApplyArrayHomeCustomizeChange
// (Static, Public, HasOutParms, BlueprintCallable, BlueprintEvent)
// Parameters:
// TArray<class UUAECustomizePanel*> CustomizePanelArray            (BlueprintVisible, BlueprintReadOnly, Parm, OutParm, ZeroConstructor, ReferenceParm)
// class UObject*                 __WorldContext                 (BlueprintVisible, BlueprintReadOnly, Parm, ZeroConstructor, IsPlainOldData)

void UGlobalBattleUIFunctionLibrary_C::ApplyArrayHomeCustomizeChange(class UObject* __WorldContext, TArray<class UUAECustomizePanel*>* CustomizePanelArray)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function GlobalBattleUIFunctionLibrary.GlobalBattleUIFunctionLibrary_C.ApplyArrayHomeCustomizeChange");

	UGlobalBattleUIFunctionLibrary_C_ApplyArrayHomeCustomizeChange_Params params;
	params.__WorldContext = __WorldContext;

	auto flags = pFunc->FunctionFlags;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	if (CustomizePanelArray != nullptr)
		*CustomizePanelArray = params.CustomizePanelArray;
}


// Function GlobalBattleUIFunctionLibrary.GlobalBattleUIFunctionLibrary_C.ApplyHomeSingleButtonSetting
// (Static, Public, BlueprintCallable, BlueprintEvent)
// Parameters:
// class UUAECustomizePanel*      CustomPanel                    (BlueprintVisible, BlueprintReadOnly, Parm, ZeroConstructor, IsPlainOldData)
// class UObject*                 __WorldContext                 (BlueprintVisible, BlueprintReadOnly, Parm, ZeroConstructor, IsPlainOldData)

void UGlobalBattleUIFunctionLibrary_C::ApplyHomeSingleButtonSetting(class UUAECustomizePanel* CustomPanel, class UObject* __WorldContext)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function GlobalBattleUIFunctionLibrary.GlobalBattleUIFunctionLibrary_C.ApplyHomeSingleButtonSetting");

	UGlobalBattleUIFunctionLibrary_C_ApplyHomeSingleButtonSetting_Params params;
	params.CustomPanel = CustomPanel;
	params.__WorldContext = __WorldContext;

	auto flags = pFunc->FunctionFlags;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function GlobalBattleUIFunctionLibrary.GlobalBattleUIFunctionLibrary_C.GetLayout2SlotNameMap
// (Static, Public, HasOutParms, BlueprintCallable, BlueprintEvent, BlueprintPure)
// Parameters:
// class UObject*                 __WorldContext                 (BlueprintVisible, BlueprintReadOnly, Parm, ZeroConstructor, IsPlainOldData)
// TMap<int, struct FString>      OutLayout2SlotNameMap          (Parm, OutParm, ZeroConstructor)

void UGlobalBattleUIFunctionLibrary_C::GetLayout2SlotNameMap(class UObject* __WorldContext, TMap<int, struct FString>* OutLayout2SlotNameMap)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function GlobalBattleUIFunctionLibrary.GlobalBattleUIFunctionLibrary_C.GetLayout2SlotNameMap");

	UGlobalBattleUIFunctionLibrary_C_GetLayout2SlotNameMap_Params params;
	params.__WorldContext = __WorldContext;

	auto flags = pFunc->FunctionFlags;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	if (OutLayout2SlotNameMap != nullptr)
		*OutLayout2SlotNameMap = params.OutLayout2SlotNameMap;
}


// Function GlobalBattleUIFunctionLibrary.GlobalBattleUIFunctionLibrary_C.UpdateCustomModeVehicleLayout
// (Static, Public, BlueprintCallable, BlueprintEvent)
// Parameters:
// class UUAEUserWidget*          UIRoot                         (BlueprintVisible, BlueprintReadOnly, Parm, ZeroConstructor, IsPlainOldData)
// int                            ModeIndex                      (BlueprintVisible, BlueprintReadOnly, Parm, ZeroConstructor, IsPlainOldData)
// class UObject*                 __WorldContext                 (BlueprintVisible, BlueprintReadOnly, Parm, ZeroConstructor, IsPlainOldData)

void UGlobalBattleUIFunctionLibrary_C::UpdateCustomModeVehicleLayout(class UUAEUserWidget* UIRoot, int ModeIndex, class UObject* __WorldContext)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function GlobalBattleUIFunctionLibrary.GlobalBattleUIFunctionLibrary_C.UpdateCustomModeVehicleLayout");

	UGlobalBattleUIFunctionLibrary_C_UpdateCustomModeVehicleLayout_Params params;
	params.UIRoot = UIRoot;
	params.ModeIndex = ModeIndex;
	params.__WorldContext = __WorldContext;

	auto flags = pFunc->FunctionFlags;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function GlobalBattleUIFunctionLibrary.GlobalBattleUIFunctionLibrary_C.GetVehicleSaveGameWithRoot
// (Static, Public, HasOutParms, BlueprintCallable, BlueprintEvent)
// Parameters:
// class UUAEUserWidget*          UIRoot                         (BlueprintVisible, BlueprintReadOnly, Parm, ZeroConstructor, IsPlainOldData)
// class UObject*                 __WorldContext                 (BlueprintVisible, BlueprintReadOnly, Parm, ZeroConstructor, IsPlainOldData)
// class UBP_SAVEGAME_UIElemLayout_C* NewParam                       (Parm, OutParm, ZeroConstructor, IsPlainOldData)

void UGlobalBattleUIFunctionLibrary_C::GetVehicleSaveGameWithRoot(class UUAEUserWidget* UIRoot, class UObject* __WorldContext, class UBP_SAVEGAME_UIElemLayout_C** NewParam)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function GlobalBattleUIFunctionLibrary.GlobalBattleUIFunctionLibrary_C.GetVehicleSaveGameWithRoot");

	UGlobalBattleUIFunctionLibrary_C_GetVehicleSaveGameWithRoot_Params params;
	params.UIRoot = UIRoot;
	params.__WorldContext = __WorldContext;

	auto flags = pFunc->FunctionFlags;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	if (NewParam != nullptr)
		*NewParam = params.NewParam;
}


// Function GlobalBattleUIFunctionLibrary.GlobalBattleUIFunctionLibrary_C.GetCurLevelMapTexture
// (Static, Public, HasOutParms, HasDefaults, BlueprintCallable, BlueprintEvent, BlueprintPure)
// Parameters:
// class UObject*                 __WorldContext                 (BlueprintVisible, BlueprintReadOnly, Parm, ZeroConstructor, IsPlainOldData)
// class UTexture2D*              Texture                        (Parm, OutParm, ZeroConstructor, IsPlainOldData)

void UGlobalBattleUIFunctionLibrary_C::GetCurLevelMapTexture(class UObject* __WorldContext, class UTexture2D** Texture)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function GlobalBattleUIFunctionLibrary.GlobalBattleUIFunctionLibrary_C.GetCurLevelMapTexture");

	UGlobalBattleUIFunctionLibrary_C_GetCurLevelMapTexture_Params params;
	params.__WorldContext = __WorldContext;

	auto flags = pFunc->FunctionFlags;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	if (Texture != nullptr)
		*Texture = params.Texture;
}


// Function GlobalBattleUIFunctionLibrary.GlobalBattleUIFunctionLibrary_C.GetCurLevelMapTexturePath
// (Static, Public, HasOutParms, BlueprintCallable, BlueprintEvent, BlueprintPure)
// Parameters:
// class UObject*                 __WorldContext                 (BlueprintVisible, BlueprintReadOnly, Parm, ZeroConstructor, IsPlainOldData)
// struct FString                 Path                           (Parm, OutParm, ZeroConstructor)

void UGlobalBattleUIFunctionLibrary_C::GetCurLevelMapTexturePath(class UObject* __WorldContext, struct FString* Path)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function GlobalBattleUIFunctionLibrary.GlobalBattleUIFunctionLibrary_C.GetCurLevelMapTexturePath");

	UGlobalBattleUIFunctionLibrary_C_GetCurLevelMapTexturePath_Params params;
	params.__WorldContext = __WorldContext;

	auto flags = pFunc->FunctionFlags;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	if (Path != nullptr)
		*Path = params.Path;
}


// Function GlobalBattleUIFunctionLibrary.GlobalBattleUIFunctionLibrary_C.GetLocalizedMiniMapPath
// (Static, Public, HasOutParms, BlueprintCallable, BlueprintEvent)
// Parameters:
// class UObject*                 __WorldContext                 (BlueprintVisible, BlueprintReadOnly, Parm, ZeroConstructor, IsPlainOldData)
// struct FString                 Out                            (Parm, OutParm, ZeroConstructor)

void UGlobalBattleUIFunctionLibrary_C::GetLocalizedMiniMapPath(class UObject* __WorldContext, struct FString* Out)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function GlobalBattleUIFunctionLibrary.GlobalBattleUIFunctionLibrary_C.GetLocalizedMiniMapPath");

	UGlobalBattleUIFunctionLibrary_C_GetLocalizedMiniMapPath_Params params;
	params.__WorldContext = __WorldContext;

	auto flags = pFunc->FunctionFlags;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	if (Out != nullptr)
		*Out = params.Out;
}


// Function GlobalBattleUIFunctionLibrary.GlobalBattleUIFunctionLibrary_C.GetLocalizedMapPath
// (Static, Public, HasOutParms, BlueprintCallable, BlueprintEvent)
// Parameters:
// struct FString                 InPath                         (BlueprintVisible, BlueprintReadOnly, Parm, ZeroConstructor)
// class UObject*                 __WorldContext                 (BlueprintVisible, BlueprintReadOnly, Parm, ZeroConstructor, IsPlainOldData)
// struct FString                 OutPath                        (Parm, OutParm, ZeroConstructor)

void UGlobalBattleUIFunctionLibrary_C::GetLocalizedMapPath(const struct FString& InPath, class UObject* __WorldContext, struct FString* OutPath)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function GlobalBattleUIFunctionLibrary.GlobalBattleUIFunctionLibrary_C.GetLocalizedMapPath");

	UGlobalBattleUIFunctionLibrary_C_GetLocalizedMapPath_Params params;
	params.InPath = InPath;
	params.__WorldContext = __WorldContext;

	auto flags = pFunc->FunctionFlags;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	if (OutPath != nullptr)
		*OutPath = params.OutPath;
}


// Function GlobalBattleUIFunctionLibrary.GlobalBattleUIFunctionLibrary_C.GetMiniMapLanguage
// (Static, Public, HasOutParms, BlueprintCallable, BlueprintEvent, BlueprintPure)
// Parameters:
// class UObject*                 __WorldContext                 (BlueprintVisible, BlueprintReadOnly, Parm, ZeroConstructor, IsPlainOldData)
// bool                           IsNotChinese                   (Parm, OutParm, ZeroConstructor, IsPlainOldData)

void UGlobalBattleUIFunctionLibrary_C::GetMiniMapLanguage(class UObject* __WorldContext, bool* IsNotChinese)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function GlobalBattleUIFunctionLibrary.GlobalBattleUIFunctionLibrary_C.GetMiniMapLanguage");

	UGlobalBattleUIFunctionLibrary_C_GetMiniMapLanguage_Params params;
	params.__WorldContext = __WorldContext;

	auto flags = pFunc->FunctionFlags;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	if (IsNotChinese != nullptr)
		*IsNotChinese = params.IsNotChinese;
}


// Function GlobalBattleUIFunctionLibrary.GlobalBattleUIFunctionLibrary_C.GetCurLevelMapMaxOBScaleValue
// (Static, Public, HasOutParms, HasDefaults, BlueprintCallable, BlueprintEvent, BlueprintPure)
// Parameters:
// class UObject*                 __WorldContext                 (BlueprintVisible, BlueprintReadOnly, Parm, ZeroConstructor, IsPlainOldData)
// float                          MaxScale                       (Parm, OutParm, ZeroConstructor, IsPlainOldData)

void UGlobalBattleUIFunctionLibrary_C::GetCurLevelMapMaxOBScaleValue(class UObject* __WorldContext, float* MaxScale)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function GlobalBattleUIFunctionLibrary.GlobalBattleUIFunctionLibrary_C.GetCurLevelMapMaxOBScaleValue");

	UGlobalBattleUIFunctionLibrary_C_GetCurLevelMapMaxOBScaleValue_Params params;
	params.__WorldContext = __WorldContext;

	auto flags = pFunc->FunctionFlags;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	if (MaxScale != nullptr)
		*MaxScale = params.MaxScale;
}


// Function GlobalBattleUIFunctionLibrary.GlobalBattleUIFunctionLibrary_C.GetPlayerCustomSettingSaveGame
// (Static, Public, HasOutParms, HasDefaults, BlueprintCallable, BlueprintEvent)
// Parameters:
// int                            Idx                            (BlueprintVisible, BlueprintReadOnly, Parm, ZeroConstructor, IsPlainOldData)
// class UObject*                 __WorldContext                 (BlueprintVisible, BlueprintReadOnly, Parm, ZeroConstructor, IsPlainOldData)
// class UBP_SAVEGAME_UIElemLayout_C* SaveGame                       (Parm, OutParm, ZeroConstructor, IsPlainOldData)

void UGlobalBattleUIFunctionLibrary_C::GetPlayerCustomSettingSaveGame(int Idx, class UObject* __WorldContext, class UBP_SAVEGAME_UIElemLayout_C** SaveGame)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function GlobalBattleUIFunctionLibrary.GlobalBattleUIFunctionLibrary_C.GetPlayerCustomSettingSaveGame");

	UGlobalBattleUIFunctionLibrary_C_GetPlayerCustomSettingSaveGame_Params params;
	params.Idx = Idx;
	params.__WorldContext = __WorldContext;

	auto flags = pFunc->FunctionFlags;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	if (SaveGame != nullptr)
		*SaveGame = params.SaveGame;
}


// Function GlobalBattleUIFunctionLibrary.GlobalBattleUIFunctionLibrary_C.IsShouldUseTempKeyConfig
// (Static, Public, HasOutParms, BlueprintCallable, BlueprintEvent)
// Parameters:
// class UObject*                 __WorldContext                 (BlueprintVisible, BlueprintReadOnly, Parm, ZeroConstructor, IsPlainOldData)
// bool                           Result                         (Parm, OutParm, ZeroConstructor, IsPlainOldData)

void UGlobalBattleUIFunctionLibrary_C::IsShouldUseTempKeyConfig(class UObject* __WorldContext, bool* Result)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function GlobalBattleUIFunctionLibrary.GlobalBattleUIFunctionLibrary_C.IsShouldUseTempKeyConfig");

	UGlobalBattleUIFunctionLibrary_C_IsShouldUseTempKeyConfig_Params params;
	params.__WorldContext = __WorldContext;

	auto flags = pFunc->FunctionFlags;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	if (Result != nullptr)
		*Result = params.Result;
}


// Function GlobalBattleUIFunctionLibrary.GlobalBattleUIFunctionLibrary_C.IsGlobalAllowKeyTrial
// (Static, Public, HasOutParms, BlueprintCallable, BlueprintEvent)
// Parameters:
// class UObject*                 __WorldContext                 (BlueprintVisible, BlueprintReadOnly, Parm, ZeroConstructor, IsPlainOldData)
// bool                           Result                         (Parm, OutParm, ZeroConstructor, IsPlainOldData)

void UGlobalBattleUIFunctionLibrary_C::IsGlobalAllowKeyTrial(class UObject* __WorldContext, bool* Result)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function GlobalBattleUIFunctionLibrary.GlobalBattleUIFunctionLibrary_C.IsGlobalAllowKeyTrial");

	UGlobalBattleUIFunctionLibrary_C_IsGlobalAllowKeyTrial_Params params;
	params.__WorldContext = __WorldContext;

	auto flags = pFunc->FunctionFlags;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	if (Result != nullptr)
		*Result = params.Result;
}


// Function GlobalBattleUIFunctionLibrary.GlobalBattleUIFunctionLibrary_C.IsIndexClassicLayout
// (Static, Public, HasOutParms, BlueprintCallable, BlueprintEvent, BlueprintPure)
// Parameters:
// int                            LayoutIdx                      (BlueprintVisible, BlueprintReadOnly, Parm, ZeroConstructor, IsPlainOldData)
// class UObject*                 __WorldContext                 (BlueprintVisible, BlueprintReadOnly, Parm, ZeroConstructor, IsPlainOldData)
// bool                           Result0                        (Parm, OutParm, ZeroConstructor, IsPlainOldData)

void UGlobalBattleUIFunctionLibrary_C::IsIndexClassicLayout(int LayoutIdx, class UObject* __WorldContext, bool* Result0)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function GlobalBattleUIFunctionLibrary.GlobalBattleUIFunctionLibrary_C.IsIndexClassicLayout");

	UGlobalBattleUIFunctionLibrary_C_IsIndexClassicLayout_Params params;
	params.LayoutIdx = LayoutIdx;
	params.__WorldContext = __WorldContext;

	auto flags = pFunc->FunctionFlags;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	if (Result0 != nullptr)
		*Result0 = params.Result0;
}


// Function GlobalBattleUIFunctionLibrary.GlobalBattleUIFunctionLibrary_C.AbsoluteLengthToCanvasSpace
// (Static, Public, HasOutParms, HasDefaults, BlueprintCallable, BlueprintEvent)
// Parameters:
// float                          AbsoluteLength                 (BlueprintVisible, BlueprintReadOnly, Parm, ZeroConstructor, IsPlainOldData)
// class UCanvasPanel*            InCanvas                       (BlueprintVisible, BlueprintReadOnly, Parm, ZeroConstructor, IsPlainOldData)
// class UObject*                 __WorldContext                 (BlueprintVisible, BlueprintReadOnly, Parm, ZeroConstructor, IsPlainOldData)
// float                          CanvasLength                   (Parm, OutParm, ZeroConstructor, IsPlainOldData)

void UGlobalBattleUIFunctionLibrary_C::AbsoluteLengthToCanvasSpace(float AbsoluteLength, class UCanvasPanel* InCanvas, class UObject* __WorldContext, float* CanvasLength)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function GlobalBattleUIFunctionLibrary.GlobalBattleUIFunctionLibrary_C.AbsoluteLengthToCanvasSpace");

	UGlobalBattleUIFunctionLibrary_C_AbsoluteLengthToCanvasSpace_Params params;
	params.AbsoluteLength = AbsoluteLength;
	params.InCanvas = InCanvas;
	params.__WorldContext = __WorldContext;

	auto flags = pFunc->FunctionFlags;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	if (CanvasLength != nullptr)
		*CanvasLength = params.CanvasLength;
}


// Function GlobalBattleUIFunctionLibrary.GlobalBattleUIFunctionLibrary_C.TransformAbsoluteToCanvasPosition
// (Static, Public, HasOutParms, HasDefaults, BlueprintCallable, BlueprintEvent)
// Parameters:
// class UWidget*                 SelfWidgetItem                 (BlueprintVisible, BlueprintReadOnly, Parm, ZeroConstructor, IsPlainOldData)
// struct FVector2D               InAbsolutePosition             (BlueprintVisible, BlueprintReadOnly, Parm, IsPlainOldData)
// bool                           UseWidgetItemMiddlePosition    (BlueprintVisible, BlueprintReadOnly, Parm, ZeroConstructor, IsPlainOldData)
// class UObject*                 __WorldContext                 (BlueprintVisible, BlueprintReadOnly, Parm, ZeroConstructor, IsPlainOldData)
// struct FVector2D               OutCanvasPosition              (Parm, OutParm, IsPlainOldData)

void UGlobalBattleUIFunctionLibrary_C::TransformAbsoluteToCanvasPosition(class UWidget* SelfWidgetItem, const struct FVector2D& InAbsolutePosition, bool UseWidgetItemMiddlePosition, class UObject* __WorldContext, struct FVector2D* OutCanvasPosition)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function GlobalBattleUIFunctionLibrary.GlobalBattleUIFunctionLibrary_C.TransformAbsoluteToCanvasPosition");

	UGlobalBattleUIFunctionLibrary_C_TransformAbsoluteToCanvasPosition_Params params;
	params.SelfWidgetItem = SelfWidgetItem;
	params.InAbsolutePosition = InAbsolutePosition;
	params.UseWidgetItemMiddlePosition = UseWidgetItemMiddlePosition;
	params.__WorldContext = __WorldContext;

	auto flags = pFunc->FunctionFlags;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	if (OutCanvasPosition != nullptr)
		*OutCanvasPosition = params.OutCanvasPosition;
}


// Function GlobalBattleUIFunctionLibrary.GlobalBattleUIFunctionLibrary_C.GetWidgetAbsolutePosition
// (Static, Public, HasOutParms, HasDefaults, BlueprintCallable, BlueprintEvent)
// Parameters:
// class UWidget*                 InWidgetItem                   (BlueprintVisible, BlueprintReadOnly, Parm, ZeroConstructor, IsPlainOldData)
// bool                           GetWidgetMiddlePos             (BlueprintVisible, BlueprintReadOnly, Parm, ZeroConstructor, IsPlainOldData)
// class UObject*                 __WorldContext                 (BlueprintVisible, BlueprintReadOnly, Parm, ZeroConstructor, IsPlainOldData)
// struct FVector2D               AbsolutePosition               (Parm, OutParm, IsPlainOldData)

void UGlobalBattleUIFunctionLibrary_C::GetWidgetAbsolutePosition(class UWidget* InWidgetItem, bool GetWidgetMiddlePos, class UObject* __WorldContext, struct FVector2D* AbsolutePosition)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function GlobalBattleUIFunctionLibrary.GlobalBattleUIFunctionLibrary_C.GetWidgetAbsolutePosition");

	UGlobalBattleUIFunctionLibrary_C_GetWidgetAbsolutePosition_Params params;
	params.InWidgetItem = InWidgetItem;
	params.GetWidgetMiddlePos = GetWidgetMiddlePos;
	params.__WorldContext = __WorldContext;

	auto flags = pFunc->FunctionFlags;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	if (AbsolutePosition != nullptr)
		*AbsolutePosition = params.AbsolutePosition;
}


// Function GlobalBattleUIFunctionLibrary.GlobalBattleUIFunctionLibrary_C.GlobalIsUGCGame
// (Static, Public, HasOutParms, BlueprintCallable, BlueprintEvent)
// Parameters:
// class UObject*                 __WorldContext                 (BlueprintVisible, BlueprintReadOnly, Parm, ZeroConstructor, IsPlainOldData)
// bool                           IsUGC                          (Parm, OutParm, ZeroConstructor, IsPlainOldData)

void UGlobalBattleUIFunctionLibrary_C::GlobalIsUGCGame(class UObject* __WorldContext, bool* IsUGC)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function GlobalBattleUIFunctionLibrary.GlobalBattleUIFunctionLibrary_C.GlobalIsUGCGame");

	UGlobalBattleUIFunctionLibrary_C_GlobalIsUGCGame_Params params;
	params.__WorldContext = __WorldContext;

	auto flags = pFunc->FunctionFlags;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	if (IsUGC != nullptr)
		*IsUGC = params.IsUGC;
}


// Function GlobalBattleUIFunctionLibrary.GlobalBattleUIFunctionLibrary_C.GetCustomSettingSaveGameInUGC
// (Static, Public, HasOutParms, HasDefaults, BlueprintCallable, BlueprintEvent)
// Parameters:
// int                            Idx                            (BlueprintVisible, BlueprintReadOnly, Parm, ZeroConstructor, IsPlainOldData)
// class UObject*                 __WorldContext                 (BlueprintVisible, BlueprintReadOnly, Parm, ZeroConstructor, IsPlainOldData)
// class UBP_SAVEGAME_UIElemLayout_C* SaveGame                       (Parm, OutParm, ZeroConstructor, IsPlainOldData)

void UGlobalBattleUIFunctionLibrary_C::GetCustomSettingSaveGameInUGC(int Idx, class UObject* __WorldContext, class UBP_SAVEGAME_UIElemLayout_C** SaveGame)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function GlobalBattleUIFunctionLibrary.GlobalBattleUIFunctionLibrary_C.GetCustomSettingSaveGameInUGC");

	UGlobalBattleUIFunctionLibrary_C_GetCustomSettingSaveGameInUGC_Params params;
	params.Idx = Idx;
	params.__WorldContext = __WorldContext;

	auto flags = pFunc->FunctionFlags;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	if (SaveGame != nullptr)
		*SaveGame = params.SaveGame;
}


// Function GlobalBattleUIFunctionLibrary.GlobalBattleUIFunctionLibrary_C.ApplyAllUGCButtonsSetting
// (Static, Public, BlueprintCallable, BlueprintEvent)
// Parameters:
// class UWidget*                 Parent                         (BlueprintVisible, BlueprintReadOnly, Parm, ZeroConstructor, IsPlainOldData)
// class UObject*                 __WorldContext                 (BlueprintVisible, BlueprintReadOnly, Parm, ZeroConstructor, IsPlainOldData)

void UGlobalBattleUIFunctionLibrary_C::ApplyAllUGCButtonsSetting(class UWidget* Parent, class UObject* __WorldContext)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function GlobalBattleUIFunctionLibrary.GlobalBattleUIFunctionLibrary_C.ApplyAllUGCButtonsSetting");

	UGlobalBattleUIFunctionLibrary_C_ApplyAllUGCButtonsSetting_Params params;
	params.Parent = Parent;
	params.__WorldContext = __WorldContext;

	auto flags = pFunc->FunctionFlags;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function GlobalBattleUIFunctionLibrary.GlobalBattleUIFunctionLibrary_C.ApplyUGCButtonArraySetting
// (Static, Public, HasOutParms, BlueprintCallable, BlueprintEvent)
// Parameters:
// TArray<class UUAECustomizePanel*> CustomizePanelArray            (BlueprintVisible, BlueprintReadOnly, Parm, OutParm, ZeroConstructor, ReferenceParm)
// class UObject*                 __WorldContext                 (BlueprintVisible, BlueprintReadOnly, Parm, ZeroConstructor, IsPlainOldData)

void UGlobalBattleUIFunctionLibrary_C::ApplyUGCButtonArraySetting(class UObject* __WorldContext, TArray<class UUAECustomizePanel*>* CustomizePanelArray)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function GlobalBattleUIFunctionLibrary.GlobalBattleUIFunctionLibrary_C.ApplyUGCButtonArraySetting");

	UGlobalBattleUIFunctionLibrary_C_ApplyUGCButtonArraySetting_Params params;
	params.__WorldContext = __WorldContext;

	auto flags = pFunc->FunctionFlags;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	if (CustomizePanelArray != nullptr)
		*CustomizePanelArray = params.CustomizePanelArray;
}


// Function GlobalBattleUIFunctionLibrary.GlobalBattleUIFunctionLibrary_C.ApplyUGCSingleButtonSetting
// (Static, Public, BlueprintCallable, BlueprintEvent)
// Parameters:
// class UUAECustomizePanel*      CustomizePanel                 (BlueprintVisible, BlueprintReadOnly, Parm, ZeroConstructor, IsPlainOldData)
// class UObject*                 __WorldContext                 (BlueprintVisible, BlueprintReadOnly, Parm, ZeroConstructor, IsPlainOldData)

void UGlobalBattleUIFunctionLibrary_C::ApplyUGCSingleButtonSetting(class UUAECustomizePanel* CustomizePanel, class UObject* __WorldContext)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function GlobalBattleUIFunctionLibrary.GlobalBattleUIFunctionLibrary_C.ApplyUGCSingleButtonSetting");

	UGlobalBattleUIFunctionLibrary_C_ApplyUGCSingleButtonSetting_Params params;
	params.CustomizePanel = CustomizePanel;
	params.__WorldContext = __WorldContext;

	auto flags = pFunc->FunctionFlags;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function GlobalBattleUIFunctionLibrary.GlobalBattleUIFunctionLibrary_C.ApplyArrayBaseCustomizeChange
// (Static, Public, HasOutParms, BlueprintCallable, BlueprintEvent)
// Parameters:
// TArray<class UUAECustomizePanel*> CustomizePanelArray            (BlueprintVisible, BlueprintReadOnly, Parm, OutParm, ZeroConstructor, ReferenceParm)
// class UObject*                 __WorldContext                 (BlueprintVisible, BlueprintReadOnly, Parm, ZeroConstructor, IsPlainOldData)

void UGlobalBattleUIFunctionLibrary_C::ApplyArrayBaseCustomizeChange(class UObject* __WorldContext, TArray<class UUAECustomizePanel*>* CustomizePanelArray)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function GlobalBattleUIFunctionLibrary.GlobalBattleUIFunctionLibrary_C.ApplyArrayBaseCustomizeChange");

	UGlobalBattleUIFunctionLibrary_C_ApplyArrayBaseCustomizeChange_Params params;
	params.__WorldContext = __WorldContext;

	auto flags = pFunc->FunctionFlags;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	if (CustomizePanelArray != nullptr)
		*CustomizePanelArray = params.CustomizePanelArray;
}


// Function GlobalBattleUIFunctionLibrary.GlobalBattleUIFunctionLibrary_C.ApplyArrayVehicleCustomizeChange
// (Static, Public, HasOutParms, BlueprintCallable, BlueprintEvent)
// Parameters:
// TArray<class UUAECustomizePanel*> CustomizePanelArray            (BlueprintVisible, BlueprintReadOnly, Parm, OutParm, ZeroConstructor, ReferenceParm)
// class UObject*                 __WorldContext                 (BlueprintVisible, BlueprintReadOnly, Parm, ZeroConstructor, IsPlainOldData)

void UGlobalBattleUIFunctionLibrary_C::ApplyArrayVehicleCustomizeChange(class UObject* __WorldContext, TArray<class UUAECustomizePanel*>* CustomizePanelArray)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function GlobalBattleUIFunctionLibrary.GlobalBattleUIFunctionLibrary_C.ApplyArrayVehicleCustomizeChange");

	UGlobalBattleUIFunctionLibrary_C_ApplyArrayVehicleCustomizeChange_Params params;
	params.__WorldContext = __WorldContext;

	auto flags = pFunc->FunctionFlags;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	if (CustomizePanelArray != nullptr)
		*CustomizePanelArray = params.CustomizePanelArray;
}


// Function GlobalBattleUIFunctionLibrary.GlobalBattleUIFunctionLibrary_C.ApplySingleBaseCustomizeChange
// (Static, Public, BlueprintCallable, BlueprintEvent)
// Parameters:
// class UUAECustomizePanel*      CustomizePanel                 (BlueprintVisible, BlueprintReadOnly, Parm, ZeroConstructor, IsPlainOldData)
// class UObject*                 __WorldContext                 (BlueprintVisible, BlueprintReadOnly, Parm, ZeroConstructor, IsPlainOldData)

void UGlobalBattleUIFunctionLibrary_C::ApplySingleBaseCustomizeChange(class UUAECustomizePanel* CustomizePanel, class UObject* __WorldContext)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function GlobalBattleUIFunctionLibrary.GlobalBattleUIFunctionLibrary_C.ApplySingleBaseCustomizeChange");

	UGlobalBattleUIFunctionLibrary_C_ApplySingleBaseCustomizeChange_Params params;
	params.CustomizePanel = CustomizePanel;
	params.__WorldContext = __WorldContext;

	auto flags = pFunc->FunctionFlags;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function GlobalBattleUIFunctionLibrary.GlobalBattleUIFunctionLibrary_C.UpdateBaseLayoutWithRoot
// (Static, Public, BlueprintCallable, BlueprintEvent)
// Parameters:
// class UUAEUserWidget*          UIRoot                         (BlueprintVisible, BlueprintReadOnly, Parm, ZeroConstructor, IsPlainOldData)
// class UObject*                 __WorldContext                 (BlueprintVisible, BlueprintReadOnly, Parm, ZeroConstructor, IsPlainOldData)

void UGlobalBattleUIFunctionLibrary_C::UpdateBaseLayoutWithRoot(class UUAEUserWidget* UIRoot, class UObject* __WorldContext)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function GlobalBattleUIFunctionLibrary.GlobalBattleUIFunctionLibrary_C.UpdateBaseLayoutWithRoot");

	UGlobalBattleUIFunctionLibrary_C_UpdateBaseLayoutWithRoot_Params params;
	params.UIRoot = UIRoot;
	params.__WorldContext = __WorldContext;

	auto flags = pFunc->FunctionFlags;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function GlobalBattleUIFunctionLibrary.GlobalBattleUIFunctionLibrary_C.UpdateVehicleLayoutWithRoot
// (Static, Public, BlueprintCallable, BlueprintEvent)
// Parameters:
// class UUAEUserWidget*          UIRoot                         (BlueprintVisible, BlueprintReadOnly, Parm, ZeroConstructor, IsPlainOldData)
// class UObject*                 __WorldContext                 (BlueprintVisible, BlueprintReadOnly, Parm, ZeroConstructor, IsPlainOldData)

void UGlobalBattleUIFunctionLibrary_C::UpdateVehicleLayoutWithRoot(class UUAEUserWidget* UIRoot, class UObject* __WorldContext)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function GlobalBattleUIFunctionLibrary.GlobalBattleUIFunctionLibrary_C.UpdateVehicleLayoutWithRoot");

	UGlobalBattleUIFunctionLibrary_C_UpdateVehicleLayoutWithRoot_Params params;
	params.UIRoot = UIRoot;
	params.__WorldContext = __WorldContext;

	auto flags = pFunc->FunctionFlags;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function GlobalBattleUIFunctionLibrary.GlobalBattleUIFunctionLibrary_C.ApplySingleVehicleCustomizeChange
// (Static, Public, BlueprintCallable, BlueprintEvent)
// Parameters:
// class UUAECustomizePanel*      CustomizePanel                 (BlueprintVisible, BlueprintReadOnly, Parm, ZeroConstructor, IsPlainOldData)
// class UObject*                 __WorldContext                 (BlueprintVisible, BlueprintReadOnly, Parm, ZeroConstructor, IsPlainOldData)

void UGlobalBattleUIFunctionLibrary_C::ApplySingleVehicleCustomizeChange(class UUAECustomizePanel* CustomizePanel, class UObject* __WorldContext)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function GlobalBattleUIFunctionLibrary.GlobalBattleUIFunctionLibrary_C.ApplySingleVehicleCustomizeChange");

	UGlobalBattleUIFunctionLibrary_C_ApplySingleVehicleCustomizeChange_Params params;
	params.CustomizePanel = CustomizePanel;
	params.__WorldContext = __WorldContext;

	auto flags = pFunc->FunctionFlags;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function GlobalBattleUIFunctionLibrary.GlobalBattleUIFunctionLibrary_C.GetSaveGameSlotName
// (Static, Public, HasOutParms, BlueprintCallable, BlueprintEvent)
// Parameters:
// int                            Layout                         (BlueprintVisible, BlueprintReadOnly, Parm, ZeroConstructor, IsPlainOldData)
// class UObject*                 __WorldContext                 (BlueprintVisible, BlueprintReadOnly, Parm, ZeroConstructor, IsPlainOldData)
// struct FString                 LayoutName                     (Parm, OutParm, ZeroConstructor)

void UGlobalBattleUIFunctionLibrary_C::GetSaveGameSlotName(int Layout, class UObject* __WorldContext, struct FString* LayoutName)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function GlobalBattleUIFunctionLibrary.GlobalBattleUIFunctionLibrary_C.GetSaveGameSlotName");

	UGlobalBattleUIFunctionLibrary_C_GetSaveGameSlotName_Params params;
	params.Layout = Layout;
	params.__WorldContext = __WorldContext;

	auto flags = pFunc->FunctionFlags;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	if (LayoutName != nullptr)
		*LayoutName = params.LayoutName;
}


// Function GlobalBattleUIFunctionLibrary.GlobalBattleUIFunctionLibrary_C.GetPreviewSaveGameSlotName
// (Static, Public, HasOutParms, BlueprintCallable, BlueprintEvent)
// Parameters:
// class UObject*                 __WorldContext                 (BlueprintVisible, BlueprintReadOnly, Parm, ZeroConstructor, IsPlainOldData)
// struct FString                 NewParam                       (Parm, OutParm, ZeroConstructor)

void UGlobalBattleUIFunctionLibrary_C::GetPreviewSaveGameSlotName(class UObject* __WorldContext, struct FString* NewParam)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function GlobalBattleUIFunctionLibrary.GlobalBattleUIFunctionLibrary_C.GetPreviewSaveGameSlotName");

	UGlobalBattleUIFunctionLibrary_C_GetPreviewSaveGameSlotName_Params params;
	params.__WorldContext = __WorldContext;

	auto flags = pFunc->FunctionFlags;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	if (NewParam != nullptr)
		*NewParam = params.NewParam;
}


// Function GlobalBattleUIFunctionLibrary.GlobalBattleUIFunctionLibrary_C.GetPreviewSaveGame
// (Static, Public, HasOutParms, BlueprintCallable, BlueprintEvent)
// Parameters:
// class UObject*                 __WorldContext                 (BlueprintVisible, BlueprintReadOnly, Parm, ZeroConstructor, IsPlainOldData)
// class UBP_SAVEGAME_UIElemLayout_C* SaveGame                       (Parm, OutParm, ZeroConstructor, IsPlainOldData)

void UGlobalBattleUIFunctionLibrary_C::GetPreviewSaveGame(class UObject* __WorldContext, class UBP_SAVEGAME_UIElemLayout_C** SaveGame)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function GlobalBattleUIFunctionLibrary.GlobalBattleUIFunctionLibrary_C.GetPreviewSaveGame");

	UGlobalBattleUIFunctionLibrary_C_GetPreviewSaveGame_Params params;
	params.__WorldContext = __WorldContext;

	auto flags = pFunc->FunctionFlags;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	if (SaveGame != nullptr)
		*SaveGame = params.SaveGame;
}


// Function GlobalBattleUIFunctionLibrary.GlobalBattleUIFunctionLibrary_C.IsInGameModeIDByIDs
// (Static, Public, HasOutParms, BlueprintCallable, BlueprintEvent)
// Parameters:
// struct FString                 CurModeID                      (BlueprintVisible, BlueprintReadOnly, Parm, ZeroConstructor)
// struct FString                 ModeIDs                        (BlueprintVisible, BlueprintReadOnly, Parm, ZeroConstructor)
// class UObject*                 __WorldContext                 (BlueprintVisible, BlueprintReadOnly, Parm, ZeroConstructor, IsPlainOldData)
// bool                           Result                         (Parm, OutParm, ZeroConstructor, IsPlainOldData)

void UGlobalBattleUIFunctionLibrary_C::IsInGameModeIDByIDs(const struct FString& CurModeID, const struct FString& ModeIDs, class UObject* __WorldContext, bool* Result)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function GlobalBattleUIFunctionLibrary.GlobalBattleUIFunctionLibrary_C.IsInGameModeIDByIDs");

	UGlobalBattleUIFunctionLibrary_C_IsInGameModeIDByIDs_Params params;
	params.CurModeID = CurModeID;
	params.ModeIDs = ModeIDs;
	params.__WorldContext = __WorldContext;

	auto flags = pFunc->FunctionFlags;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	if (Result != nullptr)
		*Result = params.Result;
}


// Function GlobalBattleUIFunctionLibrary.GlobalBattleUIFunctionLibrary_C.NowIsInTime
// (Static, Public, HasOutParms, HasDefaults, BlueprintCallable, BlueprintEvent)
// Parameters:
// struct FString                 StartTime                      (BlueprintVisible, BlueprintReadOnly, Parm, ZeroConstructor)
// struct FString                 EndTime                        (BlueprintVisible, BlueprintReadOnly, Parm, ZeroConstructor)
// class UObject*                 __WorldContext                 (BlueprintVisible, BlueprintReadOnly, Parm, ZeroConstructor, IsPlainOldData)
// bool                           IsIn                           (Parm, OutParm, ZeroConstructor, IsPlainOldData)

void UGlobalBattleUIFunctionLibrary_C::NowIsInTime(const struct FString& StartTime, const struct FString& EndTime, class UObject* __WorldContext, bool* IsIn)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function GlobalBattleUIFunctionLibrary.GlobalBattleUIFunctionLibrary_C.NowIsInTime");

	UGlobalBattleUIFunctionLibrary_C_NowIsInTime_Params params;
	params.StartTime = StartTime;
	params.EndTime = EndTime;
	params.__WorldContext = __WorldContext;

	auto flags = pFunc->FunctionFlags;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	if (IsIn != nullptr)
		*IsIn = params.IsIn;
}


// Function GlobalBattleUIFunctionLibrary.GlobalBattleUIFunctionLibrary_C.GetLayoutName
// (Static, Public, HasOutParms, HasDefaults, BlueprintCallable, BlueprintEvent, BlueprintPure)
// Parameters:
// int                            NewParam                       (BlueprintVisible, BlueprintReadOnly, Parm, ZeroConstructor, IsPlainOldData)
// class UObject*                 __WorldContext                 (BlueprintVisible, BlueprintReadOnly, Parm, ZeroConstructor, IsPlainOldData)
// struct FString                 NewParam1                      (Parm, OutParm, ZeroConstructor)

void UGlobalBattleUIFunctionLibrary_C::GetLayoutName(int NewParam, class UObject* __WorldContext, struct FString* NewParam1)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function GlobalBattleUIFunctionLibrary.GlobalBattleUIFunctionLibrary_C.GetLayoutName");

	UGlobalBattleUIFunctionLibrary_C_GetLayoutName_Params params;
	params.NewParam = NewParam;
	params.__WorldContext = __WorldContext;

	auto flags = pFunc->FunctionFlags;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	if (NewParam1 != nullptr)
		*NewParam1 = params.NewParam1;
}


// Function GlobalBattleUIFunctionLibrary.GlobalBattleUIFunctionLibrary_C.GetUserSettingSaveGame
// (Static, Public, HasOutParms, BlueprintCallable, BlueprintEvent)
// Parameters:
// class UObject*                 __WorldContext                 (BlueprintVisible, BlueprintReadOnly, Parm, ZeroConstructor, IsPlainOldData)
// class USettingConfig_C*        rlt                            (Parm, OutParm, ZeroConstructor, IsPlainOldData)

void UGlobalBattleUIFunctionLibrary_C::GetUserSettingSaveGame(class UObject* __WorldContext, class USettingConfig_C** rlt)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function GlobalBattleUIFunctionLibrary.GlobalBattleUIFunctionLibrary_C.GetUserSettingSaveGame");

	UGlobalBattleUIFunctionLibrary_C_GetUserSettingSaveGame_Params params;
	params.__WorldContext = __WorldContext;

	auto flags = pFunc->FunctionFlags;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	if (rlt != nullptr)
		*rlt = params.rlt;
}


// Function GlobalBattleUIFunctionLibrary.GlobalBattleUIFunctionLibrary_C.GetCustomSettingSaveGame
// (Static, Public, HasOutParms, HasDefaults, BlueprintCallable, BlueprintEvent)
// Parameters:
// int                            Idx                            (BlueprintVisible, BlueprintReadOnly, Parm, ZeroConstructor, IsPlainOldData)
// class UObject*                 __WorldContext                 (BlueprintVisible, BlueprintReadOnly, Parm, ZeroConstructor, IsPlainOldData)
// class UBP_SAVEGAME_UIElemLayout_C* SaveGame                       (Parm, OutParm, ZeroConstructor, IsPlainOldData)

void UGlobalBattleUIFunctionLibrary_C::GetCustomSettingSaveGame(int Idx, class UObject* __WorldContext, class UBP_SAVEGAME_UIElemLayout_C** SaveGame)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function GlobalBattleUIFunctionLibrary.GlobalBattleUIFunctionLibrary_C.GetCustomSettingSaveGame");

	UGlobalBattleUIFunctionLibrary_C_GetCustomSettingSaveGame_Params params;
	params.Idx = Idx;
	params.__WorldContext = __WorldContext;

	auto flags = pFunc->FunctionFlags;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	if (SaveGame != nullptr)
		*SaveGame = params.SaveGame;
}


// Function GlobalBattleUIFunctionLibrary.GlobalBattleUIFunctionLibrary_C.GetAllCustomSetting
// (Static, Public, HasOutParms, HasDefaults, BlueprintCallable, BlueprintEvent)
// Parameters:
// class UObject*                 __WorldContext                 (BlueprintVisible, BlueprintReadOnly, Parm, ZeroConstructor, IsPlainOldData)
// TMap<int, class UBP_SAVEGAME_UIElemLayout_C*> NewParam                       (Parm, OutParm, ZeroConstructor)

void UGlobalBattleUIFunctionLibrary_C::GetAllCustomSetting(class UObject* __WorldContext, TMap<int, class UBP_SAVEGAME_UIElemLayout_C*>* NewParam)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function GlobalBattleUIFunctionLibrary.GlobalBattleUIFunctionLibrary_C.GetAllCustomSetting");

	UGlobalBattleUIFunctionLibrary_C_GetAllCustomSetting_Params params;
	params.__WorldContext = __WorldContext;

	auto flags = pFunc->FunctionFlags;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	if (NewParam != nullptr)
		*NewParam = params.NewParam;
}


// Function GlobalBattleUIFunctionLibrary.GlobalBattleUIFunctionLibrary_C.ApplySelfCustomizedChildren
// (Static, Public, BlueprintCallable, BlueprintEvent)
// Parameters:
// class UUAEUserWidget*          UIRoot                         (BlueprintVisible, BlueprintReadOnly, Parm, ZeroConstructor, IsPlainOldData)
// class UObject*                 __WorldContext                 (BlueprintVisible, BlueprintReadOnly, Parm, ZeroConstructor, IsPlainOldData)

void UGlobalBattleUIFunctionLibrary_C::ApplySelfCustomizedChildren(class UUAEUserWidget* UIRoot, class UObject* __WorldContext)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function GlobalBattleUIFunctionLibrary.GlobalBattleUIFunctionLibrary_C.ApplySelfCustomizedChildren");

	UGlobalBattleUIFunctionLibrary_C_ApplySelfCustomizedChildren_Params params;
	params.UIRoot = UIRoot;
	params.__WorldContext = __WorldContext;

	auto flags = pFunc->FunctionFlags;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function GlobalBattleUIFunctionLibrary.GlobalBattleUIFunctionLibrary_C.GetGameFireMode
// (Static, Public, HasOutParms, BlueprintCallable, BlueprintEvent)
// Parameters:
// class UObject*                 __WorldContext                 (BlueprintVisible, BlueprintReadOnly, Parm, ZeroConstructor, IsPlainOldData)
// int                            fireMode                       (Parm, OutParm, ZeroConstructor, IsPlainOldData)

void UGlobalBattleUIFunctionLibrary_C::GetGameFireMode(class UObject* __WorldContext, int* fireMode)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function GlobalBattleUIFunctionLibrary.GlobalBattleUIFunctionLibrary_C.GetGameFireMode");

	UGlobalBattleUIFunctionLibrary_C_GetGameFireMode_Params params;
	params.__WorldContext = __WorldContext;

	auto flags = pFunc->FunctionFlags;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	if (fireMode != nullptr)
		*fireMode = params.fireMode;
}


// Function GlobalBattleUIFunctionLibrary.GlobalBattleUIFunctionLibrary_C.GetBattleText
// (Static, Public, HasOutParms, HasDefaults, BlueprintCallable, BlueprintEvent, BlueprintPure)
// Parameters:
// int                            ID                             (BlueprintVisible, BlueprintReadOnly, Parm, ZeroConstructor, IsPlainOldData)
// class UObject*                 __WorldContext                 (BlueprintVisible, BlueprintReadOnly, Parm, ZeroConstructor, IsPlainOldData)
// struct FString                 Text                           (Parm, OutParm, ZeroConstructor)

void UGlobalBattleUIFunctionLibrary_C::GetBattleText(int ID, class UObject* __WorldContext, struct FString* Text)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function GlobalBattleUIFunctionLibrary.GlobalBattleUIFunctionLibrary_C.GetBattleText");

	UGlobalBattleUIFunctionLibrary_C_GetBattleText_Params params;
	params.ID = ID;
	params.__WorldContext = __WorldContext;

	auto flags = pFunc->FunctionFlags;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	if (Text != nullptr)
		*Text = params.Text;
}


// Function GlobalBattleUIFunctionLibrary.GlobalBattleUIFunctionLibrary_C.AddPostfixBattle
// (Static, Public, HasOutParms, BlueprintCallable, BlueprintEvent, BlueprintPure)
// Parameters:
// struct FString                 IconPath                       (BlueprintVisible, BlueprintReadOnly, Parm, ZeroConstructor)
// class UObject*                 __WorldContext                 (BlueprintVisible, BlueprintReadOnly, Parm, ZeroConstructor, IsPlainOldData)
// struct FString                 Result                         (Parm, OutParm, ZeroConstructor)

void UGlobalBattleUIFunctionLibrary_C::AddPostfixBattle(const struct FString& IconPath, class UObject* __WorldContext, struct FString* Result)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function GlobalBattleUIFunctionLibrary.GlobalBattleUIFunctionLibrary_C.AddPostfixBattle");

	UGlobalBattleUIFunctionLibrary_C_AddPostfixBattle_Params params;
	params.IconPath = IconPath;
	params.__WorldContext = __WorldContext;

	auto flags = pFunc->FunctionFlags;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	if (Result != nullptr)
		*Result = params.Result;
}


// Function GlobalBattleUIFunctionLibrary.GlobalBattleUIFunctionLibrary_C.SetCorpsRankLevelBattle
// (Static, Public, HasDefaults, BlueprintCallable, BlueprintEvent)
// Parameters:
// class UImage*                  IconImage                      (BlueprintVisible, BlueprintReadOnly, Parm, ZeroConstructor, IsPlainOldData)
// class UTextBlock*              levelText                      (BlueprintVisible, BlueprintReadOnly, Parm, ZeroConstructor, IsPlainOldData)
// int                            LevelID                        (BlueprintVisible, BlueprintReadOnly, Parm, ZeroConstructor, IsPlainOldData)
// int                            Style                          (BlueprintVisible, BlueprintReadOnly, Parm, ZeroConstructor, IsPlainOldData)
// class UObject*                 __WorldContext                 (BlueprintVisible, BlueprintReadOnly, Parm, ZeroConstructor, IsPlainOldData)

void UGlobalBattleUIFunctionLibrary_C::SetCorpsRankLevelBattle(class UImage* IconImage, class UTextBlock* levelText, int LevelID, int Style, class UObject* __WorldContext)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function GlobalBattleUIFunctionLibrary.GlobalBattleUIFunctionLibrary_C.SetCorpsRankLevelBattle");

	UGlobalBattleUIFunctionLibrary_C_SetCorpsRankLevelBattle_Params params;
	params.IconImage = IconImage;
	params.levelText = levelText;
	params.LevelID = LevelID;
	params.Style = Style;
	params.__WorldContext = __WorldContext;

	auto flags = pFunc->FunctionFlags;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function GlobalBattleUIFunctionLibrary.GlobalBattleUIFunctionLibrary_C.LoadDownloadUIElemLayoutSG
// (Static, Public, HasOutParms, BlueprintCallable, BlueprintEvent)
// Parameters:
// class UObject*                 __WorldContext                 (BlueprintVisible, BlueprintReadOnly, Parm, ZeroConstructor, IsPlainOldData)
// bool                           IsExist                        (Parm, OutParm, ZeroConstructor, IsPlainOldData)
// class UBP_SAVEGAME_UIElemLayout_C* SaveGameList                   (Parm, OutParm, ZeroConstructor, IsPlainOldData)

void UGlobalBattleUIFunctionLibrary_C::LoadDownloadUIElemLayoutSG(class UObject* __WorldContext, bool* IsExist, class UBP_SAVEGAME_UIElemLayout_C** SaveGameList)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function GlobalBattleUIFunctionLibrary.GlobalBattleUIFunctionLibrary_C.LoadDownloadUIElemLayoutSG");

	UGlobalBattleUIFunctionLibrary_C_LoadDownloadUIElemLayoutSG_Params params;
	params.__WorldContext = __WorldContext;

	auto flags = pFunc->FunctionFlags;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	if (IsExist != nullptr)
		*IsExist = params.IsExist;
	if (SaveGameList != nullptr)
		*SaveGameList = params.SaveGameList;
}


// Function GlobalBattleUIFunctionLibrary.GlobalBattleUIFunctionLibrary_C.GetRushTriggerLengthByType
// (Static, Public, HasOutParms, BlueprintCallable, BlueprintEvent)
// Parameters:
// class UBP_SAVEGAME_UIElemLayout_C* SaveGameObj                    (BlueprintVisible, BlueprintReadOnly, Parm, OutParm, ZeroConstructor, ReferenceParm, IsPlainOldData)
// int                            LayoutIndex                    (BlueprintVisible, BlueprintReadOnly, Parm, ZeroConstructor, IsPlainOldData)
// class UObject*                 __WorldContext                 (BlueprintVisible, BlueprintReadOnly, Parm, ZeroConstructor, IsPlainOldData)
// float                          RushTriggerLength              (Parm, OutParm, ZeroConstructor, IsPlainOldData)

void UGlobalBattleUIFunctionLibrary_C::GetRushTriggerLengthByType(int LayoutIndex, class UObject* __WorldContext, class UBP_SAVEGAME_UIElemLayout_C** SaveGameObj, float* RushTriggerLength)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function GlobalBattleUIFunctionLibrary.GlobalBattleUIFunctionLibrary_C.GetRushTriggerLengthByType");

	UGlobalBattleUIFunctionLibrary_C_GetRushTriggerLengthByType_Params params;
	params.LayoutIndex = LayoutIndex;
	params.__WorldContext = __WorldContext;

	auto flags = pFunc->FunctionFlags;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	if (SaveGameObj != nullptr)
		*SaveGameObj = params.SaveGameObj;
	if (RushTriggerLength != nullptr)
		*RushTriggerLength = params.RushTriggerLength;
}


// Function GlobalBattleUIFunctionLibrary.GlobalBattleUIFunctionLibrary_C.GetLayoutDetailByType
// (Static, Public, HasOutParms, HasDefaults, BlueprintCallable, BlueprintEvent)
// Parameters:
// class UBP_SAVEGAME_UIElemLayout_C* SaveGameObj                    (BlueprintVisible, BlueprintReadOnly, Parm, OutParm, ZeroConstructor, ReferenceParm, IsPlainOldData)
// int                            fireMode                       (BlueprintVisible, BlueprintReadOnly, Parm, ZeroConstructor, IsPlainOldData)
// TEnumAsByte<EBP_UIENUM_UIElemTypes> ElemKey                        (BlueprintVisible, BlueprintReadOnly, Parm, ZeroConstructor, IsPlainOldData)
// class UObject*                 __WorldContext                 (BlueprintVisible, BlueprintReadOnly, Parm, ZeroConstructor, IsPlainOldData)
// struct FBP_STRUCT_UIElemLayoutDetail LayoutDetail                   (Parm, OutParm)
// bool                           IsFound                        (Parm, OutParm, ZeroConstructor, IsPlainOldData)

void UGlobalBattleUIFunctionLibrary_C::GetLayoutDetailByType(int fireMode, TEnumAsByte<EBP_UIENUM_UIElemTypes> ElemKey, class UObject* __WorldContext, class UBP_SAVEGAME_UIElemLayout_C** SaveGameObj, struct FBP_STRUCT_UIElemLayoutDetail* LayoutDetail, bool* IsFound)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function GlobalBattleUIFunctionLibrary.GlobalBattleUIFunctionLibrary_C.GetLayoutDetailByType");

	UGlobalBattleUIFunctionLibrary_C_GetLayoutDetailByType_Params params;
	params.fireMode = fireMode;
	params.ElemKey = ElemKey;
	params.__WorldContext = __WorldContext;

	auto flags = pFunc->FunctionFlags;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	if (SaveGameObj != nullptr)
		*SaveGameObj = params.SaveGameObj;
	if (LayoutDetail != nullptr)
		*LayoutDetail = params.LayoutDetail;
	if (IsFound != nullptr)
		*IsFound = params.IsFound;
}


// Function GlobalBattleUIFunctionLibrary.GlobalBattleUIFunctionLibrary_C.IsWidgetVisible
// (Static, Public, HasOutParms, BlueprintCallable, BlueprintEvent)
// Parameters:
// class UWidget*                 Widget                         (BlueprintVisible, BlueprintReadOnly, Parm, ZeroConstructor, IsPlainOldData)
// class UObject*                 __WorldContext                 (BlueprintVisible, BlueprintReadOnly, Parm, ZeroConstructor, IsPlainOldData)
// bool                           Visible                        (Parm, OutParm, ZeroConstructor, IsPlainOldData)

void UGlobalBattleUIFunctionLibrary_C::IsWidgetVisible(class UWidget* Widget, class UObject* __WorldContext, bool* Visible)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function GlobalBattleUIFunctionLibrary.GlobalBattleUIFunctionLibrary_C.IsWidgetVisible");

	UGlobalBattleUIFunctionLibrary_C_IsWidgetVisible_Params params;
	params.Widget = Widget;
	params.__WorldContext = __WorldContext;

	auto flags = pFunc->FunctionFlags;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	if (Visible != nullptr)
		*Visible = params.Visible;
}


// Function GlobalBattleUIFunctionLibrary.GlobalBattleUIFunctionLibrary_C.GetTimeByInt
// (Static, Public, HasOutParms, BlueprintCallable, BlueprintEvent)
// Parameters:
// int                            Second                         (BlueprintVisible, BlueprintReadOnly, Parm, ZeroConstructor, IsPlainOldData)
// class UObject*                 __WorldContext                 (BlueprintVisible, BlueprintReadOnly, Parm, ZeroConstructor, IsPlainOldData)
// struct FString                 Time                           (Parm, OutParm, ZeroConstructor)

void UGlobalBattleUIFunctionLibrary_C::GetTimeByInt(int Second, class UObject* __WorldContext, struct FString* Time)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function GlobalBattleUIFunctionLibrary.GlobalBattleUIFunctionLibrary_C.GetTimeByInt");

	UGlobalBattleUIFunctionLibrary_C_GetTimeByInt_Params params;
	params.Second = Second;
	params.__WorldContext = __WorldContext;

	auto flags = pFunc->FunctionFlags;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	if (Time != nullptr)
		*Time = params.Time;
}


// Function GlobalBattleUIFunctionLibrary.GlobalBattleUIFunctionLibrary_C.CreateUAEUserWidget
// (Static, Public, HasOutParms, BlueprintCallable, BlueprintEvent)
// Parameters:
// class UClass*                  Class                          (BlueprintVisible, BlueprintReadOnly, Parm, ZeroConstructor, IsPlainOldData)
// class UUAEUserWidget*          Parent                         (BlueprintVisible, BlueprintReadOnly, Parm, ZeroConstructor, IsPlainOldData)
// class UObject*                 __WorldContext                 (BlueprintVisible, BlueprintReadOnly, Parm, ZeroConstructor, IsPlainOldData)
// class UUAEUserWidget*          Widget                         (Parm, OutParm, ZeroConstructor, IsPlainOldData)

void UGlobalBattleUIFunctionLibrary_C::CreateUAEUserWidget(class UClass* Class, class UUAEUserWidget* Parent, class UObject* __WorldContext, class UUAEUserWidget** Widget)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function GlobalBattleUIFunctionLibrary.GlobalBattleUIFunctionLibrary_C.CreateUAEUserWidget");

	UGlobalBattleUIFunctionLibrary_C_CreateUAEUserWidget_Params params;
	params.Class = Class;
	params.Parent = Parent;
	params.__WorldContext = __WorldContext;

	auto flags = pFunc->FunctionFlags;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	if (Widget != nullptr)
		*Widget = params.Widget;
}


// Function GlobalBattleUIFunctionLibrary.GlobalBattleUIFunctionLibrary_C.GetLocalizeText
// (Static, Public, HasOutParms, HasDefaults, BlueprintCallable, BlueprintEvent, BlueprintPure)
// Parameters:
// struct FString                 Key                            (BlueprintVisible, BlueprintReadOnly, Parm, ZeroConstructor)
// class UObject*                 __WorldContext                 (BlueprintVisible, BlueprintReadOnly, Parm, ZeroConstructor, IsPlainOldData)
// struct FString                 Text                           (Parm, OutParm, ZeroConstructor)

void UGlobalBattleUIFunctionLibrary_C::GetLocalizeText(const struct FString& Key, class UObject* __WorldContext, struct FString* Text)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function GlobalBattleUIFunctionLibrary.GlobalBattleUIFunctionLibrary_C.GetLocalizeText");

	UGlobalBattleUIFunctionLibrary_C_GetLocalizeText_Params params;
	params.Key = Key;
	params.__WorldContext = __WorldContext;

	auto flags = pFunc->FunctionFlags;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	if (Text != nullptr)
		*Text = params.Text;
}


// Function GlobalBattleUIFunctionLibrary.GlobalBattleUIFunctionLibrary_C.SaveUIElemLayoutSG
// (Static, Public, HasOutParms, HasDefaults, BlueprintCallable, BlueprintEvent)
// Parameters:
// class UBP_SAVEGAME_UIElemLayout_C* SaveGameObject                 (BlueprintVisible, BlueprintReadOnly, Parm, OutParm, ZeroConstructor, ReferenceParm, IsPlainOldData)
// class UObject*                 __WorldContext                 (BlueprintVisible, BlueprintReadOnly, Parm, ZeroConstructor, IsPlainOldData)
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool UGlobalBattleUIFunctionLibrary_C::SaveUIElemLayoutSG(class UObject* __WorldContext, class UBP_SAVEGAME_UIElemLayout_C** SaveGameObject)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function GlobalBattleUIFunctionLibrary.GlobalBattleUIFunctionLibrary_C.SaveUIElemLayoutSG");

	UGlobalBattleUIFunctionLibrary_C_SaveUIElemLayoutSG_Params params;
	params.__WorldContext = __WorldContext;

	auto flags = pFunc->FunctionFlags;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	if (SaveGameObject != nullptr)
		*SaveGameObject = params.SaveGameObject;

	return params.ReturnValue;
}


// Function GlobalBattleUIFunctionLibrary.GlobalBattleUIFunctionLibrary_C.LoadUIElemLayoutSG
// (Static, Public, HasOutParms, BlueprintCallable, BlueprintEvent)
// Parameters:
// class UObject*                 __WorldContext                 (BlueprintVisible, BlueprintReadOnly, Parm, ZeroConstructor, IsPlainOldData)
// class UBP_SAVEGAME_UIElemLayout_C* UIElemSaveGame                 (Parm, OutParm, ZeroConstructor, IsPlainOldData)

void UGlobalBattleUIFunctionLibrary_C::LoadUIElemLayoutSG(class UObject* __WorldContext, class UBP_SAVEGAME_UIElemLayout_C** UIElemSaveGame)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function GlobalBattleUIFunctionLibrary.GlobalBattleUIFunctionLibrary_C.LoadUIElemLayoutSG");

	UGlobalBattleUIFunctionLibrary_C_LoadUIElemLayoutSG_Params params;
	params.__WorldContext = __WorldContext;

	auto flags = pFunc->FunctionFlags;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	if (UIElemSaveGame != nullptr)
		*UIElemSaveGame = params.UIElemSaveGame;
}


}

