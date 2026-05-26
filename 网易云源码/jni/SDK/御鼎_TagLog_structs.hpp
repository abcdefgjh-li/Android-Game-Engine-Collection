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

// Enum TagLog.ETagLogParamType
enum class ETagLogParamType : uint8_t
{
	ETagLogParamType__LogInfoCPP   = 0,
	ETagLogParamType__UObject      = 1,
	ETagLogParamType__String       = 2,
	ETagLogParamType__Integer      = 3,
	ETagLogParamType__Float        = 4,
	ETagLogParamType__Bool         = 5,
	ETagLogParamType__Struct       = 6,
	ETagLogParamType__ETagLogParamType_MAX = 7
};



//---------------------------------------------------------------------------
//Script Structs
//---------------------------------------------------------------------------

// ScriptStruct TagLog.TagLogStructBinary
// 0x0018
struct FTagLogStructBinary
{
	TArray<unsigned char>                              Data;                                                     // 0x0000(0x0010) (Edit, BlueprintVisible, ZeroConstructor, DisableEditOnTemplate)
	class UScriptStruct*                               StructType;                                               // 0x0010(0x0008) (Edit, BlueprintVisible, ZeroConstructor, DisableEditOnTemplate, IsPlainOldData)
};

// ScriptStruct TagLog.TagLogParamData
// 0x0058
struct FTagLogParamData
{
	struct FString                                     ArgumentName;                                             // 0x0000(0x0010) (Edit, BlueprintVisible, ZeroConstructor, DisableEditOnTemplate)
	ETagLogParamType                                   ArgumentValueType;                                        // 0x0010(0x0001) (Edit, BlueprintVisible, ZeroConstructor, DisableEditOnTemplate, IsPlainOldData)
	unsigned char                                      UnknownData00[0x7];                                       // 0x0011(0x0007) MISSED OFFSET
	class UObject*                                     ObjectPtrValue;                                           // 0x0018(0x0008) (Edit, BlueprintVisible, ZeroConstructor, DisableEditOnTemplate, IsPlainOldData)
	struct FString                                     StringValue;                                              // 0x0020(0x0010) (Edit, BlueprintVisible, ZeroConstructor, DisableEditOnTemplate)
	int                                                IntValue;                                                 // 0x0030(0x0004) (Edit, BlueprintVisible, ZeroConstructor, DisableEditOnTemplate, IsPlainOldData)
	float                                              FloatValue;                                               // 0x0034(0x0004) (Edit, BlueprintVisible, ZeroConstructor, DisableEditOnTemplate, IsPlainOldData)
	bool                                               BoolValue;                                                // 0x0038(0x0001) (Edit, BlueprintVisible, ZeroConstructor, DisableEditOnTemplate, IsPlainOldData)
	unsigned char                                      UnknownData01[0x7];                                       // 0x0039(0x0007) MISSED OFFSET
	struct FTagLogStructBinary                         StructWrapper;                                            // 0x0040(0x0018) (Edit, BlueprintVisible, DisableEditOnTemplate)
};

// ScriptStruct TagLog.TagLogAttributes
// 0x0050
struct FTagLogAttributes
{
	unsigned char                                      UnknownData00[0x50];                                      // 0x0000(0x0050) UNKNOWN PROPERTY: SetProperty TagLog.TagLogAttributes.Attributes
};

// ScriptStruct TagLog.TagLogTextStyleData
// 0x0068 (0x0070 - 0x0008)
struct FTagLogTextStyleData : public FTableRowBase
{
	struct FLinearColor                                Color;                                                    // 0x0008(0x0010) (Edit, BlueprintVisible, IsPlainOldData)
	struct FSlateFontInfo                              Font;                                                     // 0x0018(0x0058) (Edit, BlueprintVisible)
};

// ScriptStruct TagLog.UGCTagLogMessage
// 0x0040
struct FUGCTagLogMessage
{
	struct FString                                     TimestampStr;                                             // 0x0000(0x0010) (ZeroConstructor)
	int64_t                                            TimeStamp;                                                // 0x0010(0x0008) (ZeroConstructor, IsPlainOldData)
	int                                                FrameNumber;                                              // 0x0018(0x0004) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x4];                                       // 0x001C(0x0004) MISSED OFFSET
	struct FName                                       LogCategory;                                              // 0x0020(0x0008) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      Verbosity;                                                // 0x0028(0x0001) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData01[0x7];                                       // 0x0029(0x0007) MISSED OFFSET
	struct FString                                     Content;                                                  // 0x0030(0x0010) (ZeroConstructor)
};

}

