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

// Enum ScriptPlugin.ELuaExtendPushPropertyType
enum class ELuaExtendPushPropertyType : uint8_t
{
	ELuaExtendPushPropertyType__Value_Def = 0,
	ELuaExtendPushPropertyType__Value_Copy = 1,
	ELuaExtendPushPropertyType__Value_Table = 2,
	ELuaExtendPushPropertyType__Value_MAX = 3
};


// Enum ScriptPlugin.EPropTypeForLua
enum class EPropTypeForLua : uint8_t
{
	EPropTypeForLua__Type_Invalid  = 0,
	EPropTypeForLua__Type_Bool     = 1,
	EPropTypeForLua__Type_Number   = 2,
	EPropTypeForLua__Type_String   = 3,
	EPropTypeForLua__Type_Object   = 4,
	EPropTypeForLua__Type_Struct   = 5,
	EPropTypeForLua__Type_Class    = 6,
	EPropTypeForLua__Type_Delegate = 7,
	EPropTypeForLua__Type_Function = 8,
	EPropTypeForLua__Type_MAX      = 9
};


// Enum ScriptPlugin.ECallStackType
enum class ECallStackType : uint8_t
{
	ECST_None                      = 0,
	ECST_Native                    = 1,
	ECST_Script                    = 2,
	ECST_Lua                       = 3,
	ECST_NativeAndScript           = 4,
	ECST_All                       = 5,
	ECST_MAX                       = 6
};


// Enum ScriptPlugin.ELuaNetworkRemoteContentType
enum class ELuaNetworkRemoteContentType : uint8_t
{
	ELuaNetworkRemoteContentType__None = 0,
	ELuaNetworkRemoteContentType__TraditionalRPC = 1,
	ELuaNetworkRemoteContentType__UnrealRPC = 2,
	ELuaNetworkRemoteContentType__ELuaNetworkRemoteContentType_MAX = 3
};



//---------------------------------------------------------------------------
//Script Structs
//---------------------------------------------------------------------------

// ScriptStruct ScriptPlugin.LuaState
// 0x0008
struct FLuaState
{
	unsigned char                                      UnknownData00[0x8];                                       // 0x0000(0x0008) MISSED OFFSET
};

// ScriptStruct ScriptPlugin.SonInfo
// 0x0018
struct FSonInfo
{
	int                                                xlevel;                                                   // 0x0000(0x0004) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x4];                                       // 0x0004(0x0004) MISSED OFFSET
	struct FString                                     xname;                                                    // 0x0008(0x0010) (ZeroConstructor)
};

// ScriptStruct ScriptPlugin.PlayerInfo
// 0x0038
struct FPlayerInfo
{
	int                                                Level;                                                    // 0x0000(0x0004) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x4];                                       // 0x0004(0x0004) MISSED OFFSET
	struct FString                                     Name;                                                     // 0x0008(0x0010) (ZeroConstructor)
	int                                                LocalPosition;                                            // 0x0018(0x0004) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData01[0x4];                                       // 0x001C(0x0004) MISSED OFFSET
	struct FSonInfo                                    mySon;                                                    // 0x0020(0x0018)
};

// ScriptStruct ScriptPlugin.ExProperty
// 0x0048
struct FExProperty
{
	struct FString                                     PropStr;                                                  // 0x0000(0x0010) (ZeroConstructor)
	TArray<unsigned char>                              PropMem;                                                  // 0x0010(0x0010) (ZeroConstructor)
	struct FString                                     PropName;                                                 // 0x0020(0x0010) (ZeroConstructor)
	struct FString                                     PropType;                                                 // 0x0030(0x0010) (ZeroConstructor)
	unsigned char                                      UnknownData00[0x8];                                       // 0x0040(0x0008) MISSED OFFSET
};

// ScriptStruct ScriptPlugin.LuaArrayHelperV2
// 0x0018
struct FLuaArrayHelperV2
{
	class UArrayProperty*                              Property;                                                 // 0x0000(0x0008) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x10];                                      // 0x0008(0x0010) MISSED OFFSET
};

// ScriptStruct ScriptPlugin.LuaFunctionWrapper
// 0x0020
struct FLuaFunctionWrapper
{
	unsigned char                                      UnknownData00[0x20];                                      // 0x0000(0x0020) MISSED OFFSET
};

// ScriptStruct ScriptPlugin.LuaMapHelperV2
// 0x0018
struct FLuaMapHelperV2
{
	class UMapProperty*                                Property;                                                 // 0x0000(0x0008) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x10];                                      // 0x0008(0x0010) MISSED OFFSET
};

// ScriptStruct ScriptPlugin.LuaNetworkSubObjectInfo
// 0x0018
struct FLuaNetworkSubObjectInfo
{
	class UObject*                                     SubObject;                                                // 0x0000(0x0008) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x10];                                      // 0x0008(0x0010) MISSED OFFSET
};

// ScriptStruct ScriptPlugin.LuaNetworkReplicatedPropertyDesc
// 0x0218 (0x0220 - 0x0008)
struct FLuaNetworkReplicatedPropertyDesc : public FScriptNetworkReplicatedPropertyDescBase
{
	unsigned char                                      UnknownData00[0x10];                                      // 0x0008(0x0010) MISSED OFFSET
	class UObject*                                     OwningObject;                                             // 0x0018(0x0008) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData01[0x118];                                     // 0x0020(0x0118) MISSED OFFSET
	TMap<uint32_t, struct FLuaNetworkSubObjectInfo>    SubObjectList;                                            // 0x0138(0x0050) (ZeroConstructor)
	TArray<class UObject*>                             CacheSubObjectCall;                                       // 0x0188(0x0010) (ZeroConstructor)
	unsigned char                                      UnknownData02[0x88];                                      // 0x0198(0x0088) MISSED OFFSET
};

// ScriptStruct ScriptPlugin.LuaNetworkField
// 0x0050
struct FLuaNetworkField
{
	unsigned char                                      UnknownData00[0x50];                                      // 0x0000(0x0050) MISSED OFFSET
};

// ScriptStruct ScriptPlugin.LuaNetworkStruct
// 0x0060 (0x00B0 - 0x0050)
struct FLuaNetworkStruct : public FLuaNetworkField
{
	int                                                Index;                                                    // 0x0050(0x0004) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x4];                                       // 0x0054(0x0004) MISSED OFFSET
	TArray<class UObject*>                             ReferencedObjects;                                        // 0x0058(0x0010) (ZeroConstructor)
	TArray<unsigned char>                              Content;                                                  // 0x0068(0x0010) (ZeroConstructor)
	uint32_t                                           ContentNumBits;                                           // 0x0078(0x0004) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData01[0x4];                                       // 0x007C(0x0004) MISSED OFFSET
	class UScriptStruct*                               ScriptStruct;                                             // 0x0080(0x0008) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData02[0x28];                                      // 0x0088(0x0028) MISSED OFFSET
};

// ScriptStruct ScriptPlugin.LuaNetworkRemoteContentDebugInfo
// 0x0050
struct FLuaNetworkRemoteContentDebugInfo
{
	struct FString                                     FunctionName;                                             // 0x0000(0x0010) (ZeroConstructor)
	uint32_t                                           SequenceNumber;                                           // 0x0010(0x0004) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x4];                                       // 0x0014(0x0004) MISSED OFFSET
	uint64_t                                           FrameCounter;                                             // 0x0018(0x0008) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData01[0x30];                                      // 0x0020(0x0030) MISSED OFFSET
};

// ScriptStruct ScriptPlugin.LuaNetworkRemoteContent
// 0x0090
struct FLuaNetworkRemoteContent
{
	ELuaNetworkRemoteContentType                       Type;                                                     // 0x0000(0x0001) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x7];                                       // 0x0001(0x0007) MISSED OFFSET
	class UObject*                                     TargetObject;                                             // 0x0008(0x0008) (ZeroConstructor, IsPlainOldData)
	TArray<unsigned char>                              Content;                                                  // 0x0010(0x0010) (ZeroConstructor)
	TArray<class UObject*>                             NetworkObjects;                                           // 0x0020(0x0010) (ZeroConstructor)
	TArray<struct FLuaNetworkStruct>                   NetworkStructs;                                           // 0x0030(0x0010) (ZeroConstructor)
	struct FLuaNetworkRemoteContentDebugInfo           DebugInfo;                                                // 0x0040(0x0050)
};

// ScriptStruct ScriptPlugin.LuaSetHelperV2
// 0x0018
struct FLuaSetHelperV2
{
	class USetProperty*                                Property;                                                 // 0x0000(0x0008) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x10];                                      // 0x0008(0x0010) MISSED OFFSET
};

// ScriptStruct ScriptPlugin.LuaStateGuard
// 0x0008
struct FLuaStateGuard
{
	unsigned char                                      UnknownData00[0x8];                                       // 0x0000(0x0008) MISSED OFFSET
};

// ScriptStruct ScriptPlugin.LuaStateWrapperInitParams
// 0x00B8
struct FLuaStateWrapperInitParams
{
	unsigned char                                      UnknownData00[0xB8];                                      // 0x0000(0x00B8) MISSED OFFSET
};

// ScriptStruct ScriptPlugin.UGCClassFieldWhiteList
// 0x0020
struct FUGCClassFieldWhiteList
{
	int                                                DataID;                                                   // 0x0000(0x0004) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x4];                                       // 0x0004(0x0004) MISSED OFFSET
	struct FName                                       ClassName;                                                // 0x0008(0x0008) (ZeroConstructor, IsPlainOldData)
	struct FString                                     FieldName;                                                // 0x0010(0x0010) (ZeroConstructor)
};

// ScriptStruct ScriptPlugin.LuaWeakObjectPtr
// 0x0008
struct FLuaWeakObjectPtr
{
	unsigned char                                      UnknownData00[0x8];                                       // 0x0000(0x0008) MISSED OFFSET
};

}

