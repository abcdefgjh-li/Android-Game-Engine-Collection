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

// Function AutoRepeatTask.AutoRepeatCollectPSOTask.OnTeleportToSetClientLocationOrRotationEnd
struct UAutoRepeatCollectPSOTask_OnTeleportToSetClientLocationOrRotationEnd_Params
{
	struct FVector                                     Location;                                                 // (Parm, IsPlainOldData)
	struct FRotator                                    Rotation;                                                 // (Parm, IsPlainOldData)
	bool                                               bSetLoc;                                                  // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               bSetRot;                                                  // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function AutoRepeatTask.AutoRepeatCollectPSOTask.OnPlayerExitParachute
struct UAutoRepeatCollectPSOTask_OnPlayerExitParachute_Params
{
};

// Function AutoRepeatTask.AutoRepeatCollectPSOTask.OnPlayerEnterJumping
struct UAutoRepeatCollectPSOTask_OnPlayerEnterJumping_Params
{
};

// Function AutoRepeatTask.AutoRepeatCollectPSOTask.OnBattleResult
struct UAutoRepeatCollectPSOTask_OnBattleResult_Params
{
	struct FBattleResultData                           Data;                                                     // (Parm, OutParm)
};

// Function AutoRepeatTask.AutoRepeatCollectPSOTask.OnBattleBeginPlay
struct UAutoRepeatCollectPSOTask_OnBattleBeginPlay_Params
{
};

// Function AutoRepeatTask.AutoRepeatCollectPSOTask.GotoParachute
struct UAutoRepeatCollectPSOTask_GotoParachute_Params
{
};

// Function AutoRepeatTask.AutoRepeatCollectPSOTask.ForceLand
struct UAutoRepeatCollectPSOTask_ForceLand_Params
{
};

}

