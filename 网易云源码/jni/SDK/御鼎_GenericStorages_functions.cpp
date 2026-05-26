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

// DelegateFunction GenericStorages.ComponentPattern.OnEachComponentAction__DelegateSignature
// (Public, Delegate)
// Parameters:
// class UActorComponent*         Comp                           (Parm, ZeroConstructor, InstancedReference, IsPlainOldData)

void UComponentPattern::OnEachComponentAction__DelegateSignature(class UActorComponent* Comp)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("DelegateFunction GenericStorages.ComponentPattern.OnEachComponentAction__DelegateSignature");

	UComponentPattern_OnEachComponentAction__DelegateSignature_Params params;
	params.Comp = Comp;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function GenericStorages.ComponentPattern.GetComponent
// (Final, Native, Static, Protected, BlueprintCallable)
// Parameters:
// class UObject*                 WorldContextObj                (ConstParm, Parm, ZeroConstructor, IsPlainOldData)
// class UClass*                  Class                          (Parm, ZeroConstructor, IsPlainOldData)
// class UActorComponent*         ReturnValue                    (ExportObject, Parm, OutParm, ZeroConstructor, ReturnParm, InstancedReference, IsPlainOldData)

class UActorComponent* UComponentPattern::GetComponent(class UObject* WorldContextObj, class UClass* Class)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function GenericStorages.ComponentPattern.GetComponent");

	UComponentPattern_GetComponent_Params params;
	params.WorldContextObj = WorldContextObj;
	params.Class = Class;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function GenericStorages.ComponentPattern.EachComponent
// (Final, Native, Static, Public, BlueprintCallable)
// Parameters:
// class UObject*                 WorldContextObj                (ConstParm, Parm, ZeroConstructor, IsPlainOldData)
// class UClass*                  Class                          (Parm, ZeroConstructor, IsPlainOldData)
// struct FScriptDelegate         OnEachComp                     (Parm, ZeroConstructor)

void UComponentPattern::EachComponent(class UObject* WorldContextObj, class UClass* Class, const struct FScriptDelegate& OnEachComp)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function GenericStorages.ComponentPattern.EachComponent");

	UComponentPattern_EachComponent_Params params;
	params.WorldContextObj = WorldContextObj;
	params.Class = Class;
	params.OnEachComp = OnEachComp;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function GenericStorages.ComponentPattern.AllComponent
// (Final, Native, Static, Protected, BlueprintCallable)
// Parameters:
// class UObject*                 WorldContextObj                (ConstParm, Parm, ZeroConstructor, IsPlainOldData)
// class UClass*                  Class                          (Parm, ZeroConstructor, IsPlainOldData)
// TArray<class UActorComponent*> ReturnValue                    (ExportObject, Parm, OutParm, ZeroConstructor, ReturnParm)

TArray<class UActorComponent*> UComponentPattern::AllComponent(class UObject* WorldContextObj, class UClass* Class)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function GenericStorages.ComponentPattern.AllComponent");

	UComponentPattern_AllComponent_Params params;
	params.WorldContextObj = WorldContextObj;
	params.Class = Class;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function GenericStorages.DeferredComponentRegistry.EnableAdd
// (Final, Native, Static, Public, BlueprintCallable)
// Parameters:
// bool                           bNewEnabled                    (Parm, ZeroConstructor, IsPlainOldData)

void UDeferredComponentRegistry::EnableAdd(bool bNewEnabled)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function GenericStorages.DeferredComponentRegistry.EnableAdd");

	UDeferredComponentRegistry_EnableAdd_Params params;
	params.bNewEnabled = bNewEnabled;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function GenericStorages.DeferredComponentRegistry.AddDeferredComponents
// (Final, Native, Static, Public, HasOutParms, BlueprintCallable)
// Parameters:
// class UClass*                  Class                          (Parm, ZeroConstructor, IsPlainOldData)
// bool                           bPersistent                    (Parm, ZeroConstructor, IsPlainOldData)
// unsigned char                  Mode                           (Parm, ZeroConstructor, IsPlainOldData)

void UDeferredComponentRegistry::AddDeferredComponents(class UClass* Class, bool bPersistent, unsigned char Mode)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function GenericStorages.DeferredComponentRegistry.AddDeferredComponents");

	UDeferredComponentRegistry_AddDeferredComponents_Params params;
	params.Class = Class;
	params.bPersistent = bPersistent;
	params.Mode = Mode;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function GenericStorages.DeferredComponentRegistry.AddDeferredComponent
// (Final, Native, Static, Public, BlueprintCallable)
// Parameters:
// class UClass*                  Class                          (Parm, ZeroConstructor, IsPlainOldData)
// class UClass*                  ComponentClass                 (Parm, ZeroConstructor, IsPlainOldData)
// bool                           bPersistent                    (Parm, ZeroConstructor, IsPlainOldData)
// unsigned char                  Mode                           (Parm, ZeroConstructor, IsPlainOldData)

void UDeferredComponentRegistry::AddDeferredComponent(class UClass* Class, class UClass* ComponentClass, bool bPersistent, unsigned char Mode)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function GenericStorages.DeferredComponentRegistry.AddDeferredComponent");

	UDeferredComponentRegistry_AddDeferredComponent_Params params;
	params.Class = Class;
	params.ComponentClass = ComponentClass;
	params.bPersistent = bPersistent;
	params.Mode = Mode;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function GenericStorages.GenericSingletons.K2_RegisterAsSingleton
// (Final, Native, Static, Protected, BlueprintCallable)
// Parameters:
// class UObject*                 Object                         (Parm, ZeroConstructor, IsPlainOldData)
// class UObject*                 WorldContextObject             (ConstParm, Parm, ZeroConstructor, IsPlainOldData)
// bool                           bReplaceExist                  (Parm, ZeroConstructor, IsPlainOldData)
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool UGenericSingletons::K2_RegisterAsSingleton(class UObject* Object, class UObject* WorldContextObject, bool bReplaceExist)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function GenericStorages.GenericSingletons.K2_RegisterAsSingleton");

	UGenericSingletons_K2_RegisterAsSingleton_Params params;
	params.Object = Object;
	params.WorldContextObject = WorldContextObject;
	params.bReplaceExist = bReplaceExist;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function GenericStorages.GenericSingletons.GetSingletonImpl
// (Final, Native, Static, Public, BlueprintCallable)
// Parameters:
// class UClass*                  Class                          (Parm, ZeroConstructor, IsPlainOldData)
// class UObject*                 WorldContextObject             (ConstParm, Parm, ZeroConstructor, IsPlainOldData)
// bool                           bCreate                        (Parm, ZeroConstructor, IsPlainOldData)
// class UClass*                  RegClass                       (Parm, ZeroConstructor, IsPlainOldData)
// class UObject*                 ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

class UObject* UGenericSingletons::GetSingletonImpl(class UClass* Class, class UObject* WorldContextObject, bool bCreate, class UClass* RegClass)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function GenericStorages.GenericSingletons.GetSingletonImpl");

	UGenericSingletons_GetSingletonImpl_Params params;
	params.Class = Class;
	params.WorldContextObject = WorldContextObject;
	params.bCreate = bCreate;
	params.RegClass = RegClass;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function GenericStorages.ObjectDataRegistryHelper.OnActorDestroyed
// (Final, Native, Public)
// Parameters:
// class AActor*                  InActor                        (Parm, ZeroConstructor, IsPlainOldData)

void UObjectDataRegistryHelper::OnActorDestroyed(class AActor* InActor)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function GenericStorages.ObjectDataRegistryHelper.OnActorDestroyed");

	UObjectDataRegistryHelper_OnActorDestroyed_Params params;
	params.InActor = InActor;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function GenericStorages.ObjectDataRegistryHelper.GetObjectData
// (Final, Native, Static, Protected, HasOutParms, BlueprintCallable)
// Parameters:
// class UObject*                 KeyObj                         (ConstParm, Parm, ZeroConstructor, IsPlainOldData)
// bool                           bWriteData                     (Parm, ZeroConstructor, IsPlainOldData)
// bool                           bSucc                          (Parm, OutParm, ZeroConstructor, IsPlainOldData)
// int                            Data                           (Parm, OutParm, ZeroConstructor, ReferenceParm, IsPlainOldData)

void UObjectDataRegistryHelper::GetObjectData(class UObject* KeyObj, bool bWriteData, bool* bSucc, int* Data)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function GenericStorages.ObjectDataRegistryHelper.GetObjectData");

	UObjectDataRegistryHelper_GetObjectData_Params params;
	params.KeyObj = KeyObj;
	params.bWriteData = bWriteData;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	if (bSucc != nullptr)
		*bSucc = params.bSucc;
	if (Data != nullptr)
		*Data = params.Data;
}


// Function GenericStorages.ObjectDataRegistryHelper.DelObjectData
// (Final, Native, Static, Protected, HasOutParms, BlueprintCallable)
// Parameters:
// class UObject*                 KeyObj                         (ConstParm, Parm, ZeroConstructor, IsPlainOldData)
// int                            Data                           (Parm, OutParm, ZeroConstructor, ReferenceParm, IsPlainOldData)

void UObjectDataRegistryHelper::DelObjectData(class UObject* KeyObj, int* Data)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function GenericStorages.ObjectDataRegistryHelper.DelObjectData");

	UObjectDataRegistryHelper_DelObjectData_Params params;
	params.KeyObj = KeyObj;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	if (Data != nullptr)
		*Data = params.Data;
}


// Function GenericStorages.ObjectDataRegistryHelper.DeleteObjectDataByName
// (Final, Native, Static, Protected, BlueprintCallable)
// Parameters:
// class UObject*                 KeyObj                         (ConstParm, Parm, ZeroConstructor, IsPlainOldData)
// struct FName                   Name                           (Parm, ZeroConstructor, IsPlainOldData)

void UObjectDataRegistryHelper::DeleteObjectDataByName(class UObject* KeyObj, const struct FName& Name)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function GenericStorages.ObjectDataRegistryHelper.DeleteObjectDataByName");

	UObjectDataRegistryHelper_DeleteObjectDataByName_Params params;
	params.KeyObj = KeyObj;
	params.Name = Name;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function GenericStorages.ObjectPattern.SetObject
// (Final, Native, Static, Protected, BlueprintCallable)
// Parameters:
// class UObject*                 Object                         (Parm, ZeroConstructor, IsPlainOldData)
// class UClass*                  StopClass                      (Parm, ZeroConstructor, IsPlainOldData)

void UObjectPattern::SetObject(class UObject* Object, class UClass* StopClass)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function GenericStorages.ObjectPattern.SetObject");

	UObjectPattern_SetObject_Params params;
	params.Object = Object;
	params.StopClass = StopClass;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// DelegateFunction GenericStorages.ObjectPattern.OnEachObjectAction__DelegateSignature
// (Public, Delegate)
// Parameters:
// class UObject*                 Obj                            (Parm, ZeroConstructor, IsPlainOldData)

void UObjectPattern::OnEachObjectAction__DelegateSignature(class UObject* Obj)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("DelegateFunction GenericStorages.ObjectPattern.OnEachObjectAction__DelegateSignature");

	UObjectPattern_OnEachObjectAction__DelegateSignature_Params params;
	params.Obj = Obj;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function GenericStorages.ObjectPattern.GetObject
// (Final, Native, Static, Protected, BlueprintCallable)
// Parameters:
// class UObject*                 WorldContextObj                (ConstParm, Parm, ZeroConstructor, IsPlainOldData)
// class UClass*                  Class                          (Parm, ZeroConstructor, IsPlainOldData)
// class UObject*                 ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

class UObject* UObjectPattern::GetObject(class UObject* WorldContextObj, class UClass* Class)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function GenericStorages.ObjectPattern.GetObject");

	UObjectPattern_GetObject_Params params;
	params.WorldContextObj = WorldContextObj;
	params.Class = Class;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function GenericStorages.ObjectPattern.EachObject
// (Final, Native, Static, Public, BlueprintCallable)
// Parameters:
// class UObject*                 WorldContextObj                (ConstParm, Parm, ZeroConstructor, IsPlainOldData)
// class UClass*                  Class                          (Parm, ZeroConstructor, IsPlainOldData)
// struct FScriptDelegate         OnEachObj                      (Parm, ZeroConstructor)

void UObjectPattern::EachObject(class UObject* WorldContextObj, class UClass* Class, const struct FScriptDelegate& OnEachObj)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function GenericStorages.ObjectPattern.EachObject");

	UObjectPattern_EachObject_Params params;
	params.WorldContextObj = WorldContextObj;
	params.Class = Class;
	params.OnEachObj = OnEachObj;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function GenericStorages.ObjectPattern.AllObject
// (Final, Native, Static, Public)
// Parameters:
// class UObject*                 WorldContextObj                (ConstParm, Parm, ZeroConstructor, IsPlainOldData)
// class UClass*                  Class                          (Parm, ZeroConstructor, IsPlainOldData)
// TArray<class UObject*>         ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm)

TArray<class UObject*> UObjectPattern::AllObject(class UObject* WorldContextObj, class UClass* Class)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function GenericStorages.ObjectPattern.AllObject");

	UObjectPattern_AllObject_Params params;
	params.WorldContextObj = WorldContextObj;
	params.Class = Class;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


}

