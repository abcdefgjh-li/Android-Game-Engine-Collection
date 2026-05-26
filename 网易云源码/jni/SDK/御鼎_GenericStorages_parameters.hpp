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

// DelegateFunction GenericStorages.ComponentPattern.OnEachComponentAction__DelegateSignature
struct UComponentPattern_OnEachComponentAction__DelegateSignature_Params
{
	class UActorComponent*                             Comp;                                                     // (Parm, ZeroConstructor, InstancedReference, IsPlainOldData)
};

// Function GenericStorages.ComponentPattern.GetComponent
struct UComponentPattern_GetComponent_Params
{
	class UObject*                                     WorldContextObj;                                          // (ConstParm, Parm, ZeroConstructor, IsPlainOldData)
	class UClass*                                      Class;                                                    // (Parm, ZeroConstructor, IsPlainOldData)
	class UActorComponent*                             ReturnValue;                                              // (ExportObject, Parm, OutParm, ZeroConstructor, ReturnParm, InstancedReference, IsPlainOldData)
};

// Function GenericStorages.ComponentPattern.EachComponent
struct UComponentPattern_EachComponent_Params
{
	class UObject*                                     WorldContextObj;                                          // (ConstParm, Parm, ZeroConstructor, IsPlainOldData)
	class UClass*                                      Class;                                                    // (Parm, ZeroConstructor, IsPlainOldData)
	struct FScriptDelegate                             OnEachComp;                                               // (Parm, ZeroConstructor)
};

// Function GenericStorages.ComponentPattern.AllComponent
struct UComponentPattern_AllComponent_Params
{
	class UObject*                                     WorldContextObj;                                          // (ConstParm, Parm, ZeroConstructor, IsPlainOldData)
	class UClass*                                      Class;                                                    // (Parm, ZeroConstructor, IsPlainOldData)
	TArray<class UActorComponent*>                     ReturnValue;                                              // (ExportObject, Parm, OutParm, ZeroConstructor, ReturnParm)
};

// Function GenericStorages.DeferredComponentRegistry.EnableAdd
struct UDeferredComponentRegistry_EnableAdd_Params
{
	bool                                               bNewEnabled;                                              // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function GenericStorages.DeferredComponentRegistry.AddDeferredComponents
struct UDeferredComponentRegistry_AddDeferredComponents_Params
{
	class UClass*                                      Class;                                                    // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               bPersistent;                                              // (Parm, ZeroConstructor, IsPlainOldData)
	unsigned char                                      Mode;                                                     // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function GenericStorages.DeferredComponentRegistry.AddDeferredComponent
struct UDeferredComponentRegistry_AddDeferredComponent_Params
{
	class UClass*                                      Class;                                                    // (Parm, ZeroConstructor, IsPlainOldData)
	class UClass*                                      ComponentClass;                                           // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               bPersistent;                                              // (Parm, ZeroConstructor, IsPlainOldData)
	unsigned char                                      Mode;                                                     // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function GenericStorages.GenericSingletons.K2_RegisterAsSingleton
struct UGenericSingletons_K2_RegisterAsSingleton_Params
{
	class UObject*                                     Object;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
	class UObject*                                     WorldContextObject;                                       // (ConstParm, Parm, ZeroConstructor, IsPlainOldData)
	bool                                               bReplaceExist;                                            // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function GenericStorages.GenericSingletons.GetSingletonImpl
struct UGenericSingletons_GetSingletonImpl_Params
{
	class UClass*                                      Class;                                                    // (Parm, ZeroConstructor, IsPlainOldData)
	class UObject*                                     WorldContextObject;                                       // (ConstParm, Parm, ZeroConstructor, IsPlainOldData)
	bool                                               bCreate;                                                  // (Parm, ZeroConstructor, IsPlainOldData)
	class UClass*                                      RegClass;                                                 // (Parm, ZeroConstructor, IsPlainOldData)
	class UObject*                                     ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function GenericStorages.ObjectDataRegistryHelper.OnActorDestroyed
struct UObjectDataRegistryHelper_OnActorDestroyed_Params
{
	class AActor*                                      InActor;                                                  // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function GenericStorages.ObjectDataRegistryHelper.GetObjectData
struct UObjectDataRegistryHelper_GetObjectData_Params
{
	class UObject*                                     KeyObj;                                                   // (ConstParm, Parm, ZeroConstructor, IsPlainOldData)
	bool                                               bWriteData;                                               // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               bSucc;                                                    // (Parm, OutParm, ZeroConstructor, IsPlainOldData)
	int                                                Data;                                                     // (Parm, OutParm, ZeroConstructor, ReferenceParm, IsPlainOldData)
};

// Function GenericStorages.ObjectDataRegistryHelper.DelObjectData
struct UObjectDataRegistryHelper_DelObjectData_Params
{
	class UObject*                                     KeyObj;                                                   // (ConstParm, Parm, ZeroConstructor, IsPlainOldData)
	int                                                Data;                                                     // (Parm, OutParm, ZeroConstructor, ReferenceParm, IsPlainOldData)
};

// Function GenericStorages.ObjectDataRegistryHelper.DeleteObjectDataByName
struct UObjectDataRegistryHelper_DeleteObjectDataByName_Params
{
	class UObject*                                     KeyObj;                                                   // (ConstParm, Parm, ZeroConstructor, IsPlainOldData)
	struct FName                                       Name;                                                     // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function GenericStorages.ObjectPattern.SetObject
struct UObjectPattern_SetObject_Params
{
	class UObject*                                     Object;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
	class UClass*                                      StopClass;                                                // (Parm, ZeroConstructor, IsPlainOldData)
};

// DelegateFunction GenericStorages.ObjectPattern.OnEachObjectAction__DelegateSignature
struct UObjectPattern_OnEachObjectAction__DelegateSignature_Params
{
	class UObject*                                     Obj;                                                      // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function GenericStorages.ObjectPattern.GetObject
struct UObjectPattern_GetObject_Params
{
	class UObject*                                     WorldContextObj;                                          // (ConstParm, Parm, ZeroConstructor, IsPlainOldData)
	class UClass*                                      Class;                                                    // (Parm, ZeroConstructor, IsPlainOldData)
	class UObject*                                     ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function GenericStorages.ObjectPattern.EachObject
struct UObjectPattern_EachObject_Params
{
	class UObject*                                     WorldContextObj;                                          // (ConstParm, Parm, ZeroConstructor, IsPlainOldData)
	class UClass*                                      Class;                                                    // (Parm, ZeroConstructor, IsPlainOldData)
	struct FScriptDelegate                             OnEachObj;                                                // (Parm, ZeroConstructor)
};

// Function GenericStorages.ObjectPattern.AllObject
struct UObjectPattern_AllObject_Params
{
	class UObject*                                     WorldContextObj;                                          // (ConstParm, Parm, ZeroConstructor, IsPlainOldData)
	class UClass*                                      Class;                                                    // (Parm, ZeroConstructor, IsPlainOldData)
	TArray<class UObject*>                             ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm)
};

}

