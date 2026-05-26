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

// Enum FPPBaseNode.EActionNodeState
enum class EActionNodeState : uint8_t
{
	EActionNodeState__NodeEnter    = 0,
	EActionNodeState__NodeTick     = 1,
	EActionNodeState__NodeLeave    = 2,
	EActionNodeState__EActionNodeState_MAX = 3
};


// Enum FPPBaseNode.EConditionNodeResult
enum class EConditionNodeResult : uint8_t
{
	EConditionNodeResult__Success  = 0,
	EConditionNodeResult__Fail_Temporary = 1,
	EConditionNodeResult__Fail_FadeOut = 2,
	EConditionNodeResult__Fail_All = 3,
	EConditionNodeResult__EConditionNodeResult_MAX = 4
};



//---------------------------------------------------------------------------
//Script Structs
//---------------------------------------------------------------------------

// ScriptStruct FPPBaseNode.SightNodeContainerContent
// 0x0048
struct FSightNodeContainerContent
{
	bool                                               bNeedDefault;                                             // 0x0000(0x0001) (Edit, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x3];                                       // 0x0001(0x0003) MISSED OFFSET
	int                                                SightContainerID;                                         // 0x0004(0x0004) (Edit, ZeroConstructor, IsPlainOldData)
	struct FString                                     Describe;                                                 // 0x0008(0x0010) (Edit, ZeroConstructor)
	class UClass*                                      NodeContainer;                                            // 0x0018(0x0008) (Edit, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData01[0x28];                                      // 0x0020(0x0028) UNKNOWN PROPERTY: SoftClassProperty FPPBaseNode.SightNodeContainerContent.SoftNodeContainer
};

// ScriptStruct FPPBaseNode.SightNodeCollect
// 0x0060
struct FSightNodeCollect
{
	unsigned char                                      UnknownData00[0x8];                                       // 0x0000(0x0008) MISSED OFFSET
	TMap<int64_t, class USightExecutionNode*>          CollectNodeMap;                                           // 0x0008(0x0050) (ZeroConstructor)
	class USightScopeMgr*                              ScopeMgr;                                                 // 0x0058(0x0008) (BlueprintVisible, ExportObject, ZeroConstructor, InstancedReference, IsPlainOldData)
};

}

