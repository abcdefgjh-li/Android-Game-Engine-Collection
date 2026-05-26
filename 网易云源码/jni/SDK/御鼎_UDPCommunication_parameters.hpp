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

// Function UDPCommunication.UDPMessageReceiver.InitializeReceiver
struct AUDPMessageReceiver_InitializeReceiver_Params
{
	struct FString                                     RemoteAddressIP;                                          // (Parm, ZeroConstructor)
	int                                                RemoteAddressPort;                                        // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function UDPCommunication.UDPMessageSender.UDPSendMessages
struct AUDPMessageSender_UDPSendMessages_Params
{
	struct FUDPMessageData                             Data;                                                     // (Parm, OutParm)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function UDPCommunication.UDPMessageSender.InitializeSender
struct AUDPMessageSender_InitializeSender_Params
{
	int                                                SocketID;                                                 // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                UGCMessageRPort;                                          // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                UGCMessageVPort;                                          // (Parm, ZeroConstructor, IsPlainOldData)
	struct FString                                     ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm)
};

// Function UDPCommunication.UDPMessageSender.AddMessage
struct AUDPMessageSender_AddMessage_Params
{
	struct FString                                     InMessage;                                                // (Parm, OutParm, ZeroConstructor)
};

}

