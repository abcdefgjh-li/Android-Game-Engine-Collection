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

// ScriptStruct TableResInclude.EscapeSpecialEvt_TabRes
// 0x0030
struct FEscapeSpecialEvt_TabRes
{
	int                                                EvtID;                                                    // 0x0000(0x0004) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x4];                                       // 0x0004(0x0004) MISSED OFFSET
	struct FString                                     EvtName;                                                  // 0x0008(0x0010) (ZeroConstructor)
	int                                                weight;                                                   // 0x0018(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                bEnable;                                                  // 0x001C(0x0004) (ZeroConstructor, IsPlainOldData)
	TArray<int>                                        TriggerRounds_a;                                          // 0x0020(0x0010) (ZeroConstructor)
};

// ScriptStruct TableResInclude.CarMusic_TabRes
// 0x01D8
struct FCarMusic_TabRes
{
	int                                                Key;                                                      // 0x0000(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                ItemID;                                                   // 0x0004(0x0004) (ZeroConstructor, IsPlainOldData)
	TArray<int>                                        GameModeID_a;                                             // 0x0008(0x0010) (ZeroConstructor)
	struct FString                                     Music1;                                                   // 0x0018(0x0010) (ZeroConstructor)
	int                                                Music1Probability;                                        // 0x0028(0x0004) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x4];                                       // 0x002C(0x0004) MISSED OFFSET
	struct FString                                     Music1ActivatedTime;                                      // 0x0030(0x0010) (ZeroConstructor)
	struct FString                                     Music1DeactivatedTime;                                    // 0x0040(0x0010) (ZeroConstructor)
	struct FString                                     Music2;                                                   // 0x0050(0x0010) (ZeroConstructor)
	int                                                Music2Probability;                                        // 0x0060(0x0004) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData01[0x4];                                       // 0x0064(0x0004) MISSED OFFSET
	struct FString                                     Music2ActivatedTime;                                      // 0x0068(0x0010) (ZeroConstructor)
	struct FString                                     Music2DeactivatedTime;                                    // 0x0078(0x0010) (ZeroConstructor)
	struct FString                                     Music3;                                                   // 0x0088(0x0010) (ZeroConstructor)
	int                                                Music3Probability;                                        // 0x0098(0x0004) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData02[0x4];                                       // 0x009C(0x0004) MISSED OFFSET
	struct FString                                     Music3ActivatedTime;                                      // 0x00A0(0x0010) (ZeroConstructor)
	struct FString                                     Music3DeactivatedTime;                                    // 0x00B0(0x0010) (ZeroConstructor)
	struct FString                                     Music4;                                                   // 0x00C0(0x0010) (ZeroConstructor)
	int                                                Music4Probability;                                        // 0x00D0(0x0004) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData03[0x4];                                       // 0x00D4(0x0004) MISSED OFFSET
	struct FString                                     Music4ActivatedTime;                                      // 0x00D8(0x0010) (ZeroConstructor)
	struct FString                                     Music4DeactivatedTime;                                    // 0x00E8(0x0010) (ZeroConstructor)
	struct FString                                     Music5;                                                   // 0x00F8(0x0010) (ZeroConstructor)
	int                                                Music5Probability;                                        // 0x0108(0x0004) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData04[0x4];                                       // 0x010C(0x0004) MISSED OFFSET
	struct FString                                     Music5ActivatedTime;                                      // 0x0110(0x0010) (ZeroConstructor)
	struct FString                                     Music5DeactivatedTime;                                    // 0x0120(0x0010) (ZeroConstructor)
	struct FString                                     Music6;                                                   // 0x0130(0x0010) (ZeroConstructor)
	int                                                Music6Probability;                                        // 0x0140(0x0004) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData05[0x4];                                       // 0x0144(0x0004) MISSED OFFSET
	struct FString                                     Music6ActivatedTime;                                      // 0x0148(0x0010) (ZeroConstructor)
	struct FString                                     Music6DeactivatedTime;                                    // 0x0158(0x0010) (ZeroConstructor)
	struct FString                                     Music7;                                                   // 0x0168(0x0010) (ZeroConstructor)
	int                                                Music7Probability;                                        // 0x0178(0x0004) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData06[0x4];                                       // 0x017C(0x0004) MISSED OFFSET
	struct FString                                     Music7ActivatedTime;                                      // 0x0180(0x0010) (ZeroConstructor)
	struct FString                                     Music7DeactivatedTime;                                    // 0x0190(0x0010) (ZeroConstructor)
	struct FString                                     Music8;                                                   // 0x01A0(0x0010) (ZeroConstructor)
	struct FString                                     Music8ActivatedTime;                                      // 0x01B0(0x0010) (ZeroConstructor)
	struct FString                                     Music8DeactivatedTime;                                    // 0x01C0(0x0010) (ZeroConstructor)
	int                                                Music8Probability;                                        // 0x01D0(0x0004) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData07[0x4];                                       // 0x01D4(0x0004) MISSED OFFSET
};

// ScriptStruct TableResInclude.Item_TabRes
// 0x0128
struct FItem_TabRes
{
	int                                                ItemID;                                                   // 0x0000(0x0004) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x4];                                       // 0x0004(0x0004) MISSED OFFSET
	struct FString                                     ItemName;                                                 // 0x0008(0x0010) (ZeroConstructor)
	int                                                ItemType;                                                 // 0x0018(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                ItemSubType;                                              // 0x001C(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                BPID;                                                     // 0x0020(0x0004) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData01[0x4];                                       // 0x0024(0x0004) MISSED OFFSET
	struct FString                                     BPTableName;                                              // 0x0028(0x0010) (ZeroConstructor)
	int                                                MaxCount;                                                 // 0x0038(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                WeightforOrder;                                           // 0x003C(0x0004) (ZeroConstructor, IsPlainOldData)
	struct FString                                     WardrobeTab;                                              // 0x0040(0x0010) (ZeroConstructor)
	struct FString                                     ItemBigIcon;                                              // 0x0050(0x0010) (ZeroConstructor)
	struct FString                                     ItemSmallIcon;                                            // 0x0060(0x0010) (ZeroConstructor)
	struct FString                                     ItemDesc;                                                 // 0x0070(0x0010) (ZeroConstructor)
	struct FString                                     ArmoryDesc;                                               // 0x0080(0x0010) (ZeroConstructor)
	struct FString                                     ArmorySimpleDesc;                                         // 0x0090(0x0010) (ZeroConstructor)
	int                                                ArmoryJumpId;                                             // 0x00A0(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                SellPrice;                                                // 0x00A4(0x0004) (ZeroConstructor, IsPlainOldData)
	bool                                               NeedShare;                                                // 0x00A8(0x0001) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData02[0x3];                                       // 0x00A9(0x0003) MISSED OFFSET
	int                                                ItemQuality;                                              // 0x00AC(0x0004) (ZeroConstructor, IsPlainOldData)
	struct FString                                     JumpUrl;                                                  // 0x00B0(0x0010) (ZeroConstructor)
	struct FString                                     Preview;                                                  // 0x00C0(0x0010) (ZeroConstructor)
	int                                                WardrobeMainTab;                                          // 0x00D0(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                UseType;                                                  // 0x00D4(0x0004) (ZeroConstructor, IsPlainOldData)
	struct FString                                     JumpExchangeUrl;                                          // 0x00D8(0x0010) (ZeroConstructor)
	int                                                LongDescID;                                               // 0x00E8(0x0004) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData03[0x4];                                       // 0x00EC(0x0004) MISSED OFFSET
	struct FString                                     ItemBigIcon2;                                             // 0x00F0(0x0010) (ZeroConstructor)
	struct FString                                     ItemSmallIcon2;                                           // 0x0100(0x0010) (ZeroConstructor)
	int                                                Gender;                                                   // 0x0110(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                CharmValue;                                               // 0x0114(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                OutdatedResources;                                        // 0x0118(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                GiftShareID;                                              // 0x011C(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                StTime;                                                   // 0x0120(0x0004) (ZeroConstructor, IsPlainOldData)
	bool                                               IsHomeItem;                                               // 0x0124(0x0001) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData04[0x3];                                       // 0x0125(0x0003) MISSED OFFSET
};

// ScriptStruct TableResInclude.WeaponAttachments_TabRes
// 0x0118
struct FWeaponAttachments_TabRes
{
	int                                                Upper10ID;                                                // 0x0000(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                Upper1ID;                                                 // 0x0004(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                Magazine5ID;                                              // 0x0008(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                Magazine3ID;                                              // 0x000C(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                Upper6ID;                                                 // 0x0010(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                Lower6ID;                                                 // 0x0014(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                Upper4ID;                                                 // 0x0018(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                BulletID;                                                 // 0x001C(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                Muzzle3ID;                                                // 0x0020(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                Upper7ID;                                                 // 0x0024(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                Muzzle6ID;                                                // 0x0028(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                UpperSide1ID;                                             // 0x002C(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                Muzzle7ID;                                                // 0x0030(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                Upper2ID;                                                 // 0x0034(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                Magazine6ID;                                              // 0x0038(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                Muzzle4ID;                                                // 0x003C(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                Bullet5ID;                                                // 0x0040(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                Muzzle5ID;                                                // 0x0044(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                Bullet4ID;                                                // 0x0048(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                Muzzle1ID;                                                // 0x004C(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                Magazine1ID;                                              // 0x0050(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                Magazine2ID;                                              // 0x0054(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                Bullet2ID;                                                // 0x0058(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                Stock2ID;                                                 // 0x005C(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                Lower5ID;                                                 // 0x0060(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                Upper5ID;                                                 // 0x0064(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                Lower4ID;                                                 // 0x0068(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                Lower3ID;                                                 // 0x006C(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                Lower2ID;                                                 // 0x0070(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                Upper3ID;                                                 // 0x0074(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                Muzzle2ID;                                                // 0x0078(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                Magazine4ID;                                              // 0x007C(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                Bullet3ID;                                                // 0x0080(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                Stock1ID;                                                 // 0x0084(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                Upper9ID;                                                 // 0x0088(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                Upper8ID;                                                 // 0x008C(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                Lower1ID;                                                 // 0x0090(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                KeyID;                                                    // 0x0094(0x0004) (ZeroConstructor, IsPlainOldData)
	TArray<int>                                        Muzzle_a;                                                 // 0x0098(0x0010) (ZeroConstructor)
	TArray<int>                                        Upper_a;                                                  // 0x00A8(0x0010) (ZeroConstructor)
	TArray<int>                                        Stock_a;                                                  // 0x00B8(0x0010) (ZeroConstructor)
	TArray<int>                                        Magazine_a;                                               // 0x00C8(0x0010) (ZeroConstructor)
	TArray<int>                                        Lower_a;                                                  // 0x00D8(0x0010) (ZeroConstructor)
	TArray<int>                                        UpperSide_a;                                              // 0x00E8(0x0010) (ZeroConstructor)
	TArray<int>                                        Bullet_a;                                                 // 0x00F8(0x0010) (ZeroConstructor)
	int                                                ProposeBulletNum;                                         // 0x0108(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                AIMinAttackDist;                                          // 0x010C(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                AIMaxAttackDist;                                          // 0x0110(0x0004) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x4];                                       // 0x0114(0x0004) MISSED OFFSET
};

// ScriptStruct TableResInclude.AIDeliveryNumMappingConfig_TabRes
// 0x0030
struct FAIDeliveryNumMappingConfig_TabRes
{
	int                                                TeamSize;                                                 // 0x0000(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                AIType;                                                   // 0x0004(0x0004) (ZeroConstructor, IsPlainOldData)
	TArray<int>                                        DeliveryWeight_a;                                         // 0x0008(0x0010) (ZeroConstructor)
	TArray<int>                                        DeliveryNum_a;                                            // 0x0018(0x0010) (ZeroConstructor)
	int                                                ID;                                                       // 0x0028(0x0004) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x4];                                       // 0x002C(0x0004) MISSED OFFSET
};

// ScriptStruct TableResInclude.AILandTailConfig_TabRes
// 0x0020
struct FAILandTailConfig_TabRes
{
	int                                                ID;                                                       // 0x0000(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                X;                                                        // 0x0004(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                Y;                                                        // 0x0008(0x0004) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x4];                                       // 0x000C(0x0004) MISSED OFFSET
	struct FName                                       AreaName_n;                                               // 0x0010(0x0008) (ZeroConstructor, IsPlainOldData)
	int                                                TileType;                                                 // 0x0018(0x0004) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData01[0x4];                                       // 0x001C(0x0004) MISSED OFFSET
};

// ScriptStruct TableResInclude.AIPowerTrainAttrParamTable_TabRes
// 0x0008
struct FAIPowerTrainAttrParamTable_TabRes
{
	int                                                ID;                                                       // 0x0000(0x0004) (ZeroConstructor, IsPlainOldData)
	float                                              Value_f;                                                  // 0x0004(0x0004) (ZeroConstructor, IsPlainOldData)
};

// ScriptStruct TableResInclude.AIPowerTrainHeadShotFallOffTable_TabRes
// 0x0010
struct FAIPowerTrainHeadShotFallOffTable_TabRes
{
	int                                                ID;                                                       // 0x0000(0x0004) (ZeroConstructor, IsPlainOldData)
	float                                              DistLeft_f;                                               // 0x0004(0x0004) (ZeroConstructor, IsPlainOldData)
	float                                              DistRight_f;                                              // 0x0008(0x0004) (ZeroConstructor, IsPlainOldData)
	float                                              FallOffCoeff_f;                                           // 0x000C(0x0004) (ZeroConstructor, IsPlainOldData)
};

// ScriptStruct TableResInclude.AIScriptConfig_TabRes
// 0x0088
struct FAIScriptConfig_TabRes
{
	int                                                ID;                                                       // 0x0000(0x0004) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x4];                                       // 0x0004(0x0004) MISSED OFFSET
	struct FString                                     ScriptName;                                               // 0x0008(0x0010) (ZeroConstructor)
	TArray<int>                                        TileTypes_a;                                              // 0x0018(0x0010) (ZeroConstructor)
	struct FString                                     PlayLocAreas;                                             // 0x0028(0x0010) (ZeroConstructor)
	struct FString                                     PlayNonLocAreas;                                          // 0x0038(0x0010) (ZeroConstructor)
	int                                                IsPlayerCrossingBridge;                                   // 0x0048(0x0004) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData01[0x4];                                       // 0x004C(0x0004) MISSED OFFSET
	struct FString                                     NoOthersAreas;                                            // 0x0050(0x0010) (ZeroConstructor)
	int                                                NoPlayerDistCheck;                                        // 0x0060(0x0004) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData02[0x4];                                       // 0x0064(0x0004) MISSED OFFSET
	TArray<int>                                        AINumLimit_a;                                             // 0x0068(0x0010) (ZeroConstructor)
	int                                                IsPlayerOutOfCircle;                                      // 0x0078(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                HasPlayerKilledAI;                                        // 0x007C(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                IsPlayerInVehicle;                                        // 0x0080(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                NoVehicleDistCheck;                                       // 0x0084(0x0004) (ZeroConstructor, IsPlainOldData)
};

// ScriptStruct TableResInclude.AnchorIconRes_TabRes
// 0x0050
struct FAnchorIconRes_TabRes
{
	int                                                PlatType;                                                 // 0x0000(0x0004) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x4];                                       // 0x0004(0x0004) MISSED OFFSET
	struct FString                                     PlatParm;                                                 // 0x0008(0x0010) (ZeroConstructor)
	struct FString                                     BackGround;                                               // 0x0018(0x0010) (ZeroConstructor)
	int                                                PlatLevel;                                                // 0x0028(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                PlatResID;                                                // 0x002C(0x0004) (ZeroConstructor, IsPlainOldData)
	struct FString                                     Prefix;                                                   // 0x0030(0x0010) (ZeroConstructor)
	struct FString                                     PlatResPath;                                              // 0x0040(0x0010) (ZeroConstructor)
};

// ScriptStruct TableResInclude.ArmorGrop_LostTomb_TabRes
// 0x0070
struct FArmorGrop_LostTomb_TabRes
{
	int                                                ItemID;                                                   // 0x0000(0x0004) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x4];                                       // 0x0004(0x0004) MISSED OFFSET
	struct FString                                     Name;                                                     // 0x0008(0x0010) (ZeroConstructor)
	TArray<int>                                        FightCapacity_a;                                          // 0x0018(0x0010) (ZeroConstructor)
	TArray<int>                                        ModiferIDs_a;                                             // 0x0028(0x0010) (ZeroConstructor)
	TArray<int>                                        StageEquipNum_a;                                          // 0x0038(0x0010) (ZeroConstructor)
	struct FString                                     StageModiferIndexs;                                       // 0x0048(0x0010) (ZeroConstructor)
	int                                                EquipNum;                                                 // 0x0058(0x0004) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData01[0x4];                                       // 0x005C(0x0004) MISSED OFFSET
	struct FString                                     Icon;                                                     // 0x0060(0x0010) (ZeroConstructor)
};

// ScriptStruct TableResInclude.ArmorGropLibrary_LostTomb_TabRes
// 0x0020
struct FArmorGropLibrary_LostTomb_TabRes
{
	int                                                ID;                                                       // 0x0000(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                LibraryID;                                                // 0x0004(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                ArmorGropID;                                              // 0x0008(0x0004) (ZeroConstructor, IsPlainOldData)
	float                                              Rate_f;                                                   // 0x000C(0x0004) (ZeroConstructor, IsPlainOldData)
	TArray<int>                                        ModeIDs_a;                                                // 0x0010(0x0010) (ZeroConstructor)
};

// ScriptStruct TableResInclude.AssembleRestrictedAvatar_TabRes
// 0x0008
struct FAssembleRestrictedAvatar_TabRes
{
	int                                                AvatarID;                                                 // 0x0000(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                MasterAvatarID;                                           // 0x0004(0x0004) (ZeroConstructor, IsPlainOldData)
};

// ScriptStruct TableResInclude.AudioVehicle_TabRes
// 0x0028
struct FAudioVehicle_TabRes
{
	struct FString                                     ID;                                                       // 0x0000(0x0010) (ZeroConstructor)
	int                                                MinValue;                                                 // 0x0010(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                MaxValue;                                                 // 0x0014(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                Value;                                                    // 0x0018(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                IsOpen;                                                   // 0x001C(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                Distance;                                                 // 0x0020(0x0004) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x4];                                       // 0x0024(0x0004) MISSED OFFSET
};

// ScriptStruct TableResInclude.AvatarAssetsTable_TabRes
// 0x00E8
struct FAvatarAssetsTable_TabRes
{
	struct FString                                     ParticleOnGrenade;                                        // 0x0000(0x0010) (ZeroConstructor)
	int                                                ItemID;                                                   // 0x0010(0x0004) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x4];                                       // 0x0014(0x0004) MISSED OFFSET
	struct FString                                     MainMesh;                                                 // 0x0018(0x0010) (ZeroConstructor)
	struct FString                                     MainMeshLod00;                                            // 0x0028(0x0010) (ZeroConstructor)
	struct FString                                     MainMeshMaterial;                                         // 0x0038(0x0010) (ZeroConstructor)
	struct FString                                     MainMeshLod00Material;                                    // 0x0048(0x0010) (ZeroConstructor)
	struct FString                                     LobbyExplosionFX;                                         // 0x0058(0x0010) (ZeroConstructor)
	struct FString                                     LobbyExplosionSound;                                      // 0x0068(0x0010) (ZeroConstructor)
	struct FString                                     LobbyExplosionDuration;                                   // 0x0078(0x0010) (ZeroConstructor)
	struct FString                                     LobbyTailingFX;                                           // 0x0088(0x0010) (ZeroConstructor)
	struct FString                                     LobbyTailingSound;                                        // 0x0098(0x0010) (ZeroConstructor)
	struct FString                                     LobbyHandleFX;                                            // 0x00A8(0x0010) (ZeroConstructor)
	struct FString                                     LobbyHandleSound;                                         // 0x00B8(0x0010) (ZeroConstructor)
	struct FString                                     ExplosionFX;                                              // 0x00C8(0x0010) (ZeroConstructor)
	struct FString                                     ExplosionSound;                                           // 0x00D8(0x0010) (ZeroConstructor)
};

// ScriptStruct TableResInclude.BattleItem_TabRes
// 0x0160
struct FBattleItem_TabRes
{
	int                                                ItemID;                                                   // 0x0000(0x0004) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x4];                                       // 0x0004(0x0004) MISSED OFFSET
	struct FString                                     ItemName;                                                 // 0x0008(0x0010) (ZeroConstructor)
	int                                                ItemType;                                                 // 0x0018(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                ItemSubType;                                              // 0x001C(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                BPID;                                                     // 0x0020(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                Durability;                                               // 0x0024(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                Electricity;                                              // 0x0028(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                AIFullVaule;                                              // 0x002C(0x0004) (ZeroConstructor, IsPlainOldData)
	bool                                               Equippable;                                               // 0x0030(0x0001) (ZeroConstructor, IsPlainOldData)
	bool                                               Consumable;                                               // 0x0031(0x0001) (ZeroConstructor, IsPlainOldData)
	bool                                               AutoEquipAndDrop;                                         // 0x0032(0x0001) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData01[0x1];                                       // 0x0033(0x0001) MISSED OFFSET
	int                                                MaxCount;                                                 // 0x0034(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                WeightforOrder;                                           // 0x0038(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                WeightforOrder2;                                          // 0x003C(0x0004) (ZeroConstructor, IsPlainOldData)
	float                                              UnitWeight_f;                                             // 0x0040(0x0004) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData02[0x4];                                       // 0x0044(0x0004) MISSED OFFSET
	struct FName                                       ItemBigIcon_n;                                            // 0x0048(0x0008) (ZeroConstructor, IsPlainOldData)
	struct FName                                       ItemSmallIcon_n;                                          // 0x0050(0x0008) (ZeroConstructor, IsPlainOldData)
	struct FName                                       ItemWhiteIcon_n;                                          // 0x0058(0x0008) (ZeroConstructor, IsPlainOldData)
	struct FString                                     ArmorySimpleDesc;                                         // 0x0060(0x0010) (ZeroConstructor)
	struct FString                                     BackpackSimple;                                           // 0x0070(0x0010) (ZeroConstructor)
	int                                                ItemQuality;                                              // 0x0080(0x0004) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData03[0x4];                                       // 0x0084(0x0004) MISSED OFFSET
	struct FString                                     PickupSound;                                              // 0x0088(0x0010) (ZeroConstructor)
	struct FString                                     DropSound;                                                // 0x0098(0x0010) (ZeroConstructor)
	struct FString                                     EquipSound;                                               // 0x00A8(0x0010) (ZeroConstructor)
	struct FString                                     UnEquipSound;                                             // 0x00B8(0x0010) (ZeroConstructor)
	struct FString                                     PickUpBank;                                               // 0x00C8(0x0010) (ZeroConstructor)
	struct FString                                     DropBank;                                                 // 0x00D8(0x0010) (ZeroConstructor)
	struct FString                                     EquipBank;                                                // 0x00E8(0x0010) (ZeroConstructor)
	struct FString                                     UnEquipBank;                                              // 0x00F8(0x0010) (ZeroConstructor)
	struct FString                                     KillWhiteIcon;                                            // 0x0108(0x0010) (ZeroConstructor)
	int                                                StTime;                                                   // 0x0118(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                ItemTypeBigWorld;                                         // 0x011C(0x0004) (ZeroConstructor, IsPlainOldData)
	struct FName                                       BigWorldBackpackTab_n;                                    // 0x0120(0x0008) (ZeroConstructor, IsPlainOldData)
	bool                                               IsVirtualItem;                                            // 0x0128(0x0001) (ZeroConstructor, IsPlainOldData)
	bool                                               Droppable;                                                // 0x0129(0x0001) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData04[0x6];                                       // 0x012A(0x0006) MISSED OFFSET
	struct FName                                       HomeBackpackTab_n;                                        // 0x0130(0x0008) (ZeroConstructor, IsPlainOldData)
	int                                                Rarelevel;                                                // 0x0138(0x0004) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData05[0x4];                                       // 0x013C(0x0004) MISSED OFFSET
	struct FString                                     RarelevelEffPath;                                         // 0x0140(0x0010) (ZeroConstructor)
	struct FString                                     CustomizedType;                                           // 0x0150(0x0010) (ZeroConstructor)
};

// ScriptStruct TableResInclude.CamMaster_TabRes
// 0x0088
struct FCamMaster_TabRes
{
	bool                                               bVertical;                                                // 0x0000(0x0001) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x3];                                       // 0x0001(0x0003) MISSED OFFSET
	int                                                ID;                                                       // 0x0004(0x0004) (ZeroConstructor, IsPlainOldData)
	struct FString                                     DisplayName;                                              // 0x0008(0x0010) (ZeroConstructor)
	struct FString                                     Description;                                              // 0x0018(0x0010) (ZeroConstructor)
	struct FString                                     AnimPath;                                                 // 0x0028(0x0010) (ZeroConstructor)
	struct FString                                     ThumbnailPath;                                            // 0x0038(0x0010) (ZeroConstructor)
	bool                                               bAdditivePawnLocation;                                    // 0x0048(0x0001) (ZeroConstructor, IsPlainOldData)
	bool                                               bAdditivePawnRotation;                                    // 0x0049(0x0001) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData01[0x2];                                       // 0x004A(0x0002) MISSED OFFSET
	int                                                Category;                                                 // 0x004C(0x0004) (ZeroConstructor, IsPlainOldData)
	bool                                               bIgnoreMoveInput;                                         // 0x0050(0x0001) (ZeroConstructor, IsPlainOldData)
	bool                                               bIgnoreLookInput;                                         // 0x0051(0x0001) (ZeroConstructor, IsPlainOldData)
	bool                                               bDisplayCountDown;                                        // 0x0052(0x0001) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData02[0x1];                                       // 0x0053(0x0001) MISSED OFFSET
	int                                                TemplateIntroType;                                        // 0x0054(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                LoopCount;                                                // 0x0058(0x0004) (ZeroConstructor, IsPlainOldData)
	bool                                               bMotionBlur;                                              // 0x005C(0x0001) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData03[0x3];                                       // 0x005D(0x0003) MISSED OFFSET
	int                                                MotionBlurAmount;                                         // 0x0060(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                MotionBlurMax;                                            // 0x0064(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                MotionBlurPerObjSize;                                     // 0x0068(0x0004) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData04[0x4];                                       // 0x006C(0x0004) MISSED OFFSET
	struct FString                                     GameModeId;                                               // 0x0070(0x0010) (ZeroConstructor)
	bool                                               bEnableAdaptation;                                        // 0x0080(0x0001) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData05[0x7];                                       // 0x0081(0x0007) MISSED OFFSET
};

// ScriptStruct TableResInclude.CheckVehicleStatus_TabRes
// 0x0040
struct FCheckVehicleStatus_TabRes
{
	struct FString                                     AvatarItemID_VoicePakageID;                               // 0x0000(0x0010) (ZeroConstructor)
	int                                                CheckVehicleStatus_VoiceID1;                              // 0x0010(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                CheckVehicleStatus_VoiceID2;                              // 0x0014(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                CheckVehicleStatus_VoiceID3;                              // 0x0018(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                CheckVehicleStatus_VoiceID4;                              // 0x001C(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                CheckVehicleStatus_VoiceID5;                              // 0x0020(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                CheckVehicleStatus_VoiceID6;                              // 0x0024(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                CheckVehicleStatus_VoiceID7;                              // 0x0028(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                CheckVehicleStatus_VoiceID8;                              // 0x002C(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                CheckVehicleStatus_FuelMark;                              // 0x0030(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                CheckVehicleStatus_HealthMark;                            // 0x0034(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                CheckVehicleStatus_DamagedWheelMark;                      // 0x0038(0x0004) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x4];                                       // 0x003C(0x0004) MISSED OFFSET
};

// ScriptStruct TableResInclude.CollectedEvent_TabRes
// 0x000C
struct FCollectedEvent_TabRes
{
	int                                                EventId;                                                  // 0x0000(0x0004) (ZeroConstructor, IsPlainOldData)
	bool                                               bChuangYiJianJiNeeded;                                    // 0x0004(0x0001) (ZeroConstructor, IsPlainOldData)
	bool                                               bJingYingZhanBaoNeeded;                                   // 0x0005(0x0001) (ZeroConstructor, IsPlainOldData)
	bool                                               bDiWuRenNeeded;                                           // 0x0006(0x0001) (ZeroConstructor, IsPlainOldData)
	bool                                               bTeammatesNeeded;                                         // 0x0007(0x0001) (ZeroConstructor, IsPlainOldData)
	bool                                               bWeiXinVideoNeeded;                                       // 0x0008(0x0001) (ZeroConstructor, IsPlainOldData)
	bool                                               bWeiXinVideoTeammatesNeeded;                              // 0x0009(0x0001) (ZeroConstructor, IsPlainOldData)
	bool                                               bMatchNeeded;                                             // 0x000A(0x0001) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x1];                                       // 0x000B(0x0001) MISSED OFFSET
};

// ScriptStruct TableResInclude.CompletePlaybackRecord_TabRes
// 0x0020
struct FCompletePlaybackRecord_TabRes
{
	int                                                ModeID;                                                   // 0x0000(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                IsRecord;                                                 // 0x0004(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                IsRatingCondition;                                        // 0x0008(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                MobileRatingID;                                           // 0x000C(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                SimulatorRatingID;                                        // 0x0010(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                DeviceRatingID;                                           // 0x0014(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                BlackRoomRatingID;                                        // 0x0018(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                UseMoveInputStateUseSixteenDir;                           // 0x001C(0x0004) (ZeroConstructor, IsPlainOldData)
};

// ScriptStruct TableResInclude.ConsumableSortPriority_TabRes
// 0x0088
struct FConsumableSortPriority_TabRes
{
	int                                                ItemID;                                                   // 0x0000(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                ConsumableEnumValue;                                      // 0x0004(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                IntelligenceFullHealthPriority;                           // 0x0008(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                IntelligenceLittleBitWoundPriority;                       // 0x000C(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                IntelligencePlentyWoundPriority;                          // 0x0010(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                IntelligenceSeriousWoundPriority;                         // 0x0014(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                IntelligenceAlmostDiePriority;                            // 0x0018(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                NotIntelligencePriority;                                  // 0x001C(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                H1S1;                                                     // 0x0020(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                H1S2;                                                     // 0x0024(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                H1S3;                                                     // 0x0028(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                H1S4;                                                     // 0x002C(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                H1S5;                                                     // 0x0030(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                H2S1;                                                     // 0x0034(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                H2S2;                                                     // 0x0038(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                H2S3;                                                     // 0x003C(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                H2S4;                                                     // 0x0040(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                H2S5;                                                     // 0x0044(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                H3S1;                                                     // 0x0048(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                H3S2;                                                     // 0x004C(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                H3S3;                                                     // 0x0050(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                H3S4;                                                     // 0x0054(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                H3S5;                                                     // 0x0058(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                H4S1;                                                     // 0x005C(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                H4S2;                                                     // 0x0060(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                H4S3;                                                     // 0x0064(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                H4S4;                                                     // 0x0068(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                H4S5;                                                     // 0x006C(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                H5S1;                                                     // 0x0070(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                H5S2;                                                     // 0x0074(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                H5S3;                                                     // 0x0078(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                H5S4;                                                     // 0x007C(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                H5S5;                                                     // 0x0080(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                RemainingTimePriority;                                    // 0x0084(0x0004) (ZeroConstructor, IsPlainOldData)
};

// ScriptStruct TableResInclude.DamageTagConfig_TabRes
// 0x0018
struct FDamageTagConfig_TabRes
{
	int                                                DamageTag;                                                // 0x0000(0x0004) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x4];                                       // 0x0004(0x0004) MISSED OFFSET
	struct FString                                     DamageTagName;                                            // 0x0008(0x0010) (ZeroConstructor)
};

// ScriptStruct TableResInclude.DeadlistAndBox_TabRes
// 0x0168
struct FDeadlistAndBox_TabRes
{
	struct FString                                     DurableEffectSocketName;                                  // 0x0000(0x0010) (ZeroConstructor)
	struct FString                                     DurableEffectTrans;                                       // 0x0010(0x0010) (ZeroConstructor)
	int                                                ItemID;                                                   // 0x0020(0x0004) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x4];                                       // 0x0024(0x0004) MISSED OFFSET
	struct FString                                     KillListBGURL;                                            // 0x0028(0x0010) (ZeroConstructor)
	struct FString                                     KillListWeaponIconURL;                                    // 0x0038(0x0010) (ZeroConstructor)
	bool                                               bUseCustomColor;                                          // 0x0048(0x0001) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData01[0x3];                                       // 0x0049(0x0003) MISSED OFFSET
	int                                                RIndex;                                                   // 0x004C(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                GIndex;                                                   // 0x0050(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                BIndex;                                                   // 0x0054(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                BGTransparency;                                           // 0x0058(0x0004) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData02[0x4];                                       // 0x005C(0x0004) MISSED OFFSET
	struct FString                                     ListFadeInAnim;                                           // 0x0060(0x0010) (ZeroConstructor)
	struct FString                                     DeadBoxMesh;                                              // 0x0070(0x0010) (ZeroConstructor)
	struct FString                                     DeadBoxMeshLOD00;                                         // 0x0080(0x0010) (ZeroConstructor)
	struct FString                                     DeadBoxAnimInstanceClass;                                 // 0x0090(0x0010) (ZeroConstructor)
	struct FString                                     DeadBoxAnimMontage;                                       // 0x00A0(0x0010) (ZeroConstructor)
	struct FString                                     DeadBoxAnimMesh;                                          // 0x00B0(0x0010) (ZeroConstructor)
	struct FString                                     DeadBoxSmokeEffect;                                       // 0x00C0(0x0010) (ZeroConstructor)
	struct FString                                     DeadBoxDurableEffect;                                     // 0x00D0(0x0010) (ZeroConstructor)
	struct FString                                     OffsetTransform;                                          // 0x00E0(0x0010) (ZeroConstructor)
	struct FString                                     VehicleSoundClass;                                        // 0x00F0(0x0010) (ZeroConstructor)
	struct FString                                     VehicleMoveSmokeClass;                                    // 0x0100(0x0010) (ZeroConstructor)
	struct FString                                     VehicleAccelerationPlumeLoopClass;                        // 0x0110(0x0010) (ZeroConstructor)
	struct FString                                     VehicleAccelerationPlumeSmokeClass;                       // 0x0120(0x0010) (ZeroConstructor)
	struct FString                                     KillTipsBPPath;                                           // 0x0130(0x0010) (ZeroConstructor)
	struct FString                                     KillTipsBGImage;                                          // 0x0140(0x0010) (ZeroConstructor)
	struct FString                                     KillTipsTextColorHex;                                     // 0x0150(0x0010) (ZeroConstructor)
	bool                                               CanCount;                                                 // 0x0160(0x0001) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData03[0x7];                                       // 0x0161(0x0007) MISSED OFFSET
};

// ScriptStruct TableResInclude.DianJin_LostTomb_TabRes
// 0x00B0
struct FDianJin_LostTomb_TabRes
{
	int                                                Level;                                                    // 0x0000(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                LevelNum1;                                                // 0x0004(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                LevelRate1;                                               // 0x0008(0x0004) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x4];                                       // 0x000C(0x0004) MISSED OFFSET
	TArray<int>                                        Level1Item_a;                                             // 0x0010(0x0010) (ZeroConstructor)
	int                                                LevelNum2;                                                // 0x0020(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                LevelRate2;                                               // 0x0024(0x0004) (ZeroConstructor, IsPlainOldData)
	TArray<int>                                        Level2Item_a;                                             // 0x0028(0x0010) (ZeroConstructor)
	int                                                LevelNum3;                                                // 0x0038(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                LevelRate3;                                               // 0x003C(0x0004) (ZeroConstructor, IsPlainOldData)
	TArray<int>                                        Level3Item_a;                                             // 0x0040(0x0010) (ZeroConstructor)
	int                                                LevelNum4;                                                // 0x0050(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                LevelRate4;                                               // 0x0054(0x0004) (ZeroConstructor, IsPlainOldData)
	TArray<int>                                        Level4Item_a;                                             // 0x0058(0x0010) (ZeroConstructor)
	int                                                LevelNum5;                                                // 0x0068(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                LevelRate5;                                               // 0x006C(0x0004) (ZeroConstructor, IsPlainOldData)
	TArray<int>                                        Level5Item_a;                                             // 0x0070(0x0010) (ZeroConstructor)
	int                                                LevelNum6;                                                // 0x0080(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                LevelRate6;                                               // 0x0084(0x0004) (ZeroConstructor, IsPlainOldData)
	TArray<int>                                        Level6Item_a;                                             // 0x0088(0x0010) (ZeroConstructor)
	int                                                LevelNum7;                                                // 0x0098(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                LevelRate7;                                               // 0x009C(0x0004) (ZeroConstructor, IsPlainOldData)
	TArray<int>                                        Level7Item_a;                                             // 0x00A0(0x0010) (ZeroConstructor)
};

// ScriptStruct TableResInclude.DropConfig_TabRes
// 0x0110
struct FDropConfig_TabRes
{
	int                                                MonsterID;                                                // 0x0000(0x0004) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x4];                                       // 0x0004(0x0004) MISSED OFFSET
	struct FString                                     TreasureBoxName;                                          // 0x0008(0x0010) (ZeroConstructor)
	int                                                TreasureBoxType;                                          // 0x0018(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                DropRuleIDNumber;                                         // 0x001C(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                DropPercent1;                                             // 0x0020(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                DropRuleStart1;                                           // 0x0024(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                DropRuleEnd1;                                             // 0x0028(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                DropMode1;                                                // 0x002C(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                DropPercent2;                                             // 0x0030(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                DropRuleStart2;                                           // 0x0034(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                DropRuleEnd2;                                             // 0x0038(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                DropMode2;                                                // 0x003C(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                DropPercent3;                                             // 0x0040(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                DropRuleStart3;                                           // 0x0044(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                DropRuleEnd3;                                             // 0x0048(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                DropMode3;                                                // 0x004C(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                DropPercent4;                                             // 0x0050(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                DropRuleStart4;                                           // 0x0054(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                DropRuleEnd4;                                             // 0x0058(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                DropMode4;                                                // 0x005C(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                DropPercent5;                                             // 0x0060(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                DropRuleStart5;                                           // 0x0064(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                DropRuleEnd5;                                             // 0x0068(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                DropMode5;                                                // 0x006C(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                DropPercent6;                                             // 0x0070(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                DropRuleStart6;                                           // 0x0074(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                DropRuleEnd6;                                             // 0x0078(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                DropMode6;                                                // 0x007C(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                DropPercent7;                                             // 0x0080(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                DropRuleStart7;                                           // 0x0084(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                DropRuleEnd7;                                             // 0x0088(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                DropMode7;                                                // 0x008C(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                DropPercent8;                                             // 0x0090(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                DropRuleStart8;                                           // 0x0094(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                DropRuleEnd8;                                             // 0x0098(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                DropMode8;                                                // 0x009C(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                DropPercent9;                                             // 0x00A0(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                DropRuleStart9;                                           // 0x00A4(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                DropRuleEnd9;                                             // 0x00A8(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                DropMode9;                                                // 0x00AC(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                DropPercent10;                                            // 0x00B0(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                DropRuleStart10;                                          // 0x00B4(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                DropRuleEnd10;                                            // 0x00B8(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                DropMode10;                                               // 0x00BC(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                DropPercent11;                                            // 0x00C0(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                DropRuleStart11;                                          // 0x00C4(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                DropRuleEnd11;                                            // 0x00C8(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                DropMode11;                                               // 0x00CC(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                DropPercent12;                                            // 0x00D0(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                DropRuleStart12;                                          // 0x00D4(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                DropRuleEnd12;                                            // 0x00D8(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                DropMode12;                                               // 0x00DC(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                DropPercent13;                                            // 0x00E0(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                DropRuleStart13;                                          // 0x00E4(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                DropRuleEnd13;                                            // 0x00E8(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                DropMode13;                                               // 0x00EC(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                DropPercent14;                                            // 0x00F0(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                DropRuleStart14;                                          // 0x00F4(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                DropRuleEnd14;                                            // 0x00F8(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                DropMode14;                                               // 0x00FC(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                DropPercent15;                                            // 0x0100(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                DropRuleStart15;                                          // 0x0104(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                DropRuleEnd15;                                            // 0x0108(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                DropMode15;                                               // 0x010C(0x0004) (ZeroConstructor, IsPlainOldData)
};

// ScriptStruct TableResInclude.DropRuleConfig_TabRes
// 0x0058
struct FDropRuleConfig_TabRes
{
	int                                                KeyID;                                                    // 0x0000(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                DropRuleID;                                               // 0x0004(0x0004) (ZeroConstructor, IsPlainOldData)
	struct FString                                     ItemID1;                                                  // 0x0008(0x0010) (ZeroConstructor)
	struct FString                                     Count1;                                                   // 0x0018(0x0010) (ZeroConstructor)
	struct FString                                     ItemID2;                                                  // 0x0028(0x0010) (ZeroConstructor)
	struct FString                                     Count2;                                                   // 0x0038(0x0010) (ZeroConstructor)
	int                                                weight;                                                   // 0x0048(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                RandomMode;                                               // 0x004C(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                ItemPackageMode;                                          // 0x0050(0x0004) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x4];                                       // 0x0054(0x0004) MISSED OFFSET
};

// ScriptStruct TableResInclude.DynamicSocketLibrary_LostTomb_TabRes
// 0x0010
struct FDynamicSocketLibrary_LostTomb_TabRes
{
	int                                                ID;                                                       // 0x0000(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                LibraryID;                                                // 0x0004(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                SocketID;                                                 // 0x0008(0x0004) (ZeroConstructor, IsPlainOldData)
	float                                              Rate_f;                                                   // 0x000C(0x0004) (ZeroConstructor, IsPlainOldData)
};

// ScriptStruct TableResInclude.EmoteBPTable_TabRes
// 0x0068
struct FEmoteBPTable_TabRes
{
	struct FString                                     InvalidAvatarIDListString;                                // 0x0000(0x0010) (ZeroConstructor)
	int                                                IsPackage;                                                // 0x0010(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                IsPairMotion;                                             // 0x0014(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                IsWalkMotion;                                             // 0x0018(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                IsHologramMotion;                                         // 0x001C(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                ID;                                                       // 0x0020(0x0004) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x4];                                       // 0x0024(0x0004) MISSED OFFSET
	struct FString                                     Path;                                                     // 0x0028(0x0010) (ZeroConstructor)
	struct FString                                     BubblePath;                                               // 0x0038(0x0010) (ZeroConstructor)
	int                                                IsEffectMotion;                                           // 0x0048(0x0004) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData01[0x4];                                       // 0x004C(0x0004) MISSED OFFSET
	struct FString                                     EffectPath;                                               // 0x0050(0x0010) (ZeroConstructor)
	int                                                EmoteType;                                                // 0x0060(0x0004) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData02[0x4];                                       // 0x0064(0x0004) MISSED OFFSET
};

// ScriptStruct TableResInclude.EmoteServerSpawnActor_TabRes
// 0x0020
struct FEmoteServerSpawnActor_TabRes
{
	int                                                ID;                                                       // 0x0000(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                EmoteID;                                                  // 0x0004(0x0004) (ZeroConstructor, IsPlainOldData)
	struct FName                                       AnimationName_n;                                          // 0x0008(0x0008) (ZeroConstructor, IsPlainOldData)
	struct FString                                     ActorBPPath;                                              // 0x0010(0x0010) (ZeroConstructor)
};

// ScriptStruct TableResInclude.EquipBasicAttr_LostTomb_TabRes
// 0x0080
struct FEquipBasicAttr_LostTomb_TabRes
{
	int                                                ShowPriority;                                             // 0x0000(0x0004) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x4];                                       // 0x0004(0x0004) MISSED OFFSET
	struct FString                                     FormatText;                                               // 0x0008(0x0010) (ZeroConstructor)
	struct FString                                     RoleFormatText;                                           // 0x0018(0x0010) (ZeroConstructor)
	struct FString                                     Formula;                                                  // 0x0028(0x0010) (ZeroConstructor)
	bool                                               IsShowInAttrInfo;                                         // 0x0038(0x0001) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData01[0x3];                                       // 0x0039(0x0003) MISSED OFFSET
	int                                                ShowLayer;                                                // 0x003C(0x0004) (ZeroConstructor, IsPlainOldData)
	bool                                               IsPct;                                                    // 0x0040(0x0001) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData02[0x7];                                       // 0x0041(0x0007) MISSED OFFSET
	struct FString                                     FindAttrName;                                             // 0x0048(0x0010) (ZeroConstructor)
	int                                                ItemID;                                                   // 0x0058(0x0004) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData03[0x4];                                       // 0x005C(0x0004) MISSED OFFSET
	struct FString                                     Name;                                                     // 0x0060(0x0010) (ZeroConstructor)
	struct FString                                     AttrName;                                                 // 0x0070(0x0010) (ZeroConstructor)
};

// ScriptStruct TableResInclude.EscapeItemClient_TabRes
// 0x0020
struct FEscapeItemClient_TabRes
{
	int                                                ID;                                                       // 0x0000(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                Type;                                                     // 0x0004(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                SubType;                                                  // 0x0008(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                ItemID;                                                   // 0x000C(0x0004) (ZeroConstructor, IsPlainOldData)
	struct FString                                     LuaPath;                                                  // 0x0010(0x0010) (ZeroConstructor)
};

// ScriptStruct TableResInclude.EscapeItemExt_TabRes
// 0x0078
struct FEscapeItemExt_TabRes
{
	int                                                ItemID;                                                   // 0x0000(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                DepotPage;                                                // 0x0004(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                BattleSlot;                                               // 0x0008(0x0004) (ZeroConstructor, IsPlainOldData)
	bool                                               InBackpack;                                               // 0x000C(0x0001) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x3];                                       // 0x000D(0x0003) MISSED OFFSET
	int                                                RecycleCurrencyID;                                        // 0x0010(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                RecyclePrice;                                             // 0x0014(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                Durability;                                               // 0x0018(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                RepairCurrencyID;                                         // 0x001C(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                RepairPrice;                                              // 0x0020(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                Capacity;                                                 // 0x0024(0x0004) (ZeroConstructor, IsPlainOldData)
	float                                              OccupyCapacity_f;                                         // 0x0028(0x0004) (ZeroConstructor, IsPlainOldData)
	bool                                               Expensive;                                                // 0x002C(0x0001) (ZeroConstructor, IsPlainOldData)
	bool                                               ReportTlog;                                               // 0x002D(0x0001) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData01[0x2];                                       // 0x002E(0x0002) MISSED OFFSET
	int                                                ShopPage;                                                 // 0x0030(0x0004) (ZeroConstructor, IsPlainOldData)
	bool                                               CanLobby;                                                 // 0x0034(0x0001) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData02[0x3];                                       // 0x0035(0x0003) MISSED OFFSET
	int                                                CampTag;                                                  // 0x0038(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                Modifiers;                                                // 0x003C(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                SpecialItem;                                              // 0x0040(0x0004) (ZeroConstructor, IsPlainOldData)
	bool                                               MechaUsable;                                              // 0x0044(0x0001) (ZeroConstructor, IsPlainOldData)
	bool                                               CanReportGeneration;                                      // 0x0045(0x0001) (ZeroConstructor, IsPlainOldData)
	bool                                               ReplayReportItemUse;                                      // 0x0046(0x0001) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData03[0x1];                                       // 0x0047(0x0001) MISSED OFFSET
	struct FString                                     IconImagePath;                                            // 0x0048(0x0010) (ZeroConstructor)
	struct FString                                     LevelImagePath;                                           // 0x0058(0x0010) (ZeroConstructor)
	struct FString                                     MarketIconPath;                                           // 0x0068(0x0010) (ZeroConstructor)
};

// ScriptStruct TableResInclude.EscapeItemInsurance_TabRes
// 0x0008
struct FEscapeItemInsurance_TabRes
{
	int                                                DropCount;                                                // 0x0000(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                ReserveOneChance;                                         // 0x0004(0x0004) (ZeroConstructor, IsPlainOldData)
};

// ScriptStruct TableResInclude.EscapeItemRandomMap_TabRes
// 0x0028
struct FEscapeItemRandomMap_TabRes
{
	int                                                ItemID;                                                   // 0x0000(0x0004) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x4];                                       // 0x0004(0x0004) MISSED OFFSET
	TArray<int>                                        RandomItemIDs_a;                                          // 0x0008(0x0010) (ZeroConstructor)
	TArray<int>                                        Weight_a;                                                 // 0x0018(0x0010) (ZeroConstructor)
};

// ScriptStruct TableResInclude.EscapeItemReport_TabRes
// 0x0020
struct FEscapeItemReport_TabRes
{
	int                                                ItemID;                                                   // 0x0000(0x0004) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x4];                                       // 0x0004(0x0004) MISSED OFFSET
	struct FString                                     Desc;                                                     // 0x0008(0x0010) (ZeroConstructor)
	int                                                Active;                                                   // 0x0018(0x0004) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData01[0x4];                                       // 0x001C(0x0004) MISSED OFFSET
};

// ScriptStruct TableResInclude.EscapeItemSlot_TabRes
// 0x0020
struct FEscapeItemSlot_TabRes
{
	int                                                ItemID;                                                   // 0x0000(0x0004) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x4];                                       // 0x0004(0x0004) MISSED OFFSET
	TArray<int>                                        SlotIDList_a;                                             // 0x0008(0x0010) (ZeroConstructor)
	int                                                ClassicBulletId;                                          // 0x0018(0x0004) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData01[0x4];                                       // 0x001C(0x0004) MISSED OFFSET
};

// ScriptStruct TableResInclude.EscapeModifiers_TabRes
// 0x0068
struct FEscapeModifiers_TabRes
{
	int                                                ID;                                                       // 0x0000(0x0004) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x4];                                       // 0x0004(0x0004) MISSED OFFSET
	struct FString                                     Name;                                                     // 0x0008(0x0010) (ZeroConstructor)
	struct FString                                     Desc;                                                     // 0x0018(0x0010) (ZeroConstructor)
	struct FString                                     MutexModifiers;                                           // 0x0028(0x0010) (ZeroConstructor)
	struct FString                                     AttrName;                                                 // 0x0038(0x0010) (ZeroConstructor)
	int                                                AttrValue;                                                // 0x0048(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                CompetitionPrice;                                         // 0x004C(0x0004) (ZeroConstructor, IsPlainOldData)
	struct FString                                     ItemSubTypes;                                             // 0x0050(0x0010) (ZeroConstructor)
	bool                                               IsOff;                                                    // 0x0060(0x0001) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData01[0x7];                                       // 0x0061(0x0007) MISSED OFFSET
};

// ScriptStruct TableResInclude.EscapeModifiersGenerateSource_TabRes
// 0x0048
struct FEscapeModifiersGenerateSource_TabRes
{
	int                                                ID;                                                       // 0x0000(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                CampTag;                                                  // 0x0004(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                Type;                                                     // 0x0008(0x0004) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x4];                                       // 0x000C(0x0004) MISSED OFFSET
	struct FString                                     SubType;                                                  // 0x0010(0x0010) (ZeroConstructor)
	int                                                GameModeId;                                               // 0x0020(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                OneModifiersWeight;                                       // 0x0024(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                TwoModifiersWeight;                                       // 0x0028(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                ThreeModifiersWeight;                                     // 0x002C(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                FourModifiersWeight;                                      // 0x0030(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                FirstModifiersLibraryID;                                  // 0x0034(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                SecondModifiersLibraryID;                                 // 0x0038(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                ThirdModifiersLibraryID;                                  // 0x003C(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                FourthModifiersLibraryID;                                 // 0x0040(0x0004) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData01[0x4];                                       // 0x0044(0x0004) MISSED OFFSET
};

// ScriptStruct TableResInclude.EscapeModifiersLibrary_TabRes
// 0x0010
struct FEscapeModifiersLibrary_TabRes
{
	int                                                ID;                                                       // 0x0000(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                LibraryID;                                                // 0x0004(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                ModifiersID;                                              // 0x0008(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                weight;                                                   // 0x000C(0x0004) (ZeroConstructor, IsPlainOldData)
};

// ScriptStruct TableResInclude.EscapeMultiEquip_TabRes
// 0x0008
struct FEscapeMultiEquip_TabRes
{
	int                                                ID;                                                       // 0x0000(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                OriginID;                                                 // 0x0004(0x0004) (ZeroConstructor, IsPlainOldData)
};

// ScriptStruct TableResInclude.EscapePlayerDropRuleTable_TabRes
// 0x0028
struct FEscapePlayerDropRuleTable_TabRes
{
	int                                                ruleID;                                                   // 0x0000(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                ItemID;                                                   // 0x0004(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                ItemType;                                                 // 0x0008(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                ItemSubTypeID;                                            // 0x000C(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                ReserveChance;                                            // 0x0010(0x0004) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x4];                                       // 0x0014(0x0004) MISSED OFFSET
	TArray<int>                                        GameModeIds_a;                                            // 0x0018(0x0010) (ZeroConstructor)
};

// ScriptStruct TableResInclude.EscapeRareItem_TabRes
// 0x0008
struct FEscapeRareItem_TabRes
{
	int                                                ItemID;                                                   // 0x0000(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                Value;                                                    // 0x0004(0x0004) (ZeroConstructor, IsPlainOldData)
};

// ScriptStruct TableResInclude.EscapeRareItemModifiersOverdue_TabRes
// 0x0008
struct FEscapeRareItemModifiersOverdue_TabRes
{
	int                                                ItemID;                                                   // 0x0000(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                OverdueSeason;                                            // 0x0004(0x0004) (ZeroConstructor, IsPlainOldData)
};

// ScriptStruct TableResInclude.EscapeSlotInfo_TabRes
// 0x0018
struct FEscapeSlotInfo_TabRes
{
	int                                                SlotID;                                                   // 0x0000(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                Type;                                                     // 0x0004(0x0004) (ZeroConstructor, IsPlainOldData)
	TArray<int>                                        Attachments_a;                                            // 0x0008(0x0010) (ZeroConstructor)
};

// ScriptStruct TableResInclude.EscapeSpecialEvt_Boss_TabRes
// 0x0020
struct FEscapeSpecialEvt_Boss_TabRes
{
	int                                                ItemID;                                                   // 0x0000(0x0004) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x4];                                       // 0x0004(0x0004) MISSED OFFSET
	struct FString                                     Name;                                                     // 0x0008(0x0010) (ZeroConstructor)
	int                                                BossID;                                                   // 0x0018(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                Reward;                                                   // 0x001C(0x0004) (ZeroConstructor, IsPlainOldData)
};

// ScriptStruct TableResInclude.EscapeSpecialItemExtLibrary_TabRes
// 0x0038
struct FEscapeSpecialItemExtLibrary_TabRes
{
	struct FString                                     RandomPropertiesDesc;                                     // 0x0000(0x0010) (ZeroConstructor)
	int                                                ItemID;                                                   // 0x0010(0x0004) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x4];                                       // 0x0014(0x0004) MISSED OFFSET
	TArray<int>                                        RandomModifyProperties_a;                                 // 0x0018(0x0010) (ZeroConstructor)
	TArray<int>                                        SpecialModifyProperties_a;                                // 0x0028(0x0010) (ZeroConstructor)
};

// ScriptStruct TableResInclude.EscapeSpeItemDropTable_TabRes
// 0x0018
struct FEscapeSpeItemDropTable_TabRes
{
	int                                                ID;                                                       // 0x0000(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                ModeID;                                                   // 0x0004(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                ItemID;                                                   // 0x0008(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                MonsterID;                                                // 0x000C(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                DropWeights;                                              // 0x0010(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                DropType;                                                 // 0x0014(0x0004) (ZeroConstructor, IsPlainOldData)
};

// ScriptStruct TableResInclude.FontStyleRes_TabRes
// 0x0080
struct FFontStyleRes_TabRes
{
	struct FString                                     StyleName;                                                // 0x0000(0x0010) (ZeroConstructor)
	struct FString                                     FontPath;                                                 // 0x0010(0x0010) (ZeroConstructor)
	int                                                FontSize;                                                 // 0x0020(0x0004) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x4];                                       // 0x0024(0x0004) MISSED OFFSET
	struct FString                                     FontColor;                                                // 0x0028(0x0010) (ZeroConstructor)
	struct FString                                     MatPath;                                                  // 0x0038(0x0010) (ZeroConstructor)
	struct FString                                     Typeface;                                                 // 0x0048(0x0010) (ZeroConstructor)
	int                                                FontShadow;                                               // 0x0058(0x0004) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData01[0x4];                                       // 0x005C(0x0004) MISSED OFFSET
	struct FString                                     FontShadowColor;                                          // 0x0060(0x0010) (ZeroConstructor)
	struct FString                                     FontShadowOffset;                                         // 0x0070(0x0010) (ZeroConstructor)
};

// ScriptStruct TableResInclude.FontStyleResPC_TabRes
// 0x0080
struct FFontStyleResPC_TabRes
{
	struct FString                                     StyleName;                                                // 0x0000(0x0010) (ZeroConstructor)
	struct FString                                     FontPath;                                                 // 0x0010(0x0010) (ZeroConstructor)
	int                                                FontSize;                                                 // 0x0020(0x0004) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x4];                                       // 0x0024(0x0004) MISSED OFFSET
	struct FString                                     FontColor;                                                // 0x0028(0x0010) (ZeroConstructor)
	struct FString                                     MatPath;                                                  // 0x0038(0x0010) (ZeroConstructor)
	struct FString                                     Typeface;                                                 // 0x0048(0x0010) (ZeroConstructor)
	int                                                FontShadow;                                               // 0x0058(0x0004) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData01[0x4];                                       // 0x005C(0x0004) MISSED OFFSET
	struct FString                                     FontShadowColor;                                          // 0x0060(0x0010) (ZeroConstructor)
	struct FString                                     FontShadowOffset;                                         // 0x0070(0x0010) (ZeroConstructor)
};

// ScriptStruct TableResInclude.GenericAbilityBPTable_TabRes
// 0x0030
struct FGenericAbilityBPTable_TabRes
{
	int                                                GenericAbilityID;                                         // 0x0000(0x0004) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x4];                                       // 0x0004(0x0004) MISSED OFFSET
	struct FString                                     CName;                                                    // 0x0008(0x0010) (ZeroConstructor)
	int                                                GenericAbilityType;                                       // 0x0018(0x0004) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData01[0x4];                                       // 0x001C(0x0004) MISSED OFFSET
	struct FString                                     BPPath;                                                   // 0x0020(0x0010) (ZeroConstructor)
};

// ScriptStruct TableResInclude.GrenadeSortPriority_TabRes
// 0x0048
struct FGrenadeSortPriority_TabRes
{
	int                                                ItemID;                                                   // 0x0000(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                Priority;                                                 // 0x0004(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                SwitchOrder;                                              // 0x0008(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                GrenadeEnumValue;                                         // 0x000C(0x0004) (ZeroConstructor, IsPlainOldData)
	struct FString                                     BPPath;                                                   // 0x0010(0x0010) (ZeroConstructor)
	struct FString                                     ImagePath;                                                // 0x0020(0x0010) (ZeroConstructor)
	struct FString                                     pressedimagepath;                                         // 0x0030(0x0010) (ZeroConstructor)
	int                                                CountDown;                                                // 0x0040(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                SkillIndex;                                               // 0x0044(0x0004) (ZeroConstructor, IsPlainOldData)
};

// ScriptStruct TableResInclude.GunsmithWeaponPartConfig_TabRes
// 0x00C8
struct FGunsmithWeaponPartConfig_TabRes
{
	int                                                SellTokenType;                                            // 0x0000(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                PartID;                                                   // 0x0004(0x0004) (ZeroConstructor, IsPlainOldData)
	struct FString                                     PartName;                                                 // 0x0008(0x0010) (ZeroConstructor)
	struct FString                                     ShortName;                                                // 0x0018(0x0010) (ZeroConstructor)
	struct FString                                     WeaponIDList;                                             // 0x0028(0x0010) (ZeroConstructor)
	int                                                Type;                                                     // 0x0038(0x0004) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x4];                                       // 0x003C(0x0004) MISSED OFFSET
	struct FString                                     TypeName;                                                 // 0x0040(0x0010) (ZeroConstructor)
	int                                                AttrID1;                                                  // 0x0050(0x0004) (ZeroConstructor, IsPlainOldData)
	float                                              Attr1Value_f;                                             // 0x0054(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                Attr1ShowType;                                            // 0x0058(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                Attr1BuffType;                                            // 0x005C(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                AttrID2;                                                  // 0x0060(0x0004) (ZeroConstructor, IsPlainOldData)
	float                                              Attr2Value_f;                                             // 0x0064(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                Attr2ShowType;                                            // 0x0068(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                Attr2BuffType;                                            // 0x006C(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                AttrID3;                                                  // 0x0070(0x0004) (ZeroConstructor, IsPlainOldData)
	float                                              Attr3Value_f;                                             // 0x0074(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                Attr3ShowType;                                            // 0x0078(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                Attr3BuffType;                                            // 0x007C(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                AttrID4;                                                  // 0x0080(0x0004) (ZeroConstructor, IsPlainOldData)
	float                                              Attr4Value_f;                                             // 0x0084(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                Attr4ShowType;                                            // 0x0088(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                Attr4BuffType;                                            // 0x008C(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                AttrID5;                                                  // 0x0090(0x0004) (ZeroConstructor, IsPlainOldData)
	float                                              Attr5Value_f;                                             // 0x0094(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                Attr5ShowType;                                            // 0x0098(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                Attr5BuffType;                                            // 0x009C(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                AttrID6;                                                  // 0x00A0(0x0004) (ZeroConstructor, IsPlainOldData)
	float                                              Attr6Value_f;                                             // 0x00A4(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                Attr6ShowType;                                            // 0x00A8(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                Attr6BuffType;                                            // 0x00AC(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                Cost;                                                     // 0x00B0(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                SellPrice;                                                // 0x00B4(0x0004) (ZeroConstructor, IsPlainOldData)
	struct FString                                     URL;                                                      // 0x00B8(0x0010) (ZeroConstructor)
};

// ScriptStruct TableResInclude.HeroAttachments_TabRes
// 0x0028
struct FHeroAttachments_TabRes
{
	int                                                KeyID;                                                    // 0x0000(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                CoreRou1ID;                                               // 0x0004(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                CoreRou2ID;                                               // 0x0008(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                CoreRou3ID;                                               // 0x000C(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                CoreSqu1ID;                                               // 0x0010(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                CoreSqu2ID;                                               // 0x0014(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                CoreSqu3ID;                                               // 0x0018(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                CoreTri1ID;                                               // 0x001C(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                CoreTri2ID;                                               // 0x0020(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                CoreTri3ID;                                               // 0x0024(0x0004) (ZeroConstructor, IsPlainOldData)
};

// ScriptStruct TableResInclude.HideAndSeekMainItem_TabRes
// 0x0028
struct FHideAndSeekMainItem_TabRes
{
	int                                                ID;                                                       // 0x0000(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                GroupID;                                                  // 0x0004(0x0004) (ZeroConstructor, IsPlainOldData)
	struct FString                                     BPPath;                                                   // 0x0008(0x0010) (ZeroConstructor)
	int                                                Count;                                                    // 0x0018(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                weight;                                                   // 0x001C(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                RandRot;                                                  // 0x0020(0x0004) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x4];                                       // 0x0024(0x0004) MISSED OFFSET
};

// ScriptStruct TableResInclude.HideAndSeekMainItemGroupCount_TabRes
// 0x000C
struct FHideAndSeekMainItemGroupCount_TabRes
{
	int                                                ID;                                                       // 0x0000(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                GroupID;                                                  // 0x0004(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                Count;                                                    // 0x0008(0x0004) (ZeroConstructor, IsPlainOldData)
};

// ScriptStruct TableResInclude.HideAndSeekSubItem_TabRes
// 0x0028
struct FHideAndSeekSubItem_TabRes
{
	int                                                ID;                                                       // 0x0000(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                FatherID;                                                 // 0x0004(0x0004) (ZeroConstructor, IsPlainOldData)
	struct FString                                     BPPath;                                                   // 0x0008(0x0010) (ZeroConstructor)
	int                                                Count;                                                    // 0x0018(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                weight;                                                   // 0x001C(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                RandRot;                                                  // 0x0020(0x0004) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x4];                                       // 0x0024(0x0004) MISSED OFFSET
};

// ScriptStruct TableResInclude.HideAndSeekSubSubItem_TabRes
// 0x0028
struct FHideAndSeekSubSubItem_TabRes
{
	int                                                ID;                                                       // 0x0000(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                FatherID;                                                 // 0x0004(0x0004) (ZeroConstructor, IsPlainOldData)
	struct FString                                     BPPath;                                                   // 0x0008(0x0010) (ZeroConstructor)
	int                                                Count;                                                    // 0x0018(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                weight;                                                   // 0x001C(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                RandRot;                                                  // 0x0020(0x0004) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x4];                                       // 0x0024(0x0004) MISSED OFFSET
};

// ScriptStruct TableResInclude.HomeItem_TabRes
// 0x00D0
struct FHomeItem_TabRes
{
	int                                                ItemID;                                                   // 0x0000(0x0004) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x4];                                       // 0x0004(0x0004) MISSED OFFSET
	struct FString                                     ItemName;                                                 // 0x0008(0x0010) (ZeroConstructor)
	int                                                ItemType;                                                 // 0x0018(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                ItemSubType;                                              // 0x001C(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                LoadCapacity;                                             // 0x0020(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                ItemQuality;                                              // 0x0024(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                MaxCount;                                                 // 0x0028(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                WeightforOrder;                                           // 0x002C(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                AssetType;                                                // 0x0030(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                ProsperityPoint;                                          // 0x0034(0x0004) (ZeroConstructor, IsPlainOldData)
	struct FString                                     AssetPath;                                                // 0x0038(0x0010) (ZeroConstructor)
	struct FString                                     ItemBigIcon;                                              // 0x0048(0x0010) (ZeroConstructor)
	struct FString                                     ItemSmallIcon;                                            // 0x0058(0x0010) (ZeroConstructor)
	struct FString                                     Preview;                                                  // 0x0068(0x0010) (ZeroConstructor)
	struct FString                                     ItemDesc;                                                 // 0x0078(0x0010) (ZeroConstructor)
	int                                                IsShowInList;                                             // 0x0088(0x0004) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData01[0x4];                                       // 0x008C(0x0004) MISSED OFFSET
	struct FString                                     ShowBeginTime;                                            // 0x0090(0x0010) (ZeroConstructor)
	struct FString                                     ShowEndTime;                                              // 0x00A0(0x0010) (ZeroConstructor)
	int                                                ItemSource;                                               // 0x00B0(0x0004) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData02[0x4];                                       // 0x00B4(0x0004) MISSED OFFSET
	struct FString                                     DefaultPos;                                               // 0x00B8(0x0010) (ZeroConstructor)
	bool                                               IsShowInWarehouse;                                        // 0x00C8(0x0001) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData03[0x3];                                       // 0x00C9(0x0003) MISSED OFFSET
	int                                                NeedShare;                                                // 0x00CC(0x0004) (ZeroConstructor, IsPlainOldData)
};

// ScriptStruct TableResInclude.HomeItemSubType_TabRes
// 0x0050
struct FHomeItemSubType_TabRes
{
	int                                                SceneID;                                                  // 0x0000(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                ItemType;                                                 // 0x0004(0x0004) (ZeroConstructor, IsPlainOldData)
	struct FString                                     PreviewSlotName;                                          // 0x0008(0x0010) (ZeroConstructor)
	struct FString                                     PreviewAssetPath;                                         // 0x0018(0x0010) (ZeroConstructor)
	int                                                ItemSubType;                                              // 0x0028(0x0004) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x4];                                       // 0x002C(0x0004) MISSED OFFSET
	struct FString                                     ItemSubTypeName;                                          // 0x0030(0x0010) (ZeroConstructor)
	struct FString                                     IconPath;                                                 // 0x0040(0x0010) (ZeroConstructor)
};

// ScriptStruct TableResInclude.HomeItemType_TabRes
// 0x0028
struct FHomeItemType_TabRes
{
	int                                                ID;                                                       // 0x0000(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                ItemType;                                                 // 0x0004(0x0004) (ZeroConstructor, IsPlainOldData)
	struct FString                                     ItemTypeName;                                             // 0x0008(0x0010) (ZeroConstructor)
	struct FString                                     ItemTypeIconPath;                                         // 0x0018(0x0010) (ZeroConstructor)
};

// ScriptStruct TableResInclude.HomeMallItem_TabRes
// 0x00B0
struct FHomeMallItem_TabRes
{
	int                                                ID;                                                       // 0x0000(0x0004) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x4];                                       // 0x0004(0x0004) MISSED OFFSET
	struct FString                                     Name;                                                     // 0x0008(0x0010) (ZeroConstructor)
	int                                                Type;                                                     // 0x0018(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                SubType;                                                  // 0x001C(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                WeightforOrder;                                           // 0x0020(0x0004) (ZeroConstructor, IsPlainOldData)
	bool                                               CanPresent;                                               // 0x0024(0x0001) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData01[0x3];                                       // 0x0025(0x0003) MISSED OFFSET
	int                                                VipDiscountPrice;                                         // 0x0028(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                MoneyType;                                                // 0x002C(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                MoneyPrice;                                               // 0x0030(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                MoneyType2;                                               // 0x0034(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                MoneyPrice2;                                              // 0x0038(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                ItemID;                                                   // 0x003C(0x0004) (ZeroConstructor, IsPlainOldData)
	bool                                               IsExpire;                                                 // 0x0040(0x0001) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData02[0x3];                                       // 0x0041(0x0003) MISSED OFFSET
	int                                                ItemTimeLimit;                                            // 0x0044(0x0004) (ZeroConstructor, IsPlainOldData)
	struct FString                                     PreSaleTime;                                              // 0x0048(0x0010) (ZeroConstructor)
	struct FString                                     SaleBeginTime;                                            // 0x0058(0x0010) (ZeroConstructor)
	struct FString                                     SaleEndTime;                                              // 0x0068(0x0010) (ZeroConstructor)
	int                                                NotifyOffSaleDays;                                        // 0x0078(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                PersonalBuyLimitType;                                     // 0x007C(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                PersonalBuyLimitAccdays;                                  // 0x0080(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                PersonalBuyLimit;                                         // 0x0084(0x0004) (ZeroConstructor, IsPlainOldData)
	struct FString                                     TimelimitDiscountBeginTime;                               // 0x0088(0x0010) (ZeroConstructor)
	struct FString                                     TimelimitDiscountEndTime;                                 // 0x0098(0x0010) (ZeroConstructor)
	int                                                TimelimitDiscountCountLimit;                              // 0x00A8(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                TimelimitDiscountPrice;                                   // 0x00AC(0x0004) (ZeroConstructor, IsPlainOldData)
};

// ScriptStruct TableResInclude.HomeTicket_TabRes
// 0x0020
struct FHomeTicket_TabRes
{
	int                                                ID;                                                       // 0x0000(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                ItemID;                                                   // 0x0004(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                ShopID;                                                   // 0x0008(0x0004) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x4];                                       // 0x000C(0x0004) MISSED OFFSET
	struct FString                                     PutDesc;                                                  // 0x0010(0x0010) (ZeroConstructor)
};

// ScriptStruct TableResInclude.ImageStyleRes_TabRes
// 0x0040
struct FImageStyleRes_TabRes
{
	struct FString                                     StyleName;                                                // 0x0000(0x0010) (ZeroConstructor)
	struct FString                                     ImagePath;                                                // 0x0010(0x0010) (ZeroConstructor)
	int                                                ImageSize;                                                // 0x0020(0x0004) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x4];                                       // 0x0024(0x0004) MISSED OFFSET
	struct FString                                     ImageColor;                                               // 0x0028(0x0010) (ZeroConstructor)
	int                                                Baseline;                                                 // 0x0038(0x0004) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData01[0x4];                                       // 0x003C(0x0004) MISSED OFFSET
};

// ScriptStruct TableResInclude.ImageStyleResPC_TabRes
// 0x0040
struct FImageStyleResPC_TabRes
{
	struct FString                                     StyleName;                                                // 0x0000(0x0010) (ZeroConstructor)
	struct FString                                     ImagePath;                                                // 0x0010(0x0010) (ZeroConstructor)
	int                                                ImageSize;                                                // 0x0020(0x0004) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x4];                                       // 0x0024(0x0004) MISSED OFFSET
	struct FString                                     ImageColor;                                               // 0x0028(0x0010) (ZeroConstructor)
	int                                                Baseline;                                                 // 0x0038(0x0004) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData01[0x4];                                       // 0x003C(0x0004) MISSED OFFSET
};

// ScriptStruct TableResInclude.infect_level_config_table_TabRes
// 0x0030
struct Finfect_level_config_table_TabRes
{
	int                                                ID;                                                       // 0x0000(0x0004) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x4];                                       // 0x0004(0x0004) MISSED OFFSET
	struct FString                                     ClassPath;                                                // 0x0008(0x0010) (ZeroConstructor)
	int                                                enum_id;                                                  // 0x0018(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                Value;                                                    // 0x001C(0x0004) (ZeroConstructor, IsPlainOldData)
	float                                              hp_f;                                                     // 0x0020(0x0004) (ZeroConstructor, IsPlainOldData)
	float                                              melee_damage_f;                                           // 0x0024(0x0004) (ZeroConstructor, IsPlainOldData)
	float                                              speed_f;                                                  // 0x0028(0x0004) (ZeroConstructor, IsPlainOldData)
	float                                              weapon_damage_f;                                          // 0x002C(0x0004) (ZeroConstructor, IsPlainOldData)
};

// ScriptStruct TableResInclude.Item_BigWorld_TabRes
// 0x0128
struct FItem_BigWorld_TabRes
{
	int                                                ItemID;                                                   // 0x0000(0x0004) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x4];                                       // 0x0004(0x0004) MISSED OFFSET
	struct FString                                     ItemName;                                                 // 0x0008(0x0010) (ZeroConstructor)
	int                                                ItemType;                                                 // 0x0018(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                ItemSubType;                                              // 0x001C(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                BPID;                                                     // 0x0020(0x0004) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData01[0x4];                                       // 0x0024(0x0004) MISSED OFFSET
	struct FString                                     BPTableName;                                              // 0x0028(0x0010) (ZeroConstructor)
	int                                                MaxCount;                                                 // 0x0038(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                WeightforOrder;                                           // 0x003C(0x0004) (ZeroConstructor, IsPlainOldData)
	struct FString                                     WardrobeTab;                                              // 0x0040(0x0010) (ZeroConstructor)
	struct FString                                     ItemBigIcon;                                              // 0x0050(0x0010) (ZeroConstructor)
	struct FString                                     ItemSmallIcon;                                            // 0x0060(0x0010) (ZeroConstructor)
	struct FString                                     ItemDesc;                                                 // 0x0070(0x0010) (ZeroConstructor)
	struct FString                                     ArmoryDesc;                                               // 0x0080(0x0010) (ZeroConstructor)
	struct FString                                     ArmorySimpleDesc;                                         // 0x0090(0x0010) (ZeroConstructor)
	int                                                ArmoryJumpId;                                             // 0x00A0(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                SellPrice;                                                // 0x00A4(0x0004) (ZeroConstructor, IsPlainOldData)
	bool                                               NeedShare;                                                // 0x00A8(0x0001) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData02[0x3];                                       // 0x00A9(0x0003) MISSED OFFSET
	int                                                ItemQuality;                                              // 0x00AC(0x0004) (ZeroConstructor, IsPlainOldData)
	struct FString                                     JumpUrl;                                                  // 0x00B0(0x0010) (ZeroConstructor)
	struct FString                                     Preview;                                                  // 0x00C0(0x0010) (ZeroConstructor)
	int                                                WardrobeMainTab;                                          // 0x00D0(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                UseType;                                                  // 0x00D4(0x0004) (ZeroConstructor, IsPlainOldData)
	struct FString                                     JumpExchangeUrl;                                          // 0x00D8(0x0010) (ZeroConstructor)
	int                                                LongDescID;                                               // 0x00E8(0x0004) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData03[0x4];                                       // 0x00EC(0x0004) MISSED OFFSET
	struct FString                                     ItemBigIcon2;                                             // 0x00F0(0x0010) (ZeroConstructor)
	struct FString                                     ItemSmallIcon2;                                           // 0x0100(0x0010) (ZeroConstructor)
	int                                                Gender;                                                   // 0x0110(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                CharmValue;                                               // 0x0114(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                OutdatedResources;                                        // 0x0118(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                GiftShareID;                                              // 0x011C(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                StTime;                                                   // 0x0120(0x0004) (ZeroConstructor, IsPlainOldData)
	bool                                               IsHomeItem;                                               // 0x0124(0x0001) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData04[0x3];                                       // 0x0125(0x0003) MISSED OFFSET
};

// ScriptStruct TableResInclude.ItemClient_TabRes
// 0x0020
struct FItemClient_TabRes
{
	int                                                ItemID;                                                   // 0x0000(0x0004) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x4];                                       // 0x0004(0x0004) MISSED OFFSET
	struct FString                                     LuaPath;                                                  // 0x0008(0x0010) (ZeroConstructor)
	bool                                               bUseNewItemButton;                                        // 0x0018(0x0001) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData01[0x7];                                       // 0x0019(0x0007) MISSED OFFSET
};

// ScriptStruct TableResInclude.ItemDesc_TabRes
// 0x0030
struct FItemDesc_TabRes
{
	int                                                PCShowDetailText;                                         // 0x0000(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                ItemID;                                                   // 0x0004(0x0004) (ZeroConstructor, IsPlainOldData)
	struct FString                                     ItemDesc;                                                 // 0x0008(0x0010) (ZeroConstructor)
	struct FString                                     PickupDesc;                                               // 0x0018(0x0010) (ZeroConstructor)
	int                                                StTime;                                                   // 0x0028(0x0004) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x4];                                       // 0x002C(0x0004) MISSED OFFSET
};

// ScriptStruct TableResInclude.ItemEmotionRefer_TabRes
// 0x0014
struct FItemEmotionRefer_TabRes
{
	int                                                ItemID;                                                   // 0x0000(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                EmotionID;                                                // 0x0004(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                ExclusiveEmoteID;                                         // 0x0008(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                IdleEmoteID;                                              // 0x000C(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                LobbyShowEmoteID;                                         // 0x0010(0x0004) (ZeroConstructor, IsPlainOldData)
};

// ScriptStruct TableResInclude.ItemExt_LostTomb_TabRes
// 0x00B8
struct FItemExt_LostTomb_TabRes
{
	int                                                ItemID;                                                   // 0x0000(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                TabID;                                                    // 0x0004(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                SubTabID;                                                 // 0x0008(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                SlotID;                                                   // 0x000C(0x0004) (ZeroConstructor, IsPlainOldData)
	TArray<int>                                        RoleType_a;                                               // 0x0010(0x0010) (ZeroConstructor)
	int                                                WeaponType;                                               // 0x0020(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                WeaponPassiveSkillID;                                     // 0x0024(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                Modifiers;                                                // 0x0028(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                ModifiersRandomType;                                      // 0x002C(0x0004) (ZeroConstructor, IsPlainOldData)
	struct FString                                     TypeName;                                                 // 0x0030(0x0010) (ZeroConstructor)
	bool                                               InBackpack;                                               // 0x0040(0x0001) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x3];                                       // 0x0041(0x0003) MISSED OFFSET
	int                                                RecyclePrice;                                             // 0x0044(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                SeasonRecyclePrice;                                       // 0x0048(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                ArmorGropID;                                              // 0x004C(0x0004) (ZeroConstructor, IsPlainOldData)
	TArray<int>                                        AttrID_a;                                                 // 0x0050(0x0010) (ZeroConstructor)
	TArray<float>                                      AttrValue_fa;                                             // 0x0060(0x0010) (ZeroConstructor)
	int                                                DefaultWeaponScope;                                       // 0x0070(0x0004) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData01[0x4];                                       // 0x0074(0x0004) MISSED OFFSET
	TArray<int>                                        WeaponAttachment_a;                                       // 0x0078(0x0010) (ZeroConstructor)
	TArray<int>                                        WeaponScope_a;                                            // 0x0088(0x0010) (ZeroConstructor)
	int                                                FightCapacity;                                            // 0x0098(0x0004) (ZeroConstructor, IsPlainOldData)
	float                                              OccupyCapacity_f;                                         // 0x009C(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                Durability;                                               // 0x00A0(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                ZeroDurableSalePrice;                                     // 0x00A4(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                EveryDurabilityDeclineValue;                              // 0x00A8(0x0004) (ZeroConstructor, IsPlainOldData)
	bool                                               Expensive;                                                // 0x00AC(0x0001) (ZeroConstructor, IsPlainOldData)
	bool                                               CanLobby;                                                 // 0x00AD(0x0001) (ZeroConstructor, IsPlainOldData)
	bool                                               EquipingCantDrop;                                         // 0x00AE(0x0001) (ZeroConstructor, IsPlainOldData)
	bool                                               ReportTlog;                                               // 0x00AF(0x0001) (ZeroConstructor, IsPlainOldData)
	bool                                               CanReportGeneration;                                      // 0x00B0(0x0001) (ZeroConstructor, IsPlainOldData)
	bool                                               ReplayReportItemUse;                                      // 0x00B1(0x0001) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData02[0x6];                                       // 0x00B2(0x0006) MISSED OFFSET
};

// ScriptStruct TableResInclude.ItemGenerateInstanceIDValidateFilter_TabRes
// 0x0050
struct FItemGenerateInstanceIDValidateFilter_TabRes
{
	int                                                ID;                                                       // 0x0000(0x0004) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x4];                                       // 0x0004(0x0004) MISSED OFFSET
	struct FString                                     GameModeIDList;                                           // 0x0008(0x0010) (ZeroConstructor)
	int                                                FilterType;                                               // 0x0018(0x0004) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData01[0x4];                                       // 0x001C(0x0004) MISSED OFFSET
	struct FString                                     ItemMainTypeList;                                         // 0x0020(0x0010) (ZeroConstructor)
	struct FString                                     ItemSubTypeList;                                          // 0x0030(0x0010) (ZeroConstructor)
	struct FString                                     ItemIDList;                                               // 0x0040(0x0010) (ZeroConstructor)
};

// ScriptStruct TableResInclude.ItemGenerateLimit_TabRes
// 0x0008
struct FItemGenerateLimit_TabRes
{
	int                                                ID;                                                       // 0x0000(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                CountLimit;                                               // 0x0004(0x0004) (ZeroConstructor, IsPlainOldData)
};

// ScriptStruct TableResInclude.ItemGenerateValidate_TabRes
// 0x0028
struct FItemGenerateValidate_TabRes
{
	int                                                GenerateID;                                               // 0x0000(0x0004) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x4];                                       // 0x0004(0x0004) MISSED OFFSET
	struct FString                                     AllowItemTypes;                                           // 0x0008(0x0010) (ZeroConstructor)
	struct FString                                     AllowItems;                                               // 0x0018(0x0010) (ZeroConstructor)
};

// ScriptStruct TableResInclude.ItemSocket_LostTomb_TabRes
// 0x0018
struct FItemSocket_LostTomb_TabRes
{
	int                                                ID;                                                       // 0x0000(0x0004) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x4];                                       // 0x0004(0x0004) MISSED OFFSET
	TArray<int>                                        SocketList_a;                                             // 0x0008(0x0010) (ZeroConstructor)
};

// ScriptStruct TableResInclude.ItemSpawnData_TabRes
// 0x0060
struct FItemSpawnData_TabRes
{
	int                                                KeyID;                                                    // 0x0000(0x0004) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x4];                                       // 0x0004(0x0004) MISSED OFFSET
	struct FString                                     ValueFilter;                                              // 0x0008(0x0010) (ZeroConstructor)
	struct FString                                     CategoryFilter;                                           // 0x0018(0x0010) (ZeroConstructor)
	struct FString                                     ItemPath;                                                 // 0x0028(0x0010) (ZeroConstructor)
	int                                                Count;                                                    // 0x0038(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                weight;                                                   // 0x003C(0x0004) (ZeroConstructor, IsPlainOldData)
	struct FString                                     ItemTogetherPath;                                         // 0x0040(0x0010) (ZeroConstructor)
	int                                                StackCount;                                               // 0x0050(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                CountMin;                                                 // 0x0054(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                CountMax;                                                 // 0x0058(0x0004) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData01[0x4];                                       // 0x005C(0x0004) MISSED OFFSET
};

// ScriptStruct TableResInclude.ItemSpawnDataSub_TabRes
// 0x0070
struct FItemSpawnDataSub_TabRes
{
	int                                                KeyID;                                                    // 0x0000(0x0004) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x4];                                       // 0x0004(0x0004) MISSED OFFSET
	struct FString                                     ValueFilter;                                              // 0x0008(0x0010) (ZeroConstructor)
	struct FString                                     CategoryFilter;                                           // 0x0018(0x0010) (ZeroConstructor)
	struct FString                                     SubCategoryFilter;                                        // 0x0028(0x0010) (ZeroConstructor)
	struct FString                                     ItemPath;                                                 // 0x0038(0x0010) (ZeroConstructor)
	int                                                Count;                                                    // 0x0048(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                weight;                                                   // 0x004C(0x0004) (ZeroConstructor, IsPlainOldData)
	struct FString                                     ItemTogetherPath;                                         // 0x0050(0x0010) (ZeroConstructor)
	int                                                StackCount;                                               // 0x0060(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                CountMin;                                                 // 0x0064(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                CountMax;                                                 // 0x0068(0x0004) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData01[0x4];                                       // 0x006C(0x0004) MISSED OFFSET
};

// ScriptStruct TableResInclude.ItemTag_TabRes
// 0x0020
struct FItemTag_TabRes
{
	int                                                ID;                                                       // 0x0000(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                ItemID;                                                   // 0x0004(0x0004) (ZeroConstructor, IsPlainOldData)
	struct FString                                     TagName;                                                  // 0x0008(0x0010) (ZeroConstructor)
	int                                                TagValue;                                                 // 0x0018(0x0004) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x4];                                       // 0x001C(0x0004) MISSED OFFSET
};

// ScriptStruct TableResInclude.ItemTagList_TabRes
// 0x0018
struct FItemTagList_TabRes
{
	int                                                TagListID;                                                // 0x0000(0x0004) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x4];                                       // 0x0004(0x0004) MISSED OFFSET
	struct FString                                     TagList;                                                  // 0x0008(0x0010) (ZeroConstructor)
};

// ScriptStruct TableResInclude.ItemTagNew_TabRes
// 0x0018
struct FItemTagNew_TabRes
{
	int                                                ItemID;                                                   // 0x0000(0x0004) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x4];                                       // 0x0004(0x0004) MISSED OFFSET
	TArray<int>                                        TagListIDString_a;                                        // 0x0008(0x0010) (ZeroConstructor)
};

// ScriptStruct TableResInclude.ItemValidateFailedBlockConfig_TabRes
// 0x0048
struct FItemValidateFailedBlockConfig_TabRes
{
	int                                                ID;                                                       // 0x0000(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                Type;                                                     // 0x0004(0x0004) (ZeroConstructor, IsPlainOldData)
	struct FString                                     ItemMainTypeList;                                         // 0x0008(0x0010) (ZeroConstructor)
	struct FString                                     ItemIDList;                                               // 0x0018(0x0010) (ZeroConstructor)
	struct FString                                     GameModeIDList;                                           // 0x0028(0x0010) (ZeroConstructor)
	struct FString                                     ItemSubTypeList;                                          // 0x0038(0x0010) (ZeroConstructor)
};

// ScriptStruct TableResInclude.LinkStyleRes_TabRes
// 0x0040
struct FLinkStyleRes_TabRes
{
	struct FString                                     StyleName;                                                // 0x0000(0x0010) (ZeroConstructor)
	struct FString                                     FontPath;                                                 // 0x0010(0x0010) (ZeroConstructor)
	int                                                FontSize;                                                 // 0x0020(0x0004) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x4];                                       // 0x0024(0x0004) MISSED OFFSET
	struct FString                                     FontColor;                                                // 0x0028(0x0010) (ZeroConstructor)
	bool                                               UnderLine;                                                // 0x0038(0x0001) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData01[0x7];                                       // 0x0039(0x0007) MISSED OFFSET
};

// ScriptStruct TableResInclude.LinkStyleResPC_TabRes
// 0x0040
struct FLinkStyleResPC_TabRes
{
	struct FString                                     StyleName;                                                // 0x0000(0x0010) (ZeroConstructor)
	struct FString                                     FontPath;                                                 // 0x0010(0x0010) (ZeroConstructor)
	int                                                FontSize;                                                 // 0x0020(0x0004) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x4];                                       // 0x0024(0x0004) MISSED OFFSET
	struct FString                                     FontColor;                                                // 0x0028(0x0010) (ZeroConstructor)
	bool                                               UnderLine;                                                // 0x0038(0x0001) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData01[0x7];                                       // 0x0039(0x0007) MISSED OFFSET
};

// ScriptStruct TableResInclude.LobbyAvatarExtEffect_TabRes
// 0x0020
struct FLobbyAvatarExtEffect_TabRes
{
	int                                                ItemID;                                                   // 0x0000(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                Emotion1;                                                 // 0x0004(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                Emotion2;                                                 // 0x0008(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                Emotion3;                                                 // 0x000C(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                VoicePkg;                                                 // 0x0010(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                PreviewVoice1;                                            // 0x0014(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                PreviewVoice2;                                            // 0x0018(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                PreviewVoice3;                                            // 0x001C(0x0004) (ZeroConstructor, IsPlainOldData)
};

// ScriptStruct TableResInclude.LostTombEquipType_TabRes
// 0x0028
struct FLostTombEquipType_TabRes
{
	int                                                TypeID;                                                   // 0x0000(0x0004) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x4];                                       // 0x0004(0x0004) MISSED OFFSET
	struct FString                                     ArmorTypeName;                                            // 0x0008(0x0010) (ZeroConstructor)
	struct FString                                     WeaponTypeName;                                           // 0x0018(0x0010) (ZeroConstructor)
};

// ScriptStruct TableResInclude.LostTombItemClient_TabRes
// 0x0020
struct FLostTombItemClient_TabRes
{
	int                                                ID;                                                       // 0x0000(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                Type;                                                     // 0x0004(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                SubType;                                                  // 0x0008(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                ItemID;                                                   // 0x000C(0x0004) (ZeroConstructor, IsPlainOldData)
	struct FString                                     LuaPath;                                                  // 0x0010(0x0010) (ZeroConstructor)
};

// ScriptStruct TableResInclude.LostTombItemSlot_TabRes
// 0x0030
struct FLostTombItemSlot_TabRes
{
	TArray<int>                                        BulltetID_a;                                              // 0x0000(0x0010) (ZeroConstructor)
	int                                                ItemID;                                                   // 0x0010(0x0004) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x4];                                       // 0x0014(0x0004) MISSED OFFSET
	TArray<int>                                        SlotIDList_a;                                             // 0x0018(0x0010) (ZeroConstructor)
	int                                                ClassicBulletId;                                          // 0x0028(0x0004) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData01[0x4];                                       // 0x002C(0x0004) MISSED OFFSET
};

// ScriptStruct TableResInclude.LostTombMultiEquip_TabRes
// 0x0030
struct FLostTombMultiEquip_TabRes
{
	struct FString                                     AttrModifyList;                                           // 0x0000(0x0010) (ZeroConstructor)
	int                                                AttackSpeed;                                              // 0x0010(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                Power;                                                    // 0x0014(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                SkillPower;                                               // 0x0018(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                Reload;                                                   // 0x001C(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                ShootingRate;                                             // 0x0020(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                Capacity;                                                 // 0x0024(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                ID;                                                       // 0x0028(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                OriginID;                                                 // 0x002C(0x0004) (ZeroConstructor, IsPlainOldData)
};

// ScriptStruct TableResInclude.LostTombPlayerDeadDrop_TabRes
// 0x0038
struct FLostTombPlayerDeadDrop_TabRes
{
	int                                                PlanID;                                                   // 0x0000(0x0004) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x4];                                       // 0x0004(0x0004) MISSED OFFSET
	TArray<int>                                        DropNum_a;                                                // 0x0008(0x0010) (ZeroConstructor)
	TArray<int>                                        DropWeight_a;                                             // 0x0018(0x0010) (ZeroConstructor)
	TArray<int>                                        GameModeIds_a;                                            // 0x0028(0x0010) (ZeroConstructor)
};

// ScriptStruct TableResInclude.LostTombSlotInfo_TabRes
// 0x0018
struct FLostTombSlotInfo_TabRes
{
	int                                                SlotID;                                                   // 0x0000(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                Type;                                                     // 0x0004(0x0004) (ZeroConstructor, IsPlainOldData)
	TArray<int>                                        Attachments_a;                                            // 0x0008(0x0010) (ZeroConstructor)
};

// ScriptStruct TableResInclude.LostTombSpecailAmmo_TabRes
// 0x000C
struct FLostTombSpecailAmmo_TabRes
{
	int                                                ID;                                                       // 0x0000(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                AmmoNum;                                                  // 0x0004(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                PVEAmmoNum;                                               // 0x0008(0x0004) (ZeroConstructor, IsPlainOldData)
};

// ScriptStruct TableResInclude.LTHeroSkillInfo_TabRes
// 0x00A8
struct FLTHeroSkillInfo_TabRes
{
	struct FString                                     SkillTags;                                                // 0x0000(0x0010) (ZeroConstructor)
	int                                                EditSkillType;                                            // 0x0010(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                SkillID;                                                  // 0x0014(0x0004) (ZeroConstructor, IsPlainOldData)
	struct FString                                     SkillName;                                                // 0x0018(0x0010) (ZeroConstructor)
	struct FString                                     SkillPath;                                                // 0x0028(0x0010) (ZeroConstructor)
	struct FString                                     SkillIconPath;                                            // 0x0038(0x0010) (ZeroConstructor)
	int                                                SkillType;                                                // 0x0048(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                BelongingRole;                                            // 0x004C(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                UnlockLevel;                                              // 0x0050(0x0004) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x4];                                       // 0x0054(0x0004) MISSED OFFSET
	struct FString                                     SkillDesc;                                                // 0x0058(0x0010) (ZeroConstructor)
	int                                                ShowPriority;                                             // 0x0068(0x0004) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData01[0x4];                                       // 0x006C(0x0004) MISSED OFFSET
	TArray<int>                                        AttrID_a;                                                 // 0x0070(0x0010) (ZeroConstructor)
	TArray<int>                                        AttrVal_a;                                                // 0x0080(0x0010) (ZeroConstructor)
	struct FString                                     SkillVideoUrl;                                            // 0x0090(0x0010) (ZeroConstructor)
	int                                                SkillCD;                                                  // 0x00A0(0x0004) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData02[0x4];                                       // 0x00A4(0x0004) MISSED OFFSET
};

// ScriptStruct TableResInclude.LTMultiLevelAmmoConfig_TabRes
// 0x0060
struct FLTMultiLevelAmmoConfig_TabRes
{
	int                                                MultiLevelAmmoID;                                         // 0x0000(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                ParentAmmoID;                                             // 0x0004(0x0004) (ZeroConstructor, IsPlainOldData)
	float                                              BaseDamageApplyRate_f;                                    // 0x0008(0x0004) (ZeroConstructor, IsPlainOldData)
	float                                              BaseDamageApply_f;                                        // 0x000C(0x0004) (ZeroConstructor, IsPlainOldData)
	float                                              MomentumApplyRate_f;                                      // 0x0010(0x0004) (ZeroConstructor, IsPlainOldData)
	float                                              MomentumApply_f;                                          // 0x0014(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                DefaultPriority;                                          // 0x0018(0x0004) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x4];                                       // 0x001C(0x0004) MISSED OFFSET
	struct FString                                     HitBuffList;                                              // 0x0020(0x0010) (ZeroConstructor)
	struct FString                                     SimpleAmmoSize;                                           // 0x0030(0x0010) (ZeroConstructor)
	struct FString                                     AmmoTypeImage;                                            // 0x0040(0x0010) (ZeroConstructor)
	struct FString                                     AmmoTypeName;                                             // 0x0050(0x0010) (ZeroConstructor)
};

// ScriptStruct TableResInclude.MLAIWeaponAttachmentConfig_TabRes
// 0x0068
struct FMLAIWeaponAttachmentConfig_TabRes
{
	int                                                ItemID;                                                   // 0x0000(0x0004) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x4];                                       // 0x0004(0x0004) MISSED OFFSET
	TArray<int>                                        MuzzleAttachment_a;                                       // 0x0008(0x0010) (ZeroConstructor)
	TArray<int>                                        SightAttachment_a;                                        // 0x0018(0x0010) (ZeroConstructor)
	TArray<int>                                        ButtAttachment_a;                                         // 0x0028(0x0010) (ZeroConstructor)
	TArray<int>                                        MagazineAttachment_a;                                     // 0x0038(0x0010) (ZeroConstructor)
	TArray<int>                                        GripAttachment_a;                                         // 0x0048(0x0010) (ZeroConstructor)
	int                                                BulletID;                                                 // 0x0058(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                BulletNumLower;                                           // 0x005C(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                BulletNumUpper;                                           // 0x0060(0x0004) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData01[0x4];                                       // 0x0064(0x0004) MISSED OFFSET
};

// ScriptStruct TableResInclude.MLAIWeaponEquipConfig_TabRes
// 0x0028
struct FMLAIWeaponEquipConfig_TabRes
{
	int                                                ID;                                                       // 0x0000(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                ItemCategory;                                             // 0x0004(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                ItemID;                                                   // 0x0008(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                ItemNum;                                                  // 0x000C(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                ItemWeight;                                               // 0x0010(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                ItemWeightTargetMissCategory;                             // 0x0014(0x0004) (ZeroConstructor, IsPlainOldData)
	TArray<int>                                        MLAIModeID_a;                                             // 0x0018(0x0010) (ZeroConstructor)
};

// ScriptStruct TableResInclude.Modifiers_LostTomb_TabRes
// 0x0088
struct FModifiers_LostTomb_TabRes
{
	int                                                ID;                                                       // 0x0000(0x0004) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x4];                                       // 0x0004(0x0004) MISSED OFFSET
	struct FString                                     Name;                                                     // 0x0008(0x0010) (ZeroConstructor)
	struct FString                                     Desc;                                                     // 0x0018(0x0010) (ZeroConstructor)
	int                                                Type;                                                     // 0x0028(0x0004) (ZeroConstructor, IsPlainOldData)
	bool                                               IsPct;                                                    // 0x002C(0x0001) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData01[0x3];                                       // 0x002D(0x0003) MISSED OFFSET
	struct FString                                     AttrName;                                                 // 0x0030(0x0010) (ZeroConstructor)
	float                                              AttrValue_f;                                              // 0x0040(0x0004) (ZeroConstructor, IsPlainOldData)
	bool                                               bRandomAttr;                                              // 0x0044(0x0001) (ZeroConstructor, IsPlainOldData)
	bool                                               bChangeWeaponAttr;                                        // 0x0045(0x0001) (ZeroConstructor, IsPlainOldData)
	bool                                               bActivateOnHand;                                          // 0x0046(0x0001) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData02[0x1];                                       // 0x0047(0x0001) MISSED OFFSET
	int                                                AttrID;                                                   // 0x0048(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                FightCapacity;                                            // 0x004C(0x0004) (ZeroConstructor, IsPlainOldData)
	float                                              ValueDesc_f;                                              // 0x0050(0x0004) (ZeroConstructor, IsPlainOldData)
	float                                              RangeValueDesc1_f;                                        // 0x0054(0x0004) (ZeroConstructor, IsPlainOldData)
	float                                              RangeValueDesc2_f;                                        // 0x0058(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                Rarelevel;                                                // 0x005C(0x0004) (ZeroConstructor, IsPlainOldData)
	struct FString                                     SkillPath;                                                // 0x0060(0x0010) (ZeroConstructor)
	struct FString                                     TypeName;                                                 // 0x0070(0x0010) (ZeroConstructor)
	int                                                Level;                                                    // 0x0080(0x0004) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData03[0x4];                                       // 0x0084(0x0004) MISSED OFFSET
};

// ScriptStruct TableResInclude.ModifiersGenerateSource_LostTomb_TabRes
// 0x0040
struct FModifiersGenerateSource_LostTomb_TabRes
{
	int                                                ID;                                                       // 0x0000(0x0004) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x4];                                       // 0x0004(0x0004) MISSED OFFSET
	TArray<int>                                        ModifierLibraries_a;                                      // 0x0008(0x0010) (ZeroConstructor)
	TArray<int>                                        SocketLibraries_a;                                        // 0x0018(0x0010) (ZeroConstructor)
	TArray<int>                                        SkillLibraries_a;                                         // 0x0028(0x0010) (ZeroConstructor)
	int                                                ArmorGropLibraryID;                                       // 0x0038(0x0004) (ZeroConstructor, IsPlainOldData)
	bool                                               bSupportDuplicated;                                       // 0x003C(0x0001) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData01[0x3];                                       // 0x003D(0x0003) MISSED OFFSET
};

// ScriptStruct TableResInclude.ModifiersLibrary_LostTomb_TabRes
// 0x0020
struct FModifiersLibrary_LostTomb_TabRes
{
	int                                                ID;                                                       // 0x0000(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                LibraryID;                                                // 0x0004(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                SchemeId;                                                 // 0x0008(0x0004) (ZeroConstructor, IsPlainOldData)
	float                                              Rate_f;                                                   // 0x000C(0x0004) (ZeroConstructor, IsPlainOldData)
	TArray<int>                                        ModeIDs_a;                                                // 0x0010(0x0010) (ZeroConstructor)
};

// ScriptStruct TableResInclude.ModifiersScheme_LostTomb_TabRes
// 0x0010
struct FModifiersScheme_LostTomb_TabRes
{
	int                                                weight;                                                   // 0x0000(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                ModifiersID;                                              // 0x0004(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                SchemeId;                                                 // 0x0008(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                ID;                                                       // 0x000C(0x0004) (ZeroConstructor, IsPlainOldData)
};

// ScriptStruct TableResInclude.MonsterSpawnData_TabRes
// 0x0070
struct FMonsterSpawnData_TabRes
{
	int                                                KeyID;                                                    // 0x0000(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                MonsterID;                                                // 0x0004(0x0004) (ZeroConstructor, IsPlainOldData)
	struct FString                                     ItemPath;                                                 // 0x0008(0x0010) (ZeroConstructor)
	int                                                weight;                                                   // 0x0018(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                Count;                                                    // 0x001C(0x0004) (ZeroConstructor, IsPlainOldData)
	struct FString                                     ValueFilter;                                              // 0x0020(0x0010) (ZeroConstructor)
	struct FString                                     CategoryFilter;                                           // 0x0030(0x0010) (ZeroConstructor)
	struct FString                                     ItemTogetherPath;                                         // 0x0040(0x0010) (ZeroConstructor)
	int                                                StackCount;                                               // 0x0050(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                CountMax;                                                 // 0x0054(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                CountMin;                                                 // 0x0058(0x0004) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x4];                                       // 0x005C(0x0004) MISSED OFFSET
	struct FString                                     MetaData;                                                 // 0x0060(0x0010) (ZeroConstructor)
};

// ScriptStruct TableResInclude.MultiLevelAmmoConfig_TabRes
// 0x0060
struct FMultiLevelAmmoConfig_TabRes
{
	int                                                MultiLevelAmmoID;                                         // 0x0000(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                ParentAmmoID;                                             // 0x0004(0x0004) (ZeroConstructor, IsPlainOldData)
	float                                              BaseDamageApplyRate_f;                                    // 0x0008(0x0004) (ZeroConstructor, IsPlainOldData)
	float                                              BaseDamageApply_f;                                        // 0x000C(0x0004) (ZeroConstructor, IsPlainOldData)
	float                                              MomentumApplyRate_f;                                      // 0x0010(0x0004) (ZeroConstructor, IsPlainOldData)
	float                                              MomentumApply_f;                                          // 0x0014(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                DefaultPriority;                                          // 0x0018(0x0004) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x4];                                       // 0x001C(0x0004) MISSED OFFSET
	struct FString                                     HitBuffList;                                              // 0x0020(0x0010) (ZeroConstructor)
	struct FString                                     SimpleAmmoSize;                                           // 0x0030(0x0010) (ZeroConstructor)
	struct FString                                     AmmoTypeImage;                                            // 0x0040(0x0010) (ZeroConstructor)
	struct FString                                     AmmoTypeName;                                             // 0x0050(0x0010) (ZeroConstructor)
};

// ScriptStruct TableResInclude.MultiLevelWeaponConfig_TabRes
// 0x0030
struct FMultiLevelWeaponConfig_TabRes
{
	int                                                MultiLevelWeaponID;                                       // 0x0000(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                OriginWeaponID;                                           // 0x0004(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                Power;                                                    // 0x0008(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                ShootingRange;                                            // 0x000C(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                ShootingRate;                                             // 0x0010(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                Capacity;                                                 // 0x0014(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                Stability;                                                // 0x0018(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                BaseImpactDamage;                                         // 0x001C(0x0004) (ZeroConstructor, IsPlainOldData)
	struct FString                                     AttrModifyList;                                           // 0x0020(0x0010) (ZeroConstructor)
};

// ScriptStruct TableResInclude.MusicGame_TabRes
// 0x0080
struct FMusicGame_TabRes
{
	int                                                SongID;                                                   // 0x0000(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                BPM;                                                      // 0x0004(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                StartTime;                                                // 0x0008(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                EndTime;                                                  // 0x000C(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                showTime;                                                 // 0x0010(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                OneError;                                                 // 0x0014(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                TwoError;                                                 // 0x0018(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                ThreeError;                                               // 0x001C(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                OneAward;                                                 // 0x0020(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                TwoAward;                                                 // 0x0024(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                ThreeAward;                                               // 0x0028(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                HitCD;                                                    // 0x002C(0x0004) (ZeroConstructor, IsPlainOldData)
	struct FString                                     XMLFile;                                                  // 0x0030(0x0010) (ZeroConstructor)
	struct FString                                     BankName;                                                 // 0x0040(0x0010) (ZeroConstructor)
	struct FString                                     EventName;                                                // 0x0050(0x0010) (ZeroConstructor)
	int                                                OneEvaluation;                                            // 0x0060(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                TwoEvaluation;                                            // 0x0064(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                ThreeEvaluation;                                          // 0x0068(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                RankOne;                                                  // 0x006C(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                RankTow;                                                  // 0x0070(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                RankThree;                                                // 0x0074(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                RankFour;                                                 // 0x0078(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                RankFive;                                                 // 0x007C(0x0004) (ZeroConstructor, IsPlainOldData)
};

// ScriptStruct TableResInclude.NotGenerateEscapeModifiersGameMode_TabRes
// 0x0018
struct FNotGenerateEscapeModifiersGameMode_TabRes
{
	int                                                ID;                                                       // 0x0000(0x0004) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x4];                                       // 0x0004(0x0004) MISSED OFFSET
	struct FString                                     GameModeId;                                               // 0x0008(0x0010) (ZeroConstructor)
};

// ScriptStruct TableResInclude.PawnStateInvisUI_TabRes
// 0x0020
struct FPawnStateInvisUI_TabRes
{
	struct FString                                     UIClassName;                                              // 0x0000(0x0010) (ZeroConstructor)
	TArray<int>                                        InvisPawnState_a;                                         // 0x0010(0x0010) (ZeroConstructor)
};

// ScriptStruct TableResInclude.PreloadAssets_GameModeIDMap_TabRes
// 0x0018
struct FPreloadAssets_GameModeIDMap_TabRes
{
	int                                                resID;                                                    // 0x0000(0x0004) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x4];                                       // 0x0004(0x0004) MISSED OFFSET
	struct FString                                     GameModeName;                                             // 0x0008(0x0010) (ZeroConstructor)
};

// ScriptStruct TableResInclude.PreloadAssets_Resources_TabRes
// 0x0088
struct FPreloadAssets_Resources_TabRes
{
	int                                                AssetID;                                                  // 0x0000(0x0004) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x4];                                       // 0x0004(0x0004) MISSED OFFSET
	struct FString                                     AssetPath;                                                // 0x0008(0x0010) (ZeroConstructor)
	int                                                MinDeviceLevel;                                           // 0x0018(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                PreloadLevel;                                             // 0x001C(0x0004) (ZeroConstructor, IsPlainOldData)
	struct FString                                     DisabledGameModeIDList;                                   // 0x0020(0x0010) (ZeroConstructor)
	struct FString                                     DisabledGameModeKeyWordsList;                             // 0x0030(0x0010) (ZeroConstructor)
	struct FString                                     GameModeIDList;                                           // 0x0040(0x0010) (ZeroConstructor)
	struct FString                                     GameModeKeyWordsList;                                     // 0x0050(0x0010) (ZeroConstructor)
	struct FString                                     GameModeSubSystemTypeList;                                // 0x0060(0x0010) (ZeroConstructor)
	struct FString                                     GameModeTypeList;                                         // 0x0070(0x0010) (ZeroConstructor)
	bool                                               IsNoGC;                                                   // 0x0080(0x0001) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData01[0x3];                                       // 0x0081(0x0003) MISSED OFFSET
	int                                                Platform;                                                 // 0x0084(0x0004) (ZeroConstructor, IsPlainOldData)
};

// ScriptStruct TableResInclude.QuickStatisticsData_TabRes
// 0x0068
struct FQuickStatisticsData_TabRes
{
	int                                                ID;                                                       // 0x0000(0x0004) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x4];                                       // 0x0004(0x0004) MISSED OFFSET
	struct FString                                     Interface;                                                // 0x0008(0x0010) (ZeroConstructor)
	struct FString                                     Type1;                                                    // 0x0018(0x0010) (ZeroConstructor)
	struct FString                                     Value1;                                                   // 0x0028(0x0010) (ZeroConstructor)
	struct FString                                     Type2;                                                    // 0x0038(0x0010) (ZeroConstructor)
	struct FString                                     Value2;                                                   // 0x0048(0x0010) (ZeroConstructor)
	struct FString                                     Position;                                                 // 0x0058(0x0010) (ZeroConstructor)
};

// ScriptStruct TableResInclude.RandomModifyPropertyLibrary_TabRes
// 0x0048
struct FRandomModifyPropertyLibrary_TabRes
{
	int                                                ModifyID;                                                 // 0x0000(0x0004) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x4];                                       // 0x0004(0x0004) MISSED OFFSET
	struct FString                                     RandomModifyPropertyDesc;                                 // 0x0008(0x0010) (ZeroConstructor)
	int                                                MaxValue;                                                 // 0x0018(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                MinValue;                                                 // 0x001C(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                StepValue;                                                // 0x0020(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                Type;                                                     // 0x0024(0x0004) (ZeroConstructor, IsPlainOldData)
	struct FString                                     Range;                                                    // 0x0028(0x0010) (ZeroConstructor)
	struct FString                                     RangeRate;                                                // 0x0038(0x0010) (ZeroConstructor)
};

// ScriptStruct TableResInclude.ReplayCollectDSSwitcher_TabRes
// 0x0008
struct FReplayCollectDSSwitcher_TabRes
{
	int                                                ID;                                                       // 0x0000(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                Enable;                                                   // 0x0004(0x0004) (ZeroConstructor, IsPlainOldData)
};

// ScriptStruct TableResInclude.Role_LostTomb_TabRes
// 0x00C0
struct FRole_LostTomb_TabRes
{
	struct FString                                     RoleLogo;                                                 // 0x0000(0x0010) (ZeroConstructor)
	struct FString                                     RandomAudioPaths;                                         // 0x0010(0x0010) (ZeroConstructor)
	float                                              LT_SkRPct_f;                                              // 0x0020(0x0004) (ZeroConstructor, IsPlainOldData)
	float                                              LT_ARPct_f;                                               // 0x0024(0x0004) (ZeroConstructor, IsPlainOldData)
	float                                              LT_SkDmgAddPct_f;                                         // 0x0028(0x0004) (ZeroConstructor, IsPlainOldData)
	float                                              LT_InteractionSpeedScale_f;                               // 0x002C(0x0004) (ZeroConstructor, IsPlainOldData)
	float                                              LT_GunDmgAddPct_f;                                        // 0x0030(0x0004) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x4];                                       // 0x0034(0x0004) MISSED OFFSET
	struct FString                                     RoleTitle;                                                // 0x0038(0x0010) (ZeroConstructor)
	float                                              LT_BaseHP_f;                                              // 0x0048(0x0004) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData01[0x4];                                       // 0x004C(0x0004) MISSED OFFSET
	struct FString                                     RoleIcon;                                                 // 0x0050(0x0010) (ZeroConstructor)
	float                                              GameModeOverride_SpeedScaleModifier_f;                    // 0x0060(0x0004) (ZeroConstructor, IsPlainOldData)
	float                                              GameModeOverride_GunsDamageAmountModifier_f;              // 0x0064(0x0004) (ZeroConstructor, IsPlainOldData)
	float                                              PawnBackpackCapacity_f;                                   // 0x0068(0x0004) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData02[0x4];                                       // 0x006C(0x0004) MISSED OFFSET
	struct FString                                     RoleDesc;                                                 // 0x0070(0x0010) (ZeroConstructor)
	int                                                AvatarID;                                                 // 0x0080(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                ItemID;                                                   // 0x0084(0x0004) (ZeroConstructor, IsPlainOldData)
	struct FString                                     RoleName;                                                 // 0x0088(0x0010) (ZeroConstructor)
	TArray<int>                                        ArmorTypes_a;                                             // 0x0098(0x0010) (ZeroConstructor)
	TArray<int>                                        WeaponTypes_a;                                            // 0x00A8(0x0010) (ZeroConstructor)
	int                                                FightCapacity;                                            // 0x00B8(0x0004) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData03[0x4];                                       // 0x00BC(0x0004) MISSED OFFSET
};

// ScriptStruct TableResInclude.RoleLevel_LostTomb_TabRes
// 0x00E8
struct FRoleLevel_LostTomb_TabRes
{
	struct FString                                     LobbyIllustration_5;                                      // 0x0000(0x0010) (ZeroConstructor)
	struct FString                                     LobbyIllustration_4;                                      // 0x0010(0x0010) (ZeroConstructor)
	struct FString                                     LobbyIllustration_2;                                      // 0x0020(0x0010) (ZeroConstructor)
	struct FString                                     LobbyIllustration_3;                                      // 0x0030(0x0010) (ZeroConstructor)
	int                                                ItemID;                                                   // 0x0040(0x0004) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x4];                                       // 0x0044(0x0004) MISSED OFFSET
	struct FString                                     RoleName;                                                 // 0x0048(0x0010) (ZeroConstructor)
	int                                                Model1_Exp;                                               // 0x0058(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                Model2_Exp;                                               // 0x005C(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                Model3_Exp;                                               // 0x0060(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                Model4_Exp;                                               // 0x0064(0x0004) (ZeroConstructor, IsPlainOldData)
	struct FString                                     LobbyAvatarID_2;                                          // 0x0068(0x0010) (ZeroConstructor)
	struct FString                                     LobbyAvatarID_3;                                          // 0x0078(0x0010) (ZeroConstructor)
	struct FString                                     LobbyAvatarID_4;                                          // 0x0088(0x0010) (ZeroConstructor)
	struct FString                                     LobbyAvatarID_5;                                          // 0x0098(0x0010) (ZeroConstructor)
	struct FString                                     BattleAvatarID_2;                                         // 0x00A8(0x0010) (ZeroConstructor)
	struct FString                                     BattleAvatarID_3;                                         // 0x00B8(0x0010) (ZeroConstructor)
	struct FString                                     BattleAvatarID_4;                                         // 0x00C8(0x0010) (ZeroConstructor)
	struct FString                                     BattleAvatarID_5;                                         // 0x00D8(0x0010) (ZeroConstructor)
};

// ScriptStruct TableResInclude.RoleLevelUp_LostTomb_TabRes
// 0x0020
struct FRoleLevelUp_LostTomb_TabRes
{
	int                                                MaxExp;                                                   // 0x0000(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                Level;                                                    // 0x0004(0x0004) (ZeroConstructor, IsPlainOldData)
	struct FString                                     UnlockSkillSlots;                                         // 0x0008(0x0010) (ZeroConstructor)
	int                                                FightCapacity;                                            // 0x0018(0x0004) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x4];                                       // 0x001C(0x0004) MISSED OFFSET
};

// ScriptStruct TableResInclude.RoleUpgradeTable_TabRes
// 0x0028
struct FRoleUpgradeTable_TabRes
{
	int                                                KeyID;                                                    // 0x0000(0x0004) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x4];                                       // 0x0004(0x0004) MISSED OFFSET
	struct FString                                     PawnName;                                                 // 0x0008(0x0010) (ZeroConstructor)
	int                                                Level;                                                    // 0x0018(0x0004) (ZeroConstructor, IsPlainOldData)
	float                                              HealthMax_f;                                              // 0x001C(0x0004) (ZeroConstructor, IsPlainOldData)
	float                                              MeleeDamage_f;                                            // 0x0020(0x0004) (ZeroConstructor, IsPlainOldData)
	float                                              MovingSpeed_f;                                            // 0x0024(0x0004) (ZeroConstructor, IsPlainOldData)
};

// ScriptStruct TableResInclude.ScanSignalCircle_TabRes
// 0x0028
struct FScanSignalCircle_TabRes
{
	struct FString                                     AvatarItemID_VoicePakageID;                               // 0x0000(0x0010) (ZeroConstructor)
	int                                                ScanSignalCircle_VoiceID1;                                // 0x0010(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                ScanSignalCircle_VoiceID2;                                // 0x0014(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                ScanSignalCircle_VoiceID3;                                // 0x0018(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                ScanSignalCircle_VoiceID4;                                // 0x001C(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                ScanSignalCircle_VoiceID5;                                // 0x0020(0x0004) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x4];                                       // 0x0024(0x0004) MISSED OFFSET
};

// ScriptStruct TableResInclude.SensitivityReco_TabRes
// 0x0040
struct FSensitivityReco_TabRes
{
	int                                                SensitivityID;                                            // 0x0000(0x0004) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x4];                                       // 0x0004(0x0004) MISSED OFFSET
	struct FString                                     SensitivityKey;                                           // 0x0008(0x0010) (ZeroConstructor)
	struct FString                                     SetName;                                                  // 0x0018(0x0010) (ZeroConstructor)
	int                                                TabID;                                                    // 0x0028(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                Condition1;                                               // 0x002C(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                Condition2;                                               // 0x0030(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                Condition3;                                               // 0x0034(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                Condition4;                                               // 0x0038(0x0004) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData01[0x4];                                       // 0x003C(0x0004) MISSED OFFSET
};

// ScriptStruct TableResInclude.SkillLibrary_LostTomb_TabRes
// 0x0010
struct FSkillLibrary_LostTomb_TabRes
{
	int                                                ID;                                                       // 0x0000(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                LibraryID;                                                // 0x0004(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                SkillID;                                                  // 0x0008(0x0004) (ZeroConstructor, IsPlainOldData)
	float                                              Rate_f;                                                   // 0x000C(0x0004) (ZeroConstructor, IsPlainOldData)
};

// ScriptStruct TableResInclude.SocketInfo_LostTomb_TabRes
// 0x0028
struct FSocketInfo_LostTomb_TabRes
{
	int                                                ID;                                                       // 0x0000(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                SocketType;                                               // 0x0004(0x0004) (ZeroConstructor, IsPlainOldData)
	TArray<int>                                        SupportAttachmentTypeList_a;                              // 0x0008(0x0010) (ZeroConstructor)
	TArray<int>                                        SupportAttachmentIDList_a;                                // 0x0018(0x0010) (ZeroConstructor)
};

// ScriptStruct TableResInclude.SpecialModifyPropertyLibrary_TabRes
// 0x0028
struct FSpecialModifyPropertyLibrary_TabRes
{
	int                                                ModifyID;                                                 // 0x0000(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                Type;                                                     // 0x0004(0x0004) (ZeroConstructor, IsPlainOldData)
	struct FString                                     pecialModifyPropertyDesc;                                 // 0x0008(0x0010) (ZeroConstructor)
	struct FString                                     Param;                                                    // 0x0018(0x0010) (ZeroConstructor)
};

// ScriptStruct TableResInclude.SPHeroAudio_TabRes
// 0x0028
struct FSPHeroAudio_TabRes
{
	int                                                SoundID;                                                  // 0x0000(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                EventId;                                                  // 0x0004(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                HeroID;                                                   // 0x0008(0x0004) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x4];                                       // 0x000C(0x0004) MISSED OFFSET
	struct FString                                     SoundResource;                                            // 0x0010(0x0010) (ZeroConstructor)
	float                                              DelayTime_f;                                              // 0x0020(0x0004) (ZeroConstructor, IsPlainOldData)
	bool                                               bIs3D;                                                    // 0x0024(0x0001) (ZeroConstructor, IsPlainOldData)
	bool                                               bOwner;                                                   // 0x0025(0x0001) (ZeroConstructor, IsPlainOldData)
	bool                                               bTeam;                                                    // 0x0026(0x0001) (ZeroConstructor, IsPlainOldData)
	bool                                               bEnemy;                                                   // 0x0027(0x0001) (ZeroConstructor, IsPlainOldData)
};

// ScriptStruct TableResInclude.TagTable_TabRes
// 0x0018
struct FTagTable_TabRes
{
	int                                                TagID;                                                    // 0x0000(0x0004) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x4];                                       // 0x0004(0x0004) MISSED OFFSET
	struct FString                                     TagString;                                                // 0x0008(0x0010) (ZeroConstructor)
};

// ScriptStruct TableResInclude.TeamReplayConfig_TabRes
// 0x0040
struct FTeamReplayConfig_TabRes
{
	int                                                EventId;                                                  // 0x0000(0x0004) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x4];                                       // 0x0004(0x0004) MISSED OFFSET
	struct FString                                     Priority;                                                 // 0x0008(0x0010) (ZeroConstructor)
	struct FString                                     EventName;                                                // 0x0018(0x0010) (ZeroConstructor)
	float                                              BeginTime_f;                                              // 0x0028(0x0004) (ZeroConstructor, IsPlainOldData)
	float                                              EndTime_f;                                                // 0x002C(0x0004) (ZeroConstructor, IsPlainOldData)
	struct FString                                     Param;                                                    // 0x0030(0x0010) (ZeroConstructor)
};

// ScriptStruct TableResInclude.Tool_TabRes
// 0x0020
struct FTool_TabRes
{
	int                                                ToolId;                                                   // 0x0000(0x0004) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x4];                                       // 0x0004(0x0004) MISSED OFFSET
	struct FString                                     ToolName;                                                 // 0x0008(0x0010) (ZeroConstructor)
	int                                                ToolLevel;                                                // 0x0018(0x0004) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData01[0x4];                                       // 0x001C(0x0004) MISSED OFFSET
};

// ScriptStruct TableResInclude.UGCCommonItem_TabRes
// 0x0070
struct FUGCCommonItem_TabRes
{
	int                                                ItemID;                                                   // 0x0000(0x0004) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x4];                                       // 0x0004(0x0004) MISSED OFFSET
	struct FString                                     ItemName;                                                 // 0x0008(0x0010) (ZeroConstructor)
	int                                                Type;                                                     // 0x0018(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                SubType;                                                  // 0x001C(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                ItemQuality;                                              // 0x0020(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                MaxCount;                                                 // 0x0024(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                weight;                                                   // 0x0028(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                WeightforOrder;                                           // 0x002C(0x0004) (ZeroConstructor, IsPlainOldData)
	struct FString                                     AssetPath;                                                // 0x0030(0x0010) (ZeroConstructor)
	struct FString                                     ItemBigIcon;                                              // 0x0040(0x0010) (ZeroConstructor)
	struct FString                                     ItemSmallIcon;                                            // 0x0050(0x0010) (ZeroConstructor)
	struct FString                                     ItemDesc;                                                 // 0x0060(0x0010) (ZeroConstructor)
};

// ScriptStruct TableResInclude.UGCMallItem_TabRes
// 0x0048
struct FUGCMallItem_TabRes
{
	int                                                ID;                                                       // 0x0000(0x0004) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x4];                                       // 0x0004(0x0004) MISSED OFFSET
	struct FString                                     Name;                                                     // 0x0008(0x0010) (ZeroConstructor)
	struct FString                                     Desc;                                                     // 0x0018(0x0010) (ZeroConstructor)
	int                                                Type;                                                     // 0x0028(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                SubType;                                                  // 0x002C(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                WeightforOrder;                                           // 0x0030(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                Price;                                                    // 0x0034(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                ItemID;                                                   // 0x0038(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                ItemCount;                                                // 0x003C(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                ItemBuyLimit;                                             // 0x0040(0x0004) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData01[0x4];                                       // 0x0044(0x0004) MISSED OFFSET
};

// ScriptStruct TableResInclude.UGCMallItemSubType_TabRes
// 0x0030
struct FUGCMallItemSubType_TabRes
{
	int                                                ID;                                                       // 0x0000(0x0004) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x4];                                       // 0x0004(0x0004) MISSED OFFSET
	struct FString                                     Name;                                                     // 0x0008(0x0010) (ZeroConstructor)
	int                                                Type;                                                     // 0x0018(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                SubType;                                                  // 0x001C(0x0004) (ZeroConstructor, IsPlainOldData)
	struct FString                                     IconPath;                                                 // 0x0020(0x0010) (ZeroConstructor)
};

// ScriptStruct TableResInclude.UGCMallItemType_TabRes
// 0x0030
struct FUGCMallItemType_TabRes
{
	int                                                ID;                                                       // 0x0000(0x0004) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x4];                                       // 0x0004(0x0004) MISSED OFFSET
	struct FString                                     Name;                                                     // 0x0008(0x0010) (ZeroConstructor)
	int                                                Type;                                                     // 0x0018(0x0004) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData01[0x4];                                       // 0x001C(0x0004) MISSED OFFSET
	struct FString                                     IconPath;                                                 // 0x0020(0x0010) (ZeroConstructor)
};

// ScriptStruct TableResInclude.UGCMobileCVarDefaults_TabRes
// 0x0030
struct FUGCMobileCVarDefaults_TabRes
{
	int                                                ID;                                                       // 0x0000(0x0004) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x4];                                       // 0x0004(0x0004) MISSED OFFSET
	struct FString                                     Name;                                                     // 0x0008(0x0010) (ZeroConstructor)
	struct FString                                     Value;                                                    // 0x0018(0x0010) (ZeroConstructor)
	int                                                Type;                                                     // 0x0028(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                Epsilon;                                                  // 0x002C(0x0004) (ZeroConstructor, IsPlainOldData)
};

// ScriptStruct TableResInclude.UGCMobileItemMaterial_TabRes
// 0x0060
struct FUGCMobileItemMaterial_TabRes
{
	int                                                ID;                                                       // 0x0000(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                ObjectItemID;                                             // 0x0004(0x0004) (ZeroConstructor, IsPlainOldData)
	struct FString                                     MaterialName;                                             // 0x0008(0x0010) (ZeroConstructor)
	int                                                MaterialCost;                                             // 0x0018(0x0004) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x4];                                       // 0x001C(0x0004) MISSED OFFSET
	struct FString                                     MaterialPath;                                             // 0x0020(0x0010) (ZeroConstructor)
	int                                                Order;                                                    // 0x0030(0x0004) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData01[0x4];                                       // 0x0034(0x0004) MISSED OFFSET
	struct FString                                     PhysicalMaterialPath;                                     // 0x0038(0x0010) (ZeroConstructor)
	struct FString                                     ThumbnailPath;                                            // 0x0048(0x0010) (ZeroConstructor)
	int                                                ChanageColorsNum;                                         // 0x0058(0x0004) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData02[0x4];                                       // 0x005C(0x0004) MISSED OFFSET
};

// ScriptStruct TableResInclude.UGCMobileItemMaterialParam_TabRes
// 0x0020
struct FUGCMobileItemMaterialParam_TabRes
{
	int                                                ID;                                                       // 0x0000(0x0004) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x4];                                       // 0x0004(0x0004) MISSED OFFSET
	struct FString                                     MaterialPath;                                             // 0x0008(0x0010) (ZeroConstructor)
	bool                                               TexScale;                                                 // 0x0018(0x0001) (ZeroConstructor, IsPlainOldData)
	bool                                               Roughtness;                                               // 0x0019(0x0001) (ZeroConstructor, IsPlainOldData)
	bool                                               Metallic;                                                 // 0x001A(0x0001) (ZeroConstructor, IsPlainOldData)
	bool                                               Emissive;                                                 // 0x001B(0x0001) (ZeroConstructor, IsPlainOldData)
	bool                                               Opacity;                                                  // 0x001C(0x0001) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData01[0x3];                                       // 0x001D(0x0003) MISSED OFFSET
};

// ScriptStruct TableResInclude.UGCUIScanTable_TabRes
// 0x0020
struct FUGCUIScanTable_TabRes
{
	struct FString                                     UIPath;                                                   // 0x0000(0x0010) (ZeroConstructor)
	struct FString                                     WidgetName;                                               // 0x0010(0x0010) (ZeroConstructor)
};

// ScriptStruct TableResInclude.UGCVirtualItem_TabRes
// 0x0078
struct FUGCVirtualItem_TabRes
{
	int                                                ItemID;                                                   // 0x0000(0x0004) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x4];                                       // 0x0004(0x0004) MISSED OFFSET
	struct FString                                     ItemName;                                                 // 0x0008(0x0010) (ZeroConstructor)
	int                                                ItemType;                                                 // 0x0018(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                ItemSubType;                                              // 0x001C(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                MaxCount;                                                 // 0x0020(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                WeightforOrder;                                           // 0x0024(0x0004) (ZeroConstructor, IsPlainOldData)
	struct FString                                     BigWorldBackpackTab;                                      // 0x0028(0x0010) (ZeroConstructor)
	struct FName                                       ItemBigIcon_n;                                            // 0x0038(0x0008) (ZeroConstructor, IsPlainOldData)
	struct FName                                       ItemSmallIcon_n;                                          // 0x0040(0x0008) (ZeroConstructor, IsPlainOldData)
	struct FString                                     ItemDesc;                                                 // 0x0048(0x0010) (ZeroConstructor)
	int                                                ItemQuality;                                              // 0x0058(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                TimeLimitType;                                            // 0x005C(0x0004) (ZeroConstructor, IsPlainOldData)
	struct FString                                     ExTime;                                                   // 0x0060(0x0010) (ZeroConstructor)
	int                                                ValidHours;                                               // 0x0070(0x0004) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData01[0x4];                                       // 0x0074(0x0004) MISSED OFFSET
};

// ScriptStruct TableResInclude.VehicleItemWeight_TabRes
// 0x0008
struct FVehicleItemWeight_TabRes
{
	int                                                ItemID;                                                   // 0x0000(0x0004) (ZeroConstructor, IsPlainOldData)
	float                                              UnitWeight_f;                                             // 0x0004(0x0004) (ZeroConstructor, IsPlainOldData)
};

// ScriptStruct TableResInclude.VehicleMaxHP_TabRes
// 0x0048
struct FVehicleMaxHP_TabRes
{
	int                                                ID;                                                       // 0x0000(0x0004) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x4];                                       // 0x0004(0x0004) MISSED OFFSET
	struct FString                                     ModuleTypeID;                                             // 0x0008(0x0010) (ZeroConstructor)
	int                                                VehicleItemID;                                            // 0x0018(0x0004) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData01[0x4];                                       // 0x001C(0x0004) MISSED OFFSET
	struct FString                                     StartTime;                                                // 0x0020(0x0010) (ZeroConstructor)
	struct FString                                     EndTime;                                                  // 0x0030(0x0010) (ZeroConstructor)
	int                                                HPNum;                                                    // 0x0040(0x0004) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData02[0x4];                                       // 0x0044(0x0004) MISSED OFFSET
};

// ScriptStruct TableResInclude.VehicleSpawn_TabRes
// 0x0040
struct FVehicleSpawn_TabRes
{
	int                                                KeyID;                                                    // 0x0000(0x0004) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x4];                                       // 0x0004(0x0004) MISSED OFFSET
	struct FString                                     VehicleType;                                              // 0x0008(0x0010) (ZeroConstructor)
	struct FString                                     VehicleSubTypeType;                                       // 0x0018(0x0010) (ZeroConstructor)
	struct FString                                     Vehicle;                                                  // 0x0028(0x0010) (ZeroConstructor)
	int                                                weight;                                                   // 0x0038(0x0004) (ZeroConstructor, IsPlainOldData)
	bool                                               SnapFloor;                                                // 0x003C(0x0001) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData01[0x3];                                       // 0x003D(0x0003) MISSED OFFSET
};

// ScriptStruct TableResInclude.VibrateAssetsConfig_TabRes
// 0x0140
struct FVibrateAssetsConfig_TabRes
{
	int                                                AssetID;                                                  // 0x0000(0x0004) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x4];                                       // 0x0004(0x0004) MISSED OFFSET
	struct FString                                     AssetRelativePath;                                        // 0x0008(0x0010) (ZeroConstructor)
	struct FString                                     PlayVibrateParam;                                         // 0x0018(0x0010) (ZeroConstructor)
	int                                                TriggerEventType;                                         // 0x0028(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                PlayPriority;                                             // 0x002C(0x0004) (ZeroConstructor, IsPlainOldData)
	float                                              PlayDuration_f;                                           // 0x0030(0x0004) (ZeroConstructor, IsPlainOldData)
	bool                                               bOnlyMatchMainItemType;                                   // 0x0034(0x0001) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData01[0x3];                                       // 0x0035(0x0003) MISSED OFFSET
	int                                                TriggerMainItemType;                                      // 0x0038(0x0004) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData02[0x4];                                       // 0x003C(0x0004) MISSED OFFSET
	struct FString                                     TriggerMainItemData;                                      // 0x0040(0x0010) (ZeroConstructor)
	int                                                TriggerSubItem1Type;                                      // 0x0050(0x0004) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData03[0x4];                                       // 0x0054(0x0004) MISSED OFFSET
	struct FString                                     TriggerSubItem1Data;                                      // 0x0058(0x0010) (ZeroConstructor)
	int                                                TriggerSubItem2Type;                                      // 0x0068(0x0004) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData04[0x4];                                       // 0x006C(0x0004) MISSED OFFSET
	struct FString                                     TriggerSubItem2Data;                                      // 0x0070(0x0010) (ZeroConstructor)
	int                                                TriggerSubItem3Type;                                      // 0x0080(0x0004) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData05[0x4];                                       // 0x0084(0x0004) MISSED OFFSET
	struct FString                                     TriggerSubItem3Data;                                      // 0x0088(0x0010) (ZeroConstructor)
	int                                                TriggerSubItem4Type;                                      // 0x0098(0x0004) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData06[0x4];                                       // 0x009C(0x0004) MISSED OFFSET
	struct FString                                     TriggerSubItem4Data;                                      // 0x00A0(0x0010) (ZeroConstructor)
	int                                                TriggerSubItem5Type;                                      // 0x00B0(0x0004) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData07[0x4];                                       // 0x00B4(0x0004) MISSED OFFSET
	struct FString                                     TriggerSubItem5Data;                                      // 0x00B8(0x0010) (ZeroConstructor)
	int                                                TriggerSubItem6Type;                                      // 0x00C8(0x0004) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData08[0x4];                                       // 0x00CC(0x0004) MISSED OFFSET
	struct FString                                     TriggerSubItem6Data;                                      // 0x00D0(0x0010) (ZeroConstructor)
	int                                                TriggerSubItem7Type;                                      // 0x00E0(0x0004) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData09[0x4];                                       // 0x00E4(0x0004) MISSED OFFSET
	struct FString                                     TriggerSubItem7Data;                                      // 0x00E8(0x0010) (ZeroConstructor)
	int                                                TriggerSubItem8Type;                                      // 0x00F8(0x0004) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData10[0x4];                                       // 0x00FC(0x0004) MISSED OFFSET
	struct FString                                     TriggerSubItem8Data;                                      // 0x0100(0x0010) (ZeroConstructor)
	int                                                TriggerSubItem9Type;                                      // 0x0110(0x0004) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData11[0x4];                                       // 0x0114(0x0004) MISSED OFFSET
	struct FString                                     TriggerSubItem9Data;                                      // 0x0118(0x0010) (ZeroConstructor)
	int                                                TriggerSubItem10Type;                                     // 0x0128(0x0004) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData12[0x4];                                       // 0x012C(0x0004) MISSED OFFSET
	struct FString                                     TriggerSubItem10Data;                                     // 0x0130(0x0010) (ZeroConstructor)
};

// ScriptStruct TableResInclude.VoicePackets_TabRes
// 0x0090
struct FVoicePackets_TabRes
{
	struct FString                                     EventPath;                                                // 0x0000(0x0010) (ZeroConstructor)
	struct FString                                     ID;                                                       // 0x0010(0x0010) (ZeroConstructor)
	int                                                PacketsID;                                                // 0x0020(0x0004) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x4];                                       // 0x0024(0x0004) MISSED OFFSET
	struct FString                                     NamePackets;                                              // 0x0028(0x0010) (ZeroConstructor)
	int                                                ChineseID;                                                // 0x0038(0x0004) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData01[0x4];                                       // 0x003C(0x0004) MISSED OFFSET
	struct FString                                     TextStyle;                                                // 0x0040(0x0010) (ZeroConstructor)
	int                                                BankID;                                                   // 0x0050(0x0004) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData02[0x4];                                       // 0x0054(0x0004) MISSED OFFSET
	struct FString                                     ChineseName;                                              // 0x0058(0x0010) (ZeroConstructor)
	struct FString                                     BankName;                                                 // 0x0068(0x0010) (ZeroConstructor)
	struct FString                                     BankPath;                                                 // 0x0078(0x0010) (ZeroConstructor)
	int                                                IsTeam;                                                   // 0x0088(0x0004) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData03[0x4];                                       // 0x008C(0x0004) MISSED OFFSET
};

// ScriptStruct TableResInclude.WarDogAdditionalBackpackItemID_TabRes
// 0x0010
struct FWarDogAdditionalBackpackItemID_TabRes
{
	bool                                               IsHighValue;                                              // 0x0000(0x0001) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x3];                                       // 0x0001(0x0003) MISSED OFFSET
	int                                                TypeSpecificID;                                           // 0x0004(0x0004) (ZeroConstructor, IsPlainOldData)
	float                                              Weight_f;                                                 // 0x0008(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                Level;                                                    // 0x000C(0x0004) (ZeroConstructor, IsPlainOldData)
};

// ScriptStruct TableResInclude.WarDogVoiceItemDefaultCount_TabRes
// 0x0014
struct FWarDogVoiceItemDefaultCount_TabRes
{
	int                                                Type;                                                     // 0x0000(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                ID;                                                       // 0x0004(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                Count;                                                    // 0x0008(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                SubType;                                                  // 0x000C(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                TypeSpecificID;                                           // 0x0010(0x0004) (ZeroConstructor, IsPlainOldData)
};

// ScriptStruct TableResInclude.WeaponAbilityEmote_TabRes
// 0x0008
struct FWeaponAbilityEmote_TabRes
{
	int                                                AbilityID;                                                // 0x0000(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                EmoteID;                                                  // 0x0004(0x0004) (ZeroConstructor, IsPlainOldData)
};

// ScriptStruct TableResInclude.WeaponModuleModifyAttrConfig_TabRes
// 0x0078
struct FWeaponModuleModifyAttrConfig_TabRes
{
	int                                                AttrID;                                                   // 0x0000(0x0004) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x4];                                       // 0x0004(0x0004) MISSED OFFSET
	struct FString                                     AttrName;                                                 // 0x0008(0x0010) (ZeroConstructor)
	int                                                AttrType;                                                 // 0x0018(0x0004) (ZeroConstructor, IsPlainOldData)
	bool                                               EnableDefault;                                            // 0x001C(0x0001) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData01[0x3];                                       // 0x001D(0x0003) MISSED OFFSET
	struct FString                                     ModifyAttrName;                                           // 0x0020(0x0010) (ZeroConstructor)
	int                                                ModifyOp;                                                 // 0x0030(0x0004) (ZeroConstructor, IsPlainOldData)
	bool                                               bRepClient;                                               // 0x0034(0x0001) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData02[0x3];                                       // 0x0035(0x0003) MISSED OFFSET
	float                                              ModifyAttrFinalAddVal_f;                                  // 0x0038(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                PositiveOrNegative;                                       // 0x003C(0x0004) (ZeroConstructor, IsPlainOldData)
	struct FString                                     EnableAttrNeededPlayerStateList;                          // 0x0040(0x0010) (ZeroConstructor)
	struct FString                                     EnableAttrFatalPlayerStateList;                           // 0x0050(0x0010) (ZeroConstructor)
	struct FString                                     EnableAttrNoLessPlayerStateList;                          // 0x0060(0x0010) (ZeroConstructor)
	bool                                               HasExtraEnableCondition;                                  // 0x0070(0x0001) (ZeroConstructor, IsPlainOldData)
	bool                                               EnableAsWeaponExist;                                      // 0x0071(0x0001) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData03[0x6];                                       // 0x0072(0x0006) MISSED OFFSET
};

// ScriptStruct TableResInclude.WeaponMuzzleEffectConfig_TabRes
// 0x0030
struct FWeaponMuzzleEffectConfig_TabRes
{
	int                                                IndexID;                                                  // 0x0000(0x0004) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x4];                                       // 0x0004(0x0004) MISSED OFFSET
	struct FString                                     EffectPath;                                               // 0x0008(0x0010) (ZeroConstructor)
	struct FString                                     ScopeEffectPath;                                          // 0x0018(0x0010) (ZeroConstructor)
	float                                              LocalEffectScale_f;                                       // 0x0028(0x0004) (ZeroConstructor, IsPlainOldData)
	float                                              RemoteEffectScale_f;                                      // 0x002C(0x0004) (ZeroConstructor, IsPlainOldData)
};

// ScriptStruct TableResInclude.WeaponReloadEffectConfig_TabRes
// 0x0018
struct FWeaponReloadEffectConfig_TabRes
{
	int                                                IndexID;                                                  // 0x0000(0x0004) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x4];                                       // 0x0004(0x0004) MISSED OFFSET
	struct FString                                     EffectPath;                                               // 0x0008(0x0010) (ZeroConstructor)
};

// ScriptStruct TableResInclude.WeaponScopeFov_TabRes
// 0x0018
struct FWeaponScopeFov_TabRes
{
	struct FString                                     ScopeGroupID;                                             // 0x0000(0x0010) (ZeroConstructor)
	float                                              ScopeFov_f;                                               // 0x0010(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                AimedAngle;                                               // 0x0014(0x0004) (ZeroConstructor, IsPlainOldData)
};

// ScriptStruct TableResInclude.WelcomeToOwner_TabRes
// 0x0018
struct FWelcomeToOwner_TabRes
{
	struct FString                                     AvatarItemID_VoicePakageID;                               // 0x0000(0x0010) (ZeroConstructor)
	int                                                WelcomeToOwner_VoiceID;                                   // 0x0010(0x0004) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x4];                                       // 0x0014(0x0004) MISSED OFFSET
};

// ScriptStruct TableResInclude.WelcomeToPassenger_TabRes
// 0x0020
struct FWelcomeToPassenger_TabRes
{
	struct FString                                     AvatarItemID_VoicePakageID;                               // 0x0000(0x0010) (ZeroConstructor)
	int                                                WelcomeToPassenger_VoiceProbability1;                     // 0x0010(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                WelcomeToPassenger_VoiceID1;                              // 0x0014(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                WelcomeToPassenger_VoiceProbability2;                     // 0x0018(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                WelcomeToPassenger_VoiceID2;                              // 0x001C(0x0004) (ZeroConstructor, IsPlainOldData)
};

// ScriptStruct TableResInclude.ZombieTreasureBox_TabRes
// 0x0028
struct FZombieTreasureBox_TabRes
{
	int                                                ID;                                                       // 0x0000(0x0004) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x4];                                       // 0x0004(0x0004) MISSED OFFSET
	struct FString                                     BoxPath;                                                  // 0x0008(0x0010) (ZeroConstructor)
	int                                                BoxHealth;                                                // 0x0018(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                TimeToCount;                                              // 0x001C(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                BoxDropPlan;                                              // 0x0020(0x0004) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData01[0x4];                                       // 0x0024(0x0004) MISSED OFFSET
};

}

