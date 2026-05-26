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

// Function UGCMobilePropertyCore.MetaDataAssetLoader.ShouldHandlePreEnter
// (Native, Event, Protected, HasOutParms, BlueprintEvent, Const)
// Parameters:
// struct FString                 InMapName                      (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm)
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool UMetaDataAssetLoader::ShouldHandlePreEnter(const struct FString& InMapName)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function UGCMobilePropertyCore.MetaDataAssetLoader.ShouldHandlePreEnter");

	UMetaDataAssetLoader_ShouldHandlePreEnter_Params params;
	params.InMapName = InMapName;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function UGCMobilePropertyCore.MetaDataAssetLoader.OnPreLeaveFightingMap
// (Native, Event, Protected, HasOutParms, BlueprintEvent)
// Parameters:
// struct FString                 InMapName                      (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm)

void UMetaDataAssetLoader::OnPreLeaveFightingMap(const struct FString& InMapName)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function UGCMobilePropertyCore.MetaDataAssetLoader.OnPreLeaveFightingMap");

	UMetaDataAssetLoader_OnPreLeaveFightingMap_Params params;
	params.InMapName = InMapName;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function UGCMobilePropertyCore.MetaDataAssetLoader.OnPreEnterFightingMap
// (Native, Event, Protected, HasOutParms, BlueprintEvent)
// Parameters:
// struct FString                 InMapName                      (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm)

void UMetaDataAssetLoader::OnPreEnterFightingMap(const struct FString& InMapName)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function UGCMobilePropertyCore.MetaDataAssetLoader.OnPreEnterFightingMap");

	UMetaDataAssetLoader_OnPreEnterFightingMap_Params params;
	params.InMapName = InMapName;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function UGCMobilePropertyCore.MetaDataAssetLoader.GetInstance
// (Final, Native, Static, Public, BlueprintCallable, BlueprintPure)
// Parameters:
// class UMetaDataAssetLoader*    ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

class UMetaDataAssetLoader* UMetaDataAssetLoader::GetInstance()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function UGCMobilePropertyCore.MetaDataAssetLoader.GetInstance");

	UMetaDataAssetLoader_GetInstance_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function UGCMobilePropertyCore.UGCMobileMetaDataAssetLoader.SetPropertyCache
// (Final, Native, Public, BlueprintCallable)
// Parameters:
// struct FUGCMobileBPPropertyCache InPropertyCache                (Parm)

void UUGCMobileMetaDataAssetLoader::SetPropertyCache(const struct FUGCMobileBPPropertyCache& InPropertyCache)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function UGCMobilePropertyCore.UGCMobileMetaDataAssetLoader.SetPropertyCache");

	UUGCMobileMetaDataAssetLoader_SetPropertyCache_Params params;
	params.InPropertyCache = InPropertyCache;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function UGCMobilePropertyCore.UGCMobileMetaDataAssetLoader.GetPropertyCache
// (Final, Native, Public, BlueprintCallable, BlueprintPure, Const)
// Parameters:
// struct FUGCMobileBPPropertyCache ReturnValue                    (Parm, OutParm, ReturnParm)

struct FUGCMobileBPPropertyCache UUGCMobileMetaDataAssetLoader::GetPropertyCache()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function UGCMobilePropertyCore.UGCMobileMetaDataAssetLoader.GetPropertyCache");

	UUGCMobileMetaDataAssetLoader_GetPropertyCache_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function UGCMobilePropertyCore.UGCMobilePropertyCacheFunctionLibrary.FindAndCacheScriptStructProperties
// (Final, Native, Static, Public, HasOutParms, BlueprintCallable)
// Parameters:
// struct FUGCMobileBPPropertyCache PropertyCache                  (Parm, OutParm, ReferenceParm)
// class UScriptStruct*           ScriptStruct                   (Parm, ZeroConstructor, IsPlainOldData)
// bool                           bIncludeSuperStruct            (Parm, ZeroConstructor, IsPlainOldData)
// TArray<class UProperty*>       ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm)

TArray<class UProperty*> UUGCMobilePropertyCacheFunctionLibrary::FindAndCacheScriptStructProperties(class UScriptStruct* ScriptStruct, bool bIncludeSuperStruct, struct FUGCMobileBPPropertyCache* PropertyCache)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function UGCMobilePropertyCore.UGCMobilePropertyCacheFunctionLibrary.FindAndCacheScriptStructProperties");

	UUGCMobilePropertyCacheFunctionLibrary_FindAndCacheScriptStructProperties_Params params;
	params.ScriptStruct = ScriptStruct;
	params.bIncludeSuperStruct = bIncludeSuperStruct;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	if (PropertyCache != nullptr)
		*PropertyCache = params.PropertyCache;

	return params.ReturnValue;
}


// Function UGCMobilePropertyCore.UGCMobilePropertyCacheFunctionLibrary.FindAndCacheClassProperties
// (Final, Native, Static, Public, HasOutParms, BlueprintCallable)
// Parameters:
// struct FUGCMobileBPPropertyCache PropertyCache                  (Parm, OutParm, ReferenceParm)
// class UClass*                  Class                          (Parm, ZeroConstructor, IsPlainOldData)
// bool                           bIncludeSuperStruct            (Parm, ZeroConstructor, IsPlainOldData)
// TArray<class UProperty*>       ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm)

TArray<class UProperty*> UUGCMobilePropertyCacheFunctionLibrary::FindAndCacheClassProperties(class UClass* Class, bool bIncludeSuperStruct, struct FUGCMobileBPPropertyCache* PropertyCache)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function UGCMobilePropertyCore.UGCMobilePropertyCacheFunctionLibrary.FindAndCacheClassProperties");

	UUGCMobilePropertyCacheFunctionLibrary_FindAndCacheClassProperties_Params params;
	params.Class = Class;
	params.bIncludeSuperStruct = bIncludeSuperStruct;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	if (PropertyCache != nullptr)
		*PropertyCache = params.PropertyCache;

	return params.ReturnValue;
}


// Function UGCMobilePropertyCore.UGCMobilePropertyCacheFunctionLibrary.CreateMetaDataBasedPropertyCache
// (Final, Native, Static, Public, BlueprintCallable)
// Parameters:
// struct FName                   MetaDataKeyWord                (Parm, ZeroConstructor, IsPlainOldData)
// struct FUGCMobileBPPropertyCache ReturnValue                    (Parm, OutParm, ReturnParm)

struct FUGCMobileBPPropertyCache UUGCMobilePropertyCacheFunctionLibrary::CreateMetaDataBasedPropertyCache(const struct FName& MetaDataKeyWord)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function UGCMobilePropertyCore.UGCMobilePropertyCacheFunctionLibrary.CreateMetaDataBasedPropertyCache");

	UUGCMobilePropertyCacheFunctionLibrary_CreateMetaDataBasedPropertyCache_Params params;
	params.MetaDataKeyWord = MetaDataKeyWord;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function UGCMobilePropertyCore.UGCMobilePropertyCacheFunctionLibrary.ClearCache
// (Final, Native, Static, Public, HasOutParms, BlueprintCallable)
// Parameters:
// struct FUGCMobileBPPropertyCache PropertyCache                  (Parm, OutParm, ReferenceParm)

void UUGCMobilePropertyCacheFunctionLibrary::ClearCache(struct FUGCMobileBPPropertyCache* PropertyCache)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function UGCMobilePropertyCore.UGCMobilePropertyCacheFunctionLibrary.ClearCache");

	UUGCMobilePropertyCacheFunctionLibrary_ClearCache_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	if (PropertyCache != nullptr)
		*PropertyCache = params.PropertyCache;
}


// Function UGCMobilePropertyCore.UGCMobilePropertyHandleFunctionLibrary.UnbindChildrenChangedDelegate
// (Final, Native, Static, Public, HasOutParms, BlueprintCallable)
// Parameters:
// struct FUGCMobileBPPropertyHandle PropertyHandle                 (Parm, OutParm, ReferenceParm)

void UUGCMobilePropertyHandleFunctionLibrary::UnbindChildrenChangedDelegate(struct FUGCMobileBPPropertyHandle* PropertyHandle)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function UGCMobilePropertyCore.UGCMobilePropertyHandleFunctionLibrary.UnbindChildrenChangedDelegate");

	UUGCMobilePropertyHandleFunctionLibrary_UnbindChildrenChangedDelegate_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	if (PropertyHandle != nullptr)
		*PropertyHandle = params.PropertyHandle;
}


// Function UGCMobilePropertyCore.UGCMobilePropertyHandleFunctionLibrary.SetUInt8Value
// (Final, Native, Static, Public, HasOutParms, BlueprintCallable)
// Parameters:
// struct FUGCMobileBPPropertyHandle PropertyHandle                 (Parm, OutParm, ReferenceParm)
// unsigned char                  InValue                        (Parm, ZeroConstructor, IsPlainOldData)
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool UUGCMobilePropertyHandleFunctionLibrary::SetUInt8Value(unsigned char InValue, struct FUGCMobileBPPropertyHandle* PropertyHandle)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function UGCMobilePropertyCore.UGCMobilePropertyHandleFunctionLibrary.SetUInt8Value");

	UUGCMobilePropertyHandleFunctionLibrary_SetUInt8Value_Params params;
	params.InValue = InValue;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	if (PropertyHandle != nullptr)
		*PropertyHandle = params.PropertyHandle;

	return params.ReturnValue;
}


// Function UGCMobilePropertyCore.UGCMobilePropertyHandleFunctionLibrary.SetTextValue
// (Final, Native, Static, Public, HasOutParms, BlueprintCallable)
// Parameters:
// struct FUGCMobileBPPropertyHandle PropertyHandle                 (Parm, OutParm, ReferenceParm)
// struct FText                   InValue                        (ConstParm, Parm, OutParm, ReferenceParm)
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool UUGCMobilePropertyHandleFunctionLibrary::SetTextValue(const struct FText& InValue, struct FUGCMobileBPPropertyHandle* PropertyHandle)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function UGCMobilePropertyCore.UGCMobilePropertyHandleFunctionLibrary.SetTextValue");

	UUGCMobilePropertyHandleFunctionLibrary_SetTextValue_Params params;
	params.InValue = InValue;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	if (PropertyHandle != nullptr)
		*PropertyHandle = params.PropertyHandle;

	return params.ReturnValue;
}


// Function UGCMobilePropertyCore.UGCMobilePropertyHandleFunctionLibrary.SetStructValue
// (Final, Native, Static, Public, HasOutParms, BlueprintCallable)
// Parameters:
// struct FUGCMobileBPPropertyHandle PropertyHandle                 (ConstParm, Parm, OutParm, ReferenceParm)
// int                            InValue                        (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm, IsPlainOldData)
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool UUGCMobilePropertyHandleFunctionLibrary::SetStructValue(const struct FUGCMobileBPPropertyHandle& PropertyHandle, int InValue)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function UGCMobilePropertyCore.UGCMobilePropertyHandleFunctionLibrary.SetStructValue");

	UUGCMobilePropertyHandleFunctionLibrary_SetStructValue_Params params;
	params.PropertyHandle = PropertyHandle;
	params.InValue = InValue;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function UGCMobilePropertyCore.UGCMobilePropertyHandleFunctionLibrary.SetStringValue
// (Final, Native, Static, Public, HasOutParms, BlueprintCallable)
// Parameters:
// struct FUGCMobileBPPropertyHandle PropertyHandle                 (Parm, OutParm, ReferenceParm)
// struct FString                 InValue                        (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm)
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool UUGCMobilePropertyHandleFunctionLibrary::SetStringValue(const struct FString& InValue, struct FUGCMobileBPPropertyHandle* PropertyHandle)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function UGCMobilePropertyCore.UGCMobilePropertyHandleFunctionLibrary.SetStringValue");

	UUGCMobilePropertyHandleFunctionLibrary_SetStringValue_Params params;
	params.InValue = InValue;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	if (PropertyHandle != nullptr)
		*PropertyHandle = params.PropertyHandle;

	return params.ReturnValue;
}


// Function UGCMobilePropertyCore.UGCMobilePropertyHandleFunctionLibrary.SetSoftObjectValue
// (Final, Native, Static, Public, HasOutParms, BlueprintCallable)
// Parameters:
// struct FUGCMobileBPPropertyHandle PropertyHandle                 (Parm, OutParm, ReferenceParm)
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool UUGCMobilePropertyHandleFunctionLibrary::SetSoftObjectValue(struct FUGCMobileBPPropertyHandle* PropertyHandle)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function UGCMobilePropertyCore.UGCMobilePropertyHandleFunctionLibrary.SetSoftObjectValue");

	UUGCMobilePropertyHandleFunctionLibrary_SetSoftObjectValue_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	if (PropertyHandle != nullptr)
		*PropertyHandle = params.PropertyHandle;

	return params.ReturnValue;
}


// Function UGCMobilePropertyCore.UGCMobilePropertyHandleFunctionLibrary.SetSoftClassValue
// (Final, Native, Static, Public, HasOutParms, BlueprintCallable)
// Parameters:
// struct FUGCMobileBPPropertyHandle PropertyHandle                 (Parm, OutParm, ReferenceParm)
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool UUGCMobilePropertyHandleFunctionLibrary::SetSoftClassValue(struct FUGCMobileBPPropertyHandle* PropertyHandle)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function UGCMobilePropertyCore.UGCMobilePropertyHandleFunctionLibrary.SetSoftClassValue");

	UUGCMobilePropertyHandleFunctionLibrary_SetSoftClassValue_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	if (PropertyHandle != nullptr)
		*PropertyHandle = params.PropertyHandle;

	return params.ReturnValue;
}


// Function UGCMobilePropertyCore.UGCMobilePropertyHandleFunctionLibrary.SetObjectValue
// (Final, Native, Static, Public, HasOutParms, BlueprintCallable)
// Parameters:
// struct FUGCMobileBPPropertyHandle PropertyHandle                 (Parm, OutParm, ReferenceParm)
// class UObject*                 InValue                        (Parm, ZeroConstructor, IsPlainOldData)
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool UUGCMobilePropertyHandleFunctionLibrary::SetObjectValue(class UObject* InValue, struct FUGCMobileBPPropertyHandle* PropertyHandle)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function UGCMobilePropertyCore.UGCMobilePropertyHandleFunctionLibrary.SetObjectValue");

	UUGCMobilePropertyHandleFunctionLibrary_SetObjectValue_Params params;
	params.InValue = InValue;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	if (PropertyHandle != nullptr)
		*PropertyHandle = params.PropertyHandle;

	return params.ReturnValue;
}


// Function UGCMobilePropertyCore.UGCMobilePropertyHandleFunctionLibrary.SetNameValue
// (Final, Native, Static, Public, HasOutParms, BlueprintCallable)
// Parameters:
// struct FUGCMobileBPPropertyHandle PropertyHandle                 (Parm, OutParm, ReferenceParm)
// struct FName                   InValue                        (Parm, ZeroConstructor, IsPlainOldData)
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool UUGCMobilePropertyHandleFunctionLibrary::SetNameValue(const struct FName& InValue, struct FUGCMobileBPPropertyHandle* PropertyHandle)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function UGCMobilePropertyCore.UGCMobilePropertyHandleFunctionLibrary.SetNameValue");

	UUGCMobilePropertyHandleFunctionLibrary_SetNameValue_Params params;
	params.InValue = InValue;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	if (PropertyHandle != nullptr)
		*PropertyHandle = params.PropertyHandle;

	return params.ReturnValue;
}


// Function UGCMobilePropertyCore.UGCMobilePropertyHandleFunctionLibrary.SetInt64Value
// (Final, Native, Static, Public, HasOutParms, BlueprintCallable)
// Parameters:
// struct FUGCMobileBPPropertyHandle PropertyHandle                 (Parm, OutParm, ReferenceParm)
// int64_t                        InValue                        (Parm, ZeroConstructor, IsPlainOldData)
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool UUGCMobilePropertyHandleFunctionLibrary::SetInt64Value(int64_t InValue, struct FUGCMobileBPPropertyHandle* PropertyHandle)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function UGCMobilePropertyCore.UGCMobilePropertyHandleFunctionLibrary.SetInt64Value");

	UUGCMobilePropertyHandleFunctionLibrary_SetInt64Value_Params params;
	params.InValue = InValue;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	if (PropertyHandle != nullptr)
		*PropertyHandle = params.PropertyHandle;

	return params.ReturnValue;
}


// Function UGCMobilePropertyCore.UGCMobilePropertyHandleFunctionLibrary.SetInt32Value
// (Final, Native, Static, Public, HasOutParms, BlueprintCallable)
// Parameters:
// struct FUGCMobileBPPropertyHandle PropertyHandle                 (Parm, OutParm, ReferenceParm)
// int                            InValue                        (Parm, ZeroConstructor, IsPlainOldData)
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool UUGCMobilePropertyHandleFunctionLibrary::SetInt32Value(int InValue, struct FUGCMobileBPPropertyHandle* PropertyHandle)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function UGCMobilePropertyCore.UGCMobilePropertyHandleFunctionLibrary.SetInt32Value");

	UUGCMobilePropertyHandleFunctionLibrary_SetInt32Value_Params params;
	params.InValue = InValue;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	if (PropertyHandle != nullptr)
		*PropertyHandle = params.PropertyHandle;

	return params.ReturnValue;
}


// Function UGCMobilePropertyCore.UGCMobilePropertyHandleFunctionLibrary.SetFloatValue
// (Final, Native, Static, Public, HasOutParms, BlueprintCallable)
// Parameters:
// struct FUGCMobileBPPropertyHandle PropertyHandle                 (Parm, OutParm, ReferenceParm)
// float                          InValue                        (Parm, ZeroConstructor, IsPlainOldData)
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool UUGCMobilePropertyHandleFunctionLibrary::SetFloatValue(float InValue, struct FUGCMobileBPPropertyHandle* PropertyHandle)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function UGCMobilePropertyCore.UGCMobilePropertyHandleFunctionLibrary.SetFloatValue");

	UUGCMobilePropertyHandleFunctionLibrary_SetFloatValue_Params params;
	params.InValue = InValue;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	if (PropertyHandle != nullptr)
		*PropertyHandle = params.PropertyHandle;

	return params.ReturnValue;
}


// Function UGCMobilePropertyCore.UGCMobilePropertyHandleFunctionLibrary.SetClassValue
// (Final, Native, Static, Public, HasOutParms, BlueprintCallable)
// Parameters:
// struct FUGCMobileBPPropertyHandle PropertyHandle                 (Parm, OutParm, ReferenceParm)
// class UClass*                  InValue                        (Parm, ZeroConstructor, IsPlainOldData)
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool UUGCMobilePropertyHandleFunctionLibrary::SetClassValue(class UClass* InValue, struct FUGCMobileBPPropertyHandle* PropertyHandle)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function UGCMobilePropertyCore.UGCMobilePropertyHandleFunctionLibrary.SetClassValue");

	UUGCMobilePropertyHandleFunctionLibrary_SetClassValue_Params params;
	params.InValue = InValue;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	if (PropertyHandle != nullptr)
		*PropertyHandle = params.PropertyHandle;

	return params.ReturnValue;
}


// Function UGCMobilePropertyCore.UGCMobilePropertyHandleFunctionLibrary.SetBoolValue
// (Final, Native, Static, Public, HasOutParms, BlueprintCallable)
// Parameters:
// struct FUGCMobileBPPropertyHandle PropertyHandle                 (Parm, OutParm, ReferenceParm)
// bool                           InValue                        (Parm, ZeroConstructor, IsPlainOldData)
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool UUGCMobilePropertyHandleFunctionLibrary::SetBoolValue(bool InValue, struct FUGCMobileBPPropertyHandle* PropertyHandle)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function UGCMobilePropertyCore.UGCMobilePropertyHandleFunctionLibrary.SetBoolValue");

	UUGCMobilePropertyHandleFunctionLibrary_SetBoolValue_Params params;
	params.InValue = InValue;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	if (PropertyHandle != nullptr)
		*PropertyHandle = params.PropertyHandle;

	return params.ReturnValue;
}


// DelegateFunction UGCMobilePropertyCore.UGCMobilePropertyHandleFunctionLibrary.OnChildrenChangedDelegate__DelegateSignature
// (Public, Delegate)

void UUGCMobilePropertyHandleFunctionLibrary::OnChildrenChangedDelegate__DelegateSignature()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("DelegateFunction UGCMobilePropertyCore.UGCMobilePropertyHandleFunctionLibrary.OnChildrenChangedDelegate__DelegateSignature");

	UUGCMobilePropertyHandleFunctionLibrary_OnChildrenChangedDelegate__DelegateSignature_Params params;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function UGCMobilePropertyCore.UGCMobilePropertyHandleFunctionLibrary.IsValid
// (Final, Native, Static, Public, HasOutParms, BlueprintCallable, BlueprintPure)
// Parameters:
// struct FUGCMobileBPPropertyHandle PropertyHandle                 (ConstParm, Parm, OutParm, ReferenceParm)
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool UUGCMobilePropertyHandleFunctionLibrary::IsValid(const struct FUGCMobileBPPropertyHandle& PropertyHandle)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function UGCMobilePropertyCore.UGCMobilePropertyHandleFunctionLibrary.IsValid");

	UUGCMobilePropertyHandleFunctionLibrary_IsValid_Params params;
	params.PropertyHandle = PropertyHandle;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function UGCMobilePropertyCore.UGCMobilePropertyHandleFunctionLibrary.IsStaticArray
// (Final, Native, Static, Public, HasOutParms, BlueprintCallable, BlueprintPure)
// Parameters:
// struct FUGCMobileBPPropertyHandle PropertyHandle                 (ConstParm, Parm, OutParm, ReferenceParm)
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool UUGCMobilePropertyHandleFunctionLibrary::IsStaticArray(const struct FUGCMobileBPPropertyHandle& PropertyHandle)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function UGCMobilePropertyCore.UGCMobilePropertyHandleFunctionLibrary.IsStaticArray");

	UUGCMobilePropertyHandleFunctionLibrary_IsStaticArray_Params params;
	params.PropertyHandle = PropertyHandle;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function UGCMobilePropertyCore.UGCMobilePropertyHandleFunctionLibrary.IsRoot
// (Final, Native, Static, Public, HasOutParms, BlueprintCallable, BlueprintPure)
// Parameters:
// struct FUGCMobileBPPropertyHandle PropertyHandle                 (ConstParm, Parm, OutParm, ReferenceParm)
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool UUGCMobilePropertyHandleFunctionLibrary::IsRoot(const struct FUGCMobileBPPropertyHandle& PropertyHandle)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function UGCMobilePropertyCore.UGCMobilePropertyHandleFunctionLibrary.IsRoot");

	UUGCMobilePropertyHandleFunctionLibrary_IsRoot_Params params;
	params.PropertyHandle = PropertyHandle;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function UGCMobilePropertyCore.UGCMobilePropertyHandleFunctionLibrary.IsIntersectionPropertyHandle
// (Final, Native, Static, Public, HasOutParms, BlueprintCallable, BlueprintPure)
// Parameters:
// struct FUGCMobileBPPropertyHandle PropertyHandle                 (ConstParm, Parm, OutParm, ReferenceParm)
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool UUGCMobilePropertyHandleFunctionLibrary::IsIntersectionPropertyHandle(const struct FUGCMobileBPPropertyHandle& PropertyHandle)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function UGCMobilePropertyCore.UGCMobilePropertyHandleFunctionLibrary.IsIntersectionPropertyHandle");

	UUGCMobilePropertyHandleFunctionLibrary_IsIntersectionPropertyHandle_Params params;
	params.PropertyHandle = PropertyHandle;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function UGCMobilePropertyCore.UGCMobilePropertyHandleFunctionLibrary.IsDependencyPropertyHandle
// (Final, Native, Static, Public, HasOutParms, BlueprintCallable, BlueprintPure)
// Parameters:
// struct FUGCMobileBPPropertyHandle PropertyHandle                 (ConstParm, Parm, OutParm, ReferenceParm)
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool UUGCMobilePropertyHandleFunctionLibrary::IsDependencyPropertyHandle(const struct FUGCMobileBPPropertyHandle& PropertyHandle)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function UGCMobilePropertyCore.UGCMobilePropertyHandleFunctionLibrary.IsDependencyPropertyHandle");

	UUGCMobilePropertyHandleFunctionLibrary_IsDependencyPropertyHandle_Params params;
	params.PropertyHandle = PropertyHandle;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function UGCMobilePropertyCore.UGCMobilePropertyHandleFunctionLibrary.ImportText
// (Final, Native, Static, Public, HasOutParms, BlueprintCallable)
// Parameters:
// struct FUGCMobileBPPropertyHandle PropertyHandle                 (Parm, OutParm, ReferenceParm)
// struct FString                 InValue                        (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm)
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool UUGCMobilePropertyHandleFunctionLibrary::ImportText(const struct FString& InValue, struct FUGCMobileBPPropertyHandle* PropertyHandle)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function UGCMobilePropertyCore.UGCMobilePropertyHandleFunctionLibrary.ImportText");

	UUGCMobilePropertyHandleFunctionLibrary_ImportText_Params params;
	params.InValue = InValue;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	if (PropertyHandle != nullptr)
		*PropertyHandle = params.PropertyHandle;

	return params.ReturnValue;
}


// Function UGCMobilePropertyCore.UGCMobilePropertyHandleFunctionLibrary.GetUnstrippedPropertyName
// (Final, Native, Static, Public, HasOutParms, BlueprintCallable, BlueprintPure)
// Parameters:
// struct FUGCMobileBPPropertyHandle PropertyHandle                 (ConstParm, Parm, OutParm, ReferenceParm)
// struct FName                   ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

struct FName UUGCMobilePropertyHandleFunctionLibrary::GetUnstrippedPropertyName(const struct FUGCMobileBPPropertyHandle& PropertyHandle)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function UGCMobilePropertyCore.UGCMobilePropertyHandleFunctionLibrary.GetUnstrippedPropertyName");

	UUGCMobilePropertyHandleFunctionLibrary_GetUnstrippedPropertyName_Params params;
	params.PropertyHandle = PropertyHandle;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function UGCMobilePropertyCore.UGCMobilePropertyHandleFunctionLibrary.GetUInt8Value
// (Final, Native, Static, Public, HasOutParms, BlueprintCallable, BlueprintPure)
// Parameters:
// struct FUGCMobileBPPropertyHandle PropertyHandle                 (ConstParm, Parm, OutParm, ReferenceParm)
// unsigned char                  OutValue                       (Parm, OutParm, ZeroConstructor, IsPlainOldData)
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool UUGCMobilePropertyHandleFunctionLibrary::GetUInt8Value(const struct FUGCMobileBPPropertyHandle& PropertyHandle, unsigned char* OutValue)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function UGCMobilePropertyCore.UGCMobilePropertyHandleFunctionLibrary.GetUInt8Value");

	UUGCMobilePropertyHandleFunctionLibrary_GetUInt8Value_Params params;
	params.PropertyHandle = PropertyHandle;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	if (OutValue != nullptr)
		*OutValue = params.OutValue;

	return params.ReturnValue;
}


// Function UGCMobilePropertyCore.UGCMobilePropertyHandleFunctionLibrary.GetTextValue
// (Final, Native, Static, Public, HasOutParms, BlueprintCallable, BlueprintPure)
// Parameters:
// struct FUGCMobileBPPropertyHandle PropertyHandle                 (ConstParm, Parm, OutParm, ReferenceParm)
// struct FText                   OutValue                       (Parm, OutParm)
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool UUGCMobilePropertyHandleFunctionLibrary::GetTextValue(const struct FUGCMobileBPPropertyHandle& PropertyHandle, struct FText* OutValue)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function UGCMobilePropertyCore.UGCMobilePropertyHandleFunctionLibrary.GetTextValue");

	UUGCMobilePropertyHandleFunctionLibrary_GetTextValue_Params params;
	params.PropertyHandle = PropertyHandle;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	if (OutValue != nullptr)
		*OutValue = params.OutValue;

	return params.ReturnValue;
}


// Function UGCMobilePropertyCore.UGCMobilePropertyHandleFunctionLibrary.GetStructValue
// (Final, Native, Static, Public, HasOutParms, BlueprintCallable, BlueprintPure)
// Parameters:
// struct FUGCMobileBPPropertyHandle PropertyHandle                 (ConstParm, Parm, OutParm, ReferenceParm)
// int                            OutValue                       (Parm, OutParm, ZeroConstructor, IsPlainOldData)
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool UUGCMobilePropertyHandleFunctionLibrary::GetStructValue(const struct FUGCMobileBPPropertyHandle& PropertyHandle, int* OutValue)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function UGCMobilePropertyCore.UGCMobilePropertyHandleFunctionLibrary.GetStructValue");

	UUGCMobilePropertyHandleFunctionLibrary_GetStructValue_Params params;
	params.PropertyHandle = PropertyHandle;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	if (OutValue != nullptr)
		*OutValue = params.OutValue;

	return params.ReturnValue;
}


// Function UGCMobilePropertyCore.UGCMobilePropertyHandleFunctionLibrary.GetStringValue
// (Final, Native, Static, Public, HasOutParms, BlueprintCallable, BlueprintPure)
// Parameters:
// struct FUGCMobileBPPropertyHandle PropertyHandle                 (ConstParm, Parm, OutParm, ReferenceParm)
// struct FString                 OutValue                       (Parm, OutParm, ZeroConstructor)
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool UUGCMobilePropertyHandleFunctionLibrary::GetStringValue(const struct FUGCMobileBPPropertyHandle& PropertyHandle, struct FString* OutValue)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function UGCMobilePropertyCore.UGCMobilePropertyHandleFunctionLibrary.GetStringValue");

	UUGCMobilePropertyHandleFunctionLibrary_GetStringValue_Params params;
	params.PropertyHandle = PropertyHandle;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	if (OutValue != nullptr)
		*OutValue = params.OutValue;

	return params.ReturnValue;
}


// Function UGCMobilePropertyCore.UGCMobilePropertyHandleFunctionLibrary.GetSoftObjectValue
// (Final, Native, Static, Public, HasOutParms, BlueprintCallable, BlueprintPure)
// Parameters:
// struct FUGCMobileBPPropertyHandle PropertyHandle                 (ConstParm, Parm, OutParm, ReferenceParm)
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool UUGCMobilePropertyHandleFunctionLibrary::GetSoftObjectValue(const struct FUGCMobileBPPropertyHandle& PropertyHandle)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function UGCMobilePropertyCore.UGCMobilePropertyHandleFunctionLibrary.GetSoftObjectValue");

	UUGCMobilePropertyHandleFunctionLibrary_GetSoftObjectValue_Params params;
	params.PropertyHandle = PropertyHandle;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function UGCMobilePropertyCore.UGCMobilePropertyHandleFunctionLibrary.GetSoftClassValue
// (Final, Native, Static, Public, HasOutParms, BlueprintCallable, BlueprintPure)
// Parameters:
// struct FUGCMobileBPPropertyHandle PropertyHandle                 (ConstParm, Parm, OutParm, ReferenceParm)
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool UUGCMobilePropertyHandleFunctionLibrary::GetSoftClassValue(const struct FUGCMobileBPPropertyHandle& PropertyHandle)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function UGCMobilePropertyCore.UGCMobilePropertyHandleFunctionLibrary.GetSoftClassValue");

	UUGCMobilePropertyHandleFunctionLibrary_GetSoftClassValue_Params params;
	params.PropertyHandle = PropertyHandle;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function UGCMobilePropertyCore.UGCMobilePropertyHandleFunctionLibrary.GetRoot
// (Final, Native, Static, Public, HasOutParms, BlueprintCallable)
// Parameters:
// struct FUGCMobileBPPropertyHandle PropertyHandle                 (ConstParm, Parm, OutParm, ReferenceParm)
// struct FUGCMobileBPPropertyHandle ReturnValue                    (Parm, OutParm, ReturnParm)

struct FUGCMobileBPPropertyHandle UUGCMobilePropertyHandleFunctionLibrary::GetRoot(const struct FUGCMobileBPPropertyHandle& PropertyHandle)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function UGCMobilePropertyCore.UGCMobilePropertyHandleFunctionLibrary.GetRoot");

	UUGCMobilePropertyHandleFunctionLibrary_GetRoot_Params params;
	params.PropertyHandle = PropertyHandle;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function UGCMobilePropertyCore.UGCMobilePropertyHandleFunctionLibrary.GetPropertyName
// (Final, Native, Static, Public, HasOutParms, BlueprintCallable, BlueprintPure)
// Parameters:
// struct FUGCMobileBPPropertyHandle PropertyHandle                 (ConstParm, Parm, OutParm, ReferenceParm)
// struct FName                   ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

struct FName UUGCMobilePropertyHandleFunctionLibrary::GetPropertyName(const struct FUGCMobileBPPropertyHandle& PropertyHandle)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function UGCMobilePropertyCore.UGCMobilePropertyHandleFunctionLibrary.GetPropertyName");

	UUGCMobilePropertyHandleFunctionLibrary_GetPropertyName_Params params;
	params.PropertyHandle = PropertyHandle;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function UGCMobilePropertyCore.UGCMobilePropertyHandleFunctionLibrary.GetPropertyHandles
// (Final, Native, Static, Public, HasOutParms, BlueprintCallable, BlueprintPure)
// Parameters:
// struct FUGCMobileBPPropertyHandle PropertyHandle                 (ConstParm, Parm, OutParm, ReferenceParm)
// TArray<struct FUGCMobileBPPropertyHandle> OutPropertyHandles             (Parm, OutParm, ZeroConstructor)
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool UUGCMobilePropertyHandleFunctionLibrary::GetPropertyHandles(const struct FUGCMobileBPPropertyHandle& PropertyHandle, TArray<struct FUGCMobileBPPropertyHandle>* OutPropertyHandles)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function UGCMobilePropertyCore.UGCMobilePropertyHandleFunctionLibrary.GetPropertyHandles");

	UUGCMobilePropertyHandleFunctionLibrary_GetPropertyHandles_Params params;
	params.PropertyHandle = PropertyHandle;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	if (OutPropertyHandles != nullptr)
		*OutPropertyHandles = params.OutPropertyHandles;

	return params.ReturnValue;
}


// Function UGCMobilePropertyCore.UGCMobilePropertyHandleFunctionLibrary.GetProperty
// (Final, Native, Static, Public, HasOutParms, BlueprintCallable, BlueprintPure)
// Parameters:
// struct FUGCMobileBPPropertyHandle PropertyHandle                 (ConstParm, Parm, OutParm, ReferenceParm)
// class UProperty*               ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

class UProperty* UUGCMobilePropertyHandleFunctionLibrary::GetProperty(const struct FUGCMobileBPPropertyHandle& PropertyHandle)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function UGCMobilePropertyCore.UGCMobilePropertyHandleFunctionLibrary.GetProperty");

	UUGCMobilePropertyHandleFunctionLibrary_GetProperty_Params params;
	params.PropertyHandle = PropertyHandle;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function UGCMobilePropertyCore.UGCMobilePropertyHandleFunctionLibrary.GetParent
// (Final, Native, Static, Public, HasOutParms, BlueprintCallable)
// Parameters:
// struct FUGCMobileBPPropertyHandle PropertyHandle                 (ConstParm, Parm, OutParm, ReferenceParm)
// struct FUGCMobileBPPropertyHandle ReturnValue                    (Parm, OutParm, ReturnParm)

struct FUGCMobileBPPropertyHandle UUGCMobilePropertyHandleFunctionLibrary::GetParent(const struct FUGCMobileBPPropertyHandle& PropertyHandle)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function UGCMobilePropertyCore.UGCMobilePropertyHandleFunctionLibrary.GetParent");

	UUGCMobilePropertyHandleFunctionLibrary_GetParent_Params params;
	params.PropertyHandle = PropertyHandle;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function UGCMobilePropertyCore.UGCMobilePropertyHandleFunctionLibrary.GetObjectValues
// (Final, Native, Static, Public, HasOutParms, BlueprintCallable, BlueprintPure)
// Parameters:
// struct FUGCMobileBPPropertyHandle PropertyHandle                 (ConstParm, Parm, OutParm, ReferenceParm)
// TArray<class UObject*>         OutValues                      (Parm, OutParm, ZeroConstructor)
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool UUGCMobilePropertyHandleFunctionLibrary::GetObjectValues(const struct FUGCMobileBPPropertyHandle& PropertyHandle, TArray<class UObject*>* OutValues)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function UGCMobilePropertyCore.UGCMobilePropertyHandleFunctionLibrary.GetObjectValues");

	UUGCMobilePropertyHandleFunctionLibrary_GetObjectValues_Params params;
	params.PropertyHandle = PropertyHandle;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	if (OutValues != nullptr)
		*OutValues = params.OutValues;

	return params.ReturnValue;
}


// Function UGCMobilePropertyCore.UGCMobilePropertyHandleFunctionLibrary.GetObjectValue
// (Final, Native, Static, Public, HasOutParms, BlueprintCallable, BlueprintPure)
// Parameters:
// struct FUGCMobileBPPropertyHandle PropertyHandle                 (ConstParm, Parm, OutParm, ReferenceParm)
// class UObject*                 OutValue                       (Parm, OutParm, ZeroConstructor, IsPlainOldData)
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool UUGCMobilePropertyHandleFunctionLibrary::GetObjectValue(const struct FUGCMobileBPPropertyHandle& PropertyHandle, class UObject** OutValue)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function UGCMobilePropertyCore.UGCMobilePropertyHandleFunctionLibrary.GetObjectValue");

	UUGCMobilePropertyHandleFunctionLibrary_GetObjectValue_Params params;
	params.PropertyHandle = PropertyHandle;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	if (OutValue != nullptr)
		*OutValue = params.OutValue;

	return params.ReturnValue;
}


// Function UGCMobilePropertyCore.UGCMobilePropertyHandleFunctionLibrary.GetNumOfContainerItems
// (Final, Native, Static, Public, HasOutParms, BlueprintCallable, BlueprintPure)
// Parameters:
// struct FUGCMobileBPPropertyHandle PropertyHandle                 (ConstParm, Parm, OutParm, ReferenceParm)
// int                            ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

int UUGCMobilePropertyHandleFunctionLibrary::GetNumOfContainerItems(const struct FUGCMobileBPPropertyHandle& PropertyHandle)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function UGCMobilePropertyCore.UGCMobilePropertyHandleFunctionLibrary.GetNumOfContainerItems");

	UUGCMobilePropertyHandleFunctionLibrary_GetNumOfContainerItems_Params params;
	params.PropertyHandle = PropertyHandle;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function UGCMobilePropertyCore.UGCMobilePropertyHandleFunctionLibrary.GetNumOfChildren
// (Final, Native, Static, Public, HasOutParms, BlueprintCallable, BlueprintPure)
// Parameters:
// struct FUGCMobileBPPropertyHandle PropertyHandle                 (ConstParm, Parm, OutParm, ReferenceParm)
// int                            ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

int UUGCMobilePropertyHandleFunctionLibrary::GetNumOfChildren(const struct FUGCMobileBPPropertyHandle& PropertyHandle)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function UGCMobilePropertyCore.UGCMobilePropertyHandleFunctionLibrary.GetNumOfChildren");

	UUGCMobilePropertyHandleFunctionLibrary_GetNumOfChildren_Params params;
	params.PropertyHandle = PropertyHandle;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function UGCMobilePropertyCore.UGCMobilePropertyHandleFunctionLibrary.GetNameValue
// (Final, Native, Static, Public, HasOutParms, BlueprintCallable, BlueprintPure)
// Parameters:
// struct FUGCMobileBPPropertyHandle PropertyHandle                 (ConstParm, Parm, OutParm, ReferenceParm)
// struct FName                   OutValue                       (Parm, OutParm, ZeroConstructor, IsPlainOldData)
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool UUGCMobilePropertyHandleFunctionLibrary::GetNameValue(const struct FUGCMobileBPPropertyHandle& PropertyHandle, struct FName* OutValue)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function UGCMobilePropertyCore.UGCMobilePropertyHandleFunctionLibrary.GetNameValue");

	UUGCMobilePropertyHandleFunctionLibrary_GetNameValue_Params params;
	params.PropertyHandle = PropertyHandle;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	if (OutValue != nullptr)
		*OutValue = params.OutValue;

	return params.ReturnValue;
}


// Function UGCMobilePropertyCore.UGCMobilePropertyHandleFunctionLibrary.GetMapValueHandle
// (Final, Native, Static, Public, HasOutParms, BlueprintCallable)
// Parameters:
// struct FUGCMobileBPPropertyHandle PropertyHandle                 (ConstParm, Parm, OutParm, ReferenceParm)
// struct FUGCMobileBPPropertyHandle ReturnValue                    (Parm, OutParm, ReturnParm)

struct FUGCMobileBPPropertyHandle UUGCMobilePropertyHandleFunctionLibrary::GetMapValueHandle(const struct FUGCMobileBPPropertyHandle& PropertyHandle)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function UGCMobilePropertyCore.UGCMobilePropertyHandleFunctionLibrary.GetMapValueHandle");

	UUGCMobilePropertyHandleFunctionLibrary_GetMapValueHandle_Params params;
	params.PropertyHandle = PropertyHandle;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function UGCMobilePropertyCore.UGCMobilePropertyHandleFunctionLibrary.GetInt64Value
// (Final, Native, Static, Public, HasOutParms, BlueprintCallable, BlueprintPure)
// Parameters:
// struct FUGCMobileBPPropertyHandle PropertyHandle                 (ConstParm, Parm, OutParm, ReferenceParm)
// int64_t                        OutValue                       (Parm, OutParm, ZeroConstructor, IsPlainOldData)
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool UUGCMobilePropertyHandleFunctionLibrary::GetInt64Value(const struct FUGCMobileBPPropertyHandle& PropertyHandle, int64_t* OutValue)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function UGCMobilePropertyCore.UGCMobilePropertyHandleFunctionLibrary.GetInt64Value");

	UUGCMobilePropertyHandleFunctionLibrary_GetInt64Value_Params params;
	params.PropertyHandle = PropertyHandle;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	if (OutValue != nullptr)
		*OutValue = params.OutValue;

	return params.ReturnValue;
}


// Function UGCMobilePropertyCore.UGCMobilePropertyHandleFunctionLibrary.GetInt32Value
// (Final, Native, Static, Public, HasOutParms, BlueprintCallable, BlueprintPure)
// Parameters:
// struct FUGCMobileBPPropertyHandle PropertyHandle                 (ConstParm, Parm, OutParm, ReferenceParm)
// int                            OutValue                       (Parm, OutParm, ZeroConstructor, IsPlainOldData)
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool UUGCMobilePropertyHandleFunctionLibrary::GetInt32Value(const struct FUGCMobileBPPropertyHandle& PropertyHandle, int* OutValue)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function UGCMobilePropertyCore.UGCMobilePropertyHandleFunctionLibrary.GetInt32Value");

	UUGCMobilePropertyHandleFunctionLibrary_GetInt32Value_Params params;
	params.PropertyHandle = PropertyHandle;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	if (OutValue != nullptr)
		*OutValue = params.OutValue;

	return params.ReturnValue;
}


// Function UGCMobilePropertyCore.UGCMobilePropertyHandleFunctionLibrary.GetFloatValue
// (Final, Native, Static, Public, HasOutParms, BlueprintCallable, BlueprintPure)
// Parameters:
// struct FUGCMobileBPPropertyHandle PropertyHandle                 (ConstParm, Parm, OutParm, ReferenceParm)
// float                          OutValue                       (Parm, OutParm, ZeroConstructor, IsPlainOldData)
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool UUGCMobilePropertyHandleFunctionLibrary::GetFloatValue(const struct FUGCMobileBPPropertyHandle& PropertyHandle, float* OutValue)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function UGCMobilePropertyCore.UGCMobilePropertyHandleFunctionLibrary.GetFloatValue");

	UUGCMobilePropertyHandleFunctionLibrary_GetFloatValue_Params params;
	params.PropertyHandle = PropertyHandle;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	if (OutValue != nullptr)
		*OutValue = params.OutValue;

	return params.ReturnValue;
}


// Function UGCMobilePropertyCore.UGCMobilePropertyHandleFunctionLibrary.GetDependencyTargetPropertyHandle
// (Final, Native, Static, Public, HasOutParms, BlueprintCallable)
// Parameters:
// struct FUGCMobileBPPropertyHandle PropertyHandle                 (ConstParm, Parm, OutParm, ReferenceParm)
// struct FUGCMobileBPPropertyHandle ReturnValue                    (Parm, OutParm, ReturnParm)

struct FUGCMobileBPPropertyHandle UUGCMobilePropertyHandleFunctionLibrary::GetDependencyTargetPropertyHandle(const struct FUGCMobileBPPropertyHandle& PropertyHandle)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function UGCMobilePropertyCore.UGCMobilePropertyHandleFunctionLibrary.GetDependencyTargetPropertyHandle");

	UUGCMobilePropertyHandleFunctionLibrary_GetDependencyTargetPropertyHandle_Params params;
	params.PropertyHandle = PropertyHandle;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function UGCMobilePropertyCore.UGCMobilePropertyHandleFunctionLibrary.GetDependencySourcePropertyHandle
// (Final, Native, Static, Public, HasOutParms, BlueprintCallable)
// Parameters:
// struct FUGCMobileBPPropertyHandle PropertyHandle                 (ConstParm, Parm, OutParm, ReferenceParm)
// struct FUGCMobileBPPropertyHandle ReturnValue                    (Parm, OutParm, ReturnParm)

struct FUGCMobileBPPropertyHandle UUGCMobilePropertyHandleFunctionLibrary::GetDependencySourcePropertyHandle(const struct FUGCMobileBPPropertyHandle& PropertyHandle)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function UGCMobilePropertyCore.UGCMobilePropertyHandleFunctionLibrary.GetDependencySourcePropertyHandle");

	UUGCMobilePropertyHandleFunctionLibrary_GetDependencySourcePropertyHandle_Params params;
	params.PropertyHandle = PropertyHandle;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function UGCMobilePropertyCore.UGCMobilePropertyHandleFunctionLibrary.GetClassValue
// (Final, Native, Static, Public, HasOutParms, BlueprintCallable, BlueprintPure)
// Parameters:
// struct FUGCMobileBPPropertyHandle PropertyHandle                 (ConstParm, Parm, OutParm, ReferenceParm)
// class UClass*                  OutValue                       (Parm, OutParm, ZeroConstructor, IsPlainOldData)
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool UUGCMobilePropertyHandleFunctionLibrary::GetClassValue(const struct FUGCMobileBPPropertyHandle& PropertyHandle, class UClass** OutValue)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function UGCMobilePropertyCore.UGCMobilePropertyHandleFunctionLibrary.GetClassValue");

	UUGCMobilePropertyHandleFunctionLibrary_GetClassValue_Params params;
	params.PropertyHandle = PropertyHandle;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	if (OutValue != nullptr)
		*OutValue = params.OutValue;

	return params.ReturnValue;
}


// Function UGCMobilePropertyCore.UGCMobilePropertyHandleFunctionLibrary.GetChildHandle
// (Final, Native, Static, Public, HasOutParms, BlueprintCallable)
// Parameters:
// struct FUGCMobileBPPropertyHandle PropertyHandle                 (ConstParm, Parm, OutParm, ReferenceParm)
// int                            Index                          (Parm, ZeroConstructor, IsPlainOldData)
// struct FUGCMobileBPPropertyHandle ReturnValue                    (Parm, OutParm, ReturnParm)

struct FUGCMobileBPPropertyHandle UUGCMobilePropertyHandleFunctionLibrary::GetChildHandle(const struct FUGCMobileBPPropertyHandle& PropertyHandle, int Index)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function UGCMobilePropertyCore.UGCMobilePropertyHandleFunctionLibrary.GetChildHandle");

	UUGCMobilePropertyHandleFunctionLibrary_GetChildHandle_Params params;
	params.PropertyHandle = PropertyHandle;
	params.Index = Index;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function UGCMobilePropertyCore.UGCMobilePropertyHandleFunctionLibrary.GetBoolValue
// (Final, Native, Static, Public, HasOutParms, BlueprintCallable, BlueprintPure)
// Parameters:
// struct FUGCMobileBPPropertyHandle PropertyHandle                 (ConstParm, Parm, OutParm, ReferenceParm)
// bool                           OutValue                       (Parm, OutParm, ZeroConstructor, IsPlainOldData)
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool UUGCMobilePropertyHandleFunctionLibrary::GetBoolValue(const struct FUGCMobileBPPropertyHandle& PropertyHandle, bool* OutValue)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function UGCMobilePropertyCore.UGCMobilePropertyHandleFunctionLibrary.GetBoolValue");

	UUGCMobilePropertyHandleFunctionLibrary_GetBoolValue_Params params;
	params.PropertyHandle = PropertyHandle;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	if (OutValue != nullptr)
		*OutValue = params.OutValue;

	return params.ReturnValue;
}


// Function UGCMobilePropertyCore.UGCMobilePropertyHandleFunctionLibrary.GetArrayIndex
// (Final, Native, Static, Public, HasOutParms, BlueprintCallable, BlueprintPure)
// Parameters:
// struct FUGCMobileBPPropertyHandle PropertyHandle                 (ConstParm, Parm, OutParm, ReferenceParm)
// int                            ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

int UUGCMobilePropertyHandleFunctionLibrary::GetArrayIndex(const struct FUGCMobileBPPropertyHandle& PropertyHandle)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function UGCMobilePropertyCore.UGCMobilePropertyHandleFunctionLibrary.GetArrayIndex");

	UUGCMobilePropertyHandleFunctionLibrary_GetArrayIndex_Params params;
	params.PropertyHandle = PropertyHandle;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function UGCMobilePropertyCore.UGCMobilePropertyHandleFunctionLibrary.GetArrayDim
// (Final, Native, Static, Public, HasOutParms, BlueprintCallable, BlueprintPure)
// Parameters:
// struct FUGCMobileBPPropertyHandle PropertyHandle                 (ConstParm, Parm, OutParm, ReferenceParm)
// int                            ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

int UUGCMobilePropertyHandleFunctionLibrary::GetArrayDim(const struct FUGCMobileBPPropertyHandle& PropertyHandle)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function UGCMobilePropertyCore.UGCMobilePropertyHandleFunctionLibrary.GetArrayDim");

	UUGCMobilePropertyHandleFunctionLibrary_GetArrayDim_Params params;
	params.PropertyHandle = PropertyHandle;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function UGCMobilePropertyCore.UGCMobilePropertyHandleFunctionLibrary.GetAddressValue
// (Final, Native, Static, Public, HasOutParms, BlueprintCallable, BlueprintPure)
// Parameters:
// struct FUGCMobileBPPropertyHandle PropertyHandle                 (ConstParm, Parm, OutParm, ReferenceParm)
// uint64_t                       OutAddressValue                (Parm, OutParm, ZeroConstructor, IsPlainOldData)
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool UUGCMobilePropertyHandleFunctionLibrary::GetAddressValue(const struct FUGCMobileBPPropertyHandle& PropertyHandle, uint64_t* OutAddressValue)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function UGCMobilePropertyCore.UGCMobilePropertyHandleFunctionLibrary.GetAddressValue");

	UUGCMobilePropertyHandleFunctionLibrary_GetAddressValue_Params params;
	params.PropertyHandle = PropertyHandle;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	if (OutAddressValue != nullptr)
		*OutAddressValue = params.OutAddressValue;

	return params.ReturnValue;
}


// Function UGCMobilePropertyCore.UGCMobilePropertyHandleFunctionLibrary.FindChildHandle
// (Final, Native, Static, Public, HasOutParms, BlueprintCallable)
// Parameters:
// struct FUGCMobileBPPropertyHandle PropertyHandle                 (ConstParm, Parm, OutParm, ReferenceParm)
// struct FName                   PropertyName                   (Parm, ZeroConstructor, IsPlainOldData)
// struct FUGCMobileBPPropertyHandle ReturnValue                    (Parm, OutParm, ReturnParm)

struct FUGCMobileBPPropertyHandle UUGCMobilePropertyHandleFunctionLibrary::FindChildHandle(const struct FUGCMobileBPPropertyHandle& PropertyHandle, const struct FName& PropertyName)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function UGCMobilePropertyCore.UGCMobilePropertyHandleFunctionLibrary.FindChildHandle");

	UUGCMobilePropertyHandleFunctionLibrary_FindChildHandle_Params params;
	params.PropertyHandle = PropertyHandle;
	params.PropertyName = PropertyName;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function UGCMobilePropertyCore.UGCMobilePropertyHandleFunctionLibrary.ExportText
// (Final, Native, Static, Public, HasOutParms, BlueprintCallable, BlueprintPure)
// Parameters:
// struct FUGCMobileBPPropertyHandle PropertyHandle                 (ConstParm, Parm, OutParm, ReferenceParm)
// struct FString                 OutValue                       (Parm, OutParm, ZeroConstructor)
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool UUGCMobilePropertyHandleFunctionLibrary::ExportText(const struct FUGCMobileBPPropertyHandle& PropertyHandle, struct FString* OutValue)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function UGCMobilePropertyCore.UGCMobilePropertyHandleFunctionLibrary.ExportText");

	UUGCMobilePropertyHandleFunctionLibrary_ExportText_Params params;
	params.PropertyHandle = PropertyHandle;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	if (OutValue != nullptr)
		*OutValue = params.OutValue;

	return params.ReturnValue;
}


// Function UGCMobilePropertyCore.UGCMobilePropertyHandleFunctionLibrary.EnsureChildrenAreValid
// (Final, Native, Static, Public, HasOutParms, BlueprintCallable)
// Parameters:
// struct FUGCMobileBPPropertyHandle PropertyHandle                 (Parm, OutParm, ReferenceParm)

void UUGCMobilePropertyHandleFunctionLibrary::EnsureChildrenAreValid(struct FUGCMobileBPPropertyHandle* PropertyHandle)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function UGCMobilePropertyCore.UGCMobilePropertyHandleFunctionLibrary.EnsureChildrenAreValid");

	UUGCMobilePropertyHandleFunctionLibrary_EnsureChildrenAreValid_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	if (PropertyHandle != nullptr)
		*PropertyHandle = params.PropertyHandle;
}


// Function UGCMobilePropertyCore.UGCMobilePropertyHandleFunctionLibrary.EnableObjectInitializeChildren
// (Final, Native, Static, Public, HasOutParms, BlueprintCallable)
// Parameters:
// struct FUGCMobileBPPropertyHandle PropertyHandle                 (Parm, OutParm, ReferenceParm)
// bool                           bInObjectInitializeChildrenEnabled (Parm, ZeroConstructor, IsPlainOldData)

void UUGCMobilePropertyHandleFunctionLibrary::EnableObjectInitializeChildren(bool bInObjectInitializeChildrenEnabled, struct FUGCMobileBPPropertyHandle* PropertyHandle)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function UGCMobilePropertyCore.UGCMobilePropertyHandleFunctionLibrary.EnableObjectInitializeChildren");

	UUGCMobilePropertyHandleFunctionLibrary_EnableObjectInitializeChildren_Params params;
	params.bInObjectInitializeChildrenEnabled = bInObjectInitializeChildrenEnabled;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	if (PropertyHandle != nullptr)
		*PropertyHandle = params.PropertyHandle;
}


// Function UGCMobilePropertyCore.UGCMobilePropertyHandleFunctionLibrary.EnableInteracting
// (Final, Native, Static, Public, HasOutParms, BlueprintCallable)
// Parameters:
// struct FUGCMobileBPPropertyHandle PropertyHandle                 (Parm, OutParm, ReferenceParm)
// bool                           bInInteractingEnabled          (Parm, ZeroConstructor, IsPlainOldData)

void UUGCMobilePropertyHandleFunctionLibrary::EnableInteracting(bool bInInteractingEnabled, struct FUGCMobileBPPropertyHandle* PropertyHandle)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function UGCMobilePropertyCore.UGCMobilePropertyHandleFunctionLibrary.EnableInteracting");

	UUGCMobilePropertyHandleFunctionLibrary_EnableInteracting_Params params;
	params.bInInteractingEnabled = bInInteractingEnabled;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	if (PropertyHandle != nullptr)
		*PropertyHandle = params.PropertyHandle;
}


// Function UGCMobilePropertyCore.UGCMobilePropertyHandleFunctionLibrary.Duplicate
// (Final, Native, Static, Public, HasOutParms, BlueprintCallable)
// Parameters:
// struct FUGCMobileBPPropertyHandle PropertyHandle                 (ConstParm, Parm, OutParm, ReferenceParm)
// struct FUGCMobileBPPropertyHandle ReturnValue                    (Parm, OutParm, ReturnParm)

struct FUGCMobileBPPropertyHandle UUGCMobilePropertyHandleFunctionLibrary::Duplicate(const struct FUGCMobileBPPropertyHandle& PropertyHandle)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function UGCMobilePropertyCore.UGCMobilePropertyHandleFunctionLibrary.Duplicate");

	UUGCMobilePropertyHandleFunctionLibrary_Duplicate_Params params;
	params.PropertyHandle = PropertyHandle;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function UGCMobilePropertyCore.UGCMobilePropertyHandleFunctionLibrary.DumpRecursively
// (Final, Native, Static, Public, HasOutParms, BlueprintCallable)
// Parameters:
// struct FUGCMobileBPPropertyHandle PropertyHandle                 (ConstParm, Parm, OutParm, ReferenceParm)

void UUGCMobilePropertyHandleFunctionLibrary::DumpRecursively(const struct FUGCMobileBPPropertyHandle& PropertyHandle)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function UGCMobilePropertyCore.UGCMobilePropertyHandleFunctionLibrary.DumpRecursively");

	UUGCMobilePropertyHandleFunctionLibrary_DumpRecursively_Params params;
	params.PropertyHandle = PropertyHandle;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function UGCMobilePropertyCore.UGCMobilePropertyHandleFunctionLibrary.CreateIntersectionPropertyHandle
// (Final, Native, Static, Public, HasOutParms, BlueprintCallable)
// Parameters:
// TArray<class UObject*>         InObjects                      (Parm, ZeroConstructor)
// struct FUGCMobileBPPropertyCache UGCMobileBPPropertyCache       (ConstParm, Parm, OutParm, ReferenceParm)
// struct FUGCMobileBPPropertyHandle ReturnValue                    (Parm, OutParm, ReturnParm)

struct FUGCMobileBPPropertyHandle UUGCMobilePropertyHandleFunctionLibrary::CreateIntersectionPropertyHandle(TArray<class UObject*> InObjects, const struct FUGCMobileBPPropertyCache& UGCMobileBPPropertyCache)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function UGCMobilePropertyCore.UGCMobilePropertyHandleFunctionLibrary.CreateIntersectionPropertyHandle");

	UUGCMobilePropertyHandleFunctionLibrary_CreateIntersectionPropertyHandle_Params params;
	params.InObjects = InObjects;
	params.UGCMobileBPPropertyCache = UGCMobileBPPropertyCache;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function UGCMobilePropertyCore.UGCMobilePropertyHandleFunctionLibrary.CreateDependencyPropertyHandle
// (Final, Native, Static, Public, HasOutParms, BlueprintCallable)
// Parameters:
// struct FUGCMobileBPPropertyHandle TargetPropertyHandle           (ConstParm, Parm, OutParm, ReferenceParm)
// struct FUGCMobileBPPropertyHandle SourcePropertyHandle           (ConstParm, Parm, OutParm, ReferenceParm)
// EUGCMobileDependencyPropertyHandleUpdateStrategy UGCMobileDependencyPropertyHandleUpdateStrategy (Parm, ZeroConstructor, IsPlainOldData)
// struct FUGCMobileBPPropertyHandle ReturnValue                    (Parm, OutParm, ReturnParm)

struct FUGCMobileBPPropertyHandle UUGCMobilePropertyHandleFunctionLibrary::CreateDependencyPropertyHandle(const struct FUGCMobileBPPropertyHandle& TargetPropertyHandle, const struct FUGCMobileBPPropertyHandle& SourcePropertyHandle, EUGCMobileDependencyPropertyHandleUpdateStrategy UGCMobileDependencyPropertyHandleUpdateStrategy)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function UGCMobilePropertyCore.UGCMobilePropertyHandleFunctionLibrary.CreateDependencyPropertyHandle");

	UUGCMobilePropertyHandleFunctionLibrary_CreateDependencyPropertyHandle_Params params;
	params.TargetPropertyHandle = TargetPropertyHandle;
	params.SourcePropertyHandle = SourcePropertyHandle;
	params.UGCMobileDependencyPropertyHandleUpdateStrategy = UGCMobileDependencyPropertyHandleUpdateStrategy;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function UGCMobilePropertyCore.UGCMobilePropertyHandleFunctionLibrary.Create
// (Final, Native, Static, Public, HasOutParms, BlueprintCallable)
// Parameters:
// class UObject*                 InObject                       (Parm, ZeroConstructor, IsPlainOldData)
// struct FUGCMobileBPPropertyCache UGCMobileBPPropertyCache       (ConstParm, Parm, OutParm, ReferenceParm)
// struct FUGCMobileBPPropertyHandle ReturnValue                    (Parm, OutParm, ReturnParm)

struct FUGCMobileBPPropertyHandle UUGCMobilePropertyHandleFunctionLibrary::Create(class UObject* InObject, const struct FUGCMobileBPPropertyCache& UGCMobileBPPropertyCache)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function UGCMobilePropertyCore.UGCMobilePropertyHandleFunctionLibrary.Create");

	UUGCMobilePropertyHandleFunctionLibrary_Create_Params params;
	params.InObject = InObject;
	params.UGCMobileBPPropertyCache = UGCMobileBPPropertyCache;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function UGCMobilePropertyCore.UGCMobilePropertyHandleFunctionLibrary.ContainerRemoveItem
// (Final, Native, Static, Public, HasOutParms, BlueprintCallable)
// Parameters:
// struct FUGCMobileBPPropertyHandle PropertyHandle                 (Parm, OutParm, ReferenceParm)
// int                            InArrayIndex                   (Parm, ZeroConstructor, IsPlainOldData)
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool UUGCMobilePropertyHandleFunctionLibrary::ContainerRemoveItem(int InArrayIndex, struct FUGCMobileBPPropertyHandle* PropertyHandle)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function UGCMobilePropertyCore.UGCMobilePropertyHandleFunctionLibrary.ContainerRemoveItem");

	UUGCMobilePropertyHandleFunctionLibrary_ContainerRemoveItem_Params params;
	params.InArrayIndex = InArrayIndex;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	if (PropertyHandle != nullptr)
		*PropertyHandle = params.PropertyHandle;

	return params.ReturnValue;
}


// Function UGCMobilePropertyCore.UGCMobilePropertyHandleFunctionLibrary.ContainerRehashItems
// (Final, Native, Static, Public, HasOutParms, BlueprintCallable)
// Parameters:
// struct FUGCMobileBPPropertyHandle PropertyHandle                 (Parm, OutParm, ReferenceParm)

void UUGCMobilePropertyHandleFunctionLibrary::ContainerRehashItems(struct FUGCMobileBPPropertyHandle* PropertyHandle)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function UGCMobilePropertyCore.UGCMobilePropertyHandleFunctionLibrary.ContainerRehashItems");

	UUGCMobilePropertyHandleFunctionLibrary_ContainerRehashItems_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	if (PropertyHandle != nullptr)
		*PropertyHandle = params.PropertyHandle;
}


// Function UGCMobilePropertyCore.UGCMobilePropertyHandleFunctionLibrary.ContainerEmptyItems
// (Final, Native, Static, Public, HasOutParms, BlueprintCallable)
// Parameters:
// struct FUGCMobileBPPropertyHandle PropertyHandle                 (Parm, OutParm, ReferenceParm)

void UUGCMobilePropertyHandleFunctionLibrary::ContainerEmptyItems(struct FUGCMobileBPPropertyHandle* PropertyHandle)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function UGCMobilePropertyCore.UGCMobilePropertyHandleFunctionLibrary.ContainerEmptyItems");

	UUGCMobilePropertyHandleFunctionLibrary_ContainerEmptyItems_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	if (PropertyHandle != nullptr)
		*PropertyHandle = params.PropertyHandle;
}


// Function UGCMobilePropertyCore.UGCMobilePropertyHandleFunctionLibrary.ContainerAddItem
// (Final, Native, Static, Public, HasOutParms, BlueprintCallable)
// Parameters:
// struct FUGCMobileBPPropertyHandle PropertyHandle                 (Parm, OutParm, ReferenceParm)
// int                            ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

int UUGCMobilePropertyHandleFunctionLibrary::ContainerAddItem(struct FUGCMobileBPPropertyHandle* PropertyHandle)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function UGCMobilePropertyCore.UGCMobilePropertyHandleFunctionLibrary.ContainerAddItem");

	UUGCMobilePropertyHandleFunctionLibrary_ContainerAddItem_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	if (PropertyHandle != nullptr)
		*PropertyHandle = params.PropertyHandle;

	return params.ReturnValue;
}


// Function UGCMobilePropertyCore.UGCMobilePropertyHandleFunctionLibrary.BindChildrenChangedDelegate
// (Final, Native, Static, Public, HasOutParms, BlueprintCallable)
// Parameters:
// struct FUGCMobileBPPropertyHandle PropertyHandle                 (Parm, OutParm, ReferenceParm)
// struct FScriptDelegate         OnChildrenChangedDelegate      (Parm, ZeroConstructor)

void UUGCMobilePropertyHandleFunctionLibrary::BindChildrenChangedDelegate(const struct FScriptDelegate& OnChildrenChangedDelegate, struct FUGCMobileBPPropertyHandle* PropertyHandle)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function UGCMobilePropertyCore.UGCMobilePropertyHandleFunctionLibrary.BindChildrenChangedDelegate");

	UUGCMobilePropertyHandleFunctionLibrary_BindChildrenChangedDelegate_Params params;
	params.OnChildrenChangedDelegate = OnChildrenChangedDelegate;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	if (PropertyHandle != nullptr)
		*PropertyHandle = params.PropertyHandle;
}


// Function UGCMobilePropertyCore.UGCMobilePropertyHandleFunctionLibrary.AreEqual
// (Final, Native, Static, Public, HasOutParms, BlueprintCallable, BlueprintPure)
// Parameters:
// struct FUGCMobileBPPropertyHandle Lhs                            (ConstParm, Parm, OutParm, ReferenceParm)
// struct FUGCMobileBPPropertyHandle Rhs                            (ConstParm, Parm, OutParm, ReferenceParm)
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool UUGCMobilePropertyHandleFunctionLibrary::AreEqual(const struct FUGCMobileBPPropertyHandle& Lhs, const struct FUGCMobileBPPropertyHandle& Rhs)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function UGCMobilePropertyCore.UGCMobilePropertyHandleFunctionLibrary.AreEqual");

	UUGCMobilePropertyHandleFunctionLibrary_AreEqual_Params params;
	params.Lhs = Lhs;
	params.Rhs = Rhs;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function UGCMobilePropertyCore.UGCMobilePropertyHandleFunctionLibrary_ForLua.Lua_SetStructValue_LuaState
// (Final, Native, Static, Public)
// Parameters:
// int                            ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

int UUGCMobilePropertyHandleFunctionLibrary_ForLua::Lua_SetStructValue_LuaState()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function UGCMobilePropertyCore.UGCMobilePropertyHandleFunctionLibrary_ForLua.Lua_SetStructValue_LuaState");

	UUGCMobilePropertyHandleFunctionLibrary_ForLua_Lua_SetStructValue_LuaState_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function UGCMobilePropertyCore.UGCMobilePropertyHandleFunctionLibrary_ForLua.Lua_GetStructValue_LuaState
// (Final, Native, Static, Public)
// Parameters:
// int                            ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

int UUGCMobilePropertyHandleFunctionLibrary_ForLua::Lua_GetStructValue_LuaState()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function UGCMobilePropertyCore.UGCMobilePropertyHandleFunctionLibrary_ForLua.Lua_GetStructValue_LuaState");

	UUGCMobilePropertyHandleFunctionLibrary_ForLua_Lua_GetStructValue_LuaState_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


}

