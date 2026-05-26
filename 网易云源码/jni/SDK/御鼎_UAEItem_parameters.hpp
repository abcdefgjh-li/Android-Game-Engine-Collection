#pragma once
// 加密频道: https://t.me/A_Protect
// 破解频道: https://t.me/abcdefgjh666
// 加密QQ群: 1101741141
// 开源人: abcdefgjh


// 和平精英 SDK Creator: - @YuDing91
// Telegram Channel: - @YuDing78
// 生成时间 2026-01-28 16:26:16
 
#include "../SDK.hpp"

namespace SDK
{
//---------------------------------------------------------------------------
//Parameters
//---------------------------------------------------------------------------

// Function UAEItem.UAECreateItemPropertyTemplate.PostCopyAllPropertyToTarget
struct UUAECreateItemPropertyTemplate_PostCopyAllPropertyToTarget_Params
{
	class UObject*                                     Target;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function UAEItem.UAECreateItemPropertyTemplate.CopyPropertyToTarget
struct UUAECreateItemPropertyTemplate_CopyPropertyToTarget_Params
{
	class UObject*                                     Target;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
	struct FName                                       SourcePropertyName;                                       // (Parm, ZeroConstructor, IsPlainOldData)
	struct FName                                       TargetPropertyName;                                       // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function UAEItem.UAECreateItemPropertyTemplate.CopyPropertyFromTarget
struct UUAECreateItemPropertyTemplate_CopyPropertyFromTarget_Params
{
	class UObject*                                     Target;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
	struct FName                                       SourcePropertyName;                                       // (Parm, ZeroConstructor, IsPlainOldData)
	struct FName                                       TargetPropertyName;                                       // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function UAEItem.AEItemDataGlobalManager.FetchUGCItemDataByItemID
struct UAEItemDataGlobalManager_FetchUGCItemDataByItemID_Params
{
	struct FName                                       ItemID;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
	struct FUGCItemData                                OutUGCItemData;                                           // (Parm, OutParm)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function UAEItem.AEItemDataGlobalManager.FetchUGCItemData
struct UAEItemDataGlobalManager_FetchUGCItemData_Params
{
	struct FString                                     ItemPath;                                                 // (Parm, ZeroConstructor)
	struct FUGCItemData                                OutUGCItemData;                                           // (Parm, OutParm)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

}

