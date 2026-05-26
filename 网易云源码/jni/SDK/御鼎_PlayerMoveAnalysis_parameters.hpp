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

// Function PlayerMoveAnalysis.PlayerMoveAnalysisComponent.SendUnReliableMessageToServer
struct UPlayerMoveAnalysisComponent_SendUnReliableMessageToServer_Params
{
	int                                                MessageType;                                              // (Parm, ZeroConstructor, IsPlainOldData)
	uint32_t                                           TransactionHandle;                                        // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                SessionId;                                                // (Parm, ZeroConstructor, IsPlainOldData)
	TArray<unsigned char>                              Data;                                                     // (ConstParm, Parm, ZeroConstructor, ReferenceParm)
};

// Function PlayerMoveAnalysis.PlayerMoveAnalysisComponent.SendUnReliableMessageToClient
struct UPlayerMoveAnalysisComponent_SendUnReliableMessageToClient_Params
{
	int                                                MessageType;                                              // (Parm, ZeroConstructor, IsPlainOldData)
	uint32_t                                           TransactionHandle;                                        // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                SessionId;                                                // (Parm, ZeroConstructor, IsPlainOldData)
	TArray<unsigned char>                              Data;                                                     // (ConstParm, Parm, ZeroConstructor, ReferenceParm)
};

// Function PlayerMoveAnalysis.PlayerMoveAnalysisComponent.SendStartNewTransactionWithReplayIdRequest
struct UPlayerMoveAnalysisComponent_SendStartNewTransactionWithReplayIdRequest_Params
{
	struct FMoveAnalysisPlayerPawnInfo                 Initiator;                                                // (ConstParm, Parm, ReferenceParm)
	struct FMoveAnalysisPlayerPawnInfo                 Observer;                                                 // (ConstParm, Parm, ReferenceParm)
	uint32_t                                           ReplayId;                                                 // (ConstParm, Parm, ZeroConstructor, IsPlainOldData)
	struct FString                                     ReplayDesc;                                               // (Parm, ZeroConstructor)
};

// Function PlayerMoveAnalysis.PlayerMoveAnalysisComponent.SendStartNewTransactionWithRecordRequest
struct UPlayerMoveAnalysisComponent_SendStartNewTransactionWithRecordRequest_Params
{
	struct FMoveAnalysisPlayerPawnInfo                 Initiator;                                                // (ConstParm, Parm, ReferenceParm)
	struct FMoveAnalysisPlayerPawnInfo                 Observer;                                                 // (ConstParm, Parm, ReferenceParm)
	struct FString                                     ReplayDesc;                                               // (Parm, ZeroConstructor)
};

// Function PlayerMoveAnalysis.PlayerMoveAnalysisComponent.SendReliableMessageToServer
struct UPlayerMoveAnalysisComponent_SendReliableMessageToServer_Params
{
	int                                                MessageType;                                              // (Parm, ZeroConstructor, IsPlainOldData)
	uint32_t                                           TransactionHandle;                                        // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                SessionId;                                                // (Parm, ZeroConstructor, IsPlainOldData)
	TArray<unsigned char>                              Data;                                                     // (ConstParm, Parm, ZeroConstructor, ReferenceParm)
};

// Function PlayerMoveAnalysis.PlayerMoveAnalysisComponent.SendReliableMessageToClient
struct UPlayerMoveAnalysisComponent_SendReliableMessageToClient_Params
{
	int                                                MessageType;                                              // (Parm, ZeroConstructor, IsPlainOldData)
	uint32_t                                           TransactionHandle;                                        // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                SessionId;                                                // (Parm, ZeroConstructor, IsPlainOldData)
	TArray<unsigned char>                              Data;                                                     // (ConstParm, Parm, ZeroConstructor, ReferenceParm)
};

}

