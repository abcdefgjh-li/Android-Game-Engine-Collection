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

// Enum BlueprintJson.EJsonType
enum class EJsonType : uint8_t
{
	EJsonType__None                = 0,
	EJsonType__Null                = 1,
	EJsonType__String              = 2,
	EJsonType__Number              = 3,
	EJsonType__Boolean             = 4,
	EJsonType__Array               = 5,
	EJsonType__Object              = 6,
	EJsonType__EJsonType_MAX       = 7
};



//---------------------------------------------------------------------------
//Script Structs
//---------------------------------------------------------------------------

// ScriptStruct BlueprintJson.BlueprintJsonValue
// 0x0010
struct FBlueprintJsonValue
{
	unsigned char                                      UnknownData00[0x10];                                      // 0x0000(0x0010) MISSED OFFSET
};

// ScriptStruct BlueprintJson.BlueprintJsonObject
// 0x0010
struct FBlueprintJsonObject
{
	unsigned char                                      UnknownData00[0x10];                                      // 0x0000(0x0010) MISSED OFFSET
};

}

