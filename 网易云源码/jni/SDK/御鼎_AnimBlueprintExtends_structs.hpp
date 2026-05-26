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

// Enum AnimBlueprintExtends.ESubAnimType
enum class ESubAnimType : uint8_t
{
	ESubAnimType__SAT_Aim_Peek_Fire_None = 0,
	ESubAnimType__SAT_Weapon_Aim_Direct = 1,
	ESubAnimType__SAT_Weapon_Aim_Flare = 2,
	ESubAnimType__SAT_Weapon_Peek_Empty = 3,
	ESubAnimType__SAT_Weapon_Peek_Rifle = 4,
	ESubAnimType__SAT_Weapon_Peek_Rifle_Scope = 5,
	ESubAnimType__SAT_Weapon_Peek_Pistol = 6,
	ESubAnimType__SAT_Weapon_Peek_FlareGun = 7,
	ESubAnimType__SAT_Weapon_Peek_Accumulate = 8,
	ESubAnimType__SAT_Weapon_Fire_Auto = 9,
	ESubAnimType__SAT_Weapon_Fire_Blot = 10,
	ESubAnimType__SAT_Weapon_Fire_FlareGun = 11,
	ESubAnimType__SAT_Weapon_Fire_DropGun = 12,
	ESubAnimType__SAT_Weapon_Fire_Accumulate = 13,
	ESubAnimType__SAT_Weapon_Fire_Blot_Scope = 14,
	ESubAnimType__SAT_Max          = 15
};



//---------------------------------------------------------------------------
//Script Structs
//---------------------------------------------------------------------------

// ScriptStruct AnimBlueprintExtends.SubAnimTypeConfig
// 0x0001
struct FSubAnimTypeConfig
{
	ESubAnimType                                       SubAnimType;                                              // 0x0000(0x0001) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
};

// ScriptStruct AnimBlueprintExtends.AnimMapData
// 0x0040
struct FAnimMapData
{
	unsigned char                                      UnknownData00[0x28];                                      // 0x0000(0x0028) UNKNOWN PROPERTY: SoftClassProperty AnimBlueprintExtends.AnimMapData.AnimInstance
	struct FName                                       SubAnimSlotName;                                          // 0x0028(0x0008) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	bool                                               bRecursiveSearch;                                         // 0x0030(0x0001) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData01[0x3];                                       // 0x0031(0x0003) MISSED OFFSET
	float                                              BlendTime;                                                // 0x0034(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	class USubAnimCallBackAction*                      CallBackAction;                                           // 0x0038(0x0008) (Edit, BlueprintVisible, ExportObject, ZeroConstructor, InstancedReference, IsPlainOldData)
};

// ScriptStruct AnimBlueprintExtends.WeaponAnimTypeConfig
// 0x0068
struct FWeaponAnimTypeConfig
{
	bool                                               bEnableConfig;                                            // 0x0000(0x0001) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x3];                                       // 0x0001(0x0003) MISSED OFFSET
	int                                                Layer;                                                    // 0x0004(0x0004) (BlueprintVisible, ZeroConstructor, IsPlainOldData)
	int                                                UID_Runtime;                                              // 0x0008(0x0004) (BlueprintVisible, ZeroConstructor, Transient, IsPlainOldData)
	bool                                               bEnableReplaceWeaponSubAnimType;                          // 0x000C(0x0001) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	struct FSubAnimTypeConfig                          WeaponSubAnimType_Peek;                                   // 0x000D(0x0001) (Edit, BlueprintVisible)
	struct FSubAnimTypeConfig                          WeaponSubAnimType_Fire;                                   // 0x000E(0x0001) (Edit, BlueprintVisible)
	bool                                               bEnableReplaceCustomList;                                 // 0x000F(0x0001) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	bool                                               bEnableKeepTPPSubAnimInStack;                             // 0x0010(0x0001) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData01[0x7];                                       // 0x0011(0x0007) MISSED OFFSET
	TArray<struct FAnimMapData>                        SubAnimCustomList;                                        // 0x0018(0x0010) (Edit, BlueprintVisible, ZeroConstructor)
	bool                                               bEnableKeepFPPSubAnimInStack;                             // 0x0028(0x0001) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData02[0x7];                                       // 0x0029(0x0007) MISSED OFFSET
	TArray<struct FAnimMapData>                        SubAnimCustomList_FPP;                                    // 0x0030(0x0010) (Edit, BlueprintVisible, ZeroConstructor)
	bool                                               bEnableKeepNewFPPSubAnimInStack;                          // 0x0040(0x0001) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData03[0x7];                                       // 0x0041(0x0007) MISSED OFFSET
	TArray<struct FAnimMapData>                        SubAnimCustomList_NewFPP;                                 // 0x0048(0x0010) (Edit, BlueprintVisible, ZeroConstructor)
	TArray<struct FAnimMapData>                        SubAnimCustomList_WEP_NewFPP;                             // 0x0058(0x0010) (Edit, BlueprintVisible, ZeroConstructor)
};

// ScriptStruct AnimBlueprintExtends.SubAnimSlotMapData
// 0x0010
struct FSubAnimSlotMapData
{
	struct FName                                       SubAnimSlotName;                                          // 0x0000(0x0008) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	class UClass*                                      AnimInstanceClass;                                        // 0x0008(0x0008) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
};

}

