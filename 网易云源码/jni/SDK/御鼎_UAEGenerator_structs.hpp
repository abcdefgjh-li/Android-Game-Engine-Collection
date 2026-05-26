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

// Enum UAEGenerator.EUAESpotType
enum class EUAESpotType : uint8_t
{
	EUAESpotType__EUAESpotType_A   = 0,
	EUAESpotType__EUAESpotType_B   = 1,
	EUAESpotType__EUAESpotType_C   = 2,
	EUAESpotType__EUAESpotType_D   = 3,
	EUAESpotType__EUAESpotType_E   = 4,
	EUAESpotType__EUAESpotType_F   = 5,
	EUAESpotType__EUAESpotType_G   = 6,
	EUAESpotType__EUAESpotType_H   = 7,
	EUAESpotType__EUAESpotType_I   = 8,
	EUAESpotType__EUAESpotType_J   = 9,
	EUAESpotType__EUAESpotType_K   = 10,
	EUAESpotType__EUAESpotType_L   = 11,
	EUAESpotType__EUAESpotType_M   = 12,
	EUAESpotType__EUAESpotType_N   = 13,
	EUAESpotType__EUAESpotType_O   = 14,
	EUAESpotType__EUAESpotType_P   = 15,
	EUAESpotType__EUAESpotType_Q   = 16,
	EUAESpotType__EUAESpotType_R   = 17,
	EUAESpotType__EUAESpotType_S   = 18,
	EUAESpotType__EUAESpotType_T   = 19,
	EUAESpotType__EUAESpotType_U   = 20,
	EUAESpotType__EUAESpotType_V   = 21,
	EUAESpotType__EUAESpotType_W   = 22,
	EUAESpotType__EUAESpotType_X   = 23,
	EUAESpotType__EUAESpotType_Y   = 24,
	EUAESpotType__EUAESpotType_Z   = 25,
	EUAESpotType__EUAESpotType_MAX = 26
};


// Enum UAEGenerator.EUAESpotGroupType
enum class EUAESpotGroupType : uint8_t
{
	EUAESpotGroupType__EUAESpotGroup_A = 0,
	EUAESpotGroupType__EUAESpotGroup_B = 1,
	EUAESpotGroupType__EUAESpotGroup_C = 2,
	EUAESpotGroupType__EUAESpotGroup_D = 3,
	EUAESpotGroupType__EUAESpotGroup_E = 4,
	EUAESpotGroupType__EUAESpotGroup_F = 5,
	EUAESpotGroupType__EUAESpotGroup_G = 6,
	EUAESpotGroupType__EUAESpotGroup_H = 7,
	EUAESpotGroupType__EUAESpotGroup_I = 8,
	EUAESpotGroupType__EUAESpotGroup_J = 9,
	EUAESpotGroupType__EUAESpotGroup_K = 10,
	EUAESpotGroupType__EUAESpotGroup_L = 11,
	EUAESpotGroupType__EUAESpotGroup_M = 12,
	EUAESpotGroupType__EUAESpotGroup_N = 13,
	EUAESpotGroupType__EUAESpotGroup_O = 14,
	EUAESpotGroupType__EUAESpotGroup_P = 15,
	EUAESpotGroupType__EUAESpotGroup_Q = 16,
	EUAESpotGroupType__EUAESpotGroup_R = 17,
	EUAESpotGroupType__EUAESpotGroup_S = 18,
	EUAESpotGroupType__EUAESpotGroup_T = 19,
	EUAESpotGroupType__EUAESpotGroup_U = 20,
	EUAESpotGroupType__EUAESpotGroup_V = 21,
	EUAESpotGroupType__EUAESpotGroup_W = 22,
	EUAESpotGroupType__EUAESpotGroup_X = 23,
	EUAESpotGroupType__EUAESpotGroup_Y = 24,
	EUAESpotGroupType__EUAESpotGroup_Z = 25,
	EUAESpotGroupType__EUAESpotGroup_MAX = 26
};


// Enum UAEGenerator.EFacilityUniqueID
enum class EFacilityUniqueID : uint8_t
{
	EFacility_A                    = 0,
	EFacility_B                    = 1,
	EFacility_C                    = 2,
	EFacility_D                    = 3,
	EFacility_E                    = 4,
	EFacility_F                    = 5,
	EFacility_G                    = 6,
	EFacility_H                    = 7,
	EFacility_I                    = 8,
	EFacility_J                    = 9,
	EFacility_K                    = 10,
	EFacility_L                    = 11,
	EFacility_M                    = 12,
	EFacility_N                    = 13,
	EFacility_O                    = 14,
	EFacility_P                    = 15,
	EFacility_Q                    = 16,
	EFacility_R                    = 17,
	EFacility_S                    = 18,
	EFacility_T                    = 19,
	EFacility_U                    = 20,
	EFacility_V                    = 21,
	EFacility_W                    = 22,
	EFacility_X                    = 23,
	EFacility_Y                    = 24,
	EFacility_Z                    = 25,
	EFacility_MAX                  = 26
};



//---------------------------------------------------------------------------
//Script Structs
//---------------------------------------------------------------------------

// ScriptStruct UAEGenerator.UAEGroupSpotComponentArray
// 0x0018
struct FUAEGroupSpotComponentArray
{
	EUAESpotGroupType                                  GroupType;                                                // 0x0000(0x0001) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x7];                                       // 0x0001(0x0007) MISSED OFFSET
	TArray<class UUAEGroupSpotSceneComponent*>         AllGroupComponents;                                       // 0x0008(0x0010) (ExportObject, ZeroConstructor)
};

// ScriptStruct UAEGenerator.UAEProductionWorkshop
// 0x0018
struct FUAEProductionWorkshop
{
	struct FName                                       WorkshopTitle;                                            // 0x0000(0x0008) (Edit, ZeroConstructor, IsPlainOldData)
	class UUAEProductionStrategy*                      ProductionStrategy;                                       // 0x0008(0x0008) (Edit, ExportObject, ZeroConstructor, InstancedReference, IsPlainOldData)
	class UUAEProductionLine*                          ProductionLine;                                           // 0x0010(0x0008) (Edit, ExportObject, ZeroConstructor, InstancedReference, IsPlainOldData)
};

// ScriptStruct UAEGenerator.UAESpotGroupProperty
// 0x0008
struct FUAESpotGroupProperty
{
	EUAESpotGroupType                                  SpotGroupType;                                            // 0x0000(0x0001) (Edit, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x3];                                       // 0x0001(0x0003) MISSED OFFSET
	int                                                SpotGroupPercent;                                         // 0x0004(0x0004) (Edit, ZeroConstructor, IsPlainOldData)
};

// ScriptStruct UAEGenerator.UAESpotWeight
// 0x0010
struct FUAESpotWeight
{
	struct FName                                       Name;                                                     // 0x0000(0x0008) (Edit, ZeroConstructor, IsPlainOldData)
	int                                                weight;                                                   // 0x0008(0x0004) (Edit, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x4];                                       // 0x000C(0x0004) MISSED OFFSET
};

// ScriptStruct UAEGenerator.UAEGenerateSpawnData
// 0x0078
struct FUAEGenerateSpawnData
{
	int                                                KeyID;                                                    // 0x0000(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x4];                                       // 0x0004(0x0004) MISSED OFFSET
	struct FString                                     Value;                                                    // 0x0008(0x0010) (Edit, BlueprintVisible, ZeroConstructor)
	struct FString                                     Category;                                                 // 0x0018(0x0010) (Edit, BlueprintVisible, ZeroConstructor)
	int                                                weight;                                                   // 0x0028(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData01[0x4];                                       // 0x002C(0x0004) MISSED OFFSET
	struct FString                                     Path;                                                     // 0x0030(0x0010) (Edit, BlueprintVisible, ZeroConstructor)
	int                                                StackCount;                                               // 0x0040(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData02[0x4];                                       // 0x0044(0x0004) MISSED OFFSET
	struct FString                                     TogetherPath;                                             // 0x0048(0x0010) (Edit, BlueprintVisible, ZeroConstructor)
	int                                                TogetherStackCount;                                       // 0x0058(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	int                                                TogetherCountMin;                                         // 0x005C(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	int                                                TogetherCountMax;                                         // 0x0060(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData03[0x4];                                       // 0x0064(0x0004) MISSED OFFSET
	struct FString                                     MetaData;                                                 // 0x0068(0x0010) (Edit, BlueprintVisible, ZeroConstructor)
};

}

