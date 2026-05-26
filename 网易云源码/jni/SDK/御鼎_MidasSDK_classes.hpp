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

// Class MidasSDK.GCloudBaseMidasInterface
// 0x0098 (0x00C0 - 0x0028)
class UGCloudBaseMidasInterface : public UObject
{
public:
	unsigned char                                      UnknownData00[0x8];                                       // 0x0028(0x0008) MISSED OFFSET
	struct FString                                     offerId;                                                  // 0x0030(0x0010) (ZeroConstructor)
	struct FString                                     OpenID;                                                   // 0x0040(0x0010) (ZeroConstructor)
	struct FString                                     OpenKey;                                                  // 0x0050(0x0010) (ZeroConstructor)
	struct FString                                     SessionId;                                                // 0x0060(0x0010) (ZeroConstructor)
	struct FString                                     sessionType;                                              // 0x0070(0x0010) (ZeroConstructor)
	struct FString                                     Pf;                                                       // 0x0080(0x0010) (ZeroConstructor)
	struct FString                                     PfKey;                                                    // 0x0090(0x0010) (ZeroConstructor)
	struct FString                                     Environment;                                              // 0x00A0(0x0010) (ZeroConstructor)
	struct FString                                     PayZoneId;                                                // 0x00B0(0x0010) (ZeroConstructor)

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class MidasSDK.GCloudBaseMidasInterface");
		return pStaticClass;
	}


	void UpdatePF(const struct FString& _pf, const struct FString& _pfKey);
	void UnRegisterPay();
	void SetMidasCallbackInterface(const TScriptInterface<class UGCloudMidasCallbackInterface>& midasCallbackInterface);
	void RegisterPay(const struct FString& _offerId, const struct FString& _openid, const struct FString& _openKey, const struct FString& _sessionId, const struct FString& _sessionType, const struct FString& _pf, const struct FString& _pfKey, const struct FString& _environment, const struct FString& _zoneId, const struct FString& useGetTransactionInfoSwitch);
	void RefreshPay(const struct FString& OpenID, const struct FString& OpenKey);
	void Pay(const struct FString& ZoneID, int payItem, const struct FString& ProductID, const struct FString& useGetTransactionInfoSwitch);
	void MonthPay(const struct FAPMonthPayInfo& Info);
	void LauchMpInfo(const struct FString& ZoneID);
	bool IsPayEnable();
	void GoodsPay(const struct FAPGoodsPayInfo& Info);
	bool CheckIfNeedRegisterPay(const struct FString& offerId, const struct FString& OpenID, const struct FString& OpenKey);
};


// Class MidasSDK.GCloudMidasCallbackInterface
// 0x0000 (0x0028 - 0x0028)
class UGCloudMidasCallbackInterface : public UInterface
{
public:

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class MidasSDK.GCloudMidasCallbackInterface");
		return pStaticClass;
	}


	void OnMidasPayNeedLogin_Other();
	void OnMidasPayNeedLogin();
	void OnMidasPayCallBack_Other(const struct FAPPayResponseInfo& Info);
	void OnMidasPayCallBack(const struct FAPPayResponseInfo& Info);
	void OnMidasLauchMpInfoCallBack_Other(int resultCode, const struct FString& resultString);
	void OnMidasLauchMpInfoCallBack(int resultCode, const struct FString& resultString);
	void OnMidasInitCallBack_Other(const struct FString& resultString);
	void OnMidasInitCallBack(const struct FString& resultString);
};


// Class MidasSDK.GCloudMidasInterface
// 0x0000 (0x0028 - 0x0028)
class UGCloudMidasInterface : public UInterface
{
public:

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class MidasSDK.GCloudMidasInterface");
		return pStaticClass;
	}


	void UpdatePF(const struct FString& _pf, const struct FString& _pfKey);
	void UnRegisterPay();
	void SetMidasCallbackInterface(const TScriptInterface<class UGCloudMidasCallbackInterface>& midasCallbackInterface);
	void RegisterPay(const struct FString& offerId, const struct FString& OpenID, const struct FString& OpenKey, const struct FString& SessionId, const struct FString& sessionType, const struct FString& Pf, const struct FString& PfKey, const struct FString& Environment, const struct FString& _zoneId, const struct FString& useGetTransactionInfoSwitch);
	void RefreshPay(const struct FString& OpenID, const struct FString& OpenKey);
	void Pay(const struct FString& ZoneID, int payItem, const struct FString& ProductID, const struct FString& useGetTransactionInfoSwitch);
	void MonthPay(const struct FAPMonthPayInfo& Info);
	void LauchMpInfo(const struct FString& ZoneID);
	bool IsPayEnable();
	void GoodsPay(const struct FAPGoodsPayInfo& Info);
	bool CheckIfNeedRegisterPay(const struct FString& offerId, const struct FString& OpenID, const struct FString& OpenKey);
};


// Class MidasSDK.GCloudMidasManager
// 0x0160 (0x0188 - 0x0028)
class UGCloudMidasManager : public UObject
{
public:
	unsigned char                                      UnknownData00[0x8];                                       // 0x0028(0x0008) MISSED OFFSET
	struct FScriptMulticastDelegate                    MidasInitCallbackDelegate;                                // 0x0030(0x0010) (ZeroConstructor, InstancedReference, BlueprintAssignable)
	struct FScriptMulticastDelegate                    PayNeedLoginDelegate;                                     // 0x0040(0x0010) (ZeroConstructor, InstancedReference, BlueprintAssignable)
	struct FScriptMulticastDelegate                    PayCallBackDelegate;                                      // 0x0050(0x0010) (ZeroConstructor, InstancedReference, BlueprintAssignable)
	struct FScriptMulticastDelegate                    LauchMpInfoCallbackDelegate;                              // 0x0060(0x0010) (ZeroConstructor, InstancedReference, BlueprintAssignable)
	TScriptInterface<class UGCloudMidasInterface>      midasInterface;                                           // 0x0070(0x0010) (ZeroConstructor, IsPlainOldData)
	class UUGCMidasInterface*                          midasInterface_other;                                     // 0x0080(0x0008) (ZeroConstructor, IsPlainOldData)
	struct FString                                     payEnvironment;                                           // 0x0088(0x0010) (ZeroConstructor)
	int                                                CurrentPayItem;                                           // 0x0098(0x0004) (ZeroConstructor, IsPlainOldData)
	bool                                               bIsFirstPresent;                                          // 0x009C(0x0001) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData01[0x3];                                       // 0x009D(0x0003) MISSED OFFSET
	TMap<int, int>                                     PresentLevel;                                             // 0x00A0(0x0050) (ZeroConstructor)
	bool                                               bLauchedMpInfo;                                           // 0x00F0(0x0001) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData02[0x7];                                       // 0x00F1(0x0007) MISSED OFFSET
	TMap<int, int>                                     PresentLevel_Other;                                       // 0x00F8(0x0050) (ZeroConstructor)
	struct FScriptMulticastDelegate                    MidasInitCallbackDelegate_Other;                          // 0x0148(0x0010) (ZeroConstructor, InstancedReference, BlueprintAssignable)
	struct FScriptMulticastDelegate                    PayNeedLoginDelegate_Other;                               // 0x0158(0x0010) (ZeroConstructor, InstancedReference, BlueprintAssignable)
	struct FScriptMulticastDelegate                    PayCallBackDelegate_Other;                                // 0x0168(0x0010) (ZeroConstructor, InstancedReference, BlueprintAssignable)
	struct FScriptMulticastDelegate                    LauchMpInfoCallbackDelegate_Other;                        // 0x0178(0x0010) (ZeroConstructor, InstancedReference, BlueprintAssignable)

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class MidasSDK.GCloudMidasManager");
		return pStaticClass;
	}


	void UpdateMidasPF(const struct FString& Pf, const struct FString& PfKey);
	void UnRegisterPay();
	void SetPayEnvironment(const struct FString& Environment);
	void RegisterPay_Other(int Platform, const struct FString& offerId, const struct FString& OpenID, const struct FString& OpenKey, const struct FString& Pf, const struct FString& PfKey, const struct FString& ZoneID, const struct FString& reserv, const struct FString& appExtends, const struct FString& useGetTransactionInfoSwitch);
	void RegisterPay(int Platform, const struct FString& offerId, const struct FString& OpenID, const struct FString& OpenKey, const struct FString& Pf, const struct FString& PfKey, const struct FString& ZoneID, const struct FString& useGetTransactionInfoSwitch);
	void RefreshPay(const struct FString& OpenID, const struct FString& OpenKey);
	void Pay_Other(int Platform, const struct FString& offerId, const struct FString& OpenID, const struct FString& OpenKey, const struct FString& Pf, const struct FString& PfKey, const struct FString& ZoneID, int payItem, const struct FString& ProductID, const struct FString& reserv, const struct FString& appExtends, const struct FString& useGetTransactionInfoSwitch);
	void Pay(const struct FString& ZoneID, int payItem, const struct FString& ProductID, const struct FString& useGetTransactionInfoSwitch);
	void OnMidasPayNeedLogin_Other();
	void OnMidasPayNeedLogin();
	void OnMidasPayCallBack_Other(const struct FAPPayResponseInfo& Info);
	void OnMidasPayCallBack(const struct FAPPayResponseInfo& Info);
	void OnMidasLauchMpInfoCallBack_Other(int resultCode, const struct FString& resultString);
	void OnMidasLauchMpInfoCallBack(int resultCode, const struct FString& resultString);
	void OnMidasInitCallBack_Other(const struct FString& resultString);
	void OnMidasInitCallBack(const struct FString& resultString);
	void MonthPay_Other(const struct FAPMonthPayInfo& Info);
	void MonthPay(const struct FAPMonthPayInfo& Info);
	void LauchMpInfo_Other(int Platform, const struct FString& offerId, const struct FString& OpenID, const struct FString& OpenKey, const struct FString& Pf, const struct FString& PfKey, const struct FString& ZoneID, const struct FString& reserv, const struct FString& appExtends);
	void LauchMpInfo(const struct FString& ZoneID);
	bool IsPayEnable();
	bool IsFirstPresent();
	void Initialize();
	void GoodsPay_Other(const struct FAPGoodsPayInfo& Info);
	void GoodsPay(const struct FAPGoodsPayInfo& Info);
	void GetSessonInfo(int Platform, struct FString* SessionId, struct FString* sessionType);
	TMap<int, int> GetPresentInfo_Other();
	TMap<int, int> GetPresentInfo();
	int GetPresentCount(int payItem);
	struct FString GetPayEnvironment();
	bool CheckIfNeedRegisterPay(const struct FString& offerId, const struct FString& OpenID, const struct FString& OpenKey);
};


// Class MidasSDK.GCloudUE4MidasInterface
// 0x0030 (0x00F0 - 0x00C0)
class UGCloudUE4MidasInterface : public UGCloudBaseMidasInterface
{
public:
	unsigned char                                      UnknownData00[0x18];                                      // 0x00C0(0x0018) MISSED OFFSET
	bool                                               bPayEnabled;                                              // 0x00D8(0x0001) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData01[0x7];                                       // 0x00D9(0x0007) MISSED OFFSET
	TScriptInterface<class UGCloudMidasCallbackInterface> midasCallbackInterface;                                   // 0x00E0(0x0010) (ZeroConstructor, IsPlainOldData)

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class MidasSDK.GCloudUE4MidasInterface");
		return pStaticClass;
	}


	void SetPayEnable(bool Enable);
	void SetMidasCallbackInterface(const TScriptInterface<class UGCloudMidasCallbackInterface>& midasCallbackInterface);
	void RegisterPay(const struct FString& _offerId, const struct FString& _openid, const struct FString& _openKey, const struct FString& _sessionId, const struct FString& _sessionType, const struct FString& _pf, const struct FString& _pfKey, const struct FString& _environment, const struct FString& _zoneId, const struct FString& useGetTransactionInfoSwitch);
	void Pay(const struct FString& ZoneID, int payItem, const struct FString& ProductID, const struct FString& useGetTransactionInfoSwitch);
	void MonthPay(const struct FAPMonthPayInfo& Info);
	void LauchMpInfo(const struct FString& ZoneID);
	bool IsPayEnable();
	void GoodsPay(const struct FAPGoodsPayInfo& Info);
};


// Class MidasSDK.UGCMidasInterface
// 0x0028 (0x0050 - 0x0028)
class UUGCMidasInterface : public UObject
{
public:
	unsigned char                                      UnknownData00[0x18];                                      // 0x0028(0x0018) MISSED OFFSET
	TScriptInterface<class UGCloudMidasCallbackInterface> midasCallbackInterface;                                   // 0x0040(0x0010) (ZeroConstructor, IsPlainOldData)

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class MidasSDK.UGCMidasInterface");
		return pStaticClass;
	}


	void SetMidasCallbackInterface(const TScriptInterface<class UGCloudMidasCallbackInterface>& callbackInterface);
	void RegisterPay(const struct FString& offerId, const struct FString& OpenID, const struct FString& OpenKey, const struct FString& SessionId, const struct FString& sessionType, const struct FString& Pf, const struct FString& PfKey, const struct FString& Environment, const struct FString& ZoneID, const struct FString& reserv, const struct FString& appExtends, const struct FString& useGetTransactionInfoSwitch);
	void Pay(const struct FString& offerId, const struct FString& OpenID, const struct FString& OpenKey, const struct FString& SessionId, const struct FString& sessionType, const struct FString& Pf, const struct FString& PfKey, const struct FString& ZoneID, int payItem, const struct FString& ProductID, const struct FString& reserv, const struct FString& appExtends, const struct FString& useGetTransactionInfoSwitch);
	void MonthPay(const struct FAPMonthPayInfo& Info);
	void LauchMpInfo(const struct FString& offerId, const struct FString& OpenID, const struct FString& OpenKey, const struct FString& SessionId, const struct FString& sessionType, const struct FString& Pf, const struct FString& PfKey, const struct FString& ZoneID, const struct FString& reserv, const struct FString& appExtends);
	void GoodsPay(const struct FAPGoodsPayInfo& Info);
};


}

