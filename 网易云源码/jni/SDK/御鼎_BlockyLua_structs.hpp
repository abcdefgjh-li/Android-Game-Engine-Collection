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

// Enum BlockyLua.EDragIntent
enum class EDragIntent : uint8_t
{
	EDragIntent__None              = 0,
	EDragIntent__PreTracing        = 1,
	EDragIntent__StartDragging     = 2,
	EDragIntent__AllowScrolling    = 3,
	EDragIntent__EDragIntent_MAX   = 4
};


// Enum BlockyLua.ESearchResultVisibleType
enum class ESearchResultVisibleType : uint8_t
{
	ESearchResultVisibleType__SRVT_ShowAll = 0,
	ESearchResultVisibleType__SRVT_OnlyBlocks = 1,
	ESearchResultVisibleType__SRVT_OnlyGraphs = 2,
	ESearchResultVisibleType__SRVT_MAX = 3
};


// Enum BlockyLua.BLOCKYLUA_AUTO_SCROLL_TYPE
enum class EBLOCKYLUA_AUTO_SCROLL_TYPE : uint8_t
{
	BLOCKYLUA_AUTO_SCROLL_TYPE__LEFT_RIGHT = 0,
	BLOCKYLUA_AUTO_SCROLL_TYPE__PING_PONG = 1,
	BLOCKYLUA_AUTO_SCROLL_TYPE__BLOCKYLUA_AUTO_SCROLL_MAX = 2
};



//---------------------------------------------------------------------------
//Script Structs
//---------------------------------------------------------------------------

// ScriptStruct BlockyLua.CateSprite
// 0x0010
struct FCateSprite
{
	class UPaperSprite*                                SpriteEnable;                                             // 0x0000(0x0008) (Edit, ZeroConstructor, IsPlainOldData)
	class UPaperSprite*                                SpriteDisable;                                            // 0x0008(0x0008) (Edit, ZeroConstructor, IsPlainOldData)
};

// ScriptStruct BlockyLua.CategorySortItem
// 0x0010
struct FCategorySortItem
{
	TArray<struct FString>                             SorttedItems;                                             // 0x0000(0x0010) (Edit, ZeroConstructor)
};

// ScriptStruct BlockyLua.PreCachedWidget
// 0x0038
struct FPreCachedWidget
{
	struct FString                                     WidgetPath;                                               // 0x0000(0x0010) (Edit, ZeroConstructor)
	TArray<class UUAEUserWidget*>                      CachedItems;                                              // 0x0010(0x0010) (Edit, ExportObject, ZeroConstructor, EditConst)
	bool                                               bIsPreCache;                                              // 0x0020(0x0001) (Edit, ZeroConstructor, EditConst, IsPlainOldData)
	unsigned char                                      UnknownData00[0x3];                                       // 0x0021(0x0003) MISSED OFFSET
	int                                                CachedCount;                                              // 0x0024(0x0004) (Edit, ZeroConstructor, IsPlainOldData)
	class UClass*                                      CachedClass;                                              // 0x0028(0x0008) (ZeroConstructor, IsPlainOldData)
	int                                                CreatePerTick;                                            // 0x0030(0x0004) (Edit, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData01[0x4];                                       // 0x0034(0x0004) MISSED OFFSET
};

// ScriptStruct BlockyLua.MenuSprite
// 0x0030
struct FMenuSprite
{
	class UPaperSprite*                                SpriteEnable;                                             // 0x0000(0x0008) (Edit, ZeroConstructor, IsPlainOldData)
	class UPaperSprite*                                SpriteDisable;                                            // 0x0008(0x0008) (Edit, ZeroConstructor, IsPlainOldData)
	struct FLinearColor                                ColorEnable;                                              // 0x0010(0x0010) (Edit, IsPlainOldData)
	struct FLinearColor                                ColorDisable;                                             // 0x0020(0x0010) (Edit, IsPlainOldData)
};

// ScriptStruct BlockyLua.SlotData
// 0x0020
struct FSlotData
{
	class UBlockBase*                                  LinkedSlotHost;                                           // 0x0000(0x0008) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x18];                                      // 0x0008(0x0018) MISSED OFFSET
};

// ScriptStruct BlockyLua.MenuSpriteItem
// 0x0060
struct FMenuSpriteItem
{
	struct FString                                     MenuKey;                                                  // 0x0000(0x0010) (Edit, ZeroConstructor)
	unsigned char                                      UnknownData00[0x28];                                      // 0x0010(0x0028) UNKNOWN PROPERTY: SoftObjectProperty BlockyLua.MenuSpriteItem.SpriteEnable
	unsigned char                                      UnknownData01[0x28];                                      // 0x0038(0x0028) UNKNOWN PROPERTY: SoftObjectProperty BlockyLua.MenuSpriteItem.SpriteDisable
};

}

