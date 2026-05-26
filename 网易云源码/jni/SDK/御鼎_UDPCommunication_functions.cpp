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
//Functions
//---------------------------------------------------------------------------

// Function UDPCommunication.UDPMessageReceiver.InitializeReceiver
// (Final, Native, Public, BlueprintCallable)
// Parameters:
// struct FString                 RemoteAddressIP                (Parm, ZeroConstructor)
// int                            RemoteAddressPort              (Parm, ZeroConstructor, IsPlainOldData)
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool AUDPMessageReceiver::InitializeReceiver(const struct FString& RemoteAddressIP, int RemoteAddressPort)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function UDPCommunication.UDPMessageReceiver.InitializeReceiver");

	AUDPMessageReceiver_InitializeReceiver_Params params;
	params.RemoteAddressIP = RemoteAddressIP;
	params.RemoteAddressPort = RemoteAddressPort;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function UDPCommunication.UDPMessageSender.UDPSendMessages
// (Final, Native, Public, HasOutParms, BlueprintCallable)
// Parameters:
// struct FUDPMessageData         Data                           (Parm, OutParm)
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool AUDPMessageSender::UDPSendMessages(struct FUDPMessageData* Data)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function UDPCommunication.UDPMessageSender.UDPSendMessages");

	AUDPMessageSender_UDPSendMessages_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	if (Data != nullptr)
		*Data = params.Data;

	return params.ReturnValue;
}


// Function UDPCommunication.UDPMessageSender.InitializeSender
// (Final, Native, Public, BlueprintCallable)
// Parameters:
// int                            SocketID                       (Parm, ZeroConstructor, IsPlainOldData)
// int                            UGCMessageRPort                (Parm, ZeroConstructor, IsPlainOldData)
// int                            UGCMessageVPort                (Parm, ZeroConstructor, IsPlainOldData)
// struct FString                 ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm)

struct FString AUDPMessageSender::InitializeSender(int SocketID, int UGCMessageRPort, int UGCMessageVPort)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function UDPCommunication.UDPMessageSender.InitializeSender");

	AUDPMessageSender_InitializeSender_Params params;
	params.SocketID = SocketID;
	params.UGCMessageRPort = UGCMessageRPort;
	params.UGCMessageVPort = UGCMessageVPort;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function UDPCommunication.UDPMessageSender.AddMessage
// (Final, Native, Public, HasOutParms)
// Parameters:
// struct FString                 InMessage                      (Parm, OutParm, ZeroConstructor)

void AUDPMessageSender::AddMessage(struct FString* InMessage)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function UDPCommunication.UDPMessageSender.AddMessage");

	AUDPMessageSender_AddMessage_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	if (InMessage != nullptr)
		*InMessage = params.InMessage;
}


}

