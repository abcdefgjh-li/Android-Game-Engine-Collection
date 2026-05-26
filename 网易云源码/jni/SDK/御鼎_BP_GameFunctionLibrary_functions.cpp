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

// Function BP_GameFunctionLibrary.BP_GameFunctionLibrary_C.RemoveActorTag
// (Static, Public, BlueprintCallable, BlueprintEvent)
// Parameters:
// class AActor*                  Target                         (BlueprintVisible, BlueprintReadOnly, Parm, ZeroConstructor, IsPlainOldData)
// struct FName                   TagInfo                        (BlueprintVisible, BlueprintReadOnly, Parm, ZeroConstructor, IsPlainOldData)
// class UObject*                 __WorldContext                 (BlueprintVisible, BlueprintReadOnly, Parm, ZeroConstructor, IsPlainOldData)

void UBP_GameFunctionLibrary_C::RemoveActorTag(class AActor* Target, const struct FName& TagInfo, class UObject* __WorldContext)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function BP_GameFunctionLibrary.BP_GameFunctionLibrary_C.RemoveActorTag");

	UBP_GameFunctionLibrary_C_RemoveActorTag_Params params;
	params.Target = Target;
	params.TagInfo = TagInfo;
	params.__WorldContext = __WorldContext;

	auto flags = pFunc->FunctionFlags;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function BP_GameFunctionLibrary.BP_GameFunctionLibrary_C.GetHighestPriorityAxisMapping
// (Static, Public, HasOutParms, HasDefaults, BlueprintCallable, BlueprintEvent)
// Parameters:
// struct FName                   AxisName                       (BlueprintVisible, BlueprintReadOnly, Parm, ZeroConstructor, IsPlainOldData)
// float                          Scale                          (BlueprintVisible, BlueprintReadOnly, Parm, ZeroConstructor, IsPlainOldData)
// class UObject*                 __WorldContext                 (BlueprintVisible, BlueprintReadOnly, Parm, ZeroConstructor, IsPlainOldData)
// struct FInputAxisKeyMapping    AxisMapping                    (Parm, OutParm)
// bool                           HasAxisMapping                 (Parm, OutParm, ZeroConstructor, IsPlainOldData)

void UBP_GameFunctionLibrary_C::GetHighestPriorityAxisMapping(const struct FName& AxisName, float Scale, class UObject* __WorldContext, struct FInputAxisKeyMapping* AxisMapping, bool* HasAxisMapping)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function BP_GameFunctionLibrary.BP_GameFunctionLibrary_C.GetHighestPriorityAxisMapping");

	UBP_GameFunctionLibrary_C_GetHighestPriorityAxisMapping_Params params;
	params.AxisName = AxisName;
	params.Scale = Scale;
	params.__WorldContext = __WorldContext;

	auto flags = pFunc->FunctionFlags;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	if (AxisMapping != nullptr)
		*AxisMapping = params.AxisMapping;
	if (HasAxisMapping != nullptr)
		*HasAxisMapping = params.HasAxisMapping;
}


// Function BP_GameFunctionLibrary.BP_GameFunctionLibrary_C.GetHighestPriorityActionMapping
// (Static, Public, HasOutParms, HasDefaults, BlueprintCallable, BlueprintEvent)
// Parameters:
// struct FName                   ActionName                     (BlueprintVisible, BlueprintReadOnly, Parm, ZeroConstructor, IsPlainOldData)
// class UObject*                 __WorldContext                 (BlueprintVisible, BlueprintReadOnly, Parm, ZeroConstructor, IsPlainOldData)
// struct FInputActionKeyMapping  ActionMapping                  (Parm, OutParm)
// bool                           HasActionMapping               (Parm, OutParm, ZeroConstructor, IsPlainOldData)

void UBP_GameFunctionLibrary_C::GetHighestPriorityActionMapping(const struct FName& ActionName, class UObject* __WorldContext, struct FInputActionKeyMapping* ActionMapping, bool* HasActionMapping)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function BP_GameFunctionLibrary.BP_GameFunctionLibrary_C.GetHighestPriorityActionMapping");

	UBP_GameFunctionLibrary_C_GetHighestPriorityActionMapping_Params params;
	params.ActionName = ActionName;
	params.__WorldContext = __WorldContext;

	auto flags = pFunc->FunctionFlags;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	if (ActionMapping != nullptr)
		*ActionMapping = params.ActionMapping;
	if (HasActionMapping != nullptr)
		*HasActionMapping = params.HasActionMapping;
}


// Function BP_GameFunctionLibrary.BP_GameFunctionLibrary_C.TryCreateGalaxyFaceComponent
// (Static, Public, HasOutParms, BlueprintCallable, BlueprintEvent)
// Parameters:
// class AActor*                  Target                         (BlueprintVisible, BlueprintReadOnly, Parm, ZeroConstructor, IsPlainOldData)
// int                            Type                           (BlueprintVisible, BlueprintReadOnly, Parm, ZeroConstructor, IsPlainOldData)
// class UClass*                  ComponentClass                 (BlueprintVisible, BlueprintReadOnly, Parm, ZeroConstructor, IsPlainOldData)
// class UObject*                 __WorldContext                 (BlueprintVisible, BlueprintReadOnly, Parm, ZeroConstructor, IsPlainOldData)
// class UActorComponent*         GalaxyFaceComponent            (Parm, OutParm, ZeroConstructor, IsPlainOldData)

void UBP_GameFunctionLibrary_C::TryCreateGalaxyFaceComponent(class AActor* Target, int Type, class UClass* ComponentClass, class UObject* __WorldContext, class UActorComponent** GalaxyFaceComponent)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function BP_GameFunctionLibrary.BP_GameFunctionLibrary_C.TryCreateGalaxyFaceComponent");

	UBP_GameFunctionLibrary_C_TryCreateGalaxyFaceComponent_Params params;
	params.Target = Target;
	params.Type = Type;
	params.ComponentClass = ComponentClass;
	params.__WorldContext = __WorldContext;

	auto flags = pFunc->FunctionFlags;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	if (GalaxyFaceComponent != nullptr)
		*GalaxyFaceComponent = params.GalaxyFaceComponent;
}


// Function BP_GameFunctionLibrary.BP_GameFunctionLibrary_C.GetFlowLightIndexFromTable
// (Static, Public, HasOutParms, HasDefaults, BlueprintCallable, BlueprintEvent)
// Parameters:
// int                            ID                             (BlueprintVisible, BlueprintReadOnly, Parm, ZeroConstructor, IsPlainOldData)
// class UObject*                 Outer                          (BlueprintVisible, BlueprintReadOnly, Parm, ZeroConstructor, IsPlainOldData)
// class UObject*                 __WorldContext                 (BlueprintVisible, BlueprintReadOnly, Parm, ZeroConstructor, IsPlainOldData)
// int                            Ret                            (Parm, OutParm, ZeroConstructor, IsPlainOldData)

void UBP_GameFunctionLibrary_C::GetFlowLightIndexFromTable(int ID, class UObject* Outer, class UObject* __WorldContext, int* Ret)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function BP_GameFunctionLibrary.BP_GameFunctionLibrary_C.GetFlowLightIndexFromTable");

	UBP_GameFunctionLibrary_C_GetFlowLightIndexFromTable_Params params;
	params.ID = ID;
	params.Outer = Outer;
	params.__WorldContext = __WorldContext;

	auto flags = pFunc->FunctionFlags;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	if (Ret != nullptr)
		*Ret = params.Ret;
}


// Function BP_GameFunctionLibrary.BP_GameFunctionLibrary_C.SetWeaponVisiable
// (Static, Public, HasOutParms, BlueprintCallable, BlueprintEvent)
// Parameters:
// class ASTExtraBaseCharacter*   Character                      (BlueprintVisible, BlueprintReadOnly, Parm, ZeroConstructor, IsPlainOldData)
// TArray<TEnumAsByte<ESurviveWeaponPropSlot>> WeaponSlot                     (BlueprintVisible, BlueprintReadOnly, Parm, OutParm, ZeroConstructor, ReferenceParm)
// bool                           Visiabled                      (BlueprintVisible, BlueprintReadOnly, Parm, ZeroConstructor, IsPlainOldData)
// class UObject*                 __WorldContext                 (BlueprintVisible, BlueprintReadOnly, Parm, ZeroConstructor, IsPlainOldData)

void UBP_GameFunctionLibrary_C::SetWeaponVisiable(class ASTExtraBaseCharacter* Character, bool Visiabled, class UObject* __WorldContext, TArray<TEnumAsByte<ESurviveWeaponPropSlot>>* WeaponSlot)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function BP_GameFunctionLibrary.BP_GameFunctionLibrary_C.SetWeaponVisiable");

	UBP_GameFunctionLibrary_C_SetWeaponVisiable_Params params;
	params.Character = Character;
	params.Visiabled = Visiabled;
	params.__WorldContext = __WorldContext;

	auto flags = pFunc->FunctionFlags;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	if (WeaponSlot != nullptr)
		*WeaponSlot = params.WeaponSlot;
}


// Function BP_GameFunctionLibrary.BP_GameFunctionLibrary_C.CheckUndergroundThrow
// (Static, Public, HasOutParms, HasDefaults, BlueprintCallable, BlueprintEvent)
// Parameters:
// struct FVector                 From                           (BlueprintVisible, BlueprintReadOnly, Parm, IsPlainOldData)
// struct FVector                 To                             (BlueprintVisible, BlueprintReadOnly, Parm, IsPlainOldData)
// class APawn*                   Instigator                     (BlueprintVisible, BlueprintReadOnly, Parm, ZeroConstructor, IsPlainOldData)
// class AActor*                  This                           (BlueprintVisible, BlueprintReadOnly, Parm, ZeroConstructor, IsPlainOldData)
// class UObject*                 __WorldContext                 (BlueprintVisible, BlueprintReadOnly, Parm, ZeroConstructor, IsPlainOldData)
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool UBP_GameFunctionLibrary_C::CheckUndergroundThrow(const struct FVector& From, const struct FVector& To, class APawn* Instigator, class AActor* This, class UObject* __WorldContext)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function BP_GameFunctionLibrary.BP_GameFunctionLibrary_C.CheckUndergroundThrow");

	UBP_GameFunctionLibrary_C_CheckUndergroundThrow_Params params;
	params.From = From;
	params.To = To;
	params.Instigator = Instigator;
	params.This = This;
	params.__WorldContext = __WorldContext;

	auto flags = pFunc->FunctionFlags;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function BP_GameFunctionLibrary.BP_GameFunctionLibrary_C.GetHiddenNameByName
// (Static, Public, HasOutParms, BlueprintCallable, BlueprintEvent, BlueprintPure)
// Parameters:
// struct FString                 PlayerName                     (BlueprintVisible, BlueprintReadOnly, Parm, ZeroConstructor)
// class UObject*                 __WorldContext                 (BlueprintVisible, BlueprintReadOnly, Parm, ZeroConstructor, IsPlainOldData)
// struct FString                 OutName                        (Parm, OutParm, ZeroConstructor)

void UBP_GameFunctionLibrary_C::GetHiddenNameByName(const struct FString& PlayerName, class UObject* __WorldContext, struct FString* OutName)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function BP_GameFunctionLibrary.BP_GameFunctionLibrary_C.GetHiddenNameByName");

	UBP_GameFunctionLibrary_C_GetHiddenNameByName_Params params;
	params.PlayerName = PlayerName;
	params.__WorldContext = __WorldContext;

	auto flags = pFunc->FunctionFlags;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	if (OutName != nullptr)
		*OutName = params.OutName;
}


// Function BP_GameFunctionLibrary.BP_GameFunctionLibrary_C.IsUGCDefineMap
// (Static, Public, HasOutParms, HasDefaults, BlueprintCallable, BlueprintEvent)
// Parameters:
// class UObject*                 __WorldContext                 (BlueprintVisible, BlueprintReadOnly, Parm, ZeroConstructor, IsPlainOldData)
// bool                           Ret                            (Parm, OutParm, ZeroConstructor, IsPlainOldData)

void UBP_GameFunctionLibrary_C::IsUGCDefineMap(class UObject* __WorldContext, bool* Ret)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function BP_GameFunctionLibrary.BP_GameFunctionLibrary_C.IsUGCDefineMap");

	UBP_GameFunctionLibrary_C_IsUGCDefineMap_Params params;
	params.__WorldContext = __WorldContext;

	auto flags = pFunc->FunctionFlags;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	if (Ret != nullptr)
		*Ret = params.Ret;
}


// Function BP_GameFunctionLibrary.BP_GameFunctionLibrary_C.CheckLanguageMapPath
// (Static, Public, HasOutParms, BlueprintCallable, BlueprintEvent)
// Parameters:
// class UObject*                 __WorldContext                 (BlueprintVisible, BlueprintReadOnly, Parm, ZeroConstructor, IsPlainOldData)
// struct FString                 LanguagePath                   (Parm, OutParm, ZeroConstructor)

void UBP_GameFunctionLibrary_C::CheckLanguageMapPath(class UObject* __WorldContext, struct FString* LanguagePath)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function BP_GameFunctionLibrary.BP_GameFunctionLibrary_C.CheckLanguageMapPath");

	UBP_GameFunctionLibrary_C_CheckLanguageMapPath_Params params;
	params.__WorldContext = __WorldContext;

	auto flags = pFunc->FunctionFlags;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	if (LanguagePath != nullptr)
		*LanguagePath = params.LanguagePath;
}


// Function BP_GameFunctionLibrary.BP_GameFunctionLibrary_C.Internationalized
// (Static, Public, HasOutParms, BlueprintCallable, BlueprintEvent, BlueprintPure)
// Parameters:
// class UObject*                 __WorldContext                 (BlueprintVisible, BlueprintReadOnly, Parm, ZeroConstructor, IsPlainOldData)
// bool                           NewParam                       (Parm, OutParm, ZeroConstructor, IsPlainOldData)

void UBP_GameFunctionLibrary_C::Internationalized(class UObject* __WorldContext, bool* NewParam)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function BP_GameFunctionLibrary.BP_GameFunctionLibrary_C.Internationalized");

	UBP_GameFunctionLibrary_C_Internationalized_Params params;
	params.__WorldContext = __WorldContext;

	auto flags = pFunc->FunctionFlags;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	if (NewParam != nullptr)
		*NewParam = params.NewParam;
}


// Function BP_GameFunctionLibrary.BP_GameFunctionLibrary_C.GetMiniMapPath
// (Static, Public, HasOutParms, HasDefaults, BlueprintCallable, BlueprintEvent, BlueprintPure)
// Parameters:
// class UObject*                 __WorldContext                 (BlueprintVisible, BlueprintReadOnly, Parm, ZeroConstructor, IsPlainOldData)
// struct FString                 Out                            (Parm, OutParm, ZeroConstructor)

void UBP_GameFunctionLibrary_C::GetMiniMapPath(class UObject* __WorldContext, struct FString* Out)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function BP_GameFunctionLibrary.BP_GameFunctionLibrary_C.GetMiniMapPath");

	UBP_GameFunctionLibrary_C_GetMiniMapPath_Params params;
	params.__WorldContext = __WorldContext;

	auto flags = pFunc->FunctionFlags;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	if (Out != nullptr)
		*Out = params.Out;
}


// Function BP_GameFunctionLibrary.BP_GameFunctionLibrary_C.IsInFloatRangeUpperBound
// (Static, Public, HasOutParms, BlueprintCallable, BlueprintEvent, BlueprintPure, Const)
// Parameters:
// float                          Value                          (BlueprintVisible, BlueprintReadOnly, Parm, ZeroConstructor, IsPlainOldData)
// struct FFloatRangeBound        FloatRangeBound                (BlueprintVisible, BlueprintReadOnly, Parm)
// class UObject*                 __WorldContext                 (BlueprintVisible, BlueprintReadOnly, Parm, ZeroConstructor, IsPlainOldData)
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool UBP_GameFunctionLibrary_C::IsInFloatRangeUpperBound(float Value, const struct FFloatRangeBound& FloatRangeBound, class UObject* __WorldContext)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function BP_GameFunctionLibrary.BP_GameFunctionLibrary_C.IsInFloatRangeUpperBound");

	UBP_GameFunctionLibrary_C_IsInFloatRangeUpperBound_Params params;
	params.Value = Value;
	params.FloatRangeBound = FloatRangeBound;
	params.__WorldContext = __WorldContext;

	auto flags = pFunc->FunctionFlags;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function BP_GameFunctionLibrary.BP_GameFunctionLibrary_C.IsInFloatRangeLowerBound
// (Static, Public, HasOutParms, BlueprintCallable, BlueprintEvent, BlueprintPure, Const)
// Parameters:
// float                          Value                          (BlueprintVisible, BlueprintReadOnly, Parm, ZeroConstructor, IsPlainOldData)
// struct FFloatRangeBound        FloatRangeBound                (BlueprintVisible, BlueprintReadOnly, Parm)
// class UObject*                 __WorldContext                 (BlueprintVisible, BlueprintReadOnly, Parm, ZeroConstructor, IsPlainOldData)
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool UBP_GameFunctionLibrary_C::IsInFloatRangeLowerBound(float Value, const struct FFloatRangeBound& FloatRangeBound, class UObject* __WorldContext)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function BP_GameFunctionLibrary.BP_GameFunctionLibrary_C.IsInFloatRangeLowerBound");

	UBP_GameFunctionLibrary_C_IsInFloatRangeLowerBound_Params params;
	params.Value = Value;
	params.FloatRangeBound = FloatRangeBound;
	params.__WorldContext = __WorldContext;

	auto flags = pFunc->FunctionFlags;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function BP_GameFunctionLibrary.BP_GameFunctionLibrary_C.IsInFloatRange
// (Static, Public, HasOutParms, BlueprintCallable, BlueprintEvent, BlueprintPure, Const)
// Parameters:
// float                          Value                          (BlueprintVisible, BlueprintReadOnly, Parm, ZeroConstructor, IsPlainOldData)
// struct FFloatRange             FloatRange                     (BlueprintVisible, BlueprintReadOnly, Parm)
// class UObject*                 __WorldContext                 (BlueprintVisible, BlueprintReadOnly, Parm, ZeroConstructor, IsPlainOldData)
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool UBP_GameFunctionLibrary_C::IsInFloatRange(float Value, const struct FFloatRange& FloatRange, class UObject* __WorldContext)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function BP_GameFunctionLibrary.BP_GameFunctionLibrary_C.IsInFloatRange");

	UBP_GameFunctionLibrary_C_IsInFloatRange_Params params;
	params.Value = Value;
	params.FloatRange = FloatRange;
	params.__WorldContext = __WorldContext;

	auto flags = pFunc->FunctionFlags;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function BP_GameFunctionLibrary.BP_GameFunctionLibrary_C.GetGuideTextStruct
// (Static, Public, HasOutParms, HasDefaults, BlueprintCallable, BlueprintEvent)
// Parameters:
// int                            GuideID                        (BlueprintVisible, BlueprintReadOnly, Parm, ZeroConstructor, IsPlainOldData)
// class UObject*                 __WorldContext                 (BlueprintVisible, BlueprintReadOnly, Parm, ZeroConstructor, IsPlainOldData)
// struct FBP_STRUCT_GuideText_type ReturnVal                      (Parm, OutParm)

void UBP_GameFunctionLibrary_C::GetGuideTextStruct(int GuideID, class UObject* __WorldContext, struct FBP_STRUCT_GuideText_type* ReturnVal)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function BP_GameFunctionLibrary.BP_GameFunctionLibrary_C.GetGuideTextStruct");

	UBP_GameFunctionLibrary_C_GetGuideTextStruct_Params params;
	params.GuideID = GuideID;
	params.__WorldContext = __WorldContext;

	auto flags = pFunc->FunctionFlags;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	if (ReturnVal != nullptr)
		*ReturnVal = params.ReturnVal;
}


// Function BP_GameFunctionLibrary.BP_GameFunctionLibrary_C.GetCurLevelMapMaxScaleValue
// (Static, Public, HasOutParms, HasDefaults, BlueprintCallable, BlueprintEvent, BlueprintPure)
// Parameters:
// class UObject*                 __WorldContext                 (BlueprintVisible, BlueprintReadOnly, Parm, ZeroConstructor, IsPlainOldData)
// float                          MaxScale                       (Parm, OutParm, ZeroConstructor, IsPlainOldData)

void UBP_GameFunctionLibrary_C::GetCurLevelMapMaxScaleValue(class UObject* __WorldContext, float* MaxScale)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function BP_GameFunctionLibrary.BP_GameFunctionLibrary_C.GetCurLevelMapMaxScaleValue");

	UBP_GameFunctionLibrary_C_GetCurLevelMapMaxScaleValue_Params params;
	params.__WorldContext = __WorldContext;

	auto flags = pFunc->FunctionFlags;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	if (MaxScale != nullptr)
		*MaxScale = params.MaxScale;
}


// Function BP_GameFunctionLibrary.BP_GameFunctionLibrary_C.ClampStringLength
// (Static, Public, HasOutParms, BlueprintCallable, BlueprintEvent, BlueprintPure)
// Parameters:
// struct FString                 Source                         (BlueprintVisible, BlueprintReadOnly, Parm, ZeroConstructor)
// int                            Length                         (BlueprintVisible, BlueprintReadOnly, Parm, ZeroConstructor, IsPlainOldData)
// class UObject*                 __WorldContext                 (BlueprintVisible, BlueprintReadOnly, Parm, ZeroConstructor, IsPlainOldData)
// struct FString                 Result                         (Parm, OutParm, ZeroConstructor)

void UBP_GameFunctionLibrary_C::ClampStringLength(const struct FString& Source, int Length, class UObject* __WorldContext, struct FString* Result)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function BP_GameFunctionLibrary.BP_GameFunctionLibrary_C.ClampStringLength");

	UBP_GameFunctionLibrary_C_ClampStringLength_Params params;
	params.Source = Source;
	params.Length = Length;
	params.__WorldContext = __WorldContext;

	auto flags = pFunc->FunctionFlags;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	if (Result != nullptr)
		*Result = params.Result;
}


// Function BP_GameFunctionLibrary.BP_GameFunctionLibrary_C.IsPlayerCanSeeWidget
// (Static, Public, HasOutParms, BlueprintCallable, BlueprintEvent, BlueprintPure)
// Parameters:
// class UWidget*                 NewParam                       (BlueprintVisible, BlueprintReadOnly, Parm, ZeroConstructor, IsPlainOldData)
// class UObject*                 __WorldContext                 (BlueprintVisible, BlueprintReadOnly, Parm, ZeroConstructor, IsPlainOldData)
// bool                           cansee                         (Parm, OutParm, ZeroConstructor, IsPlainOldData)

void UBP_GameFunctionLibrary_C::IsPlayerCanSeeWidget(class UWidget* NewParam, class UObject* __WorldContext, bool* cansee)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function BP_GameFunctionLibrary.BP_GameFunctionLibrary_C.IsPlayerCanSeeWidget");

	UBP_GameFunctionLibrary_C_IsPlayerCanSeeWidget_Params params;
	params.NewParam = NewParam;
	params.__WorldContext = __WorldContext;

	auto flags = pFunc->FunctionFlags;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	if (cansee != nullptr)
		*cansee = params.cansee;
}


// Function BP_GameFunctionLibrary.BP_GameFunctionLibrary_C.GetActorsByTag
// (Static, Public, HasOutParms, BlueprintCallable, BlueprintEvent)
// Parameters:
// struct FName                   Tag                            (BlueprintVisible, BlueprintReadOnly, Parm, ZeroConstructor, IsPlainOldData)
// class UObject*                 ContextObject                  (BlueprintVisible, BlueprintReadOnly, Parm, ZeroConstructor, IsPlainOldData)
// class UClass*                  ActorClass                     (BlueprintVisible, BlueprintReadOnly, Parm, ZeroConstructor, IsPlainOldData)
// class UObject*                 __WorldContext                 (BlueprintVisible, BlueprintReadOnly, Parm, ZeroConstructor, IsPlainOldData)
// TArray<class AActor*>          Targets                        (Parm, OutParm, ZeroConstructor)

void UBP_GameFunctionLibrary_C::GetActorsByTag(const struct FName& Tag, class UObject* ContextObject, class UClass* ActorClass, class UObject* __WorldContext, TArray<class AActor*>* Targets)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function BP_GameFunctionLibrary.BP_GameFunctionLibrary_C.GetActorsByTag");

	UBP_GameFunctionLibrary_C_GetActorsByTag_Params params;
	params.Tag = Tag;
	params.ContextObject = ContextObject;
	params.ActorClass = ActorClass;
	params.__WorldContext = __WorldContext;

	auto flags = pFunc->FunctionFlags;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	if (Targets != nullptr)
		*Targets = params.Targets;
}


// Function BP_GameFunctionLibrary.BP_GameFunctionLibrary_C.AddActorTag
// (Static, Public, BlueprintCallable, BlueprintEvent)
// Parameters:
// class AActor*                  Target                         (BlueprintVisible, BlueprintReadOnly, Parm, ZeroConstructor, IsPlainOldData)
// struct FName                   TagInfo                        (BlueprintVisible, BlueprintReadOnly, Parm, ZeroConstructor, IsPlainOldData)
// class UObject*                 __WorldContext                 (BlueprintVisible, BlueprintReadOnly, Parm, ZeroConstructor, IsPlainOldData)

void UBP_GameFunctionLibrary_C::AddActorTag(class AActor* Target, const struct FName& TagInfo, class UObject* __WorldContext)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function BP_GameFunctionLibrary.BP_GameFunctionLibrary_C.AddActorTag");

	UBP_GameFunctionLibrary_C_AddActorTag_Params params;
	params.Target = Target;
	params.TagInfo = TagInfo;
	params.__WorldContext = __WorldContext;

	auto flags = pFunc->FunctionFlags;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function BP_GameFunctionLibrary.BP_GameFunctionLibrary_C.SetUpGamePostProcessEffectData
// (Static, Public, BlueprintCallable, BlueprintEvent)
// Parameters:
// class APostProcessVolume*      Volume                         (BlueprintVisible, BlueprintReadOnly, Parm, ZeroConstructor, IsPlainOldData)
// class UObject*                 ContextObject                  (BlueprintVisible, BlueprintReadOnly, Parm, ZeroConstructor, IsPlainOldData)
// class UObject*                 __WorldContext                 (BlueprintVisible, BlueprintReadOnly, Parm, ZeroConstructor, IsPlainOldData)

void UBP_GameFunctionLibrary_C::SetUpGamePostProcessEffectData(class APostProcessVolume* Volume, class UObject* ContextObject, class UObject* __WorldContext)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function BP_GameFunctionLibrary.BP_GameFunctionLibrary_C.SetUpGamePostProcessEffectData");

	UBP_GameFunctionLibrary_C_SetUpGamePostProcessEffectData_Params params;
	params.Volume = Volume;
	params.ContextObject = ContextObject;
	params.__WorldContext = __WorldContext;

	auto flags = pFunc->FunctionFlags;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


}

