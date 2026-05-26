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

// Class LuaAsset.LuaAsset
// 0x00B8 (0x00E0 - 0x0028)
class ULuaAsset : public UObject
{
public:
	struct FString                                     LuaFilePath;                                              // 0x0028(0x0010) (Edit, BlueprintVisible, BlueprintReadOnly, ZeroConstructor, EditConst)
	class ULuaAsset*                                   BindingLuaAsset;                                          // 0x0038(0x0008) (Edit, ZeroConstructor, IsPlainOldData)
	TMap<struct FString, class ULuaAsset*>             RequireLuaPaths;                                          // 0x0040(0x0050) (Edit, ZeroConstructor)
	unsigned char                                      UnknownData00[0x50];                                      // 0x0090(0x0050) UNKNOWN PROPERTY: MapProperty LuaAsset.LuaAsset.DependentResources

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class LuaAsset.LuaAsset");
		return pStaticClass;
	}


	struct FString GetRequiredLuaPath(const struct FString& InPropertyName);
	struct FString GetDependentResourcePath(const struct FString& InPropertyName);
};


}

