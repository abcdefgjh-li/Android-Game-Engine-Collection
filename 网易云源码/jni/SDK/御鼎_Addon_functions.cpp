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

// Function Addon.AddonBlueprintFunctionLibrary.ShowDebugTips
// (Final, Native, Static, Public, BlueprintCallable)
// Parameters:
// class ASTExtraPlayerController* PC                             (Parm, ZeroConstructor, IsPlainOldData)
// struct FString                 TipsString                     (Parm, ZeroConstructor)
// bool                           Reliable                       (Parm, ZeroConstructor, IsPlainOldData)
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool UAddonBlueprintFunctionLibrary::ShowDebugTips(class ASTExtraPlayerController* PC, const struct FString& TipsString, bool Reliable)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Addon.AddonBlueprintFunctionLibrary.ShowDebugTips");

	UAddonBlueprintFunctionLibrary_ShowDebugTips_Params params;
	params.PC = PC;
	params.TipsString = TipsString;
	params.Reliable = Reliable;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function Addon.AddonBlueprintFunctionLibrary.SetIntParameterValue
// (Final, Native, Static, Public, BlueprintCallable)
// Parameters:
// class UObject*                 OwnerContextObject             (Parm, ZeroConstructor, IsPlainOldData)
// class UClass*                  ParameterCollection            (Parm, ZeroConstructor, IsPlainOldData)
// struct FName                   ParameterName                  (Parm, ZeroConstructor, IsPlainOldData)
// int                            Value                          (Parm, ZeroConstructor, IsPlainOldData)

void UAddonBlueprintFunctionLibrary::SetIntParameterValue(class UObject* OwnerContextObject, class UClass* ParameterCollection, const struct FName& ParameterName, int Value)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Addon.AddonBlueprintFunctionLibrary.SetIntParameterValue");

	UAddonBlueprintFunctionLibrary_SetIntParameterValue_Params params;
	params.OwnerContextObject = OwnerContextObject;
	params.ParameterCollection = ParameterCollection;
	params.ParameterName = ParameterName;
	params.Value = Value;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function Addon.AddonBlueprintFunctionLibrary.SetFloatParameterValue
// (Final, Native, Static, Public, BlueprintCallable)
// Parameters:
// class UObject*                 OwnerContextObject             (Parm, ZeroConstructor, IsPlainOldData)
// class UClass*                  ParameterCollection            (Parm, ZeroConstructor, IsPlainOldData)
// struct FName                   ParameterName                  (Parm, ZeroConstructor, IsPlainOldData)
// float                          Value                          (Parm, ZeroConstructor, IsPlainOldData)

void UAddonBlueprintFunctionLibrary::SetFloatParameterValue(class UObject* OwnerContextObject, class UClass* ParameterCollection, const struct FName& ParameterName, float Value)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Addon.AddonBlueprintFunctionLibrary.SetFloatParameterValue");

	UAddonBlueprintFunctionLibrary_SetFloatParameterValue_Params params;
	params.OwnerContextObject = OwnerContextObject;
	params.ParameterCollection = ParameterCollection;
	params.ParameterName = ParameterName;
	params.Value = Value;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function Addon.AddonBlueprintFunctionLibrary.SetBoolParameterValue
// (Final, Native, Static, Public, BlueprintCallable)
// Parameters:
// class UObject*                 OwnerContextObject             (Parm, ZeroConstructor, IsPlainOldData)
// class UClass*                  ParameterCollection            (Parm, ZeroConstructor, IsPlainOldData)
// struct FName                   ParameterName                  (Parm, ZeroConstructor, IsPlainOldData)
// bool                           Value                          (Parm, ZeroConstructor, IsPlainOldData)

void UAddonBlueprintFunctionLibrary::SetBoolParameterValue(class UObject* OwnerContextObject, class UClass* ParameterCollection, const struct FName& ParameterName, bool Value)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Addon.AddonBlueprintFunctionLibrary.SetBoolParameterValue");

	UAddonBlueprintFunctionLibrary_SetBoolParameterValue_Params params;
	params.OwnerContextObject = OwnerContextObject;
	params.ParameterCollection = ParameterCollection;
	params.ParameterName = ParameterName;
	params.Value = Value;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function Addon.AddonBlueprintFunctionLibrary.GetIntParameterValue
// (Final, Native, Static, Public, BlueprintCallable)
// Parameters:
// class UObject*                 OwnerContextObject             (Parm, ZeroConstructor, IsPlainOldData)
// class UClass*                  ParameterCollection            (Parm, ZeroConstructor, IsPlainOldData)
// struct FName                   ParameterName                  (Parm, ZeroConstructor, IsPlainOldData)
// int                            DefaultValue                   (Parm, ZeroConstructor, IsPlainOldData)
// int                            ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

int UAddonBlueprintFunctionLibrary::GetIntParameterValue(class UObject* OwnerContextObject, class UClass* ParameterCollection, const struct FName& ParameterName, int DefaultValue)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Addon.AddonBlueprintFunctionLibrary.GetIntParameterValue");

	UAddonBlueprintFunctionLibrary_GetIntParameterValue_Params params;
	params.OwnerContextObject = OwnerContextObject;
	params.ParameterCollection = ParameterCollection;
	params.ParameterName = ParameterName;
	params.DefaultValue = DefaultValue;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function Addon.AddonBlueprintFunctionLibrary.GetFloatParameterValue
// (Final, Native, Static, Public, BlueprintCallable)
// Parameters:
// class UObject*                 OwnerContextObject             (Parm, ZeroConstructor, IsPlainOldData)
// class UClass*                  ParameterCollection            (Parm, ZeroConstructor, IsPlainOldData)
// struct FName                   ParameterName                  (Parm, ZeroConstructor, IsPlainOldData)
// float                          DefaultValue                   (Parm, ZeroConstructor, IsPlainOldData)
// float                          ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

float UAddonBlueprintFunctionLibrary::GetFloatParameterValue(class UObject* OwnerContextObject, class UClass* ParameterCollection, const struct FName& ParameterName, float DefaultValue)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Addon.AddonBlueprintFunctionLibrary.GetFloatParameterValue");

	UAddonBlueprintFunctionLibrary_GetFloatParameterValue_Params params;
	params.OwnerContextObject = OwnerContextObject;
	params.ParameterCollection = ParameterCollection;
	params.ParameterName = ParameterName;
	params.DefaultValue = DefaultValue;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function Addon.AddonBlueprintFunctionLibrary.GetFloatGetterValue
// (Final, Native, Static, Public, HasOutParms, BlueprintCallable, BlueprintPure)
// Parameters:
// class UObject*                 FloatGetterBindObject          (Parm, ZeroConstructor, IsPlainOldData)
// struct FFloatGetter            InFloatGetter                  (ConstParm, Parm, OutParm, ReferenceParm)
// float                          ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

float UAddonBlueprintFunctionLibrary::GetFloatGetterValue(class UObject* FloatGetterBindObject, const struct FFloatGetter& InFloatGetter)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Addon.AddonBlueprintFunctionLibrary.GetFloatGetterValue");

	UAddonBlueprintFunctionLibrary_GetFloatGetterValue_Params params;
	params.FloatGetterBindObject = FloatGetterBindObject;
	params.InFloatGetter = InFloatGetter;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function Addon.AddonBlueprintFunctionLibrary.GetBoolParameterValue
// (Final, Native, Static, Public, BlueprintCallable)
// Parameters:
// class UObject*                 OwnerContextObject             (Parm, ZeroConstructor, IsPlainOldData)
// class UClass*                  ParameterCollection            (Parm, ZeroConstructor, IsPlainOldData)
// struct FName                   ParameterName                  (Parm, ZeroConstructor, IsPlainOldData)
// bool                           DefaultValue                   (Parm, ZeroConstructor, IsPlainOldData)
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool UAddonBlueprintFunctionLibrary::GetBoolParameterValue(class UObject* OwnerContextObject, class UClass* ParameterCollection, const struct FName& ParameterName, bool DefaultValue)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Addon.AddonBlueprintFunctionLibrary.GetBoolParameterValue");

	UAddonBlueprintFunctionLibrary_GetBoolParameterValue_Params params;
	params.OwnerContextObject = OwnerContextObject;
	params.ParameterCollection = ParameterCollection;
	params.ParameterName = ParameterName;
	params.DefaultValue = DefaultValue;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function Addon.AddonBlueprintFunctionLibrary.GetAddonPath
// (Final, Native, Static, Public, BlueprintCallable)
// Parameters:
// class UObject*                 WorldContextObject             (Parm, ZeroConstructor, IsPlainOldData)
// int                            AddonID                        (Parm, ZeroConstructor, IsPlainOldData)
// struct FString                 ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm)

struct FString UAddonBlueprintFunctionLibrary::GetAddonPath(class UObject* WorldContextObject, int AddonID)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Addon.AddonBlueprintFunctionLibrary.GetAddonPath");

	UAddonBlueprintFunctionLibrary_GetAddonPath_Params params;
	params.WorldContextObject = WorldContextObject;
	params.AddonID = AddonID;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function Addon.AddonBlueprintFunctionLibrary.GetAddonMode
// (Final, Native, Static, Public, BlueprintCallable)
// Parameters:
// class UObject*                 WorldContextObject             (ConstParm, Parm, ZeroConstructor, IsPlainOldData)
// class UAddonModeComponent*     ReturnValue                    (ExportObject, Parm, OutParm, ZeroConstructor, ReturnParm, InstancedReference, IsPlainOldData)

class UAddonModeComponent* UAddonBlueprintFunctionLibrary::GetAddonMode(class UObject* WorldContextObject)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Addon.AddonBlueprintFunctionLibrary.GetAddonMode");

	UAddonBlueprintFunctionLibrary_GetAddonMode_Params params;
	params.WorldContextObject = WorldContextObject;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function Addon.AddonBlueprintFunctionLibrary.GetAddonManagerComponent
// (Final, Native, Static, Public, BlueprintCallable)
// Parameters:
// class AActor*                  AddonOwner                     (Parm, ZeroConstructor, IsPlainOldData)
// class UAddonsManagerComponent* ReturnValue                    (ExportObject, Parm, OutParm, ZeroConstructor, ReturnParm, InstancedReference, IsPlainOldData)

class UAddonsManagerComponent* UAddonBlueprintFunctionLibrary::GetAddonManagerComponent(class AActor* AddonOwner)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Addon.AddonBlueprintFunctionLibrary.GetAddonManagerComponent");

	UAddonBlueprintFunctionLibrary_GetAddonManagerComponent_Params params;
	params.AddonOwner = AddonOwner;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function Addon.AddonBlueprintFunctionLibrary.GetActorOwnedAllAddons
// (Final, Native, Static, Public, HasOutParms, BlueprintCallable, BlueprintPure)
// Parameters:
// class AActor*                  AddonOwner                     (Parm, ZeroConstructor, IsPlainOldData)
// TArray<class UObject*>         AddonObjects                   (Parm, OutParm, ZeroConstructor)

void UAddonBlueprintFunctionLibrary::GetActorOwnedAllAddons(class AActor* AddonOwner, TArray<class UObject*>* AddonObjects)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Addon.AddonBlueprintFunctionLibrary.GetActorOwnedAllAddons");

	UAddonBlueprintFunctionLibrary_GetActorOwnedAllAddons_Params params;
	params.AddonOwner = AddonOwner;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	if (AddonObjects != nullptr)
		*AddonObjects = params.AddonObjects;
}


// Function Addon.AddonsInterface.HasAuthority
// (Native, Public, BlueprintCallable, BlueprintPure, Const)
// Parameters:
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool UAddonsInterface::HasAuthority()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Addon.AddonsInterface.HasAuthority");

	UAddonsInterface_HasAuthority_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function Addon.AddonsInterface.GetPlayerController
// (Native, Public, BlueprintCallable, BlueprintPure, Const)
// Parameters:
// class APlayerController*       ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

class APlayerController* UAddonsInterface::GetPlayerController()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Addon.AddonsInterface.GetPlayerController");

	UAddonsInterface_GetPlayerController_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function Addon.AddonsInterface.GetPawn
// (Native, Public, BlueprintCallable, BlueprintPure, Const)
// Parameters:
// class APawn*                   ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

class APawn* UAddonsInterface::GetPawn()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Addon.AddonsInterface.GetPawn");

	UAddonsInterface_GetPawn_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function Addon.AddonsInterface.GetController
// (Native, Public, BlueprintCallable, BlueprintPure, Const)
// Parameters:
// class AController*             ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

class AController* UAddonsInterface::GetController()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Addon.AddonsInterface.GetController");

	UAddonsInterface_GetController_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function Addon.AddonsInterface.GetBaseCharacter
// (Native, Public, BlueprintCallable, BlueprintPure, Const)
// Parameters:
// class ASTExtraBaseCharacter*   ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

class ASTExtraBaseCharacter* UAddonsInterface::GetBaseCharacter()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Addon.AddonsInterface.GetBaseCharacter");

	UAddonsInterface_GetBaseCharacter_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function Addon.AddonsInterface.GetAIController
// (Native, Public, BlueprintCallable, BlueprintPure, Const)
// Parameters:
// class AAIController*           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

class AAIController* UAddonsInterface::GetAIController()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Addon.AddonsInterface.GetAIController");

	UAddonsInterface_GetAIController_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function Addon.AddonModeComponent.IsTemplate
// (Final, Native, Public, BlueprintCallable)
// Parameters:
// struct FString                 AddonPath                      (Parm, ZeroConstructor)
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool UAddonModeComponent::IsTemplate(const struct FString& AddonPath)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Addon.AddonModeComponent.IsTemplate");

	UAddonModeComponent_IsTemplate_Params params;
	params.AddonPath = AddonPath;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function Addon.AddonModeComponent.HasAddonByPath
// (Final, Native, Public, BlueprintCallable)
// Parameters:
// struct FString                 AddonPath                      (Parm, ZeroConstructor)
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool UAddonModeComponent::HasAddonByPath(const struct FString& AddonPath)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Addon.AddonModeComponent.HasAddonByPath");

	UAddonModeComponent_HasAddonByPath_Params params;
	params.AddonPath = AddonPath;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function Addon.AddonModeComponent.HasAddon
// (Final, Native, Public, BlueprintCallable)
// Parameters:
// int                            AddonID                        (Parm, ZeroConstructor, IsPlainOldData)
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool UAddonModeComponent::HasAddon(int AddonID)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Addon.AddonModeComponent.HasAddon");

	UAddonModeComponent_HasAddon_Params params;
	params.AddonID = AddonID;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function Addon.AddonModeComponent.GetAddonPath
// (Final, Native, Public, HasOutParms, BlueprintCallable)
// Parameters:
// int                            AddonID                        (Parm, ZeroConstructor, IsPlainOldData)
// struct FString                 Path                           (Parm, OutParm, ZeroConstructor)
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool UAddonModeComponent::GetAddonPath(int AddonID, struct FString* Path)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Addon.AddonModeComponent.GetAddonPath");

	UAddonModeComponent_GetAddonPath_Params params;
	params.AddonID = AddonID;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	if (Path != nullptr)
		*Path = params.Path;

	return params.ReturnValue;
}


// Function Addon.AddonModeComponent.GetAddonName
// (Final, Native, Public, HasOutParms, BlueprintCallable)
// Parameters:
// int                            AddonID                        (Parm, ZeroConstructor, IsPlainOldData)
// struct FString                 Name                           (Parm, OutParm, ZeroConstructor)
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool UAddonModeComponent::GetAddonName(int AddonID, struct FString* Name)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Addon.AddonModeComponent.GetAddonName");

	UAddonModeComponent_GetAddonName_Params params;
	params.AddonID = AddonID;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	if (Name != nullptr)
		*Name = params.Name;

	return params.ReturnValue;
}


// Function Addon.AddonModeComponent.GetAddonGameplayDT
// (Final, Native, Public, BlueprintCallable, BlueprintPure, Const)
// Parameters:
// class UUAEDataTable*           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

class UUAEDataTable* UAddonModeComponent::GetAddonGameplayDT()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Addon.AddonModeComponent.GetAddonGameplayDT");

	UAddonModeComponent_GetAddonGameplayDT_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function Addon.AddonModeComponent.GetAddonDT
// (Final, Native, Public, BlueprintCallable, BlueprintPure, Const)
// Parameters:
// class UUAEDataTable*           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

class UUAEDataTable* UAddonModeComponent::GetAddonDT()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Addon.AddonModeComponent.GetAddonDT");

	UAddonModeComponent_GetAddonDT_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function Addon.AddonModeComponent.GetAddonDesc
// (Final, Native, Public, HasOutParms, BlueprintCallable)
// Parameters:
// int                            AddonID                        (Parm, ZeroConstructor, IsPlainOldData)
// struct FString                 Desc                           (Parm, OutParm, ZeroConstructor)
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool UAddonModeComponent::GetAddonDesc(int AddonID, struct FString* Desc)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Addon.AddonModeComponent.GetAddonDesc");

	UAddonModeComponent_GetAddonDesc_Params params;
	params.AddonID = AddonID;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	if (Desc != nullptr)
		*Desc = params.Desc;

	return params.ReturnValue;
}


// Function Addon.AddonModeComponent.GetAddonCustomParamConfigValue
// (Native, Event, Public, BlueprintCallable, BlueprintEvent)
// Parameters:
// int                            AddonID                        (Parm, ZeroConstructor, IsPlainOldData)
// EPEAddonCustomParamType        ParamType                      (Parm, ZeroConstructor, IsPlainOldData)
// float                          ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

float UAddonModeComponent::GetAddonCustomParamConfigValue(int AddonID, EPEAddonCustomParamType ParamType)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Addon.AddonModeComponent.GetAddonCustomParamConfigValue");

	UAddonModeComponent_GetAddonCustomParamConfigValue_Params params;
	params.AddonID = AddonID;
	params.ParamType = ParamType;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function Addon.AddonModeComponent.GetAddonControlCharacterPolicyOnDeath
// (Final, Native, Public, BlueprintCallable, BlueprintPure, Const)
// Parameters:
// EAddonControlCharacterPolicyOnDeath ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

EAddonControlCharacterPolicyOnDeath UAddonModeComponent::GetAddonControlCharacterPolicyOnDeath()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Addon.AddonModeComponent.GetAddonControlCharacterPolicyOnDeath");

	UAddonModeComponent_GetAddonControlCharacterPolicyOnDeath_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function Addon.AddonModeComponent.ExtractAddonTable
// (Native, Event, Public, HasOutParms, BlueprintCallable, BlueprintEvent)
// Parameters:
// struct FString                 GameModeId                     (Parm, ZeroConstructor)
// TArray<struct FGameModeAddonInfo> AddonList                      (Parm, OutParm, ZeroConstructor)

void UAddonModeComponent::ExtractAddonTable(const struct FString& GameModeId, TArray<struct FGameModeAddonInfo>* AddonList)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Addon.AddonModeComponent.ExtractAddonTable");

	UAddonModeComponent_ExtractAddonTable_Params params;
	params.GameModeId = GameModeId;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	if (AddonList != nullptr)
		*AddonList = params.AddonList;
}


// Function Addon.AddonParameterCollection.SetIntParameter
// (Final, Native, Public, BlueprintCallable)
// Parameters:
// struct FName                   ParameterName                  (Parm, ZeroConstructor, IsPlainOldData)
// int                            ParameterValue                 (Parm, ZeroConstructor, IsPlainOldData)

void UAddonParameterCollection::SetIntParameter(const struct FName& ParameterName, int ParameterValue)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Addon.AddonParameterCollection.SetIntParameter");

	UAddonParameterCollection_SetIntParameter_Params params;
	params.ParameterName = ParameterName;
	params.ParameterValue = ParameterValue;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function Addon.AddonParameterCollection.SetFloatParameter
// (Final, Native, Public, BlueprintCallable)
// Parameters:
// struct FName                   ParameterName                  (Parm, ZeroConstructor, IsPlainOldData)
// float                          ParameterValue                 (Parm, ZeroConstructor, IsPlainOldData)

void UAddonParameterCollection::SetFloatParameter(const struct FName& ParameterName, float ParameterValue)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Addon.AddonParameterCollection.SetFloatParameter");

	UAddonParameterCollection_SetFloatParameter_Params params;
	params.ParameterName = ParameterName;
	params.ParameterValue = ParameterValue;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function Addon.AddonParameterCollection.SetBoolParameter
// (Final, Native, Public, BlueprintCallable)
// Parameters:
// struct FName                   ParameterName                  (Parm, ZeroConstructor, IsPlainOldData)
// bool                           ParameterValue                 (Parm, ZeroConstructor, IsPlainOldData)

void UAddonParameterCollection::SetBoolParameter(const struct FName& ParameterName, bool ParameterValue)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Addon.AddonParameterCollection.SetBoolParameter");

	UAddonParameterCollection_SetBoolParameter_Params params;
	params.ParameterName = ParameterName;
	params.ParameterValue = ParameterValue;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function Addon.AddonParameterCollection.GetIntParameter
// (Final, Native, Public, BlueprintCallable, BlueprintPure, Const)
// Parameters:
// struct FName                   ParameterName                  (Parm, ZeroConstructor, IsPlainOldData)
// int                            DefaultValue                   (Parm, ZeroConstructor, IsPlainOldData)
// int                            ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

int UAddonParameterCollection::GetIntParameter(const struct FName& ParameterName, int DefaultValue)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Addon.AddonParameterCollection.GetIntParameter");

	UAddonParameterCollection_GetIntParameter_Params params;
	params.ParameterName = ParameterName;
	params.DefaultValue = DefaultValue;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function Addon.AddonParameterCollection.GetFloatParameter
// (Final, Native, Public, BlueprintCallable, BlueprintPure, Const)
// Parameters:
// struct FName                   ParameterName                  (Parm, ZeroConstructor, IsPlainOldData)
// float                          DefaultValue                   (Parm, ZeroConstructor, IsPlainOldData)
// float                          ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

float UAddonParameterCollection::GetFloatParameter(const struct FName& ParameterName, float DefaultValue)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Addon.AddonParameterCollection.GetFloatParameter");

	UAddonParameterCollection_GetFloatParameter_Params params;
	params.ParameterName = ParameterName;
	params.DefaultValue = DefaultValue;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function Addon.AddonParameterCollection.GetBoolParameter
// (Final, Native, Public, BlueprintCallable, BlueprintPure, Const)
// Parameters:
// struct FName                   ParameterName                  (Parm, ZeroConstructor, IsPlainOldData)
// bool                           DefaultValue                   (Parm, ZeroConstructor, IsPlainOldData)
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool UAddonParameterCollection::GetBoolParameter(const struct FName& ParameterName, bool DefaultValue)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Addon.AddonParameterCollection.GetBoolParameter");

	UAddonParameterCollection_GetBoolParameter_Params params;
	params.ParameterName = ParameterName;
	params.DefaultValue = DefaultValue;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function Addon.AddonObjectItemHandle.SetAddonTickInterval
// (Final, Native, Public, BlueprintCallable)
// Parameters:
// float                          NewInterval                    (Parm, ZeroConstructor, IsPlainOldData)

void UAddonObjectItemHandle::SetAddonTickInterval(float NewInterval)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Addon.AddonObjectItemHandle.SetAddonTickInterval");

	UAddonObjectItemHandle_SetAddonTickInterval_Params params;
	params.NewInterval = NewInterval;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function Addon.AddonObjectItemHandle.SetAddonTickEnabled
// (Final, Native, Public, BlueprintCallable)
// Parameters:
// bool                           bNewEnabled                    (Parm, ZeroConstructor, IsPlainOldData)

void UAddonObjectItemHandle::SetAddonTickEnabled(bool bNewEnabled)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Addon.AddonObjectItemHandle.SetAddonTickEnabled");

	UAddonObjectItemHandle_SetAddonTickEnabled_Params params;
	params.bNewEnabled = bNewEnabled;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function Addon.AddonObjectItemHandle.ProcessPawnEvent
// (Final, Native, Public, BlueprintCallable)
// Parameters:
// struct FName                   FunctionName                   (Parm, ZeroConstructor, IsPlainOldData)
// struct FName                   DelegateName                   (Parm, ZeroConstructor, IsPlainOldData)

void UAddonObjectItemHandle::ProcessPawnEvent(const struct FName& FunctionName, const struct FName& DelegateName)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Addon.AddonObjectItemHandle.ProcessPawnEvent");

	UAddonObjectItemHandle_ProcessPawnEvent_Params params;
	params.FunctionName = FunctionName;
	params.DelegateName = DelegateName;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function Addon.AddonObjectItemHandle.ProcessControllerEvent
// (Final, Native, Public, BlueprintCallable)
// Parameters:
// struct FName                   FunctionName                   (Parm, ZeroConstructor, IsPlainOldData)
// struct FName                   DelegateName                   (Parm, ZeroConstructor, IsPlainOldData)

void UAddonObjectItemHandle::ProcessControllerEvent(const struct FName& FunctionName, const struct FName& DelegateName)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Addon.AddonObjectItemHandle.ProcessControllerEvent");

	UAddonObjectItemHandle_ProcessControllerEvent_Params params;
	params.FunctionName = FunctionName;
	params.DelegateName = DelegateName;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function Addon.AddonObjectItemHandle.HasAuthority
// (Final, Native, Public, BlueprintCallable, BlueprintPure, Const)
// Parameters:
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool UAddonObjectItemHandle::HasAuthority()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Addon.AddonObjectItemHandle.HasAuthority");

	UAddonObjectItemHandle_HasAuthority_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function Addon.AddonObjectItemHandle.GetSubObjects
// (Final, Native, Public, BlueprintCallable, BlueprintPure, Const)
// Parameters:
// TArray<class UObject*>         ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm)

TArray<class UObject*> UAddonObjectItemHandle::GetSubObjects()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Addon.AddonObjectItemHandle.GetSubObjects");

	UAddonObjectItemHandle_GetSubObjects_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function Addon.AddonObjectItemHandle.GetOwnerRole
// (Final, Native, Public, BlueprintCallable, BlueprintPure, Const)
// Parameters:
// TEnumAsByte<ENetRole>          ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

TEnumAsByte<ENetRole> UAddonObjectItemHandle::GetOwnerRole()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Addon.AddonObjectItemHandle.GetOwnerRole");

	UAddonObjectItemHandle_GetOwnerRole_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function Addon.AddonObjectItemHandle.BlueprintTick
// (Event, Protected, BlueprintEvent)
// Parameters:
// float                          DeltaTime                      (Parm, ZeroConstructor, IsPlainOldData)

void UAddonObjectItemHandle::BlueprintTick(float DeltaTime)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Addon.AddonObjectItemHandle.BlueprintTick");

	UAddonObjectItemHandle_BlueprintTick_Params params;
	params.DeltaTime = DeltaTime;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function Addon.AddonObjectItemHandle.BlueprintOnTakeAnyDamage
// (Event, Protected, BlueprintEvent)
// Parameters:
// class AActor*                  Victim                         (Parm, ZeroConstructor, IsPlainOldData)
// float                          Damage                         (Parm, ZeroConstructor, IsPlainOldData)
// class UDamageType*             DamageTypeCDO                  (ConstParm, Parm, ZeroConstructor, IsPlainOldData)
// class AActor*                  DamageCauser                   (Parm, ZeroConstructor, IsPlainOldData)
// unsigned char                  DamageTypeID                   (Parm, ZeroConstructor, IsPlainOldData)
// EDamageModifyPhase             Phase                          (Parm, ZeroConstructor, IsPlainOldData)
// float                          ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

float UAddonObjectItemHandle::BlueprintOnTakeAnyDamage(class AActor* Victim, float Damage, class UDamageType* DamageTypeCDO, class AActor* DamageCauser, unsigned char DamageTypeID, EDamageModifyPhase Phase)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Addon.AddonObjectItemHandle.BlueprintOnTakeAnyDamage");

	UAddonObjectItemHandle_BlueprintOnTakeAnyDamage_Params params;
	params.Victim = Victim;
	params.Damage = Damage;
	params.DamageTypeCDO = DamageTypeCDO;
	params.DamageCauser = DamageCauser;
	params.DamageTypeID = DamageTypeID;
	params.Phase = Phase;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function Addon.AddonObjectItemHandle.BlueprintOnRemoved
// (Event, Protected, BlueprintEvent)

void UAddonObjectItemHandle::BlueprintOnRemoved()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Addon.AddonObjectItemHandle.BlueprintOnRemoved");

	UAddonObjectItemHandle_BlueprintOnRemoved_Params params;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function Addon.AddonObjectItemHandle.BlueprintOnPawnStateChanged
// (Event, Protected, BlueprintEvent)

void UAddonObjectItemHandle::BlueprintOnPawnStateChanged()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Addon.AddonObjectItemHandle.BlueprintOnPawnStateChanged");

	UAddonObjectItemHandle_BlueprintOnPawnStateChanged_Params params;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function Addon.AddonObjectItemHandle.BlueprintOnPawnRevived
// (Event, Protected, BlueprintEvent)

void UAddonObjectItemHandle::BlueprintOnPawnRevived()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Addon.AddonObjectItemHandle.BlueprintOnPawnRevived");

	UAddonObjectItemHandle_BlueprintOnPawnRevived_Params params;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function Addon.AddonObjectItemHandle.BlueprintOnPawnRespawned
// (Event, Protected, BlueprintEvent)

void UAddonObjectItemHandle::BlueprintOnPawnRespawned()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Addon.AddonObjectItemHandle.BlueprintOnPawnRespawned");

	UAddonObjectItemHandle_BlueprintOnPawnRespawned_Params params;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function Addon.AddonObjectItemHandle.BlueprintOnPawnDead
// (Event, Protected, BlueprintEvent)
// Parameters:
// class APawn*                   Pawn                           (Parm, ZeroConstructor, IsPlainOldData)
// bool                           bDying                         (Parm, ZeroConstructor, IsPlainOldData)

void UAddonObjectItemHandle::BlueprintOnPawnDead(class APawn* Pawn, bool bDying)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Addon.AddonObjectItemHandle.BlueprintOnPawnDead");

	UAddonObjectItemHandle_BlueprintOnPawnDead_Params params;
	params.Pawn = Pawn;
	params.bDying = bDying;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function Addon.AddonObjectItemHandle.BlueprintOnItemUpdated
// (Event, Protected, HasOutParms, BlueprintEvent)
// Parameters:
// struct FItemDefineID           ItemID                         (ConstParm, Parm, OutParm, ReferenceParm)

void UAddonObjectItemHandle::BlueprintOnItemUpdated(const struct FItemDefineID& ItemID)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Addon.AddonObjectItemHandle.BlueprintOnItemUpdated");

	UAddonObjectItemHandle_BlueprintOnItemUpdated_Params params;
	params.ItemID = ItemID;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function Addon.AddonObjectItemHandle.BlueprintOnItemRemoved
// (Event, Protected, HasOutParms, BlueprintEvent)
// Parameters:
// struct FItemDefineID           ItemID                         (ConstParm, Parm, OutParm, ReferenceParm)

void UAddonObjectItemHandle::BlueprintOnItemRemoved(const struct FItemDefineID& ItemID)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Addon.AddonObjectItemHandle.BlueprintOnItemRemoved");

	UAddonObjectItemHandle_BlueprintOnItemRemoved_Params params;
	params.ItemID = ItemID;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function Addon.AddonObjectItemHandle.BlueprintOnInstigateAnyDamage
// (Event, Protected, BlueprintEvent)
// Parameters:
// class AActor*                  Victim                         (Parm, ZeroConstructor, IsPlainOldData)
// float                          Damage                         (Parm, ZeroConstructor, IsPlainOldData)
// class UDamageType*             DamageTypeCDO                  (ConstParm, Parm, ZeroConstructor, IsPlainOldData)
// class AActor*                  DamageCauser                   (Parm, ZeroConstructor, IsPlainOldData)
// unsigned char                  DamageTypeID                   (Parm, ZeroConstructor, IsPlainOldData)
// EDamageModifyPhase             Phase                          (Parm, ZeroConstructor, IsPlainOldData)
// float                          ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

float UAddonObjectItemHandle::BlueprintOnInstigateAnyDamage(class AActor* Victim, float Damage, class UDamageType* DamageTypeCDO, class AActor* DamageCauser, unsigned char DamageTypeID, EDamageModifyPhase Phase)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Addon.AddonObjectItemHandle.BlueprintOnInstigateAnyDamage");

	UAddonObjectItemHandle_BlueprintOnInstigateAnyDamage_Params params;
	params.Victim = Victim;
	params.Damage = Damage;
	params.DamageTypeCDO = DamageTypeCDO;
	params.DamageCauser = DamageCauser;
	params.DamageTypeID = DamageTypeID;
	params.Phase = Phase;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function Addon.AddonObjectItemHandle.BlueprintOnAdded
// (Event, Protected, BlueprintEvent)

void UAddonObjectItemHandle::BlueprintOnAdded()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Addon.AddonObjectItemHandle.BlueprintOnAdded");

	UAddonObjectItemHandle_BlueprintOnAdded_Params params;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function Addon.AddonsManagerComponent.SetAddonTickInterval
// (Final, Native, Public, BlueprintCallable)
// Parameters:
// int                            AddonID                        (Parm, ZeroConstructor, IsPlainOldData)
// float                          NewInterval                    (Parm, ZeroConstructor, IsPlainOldData)

void UAddonsManagerComponent::SetAddonTickInterval(int AddonID, float NewInterval)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Addon.AddonsManagerComponent.SetAddonTickInterval");

	UAddonsManagerComponent_SetAddonTickInterval_Params params;
	params.AddonID = AddonID;
	params.NewInterval = NewInterval;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function Addon.AddonsManagerComponent.SetAddonTickEnabled
// (Final, Native, Public, BlueprintCallable)
// Parameters:
// int                            AddonID                        (Parm, ZeroConstructor, IsPlainOldData)
// bool                           bNewEnabled                    (Parm, ZeroConstructor, IsPlainOldData)

void UAddonsManagerComponent::SetAddonTickEnabled(int AddonID, bool bNewEnabled)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Addon.AddonsManagerComponent.SetAddonTickEnabled");

	UAddonsManagerComponent_SetAddonTickEnabled_Params params;
	params.AddonID = AddonID;
	params.bNewEnabled = bNewEnabled;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function Addon.AddonsManagerComponent.RemoveAllAddons
// (Final, BlueprintAuthorityOnly, Native, Public, BlueprintCallable)

void UAddonsManagerComponent::RemoveAllAddons()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Addon.AddonsManagerComponent.RemoveAllAddons");

	UAddonsManagerComponent_RemoveAllAddons_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function Addon.AddonsManagerComponent.RemoveAddon
// (Final, BlueprintAuthorityOnly, Native, Public, BlueprintCallable)
// Parameters:
// int                            AddonID                        (Parm, ZeroConstructor, IsPlainOldData)

void UAddonsManagerComponent::RemoveAddon(int AddonID)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Addon.AddonsManagerComponent.RemoveAddon");

	UAddonsManagerComponent_RemoveAddon_Params params;
	params.AddonID = AddonID;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function Addon.AddonsManagerComponent.OnTakeAnyDamage
// (Final, BlueprintAuthorityOnly, Native, Public, BlueprintCallable)
// Parameters:
// class AActor*                  Victim                         (Parm, ZeroConstructor, IsPlainOldData)
// float                          Damage                         (Parm, ZeroConstructor, IsPlainOldData)
// class UDamageType*             DamageTypeCDO                  (ConstParm, Parm, ZeroConstructor, IsPlainOldData)
// class AActor*                  DamageCauser                   (Parm, ZeroConstructor, IsPlainOldData)
// unsigned char                  DamageTypeID                   (Parm, ZeroConstructor, IsPlainOldData)
// EDamageModifyPhase             Phase                          (Parm, ZeroConstructor, IsPlainOldData)
// float                          ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

float UAddonsManagerComponent::OnTakeAnyDamage(class AActor* Victim, float Damage, class UDamageType* DamageTypeCDO, class AActor* DamageCauser, unsigned char DamageTypeID, EDamageModifyPhase Phase)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Addon.AddonsManagerComponent.OnTakeAnyDamage");

	UAddonsManagerComponent_OnTakeAnyDamage_Params params;
	params.Victim = Victim;
	params.Damage = Damage;
	params.DamageTypeCDO = DamageTypeCDO;
	params.DamageCauser = DamageCauser;
	params.DamageTypeID = DamageTypeID;
	params.Phase = Phase;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function Addon.AddonsManagerComponent.OnRep_ReplicatedAddons
// (Final, Native, Protected)

void UAddonsManagerComponent::OnRep_ReplicatedAddons()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Addon.AddonsManagerComponent.OnRep_ReplicatedAddons");

	UAddonsManagerComponent_OnRep_ReplicatedAddons_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function Addon.AddonsManagerComponent.OnRep_AddonDebuggerInfo
// (Final, Native, Protected)

void UAddonsManagerComponent::OnRep_AddonDebuggerInfo()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Addon.AddonsManagerComponent.OnRep_AddonDebuggerInfo");

	UAddonsManagerComponent_OnRep_AddonDebuggerInfo_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function Addon.AddonsManagerComponent.OnPEAddonUnApply
// (Final, Native, Public)
// Parameters:
// int                            AddonID                        (Parm, ZeroConstructor, IsPlainOldData)
// class UPEAddonPassiveSkill*    AddonPassiveSkill              (ConstParm, Parm, ZeroConstructor, IsPlainOldData)

void UAddonsManagerComponent::OnPEAddonUnApply(int AddonID, class UPEAddonPassiveSkill* AddonPassiveSkill)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Addon.AddonsManagerComponent.OnPEAddonUnApply");

	UAddonsManagerComponent_OnPEAddonUnApply_Params params;
	params.AddonID = AddonID;
	params.AddonPassiveSkill = AddonPassiveSkill;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function Addon.AddonsManagerComponent.OnPawnStateLeft
// (Final, Native, Protected)
// Parameters:
// EPawnState                     State                          (Parm, ZeroConstructor, IsPlainOldData)

void UAddonsManagerComponent::OnPawnStateLeft(EPawnState State)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Addon.AddonsManagerComponent.OnPawnStateLeft");

	UAddonsManagerComponent_OnPawnStateLeft_Params params;
	params.State = State;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function Addon.AddonsManagerComponent.OnPawnStateInterrupted
// (Final, Native, Protected)
// Parameters:
// EPawnState                     State                          (Parm, ZeroConstructor, IsPlainOldData)
// EPawnState                     InteruptedBy                   (Parm, ZeroConstructor, IsPlainOldData)

void UAddonsManagerComponent::OnPawnStateInterrupted(EPawnState State, EPawnState InteruptedBy)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Addon.AddonsManagerComponent.OnPawnStateInterrupted");

	UAddonsManagerComponent_OnPawnStateInterrupted_Params params;
	params.State = State;
	params.InteruptedBy = InteruptedBy;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function Addon.AddonsManagerComponent.OnPawnStateEntered
// (Final, Native, Protected)
// Parameters:
// EPawnState                     State                          (Parm, ZeroConstructor, IsPlainOldData)

void UAddonsManagerComponent::OnPawnStateEntered(EPawnState State)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Addon.AddonsManagerComponent.OnPawnStateEntered");

	UAddonsManagerComponent_OnPawnStateEntered_Params params;
	params.State = State;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function Addon.AddonsManagerComponent.OnPawnRevived
// (Final, Native, Protected)

void UAddonsManagerComponent::OnPawnRevived()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Addon.AddonsManagerComponent.OnPawnRevived");

	UAddonsManagerComponent_OnPawnRevived_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function Addon.AddonsManagerComponent.OnPawnHealthStatusChanged
// (Final, Native, Protected)
// Parameters:
// TEnumAsByte<ECharacterHealthStatus> Prev                           (Parm, ZeroConstructor, IsPlainOldData)
// TEnumAsByte<ECharacterHealthStatus> New                            (Parm, ZeroConstructor, IsPlainOldData)

void UAddonsManagerComponent::OnPawnHealthStatusChanged(TEnumAsByte<ECharacterHealthStatus> Prev, TEnumAsByte<ECharacterHealthStatus> New)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Addon.AddonsManagerComponent.OnPawnHealthStatusChanged");

	UAddonsManagerComponent_OnPawnHealthStatusChanged_Params params;
	params.Prev = Prev;
	params.New = New;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function Addon.AddonsManagerComponent.OnPawnDead
// (Final, Native, Protected, HasOutParms, HasDefaults)
// Parameters:
// class ASTExtraCharacter*       DeadCharacter                  (Parm, ZeroConstructor, IsPlainOldData)
// class AController*             Killer                         (Parm, ZeroConstructor, IsPlainOldData)
// class AActor*                  DamageCauser                   (Parm, ZeroConstructor, IsPlainOldData)
// struct FHitResult              KillingHitInfo                 (ConstParm, Parm, OutParm, ReferenceParm, IsPlainOldData)
// struct FVector                 KillingHitImpulseDir           (Parm, IsPlainOldData)
// int                            KillingHitDamageTypeID         (Parm, ZeroConstructor, IsPlainOldData)
// class USTExtraDamageType*      DamageTypeClass                (ConstParm, Parm, ZeroConstructor, IsPlainOldData)
// bool                           IsHeadShotDamage               (Parm, ZeroConstructor, IsPlainOldData)

void UAddonsManagerComponent::OnPawnDead(class ASTExtraCharacter* DeadCharacter, class AController* Killer, class AActor* DamageCauser, const struct FHitResult& KillingHitInfo, const struct FVector& KillingHitImpulseDir, int KillingHitDamageTypeID, class USTExtraDamageType* DamageTypeClass, bool IsHeadShotDamage)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Addon.AddonsManagerComponent.OnPawnDead");

	UAddonsManagerComponent_OnPawnDead_Params params;
	params.DeadCharacter = DeadCharacter;
	params.Killer = Killer;
	params.DamageCauser = DamageCauser;
	params.KillingHitInfo = KillingHitInfo;
	params.KillingHitImpulseDir = KillingHitImpulseDir;
	params.KillingHitDamageTypeID = KillingHitDamageTypeID;
	params.DamageTypeClass = DamageTypeClass;
	params.IsHeadShotDamage = IsHeadShotDamage;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function Addon.AddonsManagerComponent.OnInstigateAnyDamage
// (Final, BlueprintAuthorityOnly, Native, Public, BlueprintCallable)
// Parameters:
// class AActor*                  Victim                         (Parm, ZeroConstructor, IsPlainOldData)
// float                          Damage                         (Parm, ZeroConstructor, IsPlainOldData)
// class UDamageType*             DamageTypeCDO                  (ConstParm, Parm, ZeroConstructor, IsPlainOldData)
// class AActor*                  DamageCauser                   (Parm, ZeroConstructor, IsPlainOldData)
// unsigned char                  DamageTypeID                   (Parm, ZeroConstructor, IsPlainOldData)
// EDamageModifyPhase             Phase                          (Parm, ZeroConstructor, IsPlainOldData)
// float                          ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

float UAddonsManagerComponent::OnInstigateAnyDamage(class AActor* Victim, float Damage, class UDamageType* DamageTypeCDO, class AActor* DamageCauser, unsigned char DamageTypeID, EDamageModifyPhase Phase)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Addon.AddonsManagerComponent.OnInstigateAnyDamage");

	UAddonsManagerComponent_OnInstigateAnyDamage_Params params;
	params.Victim = Victim;
	params.Damage = Damage;
	params.DamageTypeCDO = DamageTypeCDO;
	params.DamageCauser = DamageCauser;
	params.DamageTypeID = DamageTypeID;
	params.Phase = Phase;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function Addon.AddonsManagerComponent.OnControllerUnPossessedPawn
// (Final, Native, Protected)
// Parameters:
// class APawn*                   Pawn                           (Parm, ZeroConstructor, IsPlainOldData)

void UAddonsManagerComponent::OnControllerUnPossessedPawn(class APawn* Pawn)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Addon.AddonsManagerComponent.OnControllerUnPossessedPawn");

	UAddonsManagerComponent_OnControllerUnPossessedPawn_Params params;
	params.Pawn = Pawn;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function Addon.AddonsManagerComponent.OnControllerPossessedPawn
// (Final, Native, Protected)
// Parameters:
// class APawn*                   Pawn                           (Parm, ZeroConstructor, IsPlainOldData)

void UAddonsManagerComponent::OnControllerPossessedPawn(class APawn* Pawn)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Addon.AddonsManagerComponent.OnControllerPossessedPawn");

	UAddonsManagerComponent_OnControllerPossessedPawn_Params params;
	params.Pawn = Pawn;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function Addon.AddonsManagerComponent.OnCharacterDead
// (Final, Native, Protected)
// Parameters:
// class ASTExtraBaseCharacter*   DeadCharacter                  (Parm, ZeroConstructor, IsPlainOldData)

void UAddonsManagerComponent::OnCharacterDead(class ASTExtraBaseCharacter* DeadCharacter)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Addon.AddonsManagerComponent.OnCharacterDead");

	UAddonsManagerComponent_OnCharacterDead_Params params;
	params.DeadCharacter = DeadCharacter;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function Addon.AddonsManagerComponent.HasAddon
// (Final, Native, Public, BlueprintCallable, BlueprintPure, Const)
// Parameters:
// int                            AddonID                        (Parm, ZeroConstructor, IsPlainOldData)
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool UAddonsManagerComponent::HasAddon(int AddonID)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Addon.AddonsManagerComponent.HasAddon");

	UAddonsManagerComponent_HasAddon_Params params;
	params.AddonID = AddonID;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function Addon.AddonsManagerComponent.GM_AddAddonWithContext
// (Net, NetReliable, Native, Event, Public, NetServer, NetValidate)
// Parameters:
// struct FGMReqAddAddonContext   AddonContext                   (ConstParm, Parm, ReferenceParm)

void UAddonsManagerComponent::GM_AddAddonWithContext(const struct FGMReqAddAddonContext& AddonContext)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Addon.AddonsManagerComponent.GM_AddAddonWithContext");

	UAddonsManagerComponent_GM_AddAddonWithContext_Params params;
	params.AddonContext = AddonContext;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function Addon.AddonsManagerComponent.GetPlayerController
// (Final, Native, Public, BlueprintCallable, BlueprintPure, Const)
// Parameters:
// class ASTExtraPlayerController* ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

class ASTExtraPlayerController* UAddonsManagerComponent::GetPlayerController()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Addon.AddonsManagerComponent.GetPlayerController");

	UAddonsManagerComponent_GetPlayerController_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function Addon.AddonsManagerComponent.GetPlayerCharacter
// (Final, Native, Public, BlueprintCallable, BlueprintPure, Const)
// Parameters:
// class ASTExtraPlayerCharacter* ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

class ASTExtraPlayerCharacter* UAddonsManagerComponent::GetPlayerCharacter()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Addon.AddonsManagerComponent.GetPlayerCharacter");

	UAddonsManagerComponent_GetPlayerCharacter_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function Addon.AddonsManagerComponent.GetPawn
// (Final, Native, Public, BlueprintCallable, BlueprintPure, Const)
// Parameters:
// class APawn*                   ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

class APawn* UAddonsManagerComponent::GetPawn()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Addon.AddonsManagerComponent.GetPawn");

	UAddonsManagerComponent_GetPawn_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function Addon.AddonsManagerComponent.GetItemContainerInterface
// (Final, Native, Public, BlueprintCallable, BlueprintPure, Const)
// Parameters:
// TScriptInterface<class UItemContainerInterface> ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

TScriptInterface<class UItemContainerInterface> UAddonsManagerComponent::GetItemContainerInterface()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Addon.AddonsManagerComponent.GetItemContainerInterface");

	UAddonsManagerComponent_GetItemContainerInterface_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function Addon.AddonsManagerComponent.GetExtraCharacter
// (Final, Native, Public, BlueprintCallable, BlueprintPure, Const)
// Parameters:
// class ASTExtraCharacter*       ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

class ASTExtraCharacter* UAddonsManagerComponent::GetExtraCharacter()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Addon.AddonsManagerComponent.GetExtraCharacter");

	UAddonsManagerComponent_GetExtraCharacter_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function Addon.AddonsManagerComponent.GetController
// (Final, Native, Public, BlueprintCallable, BlueprintPure, Const)
// Parameters:
// class AController*             ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

class AController* UAddonsManagerComponent::GetController()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Addon.AddonsManagerComponent.GetController");

	UAddonsManagerComponent_GetController_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function Addon.AddonsManagerComponent.GetCharacter
// (Final, Native, Public, BlueprintCallable, BlueprintPure, Const)
// Parameters:
// class ACharacter*              ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

class ACharacter* UAddonsManagerComponent::GetCharacter()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Addon.AddonsManagerComponent.GetCharacter");

	UAddonsManagerComponent_GetCharacter_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function Addon.AddonsManagerComponent.GetBaseCharacter
// (Final, Native, Public, BlueprintCallable, BlueprintPure, Const)
// Parameters:
// class ASTExtraBaseCharacter*   ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

class ASTExtraBaseCharacter* UAddonsManagerComponent::GetBaseCharacter()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Addon.AddonsManagerComponent.GetBaseCharacter");

	UAddonsManagerComponent_GetBaseCharacter_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function Addon.AddonsManagerComponent.GetAllAddonObjects
// (Final, Native, Public, HasOutParms, BlueprintCallable, BlueprintPure, Const)
// Parameters:
// TArray<class UObject*>         AddonObjects                   (Parm, OutParm, ZeroConstructor)

void UAddonsManagerComponent::GetAllAddonObjects(TArray<class UObject*>* AddonObjects)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Addon.AddonsManagerComponent.GetAllAddonObjects");

	UAddonsManagerComponent_GetAllAddonObjects_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	if (AddonObjects != nullptr)
		*AddonObjects = params.AddonObjects;
}


// Function Addon.AddonsManagerComponent.GetAIController
// (Final, Native, Public, BlueprintCallable, BlueprintPure, Const)
// Parameters:
// class AAIController*           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

class AAIController* UAddonsManagerComponent::GetAIController()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Addon.AddonsManagerComponent.GetAIController");

	UAddonsManagerComponent_GetAIController_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function Addon.AddonsManagerComponent.GetAddonOwnerDebugName
// (Final, Native, Public, BlueprintCallable, BlueprintPure, Const)
// Parameters:
// struct FString                 ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm)

struct FString UAddonsManagerComponent::GetAddonOwnerDebugName()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Addon.AddonsManagerComponent.GetAddonOwnerDebugName");

	UAddonsManagerComponent_GetAddonOwnerDebugName_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function Addon.AddonsManagerComponent.CustomHandleCharaterDeath_BP
// (Event, Public, BlueprintEvent)

void UAddonsManagerComponent::CustomHandleCharaterDeath_BP()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Addon.AddonsManagerComponent.CustomHandleCharaterDeath_BP");

	UAddonsManagerComponent_CustomHandleCharaterDeath_BP_Params params;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function Addon.AddonsManagerComponent.AddAddonWithContext
// (Final, BlueprintAuthorityOnly, Native, Public, HasOutParms, BlueprintCallable)
// Parameters:
// struct FReqAddAddonContext     AddAddonContext                (ConstParm, Parm, OutParm, ReferenceParm)

void UAddonsManagerComponent::AddAddonWithContext(const struct FReqAddAddonContext& AddAddonContext)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Addon.AddonsManagerComponent.AddAddonWithContext");

	UAddonsManagerComponent_AddAddonWithContext_Params params;
	params.AddAddonContext = AddAddonContext;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function Addon.AddonsManagerComponent.AddAddon
// (Final, BlueprintAuthorityOnly, Native, Public, BlueprintCallable)
// Parameters:
// int                            AddonID                        (Parm, ZeroConstructor, IsPlainOldData)

void UAddonsManagerComponent::AddAddon(int AddonID)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Addon.AddonsManagerComponent.AddAddon");

	UAddonsManagerComponent_AddAddon_Params params;
	params.AddonID = AddonID;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function Addon.PEAddonPassiveSkill.InitAddonCustomParamGetter
// (Final, Native, Public, BlueprintCallable)

void UPEAddonPassiveSkill::InitAddonCustomParamGetter()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Addon.PEAddonPassiveSkill.InitAddonCustomParamGetter");

	UPEAddonPassiveSkill_InitAddonCustomParamGetter_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function Addon.PEAddonPassiveSkill.GetCustomParamGetterValue
// (Final, Native, Public, HasOutParms, BlueprintCallable, BlueprintPure, Const)
// Parameters:
// struct FFloatGetter            InFloatGetter                  (ConstParm, Parm, OutParm, ReferenceParm)
// float                          ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

float UPEAddonPassiveSkill::GetCustomParamGetterValue(const struct FFloatGetter& InFloatGetter)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Addon.PEAddonPassiveSkill.GetCustomParamGetterValue");

	UPEAddonPassiveSkill_GetCustomParamGetterValue_Params params;
	params.InFloatGetter = InFloatGetter;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function Addon.PEAddonPassiveSkill.GetCustomParamConfigValue
// (Native, Event, Public, BlueprintEvent, Const)
// Parameters:
// EPEAddonCustomParamType        InParamKey                     (Parm, ZeroConstructor, IsPlainOldData)
// float                          ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

float UPEAddonPassiveSkill::GetCustomParamConfigValue(EPEAddonCustomParamType InParamKey)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Addon.PEAddonPassiveSkill.GetCustomParamConfigValue");

	UPEAddonPassiveSkill_GetCustomParamConfigValue_Params params;
	params.InParamKey = InParamKey;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function Addon.PEAddonPassiveSkill.GetAddonOwnerDebugName
// (Final, Native, Protected, BlueprintCallable, BlueprintPure, Const)
// Parameters:
// struct FString                 ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm)

struct FString UPEAddonPassiveSkill::GetAddonOwnerDebugName()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Addon.PEAddonPassiveSkill.GetAddonOwnerDebugName");

	UPEAddonPassiveSkill_GetAddonOwnerDebugName_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function Addon.PEAddonPassiveSkill.CheckCustomParamsConfigValid
// (Final, Native, Protected, HasOutParms)
// Parameters:
// class UStructProperty*         StructProperty                 (ConstParm, Parm, ZeroConstructor, IsPlainOldData)
// struct FFloatGetter            FloatGetter                    (ConstParm, Parm, OutParm, ReferenceParm)
// bool                           ShowLog                        (Parm, ZeroConstructor, IsPlainOldData)
// bool                           ShowTips                       (Parm, ZeroConstructor, IsPlainOldData)
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool UPEAddonPassiveSkill::CheckCustomParamsConfigValid(class UStructProperty* StructProperty, const struct FFloatGetter& FloatGetter, bool ShowLog, bool ShowTips)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Addon.PEAddonPassiveSkill.CheckCustomParamsConfigValid");

	UPEAddonPassiveSkill_CheckCustomParamsConfigValid_Params params;
	params.StructProperty = StructProperty;
	params.FloatGetter = FloatGetter;
	params.ShowLog = ShowLog;
	params.ShowTips = ShowTips;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function Addon.PEAddonPassiveSkill.BlueprintOnRemoved
// (Event, Protected, BlueprintEvent)

void UPEAddonPassiveSkill::BlueprintOnRemoved()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Addon.PEAddonPassiveSkill.BlueprintOnRemoved");

	UPEAddonPassiveSkill_BlueprintOnRemoved_Params params;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function Addon.PEAddonPassiveSkill.BlueprintOnPreAdd
// (Event, Protected, BlueprintEvent)

void UPEAddonPassiveSkill::BlueprintOnPreAdd()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Addon.PEAddonPassiveSkill.BlueprintOnPreAdd");

	UPEAddonPassiveSkill_BlueprintOnPreAdd_Params params;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function Addon.PEAddonPassiveSkill.BlueprintOnClientRemoved
// (Event, Protected, BlueprintEvent)

void UPEAddonPassiveSkill::BlueprintOnClientRemoved()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Addon.PEAddonPassiveSkill.BlueprintOnClientRemoved");

	UPEAddonPassiveSkill_BlueprintOnClientRemoved_Params params;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function Addon.PEAddonPassiveSkill.BlueprintOnClientAdded
// (Event, Protected, BlueprintEvent)

void UPEAddonPassiveSkill::BlueprintOnClientAdded()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Addon.PEAddonPassiveSkill.BlueprintOnClientAdded");

	UPEAddonPassiveSkill_BlueprintOnClientAdded_Params params;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function Addon.PEAddonPassiveSkill.BlueprintOnAdded
// (Event, Protected, BlueprintEvent)

void UPEAddonPassiveSkill::BlueprintOnAdded()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Addon.PEAddonPassiveSkill.BlueprintOnAdded");

	UPEAddonPassiveSkill_BlueprintOnAdded_Params params;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


}

