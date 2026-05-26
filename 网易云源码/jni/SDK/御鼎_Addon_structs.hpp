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
//Enums
//---------------------------------------------------------------------------

// Enum Addon.EAddonControlCharacterPolicyOnDeath
enum class EAddonControlCharacterPolicyOnDeath : uint8_t
{
	EAddonControlCharacterPolicyOnDeath__None = 0,
	EAddonControlCharacterPolicyOnDeath__CustomPolicy = 1,
	EAddonControlCharacterPolicyOnDeath__ChangeToNewCharacter = 2,
	EAddonControlCharacterPolicyOnDeath__KeepUsingOldCharacter = 3,
	EAddonControlCharacterPolicyOnDeath__ChangeToTemporaryPawn = 4,
	EAddonControlCharacterPolicyOnDeath__EAddonControlCharacterPolicyOnDeath_MAX = 5
};


// Enum Addon.EPEAddonCustomParamType
enum class EPEAddonCustomParamType : uint8_t
{
	EPEAddonCustomParamType__None  = 0,
	EPEAddonCustomParamType__Float = 1,
	EPEAddonCustomParamType__Float01 = 2,
	EPEAddonCustomParamType__Float02 = 3,
	EPEAddonCustomParamType__Float03 = 4,
	EPEAddonCustomParamType__Float04 = 5,
	EPEAddonCustomParamType____Max = 6,
	EPEAddonCustomParamType__EPEAddonCustomParamType_MAX = 7
};



//---------------------------------------------------------------------------
//Script Structs
//---------------------------------------------------------------------------

// ScriptStruct Addon.GameModeAddonInfo
// 0x0038
struct FGameModeAddonInfo
{
	int                                                AddonID;                                                  // 0x0000(0x0004) (BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x4];                                       // 0x0004(0x0004) MISSED OFFSET
	struct FString                                     AddonName;                                                // 0x0008(0x0010) (BlueprintVisible, ZeroConstructor)
	struct FString                                     AddonDescription;                                         // 0x0018(0x0010) (BlueprintVisible, ZeroConstructor)
	struct FString                                     AddonPath;                                                // 0x0028(0x0010) (BlueprintVisible, ZeroConstructor)
};

// ScriptStruct Addon.AddonParameterBase
// 0x0010
struct FAddonParameterBase
{
	unsigned char                                      UnknownData00[0x8];                                       // 0x0000(0x0008) MISSED OFFSET
	struct FName                                       ParameterName;                                            // 0x0008(0x0008) (Edit, ZeroConstructor, IsPlainOldData)
};

// ScriptStruct Addon.AddonParameterInt
// 0x0008 (0x0018 - 0x0010)
struct FAddonParameterInt : public FAddonParameterBase
{
	int                                                ParameterValue;                                           // 0x0010(0x0004) (Edit, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x4];                                       // 0x0014(0x0004) MISSED OFFSET
};

// ScriptStruct Addon.AddonParameterFloat
// 0x0008 (0x0018 - 0x0010)
struct FAddonParameterFloat : public FAddonParameterBase
{
	float                                              ParameterValue;                                           // 0x0010(0x0004) (Edit, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x4];                                       // 0x0014(0x0004) MISSED OFFSET
};

// ScriptStruct Addon.AddonParameterBool
// 0x0008 (0x0018 - 0x0010)
struct FAddonParameterBool : public FAddonParameterBase
{
	bool                                               ParameterValue;                                           // 0x0010(0x0001) (Edit, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x7];                                       // 0x0011(0x0007) MISSED OFFSET
};

// ScriptStruct Addon.AddonData
// 0x0028
struct FAddonData
{
	int                                                AddonID;                                                  // 0x0000(0x0004) (ZeroConstructor, Transient, IsPlainOldData)
	unsigned char                                      UnknownData00[0x4];                                       // 0x0004(0x0004) MISSED OFFSET
	TScriptInterface<class UAddonsInterface>           AddonInterface;                                           // 0x0008(0x0010) (ZeroConstructor, Transient, IsPlainOldData)
	float                                              TickInterval;                                             // 0x0018(0x0004) (ZeroConstructor, Transient, IsPlainOldData)
	float                                              TickElapsed;                                              // 0x001C(0x0004) (ZeroConstructor, Transient, IsPlainOldData)
	bool                                               bMarkRemoved;                                             // 0x0020(0x0001) (ZeroConstructor, Transient, IsPlainOldData)
	unsigned char                                      UnknownData01[0x7];                                       // 0x0021(0x0007) MISSED OFFSET
};

// ScriptStruct Addon.AddonReplicatedDebugInfo
// 0x0070
struct FAddonReplicatedDebugInfo
{
	int                                                AddonID;                                                  // 0x0000(0x0004) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x4];                                       // 0x0004(0x0004) MISSED OFFSET
	class UObject*                                     AddonObject;                                              // 0x0008(0x0008) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData01[0x8];                                       // 0x0010(0x0008) MISSED OFFSET
	TMap<struct FName, struct FString>                 DebugInfo;                                                // 0x0018(0x0050) (ZeroConstructor)
	unsigned char                                      Counter;                                                  // 0x0068(0x0001) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData02[0x7];                                       // 0x0069(0x0007) MISSED OFFSET
};

// ScriptStruct Addon.AddonReplicatedDebugInfoList
// 0x0010
struct FAddonReplicatedDebugInfoList
{
	TArray<struct FAddonReplicatedDebugInfo>           AddonList;                                                // 0x0000(0x0010) (ZeroConstructor)
};

// ScriptStruct Addon.PEAddonCustomParamContext
// 0x0050
struct FPEAddonCustomParamContext
{
	TMap<EPEAddonCustomParamType, float>               CustomFloatParams;                                        // 0x0000(0x0050) (BlueprintVisible, ZeroConstructor)
};

// ScriptStruct Addon.AddonPendingAddStruct
// 0x0060
struct FAddonPendingAddStruct
{
	class UClass*                                      ClassReference;                                           // 0x0000(0x0008) (ZeroConstructor, IsPlainOldData)
	struct FPEAddonCustomParamContext                  OverrideCustomParams;                                     // 0x0008(0x0050)
	unsigned char                                      UnknownData00[0x8];                                       // 0x0058(0x0008) MISSED OFFSET
};

// ScriptStruct Addon.PEAddonCustomFloatParamReplicatedInfo
// 0x0020
struct FPEAddonCustomFloatParamReplicatedInfo
{
	TArray<EPEAddonCustomParamType>                    ParamKeys;                                                // 0x0000(0x0010) (ZeroConstructor)
	TArray<float>                                      ParamValues;                                              // 0x0010(0x0010) (ZeroConstructor)
};

// ScriptStruct Addon.GMReqAddAddonContext
// 0x0038
struct FGMReqAddAddonContext
{
	int                                                AddonID;                                                  // 0x0000(0x0004) (BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x4];                                       // 0x0004(0x0004) MISSED OFFSET
	struct FString                                     AddonPath;                                                // 0x0008(0x0010) (BlueprintVisible, ZeroConstructor)
	struct FPEAddonCustomFloatParamReplicatedInfo      ReplicatedFloatParams;                                    // 0x0018(0x0020)
};

// ScriptStruct Addon.ReqAddAddonContext
// 0x0058
struct FReqAddAddonContext
{
	int                                                AddonID;                                                  // 0x0000(0x0004) (BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x4];                                       // 0x0004(0x0004) MISSED OFFSET
	struct FPEAddonCustomParamContext                  OverrideCustomParams;                                     // 0x0008(0x0050) (BlueprintVisible)
};

// ScriptStruct Addon.AddonPropertyBinding
// 0x0030
struct FAddonPropertyBinding
{
	TArray<struct FName>                               PropertyNames;                                            // 0x0000(0x0010) (Edit, ZeroConstructor)
	struct FName                                       Handler;                                                  // 0x0010(0x0008) (Edit, ZeroConstructor, IsPlainOldData)
	class UProperty*                                   Prop;                                                     // 0x0018(0x0008) (ZeroConstructor, Transient, IsPlainOldData)
	class UFunction*                                   Function;                                                 // 0x0020(0x0008) (ZeroConstructor, Transient, IsPlainOldData)
	unsigned char                                      UnknownData00[0x8];                                       // 0x0028(0x0008) MISSED OFFSET
};

// ScriptStruct Addon.AddonNode_Base
// 0x0048
struct FAddonNode_Base
{
	unsigned char                                      UnknownData00[0x8];                                       // 0x0000(0x0008) MISSED OFFSET
	int                                                NodeID;                                                   // 0x0008(0x0004) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData01[0x4];                                       // 0x000C(0x0004) MISSED OFFSET
	TArray<int>                                        SourceIds;                                                // 0x0010(0x0010) (ZeroConstructor)
	TArray<struct FAddonPropertyBinding>               PropertyBindings;                                         // 0x0020(0x0010) (Edit, ZeroConstructor)
	unsigned char                                      UnknownData02[0x18];                                      // 0x0030(0x0018) MISSED OFFSET
};

// ScriptStruct Addon.AddonNode_Action
// 0x0000 (0x0048 - 0x0048)
struct FAddonNode_Action : public FAddonNode_Base
{

};

// ScriptStruct Addon.AddonNodeActionFunctionCallFunctionSelector
// 0x0008
struct FAddonNodeActionFunctionCallFunctionSelector
{
	struct FName                                       FuncName;                                                 // 0x0000(0x0008) (Edit, ZeroConstructor, IsPlainOldData)
};

// ScriptStruct Addon.AddonNode_ActionFunctionCall
// 0x0010 (0x0058 - 0x0048)
struct FAddonNode_ActionFunctionCall : public FAddonNode_Action
{
	struct FAddonNodeActionFunctionCallFunctionSelector ExecuteFunction;                                          // 0x0048(0x0008) (Edit)
	struct FAddonNodeActionFunctionCallFunctionSelector RevertFunction;                                           // 0x0050(0x0008) (Edit)
};

// ScriptStruct Addon.AddonNode_Condiiton
// 0x0000 (0x0048 - 0x0048)
struct FAddonNode_Condiiton : public FAddonNode_Base
{

};

// ScriptStruct Addon.AddonNode_Event
// 0x0028 (0x0070 - 0x0048)
struct FAddonNode_Event : public FAddonNode_Base
{
	TArray<int>                                        ActionIDs;                                                // 0x0048(0x0010) (ZeroConstructor)
	unsigned char                                      UnknownData00[0x10];                                      // 0x0058(0x0010) MISSED OFFSET
	struct FName                                       DelegateFuncName;                                         // 0x0068(0x0008) (ZeroConstructor, IsPlainOldData)
};

// ScriptStruct Addon.AddonNode_Source
// 0x0000 (0x0048 - 0x0048)
struct FAddonNode_Source : public FAddonNode_Base
{

};

// ScriptStruct Addon.AddonNodeLink
// 0x0038
struct FAddonNodeLink
{
	int                                                LinkedNodeId;                                             // 0x0000(0x0004) (Edit, ZeroConstructor, IsPlainOldData)
	bool                                               bOutput;                                                  // 0x0004(0x0001) (Edit, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x33];                                      // 0x0005(0x0033) MISSED OFFSET
};

// ScriptStruct Addon.AddonRuntimeContext
// 0x0040
struct FAddonRuntimeContext
{
	class AController*                                 Controller;                                               // 0x0000(0x0008) (ZeroConstructor, Transient, IsPlainOldData)
	class APawn*                                       Pawn;                                                     // 0x0008(0x0008) (ZeroConstructor, Transient, IsPlainOldData)
	class UAddonsManagerComponent*                     AddonManager;                                             // 0x0010(0x0008) (ExportObject, ZeroConstructor, Transient, InstancedReference, IsPlainOldData)
	TScriptInterface<class UAddonsInterface>           AddonInterface;                                           // 0x0018(0x0010) (ZeroConstructor, Transient, IsPlainOldData)
	class UAddonBlueprintGeneratedClass*               AddonClass;                                               // 0x0028(0x0008) (ZeroConstructor, Transient, IsPlainOldData)
	class UObject*                                     AddonObject;                                              // 0x0030(0x0008) (ZeroConstructor, Transient, IsPlainOldData)
	int                                                AddonID;                                                  // 0x0038(0x0004) (ZeroConstructor, Transient, IsPlainOldData)
	unsigned char                                      UnknownData00[0x4];                                       // 0x003C(0x0004) MISSED OFFSET
};

// ScriptStruct Addon.AddonInitializeContext
// 0x0010 (0x0050 - 0x0040)
struct FAddonInitializeContext : public FAddonRuntimeContext
{
	unsigned char                                      UnknownData00[0x10];                                      // 0x0040(0x0010) MISSED OFFSET
};

// ScriptStruct Addon.AddonModeEditorConfig
// 0x0020
struct FAddonModeEditorConfig
{
	struct FString                                     DefaultAddonBlueprintsSavePath;                           // 0x0000(0x0010) (Edit, ZeroConstructor, DisableEditOnInstance)
	TArray<struct FString>                             AddonBlueprintTemplatePathList;                           // 0x0010(0x0010) (Edit, ZeroConstructor, DisableEditOnInstance)
};

}

