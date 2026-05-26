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

// ScriptStruct EditorConfigBlenderRunTime.EditorConfigBlend_CoreData_Table
// 0x0020
struct FEditorConfigBlend_CoreData_Table
{
	struct FSoftObjectPath                             TablePath;                                                // 0x0000(0x0018) (Edit)
	int                                                TableID;                                                  // 0x0018(0x0004) (Edit, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x4];                                       // 0x001C(0x0004) MISSED OFFSET
};

// ScriptStruct EditorConfigBlenderRunTime.EditorConfigBlenderAttributeSetTableData
// 0x0090
struct FEditorConfigBlenderAttributeSetTableData
{
	class UScriptStruct*                               TableStruct;                                              // 0x0000(0x0008) (Edit, ZeroConstructor, IsPlainOldData)
	struct FString                                     TableSavePath;                                            // 0x0008(0x0010) (Edit, ZeroConstructor)
	int                                                BeginID;                                                  // 0x0018(0x0004) (Edit, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x4];                                       // 0x001C(0x0004) MISSED OFFSET
	struct FString                                     IDBindTable;                                              // 0x0020(0x0010) (Edit, ZeroConstructor)
	struct FString                                     IDTypeName;                                               // 0x0030(0x0010) (Edit, ZeroConstructor)
	TMap<struct FString, struct FString>               DefaultValues;                                            // 0x0040(0x0050) (Edit, ZeroConstructor)
};

// ScriptStruct EditorConfigBlenderRunTime.EditorConfigBlenderAttributeSetPropertyData
// 0x0038
struct FEditorConfigBlenderAttributeSetPropertyData
{
	bool                                               IsOnlyShow;                                               // 0x0000(0x0001) (Edit, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x7];                                       // 0x0001(0x0007) MISSED OFFSET
	struct FName                                       PropertyName;                                             // 0x0008(0x0008) (Edit, ZeroConstructor, IsPlainOldData)
	struct FName                                       AttributeSetClass;                                        // 0x0010(0x0008) (Edit, ZeroConstructor, IsPlainOldData)
	struct FName                                       TemplateSubClassName;                                     // 0x0018(0x0008) (Edit, ZeroConstructor, IsPlainOldData)
	TArray<struct FName>                               PropertyPath;                                             // 0x0020(0x0010) (Edit, ZeroConstructor)
	bool                                               ReadOnly;                                                 // 0x0030(0x0001) (Edit, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData01[0x7];                                       // 0x0031(0x0007) MISSED OFFSET
};

// ScriptStruct EditorConfigBlenderRunTime.EditorConfigBlenderAttributeSetCategoryData
// 0x0018
struct FEditorConfigBlenderAttributeSetCategoryData
{
	struct FName                                       CategoryName;                                             // 0x0000(0x0008) (Edit, ZeroConstructor, IsPlainOldData)
	TArray<struct FEditorConfigBlenderAttributeSetPropertyData> Propertys;                                                // 0x0008(0x0010) (Edit, ZeroConstructor)
};

// ScriptStruct EditorConfigBlenderRunTime.EditorConfigBlenderAttributeSetLinkData
// 0x0040
struct FEditorConfigBlenderAttributeSetLinkData
{
	struct FString                                     AttributeSetClass;                                        // 0x0000(0x0010) (Edit, ZeroConstructor)
	struct FString                                     TemplateName;                                             // 0x0010(0x0010) (Edit, ZeroConstructor)
	struct FString                                     AttributeSetProperty;                                     // 0x0020(0x0010) (Edit, ZeroConstructor)
	struct FString                                     AttributeSetLinkClass;                                    // 0x0030(0x0010) (Edit, ZeroConstructor)
};

// ScriptStruct EditorConfigBlenderRunTime.EditorConfigBlenderAttributeSetMirrorProperty
// 0x0048
struct FEditorConfigBlenderAttributeSetMirrorProperty
{
	struct FEditorConfigBlenderAttributeSetPropertyData BaseProperty;                                             // 0x0000(0x0038) (Edit)
	TArray<struct FEditorConfigBlenderAttributeSetPropertyData> MirrorPropertys;                                          // 0x0038(0x0010) (Edit, ZeroConstructor)
};

}

