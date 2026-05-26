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

// Function MidasSDK.GCloudBaseMidasInterface.UpdatePF
// (Native, Public)
// Parameters:
// struct FString                 _pf                            (Parm, ZeroConstructor)
// struct FString                 _pfKey                         (Parm, ZeroConstructor)

void UGCloudBaseMidasInterface::UpdatePF(const struct FString& _pf, const struct FString& _pfKey)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function MidasSDK.GCloudBaseMidasInterface.UpdatePF");

	UGCloudBaseMidasInterface_UpdatePF_Params params;
	params._pf = _pf;
	params._pfKey = _pfKey;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function MidasSDK.GCloudBaseMidasInterface.UnRegisterPay
// (Native, Public)

void UGCloudBaseMidasInterface::UnRegisterPay()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function MidasSDK.GCloudBaseMidasInterface.UnRegisterPay");

	UGCloudBaseMidasInterface_UnRegisterPay_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function MidasSDK.GCloudBaseMidasInterface.SetMidasCallbackInterface
// (Native, Public)
// Parameters:
// TScriptInterface<class UGCloudMidasCallbackInterface> midasCallbackInterface         (Parm, ZeroConstructor, IsPlainOldData)

void UGCloudBaseMidasInterface::SetMidasCallbackInterface(const TScriptInterface<class UGCloudMidasCallbackInterface>& midasCallbackInterface)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function MidasSDK.GCloudBaseMidasInterface.SetMidasCallbackInterface");

	UGCloudBaseMidasInterface_SetMidasCallbackInterface_Params params;
	params.midasCallbackInterface = midasCallbackInterface;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function MidasSDK.GCloudBaseMidasInterface.RegisterPay
// (Native, Public)
// Parameters:
// struct FString                 _offerId                       (Parm, ZeroConstructor)
// struct FString                 _openid                        (Parm, ZeroConstructor)
// struct FString                 _openKey                       (Parm, ZeroConstructor)
// struct FString                 _sessionId                     (Parm, ZeroConstructor)
// struct FString                 _sessionType                   (Parm, ZeroConstructor)
// struct FString                 _pf                            (Parm, ZeroConstructor)
// struct FString                 _pfKey                         (Parm, ZeroConstructor)
// struct FString                 _environment                   (Parm, ZeroConstructor)
// struct FString                 _zoneId                        (Parm, ZeroConstructor)
// struct FString                 useGetTransactionInfoSwitch    (Parm, ZeroConstructor)

void UGCloudBaseMidasInterface::RegisterPay(const struct FString& _offerId, const struct FString& _openid, const struct FString& _openKey, const struct FString& _sessionId, const struct FString& _sessionType, const struct FString& _pf, const struct FString& _pfKey, const struct FString& _environment, const struct FString& _zoneId, const struct FString& useGetTransactionInfoSwitch)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function MidasSDK.GCloudBaseMidasInterface.RegisterPay");

	UGCloudBaseMidasInterface_RegisterPay_Params params;
	params._offerId = _offerId;
	params._openid = _openid;
	params._openKey = _openKey;
	params._sessionId = _sessionId;
	params._sessionType = _sessionType;
	params._pf = _pf;
	params._pfKey = _pfKey;
	params._environment = _environment;
	params._zoneId = _zoneId;
	params.useGetTransactionInfoSwitch = useGetTransactionInfoSwitch;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function MidasSDK.GCloudBaseMidasInterface.RefreshPay
// (Native, Public)
// Parameters:
// struct FString                 OpenID                         (Parm, ZeroConstructor)
// struct FString                 OpenKey                        (Parm, ZeroConstructor)

void UGCloudBaseMidasInterface::RefreshPay(const struct FString& OpenID, const struct FString& OpenKey)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function MidasSDK.GCloudBaseMidasInterface.RefreshPay");

	UGCloudBaseMidasInterface_RefreshPay_Params params;
	params.OpenID = OpenID;
	params.OpenKey = OpenKey;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function MidasSDK.GCloudBaseMidasInterface.Pay
// (Native, Public)
// Parameters:
// struct FString                 ZoneID                         (Parm, ZeroConstructor)
// int                            payItem                        (Parm, ZeroConstructor, IsPlainOldData)
// struct FString                 ProductID                      (Parm, ZeroConstructor)
// struct FString                 useGetTransactionInfoSwitch    (Parm, ZeroConstructor)

void UGCloudBaseMidasInterface::Pay(const struct FString& ZoneID, int payItem, const struct FString& ProductID, const struct FString& useGetTransactionInfoSwitch)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function MidasSDK.GCloudBaseMidasInterface.Pay");

	UGCloudBaseMidasInterface_Pay_Params params;
	params.ZoneID = ZoneID;
	params.payItem = payItem;
	params.ProductID = ProductID;
	params.useGetTransactionInfoSwitch = useGetTransactionInfoSwitch;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function MidasSDK.GCloudBaseMidasInterface.MonthPay
// (Native, Public, HasOutParms)
// Parameters:
// struct FAPMonthPayInfo         Info                           (ConstParm, Parm, OutParm, ReferenceParm)

void UGCloudBaseMidasInterface::MonthPay(const struct FAPMonthPayInfo& Info)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function MidasSDK.GCloudBaseMidasInterface.MonthPay");

	UGCloudBaseMidasInterface_MonthPay_Params params;
	params.Info = Info;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function MidasSDK.GCloudBaseMidasInterface.LauchMpInfo
// (Native, Public)
// Parameters:
// struct FString                 ZoneID                         (Parm, ZeroConstructor)

void UGCloudBaseMidasInterface::LauchMpInfo(const struct FString& ZoneID)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function MidasSDK.GCloudBaseMidasInterface.LauchMpInfo");

	UGCloudBaseMidasInterface_LauchMpInfo_Params params;
	params.ZoneID = ZoneID;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function MidasSDK.GCloudBaseMidasInterface.IsPayEnable
// (Native, Public)
// Parameters:
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool UGCloudBaseMidasInterface::IsPayEnable()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function MidasSDK.GCloudBaseMidasInterface.IsPayEnable");

	UGCloudBaseMidasInterface_IsPayEnable_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function MidasSDK.GCloudBaseMidasInterface.GoodsPay
// (Native, Public, HasOutParms)
// Parameters:
// struct FAPGoodsPayInfo         Info                           (ConstParm, Parm, OutParm, ReferenceParm)

void UGCloudBaseMidasInterface::GoodsPay(const struct FAPGoodsPayInfo& Info)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function MidasSDK.GCloudBaseMidasInterface.GoodsPay");

	UGCloudBaseMidasInterface_GoodsPay_Params params;
	params.Info = Info;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function MidasSDK.GCloudBaseMidasInterface.CheckIfNeedRegisterPay
// (Native, Public)
// Parameters:
// struct FString                 offerId                        (Parm, ZeroConstructor)
// struct FString                 OpenID                         (Parm, ZeroConstructor)
// struct FString                 OpenKey                        (Parm, ZeroConstructor)
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool UGCloudBaseMidasInterface::CheckIfNeedRegisterPay(const struct FString& offerId, const struct FString& OpenID, const struct FString& OpenKey)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function MidasSDK.GCloudBaseMidasInterface.CheckIfNeedRegisterPay");

	UGCloudBaseMidasInterface_CheckIfNeedRegisterPay_Params params;
	params.offerId = offerId;
	params.OpenID = OpenID;
	params.OpenKey = OpenKey;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function MidasSDK.GCloudMidasCallbackInterface.OnMidasPayNeedLogin_Other
// (Native, Public)

void UGCloudMidasCallbackInterface::OnMidasPayNeedLogin_Other()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function MidasSDK.GCloudMidasCallbackInterface.OnMidasPayNeedLogin_Other");

	UGCloudMidasCallbackInterface_OnMidasPayNeedLogin_Other_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function MidasSDK.GCloudMidasCallbackInterface.OnMidasPayNeedLogin
// (Native, Public)

void UGCloudMidasCallbackInterface::OnMidasPayNeedLogin()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function MidasSDK.GCloudMidasCallbackInterface.OnMidasPayNeedLogin");

	UGCloudMidasCallbackInterface_OnMidasPayNeedLogin_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function MidasSDK.GCloudMidasCallbackInterface.OnMidasPayCallBack_Other
// (Native, Public, HasOutParms)
// Parameters:
// struct FAPPayResponseInfo      Info                           (ConstParm, Parm, OutParm, ReferenceParm)

void UGCloudMidasCallbackInterface::OnMidasPayCallBack_Other(const struct FAPPayResponseInfo& Info)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function MidasSDK.GCloudMidasCallbackInterface.OnMidasPayCallBack_Other");

	UGCloudMidasCallbackInterface_OnMidasPayCallBack_Other_Params params;
	params.Info = Info;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function MidasSDK.GCloudMidasCallbackInterface.OnMidasPayCallBack
// (Native, Public, HasOutParms)
// Parameters:
// struct FAPPayResponseInfo      Info                           (ConstParm, Parm, OutParm, ReferenceParm)

void UGCloudMidasCallbackInterface::OnMidasPayCallBack(const struct FAPPayResponseInfo& Info)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function MidasSDK.GCloudMidasCallbackInterface.OnMidasPayCallBack");

	UGCloudMidasCallbackInterface_OnMidasPayCallBack_Params params;
	params.Info = Info;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function MidasSDK.GCloudMidasCallbackInterface.OnMidasLauchMpInfoCallBack_Other
// (Native, Public)
// Parameters:
// int                            resultCode                     (Parm, ZeroConstructor, IsPlainOldData)
// struct FString                 resultString                   (Parm, ZeroConstructor)

void UGCloudMidasCallbackInterface::OnMidasLauchMpInfoCallBack_Other(int resultCode, const struct FString& resultString)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function MidasSDK.GCloudMidasCallbackInterface.OnMidasLauchMpInfoCallBack_Other");

	UGCloudMidasCallbackInterface_OnMidasLauchMpInfoCallBack_Other_Params params;
	params.resultCode = resultCode;
	params.resultString = resultString;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function MidasSDK.GCloudMidasCallbackInterface.OnMidasLauchMpInfoCallBack
// (Native, Public)
// Parameters:
// int                            resultCode                     (Parm, ZeroConstructor, IsPlainOldData)
// struct FString                 resultString                   (Parm, ZeroConstructor)

void UGCloudMidasCallbackInterface::OnMidasLauchMpInfoCallBack(int resultCode, const struct FString& resultString)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function MidasSDK.GCloudMidasCallbackInterface.OnMidasLauchMpInfoCallBack");

	UGCloudMidasCallbackInterface_OnMidasLauchMpInfoCallBack_Params params;
	params.resultCode = resultCode;
	params.resultString = resultString;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function MidasSDK.GCloudMidasCallbackInterface.OnMidasInitCallBack_Other
// (Native, Public)
// Parameters:
// struct FString                 resultString                   (Parm, ZeroConstructor)

void UGCloudMidasCallbackInterface::OnMidasInitCallBack_Other(const struct FString& resultString)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function MidasSDK.GCloudMidasCallbackInterface.OnMidasInitCallBack_Other");

	UGCloudMidasCallbackInterface_OnMidasInitCallBack_Other_Params params;
	params.resultString = resultString;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function MidasSDK.GCloudMidasCallbackInterface.OnMidasInitCallBack
// (Native, Public)
// Parameters:
// struct FString                 resultString                   (Parm, ZeroConstructor)

void UGCloudMidasCallbackInterface::OnMidasInitCallBack(const struct FString& resultString)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function MidasSDK.GCloudMidasCallbackInterface.OnMidasInitCallBack");

	UGCloudMidasCallbackInterface_OnMidasInitCallBack_Params params;
	params.resultString = resultString;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function MidasSDK.GCloudMidasInterface.UpdatePF
// (Native, Public)
// Parameters:
// struct FString                 _pf                            (Parm, ZeroConstructor)
// struct FString                 _pfKey                         (Parm, ZeroConstructor)

void UGCloudMidasInterface::UpdatePF(const struct FString& _pf, const struct FString& _pfKey)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function MidasSDK.GCloudMidasInterface.UpdatePF");

	UGCloudMidasInterface_UpdatePF_Params params;
	params._pf = _pf;
	params._pfKey = _pfKey;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function MidasSDK.GCloudMidasInterface.UnRegisterPay
// (Native, Public)

void UGCloudMidasInterface::UnRegisterPay()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function MidasSDK.GCloudMidasInterface.UnRegisterPay");

	UGCloudMidasInterface_UnRegisterPay_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function MidasSDK.GCloudMidasInterface.SetMidasCallbackInterface
// (Native, Public)
// Parameters:
// TScriptInterface<class UGCloudMidasCallbackInterface> midasCallbackInterface         (Parm, ZeroConstructor, IsPlainOldData)

void UGCloudMidasInterface::SetMidasCallbackInterface(const TScriptInterface<class UGCloudMidasCallbackInterface>& midasCallbackInterface)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function MidasSDK.GCloudMidasInterface.SetMidasCallbackInterface");

	UGCloudMidasInterface_SetMidasCallbackInterface_Params params;
	params.midasCallbackInterface = midasCallbackInterface;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function MidasSDK.GCloudMidasInterface.RegisterPay
// (Native, Public)
// Parameters:
// struct FString                 offerId                        (Parm, ZeroConstructor)
// struct FString                 OpenID                         (Parm, ZeroConstructor)
// struct FString                 OpenKey                        (Parm, ZeroConstructor)
// struct FString                 SessionId                      (Parm, ZeroConstructor)
// struct FString                 sessionType                    (Parm, ZeroConstructor)
// struct FString                 Pf                             (Parm, ZeroConstructor)
// struct FString                 PfKey                          (Parm, ZeroConstructor)
// struct FString                 Environment                    (Parm, ZeroConstructor)
// struct FString                 _zoneId                        (Parm, ZeroConstructor)
// struct FString                 useGetTransactionInfoSwitch    (Parm, ZeroConstructor)

void UGCloudMidasInterface::RegisterPay(const struct FString& offerId, const struct FString& OpenID, const struct FString& OpenKey, const struct FString& SessionId, const struct FString& sessionType, const struct FString& Pf, const struct FString& PfKey, const struct FString& Environment, const struct FString& _zoneId, const struct FString& useGetTransactionInfoSwitch)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function MidasSDK.GCloudMidasInterface.RegisterPay");

	UGCloudMidasInterface_RegisterPay_Params params;
	params.offerId = offerId;
	params.OpenID = OpenID;
	params.OpenKey = OpenKey;
	params.SessionId = SessionId;
	params.sessionType = sessionType;
	params.Pf = Pf;
	params.PfKey = PfKey;
	params.Environment = Environment;
	params._zoneId = _zoneId;
	params.useGetTransactionInfoSwitch = useGetTransactionInfoSwitch;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function MidasSDK.GCloudMidasInterface.RefreshPay
// (Native, Public)
// Parameters:
// struct FString                 OpenID                         (Parm, ZeroConstructor)
// struct FString                 OpenKey                        (Parm, ZeroConstructor)

void UGCloudMidasInterface::RefreshPay(const struct FString& OpenID, const struct FString& OpenKey)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function MidasSDK.GCloudMidasInterface.RefreshPay");

	UGCloudMidasInterface_RefreshPay_Params params;
	params.OpenID = OpenID;
	params.OpenKey = OpenKey;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function MidasSDK.GCloudMidasInterface.Pay
// (Native, Public)
// Parameters:
// struct FString                 ZoneID                         (Parm, ZeroConstructor)
// int                            payItem                        (Parm, ZeroConstructor, IsPlainOldData)
// struct FString                 ProductID                      (Parm, ZeroConstructor)
// struct FString                 useGetTransactionInfoSwitch    (Parm, ZeroConstructor)

void UGCloudMidasInterface::Pay(const struct FString& ZoneID, int payItem, const struct FString& ProductID, const struct FString& useGetTransactionInfoSwitch)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function MidasSDK.GCloudMidasInterface.Pay");

	UGCloudMidasInterface_Pay_Params params;
	params.ZoneID = ZoneID;
	params.payItem = payItem;
	params.ProductID = ProductID;
	params.useGetTransactionInfoSwitch = useGetTransactionInfoSwitch;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function MidasSDK.GCloudMidasInterface.MonthPay
// (Native, Public, HasOutParms)
// Parameters:
// struct FAPMonthPayInfo         Info                           (ConstParm, Parm, OutParm, ReferenceParm)

void UGCloudMidasInterface::MonthPay(const struct FAPMonthPayInfo& Info)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function MidasSDK.GCloudMidasInterface.MonthPay");

	UGCloudMidasInterface_MonthPay_Params params;
	params.Info = Info;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function MidasSDK.GCloudMidasInterface.LauchMpInfo
// (Native, Public)
// Parameters:
// struct FString                 ZoneID                         (Parm, ZeroConstructor)

void UGCloudMidasInterface::LauchMpInfo(const struct FString& ZoneID)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function MidasSDK.GCloudMidasInterface.LauchMpInfo");

	UGCloudMidasInterface_LauchMpInfo_Params params;
	params.ZoneID = ZoneID;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function MidasSDK.GCloudMidasInterface.IsPayEnable
// (Native, Public)
// Parameters:
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool UGCloudMidasInterface::IsPayEnable()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function MidasSDK.GCloudMidasInterface.IsPayEnable");

	UGCloudMidasInterface_IsPayEnable_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function MidasSDK.GCloudMidasInterface.GoodsPay
// (Native, Public, HasOutParms)
// Parameters:
// struct FAPGoodsPayInfo         Info                           (ConstParm, Parm, OutParm, ReferenceParm)

void UGCloudMidasInterface::GoodsPay(const struct FAPGoodsPayInfo& Info)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function MidasSDK.GCloudMidasInterface.GoodsPay");

	UGCloudMidasInterface_GoodsPay_Params params;
	params.Info = Info;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function MidasSDK.GCloudMidasInterface.CheckIfNeedRegisterPay
// (Native, Public)
// Parameters:
// struct FString                 offerId                        (Parm, ZeroConstructor)
// struct FString                 OpenID                         (Parm, ZeroConstructor)
// struct FString                 OpenKey                        (Parm, ZeroConstructor)
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool UGCloudMidasInterface::CheckIfNeedRegisterPay(const struct FString& offerId, const struct FString& OpenID, const struct FString& OpenKey)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function MidasSDK.GCloudMidasInterface.CheckIfNeedRegisterPay");

	UGCloudMidasInterface_CheckIfNeedRegisterPay_Params params;
	params.offerId = offerId;
	params.OpenID = OpenID;
	params.OpenKey = OpenKey;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function MidasSDK.GCloudMidasManager.UpdateMidasPF
// (Native, Public)
// Parameters:
// struct FString                 Pf                             (Parm, ZeroConstructor)
// struct FString                 PfKey                          (Parm, ZeroConstructor)

void UGCloudMidasManager::UpdateMidasPF(const struct FString& Pf, const struct FString& PfKey)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function MidasSDK.GCloudMidasManager.UpdateMidasPF");

	UGCloudMidasManager_UpdateMidasPF_Params params;
	params.Pf = Pf;
	params.PfKey = PfKey;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function MidasSDK.GCloudMidasManager.UnRegisterPay
// (Native, Public)

void UGCloudMidasManager::UnRegisterPay()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function MidasSDK.GCloudMidasManager.UnRegisterPay");

	UGCloudMidasManager_UnRegisterPay_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function MidasSDK.GCloudMidasManager.SetPayEnvironment
// (Final, Native, Public, BlueprintCallable)
// Parameters:
// struct FString                 Environment                    (Parm, ZeroConstructor)

void UGCloudMidasManager::SetPayEnvironment(const struct FString& Environment)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function MidasSDK.GCloudMidasManager.SetPayEnvironment");

	UGCloudMidasManager_SetPayEnvironment_Params params;
	params.Environment = Environment;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function MidasSDK.GCloudMidasManager.RegisterPay_Other
// (Native, Public)
// Parameters:
// int                            Platform                       (Parm, ZeroConstructor, IsPlainOldData)
// struct FString                 offerId                        (Parm, ZeroConstructor)
// struct FString                 OpenID                         (Parm, ZeroConstructor)
// struct FString                 OpenKey                        (Parm, ZeroConstructor)
// struct FString                 Pf                             (Parm, ZeroConstructor)
// struct FString                 PfKey                          (Parm, ZeroConstructor)
// struct FString                 ZoneID                         (Parm, ZeroConstructor)
// struct FString                 reserv                         (Parm, ZeroConstructor)
// struct FString                 appExtends                     (Parm, ZeroConstructor)
// struct FString                 useGetTransactionInfoSwitch    (Parm, ZeroConstructor)

void UGCloudMidasManager::RegisterPay_Other(int Platform, const struct FString& offerId, const struct FString& OpenID, const struct FString& OpenKey, const struct FString& Pf, const struct FString& PfKey, const struct FString& ZoneID, const struct FString& reserv, const struct FString& appExtends, const struct FString& useGetTransactionInfoSwitch)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function MidasSDK.GCloudMidasManager.RegisterPay_Other");

	UGCloudMidasManager_RegisterPay_Other_Params params;
	params.Platform = Platform;
	params.offerId = offerId;
	params.OpenID = OpenID;
	params.OpenKey = OpenKey;
	params.Pf = Pf;
	params.PfKey = PfKey;
	params.ZoneID = ZoneID;
	params.reserv = reserv;
	params.appExtends = appExtends;
	params.useGetTransactionInfoSwitch = useGetTransactionInfoSwitch;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function MidasSDK.GCloudMidasManager.RegisterPay
// (Native, Public)
// Parameters:
// int                            Platform                       (Parm, ZeroConstructor, IsPlainOldData)
// struct FString                 offerId                        (Parm, ZeroConstructor)
// struct FString                 OpenID                         (Parm, ZeroConstructor)
// struct FString                 OpenKey                        (Parm, ZeroConstructor)
// struct FString                 Pf                             (Parm, ZeroConstructor)
// struct FString                 PfKey                          (Parm, ZeroConstructor)
// struct FString                 ZoneID                         (Parm, ZeroConstructor)
// struct FString                 useGetTransactionInfoSwitch    (Parm, ZeroConstructor)

void UGCloudMidasManager::RegisterPay(int Platform, const struct FString& offerId, const struct FString& OpenID, const struct FString& OpenKey, const struct FString& Pf, const struct FString& PfKey, const struct FString& ZoneID, const struct FString& useGetTransactionInfoSwitch)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function MidasSDK.GCloudMidasManager.RegisterPay");

	UGCloudMidasManager_RegisterPay_Params params;
	params.Platform = Platform;
	params.offerId = offerId;
	params.OpenID = OpenID;
	params.OpenKey = OpenKey;
	params.Pf = Pf;
	params.PfKey = PfKey;
	params.ZoneID = ZoneID;
	params.useGetTransactionInfoSwitch = useGetTransactionInfoSwitch;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function MidasSDK.GCloudMidasManager.RefreshPay
// (Native, Public)
// Parameters:
// struct FString                 OpenID                         (Parm, ZeroConstructor)
// struct FString                 OpenKey                        (Parm, ZeroConstructor)

void UGCloudMidasManager::RefreshPay(const struct FString& OpenID, const struct FString& OpenKey)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function MidasSDK.GCloudMidasManager.RefreshPay");

	UGCloudMidasManager_RefreshPay_Params params;
	params.OpenID = OpenID;
	params.OpenKey = OpenKey;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function MidasSDK.GCloudMidasManager.Pay_Other
// (Native, Public)
// Parameters:
// int                            Platform                       (Parm, ZeroConstructor, IsPlainOldData)
// struct FString                 offerId                        (Parm, ZeroConstructor)
// struct FString                 OpenID                         (Parm, ZeroConstructor)
// struct FString                 OpenKey                        (Parm, ZeroConstructor)
// struct FString                 Pf                             (Parm, ZeroConstructor)
// struct FString                 PfKey                          (Parm, ZeroConstructor)
// struct FString                 ZoneID                         (Parm, ZeroConstructor)
// int                            payItem                        (Parm, ZeroConstructor, IsPlainOldData)
// struct FString                 ProductID                      (Parm, ZeroConstructor)
// struct FString                 reserv                         (Parm, ZeroConstructor)
// struct FString                 appExtends                     (Parm, ZeroConstructor)
// struct FString                 useGetTransactionInfoSwitch    (Parm, ZeroConstructor)

void UGCloudMidasManager::Pay_Other(int Platform, const struct FString& offerId, const struct FString& OpenID, const struct FString& OpenKey, const struct FString& Pf, const struct FString& PfKey, const struct FString& ZoneID, int payItem, const struct FString& ProductID, const struct FString& reserv, const struct FString& appExtends, const struct FString& useGetTransactionInfoSwitch)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function MidasSDK.GCloudMidasManager.Pay_Other");

	UGCloudMidasManager_Pay_Other_Params params;
	params.Platform = Platform;
	params.offerId = offerId;
	params.OpenID = OpenID;
	params.OpenKey = OpenKey;
	params.Pf = Pf;
	params.PfKey = PfKey;
	params.ZoneID = ZoneID;
	params.payItem = payItem;
	params.ProductID = ProductID;
	params.reserv = reserv;
	params.appExtends = appExtends;
	params.useGetTransactionInfoSwitch = useGetTransactionInfoSwitch;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function MidasSDK.GCloudMidasManager.Pay
// (Native, Public)
// Parameters:
// struct FString                 ZoneID                         (Parm, ZeroConstructor)
// int                            payItem                        (Parm, ZeroConstructor, IsPlainOldData)
// struct FString                 ProductID                      (Parm, ZeroConstructor)
// struct FString                 useGetTransactionInfoSwitch    (Parm, ZeroConstructor)

void UGCloudMidasManager::Pay(const struct FString& ZoneID, int payItem, const struct FString& ProductID, const struct FString& useGetTransactionInfoSwitch)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function MidasSDK.GCloudMidasManager.Pay");

	UGCloudMidasManager_Pay_Params params;
	params.ZoneID = ZoneID;
	params.payItem = payItem;
	params.ProductID = ProductID;
	params.useGetTransactionInfoSwitch = useGetTransactionInfoSwitch;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function MidasSDK.GCloudMidasManager.OnMidasPayNeedLogin_Other
// (Native, Public)

void UGCloudMidasManager::OnMidasPayNeedLogin_Other()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function MidasSDK.GCloudMidasManager.OnMidasPayNeedLogin_Other");

	UGCloudMidasManager_OnMidasPayNeedLogin_Other_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function MidasSDK.GCloudMidasManager.OnMidasPayNeedLogin
// (Native, Public)

void UGCloudMidasManager::OnMidasPayNeedLogin()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function MidasSDK.GCloudMidasManager.OnMidasPayNeedLogin");

	UGCloudMidasManager_OnMidasPayNeedLogin_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function MidasSDK.GCloudMidasManager.OnMidasPayCallBack_Other
// (Native, Public, HasOutParms)
// Parameters:
// struct FAPPayResponseInfo      Info                           (ConstParm, Parm, OutParm, ReferenceParm)

void UGCloudMidasManager::OnMidasPayCallBack_Other(const struct FAPPayResponseInfo& Info)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function MidasSDK.GCloudMidasManager.OnMidasPayCallBack_Other");

	UGCloudMidasManager_OnMidasPayCallBack_Other_Params params;
	params.Info = Info;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function MidasSDK.GCloudMidasManager.OnMidasPayCallBack
// (Native, Public, HasOutParms)
// Parameters:
// struct FAPPayResponseInfo      Info                           (ConstParm, Parm, OutParm, ReferenceParm)

void UGCloudMidasManager::OnMidasPayCallBack(const struct FAPPayResponseInfo& Info)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function MidasSDK.GCloudMidasManager.OnMidasPayCallBack");

	UGCloudMidasManager_OnMidasPayCallBack_Params params;
	params.Info = Info;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function MidasSDK.GCloudMidasManager.OnMidasLauchMpInfoCallBack_Other
// (Native, Public)
// Parameters:
// int                            resultCode                     (Parm, ZeroConstructor, IsPlainOldData)
// struct FString                 resultString                   (Parm, ZeroConstructor)

void UGCloudMidasManager::OnMidasLauchMpInfoCallBack_Other(int resultCode, const struct FString& resultString)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function MidasSDK.GCloudMidasManager.OnMidasLauchMpInfoCallBack_Other");

	UGCloudMidasManager_OnMidasLauchMpInfoCallBack_Other_Params params;
	params.resultCode = resultCode;
	params.resultString = resultString;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function MidasSDK.GCloudMidasManager.OnMidasLauchMpInfoCallBack
// (Native, Public)
// Parameters:
// int                            resultCode                     (Parm, ZeroConstructor, IsPlainOldData)
// struct FString                 resultString                   (Parm, ZeroConstructor)

void UGCloudMidasManager::OnMidasLauchMpInfoCallBack(int resultCode, const struct FString& resultString)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function MidasSDK.GCloudMidasManager.OnMidasLauchMpInfoCallBack");

	UGCloudMidasManager_OnMidasLauchMpInfoCallBack_Params params;
	params.resultCode = resultCode;
	params.resultString = resultString;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function MidasSDK.GCloudMidasManager.OnMidasInitCallBack_Other
// (Native, Public)
// Parameters:
// struct FString                 resultString                   (Parm, ZeroConstructor)

void UGCloudMidasManager::OnMidasInitCallBack_Other(const struct FString& resultString)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function MidasSDK.GCloudMidasManager.OnMidasInitCallBack_Other");

	UGCloudMidasManager_OnMidasInitCallBack_Other_Params params;
	params.resultString = resultString;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function MidasSDK.GCloudMidasManager.OnMidasInitCallBack
// (Native, Public)
// Parameters:
// struct FString                 resultString                   (Parm, ZeroConstructor)

void UGCloudMidasManager::OnMidasInitCallBack(const struct FString& resultString)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function MidasSDK.GCloudMidasManager.OnMidasInitCallBack");

	UGCloudMidasManager_OnMidasInitCallBack_Params params;
	params.resultString = resultString;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function MidasSDK.GCloudMidasManager.MonthPay_Other
// (Native, Public, HasOutParms)
// Parameters:
// struct FAPMonthPayInfo         Info                           (ConstParm, Parm, OutParm, ReferenceParm)

void UGCloudMidasManager::MonthPay_Other(const struct FAPMonthPayInfo& Info)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function MidasSDK.GCloudMidasManager.MonthPay_Other");

	UGCloudMidasManager_MonthPay_Other_Params params;
	params.Info = Info;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function MidasSDK.GCloudMidasManager.MonthPay
// (Native, Public, HasOutParms)
// Parameters:
// struct FAPMonthPayInfo         Info                           (ConstParm, Parm, OutParm, ReferenceParm)

void UGCloudMidasManager::MonthPay(const struct FAPMonthPayInfo& Info)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function MidasSDK.GCloudMidasManager.MonthPay");

	UGCloudMidasManager_MonthPay_Params params;
	params.Info = Info;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function MidasSDK.GCloudMidasManager.LauchMpInfo_Other
// (Native, Public)
// Parameters:
// int                            Platform                       (Parm, ZeroConstructor, IsPlainOldData)
// struct FString                 offerId                        (Parm, ZeroConstructor)
// struct FString                 OpenID                         (Parm, ZeroConstructor)
// struct FString                 OpenKey                        (Parm, ZeroConstructor)
// struct FString                 Pf                             (Parm, ZeroConstructor)
// struct FString                 PfKey                          (Parm, ZeroConstructor)
// struct FString                 ZoneID                         (Parm, ZeroConstructor)
// struct FString                 reserv                         (Parm, ZeroConstructor)
// struct FString                 appExtends                     (Parm, ZeroConstructor)

void UGCloudMidasManager::LauchMpInfo_Other(int Platform, const struct FString& offerId, const struct FString& OpenID, const struct FString& OpenKey, const struct FString& Pf, const struct FString& PfKey, const struct FString& ZoneID, const struct FString& reserv, const struct FString& appExtends)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function MidasSDK.GCloudMidasManager.LauchMpInfo_Other");

	UGCloudMidasManager_LauchMpInfo_Other_Params params;
	params.Platform = Platform;
	params.offerId = offerId;
	params.OpenID = OpenID;
	params.OpenKey = OpenKey;
	params.Pf = Pf;
	params.PfKey = PfKey;
	params.ZoneID = ZoneID;
	params.reserv = reserv;
	params.appExtends = appExtends;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function MidasSDK.GCloudMidasManager.LauchMpInfo
// (Native, Public)
// Parameters:
// struct FString                 ZoneID                         (Parm, ZeroConstructor)

void UGCloudMidasManager::LauchMpInfo(const struct FString& ZoneID)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function MidasSDK.GCloudMidasManager.LauchMpInfo");

	UGCloudMidasManager_LauchMpInfo_Params params;
	params.ZoneID = ZoneID;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function MidasSDK.GCloudMidasManager.IsPayEnable
// (Native, Public)
// Parameters:
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool UGCloudMidasManager::IsPayEnable()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function MidasSDK.GCloudMidasManager.IsPayEnable");

	UGCloudMidasManager_IsPayEnable_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function MidasSDK.GCloudMidasManager.IsFirstPresent
// (Native, Public)
// Parameters:
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool UGCloudMidasManager::IsFirstPresent()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function MidasSDK.GCloudMidasManager.IsFirstPresent");

	UGCloudMidasManager_IsFirstPresent_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function MidasSDK.GCloudMidasManager.Initialize
// (Final, Native, Public)

void UGCloudMidasManager::Initialize()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function MidasSDK.GCloudMidasManager.Initialize");

	UGCloudMidasManager_Initialize_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function MidasSDK.GCloudMidasManager.GoodsPay_Other
// (Native, Public, HasOutParms)
// Parameters:
// struct FAPGoodsPayInfo         Info                           (ConstParm, Parm, OutParm, ReferenceParm)

void UGCloudMidasManager::GoodsPay_Other(const struct FAPGoodsPayInfo& Info)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function MidasSDK.GCloudMidasManager.GoodsPay_Other");

	UGCloudMidasManager_GoodsPay_Other_Params params;
	params.Info = Info;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function MidasSDK.GCloudMidasManager.GoodsPay
// (Native, Public, HasOutParms)
// Parameters:
// struct FAPGoodsPayInfo         Info                           (ConstParm, Parm, OutParm, ReferenceParm)

void UGCloudMidasManager::GoodsPay(const struct FAPGoodsPayInfo& Info)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function MidasSDK.GCloudMidasManager.GoodsPay");

	UGCloudMidasManager_GoodsPay_Params params;
	params.Info = Info;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function MidasSDK.GCloudMidasManager.GetSessonInfo
// (Native, Public, HasOutParms)
// Parameters:
// int                            Platform                       (Parm, ZeroConstructor, IsPlainOldData)
// struct FString                 SessionId                      (Parm, OutParm, ZeroConstructor)
// struct FString                 sessionType                    (Parm, OutParm, ZeroConstructor)

void UGCloudMidasManager::GetSessonInfo(int Platform, struct FString* SessionId, struct FString* sessionType)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function MidasSDK.GCloudMidasManager.GetSessonInfo");

	UGCloudMidasManager_GetSessonInfo_Params params;
	params.Platform = Platform;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	if (SessionId != nullptr)
		*SessionId = params.SessionId;
	if (sessionType != nullptr)
		*sessionType = params.sessionType;
}


// Function MidasSDK.GCloudMidasManager.GetPresentInfo_Other
// (Native, Public)
// Parameters:
// TMap<int, int>                 ReturnValue                    (ConstParm, Parm, OutParm, ZeroConstructor, ReturnParm, ReferenceParm)

TMap<int, int> UGCloudMidasManager::GetPresentInfo_Other()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function MidasSDK.GCloudMidasManager.GetPresentInfo_Other");

	UGCloudMidasManager_GetPresentInfo_Other_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function MidasSDK.GCloudMidasManager.GetPresentInfo
// (Native, Public)
// Parameters:
// TMap<int, int>                 ReturnValue                    (ConstParm, Parm, OutParm, ZeroConstructor, ReturnParm, ReferenceParm)

TMap<int, int> UGCloudMidasManager::GetPresentInfo()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function MidasSDK.GCloudMidasManager.GetPresentInfo");

	UGCloudMidasManager_GetPresentInfo_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function MidasSDK.GCloudMidasManager.GetPresentCount
// (Native, Public, BlueprintCallable)
// Parameters:
// int                            payItem                        (Parm, ZeroConstructor, IsPlainOldData)
// int                            ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

int UGCloudMidasManager::GetPresentCount(int payItem)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function MidasSDK.GCloudMidasManager.GetPresentCount");

	UGCloudMidasManager_GetPresentCount_Params params;
	params.payItem = payItem;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function MidasSDK.GCloudMidasManager.GetPayEnvironment
// (Final, Native, Public, BlueprintCallable)
// Parameters:
// struct FString                 ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm)

struct FString UGCloudMidasManager::GetPayEnvironment()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function MidasSDK.GCloudMidasManager.GetPayEnvironment");

	UGCloudMidasManager_GetPayEnvironment_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function MidasSDK.GCloudMidasManager.CheckIfNeedRegisterPay
// (Native, Public)
// Parameters:
// struct FString                 offerId                        (Parm, ZeroConstructor)
// struct FString                 OpenID                         (Parm, ZeroConstructor)
// struct FString                 OpenKey                        (Parm, ZeroConstructor)
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool UGCloudMidasManager::CheckIfNeedRegisterPay(const struct FString& offerId, const struct FString& OpenID, const struct FString& OpenKey)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function MidasSDK.GCloudMidasManager.CheckIfNeedRegisterPay");

	UGCloudMidasManager_CheckIfNeedRegisterPay_Params params;
	params.offerId = offerId;
	params.OpenID = OpenID;
	params.OpenKey = OpenKey;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function MidasSDK.GCloudUE4MidasInterface.SetPayEnable
// (Native, Protected)
// Parameters:
// bool                           Enable                         (Parm, ZeroConstructor, IsPlainOldData)

void UGCloudUE4MidasInterface::SetPayEnable(bool Enable)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function MidasSDK.GCloudUE4MidasInterface.SetPayEnable");

	UGCloudUE4MidasInterface_SetPayEnable_Params params;
	params.Enable = Enable;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function MidasSDK.GCloudUE4MidasInterface.SetMidasCallbackInterface
// (Native, Public)
// Parameters:
// TScriptInterface<class UGCloudMidasCallbackInterface> midasCallbackInterface         (Parm, ZeroConstructor, IsPlainOldData)

void UGCloudUE4MidasInterface::SetMidasCallbackInterface(const TScriptInterface<class UGCloudMidasCallbackInterface>& midasCallbackInterface)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function MidasSDK.GCloudUE4MidasInterface.SetMidasCallbackInterface");

	UGCloudUE4MidasInterface_SetMidasCallbackInterface_Params params;
	params.midasCallbackInterface = midasCallbackInterface;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function MidasSDK.GCloudUE4MidasInterface.RegisterPay
// (Native, Public)
// Parameters:
// struct FString                 _offerId                       (Parm, ZeroConstructor)
// struct FString                 _openid                        (Parm, ZeroConstructor)
// struct FString                 _openKey                       (Parm, ZeroConstructor)
// struct FString                 _sessionId                     (Parm, ZeroConstructor)
// struct FString                 _sessionType                   (Parm, ZeroConstructor)
// struct FString                 _pf                            (Parm, ZeroConstructor)
// struct FString                 _pfKey                         (Parm, ZeroConstructor)
// struct FString                 _environment                   (Parm, ZeroConstructor)
// struct FString                 _zoneId                        (Parm, ZeroConstructor)
// struct FString                 useGetTransactionInfoSwitch    (Parm, ZeroConstructor)

void UGCloudUE4MidasInterface::RegisterPay(const struct FString& _offerId, const struct FString& _openid, const struct FString& _openKey, const struct FString& _sessionId, const struct FString& _sessionType, const struct FString& _pf, const struct FString& _pfKey, const struct FString& _environment, const struct FString& _zoneId, const struct FString& useGetTransactionInfoSwitch)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function MidasSDK.GCloudUE4MidasInterface.RegisterPay");

	UGCloudUE4MidasInterface_RegisterPay_Params params;
	params._offerId = _offerId;
	params._openid = _openid;
	params._openKey = _openKey;
	params._sessionId = _sessionId;
	params._sessionType = _sessionType;
	params._pf = _pf;
	params._pfKey = _pfKey;
	params._environment = _environment;
	params._zoneId = _zoneId;
	params.useGetTransactionInfoSwitch = useGetTransactionInfoSwitch;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function MidasSDK.GCloudUE4MidasInterface.Pay
// (Native, Public)
// Parameters:
// struct FString                 ZoneID                         (Parm, ZeroConstructor)
// int                            payItem                        (Parm, ZeroConstructor, IsPlainOldData)
// struct FString                 ProductID                      (Parm, ZeroConstructor)
// struct FString                 useGetTransactionInfoSwitch    (Parm, ZeroConstructor)

void UGCloudUE4MidasInterface::Pay(const struct FString& ZoneID, int payItem, const struct FString& ProductID, const struct FString& useGetTransactionInfoSwitch)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function MidasSDK.GCloudUE4MidasInterface.Pay");

	UGCloudUE4MidasInterface_Pay_Params params;
	params.ZoneID = ZoneID;
	params.payItem = payItem;
	params.ProductID = ProductID;
	params.useGetTransactionInfoSwitch = useGetTransactionInfoSwitch;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function MidasSDK.GCloudUE4MidasInterface.MonthPay
// (Native, Public, HasOutParms)
// Parameters:
// struct FAPMonthPayInfo         Info                           (ConstParm, Parm, OutParm, ReferenceParm)

void UGCloudUE4MidasInterface::MonthPay(const struct FAPMonthPayInfo& Info)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function MidasSDK.GCloudUE4MidasInterface.MonthPay");

	UGCloudUE4MidasInterface_MonthPay_Params params;
	params.Info = Info;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function MidasSDK.GCloudUE4MidasInterface.LauchMpInfo
// (Native, Public)
// Parameters:
// struct FString                 ZoneID                         (Parm, ZeroConstructor)

void UGCloudUE4MidasInterface::LauchMpInfo(const struct FString& ZoneID)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function MidasSDK.GCloudUE4MidasInterface.LauchMpInfo");

	UGCloudUE4MidasInterface_LauchMpInfo_Params params;
	params.ZoneID = ZoneID;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function MidasSDK.GCloudUE4MidasInterface.IsPayEnable
// (Native, Public)
// Parameters:
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool UGCloudUE4MidasInterface::IsPayEnable()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function MidasSDK.GCloudUE4MidasInterface.IsPayEnable");

	UGCloudUE4MidasInterface_IsPayEnable_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function MidasSDK.GCloudUE4MidasInterface.GoodsPay
// (Native, Public, HasOutParms)
// Parameters:
// struct FAPGoodsPayInfo         Info                           (ConstParm, Parm, OutParm, ReferenceParm)

void UGCloudUE4MidasInterface::GoodsPay(const struct FAPGoodsPayInfo& Info)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function MidasSDK.GCloudUE4MidasInterface.GoodsPay");

	UGCloudUE4MidasInterface_GoodsPay_Params params;
	params.Info = Info;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function MidasSDK.UGCMidasInterface.SetMidasCallbackInterface
// (Native, Public)
// Parameters:
// TScriptInterface<class UGCloudMidasCallbackInterface> callbackInterface              (Parm, ZeroConstructor, IsPlainOldData)

void UUGCMidasInterface::SetMidasCallbackInterface(const TScriptInterface<class UGCloudMidasCallbackInterface>& callbackInterface)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function MidasSDK.UGCMidasInterface.SetMidasCallbackInterface");

	UUGCMidasInterface_SetMidasCallbackInterface_Params params;
	params.callbackInterface = callbackInterface;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function MidasSDK.UGCMidasInterface.RegisterPay
// (Native, Public)
// Parameters:
// struct FString                 offerId                        (Parm, ZeroConstructor)
// struct FString                 OpenID                         (Parm, ZeroConstructor)
// struct FString                 OpenKey                        (Parm, ZeroConstructor)
// struct FString                 SessionId                      (Parm, ZeroConstructor)
// struct FString                 sessionType                    (Parm, ZeroConstructor)
// struct FString                 Pf                             (Parm, ZeroConstructor)
// struct FString                 PfKey                          (Parm, ZeroConstructor)
// struct FString                 Environment                    (Parm, ZeroConstructor)
// struct FString                 ZoneID                         (Parm, ZeroConstructor)
// struct FString                 reserv                         (Parm, ZeroConstructor)
// struct FString                 appExtends                     (Parm, ZeroConstructor)
// struct FString                 useGetTransactionInfoSwitch    (Parm, ZeroConstructor)

void UUGCMidasInterface::RegisterPay(const struct FString& offerId, const struct FString& OpenID, const struct FString& OpenKey, const struct FString& SessionId, const struct FString& sessionType, const struct FString& Pf, const struct FString& PfKey, const struct FString& Environment, const struct FString& ZoneID, const struct FString& reserv, const struct FString& appExtends, const struct FString& useGetTransactionInfoSwitch)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function MidasSDK.UGCMidasInterface.RegisterPay");

	UUGCMidasInterface_RegisterPay_Params params;
	params.offerId = offerId;
	params.OpenID = OpenID;
	params.OpenKey = OpenKey;
	params.SessionId = SessionId;
	params.sessionType = sessionType;
	params.Pf = Pf;
	params.PfKey = PfKey;
	params.Environment = Environment;
	params.ZoneID = ZoneID;
	params.reserv = reserv;
	params.appExtends = appExtends;
	params.useGetTransactionInfoSwitch = useGetTransactionInfoSwitch;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function MidasSDK.UGCMidasInterface.Pay
// (Native, Public)
// Parameters:
// struct FString                 offerId                        (Parm, ZeroConstructor)
// struct FString                 OpenID                         (Parm, ZeroConstructor)
// struct FString                 OpenKey                        (Parm, ZeroConstructor)
// struct FString                 SessionId                      (Parm, ZeroConstructor)
// struct FString                 sessionType                    (Parm, ZeroConstructor)
// struct FString                 Pf                             (Parm, ZeroConstructor)
// struct FString                 PfKey                          (Parm, ZeroConstructor)
// struct FString                 ZoneID                         (Parm, ZeroConstructor)
// int                            payItem                        (Parm, ZeroConstructor, IsPlainOldData)
// struct FString                 ProductID                      (Parm, ZeroConstructor)
// struct FString                 reserv                         (Parm, ZeroConstructor)
// struct FString                 appExtends                     (Parm, ZeroConstructor)
// struct FString                 useGetTransactionInfoSwitch    (Parm, ZeroConstructor)

void UUGCMidasInterface::Pay(const struct FString& offerId, const struct FString& OpenID, const struct FString& OpenKey, const struct FString& SessionId, const struct FString& sessionType, const struct FString& Pf, const struct FString& PfKey, const struct FString& ZoneID, int payItem, const struct FString& ProductID, const struct FString& reserv, const struct FString& appExtends, const struct FString& useGetTransactionInfoSwitch)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function MidasSDK.UGCMidasInterface.Pay");

	UUGCMidasInterface_Pay_Params params;
	params.offerId = offerId;
	params.OpenID = OpenID;
	params.OpenKey = OpenKey;
	params.SessionId = SessionId;
	params.sessionType = sessionType;
	params.Pf = Pf;
	params.PfKey = PfKey;
	params.ZoneID = ZoneID;
	params.payItem = payItem;
	params.ProductID = ProductID;
	params.reserv = reserv;
	params.appExtends = appExtends;
	params.useGetTransactionInfoSwitch = useGetTransactionInfoSwitch;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function MidasSDK.UGCMidasInterface.MonthPay
// (Native, Public, HasOutParms)
// Parameters:
// struct FAPMonthPayInfo         Info                           (ConstParm, Parm, OutParm, ReferenceParm)

void UUGCMidasInterface::MonthPay(const struct FAPMonthPayInfo& Info)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function MidasSDK.UGCMidasInterface.MonthPay");

	UUGCMidasInterface_MonthPay_Params params;
	params.Info = Info;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function MidasSDK.UGCMidasInterface.LauchMpInfo
// (Native, Public)
// Parameters:
// struct FString                 offerId                        (Parm, ZeroConstructor)
// struct FString                 OpenID                         (Parm, ZeroConstructor)
// struct FString                 OpenKey                        (Parm, ZeroConstructor)
// struct FString                 SessionId                      (Parm, ZeroConstructor)
// struct FString                 sessionType                    (Parm, ZeroConstructor)
// struct FString                 Pf                             (Parm, ZeroConstructor)
// struct FString                 PfKey                          (Parm, ZeroConstructor)
// struct FString                 ZoneID                         (Parm, ZeroConstructor)
// struct FString                 reserv                         (Parm, ZeroConstructor)
// struct FString                 appExtends                     (Parm, ZeroConstructor)

void UUGCMidasInterface::LauchMpInfo(const struct FString& offerId, const struct FString& OpenID, const struct FString& OpenKey, const struct FString& SessionId, const struct FString& sessionType, const struct FString& Pf, const struct FString& PfKey, const struct FString& ZoneID, const struct FString& reserv, const struct FString& appExtends)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function MidasSDK.UGCMidasInterface.LauchMpInfo");

	UUGCMidasInterface_LauchMpInfo_Params params;
	params.offerId = offerId;
	params.OpenID = OpenID;
	params.OpenKey = OpenKey;
	params.SessionId = SessionId;
	params.sessionType = sessionType;
	params.Pf = Pf;
	params.PfKey = PfKey;
	params.ZoneID = ZoneID;
	params.reserv = reserv;
	params.appExtends = appExtends;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function MidasSDK.UGCMidasInterface.GoodsPay
// (Native, Public, HasOutParms)
// Parameters:
// struct FAPGoodsPayInfo         Info                           (ConstParm, Parm, OutParm, ReferenceParm)

void UUGCMidasInterface::GoodsPay(const struct FAPGoodsPayInfo& Info)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function MidasSDK.UGCMidasInterface.GoodsPay");

	UUGCMidasInterface_GoodsPay_Params params;
	params.Info = Info;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


}

