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

// Class RestrictedCharacterRelevancy.LandscapeRCRGameCommunicator
// 0x0008 (0x0038 - 0x0030)
class ULandscapeRCRGameCommunicator : public URCRCommunicator
{
public:
	unsigned char                                      UnknownData00[0x8];                                       // 0x0030(0x0008) MISSED OFFSET

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class RestrictedCharacterRelevancy.LandscapeRCRGameCommunicator");
		return pStaticClass;
	}

};


// Class RestrictedCharacterRelevancy.PrecomputedVisibilityRCRGameCommunicator
// 0x0000 (0x0030 - 0x0030)
class UPrecomputedVisibilityRCRGameCommunicator : public URCRCommunicator
{
public:

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class RestrictedCharacterRelevancy.PrecomputedVisibilityRCRGameCommunicator");
		return pStaticClass;
	}

};


// Class RestrictedCharacterRelevancy.ConvexMeshRCRGameCommunicator
// 0x0010 (0x0040 - 0x0030)
class UConvexMeshRCRGameCommunicator : public URCRCommunicator
{
public:
	unsigned char                                      UnknownData00[0x10];                                      // 0x0030(0x0010) MISSED OFFSET

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class RestrictedCharacterRelevancy.ConvexMeshRCRGameCommunicator");
		return pStaticClass;
	}

};


}

