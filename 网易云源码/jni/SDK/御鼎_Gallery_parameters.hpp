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

// Function Gallery.GalleryBasePlayerState.SetEnterBuildState
struct AGalleryBasePlayerState_SetEnterBuildState_Params
{
	bool                                               InEnterMoveState;                                         // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function Gallery.GalleryBasePlayerState.SetCurrentGalleryInstanceActor
struct AGalleryBasePlayerState_SetCurrentGalleryInstanceActor_Params
{
	class AGalleryInstanceActor*                       InGalleryInstanceActor;                                   // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function Gallery.GalleryBasePlayerState.SetCurrentGalleryID
struct AGalleryBasePlayerState_SetCurrentGalleryID_Params
{
	int64_t                                            InGalleryID;                                              // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function Gallery.GalleryBasePlayerState.OnRep_EnterBulidState
struct AGalleryBasePlayerState_OnRep_EnterBulidState_Params
{
};

// Function Gallery.GalleryBasePlayerState.OnGalleryOwnerEnter
struct AGalleryBasePlayerState_OnGalleryOwnerEnter_Params
{
};

// Function Gallery.GalleryBasePlayerState.OnEnterBuildStateChange
struct AGalleryBasePlayerState_OnEnterBuildStateChange_Params
{
};

// Function Gallery.GalleryBasePlayerState.GetEnterBuildState
struct AGalleryBasePlayerState_GetEnterBuildState_Params
{
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Gallery.GalleryBasePlayerState.GetCurrentGalleryInstanceActor
struct AGalleryBasePlayerState_GetCurrentGalleryInstanceActor_Params
{
	class AGalleryInstanceActor*                       ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Gallery.GalleryBasePlayerState.GetCurrentGalleryID
struct AGalleryBasePlayerState_GetCurrentGalleryID_Params
{
	int64_t                                            ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Gallery.GalleryBuildSystemComponent.UpdateConstructionActorRot
struct UGalleryBuildSystemComponent_UpdateConstructionActorRot_Params
{
};

// Function Gallery.GalleryBuildSystemComponent.UpdateConstructionActorLocInPreciseMode
struct UGalleryBuildSystemComponent_UpdateConstructionActorLocInPreciseMode_Params
{
	EMoveDirType                                       InMoveDirType;                                            // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function Gallery.GalleryBuildSystemComponent.UpdateConstructionActorLoc
struct UGalleryBuildSystemComponent_UpdateConstructionActorLoc_Params
{
};

// Function Gallery.GalleryBuildSystemComponent.OnTickLua
struct UGalleryBuildSystemComponent_OnTickLua_Params
{
};

// Function Gallery.GalleryBuildSystemComponent.OnClearTargetActor
struct UGalleryBuildSystemComponent_OnClearTargetActor_Params
{
};

// Function Gallery.GalleryBuildSystemComponent.GetRealMoveDir
struct UGalleryBuildSystemComponent_GetRealMoveDir_Params
{
	EMoveDirType                                       InMoveDirType;                                            // (Parm, ZeroConstructor, IsPlainOldData)
	EMoveDirType                                       ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Gallery.GalleryBuildSystemComponent.GetOverlapFailedReason
struct UGalleryBuildSystemComponent_GetOverlapFailedReason_Params
{
	class AActor*                                      InActor;                                                  // (Parm, ZeroConstructor, IsPlainOldData)
	EInvalidLocType                                    ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Gallery.GalleryBuildSystemComponent.GetNewPlatformValidLoc
struct UGalleryBuildSystemComponent_GetNewPlatformValidLoc_Params
{
	struct FVector                                     ReturnValue;                                              // (Parm, OutParm, ReturnParm, IsPlainOldData)
};

// Function Gallery.GalleryBuildSystemComponent.GetConstructionActorNewLoc
struct UGalleryBuildSystemComponent_GetConstructionActorNewLoc_Params
{
	struct FVector                                     ReturnValue;                                              // (Parm, OutParm, ReturnParm, IsPlainOldData)
};

// Function Gallery.GalleryBuildSystemComponent.GetAllChildActors
struct UGalleryBuildSystemComponent_GetAllChildActors_Params
{
	class AActor*                                      InActor;                                                  // (Parm, ZeroConstructor, IsPlainOldData)
	TArray<class AActor*>                              ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm)
};

// Function Gallery.GalleryBuildSystemComponent.FindTargetActor
struct UGalleryBuildSystemComponent_FindTargetActor_Params
{
	class AActor*                                      ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Gallery.GalleryBuildSystemComponent.CheckSweepIsValidInner
struct UGalleryBuildSystemComponent_CheckSweepIsValidInner_Params
{
	TArray<class AActor*>                              IgnoreActors;                                             // (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm)
	struct FTransform                                  Trans;                                                    // (Parm, IsPlainOldData)
	struct FVector                                     Extent;                                                   // (Parm, IsPlainOldData)
	struct FVector                                     Dir;                                                      // (Parm, IsPlainOldData)
	bool                                               IsNormalPlatform;                                         // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               IsIgnoreDisDiffCheck;                                     // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Gallery.GalleryBuildSystemComponent.CheckSweepIsValidClient
struct UGalleryBuildSystemComponent_CheckSweepIsValidClient_Params
{
	struct FVector                                     InDir;                                                    // (Parm, IsPlainOldData)
	bool                                               IsNormalPlatform;                                         // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Gallery.GalleryBuildSystemComponent.CheckSweepIsValid
struct UGalleryBuildSystemComponent_CheckSweepIsValid_Params
{
	class AActor*                                      InActor;                                                  // (Parm, ZeroConstructor, IsPlainOldData)
	struct FVector                                     Loc;                                                      // (Parm, IsPlainOldData)
	struct FRotator                                    Rot;                                                      // (Parm, IsPlainOldData)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Gallery.GalleryBuildSystemComponent.CheckOverlapIsValidClient
struct UGalleryBuildSystemComponent_CheckOverlapIsValidClient_Params
{
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Gallery.GalleryBuildSystemComponent.CheckOverlapIsValid
struct UGalleryBuildSystemComponent_CheckOverlapIsValid_Params
{
	class AActor*                                      InActor;                                                  // (Parm, ZeroConstructor, IsPlainOldData)
	struct FVector                                     Loc;                                                      // (Parm, IsPlainOldData)
	struct FRotator                                    Rot;                                                      // (Parm, IsPlainOldData)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Gallery.GalleryBuildSystemComponent.CheckLocRange
struct UGalleryBuildSystemComponent_CheckLocRange_Params
{
	struct FVector                                     InLoc;                                                    // (Parm, IsPlainOldData)
	struct FRotator                                    InRot;                                                    // (Parm, IsPlainOldData)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Gallery.GalleryBuildSystemComponent.CheckLocIsValidClient
struct UGalleryBuildSystemComponent_CheckLocIsValidClient_Params
{
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Gallery.GalleryBuildSystemComponent.CheckLocIsValid
struct UGalleryBuildSystemComponent_CheckLocIsValid_Params
{
	class AActor*                                      InActor;                                                  // (Parm, ZeroConstructor, IsPlainOldData)
	struct FVector                                     Loc;                                                      // (Parm, IsPlainOldData)
	struct FRotator                                    Rot;                                                      // (Parm, IsPlainOldData)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Gallery.GalleryDataMgr.SetVolumetricLightOffset
struct AGalleryDataMgr_SetVolumetricLightOffset_Params
{
	bool                                               bReset;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function Gallery.GalleryDataMgr.SetInstanceID
struct AGalleryDataMgr_SetInstanceID_Params
{
	uint64_t                                           InInstanceID;                                             // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function Gallery.GalleryDataMgr.SetGalleryID
struct AGalleryDataMgr_SetGalleryID_Params
{
	int64_t                                            InGalleryID;                                              // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function Gallery.GalleryDataMgr.SetAllTranslucentForce
struct AGalleryDataMgr_SetAllTranslucentForce_Params
{
	bool                                               bReset;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function Gallery.GalleryDataMgr.LoadLevelInstance
struct AGalleryDataMgr_LoadLevelInstance_Params
{
	TArray<struct FString>                             LevelInstancePackageNames;                                // (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm)
};

// Function Gallery.GalleryDataMgr.GetRelativeRotation
struct AGalleryDataMgr_GetRelativeRotation_Params
{
	struct FRotator                                    AbsoluteRot;                                              // (Parm, IsPlainOldData)
	struct FRotator                                    ReturnValue;                                              // (Parm, OutParm, ReturnParm, IsPlainOldData)
};

// Function Gallery.GalleryDataMgr.GetRelativeLocation
struct AGalleryDataMgr_GetRelativeLocation_Params
{
	struct FVector                                     AbsoluteLoc;                                              // (Parm, IsPlainOldData)
	struct FVector                                     ReturnValue;                                              // (Parm, OutParm, ReturnParm, IsPlainOldData)
};

// Function Gallery.GalleryDataMgr.GetLuaModule
struct AGalleryDataMgr_GetLuaModule_Params
{
	struct FString                                     ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm)
};

// Function Gallery.GalleryDataMgr.GetInstanceID
struct AGalleryDataMgr_GetInstanceID_Params
{
	uint64_t                                           ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Gallery.GalleryDataMgr.GetGalleryID
struct AGalleryDataMgr_GetGalleryID_Params
{
	int64_t                                            ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Gallery.GalleryDataMgr.GetAbsoluteRotation
struct AGalleryDataMgr_GetAbsoluteRotation_Params
{
	struct FRotator                                    RelativeRot;                                              // (Parm, IsPlainOldData)
	struct FRotator                                    ReturnValue;                                              // (Parm, OutParm, ReturnParm, IsPlainOldData)
};

// Function Gallery.GalleryDataMgr.GetAbsoluteLocation
struct AGalleryDataMgr_GetAbsoluteLocation_Params
{
	struct FVector                                     RelativeLoc;                                              // (Parm, IsPlainOldData)
	struct FVector                                     ReturnValue;                                              // (Parm, OutParm, ReturnParm, IsPlainOldData)
};

// Function Gallery.GalleryDataMgr.DestructLevelInstances
struct AGalleryDataMgr_DestructLevelInstances_Params
{
};

// Function Gallery.GalleryDataMgr.ClearData
struct AGalleryDataMgr_ClearData_Params
{
};

// Function Gallery.GalleryDelegatesMgr.ReleaseInstance
struct UGalleryDelegatesMgr_ReleaseInstance_Params
{
};

// Function Gallery.GalleryDelegatesMgr.GetInstance
struct UGalleryDelegatesMgr_GetInstance_Params
{
	class UGalleryDelegatesMgr*                        ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Gallery.GalleryDisplayPlatformBase.SweepSingleByChannel
struct AGalleryDisplayPlatformBase_SweepSingleByChannel_Params
{
	struct FHitResult                                  OutHit;                                                   // (Parm, OutParm, IsPlainOldData)
	struct FVector                                     Start;                                                    // (ConstParm, Parm, OutParm, ReferenceParm, IsPlainOldData)
	struct FVector                                     End;                                                      // (ConstParm, Parm, OutParm, ReferenceParm, IsPlainOldData)
	struct FQuat                                       Rot;                                                      // (ConstParm, Parm, OutParm, ReferenceParm, IsPlainOldData)
	TEnumAsByte<ECollisionChannel>                     CollisionChannel;                                         // (Parm, ZeroConstructor, IsPlainOldData)
	struct FVector                                     InHalfSizeBox;                                            // (ConstParm, Parm, OutParm, ReferenceParm, IsPlainOldData)
	TArray<class AActor*>                              IgnoredActors;                                            // (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Gallery.GalleryDisplayPlatformBase.RefreshBoneTransforms
struct AGalleryDisplayPlatformBase_RefreshBoneTransforms_Params
{
	class USkeletalMeshComponent*                      SkeletalMeshComponent;                                    // (Parm, ZeroConstructor, InstancedReference, IsPlainOldData)
};

// Function Gallery.GalleryDisplayPlatformBase.IsServer
struct AGalleryDisplayPlatformBase_IsServer_Params
{
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Gallery.GalleryDisplayPlatformBase.GetRealPlayerController
struct AGalleryDisplayPlatformBase_GetRealPlayerController_Params
{
	class ASTExtraPlayerController*                    ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Gallery.GalleryDisplayPlatformBase.GetPlatformDebugInfo
struct AGalleryDisplayPlatformBase_GetPlatformDebugInfo_Params
{
	int                                                InPlatformID;                                             // (Parm, ZeroConstructor, IsPlainOldData)
	struct FString                                     ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm)
};

// Function Gallery.GalleryDisplayPlatformBase.GetItemListArray
struct AGalleryDisplayPlatformBase_GetItemListArray_Params
{
	struct FString                                     ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm)
};

// Function Gallery.GalleryDisplayPlatformBase.ConvertMeshesToStaticMesh
struct AGalleryDisplayPlatformBase_ConvertMeshesToStaticMesh_Params
{
	TArray<class UMeshComponent*>                      InMeshComponents;                                         // (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm)
	struct FTransform                                  InRootTransform;                                          // (ConstParm, Parm, OutParm, ReferenceParm, IsPlainOldData)
	struct FString                                     InPackageName;                                            // (Parm, ZeroConstructor)
	class UStaticMesh*                                 ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Gallery.GalleryDisplayPlatformBase.CalcAABB
struct AGalleryDisplayPlatformBase_CalcAABB_Params
{
	class USkeletalMesh*                               SkeletalMesh;                                             // (Parm, ZeroConstructor, IsPlainOldData)
	class USkinnedMeshComponent*                       MeshComponent;                                            // (ConstParm, Parm, ZeroConstructor, InstancedReference, IsPlainOldData)
	struct FTransform                                  LocalToWorld;                                             // (ConstParm, Parm, OutParm, ReferenceParm, IsPlainOldData)
	struct FBoxSphereBounds                            ReturnValue;                                              // (Parm, OutParm, ReturnParm, IsPlainOldData)
};

// Function Gallery.GalleryFunctionLibrary.GetPlayerUIDs
struct UGalleryFunctionLibrary_GetPlayerUIDs_Params
{
	class UObject*                                     WorldContextObject;                                       // (Parm, ZeroConstructor, IsPlainOldData)
	int64_t                                            InGalleryID;                                              // (Parm, ZeroConstructor, IsPlainOldData)
	TArray<uint64_t>                                   ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm)
};

// Function Gallery.GalleryFunctionLibrary.GetGalleryDataMgr
struct UGalleryFunctionLibrary_GetGalleryDataMgr_Params
{
	class UObject*                                     WorldContext;                                             // (Parm, ZeroConstructor, IsPlainOldData)
	int64_t                                            InGalleryID;                                              // (Parm, ZeroConstructor, IsPlainOldData)
	class AGalleryDataMgr*                             ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Gallery.GalleryFunctionLibrary.FindGalleryInstanceActor
struct UGalleryFunctionLibrary_FindGalleryInstanceActor_Params
{
	class UObject*                                     WorldContext;                                             // (Parm, ZeroConstructor, IsPlainOldData)
	int64_t                                            InGalleryID;                                              // (Parm, ZeroConstructor, IsPlainOldData)
	class AGalleryInstanceActor*                       ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Gallery.GalleryInstanceActor.OnRep_PlayerUIDs
struct AGalleryInstanceActor_OnRep_PlayerUIDs_Params
{
};

// Function Gallery.GalleryInstanceActor.GetPlayerUIDs
struct AGalleryInstanceActor_GetPlayerUIDs_Params
{
	TArray<uint64_t>                                   ReturnValue;                                              // (ConstParm, Parm, OutParm, ZeroConstructor, ReturnParm, ReferenceParm)
};

// Function Gallery.GalleryInstanceActor.GetGalleryID
struct AGalleryInstanceActor_GetGalleryID_Params
{
	int64_t                                            ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Gallery.GalleryInstanceActor.FindPlayerStart_Implementation
struct AGalleryInstanceActor_FindPlayerStart_Implementation_Params
{
	class AController*                                 Controller;                                               // (Parm, ZeroConstructor, IsPlainOldData)
	class APlayerStart*                                ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Gallery.GalleryInstanceActor.FindPlayerStart
struct AGalleryInstanceActor_FindPlayerStart_Params
{
	class AController*                                 Controller;                                               // (Parm, ZeroConstructor, IsPlainOldData)
	class APlayerStart*                                ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Gallery.GalleryInstanceActor.CollectPlayerStarts
struct AGalleryInstanceActor_CollectPlayerStarts_Params
{
};

// Function Gallery.GalleryInstanceManager.SpawnInstanceActorFromConfig
struct UGalleryInstanceManager_SpawnInstanceActorFromConfig_Params
{
	class UGalleryInstanceConfig*                      ConfigData;                                               // (Parm, ZeroConstructor, InstancedReference, IsPlainOldData)
	class AGalleryInstanceActor*                       ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Gallery.GalleryInstanceManager.PostLogin
struct UGalleryInstanceManager_PostLogin_Params
{
	class APlayerController*                           Controller;                                               // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function Gallery.GalleryInstanceManager.OnInstanceRemoved
struct UGalleryInstanceManager_OnInstanceRemoved_Params
{
	uint64_t                                           InstanceID;                                               // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function Gallery.GalleryInstanceManager.OnInstanceDataReceived
struct UGalleryInstanceManager_OnInstanceDataReceived_Params
{
	uint64_t                                           InstanceID;                                               // (Parm, ZeroConstructor, IsPlainOldData)
	class UInstanceBaseConfig*                         ConfigData;                                               // (Parm, ZeroConstructor, InstancedReference, IsPlainOldData)
};

// Function Gallery.GalleryInstanceManager.OnInstanceAdded
struct UGalleryInstanceManager_OnInstanceAdded_Params
{
	uint64_t                                           InstanceID;                                               // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function Gallery.GalleryPlatformBase.NeedToCheckDistance
struct AGalleryPlatformBase_NeedToCheckDistance_Params
{
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Gallery.GalleryPlatformBase.LightThePlatform
struct AGalleryPlatformBase_LightThePlatform_Params
{
	bool                                               bLight;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function Gallery.GalleryPlatformBase.IsServer
struct AGalleryPlatformBase_IsServer_Params
{
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Gallery.GalleryPlatformBase.InitBP
struct AGalleryPlatformBase_InitBP_Params
{
};

// Function Gallery.GalleryPlatformBase.Init
struct AGalleryPlatformBase_Init_Params
{
	int64_t                                            InGalleryID;                                              // (Parm, ZeroConstructor, IsPlainOldData)
	int64_t                                            InPlatformID;                                             // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function Gallery.GalleryPlatformBase.GetRealPlayerController
struct AGalleryPlatformBase_GetRealPlayerController_Params
{
	class ASTExtraPlayerController*                    ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Gallery.GalleryPlatformBase.GetGalleryID
struct AGalleryPlatformBase_GetGalleryID_Params
{
	int64_t                                            ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Gallery.GalleryPlatformBase.FindTargetSubPlatformID
struct AGalleryPlatformBase_FindTargetSubPlatformID_Params
{
	class ASTExtraPlayerController*                    PC;                                                       // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Gallery.GalleryPlatformBase.EnableOutline
struct AGalleryPlatformBase_EnableOutline_Params
{
	bool                                               bEnable;                                                  // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                ChosedSubPlatformID;                                      // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function Gallery.GalleryPlatformBase.CheckCurrentState
struct AGalleryPlatformBase_CheckCurrentState_Params
{
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Gallery.GalleryShowManagerComponent.CheckPlatforms
struct UGalleryShowManagerComponent_CheckPlatforms_Params
{
};

// Function Gallery.GalleryShowManagerComponent.CheckDistanceIsValid
struct UGalleryShowManagerComponent_CheckDistanceIsValid_Params
{
	class AActor*                                      InActor;                                                  // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

}

