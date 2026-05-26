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

// Function MidasSDK.GCloudBaseMidasInterface.UpdatePF
struct UGCloudBaseMidasInterface_UpdatePF_Params
{
	struct FString                                     _pf;                                                      // (Parm, ZeroConstructor)
	struct FString                                     _pfKey;                                                   // (Parm, ZeroConstructor)
};

// Function MidasSDK.GCloudBaseMidasInterface.UnRegisterPay
struct UGCloudBaseMidasInterface_UnRegisterPay_Params
{
};

// Function MidasSDK.GCloudBaseMidasInterface.SetMidasCallbackInterface
struct UGCloudBaseMidasInterface_SetMidasCallbackInterface_Params
{
	TScriptInterface<class UGCloudMidasCallbackInterface> midasCallbackInterface;                                   // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function MidasSDK.GCloudBaseMidasInterface.RegisterPay
struct UGCloudBaseMidasInterface_RegisterPay_Params
{
	struct FString                                     _offerId;                                                 // (Parm, ZeroConstructor)
	struct FString                                     _openid;                                                  // (Parm, ZeroConstructor)
	struct FString                                     _openKey;                                                 // (Parm, ZeroConstructor)
	struct FString                                     _sessionId;                                               // (Parm, ZeroConstructor)
	struct FString                                     _sessionType;                                             // (Parm, ZeroConstructor)
	struct FString                                     _pf;                                                      // (Parm, ZeroConstructor)
	struct FString                                     _pfKey;                                                   // (Parm, ZeroConstructor)
	struct FString                                     _environment;                                             // (Parm, ZeroConstructor)
	struct FString                                     _zoneId;                                                  // (Parm, ZeroConstructor)
	struct FString                                     useGetTransactionInfoSwitch;                              // (Parm, ZeroConstructor)
};

// Function MidasSDK.GCloudBaseMidasInterface.RefreshPay
struct UGCloudBaseMidasInterface_RefreshPay_Params
{
	struct FString                                     OpenID;                                                   // (Parm, ZeroConstructor)
	struct FString                                     OpenKey;                                                  // (Parm, ZeroConstructor)
};

// Function MidasSDK.GCloudBaseMidasInterface.Pay
struct UGCloudBaseMidasInterface_Pay_Params
{
	struct FString                                     ZoneID;                                                   // (Parm, ZeroConstructor)
	int                                                payItem;                                                  // (Parm, ZeroConstructor, IsPlainOldData)
	struct FString                                     ProductID;                                                // (Parm, ZeroConstructor)
	struct FString                                     useGetTransactionInfoSwitch;                              // (Parm, ZeroConstructor)
};

// Function MidasSDK.GCloudBaseMidasInterface.MonthPay
struct UGCloudBaseMidasInterface_MonthPay_Params
{
	struct FAPMonthPayInfo                             Info;                                                     // (ConstParm, Parm, OutParm, ReferenceParm)
};

// Function MidasSDK.GCloudBaseMidasInterface.LauchMpInfo
struct UGCloudBaseMidasInterface_LauchMpInfo_Params
{
	struct FString                                     ZoneID;                                                   // (Parm, ZeroConstructor)
};

// Function MidasSDK.GCloudBaseMidasInterface.IsPayEnable
struct UGCloudBaseMidasInterface_IsPayEnable_Params
{
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function MidasSDK.GCloudBaseMidasInterface.GoodsPay
struct UGCloudBaseMidasInterface_GoodsPay_Params
{
	struct FAPGoodsPayInfo                             Info;                                                     // (ConstParm, Parm, OutParm, ReferenceParm)
};

// Function MidasSDK.GCloudBaseMidasInterface.CheckIfNeedRegisterPay
struct UGCloudBaseMidasInterface_CheckIfNeedRegisterPay_Params
{
	struct FString                                     offerId;                                                  // (Parm, ZeroConstructor)
	struct FString                                     OpenID;                                                   // (Parm, ZeroConstructor)
	struct FString                                     OpenKey;                                                  // (Parm, ZeroConstructor)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function MidasSDK.GCloudMidasCallbackInterface.OnMidasPayNeedLogin_Other
struct UGCloudMidasCallbackInterface_OnMidasPayNeedLogin_Other_Params
{
};

// Function MidasSDK.GCloudMidasCallbackInterface.OnMidasPayNeedLogin
struct UGCloudMidasCallbackInterface_OnMidasPayNeedLogin_Params
{
};

// Function MidasSDK.GCloudMidasCallbackInterface.OnMidasPayCallBack_Other
struct UGCloudMidasCallbackInterface_OnMidasPayCallBack_Other_Params
{
	struct FAPPayResponseInfo                          Info;                                                     // (ConstParm, Parm, OutParm, ReferenceParm)
};

// Function MidasSDK.GCloudMidasCallbackInterface.OnMidasPayCallBack
struct UGCloudMidasCallbackInterface_OnMidasPayCallBack_Params
{
	struct FAPPayResponseInfo                          Info;                                                     // (ConstParm, Parm, OutParm, ReferenceParm)
};

// Function MidasSDK.GCloudMidasCallbackInterface.OnMidasLauchMpInfoCallBack_Other
struct UGCloudMidasCallbackInterface_OnMidasLauchMpInfoCallBack_Other_Params
{
	int                                                resultCode;                                               // (Parm, ZeroConstructor, IsPlainOldData)
	struct FString                                     resultString;                                             // (Parm, ZeroConstructor)
};

// Function MidasSDK.GCloudMidasCallbackInterface.OnMidasLauchMpInfoCallBack
struct UGCloudMidasCallbackInterface_OnMidasLauchMpInfoCallBack_Params
{
	int                                                resultCode;                                               // (Parm, ZeroConstructor, IsPlainOldData)
	struct FString                                     resultString;                                             // (Parm, ZeroConstructor)
};

// Function MidasSDK.GCloudMidasCallbackInterface.OnMidasInitCallBack_Other
struct UGCloudMidasCallbackInterface_OnMidasInitCallBack_Other_Params
{
	struct FString                                     resultString;                                             // (Parm, ZeroConstructor)
};

// Function MidasSDK.GCloudMidasCallbackInterface.OnMidasInitCallBack
struct UGCloudMidasCallbackInterface_OnMidasInitCallBack_Params
{
	struct FString                                     resultString;                                             // (Parm, ZeroConstructor)
};

// Function MidasSDK.GCloudMidasInterface.UpdatePF
struct UGCloudMidasInterface_UpdatePF_Params
{
	struct FString                                     _pf;                                                      // (Parm, ZeroConstructor)
	struct FString                                     _pfKey;                                                   // (Parm, ZeroConstructor)
};

// Function MidasSDK.GCloudMidasInterface.UnRegisterPay
struct UGCloudMidasInterface_UnRegisterPay_Params
{
};

// Function MidasSDK.GCloudMidasInterface.SetMidasCallbackInterface
struct UGCloudMidasInterface_SetMidasCallbackInterface_Params
{
	TScriptInterface<class UGCloudMidasCallbackInterface> midasCallbackInterface;                                   // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function MidasSDK.GCloudMidasInterface.RegisterPay
struct UGCloudMidasInterface_RegisterPay_Params
{
	struct FString                                     offerId;                                                  // (Parm, ZeroConstructor)
	struct FString                                     OpenID;                                                   // (Parm, ZeroConstructor)
	struct FString                                     OpenKey;                                                  // (Parm, ZeroConstructor)
	struct FString                                     SessionId;                                                // (Parm, ZeroConstructor)
	struct FString                                     sessionType;                                              // (Parm, ZeroConstructor)
	struct FString                                     Pf;                                                       // (Parm, ZeroConstructor)
	struct FString                                     PfKey;                                                    // (Parm, ZeroConstructor)
	struct FString                                     Environment;                                              // (Parm, ZeroConstructor)
	struct FString                                     _zoneId;                                                  // (Parm, ZeroConstructor)
	struct FString                                     useGetTransactionInfoSwitch;                              // (Parm, ZeroConstructor)
};

// Function MidasSDK.GCloudMidasInterface.RefreshPay
struct UGCloudMidasInterface_RefreshPay_Params
{
	struct FString                                     OpenID;                                                   // (Parm, ZeroConstructor)
	struct FString                                     OpenKey;                                                  // (Parm, ZeroConstructor)
};

// Function MidasSDK.GCloudMidasInterface.Pay
struct UGCloudMidasInterface_Pay_Params
{
	struct FString                                     ZoneID;                                                   // (Parm, ZeroConstructor)
	int                                                payItem;                                                  // (Parm, ZeroConstructor, IsPlainOldData)
	struct FString                                     ProductID;                                                // (Parm, ZeroConstructor)
	struct FString                                     useGetTransactionInfoSwitch;                              // (Parm, ZeroConstructor)
};

// Function MidasSDK.GCloudMidasInterface.MonthPay
struct UGCloudMidasInterface_MonthPay_Params
{
	struct FAPMonthPayInfo                             Info;                                                     // (ConstParm, Parm, OutParm, ReferenceParm)
};

// Function MidasSDK.GCloudMidasInterface.LauchMpInfo
struct UGCloudMidasInterface_LauchMpInfo_Params
{
	struct FString                                     ZoneID;                                                   // (Parm, ZeroConstructor)
};

// Function MidasSDK.GCloudMidasInterface.IsPayEnable
struct UGCloudMidasInterface_IsPayEnable_Params
{
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function MidasSDK.GCloudMidasInterface.GoodsPay
struct UGCloudMidasInterface_GoodsPay_Params
{
	struct FAPGoodsPayInfo                             Info;                                                     // (ConstParm, Parm, OutParm, ReferenceParm)
};

// Function MidasSDK.GCloudMidasInterface.CheckIfNeedRegisterPay
struct UGCloudMidasInterface_CheckIfNeedRegisterPay_Params
{
	struct FString                                     offerId;                                                  // (Parm, ZeroConstructor)
	struct FString                                     OpenID;                                                   // (Parm, ZeroConstructor)
	struct FString                                     OpenKey;                                                  // (Parm, ZeroConstructor)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function MidasSDK.GCloudMidasManager.UpdateMidasPF
struct UGCloudMidasManager_UpdateMidasPF_Params
{
	struct FString                                     Pf;                                                       // (Parm, ZeroConstructor)
	struct FString                                     PfKey;                                                    // (Parm, ZeroConstructor)
};

// Function MidasSDK.GCloudMidasManager.UnRegisterPay
struct UGCloudMidasManager_UnRegisterPay_Params
{
};

// Function MidasSDK.GCloudMidasManager.SetPayEnvironment
struct UGCloudMidasManager_SetPayEnvironment_Params
{
	struct FString                                     Environment;                                              // (Parm, ZeroConstructor)
};

// Function MidasSDK.GCloudMidasManager.RegisterPay_Other
struct UGCloudMidasManager_RegisterPay_Other_Params
{
	int                                                Platform;                                                 // (Parm, ZeroConstructor, IsPlainOldData)
	struct FString                                     offerId;                                                  // (Parm, ZeroConstructor)
	struct FString                                     OpenID;                                                   // (Parm, ZeroConstructor)
	struct FString                                     OpenKey;                                                  // (Parm, ZeroConstructor)
	struct FString                                     Pf;                                                       // (Parm, ZeroConstructor)
	struct FString                                     PfKey;                                                    // (Parm, ZeroConstructor)
	struct FString                                     ZoneID;                                                   // (Parm, ZeroConstructor)
	struct FString                                     reserv;                                                   // (Parm, ZeroConstructor)
	struct FString                                     appExtends;                                               // (Parm, ZeroConstructor)
	struct FString                                     useGetTransactionInfoSwitch;                              // (Parm, ZeroConstructor)
};

// Function MidasSDK.GCloudMidasManager.RegisterPay
struct UGCloudMidasManager_RegisterPay_Params
{
	int                                                Platform;                                                 // (Parm, ZeroConstructor, IsPlainOldData)
	struct FString                                     offerId;                                                  // (Parm, ZeroConstructor)
	struct FString                                     OpenID;                                                   // (Parm, ZeroConstructor)
	struct FString                                     OpenKey;                                                  // (Parm, ZeroConstructor)
	struct FString                                     Pf;                                                       // (Parm, ZeroConstructor)
	struct FString                                     PfKey;                                                    // (Parm, ZeroConstructor)
	struct FString                                     ZoneID;                                                   // (Parm, ZeroConstructor)
	struct FString                                     useGetTransactionInfoSwitch;                              // (Parm, ZeroConstructor)
};

// Function MidasSDK.GCloudMidasManager.RefreshPay
struct UGCloudMidasManager_RefreshPay_Params
{
	struct FString                                     OpenID;                                                   // (Parm, ZeroConstructor)
	struct FString                                     OpenKey;                                                  // (Parm, ZeroConstructor)
};

// Function MidasSDK.GCloudMidasManager.Pay_Other
struct UGCloudMidasManager_Pay_Other_Params
{
	int                                                Platform;                                                 // (Parm, ZeroConstructor, IsPlainOldData)
	struct FString                                     offerId;                                                  // (Parm, ZeroConstructor)
	struct FString                                     OpenID;                                                   // (Parm, ZeroConstructor)
	struct FString                                     OpenKey;                                                  // (Parm, ZeroConstructor)
	struct FString                                     Pf;                                                       // (Parm, ZeroConstructor)
	struct FString                                     PfKey;                                                    // (Parm, ZeroConstructor)
	struct FString                                     ZoneID;                                                   // (Parm, ZeroConstructor)
	int                                                payItem;                                                  // (Parm, ZeroConstructor, IsPlainOldData)
	struct FString                                     ProductID;                                                // (Parm, ZeroConstructor)
	struct FString                                     reserv;                                                   // (Parm, ZeroConstructor)
	struct FString                                     appExtends;                                               // (Parm, ZeroConstructor)
	struct FString                                     useGetTransactionInfoSwitch;                              // (Parm, ZeroConstructor)
};

// Function MidasSDK.GCloudMidasManager.Pay
struct UGCloudMidasManager_Pay_Params
{
	struct FString                                     ZoneID;                                                   // (Parm, ZeroConstructor)
	int                                                payItem;                                                  // (Parm, ZeroConstructor, IsPlainOldData)
	struct FString                                     ProductID;                                                // (Parm, ZeroConstructor)
	struct FString                                     useGetTransactionInfoSwitch;                              // (Parm, ZeroConstructor)
};

// Function MidasSDK.GCloudMidasManager.OnMidasPayNeedLogin_Other
struct UGCloudMidasManager_OnMidasPayNeedLogin_Other_Params
{
};

// Function MidasSDK.GCloudMidasManager.OnMidasPayNeedLogin
struct UGCloudMidasManager_OnMidasPayNeedLogin_Params
{
};

// Function MidasSDK.GCloudMidasManager.OnMidasPayCallBack_Other
struct UGCloudMidasManager_OnMidasPayCallBack_Other_Params
{
	struct FAPPayResponseInfo                          Info;                                                     // (ConstParm, Parm, OutParm, ReferenceParm)
};

// Function MidasSDK.GCloudMidasManager.OnMidasPayCallBack
struct UGCloudMidasManager_OnMidasPayCallBack_Params
{
	struct FAPPayResponseInfo                          Info;                                                     // (ConstParm, Parm, OutParm, ReferenceParm)
};

// Function MidasSDK.GCloudMidasManager.OnMidasLauchMpInfoCallBack_Other
struct UGCloudMidasManager_OnMidasLauchMpInfoCallBack_Other_Params
{
	int                                                resultCode;                                               // (Parm, ZeroConstructor, IsPlainOldData)
	struct FString                                     resultString;                                             // (Parm, ZeroConstructor)
};

// Function MidasSDK.GCloudMidasManager.OnMidasLauchMpInfoCallBack
struct UGCloudMidasManager_OnMidasLauchMpInfoCallBack_Params
{
	int                                                resultCode;                                               // (Parm, ZeroConstructor, IsPlainOldData)
	struct FString                                     resultString;                                             // (Parm, ZeroConstructor)
};

// Function MidasSDK.GCloudMidasManager.OnMidasInitCallBack_Other
struct UGCloudMidasManager_OnMidasInitCallBack_Other_Params
{
	struct FString                                     resultString;                                             // (Parm, ZeroConstructor)
};

// Function MidasSDK.GCloudMidasManager.OnMidasInitCallBack
struct UGCloudMidasManager_OnMidasInitCallBack_Params
{
	struct FString                                     resultString;                                             // (Parm, ZeroConstructor)
};

// Function MidasSDK.GCloudMidasManager.MonthPay_Other
struct UGCloudMidasManager_MonthPay_Other_Params
{
	struct FAPMonthPayInfo                             Info;                                                     // (ConstParm, Parm, OutParm, ReferenceParm)
};

// Function MidasSDK.GCloudMidasManager.MonthPay
struct UGCloudMidasManager_MonthPay_Params
{
	struct FAPMonthPayInfo                             Info;                                                     // (ConstParm, Parm, OutParm, ReferenceParm)
};

// Function MidasSDK.GCloudMidasManager.LauchMpInfo_Other
struct UGCloudMidasManager_LauchMpInfo_Other_Params
{
	int                                                Platform;                                                 // (Parm, ZeroConstructor, IsPlainOldData)
	struct FString                                     offerId;                                                  // (Parm, ZeroConstructor)
	struct FString                                     OpenID;                                                   // (Parm, ZeroConstructor)
	struct FString                                     OpenKey;                                                  // (Parm, ZeroConstructor)
	struct FString                                     Pf;                                                       // (Parm, ZeroConstructor)
	struct FString                                     PfKey;                                                    // (Parm, ZeroConstructor)
	struct FString                                     ZoneID;                                                   // (Parm, ZeroConstructor)
	struct FString                                     reserv;                                                   // (Parm, ZeroConstructor)
	struct FString                                     appExtends;                                               // (Parm, ZeroConstructor)
};

// Function MidasSDK.GCloudMidasManager.LauchMpInfo
struct UGCloudMidasManager_LauchMpInfo_Params
{
	struct FString                                     ZoneID;                                                   // (Parm, ZeroConstructor)
};

// Function MidasSDK.GCloudMidasManager.IsPayEnable
struct UGCloudMidasManager_IsPayEnable_Params
{
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function MidasSDK.GCloudMidasManager.IsFirstPresent
struct UGCloudMidasManager_IsFirstPresent_Params
{
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function MidasSDK.GCloudMidasManager.Initialize
struct UGCloudMidasManager_Initialize_Params
{
};

// Function MidasSDK.GCloudMidasManager.GoodsPay_Other
struct UGCloudMidasManager_GoodsPay_Other_Params
{
	struct FAPGoodsPayInfo                             Info;                                                     // (ConstParm, Parm, OutParm, ReferenceParm)
};

// Function MidasSDK.GCloudMidasManager.GoodsPay
struct UGCloudMidasManager_GoodsPay_Params
{
	struct FAPGoodsPayInfo                             Info;                                                     // (ConstParm, Parm, OutParm, ReferenceParm)
};

// Function MidasSDK.GCloudMidasManager.GetSessonInfo
struct UGCloudMidasManager_GetSessonInfo_Params
{
	int                                                Platform;                                                 // (Parm, ZeroConstructor, IsPlainOldData)
	struct FString                                     SessionId;                                                // (Parm, OutParm, ZeroConstructor)
	struct FString                                     sessionType;                                              // (Parm, OutParm, ZeroConstructor)
};

// Function MidasSDK.GCloudMidasManager.GetPresentInfo_Other
struct UGCloudMidasManager_GetPresentInfo_Other_Params
{
	TMap<int, int>                                     ReturnValue;                                              // (ConstParm, Parm, OutParm, ZeroConstructor, ReturnParm, ReferenceParm)
};

// Function MidasSDK.GCloudMidasManager.GetPresentInfo
struct UGCloudMidasManager_GetPresentInfo_Params
{
	TMap<int, int>                                     ReturnValue;                                              // (ConstParm, Parm, OutParm, ZeroConstructor, ReturnParm, ReferenceParm)
};

// Function MidasSDK.GCloudMidasManager.GetPresentCount
struct UGCloudMidasManager_GetPresentCount_Params
{
	int                                                payItem;                                                  // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function MidasSDK.GCloudMidasManager.GetPayEnvironment
struct UGCloudMidasManager_GetPayEnvironment_Params
{
	struct FString                                     ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm)
};

// Function MidasSDK.GCloudMidasManager.CheckIfNeedRegisterPay
struct UGCloudMidasManager_CheckIfNeedRegisterPay_Params
{
	struct FString                                     offerId;                                                  // (Parm, ZeroConstructor)
	struct FString                                     OpenID;                                                   // (Parm, ZeroConstructor)
	struct FString                                     OpenKey;                                                  // (Parm, ZeroConstructor)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function MidasSDK.GCloudUE4MidasInterface.SetPayEnable
struct UGCloudUE4MidasInterface_SetPayEnable_Params
{
	bool                                               Enable;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function MidasSDK.GCloudUE4MidasInterface.SetMidasCallbackInterface
struct UGCloudUE4MidasInterface_SetMidasCallbackInterface_Params
{
	TScriptInterface<class UGCloudMidasCallbackInterface> midasCallbackInterface;                                   // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function MidasSDK.GCloudUE4MidasInterface.RegisterPay
struct UGCloudUE4MidasInterface_RegisterPay_Params
{
	struct FString                                     _offerId;                                                 // (Parm, ZeroConstructor)
	struct FString                                     _openid;                                                  // (Parm, ZeroConstructor)
	struct FString                                     _openKey;                                                 // (Parm, ZeroConstructor)
	struct FString                                     _sessionId;                                               // (Parm, ZeroConstructor)
	struct FString                                     _sessionType;                                             // (Parm, ZeroConstructor)
	struct FString                                     _pf;                                                      // (Parm, ZeroConstructor)
	struct FString                                     _pfKey;                                                   // (Parm, ZeroConstructor)
	struct FString                                     _environment;                                             // (Parm, ZeroConstructor)
	struct FString                                     _zoneId;                                                  // (Parm, ZeroConstructor)
	struct FString                                     useGetTransactionInfoSwitch;                              // (Parm, ZeroConstructor)
};

// Function MidasSDK.GCloudUE4MidasInterface.Pay
struct UGCloudUE4MidasInterface_Pay_Params
{
	struct FString                                     ZoneID;                                                   // (Parm, ZeroConstructor)
	int                                                payItem;                                                  // (Parm, ZeroConstructor, IsPlainOldData)
	struct FString                                     ProductID;                                                // (Parm, ZeroConstructor)
	struct FString                                     useGetTransactionInfoSwitch;                              // (Parm, ZeroConstructor)
};

// Function MidasSDK.GCloudUE4MidasInterface.MonthPay
struct UGCloudUE4MidasInterface_MonthPay_Params
{
	struct FAPMonthPayInfo                             Info;                                                     // (ConstParm, Parm, OutParm, ReferenceParm)
};

// Function MidasSDK.GCloudUE4MidasInterface.LauchMpInfo
struct UGCloudUE4MidasInterface_LauchMpInfo_Params
{
	struct FString                                     ZoneID;                                                   // (Parm, ZeroConstructor)
};

// Function MidasSDK.GCloudUE4MidasInterface.IsPayEnable
struct UGCloudUE4MidasInterface_IsPayEnable_Params
{
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function MidasSDK.GCloudUE4MidasInterface.GoodsPay
struct UGCloudUE4MidasInterface_GoodsPay_Params
{
	struct FAPGoodsPayInfo                             Info;                                                     // (ConstParm, Parm, OutParm, ReferenceParm)
};

// Function MidasSDK.UGCMidasInterface.SetMidasCallbackInterface
struct UUGCMidasInterface_SetMidasCallbackInterface_Params
{
	TScriptInterface<class UGCloudMidasCallbackInterface> callbackInterface;                                        // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function MidasSDK.UGCMidasInterface.RegisterPay
struct UUGCMidasInterface_RegisterPay_Params
{
	struct FString                                     offerId;                                                  // (Parm, ZeroConstructor)
	struct FString                                     OpenID;                                                   // (Parm, ZeroConstructor)
	struct FString                                     OpenKey;                                                  // (Parm, ZeroConstructor)
	struct FString                                     SessionId;                                                // (Parm, ZeroConstructor)
	struct FString                                     sessionType;                                              // (Parm, ZeroConstructor)
	struct FString                                     Pf;                                                       // (Parm, ZeroConstructor)
	struct FString                                     PfKey;                                                    // (Parm, ZeroConstructor)
	struct FString                                     Environment;                                              // (Parm, ZeroConstructor)
	struct FString                                     ZoneID;                                                   // (Parm, ZeroConstructor)
	struct FString                                     reserv;                                                   // (Parm, ZeroConstructor)
	struct FString                                     appExtends;                                               // (Parm, ZeroConstructor)
	struct FString                                     useGetTransactionInfoSwitch;                              // (Parm, ZeroConstructor)
};

// Function MidasSDK.UGCMidasInterface.Pay
struct UUGCMidasInterface_Pay_Params
{
	struct FString                                     offerId;                                                  // (Parm, ZeroConstructor)
	struct FString                                     OpenID;                                                   // (Parm, ZeroConstructor)
	struct FString                                     OpenKey;                                                  // (Parm, ZeroConstructor)
	struct FString                                     SessionId;                                                // (Parm, ZeroConstructor)
	struct FString                                     sessionType;                                              // (Parm, ZeroConstructor)
	struct FString                                     Pf;                                                       // (Parm, ZeroConstructor)
	struct FString                                     PfKey;                                                    // (Parm, ZeroConstructor)
	struct FString                                     ZoneID;                                                   // (Parm, ZeroConstructor)
	int                                                payItem;                                                  // (Parm, ZeroConstructor, IsPlainOldData)
	struct FString                                     ProductID;                                                // (Parm, ZeroConstructor)
	struct FString                                     reserv;                                                   // (Parm, ZeroConstructor)
	struct FString                                     appExtends;                                               // (Parm, ZeroConstructor)
	struct FString                                     useGetTransactionInfoSwitch;                              // (Parm, ZeroConstructor)
};

// Function MidasSDK.UGCMidasInterface.MonthPay
struct UUGCMidasInterface_MonthPay_Params
{
	struct FAPMonthPayInfo                             Info;                                                     // (ConstParm, Parm, OutParm, ReferenceParm)
};

// Function MidasSDK.UGCMidasInterface.LauchMpInfo
struct UUGCMidasInterface_LauchMpInfo_Params
{
	struct FString                                     offerId;                                                  // (Parm, ZeroConstructor)
	struct FString                                     OpenID;                                                   // (Parm, ZeroConstructor)
	struct FString                                     OpenKey;                                                  // (Parm, ZeroConstructor)
	struct FString                                     SessionId;                                                // (Parm, ZeroConstructor)
	struct FString                                     sessionType;                                              // (Parm, ZeroConstructor)
	struct FString                                     Pf;                                                       // (Parm, ZeroConstructor)
	struct FString                                     PfKey;                                                    // (Parm, ZeroConstructor)
	struct FString                                     ZoneID;                                                   // (Parm, ZeroConstructor)
	struct FString                                     reserv;                                                   // (Parm, ZeroConstructor)
	struct FString                                     appExtends;                                               // (Parm, ZeroConstructor)
};

// Function MidasSDK.UGCMidasInterface.GoodsPay
struct UUGCMidasInterface_GoodsPay_Params
{
	struct FAPGoodsPayInfo                             Info;                                                     // (ConstParm, Parm, OutParm, ReferenceParm)
};

}

