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

// Enum GraphicScript.EBlockObjType
enum class EBlockObjType : uint8_t
{
	EBlockObjType__CONNECTION_CHECKER = 0,
	EBlockObjType__EVENT           = 1,
	EBlockObjType__FIELD           = 2,
	EBlockObjType__INPUT           = 3,
	EBlockObjType__RENDERER        = 4,
	EBlockObjType__EBlockObjType_MAX = 5
};


// Enum GraphicScript.ELuaOrder
enum class ELuaOrder : uint8_t
{
	ELuaOrder__ATOMIC              = 0,
	ELuaOrder__HIGH                = 1,
	ELuaOrder__EXPONENTIATION      = 2,
	ELuaOrder__UNARY               = 3,
	ELuaOrder__MULTIPLICATIVE      = 4,
	ELuaOrder__ADDITIVE            = 5,
	ELuaOrder__CONCATENATION       = 6,
	ELuaOrder__RELATIONAL          = 7,
	ELuaOrder__AND                 = 8,
	ELuaOrder__OR                  = 9,
	ELuaOrder__NONE                = 10,
	ELuaOrder__ELuaOrder_MAX       = 11
};


// Enum GraphicScript.ENameType
enum class ENameType : uint8_t
{
	ENameType__DEVELOPER_VARIABLE  = 0,
	ENameType__VARIABLE            = 1,
	ENameType__PROCEDURE           = 2,
	ENameType__ENameType_MAX       = 3
};


// Enum GraphicScript.EConnectionCheckState
enum class EConnectionCheckState : uint8_t
{
	EConnectionCheckState__CAN_CONNECT = 0,
	EConnectionCheckState__REASON_SELF_CONNECTION = 1,
	EConnectionCheckState__REASON_WRONG_TYPE = 2,
	EConnectionCheckState__REASON_TARGET_NULL = 3,
	EConnectionCheckState__REASON_CHECKS_FAILED = 4,
	EConnectionCheckState__REASON_DIFFERENT_WORKSPACES = 5,
	EConnectionCheckState__REASON_SHADOW_PARENT = 6,
	EConnectionCheckState__REASON_DRAG_CHECKS_FAILED = 7,
	EConnectionCheckState__REASON_PREVIOUS_AND_OUTPUT = 8,
	EConnectionCheckState__EConnectionCheckState_MAX = 9
};


// Enum GraphicScript.EInputTypes
enum class EInputTypes : uint8_t
{
	EInputTypes__VALUE             = 0,
	EInputTypes__STATEMENT         = 1,
	EInputTypes__DUMMY             = 2,
	EInputTypes__CUSTOM            = 3,
	EInputTypes__EInputTypes_MAX   = 4
};


// Enum GraphicScript.EConnectionType
enum class EConnectionType : uint8_t
{
	EConnectionType__NONE          = 0,
	EConnectionType__INPUT_VALUE   = 1,
	EConnectionType__OUTPUT_VALUE  = 2,
	EConnectionType__NEXT_STATEMENT = 3,
	EConnectionType__PREVIOUS_STATEMENT = 4,
	EConnectionType__EConnectionType_MAX = 5
};



//---------------------------------------------------------------------------
//Script Structs
//---------------------------------------------------------------------------

// ScriptStruct GraphicScript.BlockValue
// 0x0030
struct FBlockValue
{
	struct FString                                     ValueName;                                                // 0x0000(0x0010) (ZeroConstructor)
	struct FString                                     DisplayName;                                              // 0x0010(0x0010) (ZeroConstructor)
	TArray<struct FString>                             ValueTypes;                                               // 0x0020(0x0010) (ZeroConstructor)
};

// ScriptStruct GraphicScript.BlockCode
// 0x0018
struct FBlockCode
{
	struct FString                                     Code;                                                     // 0x0000(0x0010) (BlueprintVisible, ZeroConstructor)
	ELuaOrder                                          Order;                                                    // 0x0010(0x0001) (BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x7];                                       // 0x0011(0x0007) MISSED OFFSET
};

// ScriptStruct GraphicScript.BlockDropDownMenuOptions
// 0x0020
struct FBlockDropDownMenuOptions
{
	struct FString                                     OptionName;                                               // 0x0000(0x0010) (ZeroConstructor)
	struct FString                                     OptionValue;                                              // 0x0010(0x0010) (ZeroConstructor)
};

// ScriptStruct GraphicScript.VariableModel
// 0x0030
struct FVariableModel
{
	struct FString                                     Name;                                                     // 0x0000(0x0010) (ZeroConstructor)
	struct FString                                     Type;                                                     // 0x0010(0x0010) (ZeroConstructor)
	struct FString                                     ID;                                                       // 0x0020(0x0010) (ZeroConstructor)
};

// ScriptStruct GraphicScript.BlockRegisterTypeMap
// 0x0050
struct FBlockRegisterTypeMap
{
	TMap<struct FString, class UClass*>                TypeMap;                                                  // 0x0000(0x0050) (Edit, BlueprintVisible, BlueprintReadOnly, ZeroConstructor, DisableEditOnInstance)
};

// ScriptStruct GraphicScript.BlockTypeNameList
// 0x0010
struct FBlockTypeNameList
{
	TArray<struct FString>                             NameList;                                                 // 0x0000(0x0010) (ZeroConstructor)
};

// ScriptStruct GraphicScript.BlockObjOption
// 0x0068
struct FBlockObjOption
{
	EBlockObjType                                      ObjType;                                                  // 0x0000(0x0001) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x7];                                       // 0x0001(0x0007) MISSED OFFSET
	struct FString                                     ObjTypeName;                                              // 0x0008(0x0010) (ZeroConstructor)
	TMap<struct FString, struct FString>               Options;                                                  // 0x0018(0x0050) (ZeroConstructor)
};

// ScriptStruct GraphicScript.NameToGenerate
// 0x0050
struct FNameToGenerate
{
	TMap<struct FString, struct FString>               NameToGenerate;                                           // 0x0000(0x0050) (ZeroConstructor)
};

// ScriptStruct GraphicScript.VariableTypeList
// 0x0010
struct FVariableTypeList
{
	TArray<struct FVariableModel>                      VariableList;                                             // 0x0000(0x0010) (ZeroConstructor)
};

// ScriptStruct GraphicScript.VariableMap
// 0x0058
struct FVariableMap
{
	TMap<struct FString, struct FVariableTypeList>     VariableMap;                                              // 0x0000(0x0050) (ZeroConstructor)
	class UWorkSpace*                                  WorkSpace;                                                // 0x0050(0x0008) (ZeroConstructor, IsPlainOldData)
};

// ScriptStruct GraphicScript.BlockParamContext
// 0x0018
struct FBlockParamContext
{
	unsigned char                                      UnknownData00[0x18];                                      // 0x0000(0x0018) MISSED OFFSET
};

// ScriptStruct GraphicScript.TypeBlockArray
// 0x0010
struct FTypeBlockArray
{
	TArray<class UBlock*>                              BlockList;                                                // 0x0000(0x0010) (ZeroConstructor)
};

// ScriptStruct GraphicScript.ParamChecks
// 0x0020
struct FParamChecks
{
	struct FString                                     DisplayName;                                              // 0x0000(0x0010) (BlueprintVisible, ZeroConstructor)
	TArray<struct FString>                             Checks;                                                   // 0x0010(0x0010) (BlueprintVisible, ZeroConstructor)
};

// ScriptStruct GraphicScript.WorkSpaceOption
// 0x0058
struct FWorkSpaceOption
{
	int                                                MaxBlocks;                                                // 0x0000(0x0004) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x4];                                       // 0x0004(0x0004) MISSED OFFSET
	TMap<struct FString, int>                          MaxInstance;                                              // 0x0008(0x0050) (ZeroConstructor)
};

// ScriptStruct GraphicScript.GSBlockState
// 0x02D0
struct FGSBlockState
{
	unsigned char                                      UnknownData00[0x2D0];                                     // 0x0000(0x02D0) MISSED OFFSET
};

// ScriptStruct GraphicScript.ConnectionStateDefine
// 0x01E0
struct FConnectionStateDefine
{
	unsigned char                                      UnknownData00[0x1E0];                                     // 0x0000(0x01E0) MISSED OFFSET
};

// ScriptStruct GraphicScript.BlockStateDefine
// 0x00F0
struct FBlockStateDefine
{
	unsigned char                                      UnknownData00[0xF0];                                      // 0x0000(0x00F0) MISSED OFFSET
};

}

