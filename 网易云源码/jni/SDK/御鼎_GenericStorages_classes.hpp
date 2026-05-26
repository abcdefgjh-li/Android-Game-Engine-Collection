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

// Class GenericStorages.ComponentPattern
// 0x0000 (0x0028 - 0x0028)
class UComponentPattern : public UBlueprintFunctionLibrary
{
public:

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class GenericStorages.ComponentPattern");
		return pStaticClass;
	}


	void OnEachComponentAction__DelegateSignature(class UActorComponent* Comp);
	static class UActorComponent* GetComponent(class UObject* WorldContextObj, class UClass* Class);
	static void EachComponent(class UObject* WorldContextObj, class UClass* Class, const struct FScriptDelegate& OnEachComp);
	static TArray<class UActorComponent*> AllComponent(class UObject* WorldContextObj, class UClass* Class);
};


// Class GenericStorages.DeferredComponentRegistry
// 0x0000 (0x0028 - 0x0028)
class UDeferredComponentRegistry : public UBlueprintFunctionLibrary
{
public:

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class GenericStorages.DeferredComponentRegistry");
		return pStaticClass;
	}


	static void EnableAdd(bool bNewEnabled);
	static void AddDeferredComponents(class UClass* Class, bool bPersistent, unsigned char Mode);
	static void AddDeferredComponent(class UClass* Class, class UClass* ComponentClass, bool bPersistent, unsigned char Mode);
};


// Class GenericStorages.GenericSingletons
// 0x0050 (0x0078 - 0x0028)
class UGenericSingletons : public UBlueprintFunctionLibrary
{
public:
	TMap<class UClass*, class UObject*>                Singletons;                                               // 0x0028(0x0050) (ZeroConstructor, Transient)

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class GenericStorages.GenericSingletons");
		return pStaticClass;
	}


	static bool K2_RegisterAsSingleton(class UObject* Object, class UObject* WorldContextObject, bool bReplaceExist);
	static class UObject* GetSingletonImpl(class UClass* Class, class UObject* WorldContextObject, bool bCreate, class UClass* RegClass);
};


// Class GenericStorages.GenericSystemMgr
// 0x0010 (0x05E0 - 0x05D0)
class AGenericSystemMgr : public AActor
{
public:
	unsigned char                                      UnknownData00[0x10];                                      // 0x05D0(0x0010) MISSED OFFSET

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class GenericStorages.GenericSystemMgr");
		return pStaticClass;
	}

};


// Class GenericStorages.GenericSystemBase
// 0x0010 (0x05E0 - 0x05D0)
class AGenericSystemBase : public AActor
{
public:
	unsigned char                                      UnknownData00[0x10];                                      // 0x05D0(0x0010) MISSED OFFSET

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class GenericStorages.GenericSystemBase");
		return pStaticClass;
	}

};


// Class GenericStorages.ObjectDataRegistryHelper
// 0x0000 (0x0028 - 0x0028)
class UObjectDataRegistryHelper : public UBlueprintFunctionLibrary
{
public:

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class GenericStorages.ObjectDataRegistryHelper");
		return pStaticClass;
	}


	void OnActorDestroyed(class AActor* InActor);
	static void GetObjectData(class UObject* KeyObj, bool bWriteData, bool* bSucc, int* Data);
	static void DelObjectData(class UObject* KeyObj, int* Data);
	static void DeleteObjectDataByName(class UObject* KeyObj, const struct FName& Name);
};


// Class GenericStorages.ObjectPattern
// 0x00A0 (0x00C8 - 0x0028)
class UObjectPattern : public UBlueprintFunctionLibrary
{
public:
	TMap<class UClass*, struct FObjectPatternType>     Binddings;                                                // 0x0028(0x0050) (ZeroConstructor)
	unsigned char                                      UnknownData00[0x50];                                      // 0x0078(0x0050) MISSED OFFSET

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class GenericStorages.ObjectPattern");
		return pStaticClass;
	}


	static void SetObject(class UObject* Object, class UClass* StopClass);
	void OnEachObjectAction__DelegateSignature(class UObject* Obj);
	static class UObject* GetObject(class UObject* WorldContextObj, class UClass* Class);
	static void EachObject(class UObject* WorldContextObj, class UClass* Class, const struct FScriptDelegate& OnEachObj);
	static TArray<class UObject*> AllObject(class UObject* WorldContextObj, class UClass* Class);
};


// Class GenericStorages.GenericWorldLocalStore
// 0x0018 (0x0040 - 0x0028)
class UGenericWorldLocalStore : public UObject
{
public:
	unsigned char                                      UnknownData00[0x18];                                      // 0x0028(0x0018) MISSED OFFSET

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class GenericStorages.GenericWorldLocalStore");
		return pStaticClass;
	}

};


}

