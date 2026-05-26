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
//Enums
//---------------------------------------------------------------------------

// Enum UGCObjectRunTime.ETemplateCreateMethod
enum class ETemplateCreateMethod : uint8_t
{
	ETemplateCreateMethod__Duplicate = 0,
	ETemplateCreateMethod__Derive  = 1,
	ETemplateCreateMethod__ETemplateCreateMethod_MAX = 2
};


// Enum UGCObjectRunTime.EUGCObjectTemplateType
enum class EUGCObjectTemplateType : uint8_t
{
	EUGCObjectTemplateType__Character = 0,
	EUGCObjectTemplateType__Entity = 1,
	EUGCObjectTemplateType__Item   = 2,
	EUGCObjectTemplateType__Skill  = 3,
	EUGCObjectTemplateType__DataTable = 4,
	EUGCObjectTemplateType__Asset  = 5,
	EUGCObjectTemplateType__UI     = 6,
	EUGCObjectTemplateType__None   = 7,
	EUGCObjectTemplateType__EUGCObjectTemplateType_MAX = 8
};



//---------------------------------------------------------------------------
//Script Structs
//---------------------------------------------------------------------------

// ScriptStruct UGCObjectRunTime.UGCObjectTemplateInfo
// 0x0070
struct FUGCObjectTemplateInfo
{
	struct FString                                     Category;                                                 // 0x0000(0x0010) (Edit, ZeroConstructor, DisableEditOnInstance)
	struct FString                                     TemplateName;                                             // 0x0010(0x0010) (Edit, ZeroConstructor, DisableEditOnInstance)
	struct FString                                     ToolTip;                                                  // 0x0020(0x0010) (Edit, ZeroConstructor, DisableEditOnInstance)
	class UTexture2D*                                  Thumbnail;                                                // 0x0030(0x0008) (Edit, ZeroConstructor, DisableEditOnInstance, IsPlainOldData)
	struct FSoftClassPath                              TemplateClassPath;                                        // 0x0038(0x0018) (Edit, DisableEditOnInstance)
	struct FSoftObjectPath                             TemplateObjectPath;                                       // 0x0050(0x0018) (Edit, DisableEditOnInstance)
	bool                                               bCustomTemplate;                                          // 0x0068(0x0001) (Edit, ZeroConstructor, DisableEditOnInstance, IsPlainOldData)
	ETemplateCreateMethod                              CreateMethod;                                             // 0x0069(0x0001) (Edit, ZeroConstructor, DisableEditOnInstance, IsPlainOldData)
	bool                                               bDisplayInTemplate;                                       // 0x006A(0x0001) (Edit, ZeroConstructor, DisableEditOnInstance, IsPlainOldData)
	bool                                               IsUseLua;                                                 // 0x006B(0x0001) (Edit, ZeroConstructor, DisableEditOnInstance, IsPlainOldData)
	unsigned char                                      UnknownData00[0x4];                                       // 0x006C(0x0004) MISSED OFFSET
};

// ScriptStruct UGCObjectRunTime.UGCObjectTemplateList
// 0x0050
struct FUGCObjectTemplateList
{
	EUGCObjectTemplateType                             TemplateType;                                             // 0x0000(0x0001) (Edit, ZeroConstructor, DisableEditOnInstance, IsPlainOldData)
	unsigned char                                      UnknownData00[0x7];                                       // 0x0001(0x0007) MISSED OFFSET
	struct FName                                       TypeName;                                                 // 0x0008(0x0008) (Edit, ZeroConstructor, DisableEditOnInstance, IsPlainOldData)
	struct FString                                     AssetRootPath;                                            // 0x0010(0x0010) (Edit, ZeroConstructor, DisableEditOnInstance)
	int                                                SortPriority;                                             // 0x0020(0x0004) (Edit, ZeroConstructor, DisableEditOnInstance, IsPlainOldData)
	unsigned char                                      UnknownData01[0x4];                                       // 0x0024(0x0004) MISSED OFFSET
	class UTexture2D*                                  TypeIcon;                                                 // 0x0028(0x0008) (Edit, ZeroConstructor, DisableEditOnInstance, IsPlainOldData)
	TArray<struct FUGCObjectTemplateInfo>              TemplateInfos;                                            // 0x0030(0x0010) (Edit, ZeroConstructor, DisableEditOnInstance)
	TArray<struct FSoftObjectPath>                     UGCTemplateClassBaseList;                                 // 0x0040(0x0010) (Edit, ZeroConstructor, DisableEditOnInstance)
};

}

