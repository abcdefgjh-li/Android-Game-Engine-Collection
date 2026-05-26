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

// Enum UGCMobilePropertyCore.EUGCMobileDependencyPropertyHandleUpdateStrategy
enum class EUGCMobileDependencyPropertyHandleUpdateStrategy : uint8_t
{
	EUGCMobileDependencyPropertyHandleUpdateStrategy__None = 0,
	EUGCMobileDependencyPropertyHandleUpdateStrategy__UpdateTargetOnGetAddress = 1,
	EUGCMobileDependencyPropertyHandleUpdateStrategy__UpdateTargetOnGetAddressAndSourceOnPostChanged = 2,
	EUGCMobileDependencyPropertyHandleUpdateStrategy__EUGCMobileDependencyPropertyHandleUpdateStrategy_MAX = 3
};



//---------------------------------------------------------------------------
//Script Structs
//---------------------------------------------------------------------------

// ScriptStruct UGCMobilePropertyCore.UGCMobileBPPropertyCache
// 0x0010
struct FUGCMobileBPPropertyCache
{
	unsigned char                                      UnknownData00[0x10];                                      // 0x0000(0x0010) MISSED OFFSET
};

// ScriptStruct UGCMobilePropertyCore.UGCMobileBPPropertyHandle
// 0x0010
struct FUGCMobileBPPropertyHandle
{
	unsigned char                                      UnknownData00[0x10];                                      // 0x0000(0x0010) MISSED OFFSET
};

}

