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

// Class ClientNet.GCloudNet
// 0x0340 (0x0368 - 0x0028)
class UGCloudNet : public UObject
{
public:
	unsigned char                                      UnknownData00[0x1E0];                                     // 0x0028(0x01E0) MISSED OFFSET
	class UGCloudSDK*                                  _GCloudSDKInst;                                           // 0x0208(0x0008) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData01[0x158];                                     // 0x0210(0x0158) MISSED OFFSET

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class ClientNet.GCloudNet");
		return pStaticClass;
	}


	void OnWebviewNotify(const struct FWebviewInfoWrapper& webviewinfo);
	void OnShareNotify(int Result, int Platform);
	void OnReceiveDataNotify(int Result, TArray<unsigned char> Msg);
	void OnQuickLoginNotify(const struct FWakeupInfoWrapper& wakeupinfo);
	void OnQueryMyInfoNotify();
	void OnQRCodeGenQRImg(int Tag, int Ret, const struct FString& ImgPath);
	void OnNearByPersonInfoNotify(TArray<struct FNearByPersonInfo> Info);
	void OnLaunchInfo(const struct FString& roomInfo);
	void OnJSCallback(const struct FString& Info);
	void OnGroupNotify(const struct FGroupInfoWrapper& groupInfo);
	void OnGetHttpDnsCallback(bool isSuccess, const struct FString& strHostName, const struct FString& strIP);
	void OnGCloudStateChangeNotify(int State, int param1, int param2, int Param3);
	void OnGCloudGetLocationInfoNotify(const struct FLocationInfoWrapper& locationInfo);
	void OnGCloudDisconnectedNotify(int Result);
	void OnGCloudConnectedNotify(int IsConnected, int nResult);
	struct FString OnCrashMessageNotify();
	void OnAccountLoginNotify(int Result, const struct FString& OpenID, int Channel);
	void OnAccountLoginInfoNotify(int Result, const struct FGCloudLoginAccountInfo& Info);
	void OnAccountInitializeNotify(int Result);
	void OnAccessTokenRefreshedNotify(int Result);
};


// Class ClientNet.GCloudSDK
// 0x0108 (0x0130 - 0x0028)
class UGCloudSDK : public UObject
{
public:
	unsigned char                                      UnknownData00[0xF0];                                      // 0x0028(0x00F0) MISSED OFFSET
	bool                                               OpenBuglyLogReport;                                       // 0x0118(0x0001) (ZeroConstructor, Config, IsPlainOldData)
	bool                                               OpenBuglyLogReportDevelopment;                            // 0x0119(0x0001) (ZeroConstructor, Config, IsPlainOldData)
	bool                                               OpenNoAuthMode;                                           // 0x011A(0x0001) (ZeroConstructor, Config, IsPlainOldData)
	bool                                               CrashReportLogEnable;                                     // 0x011B(0x0001) (ZeroConstructor, Config, IsPlainOldData)
	int                                                CrashReportLogSize;                                       // 0x011C(0x0004) (ZeroConstructor, Config, IsPlainOldData)
	int                                                CrashReportLogSizeDevelopment;                            // 0x0120(0x0004) (ZeroConstructor, Config, IsPlainOldData)
	int                                                CrashReportBeginLogSize;                                  // 0x0124(0x0004) (ZeroConstructor, Config, IsPlainOldData)
	int                                                CrashReportBeginLogSizeDevelopment;                       // 0x0128(0x0004) (ZeroConstructor, Config, IsPlainOldData)
	unsigned char                                      UnknownData01[0x4];                                       // 0x012C(0x0004) MISSED OFFSET

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class ClientNet.GCloudSDK");
		return pStaticClass;
	}

};


// Class ClientNet.GCloudSDKDelegates
// 0x0130 (0x0158 - 0x0028)
class UGCloudSDKDelegates : public UObject
{
public:
	struct FScriptMulticastDelegate                    ConnectNotifyDelegate;                                    // 0x0028(0x0010) (ZeroConstructor, InstancedReference, BlueprintAssignable)
	struct FScriptMulticastDelegate                    ConnectStateChangedNotifyDelegate;                        // 0x0038(0x0010) (ZeroConstructor, InstancedReference, BlueprintAssignable)
	struct FScriptMulticastDelegate                    DisconnectNotifyDelegate;                                 // 0x0048(0x0010) (ZeroConstructor, InstancedReference, BlueprintAssignable)
	struct FScriptMulticastDelegate                    ReceiveDataNotifyDelegate;                                // 0x0058(0x0010) (ZeroConstructor, InstancedReference, BlueprintAssignable)
	struct FScriptMulticastDelegate                    AccountInitializeNotifyDelegate;                          // 0x0068(0x0010) (ZeroConstructor, InstancedReference, BlueprintAssignable)
	struct FScriptMulticastDelegate                    AccountLoginNotifyDelegate;                               // 0x0078(0x0010) (ZeroConstructor, InstancedReference, BlueprintAssignable)
	struct FScriptMulticastDelegate                    AccountLoginInfoNotifyDelegate;                           // 0x0088(0x0010) (ZeroConstructor, InstancedReference, BlueprintAssignable)
	struct FScriptMulticastDelegate                    AccessTokenRefreshedNotifyDelegate;                       // 0x0098(0x0010) (ZeroConstructor, InstancedReference, BlueprintAssignable)
	struct FScriptMulticastDelegate                    LocationInfoDelegate;                                     // 0x00A8(0x0010) (ZeroConstructor, InstancedReference, BlueprintAssignable)
	struct FScriptMulticastDelegate                    NearByPersonInfoDelegate;                                 // 0x00B8(0x0010) (ZeroConstructor, InstancedReference, BlueprintAssignable)
	struct FScriptMulticastDelegate                    QueryMyInfoDelegate;                                      // 0x00C8(0x0010) (ZeroConstructor, InstancedReference, BlueprintAssignable)
	struct FScriptMulticastDelegate                    ShareNotifyDelegate;                                      // 0x00D8(0x0010) (ZeroConstructor, InstancedReference, BlueprintAssignable)
	struct FScriptMulticastDelegate                    GroupNotifyDelegate;                                      // 0x00E8(0x0010) (ZeroConstructor, InstancedReference, BlueprintAssignable)
	struct FScriptMulticastDelegate                    QuickLoginNotifyDelegate;                                 // 0x00F8(0x0010) (ZeroConstructor, InstancedReference, BlueprintAssignable)
	struct FScriptMulticastDelegate                    QRCodeGenQRImgDelegate;                                   // 0x0108(0x0010) (ZeroConstructor, InstancedReference, BlueprintAssignable)
	struct FScriptMulticastDelegate                    QRCodeLaunchDelegate;                                     // 0x0118(0x0010) (ZeroConstructor, InstancedReference, BlueprintAssignable)
	struct FScriptMulticastDelegate                    WebviewNotifyDelegate;                                    // 0x0128(0x0010) (ZeroConstructor, InstancedReference, BlueprintAssignable)
	struct FScriptMulticastDelegate                    JSCallbackDelegate;                                       // 0x0138(0x0010) (ZeroConstructor, InstancedReference, BlueprintAssignable)
	unsigned char                                      UnknownData00[0x10];                                      // 0x0148(0x0010) MISSED OFFSET

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class ClientNet.GCloudSDKDelegates");
		return pStaticClass;
	}

};


// Class ClientNet.SimpleClientNet
// 0x00E0 (0x0108 - 0x0028)
class USimpleClientNet : public UObject
{
public:
	unsigned char                                      UnknownData00[0xE0];                                      // 0x0028(0x00E0) MISSED OFFSET

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class ClientNet.SimpleClientNet");
		return pStaticClass;
	}

};


// Class ClientNet.OBAgentClientNet
// 0x0030 (0x0138 - 0x0108)
class UOBAgentClientNet : public USimpleClientNet
{
public:
	unsigned char                                      UnknownData00[0x30];                                      // 0x0108(0x0030) MISSED OFFSET

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class ClientNet.OBAgentClientNet");
		return pStaticClass;
	}


	void OnGameStartCountDown(float InLeftTime);
	void OnGameModeStateChange(const struct FName& InGameModeState);
	void OnBattleBeginPlay();
	void ChangeIP(const struct FString& IP, int Port);
};


}

