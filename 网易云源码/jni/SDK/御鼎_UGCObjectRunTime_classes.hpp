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

// Class UGCObjectRunTime.UGCObjectCommonEditInterface
// 0x0000 (0x0028 - 0x0028)
class UUGCObjectCommonEditInterface : public UInterface
{
public:

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class UGCObjectRunTime.UGCObjectCommonEditInterface");
		return pStaticClass;
	}


	class AActor* GetPreviewActor();
};


// Class UGCObjectRunTime.UGCObjectTemplateSetting
// 0x0050 (0x0080 - 0x0030)
class UUGCObjectTemplateSetting : public UDataAsset
{
public:
	TMap<struct FString, struct FUGCObjectTemplateList> UGCObjectTemplateSet;                                     // 0x0030(0x0050) (Edit, ZeroConstructor, DisableEditOnInstance)

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class UGCObjectRunTime.UGCObjectTemplateSetting");
		return pStaticClass;
	}

};


// Class UGCObjectRunTime.UGCObjectTemplateManager
// 0x0078 (0x00A0 - 0x0028)
class UUGCObjectTemplateManager : public UObject
{
public:
	class UUGCObjectTemplateSetting*                   TemplateSettings;                                         // 0x0028(0x0008) (ZeroConstructor, Transient, IsPlainOldData)
	struct FString                                     TemplateSettingsDataAssetPath;                            // 0x0030(0x0010) (ZeroConstructor, Config)
	struct FString                                     SkillSettingsDataAssetPath;                               // 0x0040(0x0010) (ZeroConstructor, Config)
	struct FString                                     EntitySettingsDataAssetPath;                              // 0x0050(0x0010) (ZeroConstructor, Config)
	struct FString                                     ItemSettingsDataAssetPath;                                // 0x0060(0x0010) (ZeroConstructor, Config)
	struct FString                                     DataTableSettingsDataAssetPath;                           // 0x0070(0x0010) (ZeroConstructor, Config)
	struct FString                                     UISettingsDataAssetPath;                                  // 0x0080(0x0010) (ZeroConstructor, Config)
	struct FString                                     AssetSettingsDataAssetPath;                               // 0x0090(0x0010) (ZeroConstructor, Config)

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class UGCObjectRunTime.UGCObjectTemplateManager");
		return pStaticClass;
	}

};


}

