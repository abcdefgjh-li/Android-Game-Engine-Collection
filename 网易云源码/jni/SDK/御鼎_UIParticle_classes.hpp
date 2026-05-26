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

// Class UIParticle.UIParticleBase
// 0x0040 (0x01C0 - 0x0180)
class UUIParticleBase : public UWidget
{
public:
	unsigned char                                      UnknownData00[0x40];                                      // 0x0180(0x0040) MISSED OFFSET

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class UIParticle.UIParticleBase");
		return pStaticClass;
	}

};


// Class UIParticle.UIParticleEmitter
// 0x0038 (0x01F8 - 0x01C0)
class UUIParticleEmitter : public UUIParticleBase
{
public:
	class UUIParticleEmitterAsset*                     Asset;                                                    // 0x01C0(0x0008) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	struct FScriptMulticastDelegate                    EventOnEnd;                                               // 0x01C8(0x0010) (ZeroConstructor, InstancedReference, BlueprintAssignable)
	unsigned char                                      bPlayParticle : 1;                                        // 0x01D8(0x0001) (Edit, BlueprintVisible, BlueprintReadOnly)
	bool                                               IsPlaying;                                                // 0x01D9(0x0001) (Edit, BlueprintVisible, BlueprintReadOnly, ZeroConstructor, DisableEditOnTemplate, EditConst, IsPlainOldData)
	unsigned char                                      UnknownData00[0x1E];                                      // 0x01DA(0x001E) MISSED OFFSET

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class UIParticle.UIParticleEmitter");
		return pStaticClass;
	}


	void StopEmit();
	void Stop();
	void SetPlayParticle(bool InPlayParticle);
	void PlayEmit(float InDelayStop);
	void Play();
	bool IsStopEmit();
	bool IsEnd();
};


// Class UIParticle.UIParticle
// 0x0030 (0x01F0 - 0x01C0)
class UUIParticle : public UUIParticleBase
{
public:
	class UUIParticleAsset*                            Asset;                                                    // 0x01C0(0x0008) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	struct FScriptMulticastDelegate                    EventOnEnd;                                               // 0x01C8(0x0010) (ZeroConstructor, InstancedReference, BlueprintAssignable)
	unsigned char                                      bPlayParticle : 1;                                        // 0x01D8(0x0001) (Edit, BlueprintVisible, BlueprintReadOnly)
	bool                                               IsPlaying;                                                // 0x01D9(0x0001) (Edit, BlueprintVisible, BlueprintReadOnly, ZeroConstructor, DisableEditOnTemplate, EditConst, IsPlainOldData)
	unsigned char                                      UnknownData00[0x16];                                      // 0x01DA(0x0016) MISSED OFFSET

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class UIParticle.UIParticle");
		return pStaticClass;
	}


	void StopEmit();
	void Stop();
	void SetPlayParticle(bool InPlayParticle);
	void Play();
};


// Class UIParticle.UIParticleAsset
// 0x0010 (0x0038 - 0x0028)
class UUIParticleAsset : public UObject
{
public:
	TArray<struct FUIParticleEmitterInfo>              Emitters;                                                 // 0x0028(0x0010) (Edit, BlueprintVisible, ZeroConstructor)

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class UIParticle.UIParticleAsset");
		return pStaticClass;
	}

};


// Class UIParticle.UIParticleEmitterAsset
// 0xC3E0 (0xC408 - 0x0028)
class UUIParticleEmitterAsset : public UObject
{
public:
	EEmitterType                                       EmitterType;                                              // 0x0028(0x0001) (Edit, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x3];                                       // 0x0029(0x0003) MISSED OFFSET
	float                                              EmitSeconds;                                              // 0x002C(0x0004) (Edit, ZeroConstructor, IsPlainOldData)
	struct FUIParticleProperty                         MaxParticleCount;                                         // 0x0030(0x06F8) (Edit)
	struct FUIParticleProperty                         SpawnParticlePerSecond;                                   // 0x0728(0x06F8) (Edit)
	struct FUIParticleProperty                         ParticleEmitAngle;                                        // 0x0E20(0x06F8) (Edit)
	struct FRange_Vector2D                             EmitPosRange;                                             // 0x1518(0x0014) (Edit)
	unsigned char                                      UnknownData01[0x4];                                       // 0x152C(0x0004) MISSED OFFSET
	struct FPosotion_Vector2DCurve                     EmitPosition;                                             // 0x1530(0x0DF0) (Edit)
	bool                                               AutoEmitPosRange;                                         // 0x2320(0x0001) (Edit, ZeroConstructor, IsPlainOldData)
	bool                                               AutoScale;                                                // 0x2321(0x0001) (Edit, ZeroConstructor, IsPlainOldData)
	bool                                               ScaleByX;                                                 // 0x2322(0x0001) (Edit, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData02[0x1];                                       // 0x2323(0x0001) MISSED OFFSET
	struct FVector2D                                   DesignSize;                                               // 0x2324(0x0008) (Edit, IsPlainOldData)
	EPositionType                                      PositionType;                                             // 0x232C(0x0001) (Edit, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData03[0x3];                                       // 0x232D(0x0003) MISSED OFFSET
	struct FUIParticleProperty                         LifeSpan;                                                 // 0x2330(0x06F8) (Edit)
	struct FUIParticleProperty                         Size;                                                     // 0x2A28(0x06F8) (Edit)
	struct FUIParticleProperty                         Pivot;                                                    // 0x3120(0x06F8) (Edit)
	struct FUIParticleProperty                         RotationStart;                                            // 0x3818(0x06F8) (Edit)
	struct FUIParticleProperty                         RotationSpeed;                                            // 0x3F10(0x06F8) (Edit)
	struct FUIParticleProperty                         Color;                                                    // 0x4608(0x06F8) (Edit)
	TArray<struct FUIParticleProperty>                 RandomColor;                                              // 0x4D00(0x0010) (Edit, ZeroConstructor)
	class UObject*                                     ResourceObject;                                           // 0x4D10(0x0008) (Edit, ZeroConstructor, IsPlainOldData)
	bool                                               RotationFollowSpeed;                                      // 0x4D18(0x0001) (Edit, ZeroConstructor, IsPlainOldData)
	bool                                               UseSeparateSize;                                          // 0x4D19(0x0001) (Edit, ZeroConstructor, IsPlainOldData)
	bool                                               UseFixColor;                                              // 0x4D1A(0x0001) (Edit, ZeroConstructor, IsPlainOldData)
	bool                                               UseFixFlipbook;                                           // 0x4D1B(0x0001) (Edit, ZeroConstructor, IsPlainOldData)
	int                                                FlipbookRow;                                              // 0x4D1C(0x0004) (Edit, ZeroConstructor, IsPlainOldData)
	int                                                FlipbookColumn;                                           // 0x4D20(0x0004) (Edit, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData04[0x4];                                       // 0x4D24(0x0004) MISSED OFFSET
	struct FName                                       FlipbookFixParameter;                                     // 0x4D28(0x0008) (Edit, ZeroConstructor, IsPlainOldData)
	struct FName                                       FlipbookRowParameter;                                     // 0x4D30(0x0008) (Edit, ZeroConstructor, IsPlainOldData)
	struct FName                                       FlipbookColumnParameter;                                  // 0x4D38(0x0008) (Edit, ZeroConstructor, IsPlainOldData)
	EFlipbookAniType                                   FlipbookAniType;                                          // 0x4D40(0x0001) (Edit, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData05[0x7];                                       // 0x4D41(0x0007) MISSED OFFSET
	struct FUIParticleProperty                         FlipbookCurve;                                            // 0x4D48(0x06F8) (Edit)
	struct FUIParticleProperty                         Gravity;                                                  // 0x5440(0x06F8) (Edit)
	struct FUIParticleProperty                         StartSpeed;                                               // 0x5B38(0x06F8) (Edit)
	struct FUIParticleProperty                         AirResistance;                                            // 0x6230(0x06F8) (Edit)
	struct FUIParticleProperty                         RadialAcceleration;                                       // 0x6928(0x06F8) (Edit)
	struct FUIParticleProperty                         TangentialAcceleration;                                   // 0x7020(0x06F8) (Edit)
	struct FUIParticleProperty                         Radius;                                                   // 0x7718(0x06F8) (Edit)
	struct FUIParticleProperty                         DegreePerSecond;                                          // 0x7E10(0x06F8) (Edit)
	struct FUIParticleProperty                         PositionX;                                                // 0x8508(0x06F8) (Edit)
	struct FUIParticleProperty                         PositionY;                                                // 0x8C00(0x06F8) (Edit)
	TArray<struct FChildEmitter>                       ChildrenEmitters;                                         // 0x92F8(0x0010) (Edit, ZeroConstructor)
	TArray<struct FScalarParamCurve>                   ScalarParams;                                             // 0x9308(0x0010) (Edit, ZeroConstructor)
	TArray<struct FScalarParamCurve>                   ScalarParamsWhenStart;                                    // 0x9318(0x0010) (Edit, ZeroConstructor)
	EParticleDrawEffect                                DrawEffect;                                               // 0x9328(0x0001) (Edit, ZeroConstructor, IsPlainOldData)
	bool                                               UseScaleFollowSpeedDirection;                             // 0x9329(0x0001) (Edit, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData06[0x6];                                       // 0x932A(0x0006) MISSED OFFSET
	struct FUIParticleProperty                         ScaleFollowSpeedDirection;                                // 0x9330(0x06F8) (Edit)
	bool                                               UseScaleFollowSpeedVertical;                              // 0x9A28(0x0001) (Edit, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData07[0x7];                                       // 0x9A29(0x0007) MISSED OFFSET
	struct FUIParticleProperty                         ScaleFollowSpeedVertical;                                 // 0x9A30(0x06F8) (Edit)
	struct FUIParticleProperty                         DirectionScale;                                           // 0xA128(0x06F8) (Edit)
	struct FUIParticleProperty                         VerticalDirectionScale;                                   // 0xA820(0x06F8) (Edit)
	struct FUIParticleProperty                         SineDirectionStart;                                       // 0xAF18(0x06F8) (Edit)
	struct FUIParticleProperty                         SineDirectionSpeed;                                       // 0xB610(0x06F8) (Edit)
	struct FUIParticleProperty                         SineDirectionRange;                                       // 0xBD08(0x06F8) (Edit)
	unsigned char                                      UnknownData08[0x8];                                       // 0xC400(0x0008) MISSED OFFSET

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class UIParticle.UIParticleEmitterAsset");
		return pStaticClass;
	}

};


}

