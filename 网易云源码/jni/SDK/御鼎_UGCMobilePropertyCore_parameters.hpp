#pragma once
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
//Parameters
//---------------------------------------------------------------------------

// Function UGCMobilePropertyCore.MetaDataAssetLoader.ShouldHandlePreEnter
struct UMetaDataAssetLoader_ShouldHandlePreEnter_Params
{
	struct FString                                     InMapName;                                                // (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function UGCMobilePropertyCore.MetaDataAssetLoader.OnPreLeaveFightingMap
struct UMetaDataAssetLoader_OnPreLeaveFightingMap_Params
{
	struct FString                                     InMapName;                                                // (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm)
};

// Function UGCMobilePropertyCore.MetaDataAssetLoader.OnPreEnterFightingMap
struct UMetaDataAssetLoader_OnPreEnterFightingMap_Params
{
	struct FString                                     InMapName;                                                // (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm)
};

// Function UGCMobilePropertyCore.MetaDataAssetLoader.GetInstance
struct UMetaDataAssetLoader_GetInstance_Params
{
	class UMetaDataAssetLoader*                        ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function UGCMobilePropertyCore.UGCMobileMetaDataAssetLoader.SetPropertyCache
struct UUGCMobileMetaDataAssetLoader_SetPropertyCache_Params
{
	struct FUGCMobileBPPropertyCache                   InPropertyCache;                                          // (Parm)
};

// Function UGCMobilePropertyCore.UGCMobileMetaDataAssetLoader.GetPropertyCache
struct UUGCMobileMetaDataAssetLoader_GetPropertyCache_Params
{
	struct FUGCMobileBPPropertyCache                   ReturnValue;                                              // (Parm, OutParm, ReturnParm)
};

// Function UGCMobilePropertyCore.UGCMobilePropertyCacheFunctionLibrary.FindAndCacheScriptStructProperties
struct UUGCMobilePropertyCacheFunctionLibrary_FindAndCacheScriptStructProperties_Params
{
	struct FUGCMobileBPPropertyCache                   PropertyCache;                                            // (Parm, OutParm, ReferenceParm)
	class UScriptStruct*                               ScriptStruct;                                             // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               bIncludeSuperStruct;                                      // (Parm, ZeroConstructor, IsPlainOldData)
	TArray<class UProperty*>                           ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm)
};

// Function UGCMobilePropertyCore.UGCMobilePropertyCacheFunctionLibrary.FindAndCacheClassProperties
struct UUGCMobilePropertyCacheFunctionLibrary_FindAndCacheClassProperties_Params
{
	struct FUGCMobileBPPropertyCache                   PropertyCache;                                            // (Parm, OutParm, ReferenceParm)
	class UClass*                                      Class;                                                    // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               bIncludeSuperStruct;                                      // (Parm, ZeroConstructor, IsPlainOldData)
	TArray<class UProperty*>                           ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm)
};

// Function UGCMobilePropertyCore.UGCMobilePropertyCacheFunctionLibrary.CreateMetaDataBasedPropertyCache
struct UUGCMobilePropertyCacheFunctionLibrary_CreateMetaDataBasedPropertyCache_Params
{
	struct FName                                       MetaDataKeyWord;                                          // (Parm, ZeroConstructor, IsPlainOldData)
	struct FUGCMobileBPPropertyCache                   ReturnValue;                                              // (Parm, OutParm, ReturnParm)
};

// Function UGCMobilePropertyCore.UGCMobilePropertyCacheFunctionLibrary.ClearCache
struct UUGCMobilePropertyCacheFunctionLibrary_ClearCache_Params
{
	struct FUGCMobileBPPropertyCache                   PropertyCache;                                            // (Parm, OutParm, ReferenceParm)
};

// Function UGCMobilePropertyCore.UGCMobilePropertyHandleFunctionLibrary.UnbindChildrenChangedDelegate
struct UUGCMobilePropertyHandleFunctionLibrary_UnbindChildrenChangedDelegate_Params
{
	struct FUGCMobileBPPropertyHandle                  PropertyHandle;                                           // (Parm, OutParm, ReferenceParm)
};

// Function UGCMobilePropertyCore.UGCMobilePropertyHandleFunctionLibrary.SetUInt8Value
struct UUGCMobilePropertyHandleFunctionLibrary_SetUInt8Value_Params
{
	struct FUGCMobileBPPropertyHandle                  PropertyHandle;                                           // (Parm, OutParm, ReferenceParm)
	unsigned char                                      InValue;                                                  // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function UGCMobilePropertyCore.UGCMobilePropertyHandleFunctionLibrary.SetTextValue
struct UUGCMobilePropertyHandleFunctionLibrary_SetTextValue_Params
{
	struct FUGCMobileBPPropertyHandle                  PropertyHandle;                                           // (Parm, OutParm, ReferenceParm)
	struct FText                                       InValue;                                                  // (ConstParm, Parm, OutParm, ReferenceParm)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function UGCMobilePropertyCore.UGCMobilePropertyHandleFunctionLibrary.SetStructValue
struct UUGCMobilePropertyHandleFunctionLibrary_SetStructValue_Params
{
	struct FUGCMobileBPPropertyHandle                  PropertyHandle;                                           // (ConstParm, Parm, OutParm, ReferenceParm)
	int                                                InValue;                                                  // (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm, IsPlainOldData)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function UGCMobilePropertyCore.UGCMobilePropertyHandleFunctionLibrary.SetStringValue
struct UUGCMobilePropertyHandleFunctionLibrary_SetStringValue_Params
{
	struct FUGCMobileBPPropertyHandle                  PropertyHandle;                                           // (Parm, OutParm, ReferenceParm)
	struct FString                                     InValue;                                                  // (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function UGCMobilePropertyCore.UGCMobilePropertyHandleFunctionLibrary.SetSoftObjectValue
struct UUGCMobilePropertyHandleFunctionLibrary_SetSoftObjectValue_Params
{
	struct FUGCMobileBPPropertyHandle                  PropertyHandle;                                           // (Parm, OutParm, ReferenceParm)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function UGCMobilePropertyCore.UGCMobilePropertyHandleFunctionLibrary.SetSoftClassValue
struct UUGCMobilePropertyHandleFunctionLibrary_SetSoftClassValue_Params
{
	struct FUGCMobileBPPropertyHandle                  PropertyHandle;                                           // (Parm, OutParm, ReferenceParm)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function UGCMobilePropertyCore.UGCMobilePropertyHandleFunctionLibrary.SetObjectValue
struct UUGCMobilePropertyHandleFunctionLibrary_SetObjectValue_Params
{
	struct FUGCMobileBPPropertyHandle                  PropertyHandle;                                           // (Parm, OutParm, ReferenceParm)
	class UObject*                                     InValue;                                                  // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function UGCMobilePropertyCore.UGCMobilePropertyHandleFunctionLibrary.SetNameValue
struct UUGCMobilePropertyHandleFunctionLibrary_SetNameValue_Params
{
	struct FUGCMobileBPPropertyHandle                  PropertyHandle;                                           // (Parm, OutParm, ReferenceParm)
	struct FName                                       InValue;                                                  // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function UGCMobilePropertyCore.UGCMobilePropertyHandleFunctionLibrary.SetInt64Value
struct UUGCMobilePropertyHandleFunctionLibrary_SetInt64Value_Params
{
	struct FUGCMobileBPPropertyHandle                  PropertyHandle;                                           // (Parm, OutParm, ReferenceParm)
	int64_t                                            InValue;                                                  // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function UGCMobilePropertyCore.UGCMobilePropertyHandleFunctionLibrary.SetInt32Value
struct UUGCMobilePropertyHandleFunctionLibrary_SetInt32Value_Params
{
	struct FUGCMobileBPPropertyHandle                  PropertyHandle;                                           // (Parm, OutParm, ReferenceParm)
	int                                                InValue;                                                  // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function UGCMobilePropertyCore.UGCMobilePropertyHandleFunctionLibrary.SetFloatValue
struct UUGCMobilePropertyHandleFunctionLibrary_SetFloatValue_Params
{
	struct FUGCMobileBPPropertyHandle                  PropertyHandle;                                           // (Parm, OutParm, ReferenceParm)
	float                                              InValue;                                                  // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function UGCMobilePropertyCore.UGCMobilePropertyHandleFunctionLibrary.SetClassValue
struct UUGCMobilePropertyHandleFunctionLibrary_SetClassValue_Params
{
	struct FUGCMobileBPPropertyHandle                  PropertyHandle;                                           // (Parm, OutParm, ReferenceParm)
	class UClass*                                      InValue;                                                  // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function UGCMobilePropertyCore.UGCMobilePropertyHandleFunctionLibrary.SetBoolValue
struct UUGCMobilePropertyHandleFunctionLibrary_SetBoolValue_Params
{
	struct FUGCMobileBPPropertyHandle                  PropertyHandle;                                           // (Parm, OutParm, ReferenceParm)
	bool                                               InValue;                                                  // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// DelegateFunction UGCMobilePropertyCore.UGCMobilePropertyHandleFunctionLibrary.OnChildrenChangedDelegate__DelegateSignature
struct UUGCMobilePropertyHandleFunctionLibrary_OnChildrenChangedDelegate__DelegateSignature_Params
{
};

// Function UGCMobilePropertyCore.UGCMobilePropertyHandleFunctionLibrary.IsValid
struct UUGCMobilePropertyHandleFunctionLibrary_IsValid_Params
{
	struct FUGCMobileBPPropertyHandle                  PropertyHandle;                                           // (ConstParm, Parm, OutParm, ReferenceParm)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function UGCMobilePropertyCore.UGCMobilePropertyHandleFunctionLibrary.IsStaticArray
struct UUGCMobilePropertyHandleFunctionLibrary_IsStaticArray_Params
{
	struct FUGCMobileBPPropertyHandle                  PropertyHandle;                                           // (ConstParm, Parm, OutParm, ReferenceParm)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function UGCMobilePropertyCore.UGCMobilePropertyHandleFunctionLibrary.IsRoot
struct UUGCMobilePropertyHandleFunctionLibrary_IsRoot_Params
{
	struct FUGCMobileBPPropertyHandle                  PropertyHandle;                                           // (ConstParm, Parm, OutParm, ReferenceParm)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function UGCMobilePropertyCore.UGCMobilePropertyHandleFunctionLibrary.IsIntersectionPropertyHandle
struct UUGCMobilePropertyHandleFunctionLibrary_IsIntersectionPropertyHandle_Params
{
	struct FUGCMobileBPPropertyHandle                  PropertyHandle;                                           // (ConstParm, Parm, OutParm, ReferenceParm)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function UGCMobilePropertyCore.UGCMobilePropertyHandleFunctionLibrary.IsDependencyPropertyHandle
struct UUGCMobilePropertyHandleFunctionLibrary_IsDependencyPropertyHandle_Params
{
	struct FUGCMobileBPPropertyHandle                  PropertyHandle;                                           // (ConstParm, Parm, OutParm, ReferenceParm)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function UGCMobilePropertyCore.UGCMobilePropertyHandleFunctionLibrary.ImportText
struct UUGCMobilePropertyHandleFunctionLibrary_ImportText_Params
{
	struct FUGCMobileBPPropertyHandle                  PropertyHandle;                                           // (Parm, OutParm, ReferenceParm)
	struct FString                                     InValue;                                                  // (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function UGCMobilePropertyCore.UGCMobilePropertyHandleFunctionLibrary.GetUnstrippedPropertyName
struct UUGCMobilePropertyHandleFunctionLibrary_GetUnstrippedPropertyName_Params
{
	struct FUGCMobileBPPropertyHandle                  PropertyHandle;                                           // (ConstParm, Parm, OutParm, ReferenceParm)
	struct FName                                       ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function UGCMobilePropertyCore.UGCMobilePropertyHandleFunctionLibrary.GetUInt8Value
struct UUGCMobilePropertyHandleFunctionLibrary_GetUInt8Value_Params
{
	struct FUGCMobileBPPropertyHandle                  PropertyHandle;                                           // (ConstParm, Parm, OutParm, ReferenceParm)
	unsigned char                                      OutValue;                                                 // (Parm, OutParm, ZeroConstructor, IsPlainOldData)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function UGCMobilePropertyCore.UGCMobilePropertyHandleFunctionLibrary.GetTextValue
struct UUGCMobilePropertyHandleFunctionLibrary_GetTextValue_Params
{
	struct FUGCMobileBPPropertyHandle                  PropertyHandle;                                           // (ConstParm, Parm, OutParm, ReferenceParm)
	struct FText                                       OutValue;                                                 // (Parm, OutParm)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function UGCMobilePropertyCore.UGCMobilePropertyHandleFunctionLibrary.GetStructValue
struct UUGCMobilePropertyHandleFunctionLibrary_GetStructValue_Params
{
	struct FUGCMobileBPPropertyHandle                  PropertyHandle;                                           // (ConstParm, Parm, OutParm, ReferenceParm)
	int                                                OutValue;                                                 // (Parm, OutParm, ZeroConstructor, IsPlainOldData)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function UGCMobilePropertyCore.UGCMobilePropertyHandleFunctionLibrary.GetStringValue
struct UUGCMobilePropertyHandleFunctionLibrary_GetStringValue_Params
{
	struct FUGCMobileBPPropertyHandle                  PropertyHandle;                                           // (ConstParm, Parm, OutParm, ReferenceParm)
	struct FString                                     OutValue;                                                 // (Parm, OutParm, ZeroConstructor)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function UGCMobilePropertyCore.UGCMobilePropertyHandleFunctionLibrary.GetSoftObjectValue
struct UUGCMobilePropertyHandleFunctionLibrary_GetSoftObjectValue_Params
{
	struct FUGCMobileBPPropertyHandle                  PropertyHandle;                                           // (ConstParm, Parm, OutParm, ReferenceParm)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function UGCMobilePropertyCore.UGCMobilePropertyHandleFunctionLibrary.GetSoftClassValue
struct UUGCMobilePropertyHandleFunctionLibrary_GetSoftClassValue_Params
{
	struct FUGCMobileBPPropertyHandle                  PropertyHandle;                                           // (ConstParm, Parm, OutParm, ReferenceParm)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function UGCMobilePropertyCore.UGCMobilePropertyHandleFunctionLibrary.GetRoot
struct UUGCMobilePropertyHandleFunctionLibrary_GetRoot_Params
{
	struct FUGCMobileBPPropertyHandle                  PropertyHandle;                                           // (ConstParm, Parm, OutParm, ReferenceParm)
	struct FUGCMobileBPPropertyHandle                  ReturnValue;                                              // (Parm, OutParm, ReturnParm)
};

// Function UGCMobilePropertyCore.UGCMobilePropertyHandleFunctionLibrary.GetPropertyName
struct UUGCMobilePropertyHandleFunctionLibrary_GetPropertyName_Params
{
	struct FUGCMobileBPPropertyHandle                  PropertyHandle;                                           // (ConstParm, Parm, OutParm, ReferenceParm)
	struct FName                                       ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function UGCMobilePropertyCore.UGCMobilePropertyHandleFunctionLibrary.GetPropertyHandles
struct UUGCMobilePropertyHandleFunctionLibrary_GetPropertyHandles_Params
{
	struct FUGCMobileBPPropertyHandle                  PropertyHandle;                                           // (ConstParm, Parm, OutParm, ReferenceParm)
	TArray<struct FUGCMobileBPPropertyHandle>          OutPropertyHandles;                                       // (Parm, OutParm, ZeroConstructor)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function UGCMobilePropertyCore.UGCMobilePropertyHandleFunctionLibrary.GetProperty
struct UUGCMobilePropertyHandleFunctionLibrary_GetProperty_Params
{
	struct FUGCMobileBPPropertyHandle                  PropertyHandle;                                           // (ConstParm, Parm, OutParm, ReferenceParm)
	class UProperty*                                   ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function UGCMobilePropertyCore.UGCMobilePropertyHandleFunctionLibrary.GetParent
struct UUGCMobilePropertyHandleFunctionLibrary_GetParent_Params
{
	struct FUGCMobileBPPropertyHandle                  PropertyHandle;                                           // (ConstParm, Parm, OutParm, ReferenceParm)
	struct FUGCMobileBPPropertyHandle                  ReturnValue;                                              // (Parm, OutParm, ReturnParm)
};

// Function UGCMobilePropertyCore.UGCMobilePropertyHandleFunctionLibrary.GetObjectValues
struct UUGCMobilePropertyHandleFunctionLibrary_GetObjectValues_Params
{
	struct FUGCMobileBPPropertyHandle                  PropertyHandle;                                           // (ConstParm, Parm, OutParm, ReferenceParm)
	TArray<class UObject*>                             OutValues;                                                // (Parm, OutParm, ZeroConstructor)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function UGCMobilePropertyCore.UGCMobilePropertyHandleFunctionLibrary.GetObjectValue
struct UUGCMobilePropertyHandleFunctionLibrary_GetObjectValue_Params
{
	struct FUGCMobileBPPropertyHandle                  PropertyHandle;                                           // (ConstParm, Parm, OutParm, ReferenceParm)
	class UObject*                                     OutValue;                                                 // (Parm, OutParm, ZeroConstructor, IsPlainOldData)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function UGCMobilePropertyCore.UGCMobilePropertyHandleFunctionLibrary.GetNumOfContainerItems
struct UUGCMobilePropertyHandleFunctionLibrary_GetNumOfContainerItems_Params
{
	struct FUGCMobileBPPropertyHandle                  PropertyHandle;                                           // (ConstParm, Parm, OutParm, ReferenceParm)
	int                                                ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function UGCMobilePropertyCore.UGCMobilePropertyHandleFunctionLibrary.GetNumOfChildren
struct UUGCMobilePropertyHandleFunctionLibrary_GetNumOfChildren_Params
{
	struct FUGCMobileBPPropertyHandle                  PropertyHandle;                                           // (ConstParm, Parm, OutParm, ReferenceParm)
	int                                                ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function UGCMobilePropertyCore.UGCMobilePropertyHandleFunctionLibrary.GetNameValue
struct UUGCMobilePropertyHandleFunctionLibrary_GetNameValue_Params
{
	struct FUGCMobileBPPropertyHandle                  PropertyHandle;                                           // (ConstParm, Parm, OutParm, ReferenceParm)
	struct FName                                       OutValue;                                                 // (Parm, OutParm, ZeroConstructor, IsPlainOldData)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function UGCMobilePropertyCore.UGCMobilePropertyHandleFunctionLibrary.GetMapValueHandle
struct UUGCMobilePropertyHandleFunctionLibrary_GetMapValueHandle_Params
{
	struct FUGCMobileBPPropertyHandle                  PropertyHandle;                                           // (ConstParm, Parm, OutParm, ReferenceParm)
	struct FUGCMobileBPPropertyHandle                  ReturnValue;                                              // (Parm, OutParm, ReturnParm)
};

// Function UGCMobilePropertyCore.UGCMobilePropertyHandleFunctionLibrary.GetInt64Value
struct UUGCMobilePropertyHandleFunctionLibrary_GetInt64Value_Params
{
	struct FUGCMobileBPPropertyHandle                  PropertyHandle;                                           // (ConstParm, Parm, OutParm, ReferenceParm)
	int64_t                                            OutValue;                                                 // (Parm, OutParm, ZeroConstructor, IsPlainOldData)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function UGCMobilePropertyCore.UGCMobilePropertyHandleFunctionLibrary.GetInt32Value
struct UUGCMobilePropertyHandleFunctionLibrary_GetInt32Value_Params
{
	struct FUGCMobileBPPropertyHandle                  PropertyHandle;                                           // (ConstParm, Parm, OutParm, ReferenceParm)
	int                                                OutValue;                                                 // (Parm, OutParm, ZeroConstructor, IsPlainOldData)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function UGCMobilePropertyCore.UGCMobilePropertyHandleFunctionLibrary.GetFloatValue
struct UUGCMobilePropertyHandleFunctionLibrary_GetFloatValue_Params
{
	struct FUGCMobileBPPropertyHandle                  PropertyHandle;                                           // (ConstParm, Parm, OutParm, ReferenceParm)
	float                                              OutValue;                                                 // (Parm, OutParm, ZeroConstructor, IsPlainOldData)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function UGCMobilePropertyCore.UGCMobilePropertyHandleFunctionLibrary.GetDependencyTargetPropertyHandle
struct UUGCMobilePropertyHandleFunctionLibrary_GetDependencyTargetPropertyHandle_Params
{
	struct FUGCMobileBPPropertyHandle                  PropertyHandle;                                           // (ConstParm, Parm, OutParm, ReferenceParm)
	struct FUGCMobileBPPropertyHandle                  ReturnValue;                                              // (Parm, OutParm, ReturnParm)
};

// Function UGCMobilePropertyCore.UGCMobilePropertyHandleFunctionLibrary.GetDependencySourcePropertyHandle
struct UUGCMobilePropertyHandleFunctionLibrary_GetDependencySourcePropertyHandle_Params
{
	struct FUGCMobileBPPropertyHandle                  PropertyHandle;                                           // (ConstParm, Parm, OutParm, ReferenceParm)
	struct FUGCMobileBPPropertyHandle                  ReturnValue;                                              // (Parm, OutParm, ReturnParm)
};

// Function UGCMobilePropertyCore.UGCMobilePropertyHandleFunctionLibrary.GetClassValue
struct UUGCMobilePropertyHandleFunctionLibrary_GetClassValue_Params
{
	struct FUGCMobileBPPropertyHandle                  PropertyHandle;                                           // (ConstParm, Parm, OutParm, ReferenceParm)
	class UClass*                                      OutValue;                                                 // (Parm, OutParm, ZeroConstructor, IsPlainOldData)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function UGCMobilePropertyCore.UGCMobilePropertyHandleFunctionLibrary.GetChildHandle
struct UUGCMobilePropertyHandleFunctionLibrary_GetChildHandle_Params
{
	struct FUGCMobileBPPropertyHandle                  PropertyHandle;                                           // (ConstParm, Parm, OutParm, ReferenceParm)
	int                                                Index;                                                    // (Parm, ZeroConstructor, IsPlainOldData)
	struct FUGCMobileBPPropertyHandle                  ReturnValue;                                              // (Parm, OutParm, ReturnParm)
};

// Function UGCMobilePropertyCore.UGCMobilePropertyHandleFunctionLibrary.GetBoolValue
struct UUGCMobilePropertyHandleFunctionLibrary_GetBoolValue_Params
{
	struct FUGCMobileBPPropertyHandle                  PropertyHandle;                                           // (ConstParm, Parm, OutParm, ReferenceParm)
	bool                                               OutValue;                                                 // (Parm, OutParm, ZeroConstructor, IsPlainOldData)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function UGCMobilePropertyCore.UGCMobilePropertyHandleFunctionLibrary.GetArrayIndex
struct UUGCMobilePropertyHandleFunctionLibrary_GetArrayIndex_Params
{
	struct FUGCMobileBPPropertyHandle                  PropertyHandle;                                           // (ConstParm, Parm, OutParm, ReferenceParm)
	int                                                ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function UGCMobilePropertyCore.UGCMobilePropertyHandleFunctionLibrary.GetArrayDim
struct UUGCMobilePropertyHandleFunctionLibrary_GetArrayDim_Params
{
	struct FUGCMobileBPPropertyHandle                  PropertyHandle;                                           // (ConstParm, Parm, OutParm, ReferenceParm)
	int                                                ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function UGCMobilePropertyCore.UGCMobilePropertyHandleFunctionLibrary.GetAddressValue
struct UUGCMobilePropertyHandleFunctionLibrary_GetAddressValue_Params
{
	struct FUGCMobileBPPropertyHandle                  PropertyHandle;                                           // (ConstParm, Parm, OutParm, ReferenceParm)
	uint64_t                                           OutAddressValue;                                          // (Parm, OutParm, ZeroConstructor, IsPlainOldData)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function UGCMobilePropertyCore.UGCMobilePropertyHandleFunctionLibrary.FindChildHandle
struct UUGCMobilePropertyHandleFunctionLibrary_FindChildHandle_Params
{
	struct FUGCMobileBPPropertyHandle                  PropertyHandle;                                           // (ConstParm, Parm, OutParm, ReferenceParm)
	struct FName                                       PropertyName;                                             // (Parm, ZeroConstructor, IsPlainOldData)
	struct FUGCMobileBPPropertyHandle                  ReturnValue;                                              // (Parm, OutParm, ReturnParm)
};

// Function UGCMobilePropertyCore.UGCMobilePropertyHandleFunctionLibrary.ExportText
struct UUGCMobilePropertyHandleFunctionLibrary_ExportText_Params
{
	struct FUGCMobileBPPropertyHandle                  PropertyHandle;                                           // (ConstParm, Parm, OutParm, ReferenceParm)
	struct FString                                     OutValue;                                                 // (Parm, OutParm, ZeroConstructor)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function UGCMobilePropertyCore.UGCMobilePropertyHandleFunctionLibrary.EnsureChildrenAreValid
struct UUGCMobilePropertyHandleFunctionLibrary_EnsureChildrenAreValid_Params
{
	struct FUGCMobileBPPropertyHandle                  PropertyHandle;                                           // (Parm, OutParm, ReferenceParm)
};

// Function UGCMobilePropertyCore.UGCMobilePropertyHandleFunctionLibrary.EnableObjectInitializeChildren
struct UUGCMobilePropertyHandleFunctionLibrary_EnableObjectInitializeChildren_Params
{
	struct FUGCMobileBPPropertyHandle                  PropertyHandle;                                           // (Parm, OutParm, ReferenceParm)
	bool                                               bInObjectInitializeChildrenEnabled;                       // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function UGCMobilePropertyCore.UGCMobilePropertyHandleFunctionLibrary.EnableInteracting
struct UUGCMobilePropertyHandleFunctionLibrary_EnableInteracting_Params
{
	struct FUGCMobileBPPropertyHandle                  PropertyHandle;                                           // (Parm, OutParm, ReferenceParm)
	bool                                               bInInteractingEnabled;                                    // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function UGCMobilePropertyCore.UGCMobilePropertyHandleFunctionLibrary.Duplicate
struct UUGCMobilePropertyHandleFunctionLibrary_Duplicate_Params
{
	struct FUGCMobileBPPropertyHandle                  PropertyHandle;                                           // (ConstParm, Parm, OutParm, ReferenceParm)
	struct FUGCMobileBPPropertyHandle                  ReturnValue;                                              // (Parm, OutParm, ReturnParm)
};

// Function UGCMobilePropertyCore.UGCMobilePropertyHandleFunctionLibrary.DumpRecursively
struct UUGCMobilePropertyHandleFunctionLibrary_DumpRecursively_Params
{
	struct FUGCMobileBPPropertyHandle                  PropertyHandle;                                           // (ConstParm, Parm, OutParm, ReferenceParm)
};

// Function UGCMobilePropertyCore.UGCMobilePropertyHandleFunctionLibrary.CreateIntersectionPropertyHandle
struct UUGCMobilePropertyHandleFunctionLibrary_CreateIntersectionPropertyHandle_Params
{
	TArray<class UObject*>                             InObjects;                                                // (Parm, ZeroConstructor)
	struct FUGCMobileBPPropertyCache                   UGCMobileBPPropertyCache;                                 // (ConstParm, Parm, OutParm, ReferenceParm)
	struct FUGCMobileBPPropertyHandle                  ReturnValue;                                              // (Parm, OutParm, ReturnParm)
};

// Function UGCMobilePropertyCore.UGCMobilePropertyHandleFunctionLibrary.CreateDependencyPropertyHandle
struct UUGCMobilePropertyHandleFunctionLibrary_CreateDependencyPropertyHandle_Params
{
	struct FUGCMobileBPPropertyHandle                  TargetPropertyHandle;                                     // (ConstParm, Parm, OutParm, ReferenceParm)
	struct FUGCMobileBPPropertyHandle                  SourcePropertyHandle;                                     // (ConstParm, Parm, OutParm, ReferenceParm)
	EUGCMobileDependencyPropertyHandleUpdateStrategy   UGCMobileDependencyPropertyHandleUpdateStrategy;          // (Parm, ZeroConstructor, IsPlainOldData)
	struct FUGCMobileBPPropertyHandle                  ReturnValue;                                              // (Parm, OutParm, ReturnParm)
};

// Function UGCMobilePropertyCore.UGCMobilePropertyHandleFunctionLibrary.Create
struct UUGCMobilePropertyHandleFunctionLibrary_Create_Params
{
	class UObject*                                     InObject;                                                 // (Parm, ZeroConstructor, IsPlainOldData)
	struct FUGCMobileBPPropertyCache                   UGCMobileBPPropertyCache;                                 // (ConstParm, Parm, OutParm, ReferenceParm)
	struct FUGCMobileBPPropertyHandle                  ReturnValue;                                              // (Parm, OutParm, ReturnParm)
};

// Function UGCMobilePropertyCore.UGCMobilePropertyHandleFunctionLibrary.ContainerRemoveItem
struct UUGCMobilePropertyHandleFunctionLibrary_ContainerRemoveItem_Params
{
	struct FUGCMobileBPPropertyHandle                  PropertyHandle;                                           // (Parm, OutParm, ReferenceParm)
	int                                                InArrayIndex;                                             // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function UGCMobilePropertyCore.UGCMobilePropertyHandleFunctionLibrary.ContainerRehashItems
struct UUGCMobilePropertyHandleFunctionLibrary_ContainerRehashItems_Params
{
	struct FUGCMobileBPPropertyHandle                  PropertyHandle;                                           // (Parm, OutParm, ReferenceParm)
};

// Function UGCMobilePropertyCore.UGCMobilePropertyHandleFunctionLibrary.ContainerEmptyItems
struct UUGCMobilePropertyHandleFunctionLibrary_ContainerEmptyItems_Params
{
	struct FUGCMobileBPPropertyHandle                  PropertyHandle;                                           // (Parm, OutParm, ReferenceParm)
};

// Function UGCMobilePropertyCore.UGCMobilePropertyHandleFunctionLibrary.ContainerAddItem
struct UUGCMobilePropertyHandleFunctionLibrary_ContainerAddItem_Params
{
	struct FUGCMobileBPPropertyHandle                  PropertyHandle;                                           // (Parm, OutParm, ReferenceParm)
	int                                                ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function UGCMobilePropertyCore.UGCMobilePropertyHandleFunctionLibrary.BindChildrenChangedDelegate
struct UUGCMobilePropertyHandleFunctionLibrary_BindChildrenChangedDelegate_Params
{
	struct FUGCMobileBPPropertyHandle                  PropertyHandle;                                           // (Parm, OutParm, ReferenceParm)
	struct FScriptDelegate                             OnChildrenChangedDelegate;                                // (Parm, ZeroConstructor)
};

// Function UGCMobilePropertyCore.UGCMobilePropertyHandleFunctionLibrary.AreEqual
struct UUGCMobilePropertyHandleFunctionLibrary_AreEqual_Params
{
	struct FUGCMobileBPPropertyHandle                  Lhs;                                                      // (ConstParm, Parm, OutParm, ReferenceParm)
	struct FUGCMobileBPPropertyHandle                  Rhs;                                                      // (ConstParm, Parm, OutParm, ReferenceParm)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function UGCMobilePropertyCore.UGCMobilePropertyHandleFunctionLibrary_ForLua.Lua_SetStructValue_LuaState
struct UUGCMobilePropertyHandleFunctionLibrary_ForLua_Lua_SetStructValue_LuaState_Params
{
	int                                                ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function UGCMobilePropertyCore.UGCMobilePropertyHandleFunctionLibrary_ForLua.Lua_GetStructValue_LuaState
struct UUGCMobilePropertyHandleFunctionLibrary_ForLua_Lua_GetStructValue_LuaState_Params
{
	int                                                ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

}

