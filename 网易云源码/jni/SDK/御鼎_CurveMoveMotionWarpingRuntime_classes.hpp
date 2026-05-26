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

// Class CurveMoveMotionWarpingRuntime.AnimNotifyState_CurveMoveMotionWarping
// 0x0000 (0x0030 - 0x0030)
class UAnimNotifyState_CurveMoveMotionWarping : public UAnimNotifyState
{
public:

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class CurveMoveMotionWarpingRuntime.AnimNotifyState_CurveMoveMotionWarping");
		return pStaticClass;
	}

};


// Class CurveMoveMotionWarpingRuntime.MotionWarpingTranslationCurve
// 0x01A8 (0x01D8 - 0x0030)
class UMotionWarpingTranslationCurve : public UCurveBase
{
public:
	struct FMotionWarpingCurveExtraInfo                ExtraInfo;                                                // 0x0030(0x0058) (Edit, BlueprintVisible, BlueprintReadOnly, EditConst)
	struct FRichCurve                                  FloatCurves[0x3];                                         // 0x0088(0x0070)

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class CurveMoveMotionWarpingRuntime.MotionWarpingTranslationCurve");
		return pStaticClass;
	}


	struct FVector GetVectorValue(float InTime);
};


// Class CurveMoveMotionWarpingRuntime.MotionWarpingRotationCurve
// 0x0058 (0x0248 - 0x01F0)
class UMotionWarpingRotationCurve : public UCurveLinearColor
{
public:
	struct FMotionWarpingCurveExtraInfo                ExtraInfo;                                                // 0x01F0(0x0058) (Edit, BlueprintVisible, BlueprintReadOnly, EditConst)

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class CurveMoveMotionWarpingRuntime.MotionWarpingRotationCurve");
		return pStaticClass;
	}

};


}

