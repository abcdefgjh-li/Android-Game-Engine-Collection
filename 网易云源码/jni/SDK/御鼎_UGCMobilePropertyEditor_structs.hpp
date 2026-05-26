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

// Enum UGCMobilePropertyEditor.EUGCMobilePropertyChangedType
enum class EUGCMobilePropertyChangedType : uint8_t
{
	EUGCMobilePropertyChangedType__Unspecified = 0,
	EUGCMobilePropertyChangedType__ArrayAdd = 1,
	EUGCMobilePropertyChangedType__ArrayRemove = 2,
	EUGCMobilePropertyChangedType__ArrayClear = 3,
	EUGCMobilePropertyChangedType__ValueSet = 4,
	EUGCMobilePropertyChangedType__Interactive = 5,
	EUGCMobilePropertyChangedType__EUGCMobilePropertyChangedType_MAX = 6
};



//---------------------------------------------------------------------------
//Script Structs
//---------------------------------------------------------------------------

// ScriptStruct UGCMobilePropertyEditor.UGCMobilePropertyChangedType
// 0x0008
struct FUGCMobilePropertyChangedType
{
	EUGCMobilePropertyChangedType                      PropertyChangedType;                                      // 0x0000(0x0001) (BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x3];                                       // 0x0001(0x0003) MISSED OFFSET
	int                                                ArrayIndex;                                               // 0x0004(0x0004) (BlueprintVisible, ZeroConstructor, IsPlainOldData)
};

// ScriptStruct UGCMobilePropertyEditor.UGCMobilePropertyToTextFormatter
// 0x0008
struct FUGCMobilePropertyToTextFormatter
{
	unsigned char                                      UnknownData00[0x8];                                       // 0x0000(0x0008) MISSED OFFSET
};

// ScriptStruct UGCMobilePropertyEditor.UGCMobilePropertyChangedEventArgs
// 0x0010 (0x0018 - 0x0008)
struct FUGCMobilePropertyChangedEventArgs : public FUGCMobilePropertyChangedType
{
	struct FUGCMobileBPPropertyHandle                  PropertyHandle;                                           // 0x0008(0x0010) (BlueprintVisible)
};

// ScriptStruct UGCMobilePropertyEditor.UGCMobileWidgetCacheWidgetSetStruct
// 0x0050
struct FUGCMobileWidgetCacheWidgetSetStruct
{
	unsigned char                                      UnknownData00[0x50];                                      // 0x0000(0x0050) UNKNOWN PROPERTY: SetProperty UGCMobilePropertyEditor.UGCMobileWidgetCacheWidgetSetStruct.WidgetSet
};

// ScriptStruct UGCMobilePropertyEditor.UGCMobilePropertyToTextFormatter_LinearColor
// 0x0008 (0x0010 - 0x0008)
struct FUGCMobilePropertyToTextFormatter_LinearColor : public FUGCMobilePropertyToTextFormatter
{
	bool                                               bSRGBOrHSV;                                               // 0x0008(0x0001) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	bool                                               bAlphaHidden;                                             // 0x0009(0x0001) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x6];                                       // 0x000A(0x0006) MISSED OFFSET
};

// ScriptStruct UGCMobilePropertyEditor.UGCMobilePropertyToTextFormatter_Text
// 0x0000 (0x0008 - 0x0008)
struct FUGCMobilePropertyToTextFormatter_Text : public FUGCMobilePropertyToTextFormatter
{

};

// ScriptStruct UGCMobilePropertyEditor.UGCMobilePropertyToTextFormatter_Name
// 0x0000 (0x0008 - 0x0008)
struct FUGCMobilePropertyToTextFormatter_Name : public FUGCMobilePropertyToTextFormatter
{

};

// ScriptStruct UGCMobilePropertyEditor.UGCMobilePropertyToTextFormatter_String
// 0x0000 (0x0008 - 0x0008)
struct FUGCMobilePropertyToTextFormatter_String : public FUGCMobilePropertyToTextFormatter
{

};

// ScriptStruct UGCMobilePropertyEditor.UGCMobilePropertyToTextFormatter_Float
// 0x0020 (0x0028 - 0x0008)
struct FUGCMobilePropertyToTextFormatter_Float : public FUGCMobilePropertyToTextFormatter
{
	float                                              Scaling;                                                  // 0x0008(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x1];                                       // 0x000C(0x0001) MISSED OFFSET
	bool                                               bUseGrouping;                                             // 0x000D(0x0001) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData01[0x2];                                       // 0x000E(0x0002) MISSED OFFSET
	int                                                MinimumIntegralDigits;                                    // 0x0010(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	int                                                MaximumIntegralDigits;                                    // 0x0014(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	int                                                MinimumFractionalDigits;                                  // 0x0018(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	int                                                MaximumFractionalDigits;                                  // 0x001C(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	bool                                               bConvertNegativeZeroToPositiveZeroOnValue;                // 0x0020(0x0001) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	bool                                               bConvertNegativeZeroToPositiveZeroOnText;                 // 0x0021(0x0001) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData02[0x6];                                       // 0x0022(0x0006) MISSED OFFSET
};

// ScriptStruct UGCMobilePropertyEditor.UGCMobilePropertyToTextFormatter_Int64
// 0x0010 (0x0018 - 0x0008)
struct FUGCMobilePropertyToTextFormatter_Int64 : public FUGCMobilePropertyToTextFormatter
{
	bool                                               bUseGrouping;                                             // 0x0008(0x0001) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x3];                                       // 0x0009(0x0003) MISSED OFFSET
	int                                                MinimumIntegralDigits;                                    // 0x000C(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	int                                                MaximumIntegralDigits;                                    // 0x0010(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData01[0x4];                                       // 0x0014(0x0004) MISSED OFFSET
};

// ScriptStruct UGCMobilePropertyEditor.UGCMobilePropertyToTextFormatter_Int32
// 0x0010 (0x0018 - 0x0008)
struct FUGCMobilePropertyToTextFormatter_Int32 : public FUGCMobilePropertyToTextFormatter
{
	bool                                               bUseGrouping;                                             // 0x0008(0x0001) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x3];                                       // 0x0009(0x0003) MISSED OFFSET
	int                                                MinimumIntegralDigits;                                    // 0x000C(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	int                                                MaximumIntegralDigits;                                    // 0x0010(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData01[0x4];                                       // 0x0014(0x0004) MISSED OFFSET
};

// ScriptStruct UGCMobilePropertyEditor.UGCMobilePropertyToTextFormatter_UInt8
// 0x0000 (0x0008 - 0x0008)
struct FUGCMobilePropertyToTextFormatter_UInt8 : public FUGCMobilePropertyToTextFormatter
{

};

// ScriptStruct UGCMobilePropertyEditor.UGCMobilePropertyToTextFormatter_BitMaskEnum
// 0x0050 (0x0058 - 0x0008)
struct FUGCMobilePropertyToTextFormatter_BitMaskEnum : public FUGCMobilePropertyToTextFormatter
{
	TMap<int, struct FText>                            EnumValueToTextMap;                                       // 0x0008(0x0050) (Edit, BlueprintVisible, ZeroConstructor)
};

// ScriptStruct UGCMobilePropertyEditor.UGCMobilePropertyToTextFormatter_Enum
// 0x0050 (0x0058 - 0x0008)
struct FUGCMobilePropertyToTextFormatter_Enum : public FUGCMobilePropertyToTextFormatter
{
	TMap<unsigned char, struct FText>                  EnumValueToTextMap;                                       // 0x0008(0x0050) (Edit, BlueprintVisible, ZeroConstructor)
};

}

