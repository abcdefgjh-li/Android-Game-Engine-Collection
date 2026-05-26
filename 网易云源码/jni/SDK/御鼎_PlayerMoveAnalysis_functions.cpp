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

// Function PlayerMoveAnalysis.PlayerMoveAnalysisComponent.SendUnReliableMessageToServer
// (Net, Native, Event, Public, NetServer, NetValidate)
// Parameters:
// int                            MessageType                    (Parm, ZeroConstructor, IsPlainOldData)
// uint32_t                       TransactionHandle              (Parm, ZeroConstructor, IsPlainOldData)
// int                            SessionId                      (Parm, ZeroConstructor, IsPlainOldData)
// TArray<unsigned char>          Data                           (ConstParm, Parm, ZeroConstructor, ReferenceParm)

void UPlayerMoveAnalysisComponent::SendUnReliableMessageToServer(int MessageType, uint32_t TransactionHandle, int SessionId, TArray<unsigned char> Data)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function PlayerMoveAnalysis.PlayerMoveAnalysisComponent.SendUnReliableMessageToServer");

	UPlayerMoveAnalysisComponent_SendUnReliableMessageToServer_Params params;
	params.MessageType = MessageType;
	params.TransactionHandle = TransactionHandle;
	params.SessionId = SessionId;
	params.Data = Data;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function PlayerMoveAnalysis.PlayerMoveAnalysisComponent.SendUnReliableMessageToClient
// (Net, Native, Event, Public, NetClient)
// Parameters:
// int                            MessageType                    (Parm, ZeroConstructor, IsPlainOldData)
// uint32_t                       TransactionHandle              (Parm, ZeroConstructor, IsPlainOldData)
// int                            SessionId                      (Parm, ZeroConstructor, IsPlainOldData)
// TArray<unsigned char>          Data                           (ConstParm, Parm, ZeroConstructor, ReferenceParm)

void UPlayerMoveAnalysisComponent::SendUnReliableMessageToClient(int MessageType, uint32_t TransactionHandle, int SessionId, TArray<unsigned char> Data)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function PlayerMoveAnalysis.PlayerMoveAnalysisComponent.SendUnReliableMessageToClient");

	UPlayerMoveAnalysisComponent_SendUnReliableMessageToClient_Params params;
	params.MessageType = MessageType;
	params.TransactionHandle = TransactionHandle;
	params.SessionId = SessionId;
	params.Data = Data;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function PlayerMoveAnalysis.PlayerMoveAnalysisComponent.SendStartNewTransactionWithReplayIdRequest
// (Net, NetReliable, Native, Event, Protected, NetServer, NetValidate)
// Parameters:
// struct FMoveAnalysisPlayerPawnInfo Initiator                      (ConstParm, Parm, ReferenceParm)
// struct FMoveAnalysisPlayerPawnInfo Observer                       (ConstParm, Parm, ReferenceParm)
// uint32_t                       ReplayId                       (ConstParm, Parm, ZeroConstructor, IsPlainOldData)
// struct FString                 ReplayDesc                     (Parm, ZeroConstructor)

void UPlayerMoveAnalysisComponent::SendStartNewTransactionWithReplayIdRequest(const struct FMoveAnalysisPlayerPawnInfo& Initiator, const struct FMoveAnalysisPlayerPawnInfo& Observer, uint32_t ReplayId, const struct FString& ReplayDesc)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function PlayerMoveAnalysis.PlayerMoveAnalysisComponent.SendStartNewTransactionWithReplayIdRequest");

	UPlayerMoveAnalysisComponent_SendStartNewTransactionWithReplayIdRequest_Params params;
	params.Initiator = Initiator;
	params.Observer = Observer;
	params.ReplayId = ReplayId;
	params.ReplayDesc = ReplayDesc;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function PlayerMoveAnalysis.PlayerMoveAnalysisComponent.SendStartNewTransactionWithRecordRequest
// (Net, NetReliable, Native, Event, Protected, NetServer, NetValidate)
// Parameters:
// struct FMoveAnalysisPlayerPawnInfo Initiator                      (ConstParm, Parm, ReferenceParm)
// struct FMoveAnalysisPlayerPawnInfo Observer                       (ConstParm, Parm, ReferenceParm)
// struct FString                 ReplayDesc                     (Parm, ZeroConstructor)

void UPlayerMoveAnalysisComponent::SendStartNewTransactionWithRecordRequest(const struct FMoveAnalysisPlayerPawnInfo& Initiator, const struct FMoveAnalysisPlayerPawnInfo& Observer, const struct FString& ReplayDesc)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function PlayerMoveAnalysis.PlayerMoveAnalysisComponent.SendStartNewTransactionWithRecordRequest");

	UPlayerMoveAnalysisComponent_SendStartNewTransactionWithRecordRequest_Params params;
	params.Initiator = Initiator;
	params.Observer = Observer;
	params.ReplayDesc = ReplayDesc;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function PlayerMoveAnalysis.PlayerMoveAnalysisComponent.SendReliableMessageToServer
// (Net, NetReliable, Native, Event, Public, NetServer, NetValidate)
// Parameters:
// int                            MessageType                    (Parm, ZeroConstructor, IsPlainOldData)
// uint32_t                       TransactionHandle              (Parm, ZeroConstructor, IsPlainOldData)
// int                            SessionId                      (Parm, ZeroConstructor, IsPlainOldData)
// TArray<unsigned char>          Data                           (ConstParm, Parm, ZeroConstructor, ReferenceParm)

void UPlayerMoveAnalysisComponent::SendReliableMessageToServer(int MessageType, uint32_t TransactionHandle, int SessionId, TArray<unsigned char> Data)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function PlayerMoveAnalysis.PlayerMoveAnalysisComponent.SendReliableMessageToServer");

	UPlayerMoveAnalysisComponent_SendReliableMessageToServer_Params params;
	params.MessageType = MessageType;
	params.TransactionHandle = TransactionHandle;
	params.SessionId = SessionId;
	params.Data = Data;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function PlayerMoveAnalysis.PlayerMoveAnalysisComponent.SendReliableMessageToClient
// (Net, NetReliable, Native, Event, Public, NetClient)
// Parameters:
// int                            MessageType                    (Parm, ZeroConstructor, IsPlainOldData)
// uint32_t                       TransactionHandle              (Parm, ZeroConstructor, IsPlainOldData)
// int                            SessionId                      (Parm, ZeroConstructor, IsPlainOldData)
// TArray<unsigned char>          Data                           (ConstParm, Parm, ZeroConstructor, ReferenceParm)

void UPlayerMoveAnalysisComponent::SendReliableMessageToClient(int MessageType, uint32_t TransactionHandle, int SessionId, TArray<unsigned char> Data)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function PlayerMoveAnalysis.PlayerMoveAnalysisComponent.SendReliableMessageToClient");

	UPlayerMoveAnalysisComponent_SendReliableMessageToClient_Params params;
	params.MessageType = MessageType;
	params.TransactionHandle = TransactionHandle;
	params.SessionId = SessionId;
	params.Data = Data;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


}

