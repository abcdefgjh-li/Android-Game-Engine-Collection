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

// Function BlueprintJson.BlueprintJsonLibrary.NotEqual_JsonValue
struct UBlueprintJsonLibrary_NotEqual_JsonValue_Params
{
	struct FBlueprintJsonValue                         A;                                                        // (ConstParm, Parm, OutParm, ReferenceParm)
	struct FBlueprintJsonValue                         B;                                                        // (ConstParm, Parm, OutParm, ReferenceParm)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function BlueprintJson.BlueprintJsonLibrary.JsonType
struct UBlueprintJsonLibrary_JsonType_Params
{
	struct FBlueprintJsonValue                         JsonValue;                                                // (ConstParm, Parm, OutParm, ReferenceParm)
	EJsonType                                          ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function BlueprintJson.BlueprintJsonLibrary.JsonSetField
struct UBlueprintJsonLibrary_JsonSetField_Params
{
	struct FBlueprintJsonObject                        JsonObject;                                               // (ConstParm, Parm, OutParm, ReferenceParm)
	struct FString                                     FieldName;                                                // (Parm, ZeroConstructor)
	struct FBlueprintJsonValue                         JsonValue;                                                // (ConstParm, Parm, OutParm, ReferenceParm)
	struct FBlueprintJsonObject                        ReturnValue;                                              // (ConstParm, Parm, OutParm, ReturnParm, ReferenceParm)
};

// Function BlueprintJson.BlueprintJsonLibrary.JsonRemoveField
struct UBlueprintJsonLibrary_JsonRemoveField_Params
{
	struct FBlueprintJsonObject                        JsonObject;                                               // (ConstParm, Parm, OutParm, ReferenceParm)
	struct FString                                     FieldName;                                                // (Parm, ZeroConstructor)
	struct FBlueprintJsonObject                        ReturnValue;                                              // (ConstParm, Parm, OutParm, ReturnParm, ReferenceParm)
};

// Function BlueprintJson.BlueprintJsonLibrary.JsonMakeString
struct UBlueprintJsonLibrary_JsonMakeString_Params
{
	struct FString                                     Value;                                                    // (Parm, ZeroConstructor)
	struct FBlueprintJsonValue                         ReturnValue;                                              // (Parm, OutParm, ReturnParm)
};

// Function BlueprintJson.BlueprintJsonLibrary.JsonMakeObject
struct UBlueprintJsonLibrary_JsonMakeObject_Params
{
	struct FBlueprintJsonObject                        Value;                                                    // (ConstParm, Parm, OutParm, ReferenceParm)
	struct FBlueprintJsonValue                         ReturnValue;                                              // (Parm, OutParm, ReturnParm)
};

// Function BlueprintJson.BlueprintJsonLibrary.JsonMakeNull
struct UBlueprintJsonLibrary_JsonMakeNull_Params
{
	struct FBlueprintJsonValue                         ReturnValue;                                              // (Parm, OutParm, ReturnParm)
};

// Function BlueprintJson.BlueprintJsonLibrary.JsonMakeInt
struct UBlueprintJsonLibrary_JsonMakeInt_Params
{
	int                                                Value;                                                    // (Parm, ZeroConstructor, IsPlainOldData)
	struct FBlueprintJsonValue                         ReturnValue;                                              // (Parm, OutParm, ReturnParm)
};

// Function BlueprintJson.BlueprintJsonLibrary.JsonMakeFloat
struct UBlueprintJsonLibrary_JsonMakeFloat_Params
{
	float                                              Value;                                                    // (Parm, ZeroConstructor, IsPlainOldData)
	struct FBlueprintJsonValue                         ReturnValue;                                              // (Parm, OutParm, ReturnParm)
};

// Function BlueprintJson.BlueprintJsonLibrary.JsonMakeField
struct UBlueprintJsonLibrary_JsonMakeField_Params
{
	struct FBlueprintJsonObject                        JsonObject;                                               // (ConstParm, Parm, OutParm, ReferenceParm)
	struct FString                                     FieldName;                                                // (Parm, ZeroConstructor)
	struct FBlueprintJsonValue                         Value;                                                    // (ConstParm, Parm, OutParm, ReferenceParm)
	struct FBlueprintJsonObject                        ReturnValue;                                              // (ConstParm, Parm, OutParm, ReturnParm, ReferenceParm)
};

// Function BlueprintJson.BlueprintJsonLibrary.JsonMakeBool
struct UBlueprintJsonLibrary_JsonMakeBool_Params
{
	bool                                               Value;                                                    // (Parm, ZeroConstructor, IsPlainOldData)
	struct FBlueprintJsonValue                         ReturnValue;                                              // (Parm, OutParm, ReturnParm)
};

// Function BlueprintJson.BlueprintJsonLibrary.JsonMakeArray
struct UBlueprintJsonLibrary_JsonMakeArray_Params
{
	TArray<struct FBlueprintJsonValue>                 Value;                                                    // (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm)
	struct FBlueprintJsonValue                         ReturnValue;                                              // (Parm, OutParm, ReturnParm)
};

// Function BlueprintJson.BlueprintJsonLibrary.JsonMake
struct UBlueprintJsonLibrary_JsonMake_Params
{
	struct FBlueprintJsonObject                        ReturnValue;                                              // (Parm, OutParm, ReturnParm)
};

// Function BlueprintJson.BlueprintJsonLibrary.JsonIsNull
struct UBlueprintJsonLibrary_JsonIsNull_Params
{
	struct FBlueprintJsonValue                         JsonValue;                                                // (ConstParm, Parm, OutParm, ReferenceParm)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function BlueprintJson.BlueprintJsonLibrary.JsonHasTypedField
struct UBlueprintJsonLibrary_JsonHasTypedField_Params
{
	struct FBlueprintJsonObject                        JsonObject;                                               // (ConstParm, Parm, OutParm, ReferenceParm)
	struct FString                                     FieldName;                                                // (Parm, ZeroConstructor)
	EJsonType                                          Type;                                                     // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function BlueprintJson.BlueprintJsonLibrary.JsonHasField
struct UBlueprintJsonLibrary_JsonHasField_Params
{
	struct FBlueprintJsonObject                        JsonObject;                                               // (ConstParm, Parm, OutParm, ReferenceParm)
	struct FString                                     FieldName;                                                // (Parm, ZeroConstructor)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function BlueprintJson.BlueprintJsonLibrary.EquaEqual_JsonValue
struct UBlueprintJsonLibrary_EquaEqual_JsonValue_Params
{
	struct FBlueprintJsonValue                         A;                                                        // (ConstParm, Parm, OutParm, ReferenceParm)
	struct FBlueprintJsonValue                         B;                                                        // (ConstParm, Parm, OutParm, ReferenceParm)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function BlueprintJson.BlueprintJsonLibrary.Conv_StringToJsonObject
struct UBlueprintJsonLibrary_Conv_StringToJsonObject_Params
{
	struct FString                                     JsonString;                                               // (Parm, ZeroConstructor)
	struct FBlueprintJsonObject                        ReturnValue;                                              // (Parm, OutParm, ReturnParm)
};

// Function BlueprintJson.BlueprintJsonLibrary.Conv_JsonValueToString
struct UBlueprintJsonLibrary_Conv_JsonValueToString_Params
{
	struct FBlueprintJsonValue                         JsonValue;                                                // (ConstParm, Parm, OutParm, ReferenceParm)
	struct FString                                     ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm)
};

// Function BlueprintJson.BlueprintJsonLibrary.Conv_JsonValueToObject
struct UBlueprintJsonLibrary_Conv_JsonValueToObject_Params
{
	struct FBlueprintJsonValue                         JsonValue;                                                // (ConstParm, Parm, OutParm, ReferenceParm)
	struct FBlueprintJsonObject                        ReturnValue;                                              // (Parm, OutParm, ReturnParm)
};

// Function BlueprintJson.BlueprintJsonLibrary.Conv_JsonValueToInteger
struct UBlueprintJsonLibrary_Conv_JsonValueToInteger_Params
{
	struct FBlueprintJsonValue                         JsonValue;                                                // (ConstParm, Parm, OutParm, ReferenceParm)
	int                                                ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function BlueprintJson.BlueprintJsonLibrary.Conv_JsonValueToFloat
struct UBlueprintJsonLibrary_Conv_JsonValueToFloat_Params
{
	struct FBlueprintJsonValue                         JsonValue;                                                // (ConstParm, Parm, OutParm, ReferenceParm)
	float                                              ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function BlueprintJson.BlueprintJsonLibrary.Conv_JsonValueToBool
struct UBlueprintJsonLibrary_Conv_JsonValueToBool_Params
{
	struct FBlueprintJsonValue                         JsonValue;                                                // (ConstParm, Parm, OutParm, ReferenceParm)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function BlueprintJson.BlueprintJsonLibrary.Conv_JsonValueToArray
struct UBlueprintJsonLibrary_Conv_JsonValueToArray_Params
{
	struct FBlueprintJsonValue                         JsonValue;                                                // (ConstParm, Parm, OutParm, ReferenceParm)
	TArray<struct FBlueprintJsonValue>                 ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm)
};

// Function BlueprintJson.BlueprintJsonLibrary.Conv_JsonObjectToString
struct UBlueprintJsonLibrary_Conv_JsonObjectToString_Params
{
	struct FBlueprintJsonObject                        JsonObject;                                               // (ConstParm, Parm, OutParm, ReferenceParm)
	struct FString                                     ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm)
};

// Function BlueprintJson.BlueprintJsonLibrary.Conv_JsonObjectToPrettyString
struct UBlueprintJsonLibrary_Conv_JsonObjectToPrettyString_Params
{
	struct FBlueprintJsonObject                        JsonObject;                                               // (ConstParm, Parm, OutParm, ReferenceParm)
	struct FString                                     ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm)
};

// Function BlueprintJson.BlueprintJsonLibrary.Conv_JsonObjectToJsonValue
struct UBlueprintJsonLibrary_Conv_JsonObjectToJsonValue_Params
{
	struct FBlueprintJsonObject                        JsonObject;                                               // (ConstParm, Parm, OutParm, ReferenceParm)
	struct FString                                     FieldName;                                                // (Parm, ZeroConstructor)
	struct FBlueprintJsonValue                         ReturnValue;                                              // (Parm, OutParm, ReturnParm)
};

}

