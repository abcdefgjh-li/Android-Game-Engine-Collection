#pragma once
// 加密频道: https://t.me/A_Protect
// 破解频道: https://t.me/abcdefgjh666
// 加密QQ群: 1101741141
// 开源人: abcdefgjh


// 和平精英 SDK Creator: - @YuDing91
// Telegram Channel: - @YuDing78
// 生成时间 2026-01-28 16:26:16
 
#include "../SDK.hpp"

namespace SDK
{
//---------------------------------------------------------------------------
//Parameters
//---------------------------------------------------------------------------

// Function MassiveEntity.MovableEntity.OrderStopMove
struct AMovableEntity_OrderStopMove_Params
{
};

// Function MassiveEntity.MovableEntity.OrderMoveTo
struct AMovableEntity_OrderMoveTo_Params
{
	struct FVector                                     InTargetLocation;                                         // (ConstParm, Parm, ReferenceParm, IsPlainOldData)
};

// Function MassiveEntity.MovableEntity.OrderFaceTo
struct AMovableEntity_OrderFaceTo_Params
{
	struct FVector                                     InTargetDirection;                                        // (ConstParm, Parm, ReferenceParm, IsPlainOldData)
	float                                              InTimeLimit;                                              // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function MassiveEntity.MovableEntity.OrderAttack
struct AMovableEntity_OrderAttack_Params
{
	struct FVector                                     InTargetLocation;                                         // (ConstParm, Parm, ReferenceParm, IsPlainOldData)
};

// Function MassiveEntity.MovableEntity.OnStopAttack
struct AMovableEntity_OnStopAttack_Params
{
};

// Function MassiveEntity.MovableEntity.OnStartAttack
struct AMovableEntity_OnStartAttack_Params
{
	class AActor*                                      Target;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function MassiveEntity.MovableEntity.OnRep_EntityInfo
struct AMovableEntity_OnRep_EntityInfo_Params
{
};

// Function MassiveEntity.MovableEntity.GetSimulatedVelocity
struct AMovableEntity_GetSimulatedVelocity_Params
{
	struct FVector                                     ReturnValue;                                              // (Parm, OutParm, ReturnParm, IsPlainOldData)
};

// Function MassiveEntity.MovableEntity.DebugInfo
struct AMovableEntity_DebugInfo_Params
{
};

// Function MassiveEntity.MovableEntity.BPOnRespawned
struct AMovableEntity_BPOnRespawned_Params
{
};

// Function MassiveEntity.MovableEntity.BPOnRecycled
struct AMovableEntity_BPOnRecycled_Params
{
};

// Function MassiveEntity.MovableEntity.BP_HandleEntityStateChange
struct AMovableEntity_BP_HandleEntityStateChange_Params
{
	unsigned char                                      OldState;                                                 // (Parm, ZeroConstructor, IsPlainOldData)
	unsigned char                                      NewState;                                                 // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function MassiveEntity.GroupEntity.SetTargetCharacter
struct AGroupEntity_SetTargetCharacter_Params
{
	class AActor*                                      NewTargetCharacter;                                       // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function MassiveEntity.GroupEntity.OnRep_GroupInfo
struct AGroupEntity_OnRep_GroupInfo_Params
{
};

// Function MassiveEntity.GroupEntity.HandleSpecialBoundSize
struct AGroupEntity_HandleSpecialBoundSize_Params
{
	class AActor*                                      InActor;                                                  // (Parm, ZeroConstructor, IsPlainOldData)
	struct FVector                                     InBoundSize;                                              // (Parm, IsPlainOldData)
	struct FVector                                     ReturnValue;                                              // (Parm, OutParm, ReturnParm, IsPlainOldData)
};

// Function MassiveEntity.GroupEntity.GetMemberMovableEntities
struct AGroupEntity_GetMemberMovableEntities_Params
{
	TArray<class AMovableEntity*>                      ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm)
};

// Function MassiveEntity.EntityMovementComponent.SetUpdatedComponent
struct UEntityMovementComponent_SetUpdatedComponent_Params
{
	class USceneComponent*                             NewUpdatedComponent;                                      // (Parm, ZeroConstructor, InstancedReference, IsPlainOldData)
};

// Function MassiveEntity.MassiveEntityManager.TestPathIntersectionWithLocalBoundary
struct UMassiveEntityManager_TestPathIntersectionWithLocalBoundary_Params
{
	struct FVector                                     InCenter;                                                 // (ConstParm, Parm, OutParm, ReferenceParm, IsPlainOldData)
	struct FVector                                     InProjectExtent;                                          // (ConstParm, Parm, OutParm, ReferenceParm, IsPlainOldData)
	float                                              InQueryRadius;                                            // (ConstParm, Parm, ZeroConstructor, IsPlainOldData)
	struct FVector                                     InMoveDirection;                                          // (ConstParm, Parm, OutParm, ReferenceParm, IsPlainOldData)
};

// Function MassiveEntity.MassiveEntityManager.TestOrderAttack
struct UMassiveEntityManager_TestOrderAttack_Params
{
	struct FVector                                     InTargetPosition;                                         // (ConstParm, Parm, OutParm, ReferenceParm, IsPlainOldData)
};

// Function MassiveEntity.MassiveEntityManager.TestMoveAlongSurface
struct UMassiveEntityManager_TestMoveAlongSurface_Params
{
	struct FVector                                     InStart;                                                  // (ConstParm, Parm, OutParm, ReferenceParm, IsPlainOldData)
	struct FVector                                     InProjectExtent;                                          // (ConstParm, Parm, OutParm, ReferenceParm, IsPlainOldData)
	struct FVector                                     InTestVec;                                                // (ConstParm, Parm, OutParm, ReferenceParm, IsPlainOldData)
	struct FColor                                      InColor;                                                  // (ConstParm, Parm, OutParm, ReferenceParm, IsPlainOldData)
};

// Function MassiveEntity.MassiveEntityManager.TestLocalPlanPath
struct UMassiveEntityManager_TestLocalPlanPath_Params
{
	struct FVector                                     InTargetPosition;                                         // (ConstParm, Parm, OutParm, ReferenceParm, IsPlainOldData)
	float                                              InDebugDrawDurationTime;                                  // (ConstParm, Parm, ZeroConstructor, IsPlainOldData)
};

// Function MassiveEntity.MassiveEntityManager.TestAgentIntersectionWithNeighbors
struct UMassiveEntityManager_TestAgentIntersectionWithNeighbors_Params
{
	struct FVector                                     InPosition;                                               // (ConstParm, Parm, OutParm, ReferenceParm, IsPlainOldData)
	struct FRotator                                    InRotation;                                               // (ConstParm, Parm, OutParm, ReferenceParm, IsPlainOldData)
	struct FVector                                     InVelocity;                                               // (ConstParm, Parm, OutParm, ReferenceParm, IsPlainOldData)
	float                                              InRadius;                                                 // (ConstParm, Parm, ZeroConstructor, IsPlainOldData)
	float                                              InHeight;                                                 // (ConstParm, Parm, ZeroConstructor, IsPlainOldData)
	EeCrowdMoveType                                    InCrowdMobveType;                                         // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function MassiveEntity.MassiveEntityManager.SpawnEntity
struct UMassiveEntityManager_SpawnEntity_Params
{
	class UClass*                                      InEntityClass;                                            // (Parm, ZeroConstructor, IsPlainOldData)
	struct FVector                                     InPosition;                                               // (ConstParm, Parm, OutParm, ReferenceParm, IsPlainOldData)
	struct FRotator                                    InRotation;                                               // (ConstParm, Parm, OutParm, ReferenceParm, IsPlainOldData)
	EeCrowdMoveType                                    InMoveType;                                               // (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm, IsPlainOldData)
	int                                                ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function MassiveEntity.MassiveEntityManager.ShowOrHideSteerDebugPannel
struct UMassiveEntityManager_ShowOrHideSteerDebugPannel_Params
{
	bool                                               bIsShow;                                                  // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function MassiveEntity.MassiveEntityManager.ShowOrHideAllEntity
struct UMassiveEntityManager_ShowOrHideAllEntity_Params
{
	bool                                               bIsShow;                                                  // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function MassiveEntity.MassiveEntityManager.RaycastOnNavmesh
struct UMassiveEntityManager_RaycastOnNavmesh_Params
{
	struct FVector                                     InStart;                                                  // (ConstParm, Parm, OutParm, ReferenceParm, IsPlainOldData)
	struct FVector                                     InEnd;                                                    // (ConstParm, Parm, OutParm, ReferenceParm, IsPlainOldData)
	struct FVector                                     InProjectExtent;                                          // (ConstParm, Parm, OutParm, ReferenceParm, IsPlainOldData)
	struct FVector                                     OutHitLocation;                                           // (Parm, OutParm, IsPlainOldData)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function MassiveEntity.MassiveEntityManager.GetServerMassiveEntityManager
struct UMassiveEntityManager_GetServerMassiveEntityManager_Params
{
	class UMassiveEntityManager*                       ReturnValue;                                              // (ExportObject, Parm, OutParm, ZeroConstructor, ReturnParm, InstancedReference, IsPlainOldData)
};

// Function MassiveEntity.MassiveEntityManager.GetRandomPointInRadius
struct UMassiveEntityManager_GetRandomPointInRadius_Params
{
	struct FVector                                     InOrigin;                                                 // (ConstParm, Parm, OutParm, ReferenceParm, IsPlainOldData)
	float                                              InRadius;                                                 // (Parm, ZeroConstructor, IsPlainOldData)
	struct FVector                                     OutLocation;                                              // (Parm, OutParm, IsPlainOldData)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function MassiveEntity.MassiveEntityManager.GetPrevValidDataFrame
struct UMassiveEntityManager_GetPrevValidDataFrame_Params
{
	int                                                InFrameNo;                                                // (Parm, ZeroConstructor, IsPlainOldData)
	ESteerDebugerDataType                              InDataType;                                               // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function MassiveEntity.MassiveEntityManager.GetNextValidDataFrame
struct UMassiveEntityManager_GetNextValidDataFrame_Params
{
	int                                                InFrameNo;                                                // (Parm, ZeroConstructor, IsPlainOldData)
	ESteerDebugerDataType                              InDataType;                                               // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function MassiveEntity.MassiveEntityManager.GetEntityActors
struct UMassiveEntityManager_GetEntityActors_Params
{
	TArray<class AActor*>                              ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm)
};

// Function MassiveEntity.MassiveEntityManager.GetDefaultEnemyActor
struct UMassiveEntityManager_GetDefaultEnemyActor_Params
{
	class AActor*                                      ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function MassiveEntity.MassiveEntityManager.GetAllEntityByClass
struct UMassiveEntityManager_GetAllEntityByClass_Params
{
	class UClass*                                      InEntityClass;                                            // (Parm, ZeroConstructor, IsPlainOldData)
	TArray<struct FBlueprintEntityInfo>                ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm)
};

// Function MassiveEntity.MassiveEntityManager.GetAllEntityByChannel
struct UMassiveEntityManager_GetAllEntityByChannel_Params
{
	EeFilterChannel                                    InChannel;                                                // (Parm, ZeroConstructor, IsPlainOldData)
	TArray<struct FBlueprintEntityInfo>                ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm)
};

// Function MassiveEntity.MassiveEntityManager.FrozenAllEntity
struct UMassiveEntityManager_FrozenAllEntity_Params
{
	bool                                               bIsFrozen;                                                // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function MassiveEntity.MassiveEntityManager.DespawnEntity
struct UMassiveEntityManager_DespawnEntity_Params
{
	int                                                InEntityId;                                               // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function MassiveEntity.MassiveEntityManager.DeleteAllEntity
struct UMassiveEntityManager_DeleteAllEntity_Params
{
};

// Function MassiveEntity.MassiveEntityManager.DebugDrawLocalBoundary
struct UMassiveEntityManager_DebugDrawLocalBoundary_Params
{
	struct FVector                                     InCenter;                                                 // (ConstParm, Parm, OutParm, ReferenceParm, IsPlainOldData)
	struct FVector                                     InProjectExtent;                                          // (ConstParm, Parm, OutParm, ReferenceParm, IsPlainOldData)
	float                                              InQueryRadius;                                            // (ConstParm, Parm, ZeroConstructor, IsPlainOldData)
	struct FColor                                      InColor;                                                  // (ConstParm, Parm, OutParm, ReferenceParm, IsPlainOldData)
};

// Function MassiveEntity.MassiveEntityManager.AddSceneSpecialCrowdAgent
struct UMassiveEntityManager_AddSceneSpecialCrowdAgent_Params
{
	class UObject*                                     CrowdAgent;                                               // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function MassiveEntity.CrowdEntityManagerInterface.RaycastOnNavmesh
struct UCrowdEntityManagerInterface_RaycastOnNavmesh_Params
{
	struct FVector                                     InStart;                                                  // (ConstParm, Parm, OutParm, ReferenceParm, IsPlainOldData)
	struct FVector                                     InEnd;                                                    // (ConstParm, Parm, OutParm, ReferenceParm, IsPlainOldData)
	struct FVector                                     InProjectExtent;                                          // (ConstParm, Parm, OutParm, ReferenceParm, IsPlainOldData)
	struct FVector                                     OutHitLocation;                                           // (Parm, OutParm, IsPlainOldData)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function MassiveEntity.CrowdEntityManagerInterface.OrderEntityStopMove
struct UCrowdEntityManagerInterface_OrderEntityStopMove_Params
{
	int                                                InEntityId;                                               // (ConstParm, Parm, ZeroConstructor, IsPlainOldData)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function MassiveEntity.CrowdEntityManagerInterface.OrderEntityMoveTo
struct UCrowdEntityManagerInterface_OrderEntityMoveTo_Params
{
	int                                                InEntityId;                                               // (ConstParm, Parm, ZeroConstructor, IsPlainOldData)
	struct FVector                                     InLocation;                                               // (ConstParm, Parm, OutParm, ReferenceParm, IsPlainOldData)
	float                                              InStopMoveRadius;                                         // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function MassiveEntity.CrowdEntityManagerInterface.GetRandomPointInRadius
struct UCrowdEntityManagerInterface_GetRandomPointInRadius_Params
{
	struct FVector                                     InOrigin;                                                 // (ConstParm, Parm, OutParm, ReferenceParm, IsPlainOldData)
	float                                              InRadius;                                                 // (Parm, ZeroConstructor, IsPlainOldData)
	struct FVector                                     OutLocation;                                              // (Parm, OutParm, IsPlainOldData)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function MassiveEntity.LocalCrowdMovementComponent.TestSetAgentMoveTarget
struct ULocalCrowdMovementComponent_TestSetAgentMoveTarget_Params
{
	struct FVector                                     MoveTarget;                                               // (ConstParm, Parm, OutParm, ReferenceParm, IsPlainOldData)
};

// Function MassiveEntity.LocalCrowdMovementComponent.GetAnimState
struct ULocalCrowdMovementComponent_GetAnimState_Params
{
	EeAnimState                                        ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function MassiveEntity.SteeringBlueprintFunctionLibrary.SphereAndSphereIntersection
struct USteeringBlueprintFunctionLibrary_SphereAndSphereIntersection_Params
{
	struct FVector                                     InSphereCenter0;                                          // (ConstParm, Parm, OutParm, ReferenceParm, IsPlainOldData)
	float                                              InSphereRadius0;                                          // (ConstParm, Parm, ZeroConstructor, IsPlainOldData)
	struct FVector                                     InSphereCenter1;                                          // (ConstParm, Parm, OutParm, ReferenceParm, IsPlainOldData)
	float                                              InSphereRadius1;                                          // (ConstParm, Parm, ZeroConstructor, IsPlainOldData)
	struct FVector                                     OutHitPoint;                                              // (Parm, OutParm, IsPlainOldData)
	struct FVector                                     OutHitNormal;                                             // (Parm, OutParm, IsPlainOldData)
	struct FVector                                     OutSteerHint;                                             // (Parm, OutParm, IsPlainOldData)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function MassiveEntity.SteeringBlueprintFunctionLibrary.SphereAndLineSegmentIntersection
struct USteeringBlueprintFunctionLibrary_SphereAndLineSegmentIntersection_Params
{
	struct FVector                                     InLineStart;                                              // (ConstParm, Parm, OutParm, ReferenceParm, IsPlainOldData)
	struct FVector                                     InLineEnd;                                                // (ConstParm, Parm, OutParm, ReferenceParm, IsPlainOldData)
	struct FVector                                     InSphereCenter;                                           // (ConstParm, Parm, OutParm, ReferenceParm, IsPlainOldData)
	float                                              InSphereRadius;                                           // (ConstParm, Parm, ZeroConstructor, IsPlainOldData)
	struct FVector                                     OutHitPoint;                                              // (Parm, OutParm, IsPlainOldData)
	struct FVector                                     OutHitNormal;                                             // (Parm, OutParm, IsPlainOldData)
	struct FVector                                     OutSteerHint;                                             // (Parm, OutParm, IsPlainOldData)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

}

