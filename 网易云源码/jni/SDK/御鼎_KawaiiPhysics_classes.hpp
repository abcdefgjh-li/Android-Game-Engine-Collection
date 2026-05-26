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

// Class KawaiiPhysics.KawaiiPhysicsBoneConstraintsDataAsset
// 0x0010 (0x0040 - 0x0030)
class UKawaiiPhysicsBoneConstraintsDataAsset : public UDataAsset
{
public:
	TArray<struct FModifyBoneConstraintData>           BoneConstraintsData;                                      // 0x0030(0x0010) (Edit, BlueprintVisible, ZeroConstructor)

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class KawaiiPhysics.KawaiiPhysicsBoneConstraintsDataAsset");
		return pStaticClass;
	}

};


// Class KawaiiPhysics.KawaiiPhysicsLimitsDataAsset
// 0x0030 (0x0060 - 0x0030)
class UKawaiiPhysicsLimitsDataAsset : public UDataAsset
{
public:
	TArray<struct FSphericalLimit>                     SphericalLimits;                                          // 0x0030(0x0010) (ZeroConstructor)
	TArray<struct FCapsuleLimit>                       CapsuleLimits;                                            // 0x0040(0x0010) (ZeroConstructor)
	TArray<struct FPlanarLimit>                        PlanarLimits;                                             // 0x0050(0x0010) (ZeroConstructor)

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class KawaiiPhysics.KawaiiPhysicsLimitsDataAsset");
		return pStaticClass;
	}

};


}

