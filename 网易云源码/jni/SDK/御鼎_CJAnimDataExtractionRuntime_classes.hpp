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

// Class CJAnimDataExtractionRuntime.AimOffsetTargetTransformData
// 0x0070 (0x00A0 - 0x0030)
class UAimOffsetTargetTransformData : public UDataAsset
{
public:
	struct FVector                                     AOStartLocation;                                          // 0x0030(0x000C) (Edit, IsPlainOldData)
	unsigned char                                      UnknownData00[0x4];                                       // 0x003C(0x0004) MISSED OFFSET
	struct FTransform                                  SKMCompTransform;                                         // 0x0040(0x0030) (Edit, IsPlainOldData)
	float                                              XMin;                                                     // 0x0070(0x0004) (Edit, ZeroConstructor, EditConst, IsPlainOldData)
	float                                              XMax;                                                     // 0x0074(0x0004) (Edit, ZeroConstructor, EditConst, IsPlainOldData)
	float                                              YMin;                                                     // 0x0078(0x0004) (Edit, ZeroConstructor, EditConst, IsPlainOldData)
	float                                              YMax;                                                     // 0x007C(0x0004) (Edit, ZeroConstructor, EditConst, IsPlainOldData)
	uint32_t                                           SampleNumX;                                               // 0x0080(0x0004) (Edit, ZeroConstructor, EditConst, IsPlainOldData)
	uint32_t                                           SampleNumY;                                               // 0x0084(0x0004) (Edit, ZeroConstructor, EditConst, IsPlainOldData)
	float                                              StepX;                                                    // 0x0088(0x0004) (Edit, ZeroConstructor, EditConst, IsPlainOldData)
	float                                              StepY;                                                    // 0x008C(0x0004) (Edit, ZeroConstructor, EditConst, IsPlainOldData)
	TArray<struct FAimOffsetTargetTransformRowData>    TargetTransformData;                                      // 0x0090(0x0010) (Edit, ZeroConstructor, EditConst)

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class CJAnimDataExtractionRuntime.AimOffsetTargetTransformData");
		return pStaticClass;
	}


	struct FVector GetAOBoneLocationWithTarget(class AActor* Char, const struct FVector& AOTargetLocationWS);
	struct FVector GetAOBoneLocation(float InputX, float InputY);
};


}

