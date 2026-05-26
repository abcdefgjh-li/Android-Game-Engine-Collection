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

// ScriptStruct UAEItem.UAECreateItemPropertyMetaData
// 0x0050
struct FUAECreateItemPropertyMetaData
{
	TMap<struct FName, struct FString>                 KeyValues;                                                // 0x0000(0x0050) (ZeroConstructor)
};

// ScriptStruct UAEItem.UGCItemDataClass
// 0x0048
struct FUGCItemDataClass
{
	struct FGuid                                       BlueprintGUID;                                            // 0x0000(0x0010) (IsPlainOldData)
	struct FString                                     ClassTag;                                                 // 0x0010(0x0010) (Edit, ZeroConstructor)
	unsigned char                                      UnknownData00[0x28];                                      // 0x0020(0x0028) UNKNOWN PROPERTY: SoftClassProperty UAEItem.UGCItemDataClass.ItemTargetClass
};

// ScriptStruct UAEItem.UGCItemData
// 0x0090
struct FUGCItemData
{
	TArray<struct FUGCItemDataClass>                   ItemTargetClasses;                                        // 0x0000(0x0010) (Edit, ZeroConstructor)
	struct FString                                     JsonData;                                                 // 0x0010(0x0010) (Edit, ZeroConstructor)
	struct FString                                     TemplateName;                                             // 0x0020(0x0010) (Edit, ZeroConstructor)
	TMap<struct FString, struct FSoftObjectPath>       JsonKeyToSoftObjectPaths;                                 // 0x0030(0x0050) (ZeroConstructor)
	unsigned char                                      UnknownData00[0x10];                                      // 0x0080(0x0010) MISSED OFFSET
};

}

