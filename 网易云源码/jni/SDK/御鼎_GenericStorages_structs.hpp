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

// Enum GenericStorages.EComponentDeferredMode
enum class EComponentDeferredMode : uint8_t
{
	EComponentDeferredMode__None   = 0,
	EComponentDeferredMode__ServerSide = 1,
	EComponentDeferredMode__ClientSide = 2,
	EComponentDeferredMode__Replicated = 3,
	EComponentDeferredMode__NameStable = 4,
	EComponentDeferredMode__Instanced = 5,
	EComponentDeferredMode__BothSide = 6,
	EComponentDeferredMode__EComponentDeferredMode_MAX = 7
};


// Enum GenericStorages.EDeferredFlag
enum class EDeferredFlag : uint8_t
{
	EDeferredFlag__None            = 0,
	EDeferredFlag__CreateOnServer  = 1,
	EDeferredFlag__CreateOnClient  = 2,
	EDeferredFlag__SetReplicated   = 3,
	EDeferredFlag__SetNameStable   = 4,
	EDeferredFlag__EDeferredFlag_MAX = 5
};



//---------------------------------------------------------------------------
//Script Structs
//---------------------------------------------------------------------------

// ScriptStruct GenericStorages.GenericSystemConfig
// 0x0010
struct FGenericSystemConfig
{
	class UClass*                                      SystemClass;                                              // 0x0000(0x0008) (Edit, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x8];                                       // 0x0008(0x0008) MISSED OFFSET
};

// ScriptStruct GenericStorages.SystemDeferredCompoent
// 0x0018
struct FSystemDeferredCompoent
{
	class UClass*                                      ActorClass;                                               // 0x0000(0x0008) (Edit, ZeroConstructor, IsPlainOldData)
	class UClass*                                      DeferredComponent;                                        // 0x0008(0x0008) (Edit, ZeroConstructor, IsPlainOldData)
	unsigned char                                      DeferredFlag;                                             // 0x0010(0x0001) (Edit, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x7];                                       // 0x0011(0x0007) MISSED OFFSET
};

// ScriptStruct GenericStorages.ObjectPatternType
// 0x0010
struct FObjectPatternType
{
	unsigned char                                      UnknownData00[0x10];                                      // 0x0000(0x0010) MISSED OFFSET
};

// ScriptStruct GenericStorages.ComponentPicker
// 0x0008
struct FComponentPicker
{
	struct FName                                       ComponentName;                                            // 0x0000(0x0008) (Edit, ZeroConstructor, IsPlainOldData)
};

// ScriptStruct GenericStorages.DataTableRowNamePicker
// 0x0008
struct FDataTableRowNamePicker
{
	struct FName                                       RowName;                                                  // 0x0000(0x0008) (Edit, BlueprintVisible, BlueprintReadOnly, ZeroConstructor, IsPlainOldData)
};

// ScriptStruct GenericStorages.DataTablePathPicker
// 0x0028
struct FDataTablePathPicker
{
	unsigned char                                      UnknownData00[0x28];                                      // 0x0000(0x0028) UNKNOWN PROPERTY: SoftObjectProperty GenericStorages.DataTablePathPicker.DataTablePath
};

// ScriptStruct GenericStorages.DataTableRowPicker
// 0x0010
struct FDataTableRowPicker
{
	class UDataTable*                                  DataTable;                                                // 0x0000(0x0008) (Edit, BlueprintVisible, BlueprintReadOnly, ZeroConstructor, IsPlainOldData)
	struct FName                                       RowName;                                                  // 0x0008(0x0008) (Edit, BlueprintVisible, BlueprintReadOnly, ZeroConstructor, IsPlainOldData)
};

// ScriptStruct GenericStorages.DataTablePicker
// 0x0008
struct FDataTablePicker
{
	class UDataTable*                                  DataTable;                                                // 0x0000(0x0008) (Edit, BlueprintVisible, BlueprintReadOnly, ZeroConstructor, IsPlainOldData)
};

}

