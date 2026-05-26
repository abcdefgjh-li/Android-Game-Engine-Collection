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

// Class NavmeshExtension.DynamicBoxObstaclesComponent
// 0x0050 (0x0178 - 0x0128)
class UDynamicBoxObstaclesComponent : public UActorComponent
{
public:
	unsigned char                                      UnknownData00[0x50];                                      // 0x0128(0x0050) MISSED OFFSET

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class NavmeshExtension.DynamicBoxObstaclesComponent");
		return pStaticClass;
	}


	bool UnRegisterBoxObstacle(class USceneComponent* InComponent);
	bool RegisterBoxObstacle(class USceneComponent* InComponent, const struct FVector& InExtent, const struct FVector& InLocalOffset);
};


// Class NavmeshExtension.DynamicObstacleManager
// 0x0028 (0x0050 - 0x0028)
class UDynamicObstacleManager : public UObstacleManager
{
public:
	float                                              ProximityCellSize;                                        // 0x0028(0x0004) (Edit, ZeroConstructor, Config, IsPlainOldData)
	float                                              QueryConvexObstaclesRadius;                               // 0x002C(0x0004) (Edit, ZeroConstructor, Config, IsPlainOldData)
	int                                                VelocityProjectionMode;                                   // 0x0030(0x0004) (Edit, ZeroConstructor, Config, IsPlainOldData)
	unsigned char                                      UnknownData00[0x1C];                                      // 0x0034(0x001C) MISSED OFFSET

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class NavmeshExtension.DynamicObstacleManager");
		return pStaticClass;
	}

};


// Class NavmeshExtension.MovableGridPathFollowingComponent
// 0x0098 (0x0398 - 0x0300)
class UMovableGridPathFollowingComponent : public UPathFollowingComponent
{
public:
	float                                              ReachTestUse2DHeightLimit;                                // 0x0300(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	float                                              AgentRadiusMultiplierOverride;                            // 0x0304(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	float                                              MaxTargetOffset;                                          // 0x0308(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x4];                                       // 0x030C(0x0004) MISSED OFFSET
	class UMovableNavLocalGridManager*                 GridManager;                                              // 0x0310(0x0008) (ZeroConstructor, Transient, IsPlainOldData)
	unsigned char                                      UnknownData01[0x78];                                      // 0x0318(0x0078) MISSED OFFSET
	class AActor*                                      PathTargetActor;                                          // 0x0390(0x0008) (ZeroConstructor, IsPlainOldData)

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class NavmeshExtension.MovableGridPathFollowingComponent");
		return pStaticClass;
	}

};


// Class NavmeshExtension.MovableNavGridActor
// 0x0020 (0x05F0 - 0x05D0)
class AMovableNavGridActor : public AActor
{
public:
	unsigned char                                      UnknownData00[0x20];                                      // 0x05D0(0x0020) MISSED OFFSET

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class NavmeshExtension.MovableNavGridActor");
		return pStaticClass;
	}

};


// Class NavmeshExtension.MovableNavGridBoundComponent
// 0x0050 (0x0800 - 0x07B0)
class UMovableNavGridBoundComponent : public UPrimitiveComponent
{
public:
	unsigned char                                      UnknownData00[0x4];                                       // 0x07B0(0x0004) MISSED OFFSET
	float                                              CellSize;                                                 // 0x07B4(0x0004) (Edit, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData01[0x28];                                      // 0x07B8(0x0028) UNKNOWN PROPERTY: SoftObjectProperty NavmeshExtension.MovableNavGridBoundComponent.NavGridDataAsset
	unsigned char                                      UnknownData02[0x20];                                      // 0x07E0(0x0020) MISSED OFFSET

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class NavmeshExtension.MovableNavGridBoundComponent");
		return pStaticClass;
	}

};


// Class NavmeshExtension.MovableNavGridDataAsset
// 0x0050 (0x0078 - 0x0028)
class UMovableNavGridDataAsset : public UObject
{
public:
	unsigned char                                      UnknownData00[0x50];                                      // 0x0028(0x0050) MISSED OFFSET

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class NavmeshExtension.MovableNavGridDataAsset");
		return pStaticClass;
	}

};


// Class NavmeshExtension.MovableNavLocalGridManager
// 0x0020 (0x0078 - 0x0058)
class UMovableNavLocalGridManager : public UNavLocalGridManager
{
public:
	unsigned char                                      UnknownData00[0x20];                                      // 0x0058(0x0020) MISSED OFFSET

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class NavmeshExtension.MovableNavLocalGridManager");
		return pStaticClass;
	}

};


// Class NavmeshExtension.NavDynamicAffectComponent
// 0x0000 (0x0128 - 0x0128)
class UNavDynamicAffectComponent : public UActorComponent
{
public:

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class NavmeshExtension.NavDynamicAffectComponent");
		return pStaticClass;
	}

};


// Class NavmeshExtension.NavMeshDrawerRenderingComponent
// 0x0000 (0x07B0 - 0x07B0)
class UNavMeshDrawerRenderingComponent : public UPrimitiveComponent
{
public:

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class NavmeshExtension.NavMeshDrawerRenderingComponent");
		return pStaticClass;
	}

};


// Class NavmeshExtension.NavMeshDebugDrawer
// 0x00B0 (0x0680 - 0x05D0)
class ANavMeshDebugDrawer : public AActor
{
public:
	bool                                               bIsEnabled;                                               // 0x05D0(0x0001) (Net, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x7];                                       // 0x05D1(0x0007) MISSED OFFSET
	class AActor*                                      DebugActor;                                               // 0x05D8(0x0008) (Net, ZeroConstructor, IsPlainOldData)
	class UNavMeshDrawerRenderingComponent*            RenderingComp;                                            // 0x05E0(0x0008) (ExportObject, ZeroConstructor, InstancedReference, IsPlainOldData)
	int                                                MaxAllowedSendFragmentsNum;                               // 0x05E8(0x0004) (Edit, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData01[0x94];                                      // 0x05EC(0x0094) MISSED OFFSET

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class NavmeshExtension.NavMeshDebugDrawer");
		return pStaticClass;
	}


	void SetReplicatorOwner(class APlayerController* InOwnerPC);
	void SetEnabled(bool bEnable);
	void SetDebugActor(class AActor* Actor, bool bSelectInEditor);
	void SendNavDataToClient();
	void S2C_SendFragment(const struct FDataFragment& Fragment);
	bool IsEnabled();
	void DelaySendNavDataToClient(float InDelayTime);
	void C2S_RequestNextFragments(int PacketID);
};


// Class NavmeshExtension.ObstacleTestActor
// 0x0000 (0x05D0 - 0x05D0)
class AObstacleTestActor : public AActor
{
public:

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class NavmeshExtension.ObstacleTestActor");
		return pStaticClass;
	}

};


}

