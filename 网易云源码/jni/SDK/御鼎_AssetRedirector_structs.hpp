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

// ScriptStruct AssetRedirector.AssetMappingItem
// 0x0048
struct FAssetMappingItem
{
	struct FSoftObjectPath                             AssetPath;                                                // 0x0000(0x0018) (Edit)
	TArray<class UClass*>                              MappingConditions;                                        // 0x0018(0x0010) (Edit, ZeroConstructor)
	struct FSoftObjectPath                             TargetPath;                                               // 0x0028(0x0018) (Edit)
	bool                                               bMarkRemoved;                                             // 0x0040(0x0001) (Edit, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x7];                                       // 0x0041(0x0007) MISSED OFFSET
};

// ScriptStruct AssetRedirector.AssetRedirections_DataRes
// 0x0030
struct FAssetRedirections_DataRes
{
	struct FSoftObjectPath                             OriginalPath;                                             // 0x0000(0x0018)
	TArray<struct FSoftObjectPath>                     RedirectedPaths;                                          // 0x0018(0x0010) (ZeroConstructor)
	class UClass*                                      Conditions;                                               // 0x0028(0x0008) (ZeroConstructor, IsPlainOldData)
};

// ScriptStruct AssetRedirector.AssetRedirections_TabRes
// 0x0030
struct FAssetRedirections_TabRes
{
	struct FString                                     OriginalPath;                                             // 0x0000(0x0010) (ZeroConstructor)
	struct FString                                     RedirectedPath;                                           // 0x0010(0x0010) (ZeroConstructor)
	struct FString                                     Conditions;                                               // 0x0020(0x0010) (ZeroConstructor)
};

// ScriptStruct AssetRedirector.AssetRedirector_ParticleSystem
// 0x0010
struct FAssetRedirector_ParticleSystem
{
	class UParticleSystem*                             OriginalObject;                                           // 0x0000(0x0008) (Edit, ZeroConstructor, IsPlainOldData)
	class UParticleSystem*                             RedirectedObject;                                         // 0x0008(0x0008) (Edit, ZeroConstructor, Transient, IsPlainOldData)
};

// ScriptStruct AssetRedirector.AssetRedirector_SoftObjectPath
// 0x0030
struct FAssetRedirector_SoftObjectPath
{
	struct FSoftObjectPath                             OriginalObject;                                           // 0x0000(0x0018) (Edit)
	struct FSoftObjectPath                             RedirectedObject;                                         // 0x0018(0x0018) (Edit, Transient)
};

}

