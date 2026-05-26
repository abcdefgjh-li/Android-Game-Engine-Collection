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

// Enum MassiveEntity.eAttackState
enum class EeAttackState : uint8_t
{
	eAttackState__None             = 0,
	eAttackState__TraceTarget      = 1,
	eAttackState__AttackTarget     = 2,
	eAttackState__eAttackState_MAX = 3
};


// Enum MassiveEntity.eGroupType
enum class EeGroupType : uint8_t
{
	eGroupType__Moving             = 0,
	eGroupType__Attack             = 1,
	eGroupType__eGroupType_MAX     = 2
};


// Enum MassiveEntity.eAnimState
enum class EeAnimState : uint8_t
{
	eAnimState__None               = 0,
	eAnimState__idle               = 1,
	eAnimState__Walking            = 2,
	eAnimState__Running            = 3,
	eAnimState__Falling            = 4,
	eAnimState__Attack             = 5,
	eAnimState__eAnimState_MAX     = 6
};


// Enum MassiveEntity.eOperationTargetType
enum class EeOperationTargetType : uint8_t
{
	eOperationTargetType__None     = 0,
	eOperationTargetType__Location = 1,
	eOperationTargetType__Entity   = 2,
	eOperationTargetType__eOperationTargetType_MAX = 3
};


// Enum MassiveEntity.ESteerDebugerDataType
enum class ESteerDebugerDataType : uint8_t
{
	ESteerDebugerDataType__PathIntersection = 0,
	ESteerDebugerDataType__LocalBoundary = 1,
	ESteerDebugerDataType__AgentInfo = 2,
	ESteerDebugerDataType__SteerForceInfo = 3,
	ESteerDebugerDataType__SteerAvoidNeighborInfo = 4,
	ESteerDebugerDataType__ESteerDebugerDataType_MAX = 5
};


// Enum MassiveEntity.eEntityTpye
enum class EeEntityTpye : uint8_t
{
	eEntityTpye__Melee             = 0,
	eEntityTpye__Rnage             = 1,
	eEntityTpye__eEntityTpye_MAX   = 2
};


// Enum MassiveEntity.eEntityState
enum class EeEntityState : uint8_t
{
	eEntityState__Idle             = 0,
	eEntityState__Moving           = 1,
	eEntityState__Attack           = 2,
	eEntityState__DestinationUnreachable = 3,
	eEntityState__NearDeath        = 4,
	eEntityState__AttackedByPlayer = 5,
	eEntityState__Die              = 6,
	eEntityState__StartAttackAnim  = 7,
	eEntityState__Born             = 8,
	eEntityState__Climb            = 9,
	eEntityState__Falling          = 10,
	eEntityState__Skill            = 11,
	eEntityState__Max              = 12
};


// Enum MassiveEntity.eMoveDrivenMode
enum class EeMoveDrivenMode : uint8_t
{
	eMoveDrivenMode__Velocity      = 0,
	eMoveDrivenMode__Acceleration  = 1,
	eMoveDrivenMode__eMoveDrivenMode_MAX = 2
};


// Enum MassiveEntity.eFilterChannel
enum class EeFilterChannel : uint8_t
{
	eFilterChannel__NoCollision    = 0,
	eFilterChannel__Static         = 1,
	eFilterChannel__Pawn           = 2,
	eFilterChannel__Group          = 3,
	eFilterChannel__eFilterChannel_MAX = 4
};


// Enum MassiveEntity.eCrowdMoveType
enum class EeCrowdMoveType : uint8_t
{
	eCrowdMoveType__None           = 0,
	eCrowdMoveType__GroupCrowdMove = 1,
	eCrowdMoveType__LocalCrowdMove = 2,
	eCrowdMoveType__OpenSteerMove  = 3,
	eCrowdMoveType__DetourCrowdMove = 4,
	eCrowdMoveType__ForceSetLocation = 5,
	eCrowdMoveType__GridMove       = 6,
	eCrowdMoveType__DefaultPathFollowMove = 7,
	eCrowdMoveType__Count          = 8,
	eCrowdMoveType__eCrowdMoveType_MAX = 9
};



//---------------------------------------------------------------------------
//Script Structs
//---------------------------------------------------------------------------

// ScriptStruct MassiveEntity.SteerAvoidanceParams
// 0x0028
struct FSteerAvoidanceParams
{
	bool                                               IsAvoidDynamicObstacle;                                   // 0x0000(0x0001) (Edit, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x7];                                       // 0x0001(0x0007) MISSED OFFSET
	TArray<EeFilterChannel>                            AvoidDynamicChannels;                                     // 0x0008(0x0010) (Edit, ZeroConstructor)
	bool                                               IsAvoidStaticObstacle;                                    // 0x0018(0x0001) (Edit, ZeroConstructor, IsPlainOldData)
	bool                                               IsAvoidSpecialObject;                                     // 0x0019(0x0001) (Edit, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData01[0x2];                                       // 0x001A(0x0002) MISSED OFFSET
	float                                              AvoidanceWeight;                                          // 0x001C(0x0004) (Edit, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData02[0x8];                                       // 0x0020(0x0008) MISSED OFFSET
};

// ScriptStruct MassiveEntity.CollisionParams
// 0x0018
struct FCollisionParams
{
	TArray<EeFilterChannel>                            CollisionChannels;                                        // 0x0000(0x0010) (Edit, ZeroConstructor)
	unsigned char                                      UnknownData00[0x8];                                       // 0x0010(0x0008) MISSED OFFSET
};

// ScriptStruct MassiveEntity.ReplicateEntityInfo
// 0x000C
struct FReplicateEntityInfo
{
	int                                                EntityId;                                                 // 0x0000(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                GroupEntityId;                                            // 0x0004(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                FormationIndex;                                           // 0x0008(0x0004) (ZeroConstructor, IsPlainOldData)
};

// ScriptStruct MassiveEntity.MovableOperationTarget
// 0x0018
struct FMovableOperationTarget
{
	EeOperationTargetType                              Type;                                                     // 0x0000(0x0001) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x3];                                       // 0x0001(0x0003) MISSED OFFSET
	struct FVector                                     Location;                                                 // 0x0004(0x000C) (IsPlainOldData)
	TWeakObjectPtr<class AActor>                       Entity;                                                   // 0x0010(0x0008) (ZeroConstructor, IsPlainOldData)
};

// ScriptStruct MassiveEntity.ReplicateMemberInfo
// 0x0018
struct FReplicateMemberInfo
{
	int                                                EntityId;                                                 // 0x0000(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                FormationIndex;                                           // 0x0004(0x0004) (ZeroConstructor, IsPlainOldData)
	uint32_t                                           EntityStateBits;                                          // 0x0008(0x0004) (ZeroConstructor, IsPlainOldData)
	uint32_t                                           EntityCoord;                                              // 0x000C(0x0004) (ZeroConstructor, IsPlainOldData)
	uint32_t                                           EntityCoord64;                                            // 0x0010(0x0004) (ZeroConstructor, IsPlainOldData)
	uint16_t                                           YawAngle;                                                 // 0x0014(0x0002) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x2];                                       // 0x0016(0x0002) MISSED OFFSET
};

// ScriptStruct MassiveEntity.ReplicateGroupInfo
// 0x0030
struct FReplicateGroupInfo
{
	uint32_t                                           GroupEntityStateBits;                                     // 0x0000(0x0004) (ZeroConstructor, IsPlainOldData)
	struct FMovableOperationTarget                     OperationTarget;                                          // 0x0004(0x0018)
	unsigned char                                      UnknownData00[0x4];                                       // 0x001C(0x0004) MISSED OFFSET
	TArray<struct FReplicateMemberInfo>                MemberInfos;                                              // 0x0020(0x0010) (ZeroConstructor)
};

// ScriptStruct MassiveEntity.SteerSeparationParams
// 0x0008
struct FSteerSeparationParams
{
	float                                              SeperationMaxAcceleration;                                // 0x0000(0x0004) (Edit, ZeroConstructor, IsPlainOldData)
	float                                              MaxSeperationDistance;                                    // 0x0004(0x0004) (Edit, ZeroConstructor, IsPlainOldData)
};

// ScriptStruct MassiveEntity.SteerAlignmentParams
// 0x000C
struct FSteerAlignmentParams
{
	float                                              FacingCosineAngleInDegree;                                // 0x0000(0x0004) (Edit, ZeroConstructor, IsPlainOldData)
	float                                              TimeToTarget;                                             // 0x0004(0x0004) (Edit, ZeroConstructor, IsPlainOldData)
	float                                              MaxAcceleration;                                          // 0x0008(0x0004) (Edit, ZeroConstructor, IsPlainOldData)
};

// ScriptStruct MassiveEntity.SteerFollowPathParams
// 0x0010
struct FSteerFollowPathParams
{
	float                                              StopMoveRadius;                                           // 0x0000(0x0004) (Edit, ZeroConstructor, IsPlainOldData)
	float                                              SlowMoveRadius;                                           // 0x0004(0x0004) (Edit, ZeroConstructor, IsPlainOldData)
	float                                              TimeToTarget;                                             // 0x0008(0x0004) (Edit, ZeroConstructor, IsPlainOldData)
	float                                              ForwardLookDistance;                                      // 0x000C(0x0004) (Edit, ZeroConstructor, IsPlainOldData)
};

// ScriptStruct MassiveEntity.LocalPathMapBlockParams
// 0x000C
struct FLocalPathMapBlockParams
{
	float                                              CellSize;                                                 // 0x0000(0x0004) (Edit, ZeroConstructor, IsPlainOldData)
	float                                              Width;                                                    // 0x0004(0x0004) (Edit, ZeroConstructor, IsPlainOldData)
	float                                              Height;                                                   // 0x0008(0x0004) (Edit, ZeroConstructor, IsPlainOldData)
};

// ScriptStruct MassiveEntity.MapCellInitialParams
// 0x000C
struct FMapCellInitialParams
{
	float                                              CellSize;                                                 // 0x0000(0x0004) (Edit, ZeroConstructor, IsPlainOldData)
	float                                              Width;                                                    // 0x0004(0x0004) (Edit, ZeroConstructor, IsPlainOldData)
	float                                              Height;                                                   // 0x0008(0x0004) (Edit, ZeroConstructor, IsPlainOldData)
};

// ScriptStruct MassiveEntity.SteerDebugInfo
// 0x0008
struct FSteerDebugInfo
{
	int                                                EntityId;                                                 // 0x0000(0x0004) (BlueprintVisible, ZeroConstructor, IsPlainOldData)
	int                                                FrameNo;                                                  // 0x0004(0x0004) (BlueprintVisible, ZeroConstructor, IsPlainOldData)
};

// ScriptStruct MassiveEntity.BlueprintEntityInfo
// 0x0018
struct FBlueprintEntityInfo
{
	int                                                EntityId;                                                 // 0x0000(0x0004) (BlueprintVisible, BlueprintReadOnly, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x4];                                       // 0x0004(0x0004) MISSED OFFSET
	struct FString                                     StateText;                                                // 0x0008(0x0010) (BlueprintVisible, BlueprintReadOnly, ZeroConstructor)
};

// ScriptStruct MassiveEntity.FormationPositionInfo
// 0x0010
struct FFormationPositionInfo
{
	int                                                Base;                                                     // 0x0000(0x0004) (Edit, ZeroConstructor, IsPlainOldData)
	struct FVector                                     Position;                                                 // 0x0004(0x000C) (Edit, IsPlainOldData)
};

// ScriptStruct MassiveEntity.FormationInfo
// 0x0020
struct FFormationInfo
{
	TArray<struct FFormationPositionInfo>              Fixed;                                                    // 0x0000(0x0010) (Edit, ZeroConstructor)
	TArray<struct FFormationPositionInfo>              Pattern;                                                  // 0x0010(0x0010) (Edit, ZeroConstructor)
};

}

