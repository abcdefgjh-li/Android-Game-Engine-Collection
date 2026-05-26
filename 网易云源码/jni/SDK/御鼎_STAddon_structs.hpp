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

// ScriptStruct STAddon.AddonNode_ActionAttributeLowLevel
// 0x00D0 (0x0118 - 0x0048)
struct FAddonNode_ActionAttributeLowLevel : public FAddonNode_Action
{
	struct FAttrModifyItem                             AttrItem;                                                 // 0x0048(0x00D0) (Edit, BlueprintVisible, BlueprintReadOnly)
};

// ScriptStruct STAddon.AddonNode_ActionAttribute
// 0x0048 (0x0090 - 0x0048)
struct FAddonNode_ActionAttribute : public FAddonNode_Action
{
	struct FAttrModifyItemSimple                       AttrItem;                                                 // 0x0048(0x0038) (Edit, BlueprintVisible, BlueprintReadOnly)
	struct FString                                     AttrItemName;                                             // 0x0080(0x0010) (Edit, BlueprintVisible, BlueprintReadOnly, ZeroConstructor)
};

// ScriptStruct STAddon.AddonNode_ActionDesigner
// 0x0010 (0x0058 - 0x0048)
struct FAddonNode_ActionDesigner : public FAddonNode_Action
{
	struct FString                                     WhatYouWant;                                              // 0x0048(0x0010) (Edit, ZeroConstructor)
};

// ScriptStruct STAddon.AddonNode_EventAdded
// 0x0008 (0x0078 - 0x0070)
struct FAddonNode_EventAdded : public FAddonNode_Event
{
	unsigned char                                      UnknownData00[0x8];                                       // 0x0070(0x0008) MISSED OFFSET
};

// ScriptStruct STAddon.AddonNode_EventDesigner
// 0x0010 (0x0080 - 0x0070)
struct FAddonNode_EventDesigner : public FAddonNode_Event
{
	struct FString                                     WhatYouWant;                                              // 0x0070(0x0010) (Edit, ZeroConstructor)
};

// ScriptStruct STAddon.AddonNode_EventBeKilled
// 0x0000 (0x0070 - 0x0070)
struct FAddonNode_EventBeKilled : public FAddonNode_Event
{

};

// ScriptStruct STAddon.AddonNode_EventInstigateKill
// 0x0000 (0x0070 - 0x0070)
struct FAddonNode_EventInstigateKill : public FAddonNode_Event
{

};

// ScriptStruct STAddon.AddonNode_EventRemoved
// 0x0008 (0x0078 - 0x0070)
struct FAddonNode_EventRemoved : public FAddonNode_Event
{
	unsigned char                                      UnknownData00[0x8];                                       // 0x0070(0x0008) MISSED OFFSET
};

// ScriptStruct STAddon.AddonNode_EventRespawn
// 0x0008 (0x0078 - 0x0070)
struct FAddonNode_EventRespawn : public FAddonNode_Event
{
	unsigned char                                      UnknownData00[0x8];                                       // 0x0070(0x0008) MISSED OFFSET
};

// ScriptStruct STAddon.AddonNode_EventTick
// 0x0058 (0x00C8 - 0x0070)
struct FAddonNode_EventTick : public FAddonNode_Event
{
	struct FTickFunction                               TickFunction;                                             // 0x0070(0x0058) (Edit)
};

// ScriptStruct STAddon.AddonNode_EventWeaponChanged
// 0x0000 (0x0070 - 0x0070)
struct FAddonNode_EventWeaponChanged : public FAddonNode_Event
{

};

// ScriptStruct STAddon.AddonNode_SourcePlayer
// 0x0000 (0x0048 - 0x0048)
struct FAddonNode_SourcePlayer : public FAddonNode_Source
{

};

// ScriptStruct STAddon.AddonNode_SourceWeapon
// 0x0000 (0x0048 - 0x0048)
struct FAddonNode_SourceWeapon : public FAddonNode_Source
{

};

}

