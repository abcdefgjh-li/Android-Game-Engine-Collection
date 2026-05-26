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

// Class ScriptPlugin.NetInterface
// 0x0000 (0x0028 - 0x0028)
class UNetInterface : public UInterface
{
public:

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class ScriptPlugin.NetInterface");
		return pStaticClass;
	}

};


// Class ScriptPlugin.LuaContext
// 0x0010 (0x05E0 - 0x05D0)
class ALuaContext : public AActor
{
public:
	class UObject*                                     OwningObject;                                             // 0x05D0(0x0008) (ZeroConstructor, Transient, IsPlainOldData)
	class UScriptContextComponent*                     ScriptContextComponent;                                   // 0x05D8(0x0008) (ExportObject, ZeroConstructor, InstancedReference, IsPlainOldData)

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class ScriptPlugin.LuaContext");
		return pStaticClass;
	}

};


// Class ScriptPlugin.LuaSupportInterface
// 0x0000 (0x0028 - 0x0028)
class ULuaSupportInterface : public UInterface
{
public:

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class ScriptPlugin.LuaSupportInterface");
		return pStaticClass;
	}

};


// Class ScriptPlugin.LuaSupportedUGCStoreInterface
// 0x0000 (0x0028 - 0x0028)
class ULuaSupportedUGCStoreInterface : public ULuaSupportInterface
{
public:

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class ScriptPlugin.LuaSupportedUGCStoreInterface");
		return pStaticClass;
	}

};


// Class ScriptPlugin.LuaArrayHelper
// 0x0020 (0x0048 - 0x0028)
class ULuaArrayHelper : public UObject
{
public:
	class UArrayProperty*                              Property;                                                 // 0x0028(0x0008) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x18];                                      // 0x0030(0x0018) MISSED OFFSET

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class ScriptPlugin.LuaArrayHelper");
		return pStaticClass;
	}


	int Table_LuaExtd(const struct FLuaState& InLuaState, int ParamIndex);
	int Set_LuaExtd(const struct FLuaState& InLuaState, int ParamIndex);
	int Reset_LuaExtd(const struct FLuaState& InLuaState, int ParamIndex);
	int RemoveItem_LuaExtd(const struct FLuaState& InLuaState, int ParamIndex);
	int RemoveAt_LuaExtd(const struct FLuaState& InLuaState, int ParamIndex);
	int Remove_LuaExtd(const struct FLuaState& InLuaState, int ParamIndex);
	int Push_LuaExtd(const struct FLuaState& InLuaState, int ParamIndex);
	int Pop_LuaExtd(const struct FLuaState& InLuaState, int ParamIndex);
	int Num_LuaExtd(const struct FLuaState& InLuaState, int ParamIndex);
	int IsValidIndex_LuaExtd(const struct FLuaState& InLuaState, int ParamIndex);
	int Insert_LuaExtd(const struct FLuaState& InLuaState, int ParamIndex);
	int Get_LuaExtd(const struct FLuaState& InLuaState, int ParamIndex);
	int Find_LuaExtd(const struct FLuaState& InLuaState, int ParamIndex);
	int Empty_LuaExtd(const struct FLuaState& InLuaState, int ParamIndex);
	int Copy_LuaExtd(const struct FLuaState& InLuaState, int ParamIndex);
	int Contains_LuaExtd(const struct FLuaState& InLuaState, int ParamIndex);
	int BinData_LuaExtd(const struct FLuaState& InLuaState, int ParamIndex);
	int AddUnique_LuaExtd(const struct FLuaState& InLuaState, int ParamIndex);
	int Add_LuaExtd(const struct FLuaState& InLuaState, int ParamIndex);
};


// Class ScriptPlugin.LuaSingleDelegate
// 0x0020 (0x0048 - 0x0028)
class ULuaSingleDelegate : public UObject
{
public:
	unsigned char                                      UnknownData00[0x20];                                      // 0x0028(0x0020) MISSED OFFSET

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class ScriptPlugin.LuaSingleDelegate");
		return pStaticClass;
	}


	int UnBind_LuaExtd(const struct FLuaState& InLuaState, int ParamIndex);
	void PlaceHolderFunction();
	int Execute_LuaExtd(const struct FLuaState& InLuaState, int ParamIndex);
	int Bind_LuaExtd(const struct FLuaState& InLuaState, int ParamIndex);
};


// Class ScriptPlugin.LuaMulticastDelegate
// 0x0020 (0x0048 - 0x0028)
class ULuaMulticastDelegate : public UObject
{
public:
	unsigned char                                      UnknownData00[0x20];                                      // 0x0028(0x0020) MISSED OFFSET

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class ScriptPlugin.LuaMulticastDelegate");
		return pStaticClass;
	}


	int RemoveAll_LuaExtd(const struct FLuaState& InLuaState, int ParamIndex);
	int Remove_LuaExtd(const struct FLuaState& LuaState, int ParamIndex);
	void PlaceHolderFunction();
	int Clear_LuaExtd(const struct FLuaState& InLuaState, int ParamIndex);
	int BroadcastAll_LuaExtd(const struct FLuaState& InLuaState, int ParamIndex);
	int Broadcast_LuaExtd(const struct FLuaState& InLuaState, int ParamIndex);
	int AddInstance_LuaExtd(const struct FLuaState& InLuaState, int ParamIndex);
	int Add_LuaExtd(const struct FLuaState& InLuaState, int ParamIndex);
};


// Class ScriptPlugin.LuaExtendLibrary
// 0x0000 (0x0028 - 0x0028)
class ULuaExtendLibrary : public UBlueprintFunctionLibrary
{
public:

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class ScriptPlugin.LuaExtendLibrary");
		return pStaticClass;
	}


	static void UnRegLuaOverrideUClassByName(const struct FString& ClassPathName);
	static void UnRegLuaOverrideUClass(class UClass* Class);
	static bool UnRegisterLuaEvent(class UObject* WorldContextObject, const struct FString& EventType, const struct FString& EventId, class UObject* HandlerObj, const struct FName& HandlerFunc);
	static bool TryRemoveObjectLuaModule(class UObject* Object, const struct FString& OnPreRemoveFunc);
	static void TryCollectGarbage();
	static void ToggleLuaUseCustomJump(bool bUseCustomJump);
	static void ToggleLuaPushUStructNoCache(bool bNoCahce);
	static void ToggleLuaOptimizeProtoDebugInfo(bool bOptimize);
	static void ToggleLuaLogStackOnError(bool bLog);
	static void ToggleLuaFunc(class UObject* WorldContextObject, const struct FString& T, const struct FString& F, bool bOpen, const struct FName& H);
	static void ToggleLuaFetchStructNative(bool bNew);
	static void ToggleLuaExtendOpensExport(bool bOpen);
	static void ToggleLuaExtendOpenBPExport(bool bOpen);
	static void ToggleLuaExtendFetchEnum(bool bNew);
	static void ToggleLuaEnableTraceBackOnNotGameThread(bool bEnable);
	static void ToggleLuaCopyLuaTableInLua(bool bInLua);
	static void ToggleLuaContainerExtension(bool bV2);
	static void ToggleLuaContainerElementNoCache(bool bNoCahce);
	static void ToggleLuaCheckRefOnLoadMap(bool bCheck);
	static void ToggleLuaCacheRefStack(bool bCache);
	static void ToggleLuaBindWidgetTickAutoEnable(bool bEnable);
	static void ToggleLuaBindInServer(bool bIsOpen);
	static void ToggleLuaBindEnableAnsiName(bool bEnable);
	static void ToggleLuaBindActorTickAutoEnable(bool bEnable);
	static class AActor* SpawnLuaActor(class UWorld* World, class UClass* Class, const struct FString& LuaTemplate, const struct FVector& Location, const struct FRotator& Rotation);
	static void RemoveReferencedObject(class UObject* WorldContextObject, class UObject* Object);
	static bool RemoveObjectLuaModule(class UObject* Object);
	static void RegLuaOverrideUObjectByName(const struct FString& ClassPathName, const struct FString& LuaModule);
	static void RegLuaOverrideUObject(class UClass* Class, const struct FString& LuaModule);
	static void RegLuaOverrideUClassForLevelByName(const struct FString& ClassPathName, const struct FString& LuaModule);
	static void RegLuaOverrideUClassForLevel(class UClass* Class, const struct FString& LuaModule);
	static void RegLuaOverrideUClassByName(const struct FString& ClassPathName, const struct FString& LuaModule);
	static void RegLuaOverrideUClass(class UClass* Class, const struct FString& LuaModule);
	static bool RegisterLuaEvent(class UObject* WorldContextObject, const struct FString& EventType, const struct FString& EventId, class UObject* HandlerObj, const struct FName& HandlerFunc);
	static void PostLuaEvent(class UObject* WorldContextObject, const struct FString& EventType, const struct FString& EventId, int ParamStruct);
	static class UObject* NewLuaObject(class UObject* Outer, class UClass* Class, const struct FString& LuaTemplate);
	static void ModifyObjectLuaModule(class UObject* Object, const struct FString& LuaModule, bool bDonotCreateIfNotExist);
	static void MarkPendingKill(class UObject* Object);
	static void LuaGC(class UObject* WorldContextObject, bool bLog);
	static void LogFatal();
	static struct FString GetLuaReflectionCacheMem();
	static struct FString GetLuaContainerHelperCount(const struct FString& Type, int CountLimit, bool bFuncOnly);
	static int ExecLuaEventUFunction_LuaExtd(const struct FLuaState& LuaState, int ParamIndex);
	static void DebugBreak();
	static int ClearupLuaAutoUnBind(const struct FLuaState& LuaState, int ParamIndex);
	static void CheckFalse();
	static void CallLuaTableFunctionRet_TwoParams(class UObject* WorldContextObject, const struct FString& TableName, const struct FString& FunctionName, int Param0, int param1, int* Ret);
	static void CallLuaTableFunctionRet_ThreeParams(class UObject* WorldContextObject, const struct FString& TableName, const struct FString& FunctionName, int Param0, int param1, int param2, int* Ret);
	static void CallLuaTableFunctionRet_SixParams(class UObject* WorldContextObject, const struct FString& TableName, const struct FString& FunctionName, int Param0, int param1, int param2, int Param3, int Param4, int Param5, int* Ret);
	static void CallLuaTableFunctionRet_SevenParams(class UObject* WorldContextObject, const struct FString& TableName, const struct FString& FunctionName, int Param0, int param1, int param2, int Param3, int Param4, int Param5, int Param6, int* Ret);
	static void CallLuaTableFunctionRet_OneParam(class UObject* WorldContextObject, const struct FString& TableName, const struct FString& FunctionName, int Param, int* Ret);
	static void CallLuaTableFunctionRet_FourParams(class UObject* WorldContextObject, const struct FString& TableName, const struct FString& FunctionName, int Param0, int param1, int param2, int Param3, int* Ret);
	static void CallLuaTableFunctionRet_FiveParams(class UObject* WorldContextObject, const struct FString& TableName, const struct FString& FunctionName, int Param0, int param1, int param2, int Param3, int Param4, int* Ret);
	static void CallLuaTableFunctionRet(class UObject* WorldContextObject, const struct FString& TableName, const struct FString& FunctionName, int* Ret);
	static void CallLuaFunction_TwoParams(class UObject* WorldContextObject, const struct FString& FunctionName, int Param0, int param1);
	static void CallLuaFunction_ThreeParams(class UObject* WorldContextObject, const struct FString& FunctionName, int Param0, int param1, int param2);
	static void CallLuaFunction_SixParams(class UObject* WorldContextObject, const struct FString& FunctionName, int Param0, int param1, int param2, int Param3, int Param4, int Param5);
	static void CallLuaFunction_SevenParams(class UObject* WorldContextObject, const struct FString& FunctionName, int Param0, int param1, int param2, int Param3, int Param4, int Param5, int Param6);
	static void CallLuaFunction_OneParam(class UObject* WorldContextObject, const struct FString& FunctionName, int Param);
	static void CallLuaFunction_FourParams(class UObject* WorldContextObject, const struct FString& FunctionName, int Param0, int param1, int param2, int Param3);
	static void CallLuaFunction_FiveParams(class UObject* WorldContextObject, const struct FString& FunctionName, int Param0, int param1, int param2, int Param3, int Param4);
	static void CallLuaFunction(class UObject* WorldContextObject, const struct FString& FunctionName);
	static void AddReferencedObject(class UObject* Object);
};


// Class ScriptPlugin.LuaImplementableInterface
// 0x0000 (0x0028 - 0x0028)
class ULuaImplementableInterface : public UInterface
{
public:

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class ScriptPlugin.LuaImplementableInterface");
		return pStaticClass;
	}

};


// Class ScriptPlugin.LuaInterface
// 0x0000 (0x0028 - 0x0028)
class ULuaInterface : public UInterface
{
public:

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class ScriptPlugin.LuaInterface");
		return pStaticClass;
	}


	struct FString GetLuaModule();
};


// Class ScriptPlugin.LuaLog
// 0x0000 (0x0028 - 0x0028)
class ULuaLog : public UObject
{
public:

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class ScriptPlugin.LuaLog");
		return pStaticClass;
	}


	static void SetReportCrashSightType(const struct FString& ExType, bool bEnable);
	static void OnLuaException(TEnumAsByte<ECallStackType> StackType, const struct FString& ExType, const struct FString& ExMsg, const struct FString& ExInfo, bool bReport, bool bLog);
};


// Class ScriptPlugin.LuaMapHelper
// 0x0070 (0x0098 - 0x0028)
class ULuaMapHelper : public UObject
{
public:
	unsigned char                                      UnknownData00[0x50];                                      // 0x0028(0x0050) MISSED OFFSET
	class UMapProperty*                                Property;                                                 // 0x0078(0x0008) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData01[0x18];                                      // 0x0080(0x0018) MISSED OFFSET

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class ScriptPlugin.LuaMapHelper");
		return pStaticClass;
	}


	int Table_LuaExtd(const struct FLuaState& InLuaState, int ParamIndex);
	int Set_LuaExtd(const struct FLuaState& InLuaState, int ParamIndex);
	int Reset_LuaExtd(const struct FLuaState& InLuaState, int ParamIndex);
	int RemoveAt_LuaExtd(const struct FLuaState& InLuaState, int ParamIndex);
	int Remove_LuaExtd(const struct FLuaState& InLuaState, int ParamIndex);
	int Num_LuaExtd(const struct FLuaState& InLuaState, int ParamIndex);
	int IsValidIndex_LuaExtd(const struct FLuaState& InLuaState, int ParamIndex);
	int Get_LuaExtd(const struct FLuaState& InLuaState, int ParamIndex);
	int Find_LuaExtd(const struct FLuaState& InLuaState, int ParamIndex);
	int Empty_LuaExtd(const struct FLuaState& InLuaState, int ParamIndex);
	int Copy_LuaExtd(const struct FLuaState& InLuaState, int ParamIndex);
	int Add_LuaExtd(const struct FLuaState& InLuaState, int ParamIndex);
};


// Class ScriptPlugin.ScriptProfiler
// 0x0020 (0x0048 - 0x0028)
class UScriptProfiler : public UObject
{
public:
	unsigned char                                      UnknownData00[0x20];                                      // 0x0028(0x0020) MISSED OFFSET

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class ScriptPlugin.ScriptProfiler");
		return pStaticClass;
	}

};


// Class ScriptPlugin.LuaSetHelper
// 0x0020 (0x0048 - 0x0028)
class ULuaSetHelper : public UObject
{
public:
	class USetProperty*                                Property;                                                 // 0x0028(0x0008) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x18];                                      // 0x0030(0x0018) MISSED OFFSET

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class ScriptPlugin.LuaSetHelper");
		return pStaticClass;
	}


	int Table_LuaExtd(const struct FLuaState& InLuaState, int ParamIndex);
	int Set_LuaExtd(const struct FLuaState& InLuaState, int ParamIndex);
	int Reset_LuaExtd(const struct FLuaState& InLuaState, int ParamIndex);
	int RemoveAt_LuaExtd(const struct FLuaState& InLuaState, int ParamIndex);
	int Remove_LuaExtd(const struct FLuaState& InLuaState, int ParamIndex);
	int Num_LuaExtd(const struct FLuaState& InLuaState, int ParamIndex);
	int IsValidIndex_LuaExtd(const struct FLuaState& InLuaState, int ParamIndex);
	int GetMaxIndex_LuaExtd(const struct FLuaState& InLuaState, int ParamIndex);
	int Get_LuaExtd(const struct FLuaState& InLuaState, int ParamIndex);
	int Find_LuaExtd(const struct FLuaState& InLuaState, int ParamIndex);
	int Empty_LuaExtd(const struct FLuaState& InLuaState, int ParamIndex);
	int Copy_LuaExtd(const struct FLuaState& InLuaState, int ParamIndex);
	int Contains_LuaExtd(const struct FLuaState& InLuaState, int ParamIndex);
	int Add_LuaExtd(const struct FLuaState& InLuaState, int ParamIndex);
};


// Class ScriptPlugin.LuaStateWrapper
// 0x0198 (0x01C0 - 0x0028)
class ULuaStateWrapper : public UObject
{
public:
	unsigned char                                      UnknownData00[0x188];                                     // 0x0028(0x0188) MISSED OFFSET
	struct FString                                     CachedLuaStr;                                             // 0x01B0(0x0010) (ZeroConstructor)

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class ScriptPlugin.LuaStateWrapper");
		return pStaticClass;
	}


	void StatEnd(const struct FString& TagName);
	void StatBegin(const struct FString& TagName);
	void PrintLuaLoadStatistics();
	static TArray<int> GetTestingValue(const struct FString& InTableName, int InKey);
	static TArray<struct FString> GetTableStrKeys(const struct FString& InTableName);
	static TArray<int> GetTableKeys(const struct FString& InTableName);
	static bool GetLuaTableValueWithStrKey(const struct FString& InTableName, const struct FString& InKey, class UScriptStruct* InStruct, struct FTableRowBase* OutRow);
	static bool GetLuaTableValueWithIntKey(const struct FString& InTableName, int InKey, class UScriptStruct* InStruct, struct FTableRowBase* OutRow);
	static TArray<int> GetAvatarTestingValue(int InKey);
	static TArray<int> GetAvatarTestingKeys();
	void ClearLuaMainCache();
	void ClearLuaContentCache();
	int ClearDelegateInEnv_LuaExtd(const struct FLuaState& InLuaState, int ParamIndex);
	void AddLuaMainCache(const struct FString& ModulePath);
};


// Class ScriptPlugin.LuaUtils
// 0x0000 (0x0028 - 0x0028)
class ULuaUtils : public UBlueprintFunctionLibrary
{
public:

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class ScriptPlugin.LuaUtils");
		return pStaticClass;
	}

};


// Class ScriptPlugin.ScriptBlueprint
// 0x0020 (0x00F8 - 0x00D8)
class UScriptBlueprint : public UBlueprint
{
public:
	TArray<unsigned char>                              ByteCode;                                                 // 0x00D8(0x0010) (ZeroConstructor)
	struct FString                                     SourceCode;                                               // 0x00E8(0x0010) (ZeroConstructor)

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class ScriptPlugin.ScriptBlueprint");
		return pStaticClass;
	}

};


// Class ScriptPlugin.ScriptBlueprintGeneratedClass
// 0x0030 (0x0340 - 0x0310)
class UScriptBlueprintGeneratedClass : public UBlueprintGeneratedClass
{
public:
	TArray<unsigned char>                              ByteCode;                                                 // 0x0310(0x0010) (ZeroConstructor)
	struct FString                                     SourceCode;                                               // 0x0320(0x0010) (ZeroConstructor)
	TArray<class UProperty*>                           ScriptProperties;                                         // 0x0330(0x0010) (ZeroConstructor)

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class ScriptPlugin.ScriptBlueprintGeneratedClass");
		return pStaticClass;
	}

};


// Class ScriptPlugin.ScriptContext
// 0x0008 (0x0030 - 0x0028)
class UScriptContext : public UObject
{
public:
	unsigned char                                      UnknownData00[0x8];                                       // 0x0028(0x0008) MISSED OFFSET

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class ScriptPlugin.ScriptContext");
		return pStaticClass;
	}


	void CallScriptFunction(const struct FString& FunctionName);
};


// Class ScriptPlugin.ScriptContextComponent
// 0x0010 (0x0138 - 0x0128)
class UScriptContextComponent : public UActorComponent
{
public:
	unsigned char                                      UnknownData00[0x8];                                       // 0x0128(0x0008) MISSED OFFSET
	class ULuaStateWrapper*                            OwningLuaStateWrapper;                                    // 0x0130(0x0008) (ZeroConstructor, IsPlainOldData)

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class ScriptPlugin.ScriptContextComponent");
		return pStaticClass;
	}


	void PushOneScriptPropertyValues(const struct FString& ParamName);
	void PushAllScriptPropertyValues();
	void FetchOneScriptPropertyValues(const struct FString& ParamName);
	void FetchAllScriptPropertyValues();
	void CallScriptFunctionWithoutFetch(const struct FString& FunctionName);
	void CallScriptFunction(const struct FString& FunctionName);
};


// Class ScriptPlugin.ScriptHelperNetInterface
// 0x0000 (0x0028 - 0x0028)
class UScriptHelperNetInterface : public UObject
{
public:

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class ScriptPlugin.ScriptHelperNetInterface");
		return pStaticClass;
	}


	static int SendPacket_LuaState();
	static void DisConnect(TScriptInterface<class UNetInterface>* NetInterface);
	static void Connect(int Timeout, TScriptInterface<class UNetInterface>* NetInterface);
};


// Class ScriptPlugin.ScriptPluginComponent
// 0x0008 (0x0030 - 0x0028)
class UScriptPluginComponent : public UObject
{
public:
	unsigned char                                      UnknownData00[0x8];                                       // 0x0028(0x0008) MISSED OFFSET

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class ScriptPlugin.ScriptPluginComponent");
		return pStaticClass;
	}


	bool CallScriptFunction(const struct FString& FunctionName);
};


// Class ScriptPlugin.ScriptTestActor
// 0x0010 (0x05E0 - 0x05D0)
class AScriptTestActor : public AActor
{
public:
	unsigned char                                      UnknownData00[0x8];                                       // 0x05D0(0x0008) MISSED OFFSET
	float                                              TestValue;                                                // 0x05D8(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	bool                                               TestBool;                                                 // 0x05DC(0x0001) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData01[0x3];                                       // 0x05DD(0x0003) MISSED OFFSET

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class ScriptPlugin.ScriptTestActor");
		return pStaticClass;
	}


	float TestFunction(float InValue, float InFactor, bool bMultiply);
};


// Class ScriptPlugin.LuaClassBaseObj
// 0x0000 (0x05D0 - 0x05D0)
class ALuaClassBaseObj : public AActor
{
public:

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class ScriptPlugin.LuaClassBaseObj");
		return pStaticClass;
	}


	struct FString ItsATest(const struct FPlayerInfo& Player1, TArray<int> nums, int X, const struct FString& Q, TArray<struct FPlayerInfo> Player2);
	void HandleUIMessage(const struct FString& UIMessage);
	struct FString GetGameStatus();
};


}

