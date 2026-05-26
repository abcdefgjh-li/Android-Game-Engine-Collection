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

// Class TrueSight.TrueSightActor
// 0x0010 (0x05E0 - 0x05D0)
class ATrueSightActor : public AActor
{
public:
	class UTrueSightShelterKillStargetyComponent*      ShelterKillStargetyComponent;                             // 0x05D0(0x0008) (Edit, ExportObject, ZeroConstructor, InstancedReference, IsPlainOldData)
	unsigned char                                      UnknownData00[0x8];                                       // 0x05D8(0x0008) MISSED OFFSET

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class TrueSight.TrueSightActor");
		return pStaticClass;
	}

};


// Class TrueSight.TrueSightBaseStragetyComponent
// 0x0138 (0x0260 - 0x0128)
class UTrueSightBaseStragetyComponent : public UActorComponent
{
public:
	TArray<ETrueSightDataType>                         DataTypes;                                                // 0x0128(0x0010) (ZeroConstructor, Transient)
	unsigned char                                      UnknownData00[0x50];                                      // 0x0138(0x0050) MISSED OFFSET
	float                                              AgentHeightExtend;                                        // 0x0188(0x0004) (Edit, ZeroConstructor, IsPlainOldData)
	float                                              AgentRadiusExtend;                                        // 0x018C(0x0004) (Edit, ZeroConstructor, IsPlainOldData)
	int                                                MaxHorizonalSweepCnt;                                     // 0x0190(0x0004) (Edit, ZeroConstructor, IsPlainOldData)
	int                                                MinHorizonalSweepCnt;                                     // 0x0194(0x0004) (Edit, ZeroConstructor, IsPlainOldData)
	bool                                               bEnableDebug;                                             // 0x0198(0x0001) (Edit, ZeroConstructor, IsPlainOldData)
	bool                                               bDebugVisible;                                            // 0x0199(0x0001) (Edit, ZeroConstructor, IsPlainOldData)
	bool                                               bDebugDrawAnglesWhenInvisible;                            // 0x019A(0x0001) (Edit, ZeroConstructor, IsPlainOldData)
	bool                                               bDebugDrawAnglesWhenVisible;                              // 0x019B(0x0001) (Edit, ZeroConstructor, IsPlainOldData)
	bool                                               bDebugDrawSweepAngles;                                    // 0x019C(0x0001) (Edit, ZeroConstructor, IsPlainOldData)
	bool                                               bDebugDrawNearGrids;                                      // 0x019D(0x0001) (Edit, ZeroConstructor, IsPlainOldData)
	bool                                               bDebugTraceLines;                                         // 0x019E(0x0001) (Edit, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData01[0xC1];                                      // 0x019F(0x00C1) MISSED OFFSET

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class TrueSight.TrueSightBaseStragetyComponent");
		return pStaticClass;
	}

};


// Class TrueSight.TrueSightAntiCheatStragetyComponent
// 0x0120 (0x0380 - 0x0260)
class UTrueSightAntiCheatStragetyComponent : public UTrueSightBaseStragetyComponent
{
public:
	unsigned char                                      UnknownData00[0xF0];                                      // 0x0260(0x00F0) MISSED OFFSET
	float                                              ChangeBaseCharacterVelocityBuff;                          // 0x0350(0x0004) (Edit, ZeroConstructor, IsPlainOldData)
	int                                                VisibleBuffTime;                                          // 0x0354(0x0004) (Edit, ZeroConstructor, IsPlainOldData)
	float                                              VisibleBuffDistance;                                      // 0x0358(0x0004) (Edit, ZeroConstructor, IsPlainOldData)
	float                                              PredictRadius;                                            // 0x035C(0x0004) (Edit, ZeroConstructor, IsPlainOldData)
	float                                              OpponentPredictRadius;                                    // 0x0360(0x0004) (Edit, ZeroConstructor, IsPlainOldData)
	float                                              PredictBuffDist;                                          // 0x0364(0x0004) (Edit, ZeroConstructor, IsPlainOldData)
	bool                                               bCheckBorder;                                             // 0x0368(0x0001) (Edit, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData01[0x17];                                      // 0x0369(0x0017) MISSED OFFSET

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class TrueSight.TrueSightAntiCheatStragetyComponent");
		return pStaticClass;
	}

};


// Class TrueSight.TrueSightAreaVolume
// 0x0000 (0x0610 - 0x0610)
class ATrueSightAreaVolume : public ANavMeshBoundsVolume
{
public:

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class TrueSight.TrueSightAreaVolume");
		return pStaticClass;
	}

};


// Class TrueSight.TrueSightBoundVolume
// 0x0020 (0x0630 - 0x0610)
class ATrueSightBoundVolume : public AVolume
{
public:
	int                                                GridCntY;                                                 // 0x0610(0x0004) (Edit, ZeroConstructor, IsPlainOldData)
	float                                              GridSize;                                                 // 0x0614(0x0004) (Edit, ZeroConstructor, IsPlainOldData)
	float                                              Distance;                                                 // 0x0618(0x0004) (Edit, ZeroConstructor, IsPlainOldData)
	float                                              SplitPrecision;                                           // 0x061C(0x0004) (Edit, ZeroConstructor, IsPlainOldData)
	uint32_t                                           MinSplitAngleCnt;                                         // 0x0620(0x0004) (Edit, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0xC];                                       // 0x0624(0x000C) MISSED OFFSET

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class TrueSight.TrueSightBoundVolume");
		return pStaticClass;
	}

};


// Class TrueSight.TrueSightRecastNavMesh
// 0x0000 (0x0880 - 0x0880)
class ATrueSightRecastNavMesh : public ARecastNavMesh
{
public:

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class TrueSight.TrueSightRecastNavMesh");
		return pStaticClass;
	}

};


// Class TrueSight.TrueSightShelterKillStargetyComponent
// 0x0010 (0x0270 - 0x0260)
class UTrueSightShelterKillStargetyComponent : public UTrueSightBaseStragetyComponent
{
public:
	float                                              PredictRadius;                                            // 0x0260(0x0004) (Edit, ZeroConstructor, IsPlainOldData)
	int                                                OverLapTestCnt;                                           // 0x0264(0x0004) (Edit, ZeroConstructor, IsPlainOldData)
	float                                              BorderExtendSize;                                         // 0x0268(0x0004) (Edit, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x4];                                       // 0x026C(0x0004) MISSED OFFSET

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class TrueSight.TrueSightShelterKillStargetyComponent");
		return pStaticClass;
	}

};


// Class TrueSight.TrueSightBaseInterface
// 0x0000 (0x0028 - 0x0028)
class UTrueSightBaseInterface : public UInterface
{
public:

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class TrueSight.TrueSightBaseInterface");
		return pStaticClass;
	}

};


// Class TrueSight.TrueSightAntiCheat
// 0x0000 (0x0028 - 0x0028)
class UTrueSightAntiCheat : public UTrueSightBaseInterface
{
public:

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class TrueSight.TrueSightAntiCheat");
		return pStaticClass;
	}

};


// Class TrueSight.TrueSightShelterKill
// 0x0000 (0x0028 - 0x0028)
class UTrueSightShelterKill : public UTrueSightBaseInterface
{
public:

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class TrueSight.TrueSightShelterKill");
		return pStaticClass;
	}

};


// Class TrueSight.TrueSightTestActor
// 0x0000 (0x0AC0 - 0x0AC0)
class ATrueSightTestActor : public ACharacter
{
public:

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class TrueSight.TrueSightTestActor");
		return pStaticClass;
	}

};


// Class TrueSight.TrueSightVolume
// 0x0000 (0x05D0 - 0x05D0)
class ATrueSightVolume : public AActor
{
public:

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class TrueSight.TrueSightVolume");
		return pStaticClass;
	}

};


// Class TrueSight.TrueSightVolumeComponent
// 0x0020 (0x0800 - 0x07E0)
class UTrueSightVolumeComponent : public UBoxComponent
{
public:
	TArray<ETrueSightDataType>                         DataTypes;                                                // 0x07E0(0x0010) (Edit, ZeroConstructor)
	TArray<struct FTrueSightVolumeOverrideConfig>      OverrideConfig;                                           // 0x07F0(0x0010) (Edit, ZeroConstructor)

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class TrueSight.TrueSightVolumeComponent");
		return pStaticClass;
	}

};


}

