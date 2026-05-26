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

// Class UAEItem.UAECreateItemPropertyTemplate
// 0x0090 (0x00B8 - 0x0028)
class UUAECreateItemPropertyTemplate : public UObject
{
public:
	int                                                ItemID;                                                   // 0x0028(0x0004) (Edit, BlueprintVisible, BlueprintReadOnly, ZeroConstructor, EditConst, IsPlainOldData)
	unsigned char                                      UnknownData00[0x4];                                       // 0x002C(0x0004) MISSED OFFSET
	struct FString                                     ItemName;                                                 // 0x0030(0x0010) (Edit, ZeroConstructor)
	class UStaticMesh*                                 StaticMesh;                                               // 0x0040(0x0008) (Edit, ZeroConstructor, IsPlainOldData)
	struct FString                                     StaticMeshPath;                                           // 0x0048(0x0010) (Edit, ZeroConstructor)
	unsigned char                                      UnknownData01[0x10];                                      // 0x0058(0x0010) MISSED OFFSET
	TMap<struct FName, struct FUAECreateItemPropertyMetaData> PropertyToUAECreateItemPropertyMetaDatas;                 // 0x0068(0x0050) (ZeroConstructor)

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class UAEItem.UAECreateItemPropertyTemplate");
		return pStaticClass;
	}


	void PostCopyAllPropertyToTarget(class UObject* Target);
	bool CopyPropertyToTarget(class UObject* Target, const struct FName& SourcePropertyName, const struct FName& TargetPropertyName);
	bool CopyPropertyFromTarget(class UObject* Target, const struct FName& SourcePropertyName, const struct FName& TargetPropertyName);
};


// Class UAEItem.AEItemDataGlobalManager
// 0x0190 (0x01C0 - 0x0030)
class UAEItemDataGlobalManager : public UDataAsset
{
public:
	TMap<struct FString, struct FUGCItemData>          UGCItemMap;                                               // 0x0030(0x0050) (ZeroConstructor)
	unsigned char                                      UnknownData00[0x50];                                      // 0x0080(0x0050) UNKNOWN PROPERTY: MapProperty UAEItem.AEItemDataGlobalManager.ItemNameToDatas
	unsigned char                                      UnknownData01[0x50];                                      // 0x00D0(0x0050) UNKNOWN PROPERTY: MapProperty UAEItem.AEItemDataGlobalManager.ItemIDToItemName
	unsigned char                                      UnknownData02[0x50];                                      // 0x0120(0x0050) UNKNOWN PROPERTY: MapProperty UAEItem.AEItemDataGlobalManager.ItemHandleClassToItemID
	unsigned char                                      UnknownData03[0x50];                                      // 0x0170(0x0050) UNKNOWN PROPERTY: MapProperty UAEItem.AEItemDataGlobalManager.ItemWrapperClassToItemID

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class UAEItem.AEItemDataGlobalManager");
		return pStaticClass;
	}


	bool FetchUGCItemDataByItemID(const struct FName& ItemID, struct FUGCItemData* OutUGCItemData);
	bool FetchUGCItemData(const struct FString& ItemPath, struct FUGCItemData* OutUGCItemData);
};


}

