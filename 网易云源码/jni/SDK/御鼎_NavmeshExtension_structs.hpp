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
//Script Structs
//---------------------------------------------------------------------------

// ScriptStruct NavmeshExtension.DataFragment
// 0x0020
struct FDataFragment
{
	int                                                PacketID;                                                 // 0x0000(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                FragmentIndex;                                            // 0x0004(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                TotalFragments;                                           // 0x0008(0x0004) (ZeroConstructor, IsPlainOldData)
	bool                                               IsRequestNextFragments;                                   // 0x000C(0x0001) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x3];                                       // 0x000D(0x0003) MISSED OFFSET
	TArray<unsigned char>                              Data;                                                     // 0x0010(0x0010) (ZeroConstructor)
};

}

