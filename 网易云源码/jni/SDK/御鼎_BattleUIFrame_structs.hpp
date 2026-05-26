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

// Enum BattleUIFrame.EBUIProperty
enum class EBUIProperty : uint8_t
{
	UIP_None                       = 0,
	UIP_DestroyOnHide              = 1,
	UIP_AsyncCreation              = 2,
	UIP_GCOnDestroy                = 3,
	UIP_LuaFullGCOnDestroy         = 4,
	UIP_Default                    = 5,
	UIP_MAX                        = 6
};


// Enum BattleUIFrame.EBUIStatusFlag
enum class EBUIStatusFlag : uint8_t
{
	UIF_None                       = 0,
	UIF_AsyncLoading               = 1,
	UIF_Deferred                   = 2,
	UIF_Preloading                 = 3,
	UIF_PendingShow                = 4,
	UIF_MAX                        = 5
};



//---------------------------------------------------------------------------
//Script Structs
//---------------------------------------------------------------------------

// ScriptStruct BattleUIFrame.BUIMeta
// 0x00D8
struct FBUIMeta
{
	struct FName                                       UIName;                                                   // 0x0000(0x0008) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0xA0];                                      // 0x0008(0x00A0) MISSED OFFSET
	class UUAEUserWidget*                              UI;                                                       // 0x00A8(0x0008) (ExportObject, ZeroConstructor, InstancedReference, IsPlainOldData)
	struct FScriptMulticastDelegate                    OnUIShownDelegate;                                        // 0x00B0(0x0010) (ZeroConstructor, InstancedReference)
	unsigned char                                      UnknownData01[0x18];                                      // 0x00C0(0x0018) MISSED OFFSET
};

// ScriptStruct BattleUIFrame.BackwardUIMeta
// 0x0020
struct FBackwardUIMeta
{
	unsigned char                                      UnknownData00[0x20];                                      // 0x0000(0x0020) MISSED OFFSET
};

// ScriptStruct BattleUIFrame.UISlotData
// 0x0020
struct FUISlotData
{
	struct FString                                     SlotName;                                                 // 0x0000(0x0010) (ZeroConstructor)
	struct FString                                     BPPath;                                                   // 0x0010(0x0010) (ZeroConstructor)
};

}

