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
//Classes
//---------------------------------------------------------------------------

// Class UAENetExt.UAENetConnectionExt
// 0x8458 (0x71138 - 0x68CE0)
class UUAENetConnectionExt : public UUAENetConnection
{
public:
	unsigned char                                      UnknownData00[0x3AA8];                                    // 0x68CE0(0x3AA8) MISSED OFFSET
	class UUAENetDriverExt*                            UAENetDriverExt;                                          // 0x6C788(0x0008) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData01[0x49A8];                                    // 0x6C790(0x49A8) MISSED OFFSET

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class UAENetExt.UAENetConnectionExt");
		return pStaticClass;
	}

};


// Class UAENetExt.UAENetDriverExt
// 0x56B8 (0x12C28 - 0xD570)
class UUAENetDriverExt : public UUAENetDriver
{
public:
	unsigned char                                      UnknownData00[0x56B8];                                    // 0xD570(0x56B8) MISSED OFFSET

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class UAENetExt.UAENetDriverExt");
		return pStaticClass;
	}

};


}

