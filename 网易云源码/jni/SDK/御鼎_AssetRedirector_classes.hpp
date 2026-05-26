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

// Class AssetRedirector.AssetRedirector
// 0x0110 (0x0148 - 0x0038)
class UAssetRedirector : public UDeveloperSettings
{
public:
	TArray<struct FAssetMappingItem>                   AssetMappings;                                            // 0x0038(0x0010) (Edit, ZeroConstructor, Config)
	unsigned char                                      UnknownData00[0x100];                                     // 0x0048(0x0100) MISSED OFFSET

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class AssetRedirector.AssetRedirector");
		return pStaticClass;
	}

};


// Class AssetRedirector.AssetRedirectorCondition
// 0x0050 (0x0078 - 0x0028)
class UAssetRedirectorCondition : public UObject
{
public:
	unsigned char                                      UnknownData00[0x50];                                      // 0x0028(0x0050) MISSED OFFSET

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class AssetRedirector.AssetRedirectorCondition");
		return pStaticClass;
	}

};


// Class AssetRedirector.AssetRedirectorCondition_DeviceTCQualityGrade
// 0x0008 (0x0080 - 0x0078)
class UAssetRedirectorCondition_DeviceTCQualityGrade : public UAssetRedirectorCondition
{
public:
	unsigned char                                      UnknownData00[0x8];                                       // 0x0078(0x0008) MISSED OFFSET

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class AssetRedirector.AssetRedirectorCondition_DeviceTCQualityGrade");
		return pStaticClass;
	}

};


// Class AssetRedirector.AssetRedirectorCondition_DeviceTCQualityGrade_Low
// 0x0000 (0x0080 - 0x0080)
class UAssetRedirectorCondition_DeviceTCQualityGrade_Low : public UAssetRedirectorCondition_DeviceTCQualityGrade
{
public:

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class AssetRedirector.AssetRedirectorCondition_DeviceTCQualityGrade_Low");
		return pStaticClass;
	}

};


// Class AssetRedirector.AssetRedirectorCondition_DeviceTCQualityGrade_Middle
// 0x0000 (0x0080 - 0x0080)
class UAssetRedirectorCondition_DeviceTCQualityGrade_Middle : public UAssetRedirectorCondition_DeviceTCQualityGrade
{
public:

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class AssetRedirector.AssetRedirectorCondition_DeviceTCQualityGrade_Middle");
		return pStaticClass;
	}

};


// Class AssetRedirector.AssetRedirectorCondition_DeviceTCQualityGrade_High
// 0x0000 (0x0080 - 0x0080)
class UAssetRedirectorCondition_DeviceTCQualityGrade_High : public UAssetRedirectorCondition_DeviceTCQualityGrade
{
public:

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class AssetRedirector.AssetRedirectorCondition_DeviceTCQualityGrade_High");
		return pStaticClass;
	}

};


// Class AssetRedirector.AssetRedirectorCondition_DeviceTCQualityGrade_HighPlus
// 0x0000 (0x0080 - 0x0080)
class UAssetRedirectorCondition_DeviceTCQualityGrade_HighPlus : public UAssetRedirectorCondition_DeviceTCQualityGrade
{
public:

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class AssetRedirector.AssetRedirectorCondition_DeviceTCQualityGrade_HighPlus");
		return pStaticClass;
	}

};


// Class AssetRedirector.AssetRedirectorCondition_GameMode
// 0x0010 (0x0088 - 0x0078)
class UAssetRedirectorCondition_GameMode : public UAssetRedirectorCondition
{
public:
	unsigned char                                      UnknownData00[0x10];                                      // 0x0078(0x0010) MISSED OFFSET

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class AssetRedirector.AssetRedirectorCondition_GameMode");
		return pStaticClass;
	}

};


// Class AssetRedirector.AssetRedirectorCondition_GameModeBlastingMode
// 0x0000 (0x0088 - 0x0088)
class UAssetRedirectorCondition_GameModeBlastingMode : public UAssetRedirectorCondition_GameMode
{
public:

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class AssetRedirector.AssetRedirectorCondition_GameModeBlastingMode");
		return pStaticClass;
	}

};


// Class AssetRedirector.AssetRedirectorCondition_GameModeSuperPeople
// 0x0000 (0x0088 - 0x0088)
class UAssetRedirectorCondition_GameModeSuperPeople : public UAssetRedirectorCondition_GameMode
{
public:

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class AssetRedirector.AssetRedirectorCondition_GameModeSuperPeople");
		return pStaticClass;
	}

};


// Class AssetRedirector.AssetRedirectorCondition_GameModeSuperPeopleBlasting
// 0x0000 (0x0088 - 0x0088)
class UAssetRedirectorCondition_GameModeSuperPeopleBlasting : public UAssetRedirectorCondition_GameMode
{
public:

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class AssetRedirector.AssetRedirectorCondition_GameModeSuperPeopleBlasting");
		return pStaticClass;
	}

};


// Class AssetRedirector.AssetRedirectorCondition_GameModeBattleField
// 0x0000 (0x0088 - 0x0088)
class UAssetRedirectorCondition_GameModeBattleField : public UAssetRedirectorCondition_GameMode
{
public:

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class AssetRedirector.AssetRedirectorCondition_GameModeBattleField");
		return pStaticClass;
	}

};


// Class AssetRedirector.AssetRedirectorCondition_BRGameMode_ArmsRace02
// 0x0000 (0x0088 - 0x0088)
class UAssetRedirectorCondition_BRGameMode_ArmsRace02 : public UAssetRedirectorCondition_GameMode
{
public:

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class AssetRedirector.AssetRedirectorCondition_BRGameMode_ArmsRace02");
		return pStaticClass;
	}

};


// Class AssetRedirector.AssetRedirectorCondition_GameModeLostTomb
// 0x0000 (0x0088 - 0x0088)
class UAssetRedirectorCondition_GameModeLostTomb : public UAssetRedirectorCondition_GameMode
{
public:

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class AssetRedirector.AssetRedirectorCondition_GameModeLostTomb");
		return pStaticClass;
	}

};


// Class AssetRedirector.AssetRedirectorCondition_Platform
// 0x0000 (0x0078 - 0x0078)
class UAssetRedirectorCondition_Platform : public UAssetRedirectorCondition
{
public:

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class AssetRedirector.AssetRedirectorCondition_Platform");
		return pStaticClass;
	}

};


// Class AssetRedirector.AssetRedirectorCondition_PlatformWindowsWB
// 0x0000 (0x0078 - 0x0078)
class UAssetRedirectorCondition_PlatformWindowsWB : public UAssetRedirectorCondition_Platform
{
public:

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class AssetRedirector.AssetRedirectorCondition_PlatformWindowsWB");
		return pStaticClass;
	}

};


// Class AssetRedirector.AssetRedirectorCondition_PlatformWindowsWR
// 0x0000 (0x0078 - 0x0078)
class UAssetRedirectorCondition_PlatformWindowsWR : public UAssetRedirectorCondition_Platform
{
public:

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class AssetRedirector.AssetRedirectorCondition_PlatformWindowsWR");
		return pStaticClass;
	}

};


// Class AssetRedirector.AssetRedirectorCondition_PlatformWindowsScene
// 0x0000 (0x0078 - 0x0078)
class UAssetRedirectorCondition_PlatformWindowsScene : public UAssetRedirectorCondition_Platform
{
public:

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class AssetRedirector.AssetRedirectorCondition_PlatformWindowsScene");
		return pStaticClass;
	}

};


// Class AssetRedirector.AssetRedirectorCondition_PCSound
// 0x0000 (0x0078 - 0x0078)
class UAssetRedirectorCondition_PCSound : public UAssetRedirectorCondition_PlatformWindowsWR
{
public:

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class AssetRedirector.AssetRedirectorCondition_PCSound");
		return pStaticClass;
	}

};


// Class AssetRedirector.AssetRedirectorCondition_PlatformAll
// 0x0000 (0x0078 - 0x0078)
class UAssetRedirectorCondition_PlatformAll : public UAssetRedirectorCondition_Platform
{
public:

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class AssetRedirector.AssetRedirectorCondition_PlatformAll");
		return pStaticClass;
	}

};


// Class AssetRedirector.AssetRedirectorCondition_RenderQuality
// 0x0000 (0x0078 - 0x0078)
class UAssetRedirectorCondition_RenderQuality : public UAssetRedirectorCondition
{
public:

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class AssetRedirector.AssetRedirectorCondition_RenderQuality");
		return pStaticClass;
	}

};


// Class AssetRedirector.AssetRedirectorCondition_RenderQuality_UltraHDR
// 0x0000 (0x0078 - 0x0078)
class UAssetRedirectorCondition_RenderQuality_UltraHDR : public UAssetRedirectorCondition_RenderQuality
{
public:

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class AssetRedirector.AssetRedirectorCondition_RenderQuality_UltraHDR");
		return pStaticClass;
	}

};


}

