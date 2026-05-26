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

// Enum GMP.EMessageAuthorityType
enum class EMessageAuthorityType : uint8_t
{
	EMessageAuthorityType__EMessageTypeBoth = 0,
	EMessageAuthorityType__EMessageTypeServer = 1,
	EMessageAuthorityType__EMessageTypeClient = 2,
	EMessageAuthorityType__EMessageAuthorityType_MAX = 3
};



//---------------------------------------------------------------------------
//Script Structs
//---------------------------------------------------------------------------

// ScriptStruct GMP.MessageAddr
// 0x0020
struct FMessageAddr
{
	uint64_t                                           Value;                                                    // 0x0000(0x0008) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x18];                                      // 0x0008(0x0018) MISSED OFFSET
};

// ScriptStruct GMP.MessageParameterReader
// 0x0010
struct FMessageParameterReader
{
	struct FName                                       Name;                                                     // 0x0000(0x0008) (ZeroConstructor, IsPlainOldData)
	struct FName                                       Type;                                                     // 0x0008(0x0008) (ZeroConstructor, IsPlainOldData)
};

// ScriptStruct GMP.MessageTagTableRowReader
// 0x0018
struct FMessageTagTableRowReader
{
	struct FName                                       Tag;                                                      // 0x0000(0x0008) (ZeroConstructor, IsPlainOldData)
	TArray<struct FMessageParameterReader>             Parameters;                                               // 0x0008(0x0010) (ZeroConstructor)
};

// ScriptStruct GMP.GMPRpcBatch
// 0x0030
struct FGMPRpcBatch
{
	class UObject*                                     Obj;                                                      // 0x0000(0x0008) (ZeroConstructor, IsPlainOldData)
	struct FString                                     Key;                                                      // 0x0008(0x0010) (ZeroConstructor)
	TArray<unsigned char>                              Buff;                                                     // 0x0018(0x0010) (ZeroConstructor)
	bool                                               bFunction;                                                // 0x0028(0x0001) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x7];                                       // 0x0029(0x0007) MISSED OFFSET
};

// ScriptStruct GMP.GMPSingleShotInfo
// 0x0010
struct FGMPSingleShotInfo
{
	TWeakObjectPtr<class UGMPManager>                  MsgMgr;                                                   // 0x0000(0x0008) (ZeroConstructor, IsPlainOldData)
	uint64_t                                           Sequence;                                                 // 0x0008(0x0008) (ZeroConstructor, IsPlainOldData)
};

// ScriptStruct GMP.GMPItemInfo
// 0x0028
struct FGMPItemInfo
{
	struct FName                                       MsgName;                                                  // 0x0000(0x0008) (ZeroConstructor, IsPlainOldData)
	int                                                TotalCallNum;                                             // 0x0008(0x0004) (ZeroConstructor, IsPlainOldData)
	float                                              AverageFrequency;                                         // 0x000C(0x0004) (ZeroConstructor, IsPlainOldData)
	float                                              IntervalFrequency;                                        // 0x0010(0x0004) (ZeroConstructor, IsPlainOldData)
	float                                              MaxFrequency;                                             // 0x0014(0x0004) (ZeroConstructor, IsPlainOldData)
	float                                              LastCallTime;                                             // 0x0018(0x0004) (ZeroConstructor, IsPlainOldData)
	float                                              TotalExecTime;                                            // 0x001C(0x0004) (ZeroConstructor, IsPlainOldData)
	float                                              MaxSingleExcTime;                                         // 0x0020(0x0004) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x4];                                       // 0x0024(0x0004) MISSED OFFSET
};

// ScriptStruct GMP.GMPFramePairItemsInfo
// 0x0018
struct FGMPFramePairItemsInfo
{
	struct FString                                     FramePairItemsName;                                       // 0x0000(0x0010) (ZeroConstructor)
	int                                                CallNum;                                                  // 0x0010(0x0004) (ZeroConstructor, IsPlainOldData)
	float                                              Probability;                                              // 0x0014(0x0004) (ZeroConstructor, IsPlainOldData)
};

// ScriptStruct GMP.GMPFrameItemsInfo
// 0x0018
struct FGMPFrameItemsInfo
{
	TArray<struct FName>                               FrameGMPMsgList;                                          // 0x0000(0x0010) (ZeroConstructor)
	uint64_t                                           CurFrameNum;                                              // 0x0010(0x0008) (ZeroConstructor, IsPlainOldData)
};

// ScriptStruct GMP.GMPStatisticsInfo
// 0x00C0
struct FGMPStatisticsInfo
{
	TMap<struct FName, struct FGMPItemInfo>            GMPItemData;                                              // 0x0000(0x0050) (ZeroConstructor)
	TMap<struct FString, struct FGMPFramePairItemsInfo> GMPFramePairItemsInfo;                                    // 0x0050(0x0050) (ZeroConstructor)
	struct FGMPFrameItemsInfo                          CurGMPFrameItemsInfo;                                     // 0x00A0(0x0018)
	double                                             StatisticsStartTime;                                      // 0x00B8(0x0008) (ZeroConstructor, IsPlainOldData)
};

}

