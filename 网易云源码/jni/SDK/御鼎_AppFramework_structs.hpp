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

// Enum AppFramework.EColorSliderChannels
enum class EColorSliderChannels : uint8_t
{
	EColorSliderChannels__Red      = 0,
	EColorSliderChannels__Green    = 1,
	EColorSliderChannels__Blue     = 2,
	EColorSliderChannels__Alpha    = 3,
	EColorSliderChannels__Hue      = 4,
	EColorSliderChannels__Saturation = 5,
	EColorSliderChannels__Value    = 6,
	EColorSliderChannels__EColorSliderChannels_MAX = 7
};



//---------------------------------------------------------------------------
//Script Structs
//---------------------------------------------------------------------------

// ScriptStruct AppFramework.ColorGradientCellInfo
// 0x0018
struct FColorGradientCellInfo
{
	float                                              Percent;                                                  // 0x0000(0x0004) (ZeroConstructor, IsPlainOldData)
	struct FLinearColor                                ColorRGB;                                                 // 0x0004(0x0010) (IsPlainOldData)
	bool                                               IsLocked;                                                 // 0x0014(0x0001) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x3];                                       // 0x0015(0x0003) MISSED OFFSET
};

}

