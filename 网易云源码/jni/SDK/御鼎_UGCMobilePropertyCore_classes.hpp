#pragma once
// 加密频道: https://t.me/A_Protect
// 破解频道: https://t.me/abcdefgjh666
// 加密QQ群: 1101741141
// 开源人: abcdefgjh


// 和平精英 SDK Creator: - @YuDing91
// Telegram Channel: - @YuDing78
// 生成时间 2026-01-28 16:26:16
 
namespace SDK
{
//---------------------------------------------------------------------------
//Classes
//---------------------------------------------------------------------------

// Class UGCMobilePropertyCore.MetaDataAssetLoader
// 0x00F0 (0x0118 - 0x0028)
class UMetaDataAssetLoader : public UObject
{
public:
	unsigned char                                      UnknownData00[0x50];                                      // 0x0028(0x0050) UNKNOWN PROPERTY: MapProperty UGCMobilePropertyCore.MetaDataAssetLoader.MapPathToMetaDataAssetLoaderSoftClasses
	unsigned char                                      UnknownData01[0x50];                                      // 0x0078(0x0050) UNKNOWN PROPERTY: SetProperty UGCMobilePropertyCore.MetaDataAssetLoader.MetaDataAssetLoaderClassesForLoading
	unsigned char                                      UnknownData02[0x50];                                      // 0x00C8(0x0050) UNKNOWN PROPERTY: SetProperty UGCMobilePropertyCore.MetaDataAssetLoader.MetaDataAssets

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class UGCMobilePropertyCore.MetaDataAssetLoader");
		return pStaticClass;
	}


	bool ShouldHandlePreEnter(const struct FString& InMapName);
	void OnPreLeaveFightingMap(const struct FString& InMapName);
	void OnPreEnterFightingMap(const struct FString& InMapName);
	static class UMetaDataAssetLoader* GetInstance();
};


// Class UGCMobilePropertyCore.UGCMobileMetaDataAssetLoader
// 0x0018 (0x0130 - 0x0118)
class UUGCMobileMetaDataAssetLoader : public UMetaDataAssetLoader
{
public:
	struct FUGCMobileBPPropertyCache                   PropertyCache;                                            // 0x0118(0x0010) (BlueprintVisible)
	struct FName                                       MetaDataKeyWord;                                          // 0x0128(0x0008) (Edit, BlueprintVisible, BlueprintReadOnly, ZeroConstructor, DisableEditOnInstance, IsPlainOldData)

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class UGCMobilePropertyCore.UGCMobileMetaDataAssetLoader");
		return pStaticClass;
	}


	void SetPropertyCache(const struct FUGCMobileBPPropertyCache& InPropertyCache);
	struct FUGCMobileBPPropertyCache GetPropertyCache();
};


// Class UGCMobilePropertyCore.UGCMobilePropertyCacheFunctionLibrary
// 0x0000 (0x0028 - 0x0028)
class UUGCMobilePropertyCacheFunctionLibrary : public UBlueprintFunctionLibrary
{
public:

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class UGCMobilePropertyCore.UGCMobilePropertyCacheFunctionLibrary");
		return pStaticClass;
	}


	static TArray<class UProperty*> FindAndCacheScriptStructProperties(class UScriptStruct* ScriptStruct, bool bIncludeSuperStruct, struct FUGCMobileBPPropertyCache* PropertyCache);
	static TArray<class UProperty*> FindAndCacheClassProperties(class UClass* Class, bool bIncludeSuperStruct, struct FUGCMobileBPPropertyCache* PropertyCache);
	static struct FUGCMobileBPPropertyCache CreateMetaDataBasedPropertyCache(const struct FName& MetaDataKeyWord);
	static void ClearCache(struct FUGCMobileBPPropertyCache* PropertyCache);
};


// Class UGCMobilePropertyCore.UGCMobilePropertyHandleFunctionLibrary
// 0x0000 (0x0028 - 0x0028)
class UUGCMobilePropertyHandleFunctionLibrary : public UBlueprintFunctionLibrary
{
public:

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class UGCMobilePropertyCore.UGCMobilePropertyHandleFunctionLibrary");
		return pStaticClass;
	}


	static void UnbindChildrenChangedDelegate(struct FUGCMobileBPPropertyHandle* PropertyHandle);
	static bool SetUInt8Value(unsigned char InValue, struct FUGCMobileBPPropertyHandle* PropertyHandle);
	static bool SetTextValue(const struct FText& InValue, struct FUGCMobileBPPropertyHandle* PropertyHandle);
	static bool SetStructValue(const struct FUGCMobileBPPropertyHandle& PropertyHandle, int InValue);
	static bool SetStringValue(const struct FString& InValue, struct FUGCMobileBPPropertyHandle* PropertyHandle);
	static bool SetSoftObjectValue(struct FUGCMobileBPPropertyHandle* PropertyHandle);
	static bool SetSoftClassValue(struct FUGCMobileBPPropertyHandle* PropertyHandle);
	static bool SetObjectValue(class UObject* InValue, struct FUGCMobileBPPropertyHandle* PropertyHandle);
	static bool SetNameValue(const struct FName& InValue, struct FUGCMobileBPPropertyHandle* PropertyHandle);
	static bool SetInt64Value(int64_t InValue, struct FUGCMobileBPPropertyHandle* PropertyHandle);
	static bool SetInt32Value(int InValue, struct FUGCMobileBPPropertyHandle* PropertyHandle);
	static bool SetFloatValue(float InValue, struct FUGCMobileBPPropertyHandle* PropertyHandle);
	static bool SetClassValue(class UClass* InValue, struct FUGCMobileBPPropertyHandle* PropertyHandle);
	static bool SetBoolValue(bool InValue, struct FUGCMobileBPPropertyHandle* PropertyHandle);
	void OnChildrenChangedDelegate__DelegateSignature();
	static bool IsValid(const struct FUGCMobileBPPropertyHandle& PropertyHandle);
	static bool IsStaticArray(const struct FUGCMobileBPPropertyHandle& PropertyHandle);
	static bool IsRoot(const struct FUGCMobileBPPropertyHandle& PropertyHandle);
	static bool IsIntersectionPropertyHandle(const struct FUGCMobileBPPropertyHandle& PropertyHandle);
	static bool IsDependencyPropertyHandle(const struct FUGCMobileBPPropertyHandle& PropertyHandle);
	static bool ImportText(const struct FString& InValue, struct FUGCMobileBPPropertyHandle* PropertyHandle);
	static struct FName GetUnstrippedPropertyName(const struct FUGCMobileBPPropertyHandle& PropertyHandle);
	static bool GetUInt8Value(const struct FUGCMobileBPPropertyHandle& PropertyHandle, unsigned char* OutValue);
	static bool GetTextValue(const struct FUGCMobileBPPropertyHandle& PropertyHandle, struct FText* OutValue);
	static bool GetStructValue(const struct FUGCMobileBPPropertyHandle& PropertyHandle, int* OutValue);
	static bool GetStringValue(const struct FUGCMobileBPPropertyHandle& PropertyHandle, struct FString* OutValue);
	static bool GetSoftObjectValue(const struct FUGCMobileBPPropertyHandle& PropertyHandle);
	static bool GetSoftClassValue(const struct FUGCMobileBPPropertyHandle& PropertyHandle);
	static struct FUGCMobileBPPropertyHandle GetRoot(const struct FUGCMobileBPPropertyHandle& PropertyHandle);
	static struct FName GetPropertyName(const struct FUGCMobileBPPropertyHandle& PropertyHandle);
	static bool GetPropertyHandles(const struct FUGCMobileBPPropertyHandle& PropertyHandle, TArray<struct FUGCMobileBPPropertyHandle>* OutPropertyHandles);
	static class UProperty* GetProperty(const struct FUGCMobileBPPropertyHandle& PropertyHandle);
	static struct FUGCMobileBPPropertyHandle GetParent(const struct FUGCMobileBPPropertyHandle& PropertyHandle);
	static bool GetObjectValues(const struct FUGCMobileBPPropertyHandle& PropertyHandle, TArray<class UObject*>* OutValues);
	static bool GetObjectValue(const struct FUGCMobileBPPropertyHandle& PropertyHandle, class UObject** OutValue);
	static int GetNumOfContainerItems(const struct FUGCMobileBPPropertyHandle& PropertyHandle);
	static int GetNumOfChildren(const struct FUGCMobileBPPropertyHandle& PropertyHandle);
	static bool GetNameValue(const struct FUGCMobileBPPropertyHandle& PropertyHandle, struct FName* OutValue);
	static struct FUGCMobileBPPropertyHandle GetMapValueHandle(const struct FUGCMobileBPPropertyHandle& PropertyHandle);
	static bool GetInt64Value(const struct FUGCMobileBPPropertyHandle& PropertyHandle, int64_t* OutValue);
	static bool GetInt32Value(const struct FUGCMobileBPPropertyHandle& PropertyHandle, int* OutValue);
	static bool GetFloatValue(const struct FUGCMobileBPPropertyHandle& PropertyHandle, float* OutValue);
	static struct FUGCMobileBPPropertyHandle GetDependencyTargetPropertyHandle(const struct FUGCMobileBPPropertyHandle& PropertyHandle);
	static struct FUGCMobileBPPropertyHandle GetDependencySourcePropertyHandle(const struct FUGCMobileBPPropertyHandle& PropertyHandle);
	static bool GetClassValue(const struct FUGCMobileBPPropertyHandle& PropertyHandle, class UClass** OutValue);
	static struct FUGCMobileBPPropertyHandle GetChildHandle(const struct FUGCMobileBPPropertyHandle& PropertyHandle, int Index);
	static bool GetBoolValue(const struct FUGCMobileBPPropertyHandle& PropertyHandle, bool* OutValue);
	static int GetArrayIndex(const struct FUGCMobileBPPropertyHandle& PropertyHandle);
	static int GetArrayDim(const struct FUGCMobileBPPropertyHandle& PropertyHandle);
	static bool GetAddressValue(const struct FUGCMobileBPPropertyHandle& PropertyHandle, uint64_t* OutAddressValue);
	static struct FUGCMobileBPPropertyHandle FindChildHandle(const struct FUGCMobileBPPropertyHandle& PropertyHandle, const struct FName& PropertyName);
	static bool ExportText(const struct FUGCMobileBPPropertyHandle& PropertyHandle, struct FString* OutValue);
	static void EnsureChildrenAreValid(struct FUGCMobileBPPropertyHandle* PropertyHandle);
	static void EnableObjectInitializeChildren(bool bInObjectInitializeChildrenEnabled, struct FUGCMobileBPPropertyHandle* PropertyHandle);
	static void EnableInteracting(bool bInInteractingEnabled, struct FUGCMobileBPPropertyHandle* PropertyHandle);
	static struct FUGCMobileBPPropertyHandle Duplicate(const struct FUGCMobileBPPropertyHandle& PropertyHandle);
	static void DumpRecursively(const struct FUGCMobileBPPropertyHandle& PropertyHandle);
	static struct FUGCMobileBPPropertyHandle CreateIntersectionPropertyHandle(TArray<class UObject*> InObjects, const struct FUGCMobileBPPropertyCache& UGCMobileBPPropertyCache);
	static struct FUGCMobileBPPropertyHandle CreateDependencyPropertyHandle(const struct FUGCMobileBPPropertyHandle& TargetPropertyHandle, const struct FUGCMobileBPPropertyHandle& SourcePropertyHandle, EUGCMobileDependencyPropertyHandleUpdateStrategy UGCMobileDependencyPropertyHandleUpdateStrategy);
	static struct FUGCMobileBPPropertyHandle Create(class UObject* InObject, const struct FUGCMobileBPPropertyCache& UGCMobileBPPropertyCache);
	static bool ContainerRemoveItem(int InArrayIndex, struct FUGCMobileBPPropertyHandle* PropertyHandle);
	static void ContainerRehashItems(struct FUGCMobileBPPropertyHandle* PropertyHandle);
	static void ContainerEmptyItems(struct FUGCMobileBPPropertyHandle* PropertyHandle);
	static int ContainerAddItem(struct FUGCMobileBPPropertyHandle* PropertyHandle);
	static void BindChildrenChangedDelegate(const struct FScriptDelegate& OnChildrenChangedDelegate, struct FUGCMobileBPPropertyHandle* PropertyHandle);
	static bool AreEqual(const struct FUGCMobileBPPropertyHandle& Lhs, const struct FUGCMobileBPPropertyHandle& Rhs);
};


// Class UGCMobilePropertyCore.UGCMobilePropertyHandleFunctionLibrary_ForLua
// 0x0000 (0x0028 - 0x0028)
class UUGCMobilePropertyHandleFunctionLibrary_ForLua : public UUGCMobilePropertyHandleFunctionLibrary
{
public:

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class UGCMobilePropertyCore.UGCMobilePropertyHandleFunctionLibrary_ForLua");
		return pStaticClass;
	}


	static int Lua_SetStructValue_LuaState();
	static int Lua_GetStructValue_LuaState();
};


}

