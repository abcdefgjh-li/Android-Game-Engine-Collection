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

// Class UDPCommunication.UDPMessageReceiver
// 0x0050 (0x0620 - 0x05D0)
class AUDPMessageReceiver : public AActor
{
public:
	unsigned char                                      UnknownData00[0x18];                                      // 0x05D0(0x0018) MISSED OFFSET
	struct FString                                     DefaultIP;                                                // 0x05E8(0x0010) (Edit, ZeroConstructor, DisableEditOnInstance)
	int                                                DefaultPort;                                              // 0x05F8(0x0004) (Edit, ZeroConstructor, DisableEditOnInstance, IsPlainOldData)
	int                                                DefaultServerPort;                                        // 0x05FC(0x0004) (Edit, ZeroConstructor, DisableEditOnInstance, IsPlainOldData)
	struct FString                                     DefaultSocketName;                                        // 0x0600(0x0010) (Edit, ZeroConstructor, DisableEditOnInstance)
	int                                                DefaultBufferSize;                                        // 0x0610(0x0004) (Edit, ZeroConstructor, DisableEditOnInstance, IsPlainOldData)
	int                                                CurrentPort;                                              // 0x0614(0x0004) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData01[0x8];                                       // 0x0618(0x0008) MISSED OFFSET

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class UDPCommunication.UDPMessageReceiver");
		return pStaticClass;
	}


	bool InitializeReceiver(const struct FString& RemoteAddressIP, int RemoteAddressPort);
};


// Class UDPCommunication.UDPMessageSender
// 0x00D0 (0x06A0 - 0x05D0)
class AUDPMessageSender : public AActor
{
public:
	unsigned char                                      UnknownData00[0x8];                                       // 0x05D0(0x0008) MISSED OFFSET
	int                                                DefaultPort;                                              // 0x05D8(0x0004) (Edit, ZeroConstructor, DisableEditOnInstance, IsPlainOldData)
	int                                                DefaultServerPort;                                        // 0x05DC(0x0004) (Edit, ZeroConstructor, DisableEditOnInstance, IsPlainOldData)
	struct FString                                     DefaultSocketName;                                        // 0x05E0(0x0010) (Edit, ZeroConstructor, DisableEditOnInstance)
	int                                                DefaultBufferSize;                                        // 0x05F0(0x0004) (Edit, ZeroConstructor, DisableEditOnInstance, IsPlainOldData)
	int                                                MaxMessagesNumPerSend;                                    // 0x05F4(0x0004) (Edit, ZeroConstructor, DisableEditOnInstance, IsPlainOldData)
	int                                                MaxMessagesCacheSize;                                     // 0x05F8(0x0004) (Edit, ZeroConstructor, DisableEditOnInstance, IsPlainOldData)
	unsigned char                                      UnknownData01[0xA4];                                      // 0x05FC(0x00A4) MISSED OFFSET

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class UDPCommunication.UDPMessageSender");
		return pStaticClass;
	}


	bool UDPSendMessages(struct FUDPMessageData* Data);
	struct FString InitializeSender(int SocketID, int UGCMessageRPort, int UGCMessageVPort);
	void AddMessage(struct FString* InMessage);
};


}

