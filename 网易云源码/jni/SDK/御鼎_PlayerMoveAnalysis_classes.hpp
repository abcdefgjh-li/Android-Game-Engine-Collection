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
//Classes
//---------------------------------------------------------------------------

// Class PlayerMoveAnalysis.PlayerMoveAnalysisComponent
// 0x0050 (0x0178 - 0x0128)
class UPlayerMoveAnalysisComponent : public UActorComponent
{
public:
	unsigned char                                      UnknownData00[0x50];                                      // 0x0128(0x0050) MISSED OFFSET

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class PlayerMoveAnalysis.PlayerMoveAnalysisComponent");
		return pStaticClass;
	}


	void SendUnReliableMessageToServer(int MessageType, uint32_t TransactionHandle, int SessionId, TArray<unsigned char> Data);
	void SendUnReliableMessageToClient(int MessageType, uint32_t TransactionHandle, int SessionId, TArray<unsigned char> Data);
	void SendStartNewTransactionWithReplayIdRequest(const struct FMoveAnalysisPlayerPawnInfo& Initiator, const struct FMoveAnalysisPlayerPawnInfo& Observer, uint32_t ReplayId, const struct FString& ReplayDesc);
	void SendStartNewTransactionWithRecordRequest(const struct FMoveAnalysisPlayerPawnInfo& Initiator, const struct FMoveAnalysisPlayerPawnInfo& Observer, const struct FString& ReplayDesc);
	void SendReliableMessageToServer(int MessageType, uint32_t TransactionHandle, int SessionId, TArray<unsigned char> Data);
	void SendReliableMessageToClient(int MessageType, uint32_t TransactionHandle, int SessionId, TArray<unsigned char> Data);
};


}

