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

// Class MassiveEntity.MovableEntity
// 0x0180 (0x0C40 - 0x0AC0)
class AMovableEntity : public ACharacter
{
public:
	unsigned char                                      UnknownData00[0x78];                                      // 0x0AC0(0x0078) MISSED OFFSET
	EeMoveDrivenMode                                   MoveDrivenMode;                                           // 0x0B38(0x0001) (Edit, BlueprintVisible, BlueprintReadOnly, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData01[0x3];                                       // 0x0B39(0x0003) MISSED OFFSET
	float                                              Radius;                                                   // 0x0B3C(0x0004) (Edit, BlueprintVisible, BlueprintReadOnly, ZeroConstructor, IsPlainOldData)
	float                                              Height;                                                   // 0x0B40(0x0004) (Edit, BlueprintVisible, BlueprintReadOnly, ZeroConstructor, IsPlainOldData)
	EeFilterChannel                                    Channel;                                                  // 0x0B44(0x0001) (Edit, BlueprintVisible, BlueprintReadOnly, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData02[0x3];                                       // 0x0B45(0x0003) MISSED OFFSET
	float                                              TraceEnemyRadius;                                         // 0x0B48(0x0004) (Edit, BlueprintVisible, BlueprintReadOnly, ZeroConstructor, IsPlainOldData)
	float                                              AttackEnemyRadius;                                        // 0x0B4C(0x0004) (Edit, BlueprintVisible, BlueprintReadOnly, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData03[0x4];                                       // 0x0B50(0x0004) MISSED OFFSET
	bool                                               bUseRadiusRange;                                          // 0x0B54(0x0001) (Edit, BlueprintVisible, BlueprintReadOnly, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData04[0x3];                                       // 0x0B55(0x0003) MISSED OFFSET
	struct FVector2D                                   AttackEnemyRadiusRange;                                   // 0x0B58(0x0008) (Edit, BlueprintVisible, BlueprintReadOnly, IsPlainOldData)
	float                                              AttackEnemyRadiusVariance;                                // 0x0B60(0x0004) (Edit, BlueprintVisible, BlueprintReadOnly, ZeroConstructor, IsPlainOldData)
	float                                              AttackEnemyRadiusDelta;                                   // 0x0B64(0x0004) (Edit, BlueprintVisible, BlueprintReadOnly, ZeroConstructor, IsPlainOldData)
	EeEntityTpye                                       EntityTpye;                                               // 0x0B68(0x0001) (Edit, BlueprintVisible, BlueprintReadOnly, ZeroConstructor, IsPlainOldData)
	bool                                               IsUseDtCrowdMove;                                         // 0x0B69(0x0001) (Edit, BlueprintVisible, BlueprintReadOnly, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData05[0x2];                                       // 0x0B6A(0x0002) MISSED OFFSET
	float                                              RotationSpeed;                                            // 0x0B6C(0x0004) (Edit, BlueprintVisible, BlueprintReadOnly, ZeroConstructor, IsPlainOldData)
	float                                              MaxMoveSpeed;                                             // 0x0B70(0x0004) (Edit, BlueprintVisible, BlueprintReadOnly, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData06[0x4];                                       // 0x0B74(0x0004) MISSED OFFSET
	float                                              StopMoveRadius;                                           // 0x0B78(0x0004) (Edit, BlueprintVisible, BlueprintReadOnly, ZeroConstructor, IsPlainOldData)
	float                                              FollowPathReachRadius;                                    // 0x0B7C(0x0004) (Edit, BlueprintVisible, BlueprintReadOnly, ZeroConstructor, IsPlainOldData)
	float                                              FollowPathForwardLookDistance;                            // 0x0B80(0x0004) (Edit, BlueprintVisible, BlueprintReadOnly, ZeroConstructor, IsPlainOldData)
	float                                              LocalPathForwardLookDistance;                             // 0x0B84(0x0004) (Edit, BlueprintVisible, BlueprintReadOnly, ZeroConstructor, IsPlainOldData)
	float                                              QueryNeighborRadius;                                      // 0x0B88(0x0004) (Edit, BlueprintVisible, BlueprintReadOnly, ZeroConstructor, IsPlainOldData)
	float                                              QueryBoundaryRadius;                                      // 0x0B8C(0x0004) (Edit, BlueprintVisible, BlueprintReadOnly, ZeroConstructor, IsPlainOldData)
	bool                                               IsAvoidNeighborAgent;                                     // 0x0B90(0x0001) (Edit, BlueprintVisible, BlueprintReadOnly, ZeroConstructor, IsPlainOldData)
	bool                                               IsCheckBlocked;                                           // 0x0B91(0x0001) (Edit, BlueprintVisible, BlueprintReadOnly, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData07[0x6];                                       // 0x0B92(0x0006) MISSED OFFSET
	struct FSteerAvoidanceParams                       AvoidanceParams;                                          // 0x0B98(0x0028) (Edit)
	struct FCollisionParams                            CollisionParams;                                          // 0x0BC0(0x0018) (Edit)
	float                                              SeparationWeight;                                         // 0x0BD8(0x0004) (Edit, BlueprintVisible, BlueprintReadOnly, ZeroConstructor, IsPlainOldData)
	float                                              AlignmentWeight;                                          // 0x0BDC(0x0004) (Edit, BlueprintVisible, BlueprintReadOnly, ZeroConstructor, IsPlainOldData)
	float                                              PathFollowWeight;                                         // 0x0BE0(0x0004) (Edit, BlueprintVisible, BlueprintReadOnly, ZeroConstructor, IsPlainOldData)
	float                                              TimeCollisionWithObstacle;                                // 0x0BE4(0x0004) (Edit, BlueprintVisible, BlueprintReadOnly, ZeroConstructor, IsPlainOldData)
	float                                              TimeCollisionWithNeighor;                                 // 0x0BE8(0x0004) (Edit, BlueprintVisible, BlueprintReadOnly, ZeroConstructor, IsPlainOldData)
	float                                              AvoidObstacleWeight;                                      // 0x0BEC(0x0004) (Edit, BlueprintVisible, BlueprintReadOnly, ZeroConstructor, IsPlainOldData)
	float                                              AvoidNeighborWeight;                                      // 0x0BF0(0x0004) (Edit, BlueprintVisible, BlueprintReadOnly, ZeroConstructor, IsPlainOldData)
	struct FReplicateEntityInfo                        ReplicateEntityInfo;                                      // 0x0BF4(0x000C) (Net)
	unsigned char                                      UnknownData08[0x18];                                      // 0x0C00(0x0018) MISSED OFFSET
	EeCrowdMoveType                                    CrowdMoveType;                                            // 0x0C18(0x0001) (Edit, BlueprintVisible, BlueprintReadOnly, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData09[0x7];                                       // 0x0C19(0x0007) MISSED OFFSET
	class UEntityMovementComponent*                    EntityMovementComponent;                                  // 0x0C20(0x0008) (Edit, BlueprintVisible, ExportObject, BlueprintReadOnly, ZeroConstructor, EditConst, InstancedReference, IsPlainOldData)
	unsigned char                                      UnknownData10[0x8];                                       // 0x0C28(0x0008) MISSED OFFSET
	class AMoveTarget*                                 MoveGoalActor;                                            // 0x0C30(0x0008) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData11[0x8];                                       // 0x0C38(0x0008) MISSED OFFSET

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class MassiveEntity.MovableEntity");
		return pStaticClass;
	}


	void OrderStopMove();
	void OrderMoveTo(const struct FVector& InTargetLocation);
	void OrderFaceTo(const struct FVector& InTargetDirection, float InTimeLimit);
	void OrderAttack(const struct FVector& InTargetLocation);
	void OnStopAttack();
	void OnStartAttack(class AActor* Target);
	void OnRep_EntityInfo();
	struct FVector GetSimulatedVelocity();
	void DebugInfo();
	void BPOnRespawned();
	void BPOnRecycled();
	void BP_HandleEntityStateChange(unsigned char OldState, unsigned char NewState);
};


// Class MassiveEntity.GroupEntity
// 0x00D0 (0x0D10 - 0x0C40)
class AGroupEntity : public AMovableEntity
{
public:
	bool                                               bTraceFormationSlot;                                      // 0x0C40(0x0001) (Edit, BlueprintVisible, BlueprintReadOnly, ZeroConstructor, IsPlainOldData)
	EeGroupType                                        GroupType;                                                // 0x0C41(0x0001) (Edit, BlueprintVisible, BlueprintReadOnly, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x6];                                       // 0x0C42(0x0006) MISSED OFFSET
	class UClass*                                      FormationClass;                                           // 0x0C48(0x0008) (Edit, BlueprintVisible, BlueprintReadOnly, ZeroConstructor, IsPlainOldData)
	class UClass*                                      SubGroupClass;                                            // 0x0C50(0x0008) (Edit, BlueprintVisible, BlueprintReadOnly, ZeroConstructor, IsPlainOldData)
	struct FVector2D                                   FormationSpace;                                           // 0x0C58(0x0008) (Edit, BlueprintVisible, BlueprintReadOnly, IsPlainOldData)
	int                                                MaxMemberNum;                                             // 0x0C60(0x0004) (Edit, BlueprintVisible, BlueprintReadOnly, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData01[0x4];                                       // 0x0C64(0x0004) MISSED OFFSET
	class UClass*                                      MemberPawnClass;                                          // 0x0C68(0x0008) (Edit, BlueprintVisible, BlueprintReadOnly, ZeroConstructor, IsPlainOldData)
	bool                                               bUseDefaultSpeed;                                         // 0x0C70(0x0001) (Edit, BlueprintVisible, BlueprintReadOnly, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData02[0x3];                                       // 0x0C71(0x0003) MISSED OFFSET
	float                                              MaxSimulatePredictionTime;                                // 0x0C74(0x0004) (Edit, BlueprintVisible, BlueprintReadOnly, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData03[0x8];                                       // 0x0C78(0x0008) MISSED OFFSET
	struct FScriptMulticastDelegate                    NotifyMemberEntityChange;                                 // 0x0C80(0x0010) (ZeroConstructor, InstancedReference, BlueprintAssignable)
	unsigned char                                      UnknownData04[0x18];                                      // 0x0C90(0x0018) MISSED OFFSET
	struct FReplicateGroupInfo                         ReplicateGroupInfo;                                       // 0x0CA8(0x0030) (Net)
	class UFormation*                                  Formation;                                                // 0x0CD8(0x0008) (ZeroConstructor, IsPlainOldData)
	TArray<class UObject*>                             MemberEntities;                                           // 0x0CE0(0x0010) (ZeroConstructor)
	EeAttackState                                      AttackState;                                              // 0x0CF0(0x0001) (BlueprintVisible, BlueprintReadOnly, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData05[0xF];                                       // 0x0CF1(0x000F) MISSED OFFSET
	TWeakObjectPtr<class AActor>                       TargetCharacter;                                          // 0x0D00(0x0008) (BlueprintVisible, BlueprintReadOnly, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData06[0x8];                                       // 0x0D08(0x0008) MISSED OFFSET

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class MassiveEntity.GroupEntity");
		return pStaticClass;
	}


	void SetTargetCharacter(class AActor* NewTargetCharacter);
	void OnRep_GroupInfo();
	struct FVector HandleSpecialBoundSize(class AActor* InActor, const struct FVector& InBoundSize);
	TArray<class AMovableEntity*> GetMemberMovableEntities();
};


// Class MassiveEntity.EntityMovementComponent
// 0x0088 (0x01B0 - 0x0128)
class UEntityMovementComponent : public UActorComponent
{
public:
	class USceneComponent*                             UpdatedComponent;                                         // 0x0128(0x0008) (BlueprintVisible, ExportObject, BlueprintReadOnly, ZeroConstructor, Transient, InstancedReference, DuplicateTransient, IsPlainOldData)
	unsigned char                                      UnknownData00[0x30];                                      // 0x0130(0x0030) MISSED OFFSET
	float                                              NavWalkingFloorDistTolerance;                             // 0x0160(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	float                                              NetworkMaxSmoothUpdateDistance;                           // 0x0164(0x0004) (Edit, ZeroConstructor, DisableEditOnInstance, IsPlainOldData)
	float                                              NetworkNoSmoothUpdateDistance;                            // 0x0168(0x0004) (Edit, ZeroConstructor, DisableEditOnInstance, IsPlainOldData)
	float                                              NetworkSimulatedSmoothLocationTime;                       // 0x016C(0x0004) (Edit, ZeroConstructor, DisableEditOnInstance, IsPlainOldData)
	float                                              NetworkSimulatedSmoothRotationTime;                       // 0x0170(0x0004) (Edit, ZeroConstructor, DisableEditOnInstance, IsPlainOldData)
	struct FVector                                     Velocity;                                                 // 0x0174(0x000C) (Edit, BlueprintVisible, IsPlainOldData)
	bool                                               bStopCharacterMovement;                                   // 0x0180(0x0001) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	bool                                               StopMoveWhenAttack;                                       // 0x0181(0x0001) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	ENetworkSmoothingMode                              SmoothingMode;                                            // 0x0182(0x0001) (Edit, BlueprintVisible, BlueprintReadOnly, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData01[0x5];                                       // 0x0183(0x0005) MISSED OFFSET
	class AMovableEntity*                              EntityOwner;                                              // 0x0188(0x0008) (ZeroConstructor, Transient, DuplicateTransient, IsPlainOldData)
	unsigned char                                      UnknownData02[0x20];                                      // 0x0190(0x0020) MISSED OFFSET

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class MassiveEntity.EntityMovementComponent");
		return pStaticClass;
	}


	void SetUpdatedComponent(class USceneComponent* NewUpdatedComponent);
};


// Class MassiveEntity.MassiveEntityManager
// 0x02A8 (0x03D0 - 0x0128)
class UMassiveEntityManager : public UActorComponent
{
public:
	unsigned char                                      UnknownData00[0x8];                                       // 0x0128(0x0008) MISSED OFFSET
	class AActor*                                      DefaultEnemyActor;                                        // 0x0130(0x0008) (BlueprintVisible, ZeroConstructor, IsPlainOldData)
	struct FSteerSeparationParams                      SeparationParams;                                         // 0x0138(0x0008) (Edit)
	struct FSteerAlignmentParams                       AlignmentParams;                                          // 0x0140(0x000C) (Edit)
	struct FSteerFollowPathParams                      FollowPathParams;                                         // 0x014C(0x0010) (Edit)
	struct FLocalPathMapBlockParams                    LocalPathMapBlockParams;                                  // 0x015C(0x000C) (Edit)
	struct FMapCellInitialParams                       MapCellInitialParams;                                     // 0x0168(0x000C) (Edit)
	bool                                               bInitByNavMeshBoundsVolumeParam;                          // 0x0174(0x0001) (Edit, ZeroConstructor, IsPlainOldData)
	bool                                               bOptimalAttackTargetLocation;                             // 0x0175(0x0001) (Edit, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData01[0x2];                                       // 0x0176(0x0002) MISSED OFFSET
	float                                              UpdateBlockDetectionIntervel;                             // 0x0178(0x0004) (Edit, ZeroConstructor, IsPlainOldData)
	float                                              BlockDetectionDistance;                                   // 0x017C(0x0004) (Edit, ZeroConstructor, IsPlainOldData)
	bool                                               bUseLocalCrowdMove;                                       // 0x0180(0x0001) (BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData02[0x3];                                       // 0x0181(0x0003) MISSED OFFSET
	int                                                CollisionHandleNum;                                       // 0x0184(0x0004) (Edit, ZeroConstructor, IsPlainOldData)
	float                                              MassiveEntityFindFloor;                                   // 0x0188(0x0004) (Edit, ZeroConstructor, IsPlainOldData)
	int                                                AvoidSameGroupType;                                       // 0x018C(0x0004) (Edit, ZeroConstructor, IsPlainOldData)
	float                                              velBias;                                                  // 0x0190(0x0004) (Edit, ZeroConstructor, IsPlainOldData)
	float                                              weightDesVel;                                             // 0x0194(0x0004) (Edit, ZeroConstructor, IsPlainOldData)
	float                                              weightCurVel;                                             // 0x0198(0x0004) (Edit, ZeroConstructor, IsPlainOldData)
	float                                              weightSide;                                               // 0x019C(0x0004) (Edit, ZeroConstructor, IsPlainOldData)
	float                                              weightToi;                                                // 0x01A0(0x0004) (Edit, ZeroConstructor, IsPlainOldData)
	float                                              horizTime;                                                // 0x01A4(0x0004) (Edit, ZeroConstructor, IsPlainOldData)
	float                                              adaptiveDivs;                                             // 0x01A8(0x0004) (Edit, ZeroConstructor, IsPlainOldData)
	float                                              adaptiveRings;                                            // 0x01AC(0x0004) (Edit, ZeroConstructor, IsPlainOldData)
	float                                              adaptiveDepth;                                            // 0x01B0(0x0004) (Edit, ZeroConstructor, IsPlainOldData)
	float                                              MaxDistSquaredForceUpdatePath;                            // 0x01B4(0x0004) (Edit, ZeroConstructor, IsPlainOldData)
	float                                              MaxDistSquaredForceUpdatePathUnReachable;                 // 0x01B8(0x0004) (Edit, ZeroConstructor, IsPlainOldData)
	bool                                               IsPause;                                                  // 0x01BC(0x0001) (BlueprintVisible, ZeroConstructor, IsPlainOldData)
	bool                                               IsRunSingleFrame;                                         // 0x01BD(0x0001) (BlueprintVisible, ZeroConstructor, IsPlainOldData)
	bool                                               bCalcVelocityByPos;                                       // 0x01BE(0x0001) (BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData03[0x1];                                       // 0x01BF(0x0001) MISSED OFFSET
	float                                              MassiveEntityMoveFaceAngle;                               // 0x01C0(0x0004) (Edit, ZeroConstructor, IsPlainOldData)
	float                                              MassiveEntityMoveFaceZOffset;                             // 0x01C4(0x0004) (Edit, ZeroConstructor, IsPlainOldData)
	float                                              DefaultUpdatePlayerPawnTime;                              // 0x01C8(0x0004) (Edit, ZeroConstructor, IsPlainOldData)
	bool                                               bOnlyMoveOnDS;                                            // 0x01CC(0x0001) (Edit, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData04[0x3];                                       // 0x01CD(0x0003) MISSED OFFSET
	int                                                SectorQueryAngle;                                         // 0x01D0(0x0004) (Edit, ZeroConstructor, IsPlainOldData)
	int                                                MaxAINumPerSector;                                        // 0x01D4(0x0004) (Edit, ZeroConstructor, IsPlainOldData)
	float                                              UpdateSectorAINum;                                        // 0x01D8(0x0004) (Edit, ZeroConstructor, IsPlainOldData)
	float                                              QueryRadius;                                              // 0x01DC(0x0004) (Edit, ZeroConstructor, IsPlainOldData)
	float                                              FaceToEnemyDistance;                                      // 0x01E0(0x0004) (Edit, ZeroConstructor, IsPlainOldData)
	int                                                FrameNo;                                                  // 0x01E4(0x0004) (BlueprintVisible, BlueprintReadOnly, ZeroConstructor, IsPlainOldData)
	class UClass*                                      FilterClass;                                              // 0x01E8(0x0008) (Edit, ZeroConstructor, IsPlainOldData)
	bool                                               IsEnableSteerDebugDraw;                                   // 0x01F0(0x0001) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData05[0x3];                                       // 0x01F1(0x0003) MISSED OFFSET
	struct FSteerDebugInfo                             SteerDebugInfo;                                           // 0x01F4(0x0008) (BlueprintVisible)
	bool                                               bNeighborAddStopDis;                                      // 0x01FC(0x0001) (Edit, ZeroConstructor, IsPlainOldData)
	TEnumAsByte<ECollisionChannel>                     FindFloorCollisionChannel;                                // 0x01FD(0x0001) (Edit, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData06[0x2];                                       // 0x01FE(0x0002) MISSED OFFSET
	TArray<TEnumAsByte<ECollisionChannel>>             FindFloorIgnoreCollisionChannels;                         // 0x0200(0x0010) (Edit, ZeroConstructor)
	unsigned char                                      UnknownData07[0x60];                                      // 0x0210(0x0060) MISSED OFFSET
	TArray<class AActor*>                              EntityActors;                                             // 0x0270(0x0010) (ZeroConstructor)
	unsigned char                                      UnknownData08[0xB0];                                      // 0x0280(0x00B0) MISSED OFFSET
	int                                                EntityIdAlloc;                                            // 0x0330(0x0004) (Edit, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData09[0x88];                                      // 0x0334(0x0088) MISSED OFFSET
	float                                              FindFloorUpLength;                                        // 0x03BC(0x0004) (BlueprintVisible, ZeroConstructor, IsPlainOldData)
	float                                              FindFloorDownLength;                                      // 0x03C0(0x0004) (BlueprintVisible, ZeroConstructor, IsPlainOldData)
	struct FVector                                     FindPathExtent;                                           // 0x03C4(0x000C) (BlueprintVisible, IsPlainOldData)

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class MassiveEntity.MassiveEntityManager");
		return pStaticClass;
	}


	void TestPathIntersectionWithLocalBoundary(const struct FVector& InCenter, const struct FVector& InProjectExtent, float InQueryRadius, const struct FVector& InMoveDirection);
	void TestOrderAttack(const struct FVector& InTargetPosition);
	void TestMoveAlongSurface(const struct FVector& InStart, const struct FVector& InProjectExtent, const struct FVector& InTestVec, const struct FColor& InColor);
	void TestLocalPlanPath(const struct FVector& InTargetPosition, float InDebugDrawDurationTime);
	void TestAgentIntersectionWithNeighbors(const struct FVector& InPosition, const struct FRotator& InRotation, const struct FVector& InVelocity, float InRadius, float InHeight, EeCrowdMoveType InCrowdMobveType);
	int SpawnEntity(class UClass* InEntityClass, const struct FVector& InPosition, const struct FRotator& InRotation, EeCrowdMoveType InMoveType);
	void ShowOrHideSteerDebugPannel(bool bIsShow);
	void ShowOrHideAllEntity(bool bIsShow);
	bool RaycastOnNavmesh(const struct FVector& InStart, const struct FVector& InEnd, const struct FVector& InProjectExtent, struct FVector* OutHitLocation);
	class UMassiveEntityManager* GetServerMassiveEntityManager();
	bool GetRandomPointInRadius(const struct FVector& InOrigin, float InRadius, struct FVector* OutLocation);
	int GetPrevValidDataFrame(int InFrameNo, ESteerDebugerDataType InDataType);
	int GetNextValidDataFrame(int InFrameNo, ESteerDebugerDataType InDataType);
	TArray<class AActor*> GetEntityActors();
	class AActor* GetDefaultEnemyActor();
	TArray<struct FBlueprintEntityInfo> GetAllEntityByClass(class UClass* InEntityClass);
	TArray<struct FBlueprintEntityInfo> GetAllEntityByChannel(EeFilterChannel InChannel);
	void FrozenAllEntity(bool bIsFrozen);
	void DespawnEntity(int InEntityId);
	void DeleteAllEntity();
	void DebugDrawLocalBoundary(const struct FVector& InCenter, const struct FVector& InProjectExtent, float InQueryRadius, const struct FColor& InColor);
	void AddSceneSpecialCrowdAgent(class UObject* CrowdAgent);
};


// Class MassiveEntity.MassiveEntityManagerActor
// 0x0000 (0x05D0 - 0x05D0)
class AMassiveEntityManagerActor : public AActor
{
public:

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class MassiveEntity.MassiveEntityManagerActor");
		return pStaticClass;
	}

};


// Class MassiveEntity.CrowdEntityComponent
// 0x0090 (0x01B8 - 0x0128)
class UCrowdEntityComponent : public UActorComponent
{
public:
	unsigned char                                      UnknownData00[0x40];                                      // 0x0128(0x0040) MISSED OFFSET
	float                                              Radius;                                                   // 0x0168(0x0004) (Edit, BlueprintVisible, BlueprintReadOnly, ZeroConstructor, IsPlainOldData)
	float                                              Height;                                                   // 0x016C(0x0004) (Edit, BlueprintVisible, BlueprintReadOnly, ZeroConstructor, IsPlainOldData)
	EeFilterChannel                                    Channel;                                                  // 0x0170(0x0001) (Edit, BlueprintVisible, BlueprintReadOnly, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData01[0x3];                                       // 0x0171(0x0003) MISSED OFFSET
	float                                              MaxMoveSpeed;                                             // 0x0174(0x0004) (Edit, BlueprintVisible, BlueprintReadOnly, ZeroConstructor, IsPlainOldData)
	struct FSteerAvoidanceParams                       AvoidanceParams;                                          // 0x0178(0x0028) (Edit)
	struct FCollisionParams                            CollisionParams;                                          // 0x01A0(0x0018) (Edit)

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class MassiveEntity.CrowdEntityComponent");
		return pStaticClass;
	}

};


// Class MassiveEntity.CrowdEntityInterface
// 0x0000 (0x0028 - 0x0028)
class UCrowdEntityInterface : public UInterface
{
public:

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class MassiveEntity.CrowdEntityInterface");
		return pStaticClass;
	}

};


// Class MassiveEntity.CrowdEntityManagerInterface
// 0x0000 (0x0028 - 0x0028)
class UCrowdEntityManagerInterface : public UInterface
{
public:

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class MassiveEntity.CrowdEntityManagerInterface");
		return pStaticClass;
	}


	bool RaycastOnNavmesh(const struct FVector& InStart, const struct FVector& InEnd, const struct FVector& InProjectExtent, struct FVector* OutHitLocation);
	bool OrderEntityStopMove(int InEntityId);
	bool OrderEntityMoveTo(int InEntityId, const struct FVector& InLocation, float InStopMoveRadius);
	bool GetRandomPointInRadius(const struct FVector& InOrigin, float InRadius, struct FVector* OutLocation);
};


// Class MassiveEntity.Formation
// 0x0008 (0x0030 - 0x0028)
class UFormation : public UObject
{
public:
	class AGroupEntity*                                GroupEntity;                                              // 0x0028(0x0008) (ZeroConstructor, IsPlainOldData)

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class MassiveEntity.Formation");
		return pStaticClass;
	}

};


// Class MassiveEntity.Formation_Grid
// 0x0050 (0x0080 - 0x0030)
class UFormation_Grid : public UFormation
{
public:
	struct FFormationInfo                              FormationInfo;                                            // 0x0030(0x0020) (Edit)
	float                                              UpdateConnctedTimeInterval;                               // 0x0050(0x0004) (Edit, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x2C];                                      // 0x0054(0x002C) MISSED OFFSET

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class MassiveEntity.Formation_Grid");
		return pStaticClass;
	}

};


// Class MassiveEntity.LocalCrowdMovementComponent
// 0x0008 (0x0358 - 0x0350)
class ULocalCrowdMovementComponent : public UCrowdFollowingComponent
{
public:
	float                                              MinRunningSpeed;                                          // 0x0350(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x4];                                       // 0x0354(0x0004) MISSED OFFSET

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class MassiveEntity.LocalCrowdMovementComponent");
		return pStaticClass;
	}


	void TestSetAgentMoveTarget(const struct FVector& MoveTarget);
	EeAnimState GetAnimState();
};


// Class MassiveEntity.MoveTarget
// 0x0020 (0x05F0 - 0x05D0)
class AMoveTarget : public AActor
{
public:
	class UCapsuleComponent*                           CapsuleComponent;                                         // 0x05D0(0x0008) (ExportObject, ZeroConstructor, InstancedReference, IsPlainOldData)
	unsigned char                                      UnknownData00[0x18];                                      // 0x05D8(0x0018) MISSED OFFSET

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class MassiveEntity.MoveTarget");
		return pStaticClass;
	}

};


// Class MassiveEntity.SteerAgentInterface
// 0x0000 (0x0028 - 0x0028)
class USteerAgentInterface : public UInterface
{
public:

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class MassiveEntity.SteerAgentInterface");
		return pStaticClass;
	}

};


// Class MassiveEntity.SteeringBlueprintFunctionLibrary
// 0x0000 (0x0028 - 0x0028)
class USteeringBlueprintFunctionLibrary : public UBlueprintFunctionLibrary
{
public:

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class MassiveEntity.SteeringBlueprintFunctionLibrary");
		return pStaticClass;
	}


	static bool SphereAndSphereIntersection(const struct FVector& InSphereCenter0, float InSphereRadius0, const struct FVector& InSphereCenter1, float InSphereRadius1, struct FVector* OutHitPoint, struct FVector* OutHitNormal, struct FVector* OutSteerHint);
	static bool SphereAndLineSegmentIntersection(const struct FVector& InLineStart, const struct FVector& InLineEnd, const struct FVector& InSphereCenter, float InSphereRadius, struct FVector* OutHitPoint, struct FVector* OutHitNormal, struct FVector* OutSteerHint);
};


}

