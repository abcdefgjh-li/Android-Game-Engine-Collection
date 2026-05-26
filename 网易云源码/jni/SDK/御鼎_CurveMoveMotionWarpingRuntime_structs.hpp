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

// Enum CurveMoveMotionWarpingRuntime.ECurveMoveMotionWarpingType
enum class ECurveMoveMotionWarpingType : uint8_t
{
	SIMPLE_WARP                    = 0,
	SKEW_WARP                      = 1,
	ECurveMoveMotionWarpingType_MAX = 2
};



//---------------------------------------------------------------------------
//Script Structs
//---------------------------------------------------------------------------

// ScriptStruct CurveMoveMotionWarpingRuntime.CurveMotionWarpingData
// 0x0018
struct FCurveMotionWarpingData
{
	TEnumAsByte<ECurveMoveMotionWarpingType>           WarpType;                                                 // 0x0000(0x0001) (Edit, ZeroConstructor, EditConst, IsPlainOldData)
	unsigned char                                      UnknownData00[0x3];                                       // 0x0001(0x0003) MISSED OFFSET
	float                                              StartTime;                                                // 0x0004(0x0004) (Edit, ZeroConstructor, EditConst, IsPlainOldData)
	float                                              Duration;                                                 // 0x0008(0x0004) (Edit, ZeroConstructor, EditConst, IsPlainOldData)
	struct FVector                                     WarpedLocationOffset;                                     // 0x000C(0x000C) (Edit, EditConst, IsPlainOldData)
};

// ScriptStruct CurveMoveMotionWarpingRuntime.MotionWarpingCurveExtraInfo
// 0x0058
struct FMotionWarpingCurveExtraInfo
{
	struct FName                                       SourceAssetName;                                          // 0x0000(0x0008) (Edit, BlueprintVisible, BlueprintReadOnly, ZeroConstructor, EditConst, IsPlainOldData)
	TMap<struct FName, struct FCurveMotionWarpingData> MotionWarpingData;                                        // 0x0008(0x0050) (Edit, BlueprintVisible, BlueprintReadOnly, ZeroConstructor, EditConst)
};

}

