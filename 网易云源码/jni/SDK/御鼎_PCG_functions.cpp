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

// Function PCG.PCGAssetExporter.BP_GetAssetType
// (Native, Event, Protected, BlueprintEvent, Const)
// Parameters:
// class UClass*                  ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

class UClass* UPCGAssetExporter::BP_GetAssetType()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function PCG.PCGAssetExporter.BP_GetAssetType");

	UPCGAssetExporter_BP_GetAssetType_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function PCG.PCGAssetExporter.BP_ExportToAsset
// (Native, Event, Protected, BlueprintEvent)
// Parameters:
// class UPCGDataAsset*           Asset                          (Parm, ZeroConstructor, IsPlainOldData)
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool UPCGAssetExporter::BP_ExportToAsset(class UPCGDataAsset* Asset)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function PCG.PCGAssetExporter.BP_ExportToAsset");

	UPCGAssetExporter_BP_ExportToAsset_Params params;
	params.Asset = Asset;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function PCG.PCGAttributePropertySelectorBlueprintHelpers.SetPointProperty
// (Final, Native, Static, Public, HasOutParms, BlueprintCallable)
// Parameters:
// struct FPCGAttributePropertySelector Selector                       (Parm, OutParm, ReferenceParm)
// EPCGPointProperties            InPointProperty                (Parm, ZeroConstructor, IsPlainOldData)
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool UPCGAttributePropertySelectorBlueprintHelpers::SetPointProperty(EPCGPointProperties InPointProperty, struct FPCGAttributePropertySelector* Selector)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function PCG.PCGAttributePropertySelectorBlueprintHelpers.SetPointProperty");

	UPCGAttributePropertySelectorBlueprintHelpers_SetPointProperty_Params params;
	params.InPointProperty = InPointProperty;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	if (Selector != nullptr)
		*Selector = params.Selector;

	return params.ReturnValue;
}


// Function PCG.PCGAttributePropertySelectorBlueprintHelpers.SetExtraProperty
// (Final, Native, Static, Public, HasOutParms, BlueprintCallable)
// Parameters:
// struct FPCGAttributePropertySelector Selector                       (Parm, OutParm, ReferenceParm)
// EPCGExtraProperties            InExtraProperty                (Parm, ZeroConstructor, IsPlainOldData)
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool UPCGAttributePropertySelectorBlueprintHelpers::SetExtraProperty(EPCGExtraProperties InExtraProperty, struct FPCGAttributePropertySelector* Selector)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function PCG.PCGAttributePropertySelectorBlueprintHelpers.SetExtraProperty");

	UPCGAttributePropertySelectorBlueprintHelpers_SetExtraProperty_Params params;
	params.InExtraProperty = InExtraProperty;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	if (Selector != nullptr)
		*Selector = params.Selector;

	return params.ReturnValue;
}


// Function PCG.PCGAttributePropertySelectorBlueprintHelpers.SetAttributeName
// (Final, Native, Static, Public, HasOutParms, BlueprintCallable)
// Parameters:
// struct FPCGAttributePropertySelector Selector                       (Parm, OutParm, ReferenceParm)
// struct FName                   InAttributeName                (Parm, ZeroConstructor, IsPlainOldData)
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool UPCGAttributePropertySelectorBlueprintHelpers::SetAttributeName(const struct FName& InAttributeName, struct FPCGAttributePropertySelector* Selector)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function PCG.PCGAttributePropertySelectorBlueprintHelpers.SetAttributeName");

	UPCGAttributePropertySelectorBlueprintHelpers_SetAttributeName_Params params;
	params.InAttributeName = InAttributeName;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	if (Selector != nullptr)
		*Selector = params.Selector;

	return params.ReturnValue;
}


// Function PCG.PCGAttributePropertySelectorBlueprintHelpers.GetSelection
// (Final, Native, Static, Public, HasOutParms, BlueprintCallable)
// Parameters:
// struct FPCGAttributePropertySelector Selector                       (ConstParm, Parm, OutParm, ReferenceParm)
// EPCGAttributePropertySelection ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

EPCGAttributePropertySelection UPCGAttributePropertySelectorBlueprintHelpers::GetSelection(const struct FPCGAttributePropertySelector& Selector)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function PCG.PCGAttributePropertySelectorBlueprintHelpers.GetSelection");

	UPCGAttributePropertySelectorBlueprintHelpers_GetSelection_Params params;
	params.Selector = Selector;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function PCG.PCGAttributePropertySelectorBlueprintHelpers.GetPointProperty
// (Final, Native, Static, Public, HasOutParms, BlueprintCallable)
// Parameters:
// struct FPCGAttributePropertySelector Selector                       (ConstParm, Parm, OutParm, ReferenceParm)
// EPCGPointProperties            ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

EPCGPointProperties UPCGAttributePropertySelectorBlueprintHelpers::GetPointProperty(const struct FPCGAttributePropertySelector& Selector)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function PCG.PCGAttributePropertySelectorBlueprintHelpers.GetPointProperty");

	UPCGAttributePropertySelectorBlueprintHelpers_GetPointProperty_Params params;
	params.Selector = Selector;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function PCG.PCGAttributePropertySelectorBlueprintHelpers.GetName
// (Final, Native, Static, Public, HasOutParms, BlueprintCallable)
// Parameters:
// struct FPCGAttributePropertySelector Selector                       (ConstParm, Parm, OutParm, ReferenceParm)
// struct FName                   ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

struct FName UPCGAttributePropertySelectorBlueprintHelpers::GetName(const struct FPCGAttributePropertySelector& Selector)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function PCG.PCGAttributePropertySelectorBlueprintHelpers.GetName");

	UPCGAttributePropertySelectorBlueprintHelpers_GetName_Params params;
	params.Selector = Selector;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function PCG.PCGAttributePropertySelectorBlueprintHelpers.GetExtraProperty
// (Final, Native, Static, Public, HasOutParms, BlueprintCallable)
// Parameters:
// struct FPCGAttributePropertySelector Selector                       (ConstParm, Parm, OutParm, ReferenceParm)
// EPCGExtraProperties            ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

EPCGExtraProperties UPCGAttributePropertySelectorBlueprintHelpers::GetExtraProperty(const struct FPCGAttributePropertySelector& Selector)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function PCG.PCGAttributePropertySelectorBlueprintHelpers.GetExtraProperty");

	UPCGAttributePropertySelectorBlueprintHelpers_GetExtraProperty_Params params;
	params.Selector = Selector;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function PCG.PCGAttributePropertySelectorBlueprintHelpers.GetExtraNames
// (Final, Native, Static, Public, HasOutParms, BlueprintCallable)
// Parameters:
// struct FPCGAttributePropertySelector Selector                       (ConstParm, Parm, OutParm, ReferenceParm)
// TArray<struct FString>         ReturnValue                    (ConstParm, Parm, OutParm, ZeroConstructor, ReturnParm, ReferenceParm)

TArray<struct FString> UPCGAttributePropertySelectorBlueprintHelpers::GetExtraNames(const struct FPCGAttributePropertySelector& Selector)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function PCG.PCGAttributePropertySelectorBlueprintHelpers.GetExtraNames");

	UPCGAttributePropertySelectorBlueprintHelpers_GetExtraNames_Params params;
	params.Selector = Selector;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function PCG.PCGAttributePropertySelectorBlueprintHelpers.GetAttributeName
// (Final, Native, Static, Public, HasOutParms, BlueprintCallable)
// Parameters:
// struct FPCGAttributePropertySelector Selector                       (ConstParm, Parm, OutParm, ReferenceParm)
// struct FName                   ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

struct FName UPCGAttributePropertySelectorBlueprintHelpers::GetAttributeName(const struct FPCGAttributePropertySelector& Selector)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function PCG.PCGAttributePropertySelectorBlueprintHelpers.GetAttributeName");

	UPCGAttributePropertySelectorBlueprintHelpers_GetAttributeName_Params params;
	params.Selector = Selector;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function PCG.PCGAttributePropertySelectorBlueprintHelpers.CopyAndFixSource
// (Final, Native, Static, Public, HasOutParms, BlueprintCallable)
// Parameters:
// struct FPCGAttributePropertyOutputSelector OutputSelector                 (ConstParm, Parm, OutParm, ReferenceParm)
// struct FPCGAttributePropertyInputSelector InputSelector                  (ConstParm, Parm, OutParm, ReferenceParm)
// struct FPCGAttributePropertyOutputSelector ReturnValue                    (Parm, OutParm, ReturnParm)

struct FPCGAttributePropertyOutputSelector UPCGAttributePropertySelectorBlueprintHelpers::CopyAndFixSource(const struct FPCGAttributePropertyOutputSelector& OutputSelector, const struct FPCGAttributePropertyInputSelector& InputSelector)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function PCG.PCGAttributePropertySelectorBlueprintHelpers.CopyAndFixSource");

	UPCGAttributePropertySelectorBlueprintHelpers_CopyAndFixSource_Params params;
	params.OutputSelector = OutputSelector;
	params.InputSelector = InputSelector;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function PCG.PCGAttributePropertySelectorBlueprintHelpers.CopyAndFixLast
// (Final, Native, Static, Public, HasOutParms, BlueprintCallable)
// Parameters:
// struct FPCGAttributePropertyInputSelector Selector                       (ConstParm, Parm, OutParm, ReferenceParm)
// class UPCGData*                InData                         (ConstParm, Parm, ZeroConstructor, IsPlainOldData)
// struct FPCGAttributePropertyInputSelector ReturnValue                    (Parm, OutParm, ReturnParm)

struct FPCGAttributePropertyInputSelector UPCGAttributePropertySelectorBlueprintHelpers::CopyAndFixLast(const struct FPCGAttributePropertyInputSelector& Selector, class UPCGData* InData)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function PCG.PCGAttributePropertySelectorBlueprintHelpers.CopyAndFixLast");

	UPCGAttributePropertySelectorBlueprintHelpers_CopyAndFixLast_Params params;
	params.Selector = Selector;
	params.InData = InData;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function PCG.PCGBlueprintHelpers.SetSeedFromPosition
// (Final, Native, Static, Public, HasOutParms, BlueprintCallable)
// Parameters:
// struct FPCGPoint               InPoint                        (Parm, OutParm, ReferenceParm)

void UPCGBlueprintHelpers::SetSeedFromPosition(struct FPCGPoint* InPoint)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function PCG.PCGBlueprintHelpers.SetSeedFromPosition");

	UPCGBlueprintHelpers_SetSeedFromPosition_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	if (InPoint != nullptr)
		*InPoint = params.InPoint;
}


// Function PCG.PCGBlueprintHelpers.SetLocalCenter
// (Final, Native, Static, Public, HasOutParms, HasDefaults, BlueprintCallable)
// Parameters:
// struct FPCGPoint               InPoint                        (Parm, OutParm, ReferenceParm)
// struct FVector                 InLocalCenter                  (ConstParm, Parm, OutParm, ReferenceParm, IsPlainOldData)

void UPCGBlueprintHelpers::SetLocalCenter(const struct FVector& InLocalCenter, struct FPCGPoint* InPoint)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function PCG.PCGBlueprintHelpers.SetLocalCenter");

	UPCGBlueprintHelpers_SetLocalCenter_Params params;
	params.InLocalCenter = InLocalCenter;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	if (InPoint != nullptr)
		*InPoint = params.InPoint;
}


// Function PCG.PCGBlueprintHelpers.SetExtents
// (Final, Native, Static, Public, HasOutParms, HasDefaults, BlueprintCallable)
// Parameters:
// struct FPCGPoint               InPoint                        (Parm, OutParm, ReferenceParm)
// struct FVector                 InExtents                      (ConstParm, Parm, OutParm, ReferenceParm, IsPlainOldData)

void UPCGBlueprintHelpers::SetExtents(const struct FVector& InExtents, struct FPCGPoint* InPoint)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function PCG.PCGBlueprintHelpers.SetExtents");

	UPCGBlueprintHelpers_SetExtents_Params params;
	params.InExtents = InExtents;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	if (InPoint != nullptr)
		*InPoint = params.InPoint;
}


// Function PCG.PCGBlueprintHelpers.GetTransformedBounds
// (Final, Native, Static, Public, HasOutParms, HasDefaults, BlueprintCallable)
// Parameters:
// struct FPCGPoint               InPoint                        (ConstParm, Parm, OutParm, ReferenceParm)
// struct FBox                    ReturnValue                    (Parm, OutParm, ReturnParm, IsPlainOldData)

struct FBox UPCGBlueprintHelpers::GetTransformedBounds(const struct FPCGPoint& InPoint)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function PCG.PCGBlueprintHelpers.GetTransformedBounds");

	UPCGBlueprintHelpers_GetTransformedBounds_Params params;
	params.InPoint = InPoint;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function PCG.PCGBlueprintHelpers.GetTaskID
// (Final, Native, Static, Public, HasOutParms, BlueprintCallable)
// Parameters:
// struct FPCGContext             Context                        (Parm, OutParm, ReferenceParm)
// int64_t                        ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

int64_t UPCGBlueprintHelpers::GetTaskID(struct FPCGContext* Context)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function PCG.PCGBlueprintHelpers.GetTaskID");

	UPCGBlueprintHelpers_GetTaskID_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	if (Context != nullptr)
		*Context = params.Context;

	return params.ReturnValue;
}


// Function PCG.PCGBlueprintHelpers.GetTargetActor
// (Final, Native, Static, Public, HasOutParms, BlueprintCallable)
// Parameters:
// struct FPCGContext             Context                        (Parm, OutParm, ReferenceParm)
// class UPCGSpatialData*         SpatialData                    (Parm, ZeroConstructor, IsPlainOldData)
// class AActor*                  ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

class AActor* UPCGBlueprintHelpers::GetTargetActor(class UPCGSpatialData* SpatialData, struct FPCGContext* Context)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function PCG.PCGBlueprintHelpers.GetTargetActor");

	UPCGBlueprintHelpers_GetTargetActor_Params params;
	params.SpatialData = SpatialData;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	if (Context != nullptr)
		*Context = params.Context;

	return params.ReturnValue;
}


// Function PCG.PCGBlueprintHelpers.GetSettings
// (Final, Native, Static, Public, HasOutParms, BlueprintCallable)
// Parameters:
// struct FPCGContext             Context                        (Parm, OutParm, ReferenceParm)
// class UPCGSettings*            ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

class UPCGSettings* UPCGBlueprintHelpers::GetSettings(struct FPCGContext* Context)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function PCG.PCGBlueprintHelpers.GetSettings");

	UPCGBlueprintHelpers_GetSettings_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	if (Context != nullptr)
		*Context = params.Context;

	return params.ReturnValue;
}


// Function PCG.PCGBlueprintHelpers.GetRandomStreamFromTwoPoints
// (Final, Native, Static, Public, HasOutParms, HasDefaults, BlueprintCallable)
// Parameters:
// struct FPCGPoint               InPointA                       (ConstParm, Parm, OutParm, ReferenceParm)
// struct FPCGPoint               InPointB                       (ConstParm, Parm, OutParm, ReferenceParm)
// class UPCGSettings*            OptionalSettings               (ConstParm, Parm, ZeroConstructor, IsPlainOldData)
// class UPCGComponent*           OptionalComponent              (ConstParm, Parm, ZeroConstructor, InstancedReference, IsPlainOldData)
// struct FRandomStream           ReturnValue                    (Parm, OutParm, ReturnParm)

struct FRandomStream UPCGBlueprintHelpers::GetRandomStreamFromTwoPoints(const struct FPCGPoint& InPointA, const struct FPCGPoint& InPointB, class UPCGSettings* OptionalSettings, class UPCGComponent* OptionalComponent)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function PCG.PCGBlueprintHelpers.GetRandomStreamFromTwoPoints");

	UPCGBlueprintHelpers_GetRandomStreamFromTwoPoints_Params params;
	params.InPointA = InPointA;
	params.InPointB = InPointB;
	params.OptionalSettings = OptionalSettings;
	params.OptionalComponent = OptionalComponent;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function PCG.PCGBlueprintHelpers.GetRandomStreamFromPoint
// (Final, Native, Static, Public, HasOutParms, HasDefaults, BlueprintCallable)
// Parameters:
// struct FPCGPoint               InPoint                        (ConstParm, Parm, OutParm, ReferenceParm)
// class UPCGSettings*            OptionalSettings               (ConstParm, Parm, ZeroConstructor, IsPlainOldData)
// class UPCGComponent*           OptionalComponent              (ConstParm, Parm, ZeroConstructor, InstancedReference, IsPlainOldData)
// struct FRandomStream           ReturnValue                    (Parm, OutParm, ReturnParm)

struct FRandomStream UPCGBlueprintHelpers::GetRandomStreamFromPoint(const struct FPCGPoint& InPoint, class UPCGSettings* OptionalSettings, class UPCGComponent* OptionalComponent)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function PCG.PCGBlueprintHelpers.GetRandomStreamFromPoint");

	UPCGBlueprintHelpers_GetRandomStreamFromPoint_Params params;
	params.InPoint = InPoint;
	params.OptionalSettings = OptionalSettings;
	params.OptionalComponent = OptionalComponent;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function PCG.PCGBlueprintHelpers.GetOriginalComponent
// (Final, Native, Static, Public, HasOutParms, BlueprintCallable)
// Parameters:
// struct FPCGContext             Context                        (Parm, OutParm, ReferenceParm)
// class UPCGComponent*           ReturnValue                    (ExportObject, Parm, OutParm, ZeroConstructor, ReturnParm, InstancedReference, IsPlainOldData)

class UPCGComponent* UPCGBlueprintHelpers::GetOriginalComponent(struct FPCGContext* Context)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function PCG.PCGBlueprintHelpers.GetOriginalComponent");

	UPCGBlueprintHelpers_GetOriginalComponent_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	if (Context != nullptr)
		*Context = params.Context;

	return params.ReturnValue;
}


// Function PCG.PCGBlueprintHelpers.GetLocalCenter
// (Final, Native, Static, Public, HasOutParms, HasDefaults, BlueprintCallable)
// Parameters:
// struct FPCGPoint               InPoint                        (ConstParm, Parm, OutParm, ReferenceParm)
// struct FVector                 ReturnValue                    (Parm, OutParm, ReturnParm, IsPlainOldData)

struct FVector UPCGBlueprintHelpers::GetLocalCenter(const struct FPCGPoint& InPoint)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function PCG.PCGBlueprintHelpers.GetLocalCenter");

	UPCGBlueprintHelpers_GetLocalCenter_Params params;
	params.InPoint = InPoint;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function PCG.PCGBlueprintHelpers.GetInputData
// (Final, Native, Static, Public, HasOutParms, BlueprintCallable)
// Parameters:
// struct FPCGContext             Context                        (Parm, OutParm, ReferenceParm)
// class UPCGData*                ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

class UPCGData* UPCGBlueprintHelpers::GetInputData(struct FPCGContext* Context)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function PCG.PCGBlueprintHelpers.GetInputData");

	UPCGBlueprintHelpers_GetInputData_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	if (Context != nullptr)
		*Context = params.Context;

	return params.ReturnValue;
}


// Function PCG.PCGBlueprintHelpers.GetExtents
// (Final, Native, Static, Public, HasOutParms, HasDefaults, BlueprintCallable)
// Parameters:
// struct FPCGPoint               InPoint                        (ConstParm, Parm, OutParm, ReferenceParm)
// struct FVector                 ReturnValue                    (Parm, OutParm, ReturnParm, IsPlainOldData)

struct FVector UPCGBlueprintHelpers::GetExtents(const struct FPCGPoint& InPoint)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function PCG.PCGBlueprintHelpers.GetExtents");

	UPCGBlueprintHelpers_GetExtents_Params params;
	params.InPoint = InPoint;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function PCG.PCGBlueprintHelpers.GetComponent
// (Final, Native, Static, Public, HasOutParms, BlueprintCallable)
// Parameters:
// struct FPCGContext             Context                        (Parm, OutParm, ReferenceParm)
// class UPCGComponent*           ReturnValue                    (ExportObject, Parm, OutParm, ZeroConstructor, ReturnParm, InstancedReference, IsPlainOldData)

class UPCGComponent* UPCGBlueprintHelpers::GetComponent(struct FPCGContext* Context)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function PCG.PCGBlueprintHelpers.GetComponent");

	UPCGBlueprintHelpers_GetComponent_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	if (Context != nullptr)
		*Context = params.Context;

	return params.ReturnValue;
}


// Function PCG.PCGBlueprintHelpers.GetActorLocalBoundsPCG
// (Final, Native, Static, Public, HasDefaults, BlueprintCallable)
// Parameters:
// class AActor*                  InActor                        (Parm, ZeroConstructor, IsPlainOldData)
// bool                           bIgnorePCGCreatedComponents    (Parm, ZeroConstructor, IsPlainOldData)
// struct FBox                    ReturnValue                    (Parm, OutParm, ReturnParm, IsPlainOldData)

struct FBox UPCGBlueprintHelpers::GetActorLocalBoundsPCG(class AActor* InActor, bool bIgnorePCGCreatedComponents)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function PCG.PCGBlueprintHelpers.GetActorLocalBoundsPCG");

	UPCGBlueprintHelpers_GetActorLocalBoundsPCG_Params params;
	params.InActor = InActor;
	params.bIgnorePCGCreatedComponents = bIgnorePCGCreatedComponents;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function PCG.PCGBlueprintHelpers.GetActorData
// (Final, Native, Static, Public, HasOutParms, BlueprintCallable)
// Parameters:
// struct FPCGContext             Context                        (Parm, OutParm, ReferenceParm)
// class UPCGData*                ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

class UPCGData* UPCGBlueprintHelpers::GetActorData(struct FPCGContext* Context)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function PCG.PCGBlueprintHelpers.GetActorData");

	UPCGBlueprintHelpers_GetActorData_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	if (Context != nullptr)
		*Context = params.Context;

	return params.ReturnValue;
}


// Function PCG.PCGBlueprintHelpers.GetActorBoundsPCG
// (Final, Native, Static, Public, HasDefaults, BlueprintCallable)
// Parameters:
// class AActor*                  InActor                        (Parm, ZeroConstructor, IsPlainOldData)
// bool                           bIgnorePCGCreatedComponents    (Parm, ZeroConstructor, IsPlainOldData)
// struct FBox                    ReturnValue                    (Parm, OutParm, ReturnParm, IsPlainOldData)

struct FBox UPCGBlueprintHelpers::GetActorBoundsPCG(class AActor* InActor, bool bIgnorePCGCreatedComponents)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function PCG.PCGBlueprintHelpers.GetActorBoundsPCG");

	UPCGBlueprintHelpers_GetActorBoundsPCG_Params params;
	params.InActor = InActor;
	params.bIgnorePCGCreatedComponents = bIgnorePCGCreatedComponents;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function PCG.PCGBlueprintHelpers.CreatePCGDataFromActor
// (Final, Native, Static, Public, BlueprintCallable)
// Parameters:
// class AActor*                  InActor                        (Parm, ZeroConstructor, IsPlainOldData)
// bool                           bParseActor                    (Parm, ZeroConstructor, IsPlainOldData)
// class UPCGData*                ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

class UPCGData* UPCGBlueprintHelpers::CreatePCGDataFromActor(class AActor* InActor, bool bParseActor)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function PCG.PCGBlueprintHelpers.CreatePCGDataFromActor");

	UPCGBlueprintHelpers_CreatePCGDataFromActor_Params params;
	params.InActor = InActor;
	params.bParseActor = bParseActor;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function PCG.PCGBlueprintHelpers.ComputeSeedFromPosition
// (Final, Native, Static, Public, HasOutParms, HasDefaults, BlueprintCallable)
// Parameters:
// struct FVector                 InPosition                     (ConstParm, Parm, OutParm, ReferenceParm, IsPlainOldData)
// int                            ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

int UPCGBlueprintHelpers::ComputeSeedFromPosition(const struct FVector& InPosition)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function PCG.PCGBlueprintHelpers.ComputeSeedFromPosition");

	UPCGBlueprintHelpers_ComputeSeedFromPosition_Params params;
	params.InPosition = InPosition;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function PCG.PCGSpatialData.UnionWith
// (Native, Public, BlueprintCallable, BlueprintPure, Const)
// Parameters:
// class UPCGSpatialData*         InOther                        (ConstParm, Parm, ZeroConstructor, IsPlainOldData)
// class UPCGUnionData*           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

class UPCGUnionData* UPCGSpatialData::UnionWith(class UPCGSpatialData* InOther)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function PCG.PCGSpatialData.UnionWith");

	UPCGSpatialData_UnionWith_Params params;
	params.InOther = InOther;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function PCG.PCGSpatialData.ToPointDataWithContext
// (Final, Native, Public, HasOutParms, BlueprintCallable, BlueprintPure, Const)
// Parameters:
// struct FPCGContext             Context                        (Parm, OutParm, ReferenceParm)
// class UPCGPointData*           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

class UPCGPointData* UPCGSpatialData::ToPointDataWithContext(struct FPCGContext* Context)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function PCG.PCGSpatialData.ToPointDataWithContext");

	UPCGSpatialData_ToPointDataWithContext_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	if (Context != nullptr)
		*Context = params.Context;

	return params.ReturnValue;
}


// Function PCG.PCGSpatialData.ToPointData
// (Final, Native, Public, BlueprintCallable, BlueprintPure, Const)
// Parameters:
// class UPCGPointData*           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

class UPCGPointData* UPCGSpatialData::ToPointData()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function PCG.PCGSpatialData.ToPointData");

	UPCGSpatialData_ToPointData_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function PCG.PCGSpatialData.Subtract
// (Native, Public, BlueprintCallable, BlueprintPure, Const)
// Parameters:
// class UPCGSpatialData*         InOther                        (ConstParm, Parm, ZeroConstructor, IsPlainOldData)
// class UPCGDifferenceData*      ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

class UPCGDifferenceData* UPCGSpatialData::Subtract(class UPCGSpatialData* InOther)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function PCG.PCGSpatialData.Subtract");

	UPCGSpatialData_Subtract_Params params;
	params.InOther = InOther;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function PCG.PCGSpatialData.ProjectOn
// (Native, Public, HasOutParms, BlueprintCallable, BlueprintPure, Const)
// Parameters:
// class UPCGSpatialData*         InOther                        (ConstParm, Parm, ZeroConstructor, IsPlainOldData)
// struct FPCGProjectionParams    InParams                       (ConstParm, Parm, OutParm, ReferenceParm)
// class UPCGSpatialData*         ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

class UPCGSpatialData* UPCGSpatialData::ProjectOn(class UPCGSpatialData* InOther, const struct FPCGProjectionParams& InParams)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function PCG.PCGSpatialData.ProjectOn");

	UPCGSpatialData_ProjectOn_Params params;
	params.InOther = InOther;
	params.InParams = InParams;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function PCG.PCGSpatialData.MutableMetadata
// (Native, Public, BlueprintCallable)
// Parameters:
// class UPCGMetadata*            ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

class UPCGMetadata* UPCGSpatialData::MutableMetadata()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function PCG.PCGSpatialData.MutableMetadata");

	UPCGSpatialData_MutableMetadata_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function PCG.PCGSpatialData.K2_SamplePoint
// (Final, Native, Public, HasOutParms, HasDefaults, BlueprintCallable, BlueprintPure, Const)
// Parameters:
// struct FTransform              Transform                      (ConstParm, Parm, OutParm, ReferenceParm, IsPlainOldData)
// struct FBox                    Bounds                         (ConstParm, Parm, OutParm, ReferenceParm, IsPlainOldData)
// struct FPCGPoint               OutPoint                       (Parm, OutParm)
// class UPCGMetadata*            OutMetadata                    (Parm, ZeroConstructor, IsPlainOldData)
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool UPCGSpatialData::K2_SamplePoint(const struct FTransform& Transform, const struct FBox& Bounds, class UPCGMetadata* OutMetadata, struct FPCGPoint* OutPoint)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function PCG.PCGSpatialData.K2_SamplePoint");

	UPCGSpatialData_K2_SamplePoint_Params params;
	params.Transform = Transform;
	params.Bounds = Bounds;
	params.OutMetadata = OutMetadata;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	if (OutPoint != nullptr)
		*OutPoint = params.OutPoint;

	return params.ReturnValue;
}


// Function PCG.PCGSpatialData.K2_ProjectPoint
// (Final, Native, Public, HasOutParms, HasDefaults, BlueprintCallable, BlueprintPure, Const)
// Parameters:
// struct FTransform              InTransform                    (ConstParm, Parm, OutParm, ReferenceParm, IsPlainOldData)
// struct FBox                    InBounds                       (ConstParm, Parm, OutParm, ReferenceParm, IsPlainOldData)
// struct FPCGProjectionParams    InParams                       (ConstParm, Parm, OutParm, ReferenceParm)
// struct FPCGPoint               OutPoint                       (Parm, OutParm)
// class UPCGMetadata*            OutMetadata                    (Parm, ZeroConstructor, IsPlainOldData)
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool UPCGSpatialData::K2_ProjectPoint(const struct FTransform& InTransform, const struct FBox& InBounds, const struct FPCGProjectionParams& InParams, class UPCGMetadata* OutMetadata, struct FPCGPoint* OutPoint)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function PCG.PCGSpatialData.K2_ProjectPoint");

	UPCGSpatialData_K2_ProjectPoint_Params params;
	params.InTransform = InTransform;
	params.InBounds = InBounds;
	params.InParams = InParams;
	params.OutMetadata = OutMetadata;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	if (OutPoint != nullptr)
		*OutPoint = params.OutPoint;

	return params.ReturnValue;
}


// Function PCG.PCGSpatialData.IntersectWith
// (Native, Public, BlueprintCallable, BlueprintPure, Const)
// Parameters:
// class UPCGSpatialData*         InOther                        (ConstParm, Parm, ZeroConstructor, IsPlainOldData)
// class UPCGIntersectionData*    ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

class UPCGIntersectionData* UPCGSpatialData::IntersectWith(class UPCGSpatialData* InOther)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function PCG.PCGSpatialData.IntersectWith");

	UPCGSpatialData_IntersectWith_Params params;
	params.InOther = InOther;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function PCG.PCGSpatialData.InitializeFromData
// (Final, Native, Public, BlueprintCallable)
// Parameters:
// class UPCGSpatialData*         InSource                       (ConstParm, Parm, ZeroConstructor, IsPlainOldData)
// class UPCGMetadata*            InMetadataParentOverride       (ConstParm, Parm, ZeroConstructor, IsPlainOldData)
// bool                           bInheritMetadata               (Parm, ZeroConstructor, IsPlainOldData)
// bool                           bInheritAttributes             (Parm, ZeroConstructor, IsPlainOldData)

void UPCGSpatialData::InitializeFromData(class UPCGSpatialData* InSource, class UPCGMetadata* InMetadataParentOverride, bool bInheritMetadata, bool bInheritAttributes)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function PCG.PCGSpatialData.InitializeFromData");

	UPCGSpatialData_InitializeFromData_Params params;
	params.InSource = InSource;
	params.InMetadataParentOverride = InMetadataParentOverride;
	params.bInheritMetadata = bInheritMetadata;
	params.bInheritAttributes = bInheritAttributes;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function PCG.PCGSpatialData.HasNonTrivialTransform
// (Native, Public, BlueprintCallable, BlueprintPure, Const)
// Parameters:
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool UPCGSpatialData::HasNonTrivialTransform()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function PCG.PCGSpatialData.HasNonTrivialTransform");

	UPCGSpatialData_HasNonTrivialTransform_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function PCG.PCGSpatialData.GetStrictBounds
// (Native, Public, HasDefaults, BlueprintCallable, BlueprintPure, Const)
// Parameters:
// struct FBox                    ReturnValue                    (Parm, OutParm, ReturnParm, IsPlainOldData)

struct FBox UPCGSpatialData::GetStrictBounds()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function PCG.PCGSpatialData.GetStrictBounds");

	UPCGSpatialData_GetStrictBounds_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function PCG.PCGSpatialData.GetNormal
// (Native, Public, HasDefaults, BlueprintCallable, BlueprintPure, Const)
// Parameters:
// struct FVector                 ReturnValue                    (Parm, OutParm, ReturnParm, IsPlainOldData)

struct FVector UPCGSpatialData::GetNormal()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function PCG.PCGSpatialData.GetNormal");

	UPCGSpatialData_GetNormal_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function PCG.PCGSpatialData.GetDimension
// (Native, Public, BlueprintCallable, BlueprintPure, Const)
// Parameters:
// int                            ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

int UPCGSpatialData::GetDimension()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function PCG.PCGSpatialData.GetDimension");

	UPCGSpatialData_GetDimension_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function PCG.PCGSpatialData.GetDensityAtPosition
// (Native, Public, HasOutParms, HasDefaults, BlueprintCallable, BlueprintPure, Const)
// Parameters:
// struct FVector                 InPosition                     (ConstParm, Parm, OutParm, ReferenceParm, IsPlainOldData)
// float                          ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

float UPCGSpatialData::GetDensityAtPosition(const struct FVector& InPosition)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function PCG.PCGSpatialData.GetDensityAtPosition");

	UPCGSpatialData_GetDensityAtPosition_Params params;
	params.InPosition = InPosition;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function PCG.PCGSpatialData.GetBounds
// (Native, Public, HasDefaults, BlueprintCallable, BlueprintPure, Const)
// Parameters:
// struct FBox                    ReturnValue                    (Parm, OutParm, ReturnParm, IsPlainOldData)

struct FBox UPCGSpatialData::GetBounds()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function PCG.PCGSpatialData.GetBounds");

	UPCGSpatialData_GetBounds_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function PCG.PCGSpatialData.ConstMetadata
// (Native, Public, BlueprintCallable, BlueprintPure, Const)
// Parameters:
// class UPCGMetadata*            ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

class UPCGMetadata* UPCGSpatialData::ConstMetadata()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function PCG.PCGSpatialData.ConstMetadata");

	UPCGSpatialData_ConstMetadata_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function PCG.PCGComponent.SetGraph
// (Net, NetReliable, Native, Event, NetMulticast, Public, BlueprintCallable)
// Parameters:
// class UPCGGraphInterface*      InGraph                        (Parm, ZeroConstructor, IsPlainOldData)

void UPCGComponent::SetGraph(class UPCGGraphInterface* InGraph)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function PCG.PCGComponent.SetGraph");

	UPCGComponent_SetGraph_Params params;
	params.InGraph = InGraph;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function PCG.PCGComponent.SetEditingMode
// (Final, Native, Public, BlueprintCallable)
// Parameters:
// EPCGEditorDirtyMode            InEditingMode                  (Parm, ZeroConstructor, IsPlainOldData)
// EPCGEditorDirtyMode            InSerializedEditingMode        (Parm, ZeroConstructor, IsPlainOldData)

void UPCGComponent::SetEditingMode(EPCGEditorDirtyMode InEditingMode, EPCGEditorDirtyMode InSerializedEditingMode)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function PCG.PCGComponent.SetEditingMode");

	UPCGComponent_SetEditingMode_Params params;
	params.InEditingMode = InEditingMode;
	params.InSerializedEditingMode = InSerializedEditingMode;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function PCG.PCGComponent.NotifyPropertiesChangedFromBlueprint
// (Final, Native, Public, BlueprintCallable)

void UPCGComponent::NotifyPropertiesChangedFromBlueprint()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function PCG.PCGComponent.NotifyPropertiesChangedFromBlueprint");

	UPCGComponent_NotifyPropertiesChangedFromBlueprint_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function PCG.PCGComponent.GetSerializedEditingMode
// (Final, Native, Public, BlueprintCallable, BlueprintPure, Const)
// Parameters:
// EPCGEditorDirtyMode            ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

EPCGEditorDirtyMode UPCGComponent::GetSerializedEditingMode()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function PCG.PCGComponent.GetSerializedEditingMode");

	UPCGComponent_GetSerializedEditingMode_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function PCG.PCGComponent.GetGeneratedGraphOutput
// (Final, Native, Public, BlueprintCallable, BlueprintPure, Const)
// Parameters:
// struct FPCGDataCollection      ReturnValue                    (ConstParm, Parm, OutParm, ReturnParm, ReferenceParm)

struct FPCGDataCollection UPCGComponent::GetGeneratedGraphOutput()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function PCG.PCGComponent.GetGeneratedGraphOutput");

	UPCGComponent_GetGeneratedGraphOutput_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function PCG.PCGComponent.GetEditingMode
// (Final, Native, Public, BlueprintCallable, BlueprintPure, Const)
// Parameters:
// EPCGEditorDirtyMode            ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

EPCGEditorDirtyMode UPCGComponent::GetEditingMode()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function PCG.PCGComponent.GetEditingMode");

	UPCGComponent_GetEditingMode_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function PCG.PCGComponent.GenerateLocal
// (Final, Native, Public, BlueprintCallable)
// Parameters:
// bool                           bForce                         (Parm, ZeroConstructor, IsPlainOldData)

void UPCGComponent::GenerateLocal(bool bForce)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function PCG.PCGComponent.GenerateLocal");

	UPCGComponent_GenerateLocal_Params params;
	params.bForce = bForce;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function PCG.PCGComponent.Generate
// (Net, NetReliable, Native, Event, NetMulticast, Public, BlueprintCallable)
// Parameters:
// bool                           bForce                         (Parm, ZeroConstructor, IsPlainOldData)

void UPCGComponent::Generate(bool bForce)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function PCG.PCGComponent.Generate");

	UPCGComponent_Generate_Params params;
	params.bForce = bForce;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function PCG.PCGComponent.ClearPCGLink
// (Final, Native, Public, BlueprintCallable)
// Parameters:
// class UClass*                  TemplateActor                  (Parm, ZeroConstructor, IsPlainOldData)
// class AActor*                  ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

class AActor* UPCGComponent::ClearPCGLink(class UClass* TemplateActor)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function PCG.PCGComponent.ClearPCGLink");

	UPCGComponent_ClearPCGLink_Params params;
	params.TemplateActor = TemplateActor;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function PCG.PCGComponent.CleanupLocal
// (Final, Native, Public, BlueprintCallable)
// Parameters:
// bool                           bRemoveComponents              (Parm, ZeroConstructor, IsPlainOldData)
// bool                           bSave                          (Parm, ZeroConstructor, IsPlainOldData)

void UPCGComponent::CleanupLocal(bool bRemoveComponents, bool bSave)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function PCG.PCGComponent.CleanupLocal");

	UPCGComponent_CleanupLocal_Params params;
	params.bRemoveComponents = bRemoveComponents;
	params.bSave = bSave;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function PCG.PCGComponent.CleanUp
// (Net, NetReliable, Native, Event, NetMulticast, Public, BlueprintCallable)
// Parameters:
// bool                           bRemoveComponents              (Parm, ZeroConstructor, IsPlainOldData)
// bool                           bSave                          (Parm, ZeroConstructor, IsPlainOldData)

void UPCGComponent::CleanUp(bool bRemoveComponents, bool bSave)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function PCG.PCGComponent.CleanUp");

	UPCGComponent_CleanUp_Params params;
	params.bRemoveComponents = bRemoveComponents;
	params.bSave = bSave;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function PCG.PCGComponent.AddToManagedResources
// (Final, Native, Public, BlueprintCallable)
// Parameters:
// class UPCGManagedResource*     InResource                     (Parm, ZeroConstructor, IsPlainOldData)

void UPCGComponent::AddToManagedResources(class UPCGManagedResource* InResource)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function PCG.PCGComponent.AddToManagedResources");

	UPCGComponent_AddToManagedResources_Params params;
	params.InResource = InResource;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function PCG.PCGDataFunctionLibrary.GetTypedInputsByTag
// (Final, Native, Static, Public, HasOutParms, BlueprintCallable)
// Parameters:
// struct FPCGDataCollection      InCollection                   (ConstParm, Parm, OutParm, ReferenceParm)
// struct FString                 InTag                          (Parm, ZeroConstructor)
// TArray<struct FPCGTaggedData>  OutTaggedData                  (Parm, OutParm, ZeroConstructor)
// class UClass*                  InDataTypeClass                (Parm, ZeroConstructor, IsPlainOldData)
// TArray<class UPCGData*>        ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm)

TArray<class UPCGData*> UPCGDataFunctionLibrary::GetTypedInputsByTag(const struct FPCGDataCollection& InCollection, const struct FString& InTag, class UClass* InDataTypeClass, TArray<struct FPCGTaggedData>* OutTaggedData)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function PCG.PCGDataFunctionLibrary.GetTypedInputsByTag");

	UPCGDataFunctionLibrary_GetTypedInputsByTag_Params params;
	params.InCollection = InCollection;
	params.InTag = InTag;
	params.InDataTypeClass = InDataTypeClass;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	if (OutTaggedData != nullptr)
		*OutTaggedData = params.OutTaggedData;

	return params.ReturnValue;
}


// Function PCG.PCGDataFunctionLibrary.GetTypedInputsByPinLabel
// (Final, Native, Static, Public, HasOutParms, BlueprintCallable)
// Parameters:
// struct FPCGDataCollection      InCollection                   (ConstParm, Parm, OutParm, ReferenceParm)
// struct FName                   InPinLabel                     (Parm, ZeroConstructor, IsPlainOldData)
// TArray<struct FPCGTaggedData>  OutTaggedData                  (Parm, OutParm, ZeroConstructor)
// class UClass*                  InDataTypeClass                (Parm, ZeroConstructor, IsPlainOldData)
// TArray<class UPCGData*>        ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm)

TArray<class UPCGData*> UPCGDataFunctionLibrary::GetTypedInputsByPinLabel(const struct FPCGDataCollection& InCollection, const struct FName& InPinLabel, class UClass* InDataTypeClass, TArray<struct FPCGTaggedData>* OutTaggedData)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function PCG.PCGDataFunctionLibrary.GetTypedInputsByPinLabel");

	UPCGDataFunctionLibrary_GetTypedInputsByPinLabel_Params params;
	params.InCollection = InCollection;
	params.InPinLabel = InPinLabel;
	params.InDataTypeClass = InDataTypeClass;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	if (OutTaggedData != nullptr)
		*OutTaggedData = params.OutTaggedData;

	return params.ReturnValue;
}


// Function PCG.PCGDataFunctionLibrary.GetTypedInputs
// (Final, Native, Static, Public, HasOutParms, BlueprintCallable)
// Parameters:
// struct FPCGDataCollection      InCollection                   (ConstParm, Parm, OutParm, ReferenceParm)
// TArray<struct FPCGTaggedData>  OutTaggedData                  (Parm, OutParm, ZeroConstructor)
// class UClass*                  InDataTypeClass                (Parm, ZeroConstructor, IsPlainOldData)
// TArray<class UPCGData*>        ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm)

TArray<class UPCGData*> UPCGDataFunctionLibrary::GetTypedInputs(const struct FPCGDataCollection& InCollection, class UClass* InDataTypeClass, TArray<struct FPCGTaggedData>* OutTaggedData)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function PCG.PCGDataFunctionLibrary.GetTypedInputs");

	UPCGDataFunctionLibrary_GetTypedInputs_Params params;
	params.InCollection = InCollection;
	params.InDataTypeClass = InDataTypeClass;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	if (OutTaggedData != nullptr)
		*OutTaggedData = params.OutTaggedData;

	return params.ReturnValue;
}


// Function PCG.PCGDataFunctionLibrary.GetParamsByTag
// (Final, Native, Static, Public, HasOutParms, BlueprintCallable)
// Parameters:
// struct FPCGDataCollection      InCollection                   (ConstParm, Parm, OutParm, ReferenceParm)
// struct FString                 InTag                          (Parm, ZeroConstructor)
// TArray<struct FPCGTaggedData>  ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm)

TArray<struct FPCGTaggedData> UPCGDataFunctionLibrary::GetParamsByTag(const struct FPCGDataCollection& InCollection, const struct FString& InTag)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function PCG.PCGDataFunctionLibrary.GetParamsByTag");

	UPCGDataFunctionLibrary_GetParamsByTag_Params params;
	params.InCollection = InCollection;
	params.InTag = InTag;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function PCG.PCGDataFunctionLibrary.GetParamsByPinLabel
// (Final, Native, Static, Public, HasOutParms, BlueprintCallable)
// Parameters:
// struct FPCGDataCollection      InCollection                   (ConstParm, Parm, OutParm, ReferenceParm)
// struct FName                   InPinLabel                     (ConstParm, Parm, ZeroConstructor, IsPlainOldData)
// TArray<struct FPCGTaggedData>  ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm)

TArray<struct FPCGTaggedData> UPCGDataFunctionLibrary::GetParamsByPinLabel(const struct FPCGDataCollection& InCollection, const struct FName& InPinLabel)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function PCG.PCGDataFunctionLibrary.GetParamsByPinLabel");

	UPCGDataFunctionLibrary_GetParamsByPinLabel_Params params;
	params.InCollection = InCollection;
	params.InPinLabel = InPinLabel;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function PCG.PCGDataFunctionLibrary.GetParams
// (Final, Native, Static, Public, HasOutParms, BlueprintCallable)
// Parameters:
// struct FPCGDataCollection      InCollection                   (ConstParm, Parm, OutParm, ReferenceParm)
// TArray<struct FPCGTaggedData>  ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm)

TArray<struct FPCGTaggedData> UPCGDataFunctionLibrary::GetParams(const struct FPCGDataCollection& InCollection)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function PCG.PCGDataFunctionLibrary.GetParams");

	UPCGDataFunctionLibrary_GetParams_Params params;
	params.InCollection = InCollection;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function PCG.PCGDataFunctionLibrary.GetInputsByTag
// (Final, Native, Static, Public, HasOutParms, BlueprintCallable)
// Parameters:
// struct FPCGDataCollection      InCollection                   (ConstParm, Parm, OutParm, ReferenceParm)
// struct FString                 InTag                          (Parm, ZeroConstructor)
// TArray<struct FPCGTaggedData>  ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm)

TArray<struct FPCGTaggedData> UPCGDataFunctionLibrary::GetInputsByTag(const struct FPCGDataCollection& InCollection, const struct FString& InTag)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function PCG.PCGDataFunctionLibrary.GetInputsByTag");

	UPCGDataFunctionLibrary_GetInputsByTag_Params params;
	params.InCollection = InCollection;
	params.InTag = InTag;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function PCG.PCGDataFunctionLibrary.GetInputsByPinLabel
// (Final, Native, Static, Public, HasOutParms, BlueprintCallable)
// Parameters:
// struct FPCGDataCollection      InCollection                   (ConstParm, Parm, OutParm, ReferenceParm)
// struct FName                   InPinLabel                     (ConstParm, Parm, ZeroConstructor, IsPlainOldData)
// TArray<struct FPCGTaggedData>  ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm)

TArray<struct FPCGTaggedData> UPCGDataFunctionLibrary::GetInputsByPinLabel(const struct FPCGDataCollection& InCollection, const struct FName& InPinLabel)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function PCG.PCGDataFunctionLibrary.GetInputsByPinLabel");

	UPCGDataFunctionLibrary_GetInputsByPinLabel_Params params;
	params.InCollection = InCollection;
	params.InPinLabel = InPinLabel;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function PCG.PCGDataFunctionLibrary.GetInputs
// (Final, Native, Static, Public, HasOutParms, BlueprintCallable)
// Parameters:
// struct FPCGDataCollection      InCollection                   (ConstParm, Parm, OutParm, ReferenceParm)
// TArray<struct FPCGTaggedData>  ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm)

TArray<struct FPCGTaggedData> UPCGDataFunctionLibrary::GetInputs(const struct FPCGDataCollection& InCollection)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function PCG.PCGDataFunctionLibrary.GetInputs");

	UPCGDataFunctionLibrary_GetInputs_Params params;
	params.InCollection = InCollection;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function PCG.PCGDataFunctionLibrary.GetAllSettings
// (Final, Native, Static, Public, HasOutParms, BlueprintCallable)
// Parameters:
// struct FPCGDataCollection      InCollection                   (ConstParm, Parm, OutParm, ReferenceParm)
// TArray<struct FPCGTaggedData>  ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm)

TArray<struct FPCGTaggedData> UPCGDataFunctionLibrary::GetAllSettings(const struct FPCGDataCollection& InCollection)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function PCG.PCGDataFunctionLibrary.GetAllSettings");

	UPCGDataFunctionLibrary_GetAllSettings_Params params;
	params.InCollection = InCollection;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function PCG.PCGDataFunctionLibrary.AddToCollection
// (Final, Native, Static, Public, HasOutParms, BlueprintCallable)
// Parameters:
// struct FPCGDataCollection      InCollection                   (Parm, OutParm, ReferenceParm)
// class UPCGData*                InData                         (ConstParm, Parm, ZeroConstructor, IsPlainOldData)
// struct FName                   InPinLabel                     (Parm, ZeroConstructor, IsPlainOldData)
// TArray<struct FString>         InTags                         (Parm, ZeroConstructor)

void UPCGDataFunctionLibrary::AddToCollection(class UPCGData* InData, const struct FName& InPinLabel, TArray<struct FString> InTags, struct FPCGDataCollection* InCollection)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function PCG.PCGDataFunctionLibrary.AddToCollection");

	UPCGDataFunctionLibrary_AddToCollection_Params params;
	params.InData = InData;
	params.InPinLabel = InPinLabel;
	params.InTags = InTags;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	if (InCollection != nullptr)
		*InCollection = params.InCollection;
}


// Function PCG.PCGDifferenceData.SetDensityFunction
// (Final, Native, Public, BlueprintCallable)
// Parameters:
// EPCGDifferenceDensityFunction  InDensityFunction              (Parm, ZeroConstructor, IsPlainOldData)

void UPCGDifferenceData::SetDensityFunction(EPCGDifferenceDensityFunction InDensityFunction)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function PCG.PCGDifferenceData.SetDensityFunction");

	UPCGDifferenceData_SetDensityFunction_Params params;
	params.InDensityFunction = InDensityFunction;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function PCG.PCGDifferenceData.Initialize
// (Final, Native, Public, BlueprintCallable)
// Parameters:
// class UPCGSpatialData*         InData                         (ConstParm, Parm, ZeroConstructor, IsPlainOldData)

void UPCGDifferenceData::Initialize(class UPCGSpatialData* InData)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function PCG.PCGDifferenceData.Initialize");

	UPCGDifferenceData_Initialize_Params params;
	params.InData = InData;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function PCG.PCGDifferenceData.AddDifference
// (Final, Native, Public, BlueprintCallable)
// Parameters:
// class UPCGSpatialData*         InDifference                   (ConstParm, Parm, ZeroConstructor, IsPlainOldData)

void UPCGDifferenceData::AddDifference(class UPCGSpatialData* InDifference)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function PCG.PCGDifferenceData.AddDifference");

	UPCGDifferenceData_AddDifference_Params params;
	params.InDifference = InDifference;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function PCG.PCGBlueprintElement.VariableLoopBody
// (Event, Public, HasOutParms, BlueprintEvent, Const)
// Parameters:
// struct FPCGContext             InContext                      (ConstParm, Parm, OutParm, ReferenceParm)
// class UPCGPointData*           InData                         (ConstParm, Parm, ZeroConstructor, IsPlainOldData)
// struct FPCGPoint               InPoint                        (ConstParm, Parm, OutParm, ReferenceParm)
// class UPCGMetadata*            OutMetadata                    (Parm, ZeroConstructor, IsPlainOldData)
// int64_t                        Iteration                      (Parm, ZeroConstructor, IsPlainOldData)
// TArray<struct FPCGPoint>       ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm)

TArray<struct FPCGPoint> UPCGBlueprintElement::VariableLoopBody(const struct FPCGContext& InContext, class UPCGPointData* InData, const struct FPCGPoint& InPoint, class UPCGMetadata* OutMetadata, int64_t Iteration)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function PCG.PCGBlueprintElement.VariableLoopBody");

	UPCGBlueprintElement_VariableLoopBody_Params params;
	params.InContext = InContext;
	params.InData = InData;
	params.InPoint = InPoint;
	params.OutMetadata = OutMetadata;
	params.Iteration = Iteration;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function PCG.PCGBlueprintElement.VariableLoop
// (Final, Native, Public, HasOutParms, BlueprintCallable, Const)
// Parameters:
// struct FPCGContext             InContext                      (Parm, OutParm, ReferenceParm)
// class UPCGPointData*           InData                         (ConstParm, Parm, ZeroConstructor, IsPlainOldData)
// class UPCGPointData*           OutData                        (Parm, OutParm, ZeroConstructor, IsPlainOldData)
// class UPCGPointData*           OptionalOutData                (Parm, ZeroConstructor, IsPlainOldData)

void UPCGBlueprintElement::VariableLoop(class UPCGPointData* InData, class UPCGPointData* OptionalOutData, struct FPCGContext* InContext, class UPCGPointData** OutData)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function PCG.PCGBlueprintElement.VariableLoop");

	UPCGBlueprintElement_VariableLoop_Params params;
	params.InData = InData;
	params.OptionalOutData = OptionalOutData;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	if (InContext != nullptr)
		*InContext = params.InContext;
	if (OutData != nullptr)
		*OutData = params.OutData;
}


// Function PCG.PCGBlueprintElement.PointLoopBody
// (Event, Public, HasOutParms, BlueprintEvent, Const)
// Parameters:
// struct FPCGContext             InContext                      (ConstParm, Parm, OutParm, ReferenceParm)
// class UPCGPointData*           InData                         (ConstParm, Parm, ZeroConstructor, IsPlainOldData)
// struct FPCGPoint               InPoint                        (ConstParm, Parm, OutParm, ReferenceParm)
// struct FPCGPoint               OutPoint                       (Parm, OutParm)
// class UPCGMetadata*            OutMetadata                    (Parm, ZeroConstructor, IsPlainOldData)
// int64_t                        Iteration                      (Parm, ZeroConstructor, IsPlainOldData)
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool UPCGBlueprintElement::PointLoopBody(const struct FPCGContext& InContext, class UPCGPointData* InData, const struct FPCGPoint& InPoint, class UPCGMetadata* OutMetadata, int64_t Iteration, struct FPCGPoint* OutPoint)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function PCG.PCGBlueprintElement.PointLoopBody");

	UPCGBlueprintElement_PointLoopBody_Params params;
	params.InContext = InContext;
	params.InData = InData;
	params.InPoint = InPoint;
	params.OutMetadata = OutMetadata;
	params.Iteration = Iteration;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	if (OutPoint != nullptr)
		*OutPoint = params.OutPoint;

	return params.ReturnValue;
}


// Function PCG.PCGBlueprintElement.PointLoop
// (Final, Native, Public, HasOutParms, BlueprintCallable, Const)
// Parameters:
// struct FPCGContext             InContext                      (Parm, OutParm, ReferenceParm)
// class UPCGPointData*           InData                         (ConstParm, Parm, ZeroConstructor, IsPlainOldData)
// class UPCGPointData*           OutData                        (Parm, OutParm, ZeroConstructor, IsPlainOldData)
// class UPCGPointData*           OptionalOutData                (Parm, ZeroConstructor, IsPlainOldData)

void UPCGBlueprintElement::PointLoop(class UPCGPointData* InData, class UPCGPointData* OptionalOutData, struct FPCGContext* InContext, class UPCGPointData** OutData)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function PCG.PCGBlueprintElement.PointLoop");

	UPCGBlueprintElement_PointLoop_Params params;
	params.InData = InData;
	params.OptionalOutData = OptionalOutData;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	if (InContext != nullptr)
		*InContext = params.InContext;
	if (OutData != nullptr)
		*OutData = params.OutData;
}


// Function PCG.PCGBlueprintElement.NodeTypeOverride
// (Native, Event, Public, BlueprintEvent, Const)
// Parameters:
// EPCGSettingsType               ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

EPCGSettingsType UPCGBlueprintElement::NodeTypeOverride()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function PCG.PCGBlueprintElement.NodeTypeOverride");

	UPCGBlueprintElement_NodeTypeOverride_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function PCG.PCGBlueprintElement.NodeTitleOverride
// (Native, Event, Public, BlueprintEvent, Const)
// Parameters:
// struct FName                   ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

struct FName UPCGBlueprintElement::NodeTitleOverride()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function PCG.PCGBlueprintElement.NodeTitleOverride");

	UPCGBlueprintElement_NodeTitleOverride_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function PCG.PCGBlueprintElement.NodeColorOverride
// (Native, Event, Public, HasDefaults, BlueprintEvent, Const)
// Parameters:
// struct FLinearColor            ReturnValue                    (Parm, OutParm, ReturnParm, IsPlainOldData)

struct FLinearColor UPCGBlueprintElement::NodeColorOverride()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function PCG.PCGBlueprintElement.NodeColorOverride");

	UPCGBlueprintElement_NodeColorOverride_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function PCG.PCGBlueprintElement.NestedLoopBody
// (Event, Public, HasOutParms, BlueprintEvent, Const)
// Parameters:
// struct FPCGContext             InContext                      (ConstParm, Parm, OutParm, ReferenceParm)
// class UPCGPointData*           InOuterData                    (ConstParm, Parm, ZeroConstructor, IsPlainOldData)
// class UPCGPointData*           InInnerData                    (ConstParm, Parm, ZeroConstructor, IsPlainOldData)
// struct FPCGPoint               InOuterPoint                   (ConstParm, Parm, OutParm, ReferenceParm)
// struct FPCGPoint               InInnerPoint                   (ConstParm, Parm, OutParm, ReferenceParm)
// struct FPCGPoint               OutPoint                       (Parm, OutParm)
// class UPCGMetadata*            OutMetadata                    (Parm, ZeroConstructor, IsPlainOldData)
// int64_t                        OuterIteration                 (Parm, ZeroConstructor, IsPlainOldData)
// int64_t                        InnerIteration                 (Parm, ZeroConstructor, IsPlainOldData)
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool UPCGBlueprintElement::NestedLoopBody(const struct FPCGContext& InContext, class UPCGPointData* InOuterData, class UPCGPointData* InInnerData, const struct FPCGPoint& InOuterPoint, const struct FPCGPoint& InInnerPoint, int64_t InnerIteration, class UPCGMetadata* OutMetadata, int64_t OuterIteration, struct FPCGPoint* OutPoint)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function PCG.PCGBlueprintElement.NestedLoopBody");

	UPCGBlueprintElement_NestedLoopBody_Params params;
	params.InContext = InContext;
	params.InOuterData = InOuterData;
	params.InInnerData = InInnerData;
	params.InOuterPoint = InOuterPoint;
	params.InInnerPoint = InInnerPoint;
	params.OutMetadata = OutMetadata;
	params.OuterIteration = OuterIteration;
	params.InnerIteration = InnerIteration;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	if (OutPoint != nullptr)
		*OutPoint = params.OutPoint;

	return params.ReturnValue;
}


// Function PCG.PCGBlueprintElement.NestedLoop
// (Final, Native, Public, HasOutParms, BlueprintCallable, Const)
// Parameters:
// struct FPCGContext             InContext                      (Parm, OutParm, ReferenceParm)
// class UPCGPointData*           InOuterData                    (ConstParm, Parm, ZeroConstructor, IsPlainOldData)
// class UPCGPointData*           InInnerData                    (ConstParm, Parm, ZeroConstructor, IsPlainOldData)
// class UPCGPointData*           OutData                        (Parm, OutParm, ZeroConstructor, IsPlainOldData)
// class UPCGPointData*           OptionalOutData                (Parm, ZeroConstructor, IsPlainOldData)

void UPCGBlueprintElement::NestedLoop(class UPCGPointData* InOuterData, class UPCGPointData* InInnerData, class UPCGPointData* OptionalOutData, struct FPCGContext* InContext, class UPCGPointData** OutData)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function PCG.PCGBlueprintElement.NestedLoop");

	UPCGBlueprintElement_NestedLoop_Params params;
	params.InOuterData = InOuterData;
	params.InInnerData = InInnerData;
	params.OptionalOutData = OptionalOutData;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	if (InContext != nullptr)
		*InContext = params.InContext;
	if (OutData != nullptr)
		*OutData = params.OutData;
}


// Function PCG.PCGBlueprintElement.IterationLoopBody
// (Event, Public, HasOutParms, BlueprintEvent, Const)
// Parameters:
// struct FPCGContext             InContext                      (ConstParm, Parm, OutParm, ReferenceParm)
// int64_t                        Iteration                      (Parm, ZeroConstructor, IsPlainOldData)
// class UPCGSpatialData*         InA                            (ConstParm, Parm, ZeroConstructor, IsPlainOldData)
// class UPCGSpatialData*         InB                            (ConstParm, Parm, ZeroConstructor, IsPlainOldData)
// struct FPCGPoint               OutPoint                       (Parm, OutParm)
// class UPCGMetadata*            OutMetadata                    (Parm, ZeroConstructor, IsPlainOldData)
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool UPCGBlueprintElement::IterationLoopBody(const struct FPCGContext& InContext, int64_t Iteration, class UPCGSpatialData* InA, class UPCGSpatialData* InB, class UPCGMetadata* OutMetadata, struct FPCGPoint* OutPoint)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function PCG.PCGBlueprintElement.IterationLoopBody");

	UPCGBlueprintElement_IterationLoopBody_Params params;
	params.InContext = InContext;
	params.Iteration = Iteration;
	params.InA = InA;
	params.InB = InB;
	params.OutMetadata = OutMetadata;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	if (OutPoint != nullptr)
		*OutPoint = params.OutPoint;

	return params.ReturnValue;
}


// Function PCG.PCGBlueprintElement.IterationLoop
// (Final, Native, Public, HasOutParms, BlueprintCallable, Const)
// Parameters:
// struct FPCGContext             InContext                      (Parm, OutParm, ReferenceParm)
// int64_t                        NumIterations                  (Parm, ZeroConstructor, IsPlainOldData)
// class UPCGPointData*           OutData                        (Parm, OutParm, ZeroConstructor, IsPlainOldData)
// class UPCGSpatialData*         OptionalA                      (ConstParm, Parm, ZeroConstructor, IsPlainOldData)
// class UPCGSpatialData*         OptionalB                      (ConstParm, Parm, ZeroConstructor, IsPlainOldData)
// class UPCGPointData*           OptionalOutData                (Parm, ZeroConstructor, IsPlainOldData)

void UPCGBlueprintElement::IterationLoop(int64_t NumIterations, class UPCGSpatialData* OptionalA, class UPCGSpatialData* OptionalB, class UPCGPointData* OptionalOutData, struct FPCGContext* InContext, class UPCGPointData** OutData)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function PCG.PCGBlueprintElement.IterationLoop");

	UPCGBlueprintElement_IterationLoop_Params params;
	params.NumIterations = NumIterations;
	params.OptionalA = OptionalA;
	params.OptionalB = OptionalB;
	params.OptionalOutData = OptionalOutData;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	if (InContext != nullptr)
		*InContext = params.InContext;
	if (OutData != nullptr)
		*OutData = params.OutData;
}


// Function PCG.PCGBlueprintElement.IsCacheableOverride
// (Native, Event, Public, BlueprintEvent, Const)
// Parameters:
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool UPCGBlueprintElement::IsCacheableOverride()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function PCG.PCGBlueprintElement.IsCacheableOverride");

	UPCGBlueprintElement_IsCacheableOverride_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function PCG.PCGBlueprintElement.GetSeed
// (Final, Native, Public, HasOutParms, BlueprintCallable, BlueprintPure, Const)
// Parameters:
// struct FPCGContext             InContext                      (Parm, OutParm, ReferenceParm)
// int                            ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

int UPCGBlueprintElement::GetSeed(struct FPCGContext* InContext)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function PCG.PCGBlueprintElement.GetSeed");

	UPCGBlueprintElement_GetSeed_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	if (InContext != nullptr)
		*InContext = params.InContext;

	return params.ReturnValue;
}


// Function PCG.PCGBlueprintElement.GetRandomStream
// (Final, Native, Public, HasOutParms, HasDefaults, BlueprintCallable, Const)
// Parameters:
// struct FPCGContext             InContext                      (Parm, OutParm, ReferenceParm)
// struct FRandomStream           ReturnValue                    (Parm, OutParm, ReturnParm)

struct FRandomStream UPCGBlueprintElement::GetRandomStream(struct FPCGContext* InContext)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function PCG.PCGBlueprintElement.GetRandomStream");

	UPCGBlueprintElement_GetRandomStream_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	if (InContext != nullptr)
		*InContext = params.InContext;

	return params.ReturnValue;
}


// Function PCG.PCGBlueprintElement.GetOutputPins
// (Final, Native, Public, BlueprintCallable, BlueprintPure, Const)
// Parameters:
// TArray<struct FPCGPinProperties> ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm)

TArray<struct FPCGPinProperties> UPCGBlueprintElement::GetOutputPins()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function PCG.PCGBlueprintElement.GetOutputPins");

	UPCGBlueprintElement_GetOutputPins_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function PCG.PCGBlueprintElement.GetOutputPinByLabel
// (Final, Native, Public, HasOutParms, BlueprintCallable, BlueprintPure, Const)
// Parameters:
// struct FName                   InPinLabel                     (Parm, ZeroConstructor, IsPlainOldData)
// struct FPCGPinProperties       OutFoundPin                    (Parm, OutParm)
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool UPCGBlueprintElement::GetOutputPinByLabel(const struct FName& InPinLabel, struct FPCGPinProperties* OutFoundPin)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function PCG.PCGBlueprintElement.GetOutputPinByLabel");

	UPCGBlueprintElement_GetOutputPinByLabel_Params params;
	params.InPinLabel = InPinLabel;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	if (OutFoundPin != nullptr)
		*OutFoundPin = params.OutFoundPin;

	return params.ReturnValue;
}


// Function PCG.PCGBlueprintElement.GetInputPins
// (Final, Native, Public, BlueprintCallable, BlueprintPure, Const)
// Parameters:
// TArray<struct FPCGPinProperties> ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm)

TArray<struct FPCGPinProperties> UPCGBlueprintElement::GetInputPins()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function PCG.PCGBlueprintElement.GetInputPins");

	UPCGBlueprintElement_GetInputPins_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function PCG.PCGBlueprintElement.GetInputPinByLabel
// (Final, Native, Public, HasOutParms, BlueprintCallable, BlueprintPure, Const)
// Parameters:
// struct FName                   InPinLabel                     (Parm, ZeroConstructor, IsPlainOldData)
// struct FPCGPinProperties       OutFoundPin                    (Parm, OutParm)
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool UPCGBlueprintElement::GetInputPinByLabel(const struct FName& InPinLabel, struct FPCGPinProperties* OutFoundPin)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function PCG.PCGBlueprintElement.GetInputPinByLabel");

	UPCGBlueprintElement_GetInputPinByLabel_Params params;
	params.InPinLabel = InPinLabel;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	if (OutFoundPin != nullptr)
		*OutFoundPin = params.OutFoundPin;

	return params.ReturnValue;
}


// Function PCG.PCGBlueprintElement.GetContext
// (Final, Native, Public, BlueprintCallable, BlueprintPure, Const)
// Parameters:
// struct FPCGContext             ReturnValue                    (Parm, OutParm, ReturnParm)

struct FPCGContext UPCGBlueprintElement::GetContext()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function PCG.PCGBlueprintElement.GetContext");

	UPCGBlueprintElement_GetContext_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function PCG.PCGBlueprintElement.ExecuteWithContext
// (Native, Event, Public, HasOutParms, BlueprintEvent)
// Parameters:
// struct FPCGContext             InContext                      (Parm, OutParm, ReferenceParm)
// struct FPCGDataCollection      Input                          (ConstParm, Parm, OutParm, ReferenceParm)
// struct FPCGDataCollection      Output                         (Parm, OutParm)

void UPCGBlueprintElement::ExecuteWithContext(const struct FPCGDataCollection& Input, struct FPCGContext* InContext, struct FPCGDataCollection* Output)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function PCG.PCGBlueprintElement.ExecuteWithContext");

	UPCGBlueprintElement_ExecuteWithContext_Params params;
	params.Input = Input;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	if (InContext != nullptr)
		*InContext = params.InContext;
	if (Output != nullptr)
		*Output = params.Output;
}


// Function PCG.PCGBlueprintElement.Execute
// (Event, Public, HasOutParms, BlueprintCallable, BlueprintEvent)
// Parameters:
// struct FPCGDataCollection      Input                          (ConstParm, Parm, OutParm, ReferenceParm)
// struct FPCGDataCollection      Output                         (Parm, OutParm)

void UPCGBlueprintElement::Execute(const struct FPCGDataCollection& Input, struct FPCGDataCollection* Output)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function PCG.PCGBlueprintElement.Execute");

	UPCGBlueprintElement_Execute_Params params;
	params.Input = Input;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	if (Output != nullptr)
		*Output = params.Output;
}


// Function PCG.PCGBlueprintElement.CustomOutputLabels
// (Final, Native, Public, BlueprintCallable, BlueprintPure, Const)

void UPCGBlueprintElement::CustomOutputLabels()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function PCG.PCGBlueprintElement.CustomOutputLabels");

	UPCGBlueprintElement_CustomOutputLabels_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function PCG.PCGBlueprintElement.CustomInputLabels
// (Final, Native, Public, BlueprintCallable, BlueprintPure, Const)

void UPCGBlueprintElement::CustomInputLabels()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function PCG.PCGBlueprintElement.CustomInputLabels");

	UPCGBlueprintElement_CustomInputLabels_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function PCG.PCGBlueprintElement.ApplyPreconfiguredSettings
// (Event, Public, HasOutParms, BlueprintEvent)
// Parameters:
// struct FPCGPreConfiguredSettingsInfo InPreconfigureInfo             (ConstParm, Parm, OutParm, ReferenceParm)

void UPCGBlueprintElement::ApplyPreconfiguredSettings(const struct FPCGPreConfiguredSettingsInfo& InPreconfigureInfo)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function PCG.PCGBlueprintElement.ApplyPreconfiguredSettings");

	UPCGBlueprintElement_ApplyPreconfiguredSettings_Params params;
	params.InPreconfigureInfo = InPreconfigureInfo;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function PCG.PCGBlueprintSettings.SetElementType
// (Final, Native, Public, HasOutParms, BlueprintCallable)
// Parameters:
// class UClass*                  InElementType                  (Parm, ZeroConstructor, IsPlainOldData)
// class UPCGBlueprintElement*    ElementInstance                (Parm, OutParm, ZeroConstructor, IsPlainOldData)

void UPCGBlueprintSettings::SetElementType(class UClass* InElementType, class UPCGBlueprintElement** ElementInstance)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function PCG.PCGBlueprintSettings.SetElementType");

	UPCGBlueprintSettings_SetElementType_Params params;
	params.InElementType = InElementType;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	if (ElementInstance != nullptr)
		*ElementInstance = params.ElementInstance;
}


// Function PCG.PCGBlueprintSettings.GetElementType
// (Final, Native, Public, BlueprintCallable, BlueprintPure, Const)
// Parameters:
// class UClass*                  ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

class UClass* UPCGBlueprintSettings::GetElementType()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function PCG.PCGBlueprintSettings.GetElementType");

	UPCGBlueprintSettings_GetElementType_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function PCG.PCGGraphInterface.GetMutablePCGGraph
// (Final, Native, Public, BlueprintCallable)
// Parameters:
// class UPCGGraph*               ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

class UPCGGraph* UPCGGraphInterface::GetMutablePCGGraph()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function PCG.PCGGraphInterface.GetMutablePCGGraph");

	UPCGGraphInterface_GetMutablePCGGraph_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function PCG.PCGGraphInterface.GetConstPCGGraph
// (Final, Native, Public, BlueprintCallable, BlueprintPure, Const)
// Parameters:
// class UPCGGraph*               ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

class UPCGGraph* UPCGGraphInterface::GetConstPCGGraph()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function PCG.PCGGraphInterface.GetConstPCGGraph");

	UPCGGraphInterface_GetConstPCGGraph_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function PCG.PCGGraph.RemoveNodes
// (Final, Native, Public, HasOutParms, BlueprintCallable)
// Parameters:
// TArray<class UPCGNode*>        InNodes                        (Parm, OutParm, ZeroConstructor)

void UPCGGraph::RemoveNodes(TArray<class UPCGNode*>* InNodes)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function PCG.PCGGraph.RemoveNodes");

	UPCGGraph_RemoveNodes_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	if (InNodes != nullptr)
		*InNodes = params.InNodes;
}


// Function PCG.PCGGraph.RemoveNode
// (Final, Native, Public, BlueprintCallable)
// Parameters:
// class UPCGNode*                InNode                         (Parm, ZeroConstructor, IsPlainOldData)

void UPCGGraph::RemoveNode(class UPCGNode* InNode)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function PCG.PCGGraph.RemoveNode");

	UPCGGraph_RemoveNode_Params params;
	params.InNode = InNode;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function PCG.PCGGraph.RemoveEdge
// (Final, Native, Public, BlueprintCallable)
// Parameters:
// class UPCGNode*                From                           (Parm, ZeroConstructor, IsPlainOldData)
// struct FString                 FromLabel                      (Parm, ZeroConstructor)
// class UPCGNode*                To                             (Parm, ZeroConstructor, IsPlainOldData)
// struct FString                 ToLabel                        (Parm, ZeroConstructor)
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool UPCGGraph::RemoveEdge(class UPCGNode* From, const struct FString& FromLabel, class UPCGNode* To, const struct FString& ToLabel)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function PCG.PCGGraph.RemoveEdge");

	UPCGGraph_RemoveEdge_Params params;
	params.From = From;
	params.FromLabel = FromLabel;
	params.To = To;
	params.ToLabel = ToLabel;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function PCG.PCGGraph.GetOutputNode
// (Final, Native, Public, BlueprintCallable, BlueprintPure, Const)
// Parameters:
// class UPCGNode*                ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

class UPCGNode* UPCGGraph::GetOutputNode()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function PCG.PCGGraph.GetOutputNode");

	UPCGGraph_GetOutputNode_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function PCG.PCGGraph.GetInputNode
// (Final, Native, Public, BlueprintCallable, BlueprintPure, Const)
// Parameters:
// class UPCGNode*                ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

class UPCGNode* UPCGGraph::GetInputNode()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function PCG.PCGGraph.GetInputNode");

	UPCGGraph_GetInputNode_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function PCG.PCGGraph.AddNodeOfType
// (Final, Native, Public, HasOutParms, BlueprintCallable)
// Parameters:
// class UClass*                  InSettingsClass                (Parm, ZeroConstructor, IsPlainOldData)
// class UPCGSettings*            DefaultNodeSettings            (Parm, OutParm, ZeroConstructor, IsPlainOldData)
// class UPCGNode*                ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

class UPCGNode* UPCGGraph::AddNodeOfType(class UClass* InSettingsClass, class UPCGSettings** DefaultNodeSettings)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function PCG.PCGGraph.AddNodeOfType");

	UPCGGraph_AddNodeOfType_Params params;
	params.InSettingsClass = InSettingsClass;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	if (DefaultNodeSettings != nullptr)
		*DefaultNodeSettings = params.DefaultNodeSettings;

	return params.ReturnValue;
}


// Function PCG.PCGGraph.AddNodeInstance
// (Final, Native, Public, BlueprintCallable)
// Parameters:
// class UPCGSettings*            InSettings                     (Parm, ZeroConstructor, IsPlainOldData)
// class UPCGNode*                ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

class UPCGNode* UPCGGraph::AddNodeInstance(class UPCGSettings* InSettings)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function PCG.PCGGraph.AddNodeInstance");

	UPCGGraph_AddNodeInstance_Params params;
	params.InSettings = InSettings;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function PCG.PCGGraph.AddNodeCopy
// (Final, Native, Public, HasOutParms, BlueprintCallable)
// Parameters:
// class UPCGSettings*            InSettings                     (ConstParm, Parm, ZeroConstructor, IsPlainOldData)
// class UPCGSettings*            DefaultNodeSettings            (Parm, OutParm, ZeroConstructor, IsPlainOldData)
// class UPCGNode*                ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

class UPCGNode* UPCGGraph::AddNodeCopy(class UPCGSettings* InSettings, class UPCGSettings** DefaultNodeSettings)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function PCG.PCGGraph.AddNodeCopy");

	UPCGGraph_AddNodeCopy_Params params;
	params.InSettings = InSettings;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	if (DefaultNodeSettings != nullptr)
		*DefaultNodeSettings = params.DefaultNodeSettings;

	return params.ReturnValue;
}


// Function PCG.PCGGraph.AddEdge
// (Final, Native, Public, BlueprintCallable)
// Parameters:
// class UPCGNode*                From                           (Parm, ZeroConstructor, IsPlainOldData)
// struct FString                 FromPinLabel                   (Parm, ZeroConstructor)
// class UPCGNode*                To                             (Parm, ZeroConstructor, IsPlainOldData)
// struct FString                 ToPinLabel                     (Parm, ZeroConstructor)
// class UPCGNode*                ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

class UPCGNode* UPCGGraph::AddEdge(class UPCGNode* From, const struct FString& FromPinLabel, class UPCGNode* To, const struct FString& ToPinLabel)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function PCG.PCGGraph.AddEdge");

	UPCGGraph_AddEdge_Params params;
	params.From = From;
	params.FromPinLabel = FromPinLabel;
	params.To = To;
	params.ToPinLabel = ToPinLabel;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function PCG.PCGGraphParametersHelpers.SetVectorParameter
// (Final, Native, Static, Public, HasOutParms, HasDefaults, BlueprintCallable)
// Parameters:
// class UPCGGraphInterface*      GraphInterface                 (Parm, ZeroConstructor, IsPlainOldData)
// struct FName                   Name                           (ConstParm, Parm, ZeroConstructor, IsPlainOldData)
// struct FVector                 Value                          (ConstParm, Parm, OutParm, ReferenceParm, IsPlainOldData)

void UPCGGraphParametersHelpers::SetVectorParameter(class UPCGGraphInterface* GraphInterface, const struct FName& Name, const struct FVector& Value)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function PCG.PCGGraphParametersHelpers.SetVectorParameter");

	UPCGGraphParametersHelpers_SetVectorParameter_Params params;
	params.GraphInterface = GraphInterface;
	params.Name = Name;
	params.Value = Value;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function PCG.PCGGraphParametersHelpers.SetVector4Parameter
// (Final, Native, Static, Public, HasOutParms, HasDefaults, BlueprintCallable)
// Parameters:
// class UPCGGraphInterface*      GraphInterface                 (Parm, ZeroConstructor, IsPlainOldData)
// struct FName                   Name                           (ConstParm, Parm, ZeroConstructor, IsPlainOldData)
// struct FVector4                Value                          (ConstParm, Parm, OutParm, ReferenceParm, IsPlainOldData)

void UPCGGraphParametersHelpers::SetVector4Parameter(class UPCGGraphInterface* GraphInterface, const struct FName& Name, const struct FVector4& Value)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function PCG.PCGGraphParametersHelpers.SetVector4Parameter");

	UPCGGraphParametersHelpers_SetVector4Parameter_Params params;
	params.GraphInterface = GraphInterface;
	params.Name = Name;
	params.Value = Value;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function PCG.PCGGraphParametersHelpers.SetVector2DParameter
// (Final, Native, Static, Public, HasOutParms, HasDefaults, BlueprintCallable)
// Parameters:
// class UPCGGraphInterface*      GraphInterface                 (Parm, ZeroConstructor, IsPlainOldData)
// struct FName                   Name                           (ConstParm, Parm, ZeroConstructor, IsPlainOldData)
// struct FVector2D               Value                          (ConstParm, Parm, OutParm, ReferenceParm, IsPlainOldData)

void UPCGGraphParametersHelpers::SetVector2DParameter(class UPCGGraphInterface* GraphInterface, const struct FName& Name, const struct FVector2D& Value)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function PCG.PCGGraphParametersHelpers.SetVector2DParameter");

	UPCGGraphParametersHelpers_SetVector2DParameter_Params params;
	params.GraphInterface = GraphInterface;
	params.Name = Name;
	params.Value = Value;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function PCG.PCGGraphParametersHelpers.SetTransformParameter
// (Final, Native, Static, Public, HasOutParms, HasDefaults, BlueprintCallable)
// Parameters:
// class UPCGGraphInterface*      GraphInterface                 (Parm, ZeroConstructor, IsPlainOldData)
// struct FName                   Name                           (ConstParm, Parm, ZeroConstructor, IsPlainOldData)
// struct FTransform              Value                          (ConstParm, Parm, OutParm, ReferenceParm, IsPlainOldData)

void UPCGGraphParametersHelpers::SetTransformParameter(class UPCGGraphInterface* GraphInterface, const struct FName& Name, const struct FTransform& Value)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function PCG.PCGGraphParametersHelpers.SetTransformParameter");

	UPCGGraphParametersHelpers_SetTransformParameter_Params params;
	params.GraphInterface = GraphInterface;
	params.Name = Name;
	params.Value = Value;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function PCG.PCGGraphParametersHelpers.SetStringParameter
// (Final, Native, Static, Public, BlueprintCallable)
// Parameters:
// class UPCGGraphInterface*      GraphInterface                 (Parm, ZeroConstructor, IsPlainOldData)
// struct FName                   Name                           (ConstParm, Parm, ZeroConstructor, IsPlainOldData)
// struct FString                 Value                          (ConstParm, Parm, ZeroConstructor)

void UPCGGraphParametersHelpers::SetStringParameter(class UPCGGraphInterface* GraphInterface, const struct FName& Name, const struct FString& Value)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function PCG.PCGGraphParametersHelpers.SetStringParameter");

	UPCGGraphParametersHelpers_SetStringParameter_Params params;
	params.GraphInterface = GraphInterface;
	params.Name = Name;
	params.Value = Value;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function PCG.PCGGraphParametersHelpers.SetSoftObjectPathParameter
// (Final, Native, Static, Public, HasOutParms, HasDefaults, BlueprintCallable)
// Parameters:
// class UPCGGraphInterface*      GraphInterface                 (Parm, ZeroConstructor, IsPlainOldData)
// struct FName                   Name                           (ConstParm, Parm, ZeroConstructor, IsPlainOldData)
// struct FSoftObjectPath         Value                          (ConstParm, Parm, OutParm, ReferenceParm)

void UPCGGraphParametersHelpers::SetSoftObjectPathParameter(class UPCGGraphInterface* GraphInterface, const struct FName& Name, const struct FSoftObjectPath& Value)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function PCG.PCGGraphParametersHelpers.SetSoftObjectPathParameter");

	UPCGGraphParametersHelpers_SetSoftObjectPathParameter_Params params;
	params.GraphInterface = GraphInterface;
	params.Name = Name;
	params.Value = Value;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function PCG.PCGGraphParametersHelpers.SetSoftObjectParameter
// (Final, Native, Static, Public, HasOutParms, BlueprintCallable)
// Parameters:
// class UPCGGraphInterface*      GraphInterface                 (Parm, ZeroConstructor, IsPlainOldData)
// struct FName                   Name                           (ConstParm, Parm, ZeroConstructor, IsPlainOldData)

void UPCGGraphParametersHelpers::SetSoftObjectParameter(class UPCGGraphInterface* GraphInterface, const struct FName& Name)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function PCG.PCGGraphParametersHelpers.SetSoftObjectParameter");

	UPCGGraphParametersHelpers_SetSoftObjectParameter_Params params;
	params.GraphInterface = GraphInterface;
	params.Name = Name;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function PCG.PCGGraphParametersHelpers.SetSoftClassParameter
// (Final, Native, Static, Public, HasOutParms, BlueprintCallable)
// Parameters:
// class UPCGGraphInterface*      GraphInterface                 (Parm, ZeroConstructor, IsPlainOldData)
// struct FName                   Name                           (ConstParm, Parm, ZeroConstructor, IsPlainOldData)

void UPCGGraphParametersHelpers::SetSoftClassParameter(class UPCGGraphInterface* GraphInterface, const struct FName& Name)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function PCG.PCGGraphParametersHelpers.SetSoftClassParameter");

	UPCGGraphParametersHelpers_SetSoftClassParameter_Params params;
	params.GraphInterface = GraphInterface;
	params.Name = Name;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function PCG.PCGGraphParametersHelpers.SetRotatorParameter
// (Final, Native, Static, Public, HasOutParms, HasDefaults, BlueprintCallable)
// Parameters:
// class UPCGGraphInterface*      GraphInterface                 (Parm, ZeroConstructor, IsPlainOldData)
// struct FName                   Name                           (ConstParm, Parm, ZeroConstructor, IsPlainOldData)
// struct FRotator                Value                          (ConstParm, Parm, OutParm, ReferenceParm, IsPlainOldData)

void UPCGGraphParametersHelpers::SetRotatorParameter(class UPCGGraphInterface* GraphInterface, const struct FName& Name, const struct FRotator& Value)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function PCG.PCGGraphParametersHelpers.SetRotatorParameter");

	UPCGGraphParametersHelpers_SetRotatorParameter_Params params;
	params.GraphInterface = GraphInterface;
	params.Name = Name;
	params.Value = Value;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function PCG.PCGGraphParametersHelpers.SetQuaternionParameter
// (Final, Native, Static, Public, HasOutParms, HasDefaults, BlueprintCallable)
// Parameters:
// class UPCGGraphInterface*      GraphInterface                 (Parm, ZeroConstructor, IsPlainOldData)
// struct FName                   Name                           (ConstParm, Parm, ZeroConstructor, IsPlainOldData)
// struct FQuat                   Value                          (ConstParm, Parm, OutParm, ReferenceParm, IsPlainOldData)

void UPCGGraphParametersHelpers::SetQuaternionParameter(class UPCGGraphInterface* GraphInterface, const struct FName& Name, const struct FQuat& Value)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function PCG.PCGGraphParametersHelpers.SetQuaternionParameter");

	UPCGGraphParametersHelpers_SetQuaternionParameter_Params params;
	params.GraphInterface = GraphInterface;
	params.Name = Name;
	params.Value = Value;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function PCG.PCGGraphParametersHelpers.SetObjectParameter
// (Final, Native, Static, Public, BlueprintCallable)
// Parameters:
// class UPCGGraphInterface*      GraphInterface                 (Parm, ZeroConstructor, IsPlainOldData)
// struct FName                   Name                           (ConstParm, Parm, ZeroConstructor, IsPlainOldData)
// class UObject*                 Value                          (Parm, ZeroConstructor, IsPlainOldData)

void UPCGGraphParametersHelpers::SetObjectParameter(class UPCGGraphInterface* GraphInterface, const struct FName& Name, class UObject* Value)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function PCG.PCGGraphParametersHelpers.SetObjectParameter");

	UPCGGraphParametersHelpers_SetObjectParameter_Params params;
	params.GraphInterface = GraphInterface;
	params.Name = Name;
	params.Value = Value;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function PCG.PCGGraphParametersHelpers.SetNameParameter
// (Final, Native, Static, Public, BlueprintCallable)
// Parameters:
// class UPCGGraphInterface*      GraphInterface                 (Parm, ZeroConstructor, IsPlainOldData)
// struct FName                   Name                           (ConstParm, Parm, ZeroConstructor, IsPlainOldData)
// struct FName                   Value                          (ConstParm, Parm, ZeroConstructor, IsPlainOldData)

void UPCGGraphParametersHelpers::SetNameParameter(class UPCGGraphInterface* GraphInterface, const struct FName& Name, const struct FName& Value)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function PCG.PCGGraphParametersHelpers.SetNameParameter");

	UPCGGraphParametersHelpers_SetNameParameter_Params params;
	params.GraphInterface = GraphInterface;
	params.Name = Name;
	params.Value = Value;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function PCG.PCGGraphParametersHelpers.SetInt64Parameter
// (Final, Native, Static, Public, BlueprintCallable)
// Parameters:
// class UPCGGraphInterface*      GraphInterface                 (Parm, ZeroConstructor, IsPlainOldData)
// struct FName                   Name                           (ConstParm, Parm, ZeroConstructor, IsPlainOldData)
// int64_t                        Value                          (ConstParm, Parm, ZeroConstructor, IsPlainOldData)

void UPCGGraphParametersHelpers::SetInt64Parameter(class UPCGGraphInterface* GraphInterface, const struct FName& Name, int64_t Value)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function PCG.PCGGraphParametersHelpers.SetInt64Parameter");

	UPCGGraphParametersHelpers_SetInt64Parameter_Params params;
	params.GraphInterface = GraphInterface;
	params.Name = Name;
	params.Value = Value;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function PCG.PCGGraphParametersHelpers.SetInt32Parameter
// (Final, Native, Static, Public, BlueprintCallable)
// Parameters:
// class UPCGGraphInterface*      GraphInterface                 (Parm, ZeroConstructor, IsPlainOldData)
// struct FName                   Name                           (ConstParm, Parm, ZeroConstructor, IsPlainOldData)
// int                            Value                          (ConstParm, Parm, ZeroConstructor, IsPlainOldData)

void UPCGGraphParametersHelpers::SetInt32Parameter(class UPCGGraphInterface* GraphInterface, const struct FName& Name, int Value)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function PCG.PCGGraphParametersHelpers.SetInt32Parameter");

	UPCGGraphParametersHelpers_SetInt32Parameter_Params params;
	params.GraphInterface = GraphInterface;
	params.Name = Name;
	params.Value = Value;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function PCG.PCGGraphParametersHelpers.SetFloatParameter
// (Final, Native, Static, Public, BlueprintCallable)
// Parameters:
// class UPCGGraphInterface*      GraphInterface                 (Parm, ZeroConstructor, IsPlainOldData)
// struct FName                   Name                           (ConstParm, Parm, ZeroConstructor, IsPlainOldData)
// float                          Value                          (ConstParm, Parm, ZeroConstructor, IsPlainOldData)

void UPCGGraphParametersHelpers::SetFloatParameter(class UPCGGraphInterface* GraphInterface, const struct FName& Name, float Value)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function PCG.PCGGraphParametersHelpers.SetFloatParameter");

	UPCGGraphParametersHelpers_SetFloatParameter_Params params;
	params.GraphInterface = GraphInterface;
	params.Name = Name;
	params.Value = Value;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function PCG.PCGGraphParametersHelpers.SetEnumParameter
// (Final, Native, Static, Public, BlueprintCallable)
// Parameters:
// class UPCGGraphInterface*      GraphInterface                 (Parm, ZeroConstructor, IsPlainOldData)
// struct FName                   Name                           (ConstParm, Parm, ZeroConstructor, IsPlainOldData)
// unsigned char                  Value                          (ConstParm, Parm, ZeroConstructor, IsPlainOldData)
// class UEnum*                   Enum                           (ConstParm, Parm, ZeroConstructor, IsPlainOldData)

void UPCGGraphParametersHelpers::SetEnumParameter(class UPCGGraphInterface* GraphInterface, const struct FName& Name, unsigned char Value, class UEnum* Enum)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function PCG.PCGGraphParametersHelpers.SetEnumParameter");

	UPCGGraphParametersHelpers_SetEnumParameter_Params params;
	params.GraphInterface = GraphInterface;
	params.Name = Name;
	params.Value = Value;
	params.Enum = Enum;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function PCG.PCGGraphParametersHelpers.SetClassParameter
// (Final, Native, Static, Public, BlueprintCallable)
// Parameters:
// class UPCGGraphInterface*      GraphInterface                 (Parm, ZeroConstructor, IsPlainOldData)
// struct FName                   Name                           (ConstParm, Parm, ZeroConstructor, IsPlainOldData)
// class UClass*                  Value                          (Parm, ZeroConstructor, IsPlainOldData)

void UPCGGraphParametersHelpers::SetClassParameter(class UPCGGraphInterface* GraphInterface, const struct FName& Name, class UClass* Value)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function PCG.PCGGraphParametersHelpers.SetClassParameter");

	UPCGGraphParametersHelpers_SetClassParameter_Params params;
	params.GraphInterface = GraphInterface;
	params.Name = Name;
	params.Value = Value;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function PCG.PCGGraphParametersHelpers.SetByteParameter
// (Final, Native, Static, Public, BlueprintCallable)
// Parameters:
// class UPCGGraphInterface*      GraphInterface                 (Parm, ZeroConstructor, IsPlainOldData)
// struct FName                   Name                           (ConstParm, Parm, ZeroConstructor, IsPlainOldData)
// unsigned char                  Value                          (ConstParm, Parm, ZeroConstructor, IsPlainOldData)

void UPCGGraphParametersHelpers::SetByteParameter(class UPCGGraphInterface* GraphInterface, const struct FName& Name, unsigned char Value)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function PCG.PCGGraphParametersHelpers.SetByteParameter");

	UPCGGraphParametersHelpers_SetByteParameter_Params params;
	params.GraphInterface = GraphInterface;
	params.Name = Name;
	params.Value = Value;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function PCG.PCGGraphParametersHelpers.SetBoolParameter
// (Final, Native, Static, Public, BlueprintCallable)
// Parameters:
// class UPCGGraphInterface*      GraphInterface                 (Parm, ZeroConstructor, IsPlainOldData)
// struct FName                   Name                           (ConstParm, Parm, ZeroConstructor, IsPlainOldData)
// bool                           bValue                         (ConstParm, Parm, ZeroConstructor, IsPlainOldData)

void UPCGGraphParametersHelpers::SetBoolParameter(class UPCGGraphInterface* GraphInterface, const struct FName& Name, bool bValue)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function PCG.PCGGraphParametersHelpers.SetBoolParameter");

	UPCGGraphParametersHelpers_SetBoolParameter_Params params;
	params.GraphInterface = GraphInterface;
	params.Name = Name;
	params.bValue = bValue;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function PCG.PCGGraphParametersHelpers.IsOverridden
// (Final, Native, Static, Public, BlueprintCallable)
// Parameters:
// class UPCGGraphInterface*      GraphInterface                 (ConstParm, Parm, ZeroConstructor, IsPlainOldData)
// struct FName                   Name                           (ConstParm, Parm, ZeroConstructor, IsPlainOldData)
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool UPCGGraphParametersHelpers::IsOverridden(class UPCGGraphInterface* GraphInterface, const struct FName& Name)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function PCG.PCGGraphParametersHelpers.IsOverridden");

	UPCGGraphParametersHelpers_IsOverridden_Params params;
	params.GraphInterface = GraphInterface;
	params.Name = Name;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function PCG.PCGGraphParametersHelpers.GetVectorParameter
// (Final, Native, Static, Public, HasDefaults, BlueprintCallable)
// Parameters:
// class UPCGGraphInterface*      GraphInterface                 (ConstParm, Parm, ZeroConstructor, IsPlainOldData)
// struct FName                   Name                           (ConstParm, Parm, ZeroConstructor, IsPlainOldData)
// struct FVector                 ReturnValue                    (Parm, OutParm, ReturnParm, IsPlainOldData)

struct FVector UPCGGraphParametersHelpers::GetVectorParameter(class UPCGGraphInterface* GraphInterface, const struct FName& Name)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function PCG.PCGGraphParametersHelpers.GetVectorParameter");

	UPCGGraphParametersHelpers_GetVectorParameter_Params params;
	params.GraphInterface = GraphInterface;
	params.Name = Name;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function PCG.PCGGraphParametersHelpers.GetVector4Parameter
// (Final, Native, Static, Public, HasDefaults, BlueprintCallable)
// Parameters:
// class UPCGGraphInterface*      GraphInterface                 (ConstParm, Parm, ZeroConstructor, IsPlainOldData)
// struct FName                   Name                           (ConstParm, Parm, ZeroConstructor, IsPlainOldData)
// struct FVector4                ReturnValue                    (Parm, OutParm, ReturnParm, IsPlainOldData)

struct FVector4 UPCGGraphParametersHelpers::GetVector4Parameter(class UPCGGraphInterface* GraphInterface, const struct FName& Name)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function PCG.PCGGraphParametersHelpers.GetVector4Parameter");

	UPCGGraphParametersHelpers_GetVector4Parameter_Params params;
	params.GraphInterface = GraphInterface;
	params.Name = Name;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function PCG.PCGGraphParametersHelpers.GetVector2DParameter
// (Final, Native, Static, Public, HasDefaults, BlueprintCallable)
// Parameters:
// class UPCGGraphInterface*      GraphInterface                 (ConstParm, Parm, ZeroConstructor, IsPlainOldData)
// struct FName                   Name                           (ConstParm, Parm, ZeroConstructor, IsPlainOldData)
// struct FVector2D               ReturnValue                    (Parm, OutParm, ReturnParm, IsPlainOldData)

struct FVector2D UPCGGraphParametersHelpers::GetVector2DParameter(class UPCGGraphInterface* GraphInterface, const struct FName& Name)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function PCG.PCGGraphParametersHelpers.GetVector2DParameter");

	UPCGGraphParametersHelpers_GetVector2DParameter_Params params;
	params.GraphInterface = GraphInterface;
	params.Name = Name;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function PCG.PCGGraphParametersHelpers.GetTransformParameter
// (Final, Native, Static, Public, HasDefaults, BlueprintCallable)
// Parameters:
// class UPCGGraphInterface*      GraphInterface                 (ConstParm, Parm, ZeroConstructor, IsPlainOldData)
// struct FName                   Name                           (ConstParm, Parm, ZeroConstructor, IsPlainOldData)
// struct FTransform              ReturnValue                    (Parm, OutParm, ReturnParm, IsPlainOldData)

struct FTransform UPCGGraphParametersHelpers::GetTransformParameter(class UPCGGraphInterface* GraphInterface, const struct FName& Name)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function PCG.PCGGraphParametersHelpers.GetTransformParameter");

	UPCGGraphParametersHelpers_GetTransformParameter_Params params;
	params.GraphInterface = GraphInterface;
	params.Name = Name;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function PCG.PCGGraphParametersHelpers.GetStringParameter
// (Final, Native, Static, Public, BlueprintCallable)
// Parameters:
// class UPCGGraphInterface*      GraphInterface                 (ConstParm, Parm, ZeroConstructor, IsPlainOldData)
// struct FName                   Name                           (ConstParm, Parm, ZeroConstructor, IsPlainOldData)
// struct FString                 ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm)

struct FString UPCGGraphParametersHelpers::GetStringParameter(class UPCGGraphInterface* GraphInterface, const struct FName& Name)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function PCG.PCGGraphParametersHelpers.GetStringParameter");

	UPCGGraphParametersHelpers_GetStringParameter_Params params;
	params.GraphInterface = GraphInterface;
	params.Name = Name;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function PCG.PCGGraphParametersHelpers.GetSoftObjectPathParameter
// (Final, Native, Static, Public, HasDefaults, BlueprintCallable)
// Parameters:
// class UPCGGraphInterface*      GraphInterface                 (ConstParm, Parm, ZeroConstructor, IsPlainOldData)
// struct FName                   Name                           (ConstParm, Parm, ZeroConstructor, IsPlainOldData)
// struct FSoftObjectPath         ReturnValue                    (Parm, OutParm, ReturnParm)

struct FSoftObjectPath UPCGGraphParametersHelpers::GetSoftObjectPathParameter(class UPCGGraphInterface* GraphInterface, const struct FName& Name)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function PCG.PCGGraphParametersHelpers.GetSoftObjectPathParameter");

	UPCGGraphParametersHelpers_GetSoftObjectPathParameter_Params params;
	params.GraphInterface = GraphInterface;
	params.Name = Name;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function PCG.PCGGraphParametersHelpers.GetSoftObjectParameter
// (Final, Native, Static, Public, BlueprintCallable)
// Parameters:
// class UPCGGraphInterface*      GraphInterface                 (ConstParm, Parm, ZeroConstructor, IsPlainOldData)
// struct FName                   Name                           (ConstParm, Parm, ZeroConstructor, IsPlainOldData)

void UPCGGraphParametersHelpers::GetSoftObjectParameter(class UPCGGraphInterface* GraphInterface, const struct FName& Name)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function PCG.PCGGraphParametersHelpers.GetSoftObjectParameter");

	UPCGGraphParametersHelpers_GetSoftObjectParameter_Params params;
	params.GraphInterface = GraphInterface;
	params.Name = Name;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function PCG.PCGGraphParametersHelpers.GetSoftClassParameter
// (Final, Native, Static, Public, BlueprintCallable)
// Parameters:
// class UPCGGraphInterface*      GraphInterface                 (ConstParm, Parm, ZeroConstructor, IsPlainOldData)
// struct FName                   Name                           (ConstParm, Parm, ZeroConstructor, IsPlainOldData)

void UPCGGraphParametersHelpers::GetSoftClassParameter(class UPCGGraphInterface* GraphInterface, const struct FName& Name)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function PCG.PCGGraphParametersHelpers.GetSoftClassParameter");

	UPCGGraphParametersHelpers_GetSoftClassParameter_Params params;
	params.GraphInterface = GraphInterface;
	params.Name = Name;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function PCG.PCGGraphParametersHelpers.GetRotatorParameter
// (Final, Native, Static, Public, HasDefaults, BlueprintCallable)
// Parameters:
// class UPCGGraphInterface*      GraphInterface                 (ConstParm, Parm, ZeroConstructor, IsPlainOldData)
// struct FName                   Name                           (ConstParm, Parm, ZeroConstructor, IsPlainOldData)
// struct FRotator                ReturnValue                    (Parm, OutParm, ReturnParm, IsPlainOldData)

struct FRotator UPCGGraphParametersHelpers::GetRotatorParameter(class UPCGGraphInterface* GraphInterface, const struct FName& Name)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function PCG.PCGGraphParametersHelpers.GetRotatorParameter");

	UPCGGraphParametersHelpers_GetRotatorParameter_Params params;
	params.GraphInterface = GraphInterface;
	params.Name = Name;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function PCG.PCGGraphParametersHelpers.GetQuaternionParameter
// (Final, Native, Static, Public, HasDefaults, BlueprintCallable)
// Parameters:
// class UPCGGraphInterface*      GraphInterface                 (ConstParm, Parm, ZeroConstructor, IsPlainOldData)
// struct FName                   Name                           (ConstParm, Parm, ZeroConstructor, IsPlainOldData)
// struct FQuat                   ReturnValue                    (Parm, OutParm, ReturnParm, IsPlainOldData)

struct FQuat UPCGGraphParametersHelpers::GetQuaternionParameter(class UPCGGraphInterface* GraphInterface, const struct FName& Name)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function PCG.PCGGraphParametersHelpers.GetQuaternionParameter");

	UPCGGraphParametersHelpers_GetQuaternionParameter_Params params;
	params.GraphInterface = GraphInterface;
	params.Name = Name;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function PCG.PCGGraphParametersHelpers.GetObjectParameter
// (Final, Native, Static, Public, BlueprintCallable)
// Parameters:
// class UPCGGraphInterface*      GraphInterface                 (ConstParm, Parm, ZeroConstructor, IsPlainOldData)
// struct FName                   Name                           (ConstParm, Parm, ZeroConstructor, IsPlainOldData)
// class UObject*                 ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

class UObject* UPCGGraphParametersHelpers::GetObjectParameter(class UPCGGraphInterface* GraphInterface, const struct FName& Name)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function PCG.PCGGraphParametersHelpers.GetObjectParameter");

	UPCGGraphParametersHelpers_GetObjectParameter_Params params;
	params.GraphInterface = GraphInterface;
	params.Name = Name;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function PCG.PCGGraphParametersHelpers.GetNameParameter
// (Final, Native, Static, Public, BlueprintCallable)
// Parameters:
// class UPCGGraphInterface*      GraphInterface                 (ConstParm, Parm, ZeroConstructor, IsPlainOldData)
// struct FName                   Name                           (ConstParm, Parm, ZeroConstructor, IsPlainOldData)
// struct FName                   ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

struct FName UPCGGraphParametersHelpers::GetNameParameter(class UPCGGraphInterface* GraphInterface, const struct FName& Name)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function PCG.PCGGraphParametersHelpers.GetNameParameter");

	UPCGGraphParametersHelpers_GetNameParameter_Params params;
	params.GraphInterface = GraphInterface;
	params.Name = Name;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function PCG.PCGGraphParametersHelpers.GetInt64Parameter
// (Final, Native, Static, Public, BlueprintCallable)
// Parameters:
// class UPCGGraphInterface*      GraphInterface                 (ConstParm, Parm, ZeroConstructor, IsPlainOldData)
// struct FName                   Name                           (ConstParm, Parm, ZeroConstructor, IsPlainOldData)
// int64_t                        ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

int64_t UPCGGraphParametersHelpers::GetInt64Parameter(class UPCGGraphInterface* GraphInterface, const struct FName& Name)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function PCG.PCGGraphParametersHelpers.GetInt64Parameter");

	UPCGGraphParametersHelpers_GetInt64Parameter_Params params;
	params.GraphInterface = GraphInterface;
	params.Name = Name;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function PCG.PCGGraphParametersHelpers.GetInt32Parameter
// (Final, Native, Static, Public, BlueprintCallable)
// Parameters:
// class UPCGGraphInterface*      GraphInterface                 (ConstParm, Parm, ZeroConstructor, IsPlainOldData)
// struct FName                   Name                           (ConstParm, Parm, ZeroConstructor, IsPlainOldData)
// int                            ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

int UPCGGraphParametersHelpers::GetInt32Parameter(class UPCGGraphInterface* GraphInterface, const struct FName& Name)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function PCG.PCGGraphParametersHelpers.GetInt32Parameter");

	UPCGGraphParametersHelpers_GetInt32Parameter_Params params;
	params.GraphInterface = GraphInterface;
	params.Name = Name;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function PCG.PCGGraphParametersHelpers.GetFloatParameter
// (Final, Native, Static, Public, BlueprintCallable)
// Parameters:
// class UPCGGraphInterface*      GraphInterface                 (ConstParm, Parm, ZeroConstructor, IsPlainOldData)
// struct FName                   Name                           (ConstParm, Parm, ZeroConstructor, IsPlainOldData)
// float                          ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

float UPCGGraphParametersHelpers::GetFloatParameter(class UPCGGraphInterface* GraphInterface, const struct FName& Name)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function PCG.PCGGraphParametersHelpers.GetFloatParameter");

	UPCGGraphParametersHelpers_GetFloatParameter_Params params;
	params.GraphInterface = GraphInterface;
	params.Name = Name;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function PCG.PCGGraphParametersHelpers.GetEnumParameter
// (Final, Native, Static, Public, BlueprintCallable)
// Parameters:
// class UPCGGraphInterface*      GraphInterface                 (ConstParm, Parm, ZeroConstructor, IsPlainOldData)
// struct FName                   Name                           (ConstParm, Parm, ZeroConstructor, IsPlainOldData)
// unsigned char                  ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

unsigned char UPCGGraphParametersHelpers::GetEnumParameter(class UPCGGraphInterface* GraphInterface, const struct FName& Name)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function PCG.PCGGraphParametersHelpers.GetEnumParameter");

	UPCGGraphParametersHelpers_GetEnumParameter_Params params;
	params.GraphInterface = GraphInterface;
	params.Name = Name;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function PCG.PCGGraphParametersHelpers.GetClassParameter
// (Final, Native, Static, Public, BlueprintCallable)
// Parameters:
// class UPCGGraphInterface*      GraphInterface                 (ConstParm, Parm, ZeroConstructor, IsPlainOldData)
// struct FName                   Name                           (ConstParm, Parm, ZeroConstructor, IsPlainOldData)
// class UClass*                  ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

class UClass* UPCGGraphParametersHelpers::GetClassParameter(class UPCGGraphInterface* GraphInterface, const struct FName& Name)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function PCG.PCGGraphParametersHelpers.GetClassParameter");

	UPCGGraphParametersHelpers_GetClassParameter_Params params;
	params.GraphInterface = GraphInterface;
	params.Name = Name;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function PCG.PCGGraphParametersHelpers.GetByteParameter
// (Final, Native, Static, Public, BlueprintCallable)
// Parameters:
// class UPCGGraphInterface*      GraphInterface                 (ConstParm, Parm, ZeroConstructor, IsPlainOldData)
// struct FName                   Name                           (ConstParm, Parm, ZeroConstructor, IsPlainOldData)
// unsigned char                  ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

unsigned char UPCGGraphParametersHelpers::GetByteParameter(class UPCGGraphInterface* GraphInterface, const struct FName& Name)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function PCG.PCGGraphParametersHelpers.GetByteParameter");

	UPCGGraphParametersHelpers_GetByteParameter_Params params;
	params.GraphInterface = GraphInterface;
	params.Name = Name;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function PCG.PCGGraphParametersHelpers.GetBoolParameter
// (Final, Native, Static, Public, BlueprintCallable)
// Parameters:
// class UPCGGraphInterface*      GraphInterface                 (ConstParm, Parm, ZeroConstructor, IsPlainOldData)
// struct FName                   Name                           (ConstParm, Parm, ZeroConstructor, IsPlainOldData)
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool UPCGGraphParametersHelpers::GetBoolParameter(class UPCGGraphInterface* GraphInterface, const struct FName& Name)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function PCG.PCGGraphParametersHelpers.GetBoolParameter");

	UPCGGraphParametersHelpers_GetBoolParameter_Params params;
	params.GraphInterface = GraphInterface;
	params.Name = Name;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function PCG.PCGFunctionPrototypes.PrototypeWithPointAndMetadata
// (Final, Native, Private)
// Parameters:
// struct FPCGPoint               Point                          (Parm)
// class UPCGMetadata*            MetaData                       (ConstParm, Parm, ZeroConstructor, IsPlainOldData)

void UPCGFunctionPrototypes::PrototypeWithPointAndMetadata(const struct FPCGPoint& Point, class UPCGMetadata* MetaData)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function PCG.PCGFunctionPrototypes.PrototypeWithPointAndMetadata");

	UPCGFunctionPrototypes_PrototypeWithPointAndMetadata_Params params;
	params.Point = Point;
	params.MetaData = MetaData;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function PCG.PCGFunctionPrototypes.PrototypeWithNoParams
// (Final, Native, Private)

void UPCGFunctionPrototypes::PrototypeWithNoParams()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function PCG.PCGFunctionPrototypes.PrototypeWithNoParams");

	UPCGFunctionPrototypes_PrototypeWithNoParams_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function PCG.PCGInstanceDataPackerBase.PackInstances
// (Native, Event, Public, HasOutParms, BlueprintEvent, Const)
// Parameters:
// struct FPCGContext             Context                        (Parm, OutParm)
// class UPCGSpatialData*         InSpatialData                  (ConstParm, Parm, ZeroConstructor, IsPlainOldData)
// struct FPCGMeshInstanceList    InstanceList                   (ConstParm, Parm, OutParm, ReferenceParm)
// struct FPCGPackedCustomData    OutPackedCustomData            (Parm, OutParm)

void UPCGInstanceDataPackerBase::PackInstances(class UPCGSpatialData* InSpatialData, const struct FPCGMeshInstanceList& InstanceList, struct FPCGContext* Context, struct FPCGPackedCustomData* OutPackedCustomData)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function PCG.PCGInstanceDataPackerBase.PackInstances");

	UPCGInstanceDataPackerBase_PackInstances_Params params;
	params.InSpatialData = InSpatialData;
	params.InstanceList = InstanceList;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	if (Context != nullptr)
		*Context = params.Context;
	if (OutPackedCustomData != nullptr)
		*OutPackedCustomData = params.OutPackedCustomData;
}


// Function PCG.PCGInstanceDataPackerBase.PackCustomDataFromAttributes
// (Final, Native, Public, HasOutParms, BlueprintCallable, BlueprintPure, Const)
// Parameters:
// struct FPCGMeshInstanceList    InstanceList                   (ConstParm, Parm, OutParm, ReferenceParm)
// class UPCGMetadata*            MetaData                       (ConstParm, Parm, ZeroConstructor, IsPlainOldData)
// TArray<struct FName>           AttributeNames                 (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm)
// struct FPCGPackedCustomData    OutPackedCustomData            (Parm, OutParm)

void UPCGInstanceDataPackerBase::PackCustomDataFromAttributes(const struct FPCGMeshInstanceList& InstanceList, class UPCGMetadata* MetaData, TArray<struct FName> AttributeNames, struct FPCGPackedCustomData* OutPackedCustomData)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function PCG.PCGInstanceDataPackerBase.PackCustomDataFromAttributes");

	UPCGInstanceDataPackerBase_PackCustomDataFromAttributes_Params params;
	params.InstanceList = InstanceList;
	params.MetaData = MetaData;
	params.AttributeNames = AttributeNames;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	if (OutPackedCustomData != nullptr)
		*OutPackedCustomData = params.OutPackedCustomData;
}


// Function PCG.PCGInstanceDataPackerBase.AddTypeToPacking
// (Final, Native, Public, HasOutParms, BlueprintCallable, BlueprintPure, Const)
// Parameters:
// int                            TypeID                         (Parm, ZeroConstructor, IsPlainOldData)
// struct FPCGPackedCustomData    OutPackedCustomData            (Parm, OutParm)
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool UPCGInstanceDataPackerBase::AddTypeToPacking(int TypeID, struct FPCGPackedCustomData* OutPackedCustomData)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function PCG.PCGInstanceDataPackerBase.AddTypeToPacking");

	UPCGInstanceDataPackerBase_AddTypeToPacking_Params params;
	params.TypeID = TypeID;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	if (OutPackedCustomData != nullptr)
		*OutPackedCustomData = params.OutPackedCustomData;

	return params.ReturnValue;
}


// Function PCG.PCGIntersectionData.Initialize
// (Final, Native, Public, BlueprintCallable)
// Parameters:
// class UPCGSpatialData*         InA                            (ConstParm, Parm, ZeroConstructor, IsPlainOldData)
// class UPCGSpatialData*         InB                            (ConstParm, Parm, ZeroConstructor, IsPlainOldData)

void UPCGIntersectionData::Initialize(class UPCGSpatialData* InA, class UPCGSpatialData* InB)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function PCG.PCGIntersectionData.Initialize");

	UPCGIntersectionData_Initialize_Params params;
	params.InA = InA;
	params.InB = InB;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function PCG.PCGLandscapeCache.PrimeCache
// (Final, Native, Public)

void UPCGLandscapeCache::PrimeCache()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function PCG.PCGLandscapeCache.PrimeCache");

	UPCGLandscapeCache_PrimeCache_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function PCG.PCGLandscapeCache.ClearCache
// (Final, Native, Public)

void UPCGLandscapeCache::ClearCache()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function PCG.PCGLandscapeCache.ClearCache");

	UPCGLandscapeCache_ClearCache_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function PCG.PCGMatchAndSetBase.ValidatePreconditions
// (Native, Event, Public, BlueprintEvent, Const)
// Parameters:
// class UPCGPointData*           InPointData                    (ConstParm, Parm, ZeroConstructor, IsPlainOldData)
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool UPCGMatchAndSetBase::ValidatePreconditions(class UPCGPointData* InPointData)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function PCG.PCGMatchAndSetBase.ValidatePreconditions");

	UPCGMatchAndSetBase_ValidatePreconditions_Params params;
	params.InPointData = InPointData;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function PCG.PCGMatchAndSetBase.MatchAndSet
// (Native, Event, Public, HasOutParms, BlueprintEvent, Const)
// Parameters:
// struct FPCGContext             Context                        (Parm, OutParm, ReferenceParm)
// class UPCGPointMatchAndSetSettings* InSettings                     (ConstParm, Parm, ZeroConstructor, IsPlainOldData)
// class UPCGPointData*           InPointData                    (ConstParm, Parm, ZeroConstructor, IsPlainOldData)
// class UPCGPointData*           OutPointData                   (Parm, ZeroConstructor, IsPlainOldData)

void UPCGMatchAndSetBase::MatchAndSet(class UPCGPointMatchAndSetSettings* InSettings, class UPCGPointData* InPointData, class UPCGPointData* OutPointData, struct FPCGContext* Context)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function PCG.PCGMatchAndSetBase.MatchAndSet");

	UPCGMatchAndSetBase_MatchAndSet_Params params;
	params.InSettings = InSettings;
	params.InPointData = InPointData;
	params.OutPointData = OutPointData;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	if (Context != nullptr)
		*Context = params.Context;
}


// Function PCG.PCGMetadata.SetPointAttributes
// (Final, Native, Public, HasOutParms, BlueprintCallable)
// Parameters:
// struct FPCGPoint               Point                          (ConstParm, Parm, OutParm, ReferenceParm)
// class UPCGMetadata*            MetaData                       (ConstParm, Parm, ZeroConstructor, IsPlainOldData)
// struct FPCGPoint               OutPoint                       (Parm, OutParm, ReferenceParm)

void UPCGMetadata::SetPointAttributes(const struct FPCGPoint& Point, class UPCGMetadata* MetaData, struct FPCGPoint* OutPoint)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function PCG.PCGMetadata.SetPointAttributes");

	UPCGMetadata_SetPointAttributes_Params params;
	params.Point = Point;
	params.MetaData = MetaData;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	if (OutPoint != nullptr)
		*OutPoint = params.OutPoint;
}


// Function PCG.PCGMetadata.SetAttributesByKey
// (Final, Native, Public, HasOutParms, BlueprintCallable)
// Parameters:
// int64_t                        Key                            (Parm, ZeroConstructor, IsPlainOldData)
// class UPCGMetadata*            InMetadata                     (ConstParm, Parm, ZeroConstructor, IsPlainOldData)
// int64_t                        TargetKey                      (Parm, ZeroConstructor, IsPlainOldData)
// int64_t                        OutKey                         (Parm, OutParm, ZeroConstructor, IsPlainOldData)

void UPCGMetadata::SetAttributesByKey(int64_t Key, class UPCGMetadata* InMetadata, int64_t TargetKey, int64_t* OutKey)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function PCG.PCGMetadata.SetAttributesByKey");

	UPCGMetadata_SetAttributesByKey_Params params;
	params.Key = Key;
	params.InMetadata = InMetadata;
	params.TargetKey = TargetKey;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	if (OutKey != nullptr)
		*OutKey = params.OutKey;
}


// Function PCG.PCGMetadata.ResetWeightedAttributesByKey
// (Final, Native, Public, HasOutParms, BlueprintCallable)
// Parameters:
// int64_t                        TargetKey                      (Parm, ZeroConstructor, IsPlainOldData)
// int64_t                        OutKey                         (Parm, OutParm, ZeroConstructor, IsPlainOldData)

void UPCGMetadata::ResetWeightedAttributesByKey(int64_t TargetKey, int64_t* OutKey)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function PCG.PCGMetadata.ResetWeightedAttributesByKey");

	UPCGMetadata_ResetWeightedAttributesByKey_Params params;
	params.TargetKey = TargetKey;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	if (OutKey != nullptr)
		*OutKey = params.OutKey;
}


// Function PCG.PCGMetadata.ResetPointWeightedAttributes
// (Final, Native, Public, HasOutParms, BlueprintCallable)
// Parameters:
// struct FPCGPoint               OutPoint                       (Parm, OutParm)

void UPCGMetadata::ResetPointWeightedAttributes(struct FPCGPoint* OutPoint)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function PCG.PCGMetadata.ResetPointWeightedAttributes");

	UPCGMetadata_ResetPointWeightedAttributes_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	if (OutPoint != nullptr)
		*OutPoint = params.OutPoint;
}


// Function PCG.PCGMetadata.RenameAttribute
// (Final, Native, Public, BlueprintCallable)
// Parameters:
// struct FName                   AttributeToRename              (Parm, ZeroConstructor, IsPlainOldData)
// struct FName                   NewAttributeName               (Parm, ZeroConstructor, IsPlainOldData)
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool UPCGMetadata::RenameAttribute(const struct FName& AttributeToRename, const struct FName& NewAttributeName)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function PCG.PCGMetadata.RenameAttribute");

	UPCGMetadata_RenameAttribute_Params params;
	params.AttributeToRename = AttributeToRename;
	params.NewAttributeName = NewAttributeName;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function PCG.PCGMetadata.MergePointAttributes
// (Final, Native, Public, HasOutParms, BlueprintCallable)
// Parameters:
// struct FPCGPoint               PointA                         (ConstParm, Parm, OutParm, ReferenceParm)
// class UPCGMetadata*            MetadataA                      (ConstParm, Parm, ZeroConstructor, IsPlainOldData)
// struct FPCGPoint               PointB                         (ConstParm, Parm, OutParm, ReferenceParm)
// class UPCGMetadata*            MetadataB                      (ConstParm, Parm, ZeroConstructor, IsPlainOldData)
// struct FPCGPoint               TargetPoint                    (Parm, OutParm, ReferenceParm)
// EPCGMetadataOp                 Op                             (Parm, ZeroConstructor, IsPlainOldData)

void UPCGMetadata::MergePointAttributes(const struct FPCGPoint& PointA, class UPCGMetadata* MetadataA, const struct FPCGPoint& PointB, class UPCGMetadata* MetadataB, EPCGMetadataOp Op, struct FPCGPoint* TargetPoint)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function PCG.PCGMetadata.MergePointAttributes");

	UPCGMetadata_MergePointAttributes_Params params;
	params.PointA = PointA;
	params.MetadataA = MetadataA;
	params.PointB = PointB;
	params.MetadataB = MetadataB;
	params.Op = Op;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	if (TargetPoint != nullptr)
		*TargetPoint = params.TargetPoint;
}


// Function PCG.PCGMetadata.MergeAttributesByKey
// (Final, Native, Public, HasOutParms, BlueprintCallable)
// Parameters:
// int64_t                        KeyA                           (Parm, ZeroConstructor, IsPlainOldData)
// class UPCGMetadata*            MetadataA                      (ConstParm, Parm, ZeroConstructor, IsPlainOldData)
// int64_t                        KeyB                           (Parm, ZeroConstructor, IsPlainOldData)
// class UPCGMetadata*            MetadataB                      (ConstParm, Parm, ZeroConstructor, IsPlainOldData)
// int64_t                        TargetKey                      (Parm, ZeroConstructor, IsPlainOldData)
// EPCGMetadataOp                 Op                             (Parm, ZeroConstructor, IsPlainOldData)
// int64_t                        OutKey                         (Parm, OutParm, ZeroConstructor, IsPlainOldData)

void UPCGMetadata::MergeAttributesByKey(int64_t KeyA, class UPCGMetadata* MetadataA, int64_t KeyB, class UPCGMetadata* MetadataB, int64_t TargetKey, EPCGMetadataOp Op, int64_t* OutKey)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function PCG.PCGMetadata.MergeAttributesByKey");

	UPCGMetadata_MergeAttributesByKey_Params params;
	params.KeyA = KeyA;
	params.MetadataA = MetadataA;
	params.KeyB = KeyB;
	params.MetadataB = MetadataB;
	params.TargetKey = TargetKey;
	params.Op = Op;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	if (OutKey != nullptr)
		*OutKey = params.OutKey;
}


// Function PCG.PCGMetadata.K2_InitializeAsCopyWithAttributeFilter
// (Final, Native, Public, HasOutParms, BlueprintCallable)
// Parameters:
// class UPCGMetadata*            InMetadataToCopy               (ConstParm, Parm, ZeroConstructor, IsPlainOldData)
// TArray<int64_t>                InOptionalEntriesToCopy        (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm)
// EPCGMetadataFilterMode         InFilterMode                   (Parm, ZeroConstructor, IsPlainOldData)

void UPCGMetadata::K2_InitializeAsCopyWithAttributeFilter(class UPCGMetadata* InMetadataToCopy, TArray<int64_t> InOptionalEntriesToCopy, EPCGMetadataFilterMode InFilterMode)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function PCG.PCGMetadata.K2_InitializeAsCopyWithAttributeFilter");

	UPCGMetadata_K2_InitializeAsCopyWithAttributeFilter_Params params;
	params.InMetadataToCopy = InMetadataToCopy;
	params.InOptionalEntriesToCopy = InOptionalEntriesToCopy;
	params.InFilterMode = InFilterMode;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function PCG.PCGMetadata.K2_InitializeAsCopy
// (Final, Native, Public, HasOutParms, BlueprintCallable)
// Parameters:
// class UPCGMetadata*            InMetadataToCopy               (ConstParm, Parm, ZeroConstructor, IsPlainOldData)
// TArray<int64_t>                InOptionalEntriesToCopy        (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm)

void UPCGMetadata::K2_InitializeAsCopy(class UPCGMetadata* InMetadataToCopy, TArray<int64_t> InOptionalEntriesToCopy)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function PCG.PCGMetadata.K2_InitializeAsCopy");

	UPCGMetadata_K2_InitializeAsCopy_Params params;
	params.InMetadataToCopy = InMetadataToCopy;
	params.InOptionalEntriesToCopy = InOptionalEntriesToCopy;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function PCG.PCGMetadata.InitializeWithAttributeFilter
// (Final, Native, Public, HasOutParms, BlueprintCallable)
// Parameters:
// class UPCGMetadata*            InParent                       (ConstParm, Parm, ZeroConstructor, IsPlainOldData)
// EPCGMetadataFilterMode         InFilterMode                   (Parm, ZeroConstructor, IsPlainOldData)

void UPCGMetadata::InitializeWithAttributeFilter(class UPCGMetadata* InParent, EPCGMetadataFilterMode InFilterMode)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function PCG.PCGMetadata.InitializeWithAttributeFilter");

	UPCGMetadata_InitializeWithAttributeFilter_Params params;
	params.InParent = InParent;
	params.InFilterMode = InFilterMode;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function PCG.PCGMetadata.Initialize
// (Final, Native, Public, BlueprintCallable)
// Parameters:
// class UPCGMetadata*            InParent                       (ConstParm, Parm, ZeroConstructor, IsPlainOldData)

void UPCGMetadata::Initialize(class UPCGMetadata* InParent)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function PCG.PCGMetadata.Initialize");

	UPCGMetadata_Initialize_Params params;
	params.InParent = InParent;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function PCG.PCGMetadata.HasCommonAttributes
// (Final, Native, Public, BlueprintCallable, BlueprintPure, Const)
// Parameters:
// class UPCGMetadata*            InMetadata                     (ConstParm, Parm, ZeroConstructor, IsPlainOldData)
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool UPCGMetadata::HasCommonAttributes(class UPCGMetadata* InMetadata)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function PCG.PCGMetadata.HasCommonAttributes");

	UPCGMetadata_HasCommonAttributes_Params params;
	params.InMetadata = InMetadata;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function PCG.PCGMetadata.HasAttribute
// (Final, Native, Public, BlueprintCallable, BlueprintPure, Const)
// Parameters:
// struct FName                   AttributeName                  (Parm, ZeroConstructor, IsPlainOldData)
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool UPCGMetadata::HasAttribute(const struct FName& AttributeName)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function PCG.PCGMetadata.HasAttribute");

	UPCGMetadata_HasAttribute_Params params;
	params.AttributeName = AttributeName;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function PCG.PCGMetadata.GetItemCountForChild
// (Final, Native, Public, BlueprintCallable, BlueprintPure, Const)
// Parameters:
// int64_t                        ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

int64_t UPCGMetadata::GetItemCountForChild()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function PCG.PCGMetadata.GetItemCountForChild");

	UPCGMetadata_GetItemCountForChild_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function PCG.PCGMetadata.GetAttributes
// (Final, Native, Public, HasOutParms, BlueprintCallable, BlueprintPure, Const)
// Parameters:
// TArray<struct FName>           AttributeNames                 (Parm, OutParm, ZeroConstructor)
// TArray<EPCGMetadataTypes>      AttributeTypes                 (Parm, OutParm, ZeroConstructor)

void UPCGMetadata::GetAttributes(TArray<struct FName>* AttributeNames, TArray<EPCGMetadataTypes>* AttributeTypes)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function PCG.PCGMetadata.GetAttributes");

	UPCGMetadata_GetAttributes_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	if (AttributeNames != nullptr)
		*AttributeNames = params.AttributeNames;
	if (AttributeTypes != nullptr)
		*AttributeTypes = params.AttributeTypes;
}


// Function PCG.PCGMetadata.GetAttributeCount
// (Final, Native, Public, BlueprintCallable, BlueprintPure, Const)
// Parameters:
// int                            ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

int UPCGMetadata::GetAttributeCount()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function PCG.PCGMetadata.GetAttributeCount");

	UPCGMetadata_GetAttributeCount_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function PCG.PCGMetadata.Flatten
// (Final, Native, Public, BlueprintCallable)

void UPCGMetadata::Flatten()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function PCG.PCGMetadata.Flatten");

	UPCGMetadata_Flatten_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function PCG.PCGMetadata.DeleteAttribute
// (Final, Native, Public, BlueprintCallable)
// Parameters:
// struct FName                   AttributeName                  (Parm, ZeroConstructor, IsPlainOldData)

void UPCGMetadata::DeleteAttribute(const struct FName& AttributeName)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function PCG.PCGMetadata.DeleteAttribute");

	UPCGMetadata_DeleteAttribute_Params params;
	params.AttributeName = AttributeName;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function PCG.PCGMetadata.CreateVectorAttribute
// (Final, Native, Public, HasDefaults, BlueprintCallable)
// Parameters:
// struct FName                   AttributeName                  (Parm, ZeroConstructor, IsPlainOldData)
// struct FVector                 DefaultValue                   (Parm, IsPlainOldData)
// bool                           bAllowsInterpolation           (Parm, ZeroConstructor, IsPlainOldData)
// bool                           bOverrideParent                (Parm, ZeroConstructor, IsPlainOldData)
// class UPCGMetadata*            ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

class UPCGMetadata* UPCGMetadata::CreateVectorAttribute(const struct FName& AttributeName, const struct FVector& DefaultValue, bool bAllowsInterpolation, bool bOverrideParent)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function PCG.PCGMetadata.CreateVectorAttribute");

	UPCGMetadata_CreateVectorAttribute_Params params;
	params.AttributeName = AttributeName;
	params.DefaultValue = DefaultValue;
	params.bAllowsInterpolation = bAllowsInterpolation;
	params.bOverrideParent = bOverrideParent;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function PCG.PCGMetadata.CreateVector4Attribute
// (Final, Native, Public, HasDefaults, BlueprintCallable)
// Parameters:
// struct FName                   AttributeName                  (Parm, ZeroConstructor, IsPlainOldData)
// struct FVector4                DefaultValue                   (Parm, IsPlainOldData)
// bool                           bAllowsInterpolation           (Parm, ZeroConstructor, IsPlainOldData)
// bool                           bOverrideParent                (Parm, ZeroConstructor, IsPlainOldData)
// class UPCGMetadata*            ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

class UPCGMetadata* UPCGMetadata::CreateVector4Attribute(const struct FName& AttributeName, const struct FVector4& DefaultValue, bool bAllowsInterpolation, bool bOverrideParent)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function PCG.PCGMetadata.CreateVector4Attribute");

	UPCGMetadata_CreateVector4Attribute_Params params;
	params.AttributeName = AttributeName;
	params.DefaultValue = DefaultValue;
	params.bAllowsInterpolation = bAllowsInterpolation;
	params.bOverrideParent = bOverrideParent;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function PCG.PCGMetadata.CreateVector2Attribute
// (Final, Native, Public, HasDefaults, BlueprintCallable)
// Parameters:
// struct FName                   AttributeName                  (Parm, ZeroConstructor, IsPlainOldData)
// struct FVector2D               DefaultValue                   (Parm, IsPlainOldData)
// bool                           bAllowsInterpolation           (Parm, ZeroConstructor, IsPlainOldData)
// bool                           bOverrideParent                (Parm, ZeroConstructor, IsPlainOldData)
// class UPCGMetadata*            ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

class UPCGMetadata* UPCGMetadata::CreateVector2Attribute(const struct FName& AttributeName, const struct FVector2D& DefaultValue, bool bAllowsInterpolation, bool bOverrideParent)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function PCG.PCGMetadata.CreateVector2Attribute");

	UPCGMetadata_CreateVector2Attribute_Params params;
	params.AttributeName = AttributeName;
	params.DefaultValue = DefaultValue;
	params.bAllowsInterpolation = bAllowsInterpolation;
	params.bOverrideParent = bOverrideParent;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function PCG.PCGMetadata.CreateTransformAttribute
// (Final, Native, Public, HasDefaults, BlueprintCallable)
// Parameters:
// struct FName                   AttributeName                  (Parm, ZeroConstructor, IsPlainOldData)
// struct FTransform              DefaultValue                   (Parm, IsPlainOldData)
// bool                           bAllowsInterpolation           (Parm, ZeroConstructor, IsPlainOldData)
// bool                           bOverrideParent                (Parm, ZeroConstructor, IsPlainOldData)
// class UPCGMetadata*            ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

class UPCGMetadata* UPCGMetadata::CreateTransformAttribute(const struct FName& AttributeName, const struct FTransform& DefaultValue, bool bAllowsInterpolation, bool bOverrideParent)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function PCG.PCGMetadata.CreateTransformAttribute");

	UPCGMetadata_CreateTransformAttribute_Params params;
	params.AttributeName = AttributeName;
	params.DefaultValue = DefaultValue;
	params.bAllowsInterpolation = bAllowsInterpolation;
	params.bOverrideParent = bOverrideParent;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function PCG.PCGMetadata.CreateStringAttribute
// (Final, Native, Public, BlueprintCallable)
// Parameters:
// struct FName                   AttributeName                  (Parm, ZeroConstructor, IsPlainOldData)
// struct FString                 DefaultValue                   (Parm, ZeroConstructor)
// bool                           bAllowsInterpolation           (Parm, ZeroConstructor, IsPlainOldData)
// bool                           bOverrideParent                (Parm, ZeroConstructor, IsPlainOldData)
// class UPCGMetadata*            ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

class UPCGMetadata* UPCGMetadata::CreateStringAttribute(const struct FName& AttributeName, const struct FString& DefaultValue, bool bAllowsInterpolation, bool bOverrideParent)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function PCG.PCGMetadata.CreateStringAttribute");

	UPCGMetadata_CreateStringAttribute_Params params;
	params.AttributeName = AttributeName;
	params.DefaultValue = DefaultValue;
	params.bAllowsInterpolation = bAllowsInterpolation;
	params.bOverrideParent = bOverrideParent;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function PCG.PCGMetadata.CreateSoftObjectPathAttribute
// (Final, Native, Public, HasOutParms, HasDefaults, BlueprintCallable)
// Parameters:
// struct FName                   AttributeName                  (Parm, ZeroConstructor, IsPlainOldData)
// struct FSoftObjectPath         DefaultValue                   (ConstParm, Parm, OutParm, ReferenceParm)
// bool                           bAllowsInterpolation           (Parm, ZeroConstructor, IsPlainOldData)
// bool                           bOverrideParent                (Parm, ZeroConstructor, IsPlainOldData)
// class UPCGMetadata*            ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

class UPCGMetadata* UPCGMetadata::CreateSoftObjectPathAttribute(const struct FName& AttributeName, const struct FSoftObjectPath& DefaultValue, bool bAllowsInterpolation, bool bOverrideParent)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function PCG.PCGMetadata.CreateSoftObjectPathAttribute");

	UPCGMetadata_CreateSoftObjectPathAttribute_Params params;
	params.AttributeName = AttributeName;
	params.DefaultValue = DefaultValue;
	params.bAllowsInterpolation = bAllowsInterpolation;
	params.bOverrideParent = bOverrideParent;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function PCG.PCGMetadata.CreateSoftClassPathAttribute
// (Final, Native, Public, HasOutParms, HasDefaults, BlueprintCallable)
// Parameters:
// struct FName                   AttributeName                  (Parm, ZeroConstructor, IsPlainOldData)
// struct FSoftClassPath          DefaultValue                   (ConstParm, Parm, OutParm, ReferenceParm)
// bool                           bAllowsInterpolation           (Parm, ZeroConstructor, IsPlainOldData)
// bool                           bOverrideParent                (Parm, ZeroConstructor, IsPlainOldData)
// class UPCGMetadata*            ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

class UPCGMetadata* UPCGMetadata::CreateSoftClassPathAttribute(const struct FName& AttributeName, const struct FSoftClassPath& DefaultValue, bool bAllowsInterpolation, bool bOverrideParent)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function PCG.PCGMetadata.CreateSoftClassPathAttribute");

	UPCGMetadata_CreateSoftClassPathAttribute_Params params;
	params.AttributeName = AttributeName;
	params.DefaultValue = DefaultValue;
	params.bAllowsInterpolation = bAllowsInterpolation;
	params.bOverrideParent = bOverrideParent;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function PCG.PCGMetadata.CreateRotatorAttribute
// (Final, Native, Public, HasDefaults, BlueprintCallable)
// Parameters:
// struct FName                   AttributeName                  (Parm, ZeroConstructor, IsPlainOldData)
// struct FRotator                DefaultValue                   (Parm, IsPlainOldData)
// bool                           bAllowsInterpolation           (Parm, ZeroConstructor, IsPlainOldData)
// bool                           bOverrideParent                (Parm, ZeroConstructor, IsPlainOldData)
// class UPCGMetadata*            ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

class UPCGMetadata* UPCGMetadata::CreateRotatorAttribute(const struct FName& AttributeName, const struct FRotator& DefaultValue, bool bAllowsInterpolation, bool bOverrideParent)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function PCG.PCGMetadata.CreateRotatorAttribute");

	UPCGMetadata_CreateRotatorAttribute_Params params;
	params.AttributeName = AttributeName;
	params.DefaultValue = DefaultValue;
	params.bAllowsInterpolation = bAllowsInterpolation;
	params.bOverrideParent = bOverrideParent;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function PCG.PCGMetadata.CreateQuatAttribute
// (Final, Native, Public, HasDefaults, BlueprintCallable)
// Parameters:
// struct FName                   AttributeName                  (Parm, ZeroConstructor, IsPlainOldData)
// struct FQuat                   DefaultValue                   (Parm, IsPlainOldData)
// bool                           bAllowsInterpolation           (Parm, ZeroConstructor, IsPlainOldData)
// bool                           bOverrideParent                (Parm, ZeroConstructor, IsPlainOldData)
// class UPCGMetadata*            ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

class UPCGMetadata* UPCGMetadata::CreateQuatAttribute(const struct FName& AttributeName, const struct FQuat& DefaultValue, bool bAllowsInterpolation, bool bOverrideParent)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function PCG.PCGMetadata.CreateQuatAttribute");

	UPCGMetadata_CreateQuatAttribute_Params params;
	params.AttributeName = AttributeName;
	params.DefaultValue = DefaultValue;
	params.bAllowsInterpolation = bAllowsInterpolation;
	params.bOverrideParent = bOverrideParent;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function PCG.PCGMetadata.CreateNameAttribute
// (Final, Native, Public, BlueprintCallable)
// Parameters:
// struct FName                   AttributeName                  (Parm, ZeroConstructor, IsPlainOldData)
// struct FName                   DefaultValue                   (Parm, ZeroConstructor, IsPlainOldData)
// bool                           bAllowsInterpolation           (Parm, ZeroConstructor, IsPlainOldData)
// bool                           bOverrideParent                (Parm, ZeroConstructor, IsPlainOldData)
// class UPCGMetadata*            ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

class UPCGMetadata* UPCGMetadata::CreateNameAttribute(const struct FName& AttributeName, const struct FName& DefaultValue, bool bAllowsInterpolation, bool bOverrideParent)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function PCG.PCGMetadata.CreateNameAttribute");

	UPCGMetadata_CreateNameAttribute_Params params;
	params.AttributeName = AttributeName;
	params.DefaultValue = DefaultValue;
	params.bAllowsInterpolation = bAllowsInterpolation;
	params.bOverrideParent = bOverrideParent;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function PCG.PCGMetadata.CreateInteger64Attribute
// (Final, Native, Public, BlueprintCallable)
// Parameters:
// struct FName                   AttributeName                  (Parm, ZeroConstructor, IsPlainOldData)
// int64_t                        DefaultValue                   (Parm, ZeroConstructor, IsPlainOldData)
// bool                           bAllowsInterpolation           (Parm, ZeroConstructor, IsPlainOldData)
// bool                           bOverrideParent                (Parm, ZeroConstructor, IsPlainOldData)
// class UPCGMetadata*            ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

class UPCGMetadata* UPCGMetadata::CreateInteger64Attribute(const struct FName& AttributeName, int64_t DefaultValue, bool bAllowsInterpolation, bool bOverrideParent)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function PCG.PCGMetadata.CreateInteger64Attribute");

	UPCGMetadata_CreateInteger64Attribute_Params params;
	params.AttributeName = AttributeName;
	params.DefaultValue = DefaultValue;
	params.bAllowsInterpolation = bAllowsInterpolation;
	params.bOverrideParent = bOverrideParent;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function PCG.PCGMetadata.CreateInteger32Attribute
// (Final, Native, Public, BlueprintCallable)
// Parameters:
// struct FName                   AttributeName                  (Parm, ZeroConstructor, IsPlainOldData)
// int                            DefaultValue                   (Parm, ZeroConstructor, IsPlainOldData)
// bool                           bAllowsInterpolation           (Parm, ZeroConstructor, IsPlainOldData)
// bool                           bOverrideParent                (Parm, ZeroConstructor, IsPlainOldData)
// class UPCGMetadata*            ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

class UPCGMetadata* UPCGMetadata::CreateInteger32Attribute(const struct FName& AttributeName, int DefaultValue, bool bAllowsInterpolation, bool bOverrideParent)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function PCG.PCGMetadata.CreateInteger32Attribute");

	UPCGMetadata_CreateInteger32Attribute_Params params;
	params.AttributeName = AttributeName;
	params.DefaultValue = DefaultValue;
	params.bAllowsInterpolation = bAllowsInterpolation;
	params.bOverrideParent = bOverrideParent;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function PCG.PCGMetadata.CreateFloatAttribute
// (Final, Native, Public, BlueprintCallable)
// Parameters:
// struct FName                   AttributeName                  (Parm, ZeroConstructor, IsPlainOldData)
// float                          DefaultValue                   (Parm, ZeroConstructor, IsPlainOldData)
// bool                           bAllowsInterpolation           (Parm, ZeroConstructor, IsPlainOldData)
// bool                           bOverrideParent                (Parm, ZeroConstructor, IsPlainOldData)
// class UPCGMetadata*            ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

class UPCGMetadata* UPCGMetadata::CreateFloatAttribute(const struct FName& AttributeName, float DefaultValue, bool bAllowsInterpolation, bool bOverrideParent)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function PCG.PCGMetadata.CreateFloatAttribute");

	UPCGMetadata_CreateFloatAttribute_Params params;
	params.AttributeName = AttributeName;
	params.DefaultValue = DefaultValue;
	params.bAllowsInterpolation = bAllowsInterpolation;
	params.bOverrideParent = bOverrideParent;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function PCG.PCGMetadata.CreateBoolAttribute
// (Final, Native, Public, BlueprintCallable)
// Parameters:
// struct FName                   AttributeName                  (Parm, ZeroConstructor, IsPlainOldData)
// bool                           DefaultValue                   (Parm, ZeroConstructor, IsPlainOldData)
// bool                           bAllowsInterpolation           (Parm, ZeroConstructor, IsPlainOldData)
// bool                           bOverrideParent                (Parm, ZeroConstructor, IsPlainOldData)
// class UPCGMetadata*            ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

class UPCGMetadata* UPCGMetadata::CreateBoolAttribute(const struct FName& AttributeName, bool DefaultValue, bool bAllowsInterpolation, bool bOverrideParent)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function PCG.PCGMetadata.CreateBoolAttribute");

	UPCGMetadata_CreateBoolAttribute_Params params;
	params.AttributeName = AttributeName;
	params.DefaultValue = DefaultValue;
	params.bAllowsInterpolation = bAllowsInterpolation;
	params.bOverrideParent = bOverrideParent;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function PCG.PCGMetadata.CopyExistingAttribute
// (Final, Native, Public, BlueprintCallable)
// Parameters:
// struct FName                   AttributeToCopy                (Parm, ZeroConstructor, IsPlainOldData)
// struct FName                   NewAttributeName               (Parm, ZeroConstructor, IsPlainOldData)
// bool                           bKeepParent                    (Parm, ZeroConstructor, IsPlainOldData)
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool UPCGMetadata::CopyExistingAttribute(const struct FName& AttributeToCopy, const struct FName& NewAttributeName, bool bKeepParent)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function PCG.PCGMetadata.CopyExistingAttribute");

	UPCGMetadata_CopyExistingAttribute_Params params;
	params.AttributeToCopy = AttributeToCopy;
	params.NewAttributeName = NewAttributeName;
	params.bKeepParent = bKeepParent;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function PCG.PCGMetadata.CopyAttributes
// (Final, Native, Public, BlueprintCallable)
// Parameters:
// class UPCGMetadata*            InOther                        (ConstParm, Parm, ZeroConstructor, IsPlainOldData)

void UPCGMetadata::CopyAttributes(class UPCGMetadata* InOther)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function PCG.PCGMetadata.CopyAttributes");

	UPCGMetadata_CopyAttributes_Params params;
	params.InOther = InOther;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function PCG.PCGMetadata.CopyAttribute
// (Final, Native, Public, BlueprintCallable)
// Parameters:
// class UPCGMetadata*            InOther                        (ConstParm, Parm, ZeroConstructor, IsPlainOldData)
// struct FName                   AttributeToCopy                (Parm, ZeroConstructor, IsPlainOldData)
// struct FName                   NewAttributeName               (Parm, ZeroConstructor, IsPlainOldData)

void UPCGMetadata::CopyAttribute(class UPCGMetadata* InOther, const struct FName& AttributeToCopy, const struct FName& NewAttributeName)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function PCG.PCGMetadata.CopyAttribute");

	UPCGMetadata_CopyAttribute_Params params;
	params.InOther = InOther;
	params.AttributeToCopy = AttributeToCopy;
	params.NewAttributeName = NewAttributeName;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function PCG.PCGMetadata.ClearAttribute
// (Final, Native, Public, BlueprintCallable)
// Parameters:
// struct FName                   AttributeToClear               (Parm, ZeroConstructor, IsPlainOldData)

void UPCGMetadata::ClearAttribute(const struct FName& AttributeToClear)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function PCG.PCGMetadata.ClearAttribute");

	UPCGMetadata_ClearAttribute_Params params;
	params.AttributeToClear = AttributeToClear;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function PCG.PCGMetadata.AddEntry
// (Final, Native, Public, BlueprintCallable)
// Parameters:
// int64_t                        ParentEntryKey                 (Parm, ZeroConstructor, IsPlainOldData)
// int64_t                        ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

int64_t UPCGMetadata::AddEntry(int64_t ParentEntryKey)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function PCG.PCGMetadata.AddEntry");

	UPCGMetadata_AddEntry_Params params;
	params.ParentEntryKey = ParentEntryKey;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function PCG.PCGMetadata.AddAttributesFiltered
// (Final, Native, Public, HasOutParms, BlueprintCallable)
// Parameters:
// class UPCGMetadata*            InOther                        (ConstParm, Parm, ZeroConstructor, IsPlainOldData)
// EPCGMetadataFilterMode         InFilterMode                   (Parm, ZeroConstructor, IsPlainOldData)

void UPCGMetadata::AddAttributesFiltered(class UPCGMetadata* InOther, EPCGMetadataFilterMode InFilterMode)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function PCG.PCGMetadata.AddAttributesFiltered");

	UPCGMetadata_AddAttributesFiltered_Params params;
	params.InOther = InOther;
	params.InFilterMode = InFilterMode;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function PCG.PCGMetadata.AddAttributes
// (Final, Native, Public, BlueprintCallable)
// Parameters:
// class UPCGMetadata*            InOther                        (ConstParm, Parm, ZeroConstructor, IsPlainOldData)

void UPCGMetadata::AddAttributes(class UPCGMetadata* InOther)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function PCG.PCGMetadata.AddAttributes");

	UPCGMetadata_AddAttributes_Params params;
	params.InOther = InOther;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function PCG.PCGMetadata.AddAttribute
// (Final, Native, Public, BlueprintCallable)
// Parameters:
// class UPCGMetadata*            InOther                        (ConstParm, Parm, ZeroConstructor, IsPlainOldData)
// struct FName                   AttributeName                  (Parm, ZeroConstructor, IsPlainOldData)

void UPCGMetadata::AddAttribute(class UPCGMetadata* InOther, const struct FName& AttributeName)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function PCG.PCGMetadata.AddAttribute");

	UPCGMetadata_AddAttribute_Params params;
	params.InOther = InOther;
	params.AttributeName = AttributeName;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function PCG.PCGMetadata.AccumulateWeightedAttributesByKey
// (Final, Native, Public, HasOutParms, BlueprintCallable)
// Parameters:
// int64_t                        Key                            (Parm, ZeroConstructor, IsPlainOldData)
// class UPCGMetadata*            MetaData                       (ConstParm, Parm, ZeroConstructor, IsPlainOldData)
// float                          weight                         (Parm, ZeroConstructor, IsPlainOldData)
// bool                           bSetNonInterpolableAttributes  (Parm, ZeroConstructor, IsPlainOldData)
// int64_t                        TargetKey                      (Parm, ZeroConstructor, IsPlainOldData)
// int64_t                        OutKey                         (Parm, OutParm, ZeroConstructor, IsPlainOldData)

void UPCGMetadata::AccumulateWeightedAttributesByKey(int64_t Key, class UPCGMetadata* MetaData, float weight, bool bSetNonInterpolableAttributes, int64_t TargetKey, int64_t* OutKey)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function PCG.PCGMetadata.AccumulateWeightedAttributesByKey");

	UPCGMetadata_AccumulateWeightedAttributesByKey_Params params;
	params.Key = Key;
	params.MetaData = MetaData;
	params.weight = weight;
	params.bSetNonInterpolableAttributes = bSetNonInterpolableAttributes;
	params.TargetKey = TargetKey;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	if (OutKey != nullptr)
		*OutKey = params.OutKey;
}


// Function PCG.PCGMetadata.AccumulatePointWeightedAttributes
// (Final, Native, Public, HasOutParms, BlueprintCallable)
// Parameters:
// struct FPCGPoint               InPoint                        (ConstParm, Parm, OutParm, ReferenceParm)
// class UPCGMetadata*            InMetadata                     (ConstParm, Parm, ZeroConstructor, IsPlainOldData)
// float                          weight                         (Parm, ZeroConstructor, IsPlainOldData)
// bool                           bSetNonInterpolableAttributes  (Parm, ZeroConstructor, IsPlainOldData)
// struct FPCGPoint               OutPoint                       (Parm, OutParm, ReferenceParm)

void UPCGMetadata::AccumulatePointWeightedAttributes(const struct FPCGPoint& InPoint, class UPCGMetadata* InMetadata, float weight, bool bSetNonInterpolableAttributes, struct FPCGPoint* OutPoint)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function PCG.PCGMetadata.AccumulatePointWeightedAttributes");

	UPCGMetadata_AccumulatePointWeightedAttributes_Params params;
	params.InPoint = InPoint;
	params.InMetadata = InMetadata;
	params.weight = weight;
	params.bSetNonInterpolableAttributes = bSetNonInterpolableAttributes;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	if (OutPoint != nullptr)
		*OutPoint = params.OutPoint;
}


// Function PCG.PCGMetadataAccessorHelpers.SetVectorAttributeByMetadataKey
// (Final, Native, Static, Public, HasOutParms, HasDefaults, BlueprintCallable)
// Parameters:
// int64_t                        Key                            (Parm, OutParm, ZeroConstructor, ReferenceParm, IsPlainOldData)
// class UPCGMetadata*            MetaData                       (Parm, ZeroConstructor, IsPlainOldData)
// struct FName                   AttributeName                  (Parm, ZeroConstructor, IsPlainOldData)
// struct FVector                 Value                          (ConstParm, Parm, OutParm, ReferenceParm, IsPlainOldData)

void UPCGMetadataAccessorHelpers::SetVectorAttributeByMetadataKey(class UPCGMetadata* MetaData, const struct FName& AttributeName, const struct FVector& Value, int64_t* Key)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function PCG.PCGMetadataAccessorHelpers.SetVectorAttributeByMetadataKey");

	UPCGMetadataAccessorHelpers_SetVectorAttributeByMetadataKey_Params params;
	params.MetaData = MetaData;
	params.AttributeName = AttributeName;
	params.Value = Value;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	if (Key != nullptr)
		*Key = params.Key;
}


// Function PCG.PCGMetadataAccessorHelpers.SetVectorAttribute
// (Final, Native, Static, Public, HasOutParms, HasDefaults, BlueprintCallable)
// Parameters:
// struct FPCGPoint               Point                          (Parm, OutParm, ReferenceParm)
// class UPCGMetadata*            MetaData                       (Parm, ZeroConstructor, IsPlainOldData)
// struct FName                   AttributeName                  (Parm, ZeroConstructor, IsPlainOldData)
// struct FVector                 Value                          (ConstParm, Parm, OutParm, ReferenceParm, IsPlainOldData)

void UPCGMetadataAccessorHelpers::SetVectorAttribute(class UPCGMetadata* MetaData, const struct FName& AttributeName, const struct FVector& Value, struct FPCGPoint* Point)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function PCG.PCGMetadataAccessorHelpers.SetVectorAttribute");

	UPCGMetadataAccessorHelpers_SetVectorAttribute_Params params;
	params.MetaData = MetaData;
	params.AttributeName = AttributeName;
	params.Value = Value;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	if (Point != nullptr)
		*Point = params.Point;
}


// Function PCG.PCGMetadataAccessorHelpers.SetVector4AttributeByMetadataKey
// (Final, Native, Static, Public, HasOutParms, HasDefaults, BlueprintCallable)
// Parameters:
// int64_t                        Key                            (Parm, OutParm, ZeroConstructor, ReferenceParm, IsPlainOldData)
// class UPCGMetadata*            MetaData                       (Parm, ZeroConstructor, IsPlainOldData)
// struct FName                   AttributeName                  (Parm, ZeroConstructor, IsPlainOldData)
// struct FVector4                Value                          (ConstParm, Parm, OutParm, ReferenceParm, IsPlainOldData)

void UPCGMetadataAccessorHelpers::SetVector4AttributeByMetadataKey(class UPCGMetadata* MetaData, const struct FName& AttributeName, const struct FVector4& Value, int64_t* Key)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function PCG.PCGMetadataAccessorHelpers.SetVector4AttributeByMetadataKey");

	UPCGMetadataAccessorHelpers_SetVector4AttributeByMetadataKey_Params params;
	params.MetaData = MetaData;
	params.AttributeName = AttributeName;
	params.Value = Value;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	if (Key != nullptr)
		*Key = params.Key;
}


// Function PCG.PCGMetadataAccessorHelpers.SetVector4Attribute
// (Final, Native, Static, Public, HasOutParms, HasDefaults, BlueprintCallable)
// Parameters:
// struct FPCGPoint               Point                          (Parm, OutParm, ReferenceParm)
// class UPCGMetadata*            MetaData                       (Parm, ZeroConstructor, IsPlainOldData)
// struct FName                   AttributeName                  (Parm, ZeroConstructor, IsPlainOldData)
// struct FVector4                Value                          (ConstParm, Parm, OutParm, ReferenceParm, IsPlainOldData)

void UPCGMetadataAccessorHelpers::SetVector4Attribute(class UPCGMetadata* MetaData, const struct FName& AttributeName, const struct FVector4& Value, struct FPCGPoint* Point)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function PCG.PCGMetadataAccessorHelpers.SetVector4Attribute");

	UPCGMetadataAccessorHelpers_SetVector4Attribute_Params params;
	params.MetaData = MetaData;
	params.AttributeName = AttributeName;
	params.Value = Value;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	if (Point != nullptr)
		*Point = params.Point;
}


// Function PCG.PCGMetadataAccessorHelpers.SetVector2AttributeByMetadataKey
// (Final, Native, Static, Public, HasOutParms, HasDefaults, BlueprintCallable)
// Parameters:
// int64_t                        Key                            (Parm, OutParm, ZeroConstructor, ReferenceParm, IsPlainOldData)
// class UPCGMetadata*            MetaData                       (Parm, ZeroConstructor, IsPlainOldData)
// struct FName                   AttributeName                  (Parm, ZeroConstructor, IsPlainOldData)
// struct FVector2D               Value                          (ConstParm, Parm, OutParm, ReferenceParm, IsPlainOldData)

void UPCGMetadataAccessorHelpers::SetVector2AttributeByMetadataKey(class UPCGMetadata* MetaData, const struct FName& AttributeName, const struct FVector2D& Value, int64_t* Key)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function PCG.PCGMetadataAccessorHelpers.SetVector2AttributeByMetadataKey");

	UPCGMetadataAccessorHelpers_SetVector2AttributeByMetadataKey_Params params;
	params.MetaData = MetaData;
	params.AttributeName = AttributeName;
	params.Value = Value;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	if (Key != nullptr)
		*Key = params.Key;
}


// Function PCG.PCGMetadataAccessorHelpers.SetVector2Attribute
// (Final, Native, Static, Public, HasOutParms, HasDefaults, BlueprintCallable)
// Parameters:
// struct FPCGPoint               Point                          (Parm, OutParm, ReferenceParm)
// class UPCGMetadata*            MetaData                       (Parm, ZeroConstructor, IsPlainOldData)
// struct FName                   AttributeName                  (Parm, ZeroConstructor, IsPlainOldData)
// struct FVector2D               Value                          (ConstParm, Parm, OutParm, ReferenceParm, IsPlainOldData)

void UPCGMetadataAccessorHelpers::SetVector2Attribute(class UPCGMetadata* MetaData, const struct FName& AttributeName, const struct FVector2D& Value, struct FPCGPoint* Point)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function PCG.PCGMetadataAccessorHelpers.SetVector2Attribute");

	UPCGMetadataAccessorHelpers_SetVector2Attribute_Params params;
	params.MetaData = MetaData;
	params.AttributeName = AttributeName;
	params.Value = Value;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	if (Point != nullptr)
		*Point = params.Point;
}


// Function PCG.PCGMetadataAccessorHelpers.SetTransformAttributeByMetadataKey
// (Final, Native, Static, Public, HasOutParms, HasDefaults, BlueprintCallable)
// Parameters:
// int64_t                        Key                            (Parm, OutParm, ZeroConstructor, ReferenceParm, IsPlainOldData)
// class UPCGMetadata*            MetaData                       (Parm, ZeroConstructor, IsPlainOldData)
// struct FName                   AttributeName                  (Parm, ZeroConstructor, IsPlainOldData)
// struct FTransform              Value                          (ConstParm, Parm, OutParm, ReferenceParm, IsPlainOldData)

void UPCGMetadataAccessorHelpers::SetTransformAttributeByMetadataKey(class UPCGMetadata* MetaData, const struct FName& AttributeName, const struct FTransform& Value, int64_t* Key)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function PCG.PCGMetadataAccessorHelpers.SetTransformAttributeByMetadataKey");

	UPCGMetadataAccessorHelpers_SetTransformAttributeByMetadataKey_Params params;
	params.MetaData = MetaData;
	params.AttributeName = AttributeName;
	params.Value = Value;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	if (Key != nullptr)
		*Key = params.Key;
}


// Function PCG.PCGMetadataAccessorHelpers.SetTransformAttribute
// (Final, Native, Static, Public, HasOutParms, HasDefaults, BlueprintCallable)
// Parameters:
// struct FPCGPoint               Point                          (Parm, OutParm, ReferenceParm)
// class UPCGMetadata*            MetaData                       (Parm, ZeroConstructor, IsPlainOldData)
// struct FName                   AttributeName                  (Parm, ZeroConstructor, IsPlainOldData)
// struct FTransform              Value                          (ConstParm, Parm, OutParm, ReferenceParm, IsPlainOldData)

void UPCGMetadataAccessorHelpers::SetTransformAttribute(class UPCGMetadata* MetaData, const struct FName& AttributeName, const struct FTransform& Value, struct FPCGPoint* Point)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function PCG.PCGMetadataAccessorHelpers.SetTransformAttribute");

	UPCGMetadataAccessorHelpers_SetTransformAttribute_Params params;
	params.MetaData = MetaData;
	params.AttributeName = AttributeName;
	params.Value = Value;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	if (Point != nullptr)
		*Point = params.Point;
}


// Function PCG.PCGMetadataAccessorHelpers.SetStringAttributeByMetadataKey
// (Final, Native, Static, Public, HasOutParms, BlueprintCallable)
// Parameters:
// int64_t                        Key                            (Parm, OutParm, ZeroConstructor, ReferenceParm, IsPlainOldData)
// class UPCGMetadata*            MetaData                       (Parm, ZeroConstructor, IsPlainOldData)
// struct FName                   AttributeName                  (Parm, ZeroConstructor, IsPlainOldData)
// struct FString                 Value                          (Parm, ZeroConstructor)

void UPCGMetadataAccessorHelpers::SetStringAttributeByMetadataKey(class UPCGMetadata* MetaData, const struct FName& AttributeName, const struct FString& Value, int64_t* Key)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function PCG.PCGMetadataAccessorHelpers.SetStringAttributeByMetadataKey");

	UPCGMetadataAccessorHelpers_SetStringAttributeByMetadataKey_Params params;
	params.MetaData = MetaData;
	params.AttributeName = AttributeName;
	params.Value = Value;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	if (Key != nullptr)
		*Key = params.Key;
}


// Function PCG.PCGMetadataAccessorHelpers.SetStringAttribute
// (Final, Native, Static, Public, HasOutParms, BlueprintCallable)
// Parameters:
// struct FPCGPoint               Point                          (Parm, OutParm, ReferenceParm)
// class UPCGMetadata*            MetaData                       (Parm, ZeroConstructor, IsPlainOldData)
// struct FName                   AttributeName                  (Parm, ZeroConstructor, IsPlainOldData)
// struct FString                 Value                          (Parm, ZeroConstructor)

void UPCGMetadataAccessorHelpers::SetStringAttribute(class UPCGMetadata* MetaData, const struct FName& AttributeName, const struct FString& Value, struct FPCGPoint* Point)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function PCG.PCGMetadataAccessorHelpers.SetStringAttribute");

	UPCGMetadataAccessorHelpers_SetStringAttribute_Params params;
	params.MetaData = MetaData;
	params.AttributeName = AttributeName;
	params.Value = Value;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	if (Point != nullptr)
		*Point = params.Point;
}


// Function PCG.PCGMetadataAccessorHelpers.SetSoftObjectPathAttributeByMetadataKey
// (Final, Native, Static, Public, HasOutParms, HasDefaults, BlueprintCallable)
// Parameters:
// int64_t                        Key                            (Parm, OutParm, ZeroConstructor, ReferenceParm, IsPlainOldData)
// class UPCGMetadata*            MetaData                       (Parm, ZeroConstructor, IsPlainOldData)
// struct FName                   AttributeName                  (Parm, ZeroConstructor, IsPlainOldData)
// struct FSoftObjectPath         Value                          (ConstParm, Parm, OutParm, ReferenceParm)

void UPCGMetadataAccessorHelpers::SetSoftObjectPathAttributeByMetadataKey(class UPCGMetadata* MetaData, const struct FName& AttributeName, const struct FSoftObjectPath& Value, int64_t* Key)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function PCG.PCGMetadataAccessorHelpers.SetSoftObjectPathAttributeByMetadataKey");

	UPCGMetadataAccessorHelpers_SetSoftObjectPathAttributeByMetadataKey_Params params;
	params.MetaData = MetaData;
	params.AttributeName = AttributeName;
	params.Value = Value;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	if (Key != nullptr)
		*Key = params.Key;
}


// Function PCG.PCGMetadataAccessorHelpers.SetSoftObjectPathAttribute
// (Final, Native, Static, Public, HasOutParms, HasDefaults, BlueprintCallable)
// Parameters:
// struct FPCGPoint               Point                          (Parm, OutParm, ReferenceParm)
// class UPCGMetadata*            MetaData                       (Parm, ZeroConstructor, IsPlainOldData)
// struct FName                   AttributeName                  (Parm, ZeroConstructor, IsPlainOldData)
// struct FSoftObjectPath         Value                          (ConstParm, Parm, OutParm, ReferenceParm)

void UPCGMetadataAccessorHelpers::SetSoftObjectPathAttribute(class UPCGMetadata* MetaData, const struct FName& AttributeName, const struct FSoftObjectPath& Value, struct FPCGPoint* Point)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function PCG.PCGMetadataAccessorHelpers.SetSoftObjectPathAttribute");

	UPCGMetadataAccessorHelpers_SetSoftObjectPathAttribute_Params params;
	params.MetaData = MetaData;
	params.AttributeName = AttributeName;
	params.Value = Value;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	if (Point != nullptr)
		*Point = params.Point;
}


// Function PCG.PCGMetadataAccessorHelpers.SetSoftClassPathAttributeByMetadataKey
// (Final, Native, Static, Public, HasOutParms, HasDefaults, BlueprintCallable)
// Parameters:
// int64_t                        Key                            (Parm, OutParm, ZeroConstructor, ReferenceParm, IsPlainOldData)
// class UPCGMetadata*            MetaData                       (Parm, ZeroConstructor, IsPlainOldData)
// struct FName                   AttributeName                  (Parm, ZeroConstructor, IsPlainOldData)
// struct FSoftClassPath          Value                          (ConstParm, Parm, OutParm, ReferenceParm)

void UPCGMetadataAccessorHelpers::SetSoftClassPathAttributeByMetadataKey(class UPCGMetadata* MetaData, const struct FName& AttributeName, const struct FSoftClassPath& Value, int64_t* Key)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function PCG.PCGMetadataAccessorHelpers.SetSoftClassPathAttributeByMetadataKey");

	UPCGMetadataAccessorHelpers_SetSoftClassPathAttributeByMetadataKey_Params params;
	params.MetaData = MetaData;
	params.AttributeName = AttributeName;
	params.Value = Value;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	if (Key != nullptr)
		*Key = params.Key;
}


// Function PCG.PCGMetadataAccessorHelpers.SetSoftClassPathAttribute
// (Final, Native, Static, Public, HasOutParms, HasDefaults, BlueprintCallable)
// Parameters:
// struct FPCGPoint               Point                          (Parm, OutParm, ReferenceParm)
// class UPCGMetadata*            MetaData                       (Parm, ZeroConstructor, IsPlainOldData)
// struct FName                   AttributeName                  (Parm, ZeroConstructor, IsPlainOldData)
// struct FSoftClassPath          Value                          (ConstParm, Parm, OutParm, ReferenceParm)

void UPCGMetadataAccessorHelpers::SetSoftClassPathAttribute(class UPCGMetadata* MetaData, const struct FName& AttributeName, const struct FSoftClassPath& Value, struct FPCGPoint* Point)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function PCG.PCGMetadataAccessorHelpers.SetSoftClassPathAttribute");

	UPCGMetadataAccessorHelpers_SetSoftClassPathAttribute_Params params;
	params.MetaData = MetaData;
	params.AttributeName = AttributeName;
	params.Value = Value;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	if (Point != nullptr)
		*Point = params.Point;
}


// Function PCG.PCGMetadataAccessorHelpers.SetRotatorAttributeByMetadataKey
// (Final, Native, Static, Public, HasOutParms, HasDefaults, BlueprintCallable)
// Parameters:
// int64_t                        Key                            (Parm, OutParm, ZeroConstructor, ReferenceParm, IsPlainOldData)
// class UPCGMetadata*            MetaData                       (Parm, ZeroConstructor, IsPlainOldData)
// struct FName                   AttributeName                  (Parm, ZeroConstructor, IsPlainOldData)
// struct FRotator                Value                          (ConstParm, Parm, OutParm, ReferenceParm, IsPlainOldData)

void UPCGMetadataAccessorHelpers::SetRotatorAttributeByMetadataKey(class UPCGMetadata* MetaData, const struct FName& AttributeName, const struct FRotator& Value, int64_t* Key)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function PCG.PCGMetadataAccessorHelpers.SetRotatorAttributeByMetadataKey");

	UPCGMetadataAccessorHelpers_SetRotatorAttributeByMetadataKey_Params params;
	params.MetaData = MetaData;
	params.AttributeName = AttributeName;
	params.Value = Value;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	if (Key != nullptr)
		*Key = params.Key;
}


// Function PCG.PCGMetadataAccessorHelpers.SetRotatorAttribute
// (Final, Native, Static, Public, HasOutParms, HasDefaults, BlueprintCallable)
// Parameters:
// struct FPCGPoint               Point                          (Parm, OutParm, ReferenceParm)
// class UPCGMetadata*            MetaData                       (Parm, ZeroConstructor, IsPlainOldData)
// struct FName                   AttributeName                  (Parm, ZeroConstructor, IsPlainOldData)
// struct FRotator                Value                          (ConstParm, Parm, OutParm, ReferenceParm, IsPlainOldData)

void UPCGMetadataAccessorHelpers::SetRotatorAttribute(class UPCGMetadata* MetaData, const struct FName& AttributeName, const struct FRotator& Value, struct FPCGPoint* Point)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function PCG.PCGMetadataAccessorHelpers.SetRotatorAttribute");

	UPCGMetadataAccessorHelpers_SetRotatorAttribute_Params params;
	params.MetaData = MetaData;
	params.AttributeName = AttributeName;
	params.Value = Value;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	if (Point != nullptr)
		*Point = params.Point;
}


// Function PCG.PCGMetadataAccessorHelpers.SetQuatAttributeByMetadataKey
// (Final, Native, Static, Public, HasOutParms, HasDefaults, BlueprintCallable)
// Parameters:
// int64_t                        Key                            (Parm, OutParm, ZeroConstructor, ReferenceParm, IsPlainOldData)
// class UPCGMetadata*            MetaData                       (Parm, ZeroConstructor, IsPlainOldData)
// struct FName                   AttributeName                  (Parm, ZeroConstructor, IsPlainOldData)
// struct FQuat                   Value                          (ConstParm, Parm, OutParm, ReferenceParm, IsPlainOldData)

void UPCGMetadataAccessorHelpers::SetQuatAttributeByMetadataKey(class UPCGMetadata* MetaData, const struct FName& AttributeName, const struct FQuat& Value, int64_t* Key)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function PCG.PCGMetadataAccessorHelpers.SetQuatAttributeByMetadataKey");

	UPCGMetadataAccessorHelpers_SetQuatAttributeByMetadataKey_Params params;
	params.MetaData = MetaData;
	params.AttributeName = AttributeName;
	params.Value = Value;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	if (Key != nullptr)
		*Key = params.Key;
}


// Function PCG.PCGMetadataAccessorHelpers.SetQuatAttribute
// (Final, Native, Static, Public, HasOutParms, HasDefaults, BlueprintCallable)
// Parameters:
// struct FPCGPoint               Point                          (Parm, OutParm, ReferenceParm)
// class UPCGMetadata*            MetaData                       (Parm, ZeroConstructor, IsPlainOldData)
// struct FName                   AttributeName                  (Parm, ZeroConstructor, IsPlainOldData)
// struct FQuat                   Value                          (ConstParm, Parm, OutParm, ReferenceParm, IsPlainOldData)

void UPCGMetadataAccessorHelpers::SetQuatAttribute(class UPCGMetadata* MetaData, const struct FName& AttributeName, const struct FQuat& Value, struct FPCGPoint* Point)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function PCG.PCGMetadataAccessorHelpers.SetQuatAttribute");

	UPCGMetadataAccessorHelpers_SetQuatAttribute_Params params;
	params.MetaData = MetaData;
	params.AttributeName = AttributeName;
	params.Value = Value;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	if (Point != nullptr)
		*Point = params.Point;
}


// Function PCG.PCGMetadataAccessorHelpers.SetNameAttribute
// (Final, Native, Static, Public, HasOutParms, BlueprintCallable)
// Parameters:
// struct FPCGPoint               Point                          (Parm, OutParm, ReferenceParm)
// class UPCGMetadata*            MetaData                       (Parm, ZeroConstructor, IsPlainOldData)
// struct FName                   AttributeName                  (Parm, ZeroConstructor, IsPlainOldData)
// struct FName                   Value                          (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm, IsPlainOldData)

void UPCGMetadataAccessorHelpers::SetNameAttribute(class UPCGMetadata* MetaData, const struct FName& AttributeName, const struct FName& Value, struct FPCGPoint* Point)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function PCG.PCGMetadataAccessorHelpers.SetNameAttribute");

	UPCGMetadataAccessorHelpers_SetNameAttribute_Params params;
	params.MetaData = MetaData;
	params.AttributeName = AttributeName;
	params.Value = Value;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	if (Point != nullptr)
		*Point = params.Point;
}


// Function PCG.PCGMetadataAccessorHelpers.SetInteger64AttributeByMetadataKey
// (Final, Native, Static, Public, HasOutParms, BlueprintCallable)
// Parameters:
// int64_t                        Key                            (Parm, OutParm, ZeroConstructor, ReferenceParm, IsPlainOldData)
// class UPCGMetadata*            MetaData                       (Parm, ZeroConstructor, IsPlainOldData)
// struct FName                   AttributeName                  (Parm, ZeroConstructor, IsPlainOldData)
// int64_t                        Value                          (Parm, ZeroConstructor, IsPlainOldData)

void UPCGMetadataAccessorHelpers::SetInteger64AttributeByMetadataKey(class UPCGMetadata* MetaData, const struct FName& AttributeName, int64_t Value, int64_t* Key)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function PCG.PCGMetadataAccessorHelpers.SetInteger64AttributeByMetadataKey");

	UPCGMetadataAccessorHelpers_SetInteger64AttributeByMetadataKey_Params params;
	params.MetaData = MetaData;
	params.AttributeName = AttributeName;
	params.Value = Value;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	if (Key != nullptr)
		*Key = params.Key;
}


// Function PCG.PCGMetadataAccessorHelpers.SetInteger64Attribute
// (Final, Native, Static, Public, HasOutParms, BlueprintCallable)
// Parameters:
// struct FPCGPoint               Point                          (Parm, OutParm, ReferenceParm)
// class UPCGMetadata*            MetaData                       (Parm, ZeroConstructor, IsPlainOldData)
// struct FName                   AttributeName                  (Parm, ZeroConstructor, IsPlainOldData)
// int64_t                        Value                          (Parm, ZeroConstructor, IsPlainOldData)

void UPCGMetadataAccessorHelpers::SetInteger64Attribute(class UPCGMetadata* MetaData, const struct FName& AttributeName, int64_t Value, struct FPCGPoint* Point)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function PCG.PCGMetadataAccessorHelpers.SetInteger64Attribute");

	UPCGMetadataAccessorHelpers_SetInteger64Attribute_Params params;
	params.MetaData = MetaData;
	params.AttributeName = AttributeName;
	params.Value = Value;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	if (Point != nullptr)
		*Point = params.Point;
}


// Function PCG.PCGMetadataAccessorHelpers.SetInteger32AttributeByMetadataKey
// (Final, Native, Static, Public, HasOutParms, BlueprintCallable)
// Parameters:
// int64_t                        Key                            (Parm, OutParm, ZeroConstructor, ReferenceParm, IsPlainOldData)
// class UPCGMetadata*            MetaData                       (Parm, ZeroConstructor, IsPlainOldData)
// struct FName                   AttributeName                  (Parm, ZeroConstructor, IsPlainOldData)
// int                            Value                          (Parm, ZeroConstructor, IsPlainOldData)

void UPCGMetadataAccessorHelpers::SetInteger32AttributeByMetadataKey(class UPCGMetadata* MetaData, const struct FName& AttributeName, int Value, int64_t* Key)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function PCG.PCGMetadataAccessorHelpers.SetInteger32AttributeByMetadataKey");

	UPCGMetadataAccessorHelpers_SetInteger32AttributeByMetadataKey_Params params;
	params.MetaData = MetaData;
	params.AttributeName = AttributeName;
	params.Value = Value;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	if (Key != nullptr)
		*Key = params.Key;
}


// Function PCG.PCGMetadataAccessorHelpers.SetInteger32Attribute
// (Final, Native, Static, Public, HasOutParms, BlueprintCallable)
// Parameters:
// struct FPCGPoint               Point                          (Parm, OutParm, ReferenceParm)
// class UPCGMetadata*            MetaData                       (Parm, ZeroConstructor, IsPlainOldData)
// struct FName                   AttributeName                  (Parm, ZeroConstructor, IsPlainOldData)
// int                            Value                          (Parm, ZeroConstructor, IsPlainOldData)

void UPCGMetadataAccessorHelpers::SetInteger32Attribute(class UPCGMetadata* MetaData, const struct FName& AttributeName, int Value, struct FPCGPoint* Point)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function PCG.PCGMetadataAccessorHelpers.SetInteger32Attribute");

	UPCGMetadataAccessorHelpers_SetInteger32Attribute_Params params;
	params.MetaData = MetaData;
	params.AttributeName = AttributeName;
	params.Value = Value;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	if (Point != nullptr)
		*Point = params.Point;
}


// Function PCG.PCGMetadataAccessorHelpers.SetFloatAttributeByMetadataKey
// (Final, Native, Static, Public, HasOutParms, BlueprintCallable)
// Parameters:
// int64_t                        Key                            (Parm, OutParm, ZeroConstructor, ReferenceParm, IsPlainOldData)
// class UPCGMetadata*            MetaData                       (Parm, ZeroConstructor, IsPlainOldData)
// struct FName                   AttributeName                  (Parm, ZeroConstructor, IsPlainOldData)
// float                          Value                          (Parm, ZeroConstructor, IsPlainOldData)

void UPCGMetadataAccessorHelpers::SetFloatAttributeByMetadataKey(class UPCGMetadata* MetaData, const struct FName& AttributeName, float Value, int64_t* Key)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function PCG.PCGMetadataAccessorHelpers.SetFloatAttributeByMetadataKey");

	UPCGMetadataAccessorHelpers_SetFloatAttributeByMetadataKey_Params params;
	params.MetaData = MetaData;
	params.AttributeName = AttributeName;
	params.Value = Value;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	if (Key != nullptr)
		*Key = params.Key;
}


// Function PCG.PCGMetadataAccessorHelpers.SetFloatAttribute
// (Final, Native, Static, Public, HasOutParms, BlueprintCallable)
// Parameters:
// struct FPCGPoint               Point                          (Parm, OutParm, ReferenceParm)
// class UPCGMetadata*            MetaData                       (Parm, ZeroConstructor, IsPlainOldData)
// struct FName                   AttributeName                  (Parm, ZeroConstructor, IsPlainOldData)
// float                          Value                          (Parm, ZeroConstructor, IsPlainOldData)

void UPCGMetadataAccessorHelpers::SetFloatAttribute(class UPCGMetadata* MetaData, const struct FName& AttributeName, float Value, struct FPCGPoint* Point)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function PCG.PCGMetadataAccessorHelpers.SetFloatAttribute");

	UPCGMetadataAccessorHelpers_SetFloatAttribute_Params params;
	params.MetaData = MetaData;
	params.AttributeName = AttributeName;
	params.Value = Value;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	if (Point != nullptr)
		*Point = params.Point;
}


// Function PCG.PCGMetadataAccessorHelpers.SetBoolAttributeByMetadataKey
// (Final, Native, Static, Public, HasOutParms, BlueprintCallable)
// Parameters:
// int64_t                        Key                            (Parm, OutParm, ZeroConstructor, ReferenceParm, IsPlainOldData)
// class UPCGMetadata*            MetaData                       (Parm, ZeroConstructor, IsPlainOldData)
// struct FName                   AttributeName                  (Parm, ZeroConstructor, IsPlainOldData)
// bool                           Value                          (Parm, ZeroConstructor, IsPlainOldData)

void UPCGMetadataAccessorHelpers::SetBoolAttributeByMetadataKey(class UPCGMetadata* MetaData, const struct FName& AttributeName, bool Value, int64_t* Key)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function PCG.PCGMetadataAccessorHelpers.SetBoolAttributeByMetadataKey");

	UPCGMetadataAccessorHelpers_SetBoolAttributeByMetadataKey_Params params;
	params.MetaData = MetaData;
	params.AttributeName = AttributeName;
	params.Value = Value;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	if (Key != nullptr)
		*Key = params.Key;
}


// Function PCG.PCGMetadataAccessorHelpers.SetBoolAttribute
// (Final, Native, Static, Public, HasOutParms, BlueprintCallable)
// Parameters:
// struct FPCGPoint               Point                          (Parm, OutParm, ReferenceParm)
// class UPCGMetadata*            MetaData                       (Parm, ZeroConstructor, IsPlainOldData)
// struct FName                   AttributeName                  (Parm, ZeroConstructor, IsPlainOldData)
// bool                           Value                          (Parm, ZeroConstructor, IsPlainOldData)

void UPCGMetadataAccessorHelpers::SetBoolAttribute(class UPCGMetadata* MetaData, const struct FName& AttributeName, bool Value, struct FPCGPoint* Point)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function PCG.PCGMetadataAccessorHelpers.SetBoolAttribute");

	UPCGMetadataAccessorHelpers_SetBoolAttribute_Params params;
	params.MetaData = MetaData;
	params.AttributeName = AttributeName;
	params.Value = Value;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	if (Point != nullptr)
		*Point = params.Point;
}


// Function PCG.PCGMetadataAccessorHelpers.SetAttributeFromPropertyByMetadataKey
// (Final, Native, Static, Public, HasOutParms, BlueprintCallable)
// Parameters:
// int64_t                        Key                            (Parm, OutParm, ZeroConstructor, ReferenceParm, IsPlainOldData)
// class UPCGMetadata*            MetaData                       (Parm, ZeroConstructor, IsPlainOldData)
// struct FName                   AttributeName                  (Parm, ZeroConstructor, IsPlainOldData)
// class UObject*                 Object                         (ConstParm, Parm, ZeroConstructor, IsPlainOldData)
// struct FName                   PropertyName                   (Parm, ZeroConstructor, IsPlainOldData)
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool UPCGMetadataAccessorHelpers::SetAttributeFromPropertyByMetadataKey(class UPCGMetadata* MetaData, const struct FName& AttributeName, class UObject* Object, const struct FName& PropertyName, int64_t* Key)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function PCG.PCGMetadataAccessorHelpers.SetAttributeFromPropertyByMetadataKey");

	UPCGMetadataAccessorHelpers_SetAttributeFromPropertyByMetadataKey_Params params;
	params.MetaData = MetaData;
	params.AttributeName = AttributeName;
	params.Object = Object;
	params.PropertyName = PropertyName;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	if (Key != nullptr)
		*Key = params.Key;

	return params.ReturnValue;
}


// Function PCG.PCGMetadataAccessorHelpers.InitializeMetadata
// (Final, RequiredAPI, Native, Static, Public, HasOutParms, BlueprintCallable)
// Parameters:
// struct FPCGPoint               Point                          (Parm, OutParm, ReferenceParm)
// class UPCGMetadata*            MetaData                       (Parm, ZeroConstructor, IsPlainOldData)
// struct FPCGPoint               ParentPoint                    (ConstParm, Parm, OutParm, ReferenceParm)
// class UPCGMetadata*            ParentMetadata                 (ConstParm, Parm, ZeroConstructor, IsPlainOldData)

void UPCGMetadataAccessorHelpers::InitializeMetadata(class UPCGMetadata* MetaData, const struct FPCGPoint& ParentPoint, class UPCGMetadata* ParentMetadata, struct FPCGPoint* Point)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function PCG.PCGMetadataAccessorHelpers.InitializeMetadata");

	UPCGMetadataAccessorHelpers_InitializeMetadata_Params params;
	params.MetaData = MetaData;
	params.ParentPoint = ParentPoint;
	params.ParentMetadata = ParentMetadata;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	if (Point != nullptr)
		*Point = params.Point;
}


// Function PCG.PCGMetadataAccessorHelpers.HasAttributeSetByMetadataKey
// (Final, RequiredAPI, Native, Static, Public, BlueprintCallable)
// Parameters:
// int64_t                        Key                            (Parm, ZeroConstructor, IsPlainOldData)
// class UPCGMetadata*            MetaData                       (ConstParm, Parm, ZeroConstructor, IsPlainOldData)
// struct FName                   AttributeName                  (Parm, ZeroConstructor, IsPlainOldData)
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool UPCGMetadataAccessorHelpers::HasAttributeSetByMetadataKey(int64_t Key, class UPCGMetadata* MetaData, const struct FName& AttributeName)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function PCG.PCGMetadataAccessorHelpers.HasAttributeSetByMetadataKey");

	UPCGMetadataAccessorHelpers_HasAttributeSetByMetadataKey_Params params;
	params.Key = Key;
	params.MetaData = MetaData;
	params.AttributeName = AttributeName;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function PCG.PCGMetadataAccessorHelpers.HasAttributeSet
// (Final, RequiredAPI, Native, Static, Public, HasOutParms, BlueprintCallable)
// Parameters:
// struct FPCGPoint               Point                          (ConstParm, Parm, OutParm, ReferenceParm)
// class UPCGMetadata*            MetaData                       (ConstParm, Parm, ZeroConstructor, IsPlainOldData)
// struct FName                   AttributeName                  (Parm, ZeroConstructor, IsPlainOldData)
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool UPCGMetadataAccessorHelpers::HasAttributeSet(const struct FPCGPoint& Point, class UPCGMetadata* MetaData, const struct FName& AttributeName)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function PCG.PCGMetadataAccessorHelpers.HasAttributeSet");

	UPCGMetadataAccessorHelpers_HasAttributeSet_Params params;
	params.Point = Point;
	params.MetaData = MetaData;
	params.AttributeName = AttributeName;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function PCG.PCGMetadataAccessorHelpers.GetVectorAttributeByMetadataKey
// (Final, Native, Static, Public, HasDefaults, BlueprintCallable)
// Parameters:
// int64_t                        Key                            (Parm, ZeroConstructor, IsPlainOldData)
// class UPCGMetadata*            MetaData                       (ConstParm, Parm, ZeroConstructor, IsPlainOldData)
// struct FName                   AttributeName                  (Parm, ZeroConstructor, IsPlainOldData)
// struct FVector                 ReturnValue                    (Parm, OutParm, ReturnParm, IsPlainOldData)

struct FVector UPCGMetadataAccessorHelpers::GetVectorAttributeByMetadataKey(int64_t Key, class UPCGMetadata* MetaData, const struct FName& AttributeName)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function PCG.PCGMetadataAccessorHelpers.GetVectorAttributeByMetadataKey");

	UPCGMetadataAccessorHelpers_GetVectorAttributeByMetadataKey_Params params;
	params.Key = Key;
	params.MetaData = MetaData;
	params.AttributeName = AttributeName;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function PCG.PCGMetadataAccessorHelpers.GetVectorAttribute
// (Final, Native, Static, Public, HasOutParms, HasDefaults, BlueprintCallable)
// Parameters:
// struct FPCGPoint               Point                          (ConstParm, Parm, OutParm, ReferenceParm)
// class UPCGMetadata*            MetaData                       (ConstParm, Parm, ZeroConstructor, IsPlainOldData)
// struct FName                   AttributeName                  (Parm, ZeroConstructor, IsPlainOldData)
// struct FVector                 ReturnValue                    (Parm, OutParm, ReturnParm, IsPlainOldData)

struct FVector UPCGMetadataAccessorHelpers::GetVectorAttribute(const struct FPCGPoint& Point, class UPCGMetadata* MetaData, const struct FName& AttributeName)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function PCG.PCGMetadataAccessorHelpers.GetVectorAttribute");

	UPCGMetadataAccessorHelpers_GetVectorAttribute_Params params;
	params.Point = Point;
	params.MetaData = MetaData;
	params.AttributeName = AttributeName;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function PCG.PCGMetadataAccessorHelpers.GetVector4AttributeByMetadataKey
// (Final, Native, Static, Public, HasDefaults, BlueprintCallable)
// Parameters:
// int64_t                        Key                            (Parm, ZeroConstructor, IsPlainOldData)
// class UPCGMetadata*            MetaData                       (ConstParm, Parm, ZeroConstructor, IsPlainOldData)
// struct FName                   AttributeName                  (Parm, ZeroConstructor, IsPlainOldData)
// struct FVector4                ReturnValue                    (Parm, OutParm, ReturnParm, IsPlainOldData)

struct FVector4 UPCGMetadataAccessorHelpers::GetVector4AttributeByMetadataKey(int64_t Key, class UPCGMetadata* MetaData, const struct FName& AttributeName)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function PCG.PCGMetadataAccessorHelpers.GetVector4AttributeByMetadataKey");

	UPCGMetadataAccessorHelpers_GetVector4AttributeByMetadataKey_Params params;
	params.Key = Key;
	params.MetaData = MetaData;
	params.AttributeName = AttributeName;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function PCG.PCGMetadataAccessorHelpers.GetVector4Attribute
// (Final, Native, Static, Public, HasOutParms, HasDefaults, BlueprintCallable)
// Parameters:
// struct FPCGPoint               Point                          (ConstParm, Parm, OutParm, ReferenceParm)
// class UPCGMetadata*            MetaData                       (ConstParm, Parm, ZeroConstructor, IsPlainOldData)
// struct FName                   AttributeName                  (Parm, ZeroConstructor, IsPlainOldData)
// struct FVector4                ReturnValue                    (Parm, OutParm, ReturnParm, IsPlainOldData)

struct FVector4 UPCGMetadataAccessorHelpers::GetVector4Attribute(const struct FPCGPoint& Point, class UPCGMetadata* MetaData, const struct FName& AttributeName)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function PCG.PCGMetadataAccessorHelpers.GetVector4Attribute");

	UPCGMetadataAccessorHelpers_GetVector4Attribute_Params params;
	params.Point = Point;
	params.MetaData = MetaData;
	params.AttributeName = AttributeName;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function PCG.PCGMetadataAccessorHelpers.GetVector2AttributeByMetadataKey
// (Final, Native, Static, Public, HasDefaults, BlueprintCallable)
// Parameters:
// int64_t                        Key                            (Parm, ZeroConstructor, IsPlainOldData)
// class UPCGMetadata*            MetaData                       (ConstParm, Parm, ZeroConstructor, IsPlainOldData)
// struct FName                   AttributeName                  (Parm, ZeroConstructor, IsPlainOldData)
// struct FVector2D               ReturnValue                    (Parm, OutParm, ReturnParm, IsPlainOldData)

struct FVector2D UPCGMetadataAccessorHelpers::GetVector2AttributeByMetadataKey(int64_t Key, class UPCGMetadata* MetaData, const struct FName& AttributeName)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function PCG.PCGMetadataAccessorHelpers.GetVector2AttributeByMetadataKey");

	UPCGMetadataAccessorHelpers_GetVector2AttributeByMetadataKey_Params params;
	params.Key = Key;
	params.MetaData = MetaData;
	params.AttributeName = AttributeName;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function PCG.PCGMetadataAccessorHelpers.GetVector2Attribute
// (Final, Native, Static, Public, HasOutParms, HasDefaults, BlueprintCallable)
// Parameters:
// struct FPCGPoint               Point                          (ConstParm, Parm, OutParm, ReferenceParm)
// class UPCGMetadata*            MetaData                       (ConstParm, Parm, ZeroConstructor, IsPlainOldData)
// struct FName                   AttributeName                  (Parm, ZeroConstructor, IsPlainOldData)
// struct FVector2D               ReturnValue                    (Parm, OutParm, ReturnParm, IsPlainOldData)

struct FVector2D UPCGMetadataAccessorHelpers::GetVector2Attribute(const struct FPCGPoint& Point, class UPCGMetadata* MetaData, const struct FName& AttributeName)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function PCG.PCGMetadataAccessorHelpers.GetVector2Attribute");

	UPCGMetadataAccessorHelpers_GetVector2Attribute_Params params;
	params.Point = Point;
	params.MetaData = MetaData;
	params.AttributeName = AttributeName;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function PCG.PCGMetadataAccessorHelpers.GetTransformAttributeByMetadataKey
// (Final, Native, Static, Public, HasDefaults, BlueprintCallable)
// Parameters:
// int64_t                        Key                            (Parm, ZeroConstructor, IsPlainOldData)
// class UPCGMetadata*            MetaData                       (ConstParm, Parm, ZeroConstructor, IsPlainOldData)
// struct FName                   AttributeName                  (Parm, ZeroConstructor, IsPlainOldData)
// struct FTransform              ReturnValue                    (Parm, OutParm, ReturnParm, IsPlainOldData)

struct FTransform UPCGMetadataAccessorHelpers::GetTransformAttributeByMetadataKey(int64_t Key, class UPCGMetadata* MetaData, const struct FName& AttributeName)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function PCG.PCGMetadataAccessorHelpers.GetTransformAttributeByMetadataKey");

	UPCGMetadataAccessorHelpers_GetTransformAttributeByMetadataKey_Params params;
	params.Key = Key;
	params.MetaData = MetaData;
	params.AttributeName = AttributeName;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function PCG.PCGMetadataAccessorHelpers.GetTransformAttribute
// (Final, Native, Static, Public, HasOutParms, HasDefaults, BlueprintCallable)
// Parameters:
// struct FPCGPoint               Point                          (ConstParm, Parm, OutParm, ReferenceParm)
// class UPCGMetadata*            MetaData                       (ConstParm, Parm, ZeroConstructor, IsPlainOldData)
// struct FName                   AttributeName                  (Parm, ZeroConstructor, IsPlainOldData)
// struct FTransform              ReturnValue                    (Parm, OutParm, ReturnParm, IsPlainOldData)

struct FTransform UPCGMetadataAccessorHelpers::GetTransformAttribute(const struct FPCGPoint& Point, class UPCGMetadata* MetaData, const struct FName& AttributeName)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function PCG.PCGMetadataAccessorHelpers.GetTransformAttribute");

	UPCGMetadataAccessorHelpers_GetTransformAttribute_Params params;
	params.Point = Point;
	params.MetaData = MetaData;
	params.AttributeName = AttributeName;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function PCG.PCGMetadataAccessorHelpers.GetStringAttributeByMetadataKey
// (Final, Native, Static, Public, BlueprintCallable)
// Parameters:
// int64_t                        Key                            (Parm, ZeroConstructor, IsPlainOldData)
// class UPCGMetadata*            MetaData                       (ConstParm, Parm, ZeroConstructor, IsPlainOldData)
// struct FName                   AttributeName                  (Parm, ZeroConstructor, IsPlainOldData)
// struct FString                 ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm)

struct FString UPCGMetadataAccessorHelpers::GetStringAttributeByMetadataKey(int64_t Key, class UPCGMetadata* MetaData, const struct FName& AttributeName)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function PCG.PCGMetadataAccessorHelpers.GetStringAttributeByMetadataKey");

	UPCGMetadataAccessorHelpers_GetStringAttributeByMetadataKey_Params params;
	params.Key = Key;
	params.MetaData = MetaData;
	params.AttributeName = AttributeName;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function PCG.PCGMetadataAccessorHelpers.GetStringAttribute
// (Final, Native, Static, Public, HasOutParms, BlueprintCallable)
// Parameters:
// struct FPCGPoint               Point                          (ConstParm, Parm, OutParm, ReferenceParm)
// class UPCGMetadata*            MetaData                       (ConstParm, Parm, ZeroConstructor, IsPlainOldData)
// struct FName                   AttributeName                  (Parm, ZeroConstructor, IsPlainOldData)
// struct FString                 ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm)

struct FString UPCGMetadataAccessorHelpers::GetStringAttribute(const struct FPCGPoint& Point, class UPCGMetadata* MetaData, const struct FName& AttributeName)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function PCG.PCGMetadataAccessorHelpers.GetStringAttribute");

	UPCGMetadataAccessorHelpers_GetStringAttribute_Params params;
	params.Point = Point;
	params.MetaData = MetaData;
	params.AttributeName = AttributeName;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function PCG.PCGMetadataAccessorHelpers.GetSoftObjectPathAttributeByMetadataKey
// (Final, Native, Static, Public, HasDefaults, BlueprintCallable)
// Parameters:
// int64_t                        Key                            (Parm, ZeroConstructor, IsPlainOldData)
// class UPCGMetadata*            MetaData                       (ConstParm, Parm, ZeroConstructor, IsPlainOldData)
// struct FName                   AttributeName                  (Parm, ZeroConstructor, IsPlainOldData)
// struct FSoftObjectPath         ReturnValue                    (Parm, OutParm, ReturnParm)

struct FSoftObjectPath UPCGMetadataAccessorHelpers::GetSoftObjectPathAttributeByMetadataKey(int64_t Key, class UPCGMetadata* MetaData, const struct FName& AttributeName)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function PCG.PCGMetadataAccessorHelpers.GetSoftObjectPathAttributeByMetadataKey");

	UPCGMetadataAccessorHelpers_GetSoftObjectPathAttributeByMetadataKey_Params params;
	params.Key = Key;
	params.MetaData = MetaData;
	params.AttributeName = AttributeName;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function PCG.PCGMetadataAccessorHelpers.GetSoftObjectPathAttribute
// (Final, Native, Static, Public, HasOutParms, HasDefaults, BlueprintCallable)
// Parameters:
// struct FPCGPoint               Point                          (ConstParm, Parm, OutParm, ReferenceParm)
// class UPCGMetadata*            MetaData                       (ConstParm, Parm, ZeroConstructor, IsPlainOldData)
// struct FName                   AttributeName                  (Parm, ZeroConstructor, IsPlainOldData)
// struct FSoftObjectPath         ReturnValue                    (Parm, OutParm, ReturnParm)

struct FSoftObjectPath UPCGMetadataAccessorHelpers::GetSoftObjectPathAttribute(const struct FPCGPoint& Point, class UPCGMetadata* MetaData, const struct FName& AttributeName)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function PCG.PCGMetadataAccessorHelpers.GetSoftObjectPathAttribute");

	UPCGMetadataAccessorHelpers_GetSoftObjectPathAttribute_Params params;
	params.Point = Point;
	params.MetaData = MetaData;
	params.AttributeName = AttributeName;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function PCG.PCGMetadataAccessorHelpers.GetSoftClassPathAttributeByMetadataKey
// (Final, Native, Static, Public, HasDefaults, BlueprintCallable)
// Parameters:
// int64_t                        Key                            (Parm, ZeroConstructor, IsPlainOldData)
// class UPCGMetadata*            MetaData                       (ConstParm, Parm, ZeroConstructor, IsPlainOldData)
// struct FName                   AttributeName                  (Parm, ZeroConstructor, IsPlainOldData)
// struct FSoftClassPath          ReturnValue                    (Parm, OutParm, ReturnParm)

struct FSoftClassPath UPCGMetadataAccessorHelpers::GetSoftClassPathAttributeByMetadataKey(int64_t Key, class UPCGMetadata* MetaData, const struct FName& AttributeName)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function PCG.PCGMetadataAccessorHelpers.GetSoftClassPathAttributeByMetadataKey");

	UPCGMetadataAccessorHelpers_GetSoftClassPathAttributeByMetadataKey_Params params;
	params.Key = Key;
	params.MetaData = MetaData;
	params.AttributeName = AttributeName;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function PCG.PCGMetadataAccessorHelpers.GetSoftClassPathAttribute
// (Final, Native, Static, Public, HasOutParms, HasDefaults, BlueprintCallable)
// Parameters:
// struct FPCGPoint               Point                          (ConstParm, Parm, OutParm, ReferenceParm)
// class UPCGMetadata*            MetaData                       (ConstParm, Parm, ZeroConstructor, IsPlainOldData)
// struct FName                   AttributeName                  (Parm, ZeroConstructor, IsPlainOldData)
// struct FSoftClassPath          ReturnValue                    (Parm, OutParm, ReturnParm)

struct FSoftClassPath UPCGMetadataAccessorHelpers::GetSoftClassPathAttribute(const struct FPCGPoint& Point, class UPCGMetadata* MetaData, const struct FName& AttributeName)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function PCG.PCGMetadataAccessorHelpers.GetSoftClassPathAttribute");

	UPCGMetadataAccessorHelpers_GetSoftClassPathAttribute_Params params;
	params.Point = Point;
	params.MetaData = MetaData;
	params.AttributeName = AttributeName;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function PCG.PCGMetadataAccessorHelpers.GetRotatorAttributeByMetadataKey
// (Final, Native, Static, Public, HasDefaults, BlueprintCallable)
// Parameters:
// int64_t                        Key                            (Parm, ZeroConstructor, IsPlainOldData)
// class UPCGMetadata*            MetaData                       (ConstParm, Parm, ZeroConstructor, IsPlainOldData)
// struct FName                   AttributeName                  (Parm, ZeroConstructor, IsPlainOldData)
// struct FRotator                ReturnValue                    (Parm, OutParm, ReturnParm, IsPlainOldData)

struct FRotator UPCGMetadataAccessorHelpers::GetRotatorAttributeByMetadataKey(int64_t Key, class UPCGMetadata* MetaData, const struct FName& AttributeName)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function PCG.PCGMetadataAccessorHelpers.GetRotatorAttributeByMetadataKey");

	UPCGMetadataAccessorHelpers_GetRotatorAttributeByMetadataKey_Params params;
	params.Key = Key;
	params.MetaData = MetaData;
	params.AttributeName = AttributeName;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function PCG.PCGMetadataAccessorHelpers.GetRotatorAttribute
// (Final, Native, Static, Public, HasOutParms, HasDefaults, BlueprintCallable)
// Parameters:
// struct FPCGPoint               Point                          (ConstParm, Parm, OutParm, ReferenceParm)
// class UPCGMetadata*            MetaData                       (ConstParm, Parm, ZeroConstructor, IsPlainOldData)
// struct FName                   AttributeName                  (Parm, ZeroConstructor, IsPlainOldData)
// struct FRotator                ReturnValue                    (Parm, OutParm, ReturnParm, IsPlainOldData)

struct FRotator UPCGMetadataAccessorHelpers::GetRotatorAttribute(const struct FPCGPoint& Point, class UPCGMetadata* MetaData, const struct FName& AttributeName)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function PCG.PCGMetadataAccessorHelpers.GetRotatorAttribute");

	UPCGMetadataAccessorHelpers_GetRotatorAttribute_Params params;
	params.Point = Point;
	params.MetaData = MetaData;
	params.AttributeName = AttributeName;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function PCG.PCGMetadataAccessorHelpers.GetQuatAttributeByMetadataKey
// (Final, Native, Static, Public, HasDefaults, BlueprintCallable)
// Parameters:
// int64_t                        Key                            (Parm, ZeroConstructor, IsPlainOldData)
// class UPCGMetadata*            MetaData                       (ConstParm, Parm, ZeroConstructor, IsPlainOldData)
// struct FName                   AttributeName                  (Parm, ZeroConstructor, IsPlainOldData)
// struct FQuat                   ReturnValue                    (Parm, OutParm, ReturnParm, IsPlainOldData)

struct FQuat UPCGMetadataAccessorHelpers::GetQuatAttributeByMetadataKey(int64_t Key, class UPCGMetadata* MetaData, const struct FName& AttributeName)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function PCG.PCGMetadataAccessorHelpers.GetQuatAttributeByMetadataKey");

	UPCGMetadataAccessorHelpers_GetQuatAttributeByMetadataKey_Params params;
	params.Key = Key;
	params.MetaData = MetaData;
	params.AttributeName = AttributeName;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function PCG.PCGMetadataAccessorHelpers.GetQuatAttribute
// (Final, Native, Static, Public, HasOutParms, HasDefaults, BlueprintCallable)
// Parameters:
// struct FPCGPoint               Point                          (ConstParm, Parm, OutParm, ReferenceParm)
// class UPCGMetadata*            MetaData                       (ConstParm, Parm, ZeroConstructor, IsPlainOldData)
// struct FName                   AttributeName                  (Parm, ZeroConstructor, IsPlainOldData)
// struct FQuat                   ReturnValue                    (Parm, OutParm, ReturnParm, IsPlainOldData)

struct FQuat UPCGMetadataAccessorHelpers::GetQuatAttribute(const struct FPCGPoint& Point, class UPCGMetadata* MetaData, const struct FName& AttributeName)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function PCG.PCGMetadataAccessorHelpers.GetQuatAttribute");

	UPCGMetadataAccessorHelpers_GetQuatAttribute_Params params;
	params.Point = Point;
	params.MetaData = MetaData;
	params.AttributeName = AttributeName;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function PCG.PCGMetadataAccessorHelpers.GetNameAttribute
// (Final, Native, Static, Public, HasOutParms, BlueprintCallable)
// Parameters:
// struct FPCGPoint               Point                          (ConstParm, Parm, OutParm, ReferenceParm)
// class UPCGMetadata*            MetaData                       (ConstParm, Parm, ZeroConstructor, IsPlainOldData)
// struct FName                   AttributeName                  (Parm, ZeroConstructor, IsPlainOldData)
// struct FName                   ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

struct FName UPCGMetadataAccessorHelpers::GetNameAttribute(const struct FPCGPoint& Point, class UPCGMetadata* MetaData, const struct FName& AttributeName)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function PCG.PCGMetadataAccessorHelpers.GetNameAttribute");

	UPCGMetadataAccessorHelpers_GetNameAttribute_Params params;
	params.Point = Point;
	params.MetaData = MetaData;
	params.AttributeName = AttributeName;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function PCG.PCGMetadataAccessorHelpers.GetInteger64AttributeByMetadataKey
// (Final, Native, Static, Public, BlueprintCallable)
// Parameters:
// int64_t                        Key                            (Parm, ZeroConstructor, IsPlainOldData)
// class UPCGMetadata*            MetaData                       (ConstParm, Parm, ZeroConstructor, IsPlainOldData)
// struct FName                   AttributeName                  (Parm, ZeroConstructor, IsPlainOldData)
// int64_t                        ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

int64_t UPCGMetadataAccessorHelpers::GetInteger64AttributeByMetadataKey(int64_t Key, class UPCGMetadata* MetaData, const struct FName& AttributeName)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function PCG.PCGMetadataAccessorHelpers.GetInteger64AttributeByMetadataKey");

	UPCGMetadataAccessorHelpers_GetInteger64AttributeByMetadataKey_Params params;
	params.Key = Key;
	params.MetaData = MetaData;
	params.AttributeName = AttributeName;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function PCG.PCGMetadataAccessorHelpers.GetInteger64Attribute
// (Final, Native, Static, Public, HasOutParms, BlueprintCallable)
// Parameters:
// struct FPCGPoint               Point                          (ConstParm, Parm, OutParm, ReferenceParm)
// class UPCGMetadata*            MetaData                       (ConstParm, Parm, ZeroConstructor, IsPlainOldData)
// struct FName                   AttributeName                  (Parm, ZeroConstructor, IsPlainOldData)
// int64_t                        ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

int64_t UPCGMetadataAccessorHelpers::GetInteger64Attribute(const struct FPCGPoint& Point, class UPCGMetadata* MetaData, const struct FName& AttributeName)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function PCG.PCGMetadataAccessorHelpers.GetInteger64Attribute");

	UPCGMetadataAccessorHelpers_GetInteger64Attribute_Params params;
	params.Point = Point;
	params.MetaData = MetaData;
	params.AttributeName = AttributeName;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function PCG.PCGMetadataAccessorHelpers.GetInteger32AttributeByMetadataKey
// (Final, Native, Static, Public, BlueprintCallable)
// Parameters:
// int64_t                        Key                            (Parm, ZeroConstructor, IsPlainOldData)
// class UPCGMetadata*            MetaData                       (ConstParm, Parm, ZeroConstructor, IsPlainOldData)
// struct FName                   AttributeName                  (Parm, ZeroConstructor, IsPlainOldData)
// int                            ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

int UPCGMetadataAccessorHelpers::GetInteger32AttributeByMetadataKey(int64_t Key, class UPCGMetadata* MetaData, const struct FName& AttributeName)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function PCG.PCGMetadataAccessorHelpers.GetInteger32AttributeByMetadataKey");

	UPCGMetadataAccessorHelpers_GetInteger32AttributeByMetadataKey_Params params;
	params.Key = Key;
	params.MetaData = MetaData;
	params.AttributeName = AttributeName;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function PCG.PCGMetadataAccessorHelpers.GetInteger32Attribute
// (Final, Native, Static, Public, HasOutParms, BlueprintCallable)
// Parameters:
// struct FPCGPoint               Point                          (ConstParm, Parm, OutParm, ReferenceParm)
// class UPCGMetadata*            MetaData                       (ConstParm, Parm, ZeroConstructor, IsPlainOldData)
// struct FName                   AttributeName                  (Parm, ZeroConstructor, IsPlainOldData)
// int                            ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

int UPCGMetadataAccessorHelpers::GetInteger32Attribute(const struct FPCGPoint& Point, class UPCGMetadata* MetaData, const struct FName& AttributeName)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function PCG.PCGMetadataAccessorHelpers.GetInteger32Attribute");

	UPCGMetadataAccessorHelpers_GetInteger32Attribute_Params params;
	params.Point = Point;
	params.MetaData = MetaData;
	params.AttributeName = AttributeName;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function PCG.PCGMetadataAccessorHelpers.GetFloatAttributeByMetadataKey
// (Final, Native, Static, Public, BlueprintCallable)
// Parameters:
// int64_t                        Key                            (Parm, ZeroConstructor, IsPlainOldData)
// class UPCGMetadata*            MetaData                       (ConstParm, Parm, ZeroConstructor, IsPlainOldData)
// struct FName                   AttributeName                  (Parm, ZeroConstructor, IsPlainOldData)
// float                          ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

float UPCGMetadataAccessorHelpers::GetFloatAttributeByMetadataKey(int64_t Key, class UPCGMetadata* MetaData, const struct FName& AttributeName)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function PCG.PCGMetadataAccessorHelpers.GetFloatAttributeByMetadataKey");

	UPCGMetadataAccessorHelpers_GetFloatAttributeByMetadataKey_Params params;
	params.Key = Key;
	params.MetaData = MetaData;
	params.AttributeName = AttributeName;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function PCG.PCGMetadataAccessorHelpers.GetFloatAttribute
// (Final, Native, Static, Public, HasOutParms, BlueprintCallable)
// Parameters:
// struct FPCGPoint               Point                          (ConstParm, Parm, OutParm, ReferenceParm)
// class UPCGMetadata*            MetaData                       (ConstParm, Parm, ZeroConstructor, IsPlainOldData)
// struct FName                   AttributeName                  (Parm, ZeroConstructor, IsPlainOldData)
// float                          ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

float UPCGMetadataAccessorHelpers::GetFloatAttribute(const struct FPCGPoint& Point, class UPCGMetadata* MetaData, const struct FName& AttributeName)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function PCG.PCGMetadataAccessorHelpers.GetFloatAttribute");

	UPCGMetadataAccessorHelpers_GetFloatAttribute_Params params;
	params.Point = Point;
	params.MetaData = MetaData;
	params.AttributeName = AttributeName;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function PCG.PCGMetadataAccessorHelpers.GetBoolAttributeByMetadataKey
// (Final, Native, Static, Public, BlueprintCallable)
// Parameters:
// int64_t                        Key                            (Parm, ZeroConstructor, IsPlainOldData)
// class UPCGMetadata*            MetaData                       (ConstParm, Parm, ZeroConstructor, IsPlainOldData)
// struct FName                   AttributeName                  (Parm, ZeroConstructor, IsPlainOldData)
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool UPCGMetadataAccessorHelpers::GetBoolAttributeByMetadataKey(int64_t Key, class UPCGMetadata* MetaData, const struct FName& AttributeName)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function PCG.PCGMetadataAccessorHelpers.GetBoolAttributeByMetadataKey");

	UPCGMetadataAccessorHelpers_GetBoolAttributeByMetadataKey_Params params;
	params.Key = Key;
	params.MetaData = MetaData;
	params.AttributeName = AttributeName;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function PCG.PCGMetadataAccessorHelpers.GetBoolAttribute
// (Final, Native, Static, Public, HasOutParms, BlueprintCallable)
// Parameters:
// struct FPCGPoint               Point                          (ConstParm, Parm, OutParm, ReferenceParm)
// class UPCGMetadata*            MetaData                       (ConstParm, Parm, ZeroConstructor, IsPlainOldData)
// struct FName                   AttributeName                  (Parm, ZeroConstructor, IsPlainOldData)
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool UPCGMetadataAccessorHelpers::GetBoolAttribute(const struct FPCGPoint& Point, class UPCGMetadata* MetaData, const struct FName& AttributeName)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function PCG.PCGMetadataAccessorHelpers.GetBoolAttribute");

	UPCGMetadataAccessorHelpers_GetBoolAttribute_Params params;
	params.Point = Point;
	params.MetaData = MetaData;
	params.AttributeName = AttributeName;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function PCG.PCGMetadataAccessorHelpers.CopyPoint
// (Final, RequiredAPI, Native, Static, Public, HasOutParms, BlueprintCallable)
// Parameters:
// struct FPCGPoint               InPoint                        (ConstParm, Parm, OutParm, ReferenceParm)
// struct FPCGPoint               OutPoint                       (Parm, OutParm)
// bool                           bCopyMetadata                  (Parm, ZeroConstructor, IsPlainOldData)
// class UPCGMetadata*            InMetadata                     (ConstParm, Parm, ZeroConstructor, IsPlainOldData)
// class UPCGMetadata*            OutMetadata                    (Parm, ZeroConstructor, IsPlainOldData)

void UPCGMetadataAccessorHelpers::CopyPoint(const struct FPCGPoint& InPoint, bool bCopyMetadata, class UPCGMetadata* InMetadata, class UPCGMetadata* OutMetadata, struct FPCGPoint* OutPoint)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function PCG.PCGMetadataAccessorHelpers.CopyPoint");

	UPCGMetadataAccessorHelpers_CopyPoint_Params params;
	params.InPoint = InPoint;
	params.bCopyMetadata = bCopyMetadata;
	params.InMetadata = InMetadata;
	params.OutMetadata = OutMetadata;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	if (OutPoint != nullptr)
		*OutPoint = params.OutPoint;
}


// Function PCG.PCGMetadataSettingsBase.GetOutputDataFromPinOptions
// (Final, Native, Protected, Const)
// Parameters:
// TArray<struct FName>           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm)

TArray<struct FName> UPCGMetadataSettingsBase::GetOutputDataFromPinOptions()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function PCG.PCGMetadataSettingsBase.GetOutputDataFromPinOptions");

	UPCGMetadataSettingsBase_GetOutputDataFromPinOptions_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function PCG.PCGNode.RemoveEdgeTo
// (Final, Native, Public, BlueprintCallable)
// Parameters:
// struct FName                   FromPinLable                   (Parm, ZeroConstructor, IsPlainOldData)
// class UPCGNode*                To                             (Parm, ZeroConstructor, IsPlainOldData)
// struct FName                   ToPinLabel                     (Parm, ZeroConstructor, IsPlainOldData)
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool UPCGNode::RemoveEdgeTo(const struct FName& FromPinLable, class UPCGNode* To, const struct FName& ToPinLabel)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function PCG.PCGNode.RemoveEdgeTo");

	UPCGNode_RemoveEdgeTo_Params params;
	params.FromPinLable = FromPinLable;
	params.To = To;
	params.ToPinLabel = ToPinLabel;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function PCG.PCGNode.GetSettings
// (Final, Native, Public, BlueprintCallable, BlueprintPure, Const)
// Parameters:
// class UPCGSettings*            ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

class UPCGSettings* UPCGNode::GetSettings()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function PCG.PCGNode.GetSettings");

	UPCGNode_GetSettings_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function PCG.PCGNode.GetGraph
// (Final, Native, Public, BlueprintCallable, BlueprintPure, Const)
// Parameters:
// class UPCGGraph*               ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

class UPCGGraph* UPCGNode::GetGraph()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function PCG.PCGNode.GetGraph");

	UPCGNode_GetGraph_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function PCG.PCGNode.AddEdgeTo
// (Final, Native, Public, BlueprintCallable)
// Parameters:
// struct FName                   FromPinLabel                   (Parm, ZeroConstructor, IsPlainOldData)
// class UPCGNode*                To                             (Parm, ZeroConstructor, IsPlainOldData)
// struct FName                   ToPinLabel                     (Parm, ZeroConstructor, IsPlainOldData)
// class UPCGNode*                ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

class UPCGNode* UPCGNode::AddEdgeTo(const struct FName& FromPinLabel, class UPCGNode* To, const struct FName& ToPinLabel)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function PCG.PCGNode.AddEdgeTo");

	UPCGNode_AddEdgeTo_Params params;
	params.FromPinLabel = FromPinLabel;
	params.To = To;
	params.ToPinLabel = ToPinLabel;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function PCG.PCGParamData.MutableMetadata
// (Native, Public, BlueprintCallable)
// Parameters:
// class UPCGMetadata*            ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

class UPCGMetadata* UPCGParamData::MutableMetadata()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function PCG.PCGParamData.MutableMetadata");

	UPCGParamData_MutableMetadata_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function PCG.PCGParamData.FindOrAddMetadataKey
// (Final, Native, Public, HasOutParms, BlueprintCallable)
// Parameters:
// struct FName                   InName                         (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm, IsPlainOldData)
// int64_t                        ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

int64_t UPCGParamData::FindOrAddMetadataKey(const struct FName& InName)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function PCG.PCGParamData.FindOrAddMetadataKey");

	UPCGParamData_FindOrAddMetadataKey_Params params;
	params.InName = InName;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function PCG.PCGParamData.FindMetadataKey
// (Final, Native, Public, HasOutParms, BlueprintCallable, BlueprintPure, Const)
// Parameters:
// struct FName                   InName                         (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm, IsPlainOldData)
// int64_t                        ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

int64_t UPCGParamData::FindMetadataKey(const struct FName& InName)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function PCG.PCGParamData.FindMetadataKey");

	UPCGParamData_FindMetadataKey_Params params;
	params.InName = InName;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function PCG.PCGParamData.FilterParamsByName
// (Final, Native, Public, HasOutParms, BlueprintCallable, BlueprintPure, Const)
// Parameters:
// struct FName                   InName                         (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm, IsPlainOldData)
// class UPCGParamData*           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

class UPCGParamData* UPCGParamData::FilterParamsByName(const struct FName& InName)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function PCG.PCGParamData.FilterParamsByName");

	UPCGParamData_FilterParamsByName_Params params;
	params.InName = InName;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function PCG.PCGParamData.FilterParamsByKey
// (Final, Native, Public, BlueprintCallable, BlueprintPure, Const)
// Parameters:
// int64_t                        InKey                          (Parm, ZeroConstructor, IsPlainOldData)
// class UPCGParamData*           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

class UPCGParamData* UPCGParamData::FilterParamsByKey(int64_t InKey)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function PCG.PCGParamData.FilterParamsByKey");

	UPCGParamData_FilterParamsByKey_Params params;
	params.InKey = InKey;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function PCG.PCGParamData.ConstMetadata
// (Native, Public, BlueprintCallable, BlueprintPure, Const)
// Parameters:
// class UPCGMetadata*            ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

class UPCGMetadata* UPCGParamData::ConstMetadata()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function PCG.PCGParamData.ConstMetadata");

	UPCGParamData_ConstMetadata_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function PCG.PCGPartitionActor.GetOriginalComponent
// (Final, Native, Public, BlueprintCallable, BlueprintPure, Const)
// Parameters:
// class UPCGComponent*           LocalComponent                 (ConstParm, Parm, ZeroConstructor, InstancedReference, IsPlainOldData)
// class UPCGComponent*           ReturnValue                    (ExportObject, Parm, OutParm, ZeroConstructor, ReturnParm, InstancedReference, IsPlainOldData)

class UPCGComponent* APCGPartitionActor::GetOriginalComponent(class UPCGComponent* LocalComponent)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function PCG.PCGPartitionActor.GetOriginalComponent");

	APCGPartitionActor_GetOriginalComponent_Params params;
	params.LocalComponent = LocalComponent;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function PCG.PCGPartitionActor.GetLocalComponent
// (Final, Native, Public, BlueprintCallable, BlueprintPure, Const)
// Parameters:
// class UPCGComponent*           OriginalComponent              (ConstParm, Parm, ZeroConstructor, InstancedReference, IsPlainOldData)
// class UPCGComponent*           ReturnValue                    (ExportObject, Parm, OutParm, ZeroConstructor, ReturnParm, InstancedReference, IsPlainOldData)

class UPCGComponent* APCGPartitionActor::GetLocalComponent(class UPCGComponent* OriginalComponent)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function PCG.PCGPartitionActor.GetLocalComponent");

	APCGPartitionActor_GetLocalComponent_Params params;
	params.OriginalComponent = OriginalComponent;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function PCG.PCGBlueprintPinHelpers.MakePinProperty
// (Final, Native, Static, Public, BlueprintCallable, BlueprintPure)
// Parameters:
// struct FName                   Label                          (Parm, ZeroConstructor, IsPlainOldData)
// bool                           bAllowMultipleData             (Parm, ZeroConstructor, IsPlainOldData)
// bool                           bAllowMultipleConnections      (Parm, ZeroConstructor, IsPlainOldData)
// bool                           bIsAdvancedPin                 (Parm, ZeroConstructor, IsPlainOldData)
// EPCGExclusiveDataType          AllowedType                    (Parm, ZeroConstructor, IsPlainOldData)
// struct FPCGPinProperties       ReturnValue                    (Parm, OutParm, ReturnParm)

struct FPCGPinProperties UPCGBlueprintPinHelpers::MakePinProperty(const struct FName& Label, bool bAllowMultipleData, bool bAllowMultipleConnections, bool bIsAdvancedPin, EPCGExclusiveDataType AllowedType)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function PCG.PCGBlueprintPinHelpers.MakePinProperty");

	UPCGBlueprintPinHelpers_MakePinProperty_Params params;
	params.Label = Label;
	params.bAllowMultipleData = bAllowMultipleData;
	params.bAllowMultipleConnections = bAllowMultipleConnections;
	params.bIsAdvancedPin = bIsAdvancedPin;
	params.AllowedType = AllowedType;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function PCG.PCGBlueprintPinHelpers.BreakPinProperty
// (Final, Native, Static, Public, HasOutParms, BlueprintCallable, BlueprintPure)
// Parameters:
// struct FPCGPinProperties       PinProperty                    (ConstParm, Parm, OutParm, ReferenceParm)
// struct FName                   Label                          (Parm, OutParm, ZeroConstructor, IsPlainOldData)
// bool                           bAllowMultipleData             (Parm, OutParm, ZeroConstructor, IsPlainOldData)
// bool                           bAllowMultipleConnections      (Parm, OutParm, ZeroConstructor, IsPlainOldData)
// bool                           bIsAdvancedPin                 (Parm, OutParm, ZeroConstructor, IsPlainOldData)
// EPCGExclusiveDataType          AllowedType                    (Parm, OutParm, ZeroConstructor, IsPlainOldData)

void UPCGBlueprintPinHelpers::BreakPinProperty(const struct FPCGPinProperties& PinProperty, struct FName* Label, bool* bAllowMultipleData, bool* bAllowMultipleConnections, bool* bIsAdvancedPin, EPCGExclusiveDataType* AllowedType)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function PCG.PCGBlueprintPinHelpers.BreakPinProperty");

	UPCGBlueprintPinHelpers_BreakPinProperty_Params params;
	params.PinProperty = PinProperty;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	if (Label != nullptr)
		*Label = params.Label;
	if (bAllowMultipleData != nullptr)
		*bAllowMultipleData = params.bAllowMultipleData;
	if (bAllowMultipleConnections != nullptr)
		*bAllowMultipleConnections = params.bAllowMultipleConnections;
	if (bIsAdvancedPin != nullptr)
		*bIsAdvancedPin = params.bIsAdvancedPin;
	if (AllowedType != nullptr)
		*AllowedType = params.AllowedType;
}


// Function PCG.PCGPin.SetToolTip
// (Final, Native, Public, HasOutParms, BlueprintCallable)
// Parameters:
// struct FText                   InTooltip                      (ConstParm, Parm, OutParm, ReferenceParm)

void UPCGPin::SetToolTip(const struct FText& InTooltip)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function PCG.PCGPin.SetToolTip");

	UPCGPin_SetToolTip_Params params;
	params.InTooltip = InTooltip;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function PCG.PCGPin.GetTooltip
// (Final, Native, Public, BlueprintCallable, BlueprintPure, Const)
// Parameters:
// struct FText                   ReturnValue                    (Parm, OutParm, ReturnParm)

struct FText UPCGPin::GetTooltip()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function PCG.PCGPin.GetTooltip");

	UPCGPin_GetTooltip_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function PCG.PCGPinPropertiesBlueprintHelpers.SetRequiredPin
// (Final, Native, Static, Public, HasOutParms, BlueprintCallable)
// Parameters:
// struct FPCGPinProperties       PinProperties                  (Parm, OutParm, ReferenceParm)

void UPCGPinPropertiesBlueprintHelpers::SetRequiredPin(struct FPCGPinProperties* PinProperties)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function PCG.PCGPinPropertiesBlueprintHelpers.SetRequiredPin");

	UPCGPinPropertiesBlueprintHelpers_SetRequiredPin_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	if (PinProperties != nullptr)
		*PinProperties = params.PinProperties;
}


// Function PCG.PCGPinPropertiesBlueprintHelpers.SetNormalPin
// (Final, Native, Static, Public, HasOutParms, BlueprintCallable)
// Parameters:
// struct FPCGPinProperties       PinProperties                  (Parm, OutParm, ReferenceParm)

void UPCGPinPropertiesBlueprintHelpers::SetNormalPin(struct FPCGPinProperties* PinProperties)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function PCG.PCGPinPropertiesBlueprintHelpers.SetNormalPin");

	UPCGPinPropertiesBlueprintHelpers_SetNormalPin_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	if (PinProperties != nullptr)
		*PinProperties = params.PinProperties;
}


// Function PCG.PCGPinPropertiesBlueprintHelpers.SetAllowMultipleConnections
// (Final, Native, Static, Public, HasOutParms, BlueprintCallable)
// Parameters:
// struct FPCGPinProperties       PinProperties                  (Parm, OutParm, ReferenceParm)
// bool                           bAllowMultipleConnections      (Parm, ZeroConstructor, IsPlainOldData)

void UPCGPinPropertiesBlueprintHelpers::SetAllowMultipleConnections(bool bAllowMultipleConnections, struct FPCGPinProperties* PinProperties)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function PCG.PCGPinPropertiesBlueprintHelpers.SetAllowMultipleConnections");

	UPCGPinPropertiesBlueprintHelpers_SetAllowMultipleConnections_Params params;
	params.bAllowMultipleConnections = bAllowMultipleConnections;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	if (PinProperties != nullptr)
		*PinProperties = params.PinProperties;
}


// Function PCG.PCGPinPropertiesBlueprintHelpers.SetAdvancedPin
// (Final, Native, Static, Public, HasOutParms, BlueprintCallable)
// Parameters:
// struct FPCGPinProperties       PinProperties                  (Parm, OutParm, ReferenceParm)

void UPCGPinPropertiesBlueprintHelpers::SetAdvancedPin(struct FPCGPinProperties* PinProperties)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function PCG.PCGPinPropertiesBlueprintHelpers.SetAdvancedPin");

	UPCGPinPropertiesBlueprintHelpers_SetAdvancedPin_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	if (PinProperties != nullptr)
		*PinProperties = params.PinProperties;
}


// Function PCG.PCGPinPropertiesBlueprintHelpers.IsRequiredPin
// (Final, Native, Static, Public, HasOutParms, BlueprintCallable)
// Parameters:
// struct FPCGPinProperties       PinProperties                  (ConstParm, Parm, OutParm, ReferenceParm)
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool UPCGPinPropertiesBlueprintHelpers::IsRequiredPin(const struct FPCGPinProperties& PinProperties)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function PCG.PCGPinPropertiesBlueprintHelpers.IsRequiredPin");

	UPCGPinPropertiesBlueprintHelpers_IsRequiredPin_Params params;
	params.PinProperties = PinProperties;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function PCG.PCGPinPropertiesBlueprintHelpers.IsNormalPin
// (Final, Native, Static, Public, HasOutParms, BlueprintCallable)
// Parameters:
// struct FPCGPinProperties       PinProperties                  (ConstParm, Parm, OutParm, ReferenceParm)
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool UPCGPinPropertiesBlueprintHelpers::IsNormalPin(const struct FPCGPinProperties& PinProperties)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function PCG.PCGPinPropertiesBlueprintHelpers.IsNormalPin");

	UPCGPinPropertiesBlueprintHelpers_IsNormalPin_Params params;
	params.PinProperties = PinProperties;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function PCG.PCGPinPropertiesBlueprintHelpers.IsAdvancedPin
// (Final, Native, Static, Public, HasOutParms, BlueprintCallable)
// Parameters:
// struct FPCGPinProperties       PinProperties                  (ConstParm, Parm, OutParm, ReferenceParm)
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool UPCGPinPropertiesBlueprintHelpers::IsAdvancedPin(const struct FPCGPinProperties& PinProperties)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function PCG.PCGPinPropertiesBlueprintHelpers.IsAdvancedPin");

	UPCGPinPropertiesBlueprintHelpers_IsAdvancedPin_Params params;
	params.PinProperties = PinProperties;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function PCG.PCGPinPropertiesBlueprintHelpers.AllowsMultipleConnections
// (Final, Native, Static, Public, HasOutParms, BlueprintCallable)
// Parameters:
// struct FPCGPinProperties       PinProperties                  (ConstParm, Parm, OutParm, ReferenceParm)
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool UPCGPinPropertiesBlueprintHelpers::AllowsMultipleConnections(const struct FPCGPinProperties& PinProperties)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function PCG.PCGPinPropertiesBlueprintHelpers.AllowsMultipleConnections");

	UPCGPinPropertiesBlueprintHelpers_AllowsMultipleConnections_Params params;
	params.PinProperties = PinProperties;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function PCG.PCGPointData.SetPoints
// (Final, Native, Public, HasOutParms, BlueprintCallable)
// Parameters:
// TArray<struct FPCGPoint>       InPoints                       (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm)

void UPCGPointData::SetPoints(TArray<struct FPCGPoint> InPoints)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function PCG.PCGPointData.SetPoints");

	UPCGPointData_SetPoints_Params params;
	params.InPoints = InPoints;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function PCG.PCGPointData.GetPointsCopy
// (Final, Native, Public, BlueprintCallable, Const)
// Parameters:
// TArray<struct FPCGPoint>       ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm)

TArray<struct FPCGPoint> UPCGPointData::GetPointsCopy()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function PCG.PCGPointData.GetPointsCopy");

	UPCGPointData_GetPointsCopy_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function PCG.PCGPointData.GetPoints
// (Final, Native, Public, BlueprintCallable, BlueprintPure, Const)
// Parameters:
// TArray<struct FPCGPoint>       ReturnValue                    (ConstParm, Parm, OutParm, ZeroConstructor, ReturnParm, ReferenceParm)

TArray<struct FPCGPoint> UPCGPointData::GetPoints()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function PCG.PCGPointData.GetPoints");

	UPCGPointData_GetPoints_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function PCG.PCGPointData.GetPoint
// (Final, Native, Public, BlueprintCallable, BlueprintPure, Const)
// Parameters:
// int                            Index                          (Parm, ZeroConstructor, IsPlainOldData)
// struct FPCGPoint               ReturnValue                    (Parm, OutParm, ReturnParm)

struct FPCGPoint UPCGPointData::GetPoint(int Index)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function PCG.PCGPointData.GetPoint");

	UPCGPointData_GetPoint_Params params;
	params.Index = Index;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function PCG.PCGPointData.GetNumPoints
// (Native, Public, BlueprintCallable, BlueprintPure, Const)
// Parameters:
// int                            ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

int UPCGPointData::GetNumPoints()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function PCG.PCGPointData.GetNumPoints");

	UPCGPointData_GetNumPoints_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function PCG.PCGPointData.CopyPointsFrom
// (Final, Native, Public, HasOutParms, BlueprintCallable)
// Parameters:
// class UPCGPointData*           InData                         (ConstParm, Parm, ZeroConstructor, IsPlainOldData)
// TArray<int>                    InDataIndices                  (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm)

void UPCGPointData::CopyPointsFrom(class UPCGPointData* InData, TArray<int> InDataIndices)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function PCG.PCGPointData.CopyPointsFrom");

	UPCGPointData_CopyPointsFrom_Params params;
	params.InData = InData;
	params.InDataIndices = InDataIndices;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function PCG.PCGPointMatchAndSetSettings.SetMatchAndSetType
// (Final, RequiredAPI, Native, Public, BlueprintCallable)
// Parameters:
// class UClass*                  InMatchAndSetType              (Parm, ZeroConstructor, IsPlainOldData)

void UPCGPointMatchAndSetSettings::SetMatchAndSetType(class UClass* InMatchAndSetType)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function PCG.PCGPointMatchAndSetSettings.SetMatchAndSetType");

	UPCGPointMatchAndSetSettings_SetMatchAndSetType_Params params;
	params.InMatchAndSetType = InMatchAndSetType;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function PCG.PCGRenderTargetData.Initialize
// (Final, RequiredAPI, Native, Public, HasOutParms, HasDefaults, BlueprintCallable)
// Parameters:
// class UTextureRenderTarget2D*  InRenderTarget                 (Parm, ZeroConstructor, IsPlainOldData)
// struct FTransform              InTransform                    (ConstParm, Parm, OutParm, ReferenceParm, IsPlainOldData)

void UPCGRenderTargetData::Initialize(class UTextureRenderTarget2D* InRenderTarget, const struct FTransform& InTransform)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function PCG.PCGRenderTargetData.Initialize");

	UPCGRenderTargetData_Initialize_Params params;
	params.InRenderTarget = InRenderTarget;
	params.InTransform = InTransform;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function PCG.PCGStaticMeshSpawnerSettings.SetMeshSelectorType
// (Final, RequiredAPI, Native, Public, BlueprintCallable)
// Parameters:
// class UClass*                  InMeshSelectorType             (Parm, ZeroConstructor, IsPlainOldData)

void UPCGStaticMeshSpawnerSettings::SetMeshSelectorType(class UClass* InMeshSelectorType)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function PCG.PCGStaticMeshSpawnerSettings.SetMeshSelectorType");

	UPCGStaticMeshSpawnerSettings_SetMeshSelectorType_Params params;
	params.InMeshSelectorType = InMeshSelectorType;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function PCG.PCGStaticMeshSpawnerSettings.SetInstancePackerType
// (Final, RequiredAPI, Native, Public, BlueprintCallable)
// Parameters:
// class UClass*                  InInstancePackerType           (Parm, ZeroConstructor, IsPlainOldData)

void UPCGStaticMeshSpawnerSettings::SetInstancePackerType(class UClass* InInstancePackerType)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function PCG.PCGStaticMeshSpawnerSettings.SetInstancePackerType");

	UPCGStaticMeshSpawnerSettings_SetInstancePackerType_Params params;
	params.InInstancePackerType = InInstancePackerType;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function PCG.PCGUnionData.Initialize
// (Final, Native, Public, BlueprintCallable)
// Parameters:
// class UPCGSpatialData*         InA                            (ConstParm, Parm, ZeroConstructor, IsPlainOldData)
// class UPCGSpatialData*         InB                            (ConstParm, Parm, ZeroConstructor, IsPlainOldData)

void UPCGUnionData::Initialize(class UPCGSpatialData* InA, class UPCGSpatialData* InB)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function PCG.PCGUnionData.Initialize");

	UPCGUnionData_Initialize_Params params;
	params.InA = InA;
	params.InB = InB;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function PCG.PCGUnionData.AddData
// (Final, Native, Public, BlueprintCallable)
// Parameters:
// class UPCGSpatialData*         InData                         (ConstParm, Parm, ZeroConstructor, IsPlainOldData)

void UPCGUnionData::AddData(class UPCGSpatialData* InData)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function PCG.PCGUnionData.AddData");

	UPCGUnionData_AddData_Params params;
	params.InData = InData;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


}

