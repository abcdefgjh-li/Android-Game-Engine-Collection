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
//Enums
//---------------------------------------------------------------------------

// Enum MidasSDK.ELoginPlatform
enum class ELoginPlatform : uint8_t
{
	ELoginPlatform_NONE            = 0,
	ELoginPlatform_Wechat          = 1,
	ELoginPlatform_QQ              = 2,
	ELoginPlatform_Guest           = 3,
	ELoginPlatform_MAX             = 4
};



//---------------------------------------------------------------------------
//Script Structs
//---------------------------------------------------------------------------

// ScriptStruct MidasSDK.APMonthPayInfo
// 0x0138
struct FAPMonthPayInfo
{
	struct FString                                     offerId;                                                  // 0x0000(0x0010) (ZeroConstructor)
	struct FString                                     Pf;                                                       // 0x0010(0x0010) (ZeroConstructor)
	bool                                               bSubscribe;                                               // 0x0020(0x0001) (ZeroConstructor, IsPlainOldData)
	bool                                               autoPay;                                                  // 0x0021(0x0001) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x6];                                       // 0x0022(0x0006) MISSED OFFSET
	struct FString                                     ZoneID;                                                   // 0x0028(0x0010) (ZeroConstructor)
	int                                                saveValue;                                                // 0x0038(0x0004) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData01[0x4];                                       // 0x003C(0x0004) MISSED OFFSET
	struct FString                                     ProductID;                                                // 0x0040(0x0010) (ZeroConstructor)
	struct FString                                     serviceCode;                                              // 0x0050(0x0010) (ZeroConstructor)
	struct FString                                     serviceName;                                              // 0x0060(0x0010) (ZeroConstructor)
	struct FString                                     remark;                                                   // 0x0070(0x0010) (ZeroConstructor)
	struct FString                                     extras;                                                   // 0x0080(0x0010) (ZeroConstructor)
	struct FString                                     reserv;                                                   // 0x0090(0x0010) (ZeroConstructor)
	struct FString                                     drmInfo;                                                  // 0x00A0(0x0010) (ZeroConstructor)
	struct FString                                     payChannel;                                               // 0x00B0(0x0010) (ZeroConstructor)
	int                                                ServiceType;                                              // 0x00C0(0x0004) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData02[0x4];                                       // 0x00C4(0x0004) MISSED OFFSET
	struct FString                                     OpenID;                                                   // 0x00C8(0x0010) (ZeroConstructor)
	struct FString                                     SessionId;                                                // 0x00D8(0x0010) (ZeroConstructor)
	struct FString                                     sessionType;                                              // 0x00E8(0x0010) (ZeroConstructor)
	struct FString                                     OpenKey;                                                  // 0x00F8(0x0010) (ZeroConstructor)
	struct FString                                     PfKey;                                                    // 0x0108(0x0010) (ZeroConstructor)
	struct FString                                     appExtends;                                               // 0x0118(0x0010) (ZeroConstructor)
	struct FString                                     useGetTransactionInfoSwitch;                              // 0x0128(0x0010) (ZeroConstructor)
};

// ScriptStruct MidasSDK.APGoodsPayInfo
// 0x00D8
struct FAPGoodsPayInfo
{
	struct FString                                     offerId;                                                  // 0x0000(0x0010) (ZeroConstructor)
	struct FString                                     Pf;                                                       // 0x0010(0x0010) (ZeroConstructor)
	struct FString                                     PfKey;                                                    // 0x0020(0x0010) (ZeroConstructor)
	struct FString                                     ZoneID;                                                   // 0x0030(0x0010) (ZeroConstructor)
	struct FString                                     goodsZoneID;                                              // 0x0040(0x0010) (ZeroConstructor)
	int                                                payItem;                                                  // 0x0050(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                saveValue;                                                // 0x0054(0x0004) (ZeroConstructor, IsPlainOldData)
	struct FString                                     ProductID;                                                // 0x0058(0x0010) (ZeroConstructor)
	struct FString                                     OpenID;                                                   // 0x0068(0x0010) (ZeroConstructor)
	struct FString                                     OpenKey;                                                  // 0x0078(0x0010) (ZeroConstructor)
	struct FString                                     SessionId;                                                // 0x0088(0x0010) (ZeroConstructor)
	struct FString                                     sessionType;                                              // 0x0098(0x0010) (ZeroConstructor)
	struct FString                                     reserv;                                                   // 0x00A8(0x0010) (ZeroConstructor)
	struct FString                                     appExtends;                                               // 0x00B8(0x0010) (ZeroConstructor)
	struct FString                                     useGetTransactionInfoSwitch;                              // 0x00C8(0x0010) (ZeroConstructor)
};

// ScriptStruct MidasSDK.APPayResponseInfo
// 0x0060
struct FAPPayResponseInfo
{
	int                                                resultCode;                                               // 0x0000(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                payState;                                                 // 0x0004(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                provideState;                                             // 0x0008(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                netState;                                                 // 0x000C(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                realSaveNum;                                              // 0x0010(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                payItem;                                                  // 0x0014(0x0004) (ZeroConstructor, IsPlainOldData)
	struct FString                                     payChannel;                                               // 0x0018(0x0010) (ZeroConstructor)
	struct FString                                     ResultMsg;                                                // 0x0028(0x0010) (ZeroConstructor)
	struct FString                                     resultInerCode;                                           // 0x0038(0x0010) (ZeroConstructor)
	bool                                               isReprovide;                                              // 0x0048(0x0001) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x7];                                       // 0x0049(0x0007) MISSED OFFSET
	struct FString                                     billno;                                                   // 0x0050(0x0010) (ZeroConstructor)
};

}

