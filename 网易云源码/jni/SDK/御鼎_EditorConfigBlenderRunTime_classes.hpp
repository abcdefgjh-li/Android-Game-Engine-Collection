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

// Class EditorConfigBlenderRunTime.EditorConfigBlend_CoreData
// 0x00A8 (0x00D0 - 0x0028)
class UEditorConfigBlend_CoreData : public UObject
{
public:
	class UEditorConfigBlenderAttributeSet*            MetaData;                                                 // 0x0028(0x0008) (Edit, ZeroConstructor, IsPlainOldData)
	TMap<struct FString, struct FSoftClassPath>        LinkClass;                                                // 0x0030(0x0050) (Edit, ZeroConstructor)
	TMap<struct FString, struct FEditorConfigBlend_CoreData_Table> LinkTable;                                                // 0x0080(0x0050) (Edit, ZeroConstructor)

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class EditorConfigBlenderRunTime.EditorConfigBlend_CoreData");
		return pStaticClass;
	}

};


// Class EditorConfigBlenderRunTime.EditorConfigBlenderAttributeSet
// 0x00D8 (0x0100 - 0x0028)
class UEditorConfigBlenderAttributeSet : public UObject
{
public:
	TMap<struct FString, class UClass*>                EditorConfigBlenderAttributeSetClassMap;                  // 0x0028(0x0050) (Edit, ZeroConstructor)
	TMap<struct FString, struct FEditorConfigBlenderAttributeSetTableData> EditorConfigBlenderAttributeSetTableMap;                  // 0x0078(0x0050) (Edit, ZeroConstructor)
	TArray<struct FEditorConfigBlenderAttributeSetCategoryData> CategoryData;                                             // 0x00C8(0x0010) (Edit, ZeroConstructor)
	TArray<struct FEditorConfigBlenderAttributeSetLinkData> EditorConfigBlenderAttributeSetLinkData;                  // 0x00D8(0x0010) (Edit, ZeroConstructor)
	TArray<struct FEditorConfigBlenderAttributeSetMirrorProperty> MirrorPropertys;                                          // 0x00E8(0x0010) (Edit, ZeroConstructor)
	bool                                               bOpenBlueprint;                                           // 0x00F8(0x0001) (Edit, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x7];                                       // 0x00F9(0x0007) MISSED OFFSET

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class EditorConfigBlenderRunTime.EditorConfigBlenderAttributeSet");
		return pStaticClass;
	}

};


}

