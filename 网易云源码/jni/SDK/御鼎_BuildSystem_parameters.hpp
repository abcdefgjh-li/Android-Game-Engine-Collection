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

// Function BuildSystem.BuildingActorBase.SpawnDestroyParticle
struct ABuildingActorBase_SpawnDestroyParticle_Params
{
	bool                                               bSpawnParticle;                                           // (Parm, ZeroConstructor, IsPlainOldData)
	struct FTransform                                  Loc;                                                      // (ConstParm, Parm, OutParm, ReferenceParm, IsPlainOldData)
	struct FSoftObjectPath                             DestroyBuildingEffectPath;                                // (ConstParm, Parm, OutParm, ReferenceParm)
	class UWorld*                                      World;                                                    // (Parm, ZeroConstructor, IsPlainOldData)
	float                                              LifeSpan;                                                 // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function BuildSystem.BuildingActorBase.SetBuildGoundActor
struct ABuildingActorBase_SetBuildGoundActor_Params
{
	class AActor*                                      GroundActor;                                              // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function BuildSystem.BuildingActorBase.PlayDestroyAnimation
struct ABuildingActorBase_PlayDestroyAnimation_Params
{
	bool                                               bUseParticle;                                             // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function BuildSystem.BuildingActorBase.OnPreClientAttachmentChange
struct ABuildingActorBase_OnPreClientAttachmentChange_Params
{
	class AActor*                                      ActorBefore;                                              // (Parm, ZeroConstructor, IsPlainOldData)
	class AActor*                                      ActorAfter;                                               // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function BuildSystem.BuildingActorBase.OnPlayDestroyAnimation
struct ABuildingActorBase_OnPlayDestroyAnimation_Params
{
	bool                                               bUseParticle;                                             // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function BuildSystem.BuildingActorBase.OnHealthChange
struct ABuildingActorBase_OnHealthChange_Params
{
};

// Function BuildSystem.BuildingActorBase.OnGroundActorDestroyed
struct ABuildingActorBase_OnGroundActorDestroyed_Params
{
	class AActor*                                      GroundActor;                                              // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function BuildSystem.BuildingActorBase.OnBuildingActorDamaged
struct ABuildingActorBase_OnBuildingActorDamaged_Params
{
	float                                              Health;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function BuildSystem.BuildingActorBase.HandleBuildingTakeAnyDamage
struct ABuildingActorBase_HandleBuildingTakeAnyDamage_Params
{
	class AActor*                                      DamagedActor;                                             // (Parm, ZeroConstructor, IsPlainOldData)
	float                                              Damage;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
	class UDamageType*                                 DamageType;                                               // (ConstParm, Parm, ZeroConstructor, IsPlainOldData)
	class AController*                                 InstigatedBy;                                             // (Parm, ZeroConstructor, IsPlainOldData)
	class AActor*                                      DamageCauser;                                             // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function BuildSystem.BuildingActorBase.GetHealth
struct ABuildingActorBase_GetHealth_Params
{
	float                                              ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function BuildSystem.BuildingActorBase.GetBuildID
struct ABuildingActorBase_GetBuildID_Params
{
	int                                                ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function BuildSystem.BuildingActorBase.DoInitializeMaxHealth
struct ABuildingActorBase_DoInitializeMaxHealth_Params
{
	float                                              OutMaxHealth;                                             // (Parm, OutParm, ZeroConstructor, IsPlainOldData)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function BuildSystem.BuildingActorBase.CheckDragToGroundPositionAvaliable
struct ABuildingActorBase_CheckDragToGroundPositionAvaliable_Params
{
	struct FVector                                     HitPos;                                                   // (ConstParm, Parm, OutParm, ReferenceParm, IsPlainOldData)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function BuildSystem.BuildingActorBase.CheckDragToGroundActorAvaliable
struct ABuildingActorBase_CheckDragToGroundActorAvaliable_Params
{
	class UPrimitiveComponent*                         HitComp;                                                  // (Parm, ZeroConstructor, InstancedReference, IsPlainOldData)
	class AActor*                                      HitActor;                                                 // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function BuildSystem.SelectBuildActor.SetSelectActorTemplate
struct ASelectBuildActor_SetSelectActorTemplate_Params
{
	class UParticleSystem*                             Template;                                                 // (Parm, ZeroConstructor, IsPlainOldData)
	struct FTransform                                  RelativeOffset;                                           // (Parm, IsPlainOldData)
};

// Function BuildSystem.SelectBuildActor.SetSelectActorPlacementEnable
struct ASelectBuildActor_SetSelectActorPlacementEnable_Params
{
	bool                                               PlacementEnable;                                          // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               IsVisible;                                                // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                ParticleValue;                                            // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function BuildSystem.SelectBuildActor.SetIsPlacementEnable
struct ASelectBuildActor_SetIsPlacementEnable_Params
{
	bool                                               Val;                                                      // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function BuildSystem.SelectBuildActor.OnParticleLoaded
struct ASelectBuildActor_OnParticleLoaded_Params
{
};

// Function BuildSystem.SelectBuildActor.IsCurrentPlacementEnable
struct ASelectBuildActor_IsCurrentPlacementEnable_Params
{
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function BuildSystem.SelectBuildActor.GetSelectBuildEffect
struct ASelectBuildActor_GetSelectBuildEffect_Params
{
	class UParticleSystemComponent*                    ReturnValue;                                              // (ExportObject, Parm, OutParm, ZeroConstructor, ReturnParm, InstancedReference, IsPlainOldData)
};

// Function BuildSystem.SelectBuildActor.GetIsPlacementEnable
struct ASelectBuildActor_GetIsPlacementEnable_Params
{
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function BuildSystem.BuildSystemComponent.UpdateBuildingData
struct UBuildSystemComponent_UpdateBuildingData_Params
{
	struct FBuildingData                               InData;                                                   // (ConstParm, Parm, OutParm, ReferenceParm)
};

// Function BuildSystem.BuildSystemComponent.StopPlaceBuilding
struct UBuildSystemComponent_StopPlaceBuilding_Params
{
	bool                                               CallServerOnLocallyControlled;                            // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function BuildSystem.BuildSystemComponent.StartPrePlaceBuildingAtLocation
struct UBuildSystemComponent_StartPrePlaceBuildingAtLocation_Params
{
	int                                                InBuildID;                                                // (Parm, ZeroConstructor, IsPlainOldData)
	struct FVector                                     Loc;                                                      // (ConstParm, Parm, OutParm, ReferenceParm, IsPlainOldData)
	struct FRotator                                    Rot;                                                      // (ConstParm, Parm, OutParm, ReferenceParm, IsPlainOldData)
};

// Function BuildSystem.BuildSystemComponent.StartPrePlaceBuilding
struct UBuildSystemComponent_StartPrePlaceBuilding_Params
{
	int                                                InBuildID;                                                // (Parm, ZeroConstructor, IsPlainOldData)
	TEnumAsByte<EBuildingViewType>                     ViewType;                                                 // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function BuildSystem.BuildSystemComponent.SkipCDTimeByBuildID
struct UBuildSystemComponent_SkipCDTimeByBuildID_Params
{
	int                                                InBuildID;                                                // (Parm, ZeroConstructor, IsPlainOldData)
	float                                              IncreaseRate;                                             // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function BuildSystem.BuildSystemComponent.ShouldEnableDoubleTouchMode
struct UBuildSystemComponent_ShouldEnableDoubleTouchMode_Params
{
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function BuildSystem.BuildSystemComponent.SetPrebuildEnabled
struct UBuildSystemComponent_SetPrebuildEnabled_Params
{
	bool                                               CanBePlaced;                                              // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               IsVisible;                                                // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function BuildSystem.BuildSystemComponent.ServerStopPlaceBuilding
struct UBuildSystemComponent_ServerStopPlaceBuilding_Params
{
	int                                                InBuildingID;                                             // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function BuildSystem.BuildSystemComponent.ServerStartPrePlaceBuilding
struct UBuildSystemComponent_ServerStartPrePlaceBuilding_Params
{
	int                                                InBuildingID;                                             // (Parm, ZeroConstructor, IsPlainOldData)
	TEnumAsByte<EBuildingViewType>                     InBuildingViewType;                                       // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function BuildSystem.BuildSystemComponent.ServerPlaceBuildActor
struct UBuildSystemComponent_ServerPlaceBuildActor_Params
{
	int                                                BuildingIndex;                                            // (Parm, ZeroConstructor, IsPlainOldData)
	struct FVector                                     BuildLocation;                                            // (Parm, IsPlainOldData)
	struct FRotator                                    BuildRotation;                                            // (Parm, IsPlainOldData)
	class AActor*                                      BuildGround;                                              // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function BuildSystem.BuildSystemComponent.S2C_SkipCDTimeByBuildID
struct UBuildSystemComponent_S2C_SkipCDTimeByBuildID_Params
{
	int                                                InBuildID;                                                // (Parm, ZeroConstructor, IsPlainOldData)
	float                                              IncreaseRate;                                             // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function BuildSystem.BuildSystemComponent.S2C_ResetBuildngCDByBuildID
struct UBuildSystemComponent_S2C_ResetBuildngCDByBuildID_Params
{
	int                                                InBuildID;                                                // (Parm, ZeroConstructor, IsPlainOldData)
	float                                              InNewCDTime;                                              // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function BuildSystem.BuildSystemComponent.ResetBuildngCDByBuildID
struct UBuildSystemComponent_ResetBuildngCDByBuildID_Params
{
	int                                                InBuildID;                                                // (Parm, ZeroConstructor, IsPlainOldData)
	float                                              InNewCDTime;                                              // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function BuildSystem.BuildSystemComponent.ResetBuildList
struct UBuildSystemComponent_ResetBuildList_Params
{
};

// Function BuildSystem.BuildSystemComponent.PlaceBuildingWithIndex
struct UBuildSystemComponent_PlaceBuildingWithIndex_Params
{
	int                                                BuildIndex;                                               // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function BuildSystem.BuildSystemComponent.PlaceBuildingAtLocation
struct UBuildSystemComponent_PlaceBuildingAtLocation_Params
{
	int                                                BuildIndex;                                               // (Parm, ZeroConstructor, IsPlainOldData)
	struct FVector                                     Loc;                                                      // (ConstParm, Parm, OutParm, ReferenceParm, IsPlainOldData)
	struct FRotator                                    Rot;                                                      // (ConstParm, Parm, OutParm, ReferenceParm, IsPlainOldData)
};

// Function BuildSystem.BuildSystemComponent.PlaceBuilding
struct UBuildSystemComponent_PlaceBuilding_Params
{
};

// Function BuildSystem.BuildSystemComponent.OverriveDeploymentTransform
struct UBuildSystemComponent_OverriveDeploymentTransform_Params
{
	struct FRotator                                    rotIn;                                                    // (ConstParm, Parm, OutParm, ReferenceParm, IsPlainOldData)
	struct FVector                                     locIn;                                                    // (ConstParm, Parm, OutParm, ReferenceParm, IsPlainOldData)
	struct FRotator                                    rotOut;                                                   // (Parm, OutParm, IsPlainOldData)
	struct FVector                                     locOut;                                                   // (Parm, OutParm, IsPlainOldData)
};

// Function BuildSystem.BuildSystemComponent.OverrideBuildingMaxBuildDistance
struct UBuildSystemComponent_OverrideBuildingMaxBuildDistance_Params
{
	float                                              BuildingMaxDistance;                                      // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               SetAll;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                BuildingID;                                               // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function BuildSystem.BuildSystemComponent.OnTouchedConstructableBoxEnded
struct UBuildSystemComponent_OnTouchedConstructableBoxEnded_Params
{
	TEnumAsByte<ETouchIndex>                           FingerIndex;                                              // (Parm, ZeroConstructor, IsPlainOldData)
	class UPrimitiveComponent*                         TouchedComponent;                                         // (Parm, ZeroConstructor, InstancedReference, IsPlainOldData)
};

// Function BuildSystem.BuildSystemComponent.OnTouchedConstructableBox
struct UBuildSystemComponent_OnTouchedConstructableBox_Params
{
	TEnumAsByte<ETouchIndex>                           FingerIndex;                                              // (Parm, ZeroConstructor, IsPlainOldData)
	class UPrimitiveComponent*                         TouchedComponent;                                         // (Parm, ZeroConstructor, InstancedReference, IsPlainOldData)
};

// Function BuildSystem.BuildSystemComponent.OnTouchActorBuild
struct UBuildSystemComponent_OnTouchActorBuild_Params
{
	struct FVector2D                                   ScreenPosition;                                           // (ConstParm, Parm, OutParm, ReferenceParm, IsPlainOldData)
	class APlayerController*                           Controller;                                               // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function BuildSystem.BuildSystemComponent.OnAsyncLoadingEffectFinished
struct UBuildSystemComponent_OnAsyncLoadingEffectFinished_Params
{
	int                                                BuildIndex;                                               // (Parm, ZeroConstructor, IsPlainOldData)
	struct FTransform                                  RelativeOffset;                                           // (Parm, IsPlainOldData)
};

// Function BuildSystem.BuildSystemComponent.OnAsyncLoadingBuildingFinished
struct UBuildSystemComponent_OnAsyncLoadingBuildingFinished_Params
{
	int                                                BuildIndex;                                               // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function BuildSystem.BuildSystemComponent.IsInPreBuildingMode
struct UBuildSystemComponent_IsInPreBuildingMode_Params
{
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function BuildSystem.BuildSystemComponent.IsInFreeCamera
struct UBuildSystemComponent_IsInFreeCamera_Params
{
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function BuildSystem.BuildSystemComponent.IsCanPlaceBuildingBP
struct UBuildSystemComponent_IsCanPlaceBuildingBP_Params
{
	int                                                InBuildID;                                                // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function BuildSystem.BuildSystemComponent.IsCanPlaceBuilding
struct UBuildSystemComponent_IsCanPlaceBuilding_Params
{
	int                                                InBuildID;                                                // (Parm, ZeroConstructor, IsPlainOldData)
	TEnumAsByte<EBuildingActionType>                   _TYPE;                                                    // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function BuildSystem.BuildSystemComponent.IsBuildLocationValidForPlacement
struct UBuildSystemComponent_IsBuildLocationValidForPlacement_Params
{
	int                                                InBuildingID;                                             // (Parm, ZeroConstructor, IsPlainOldData)
	struct FVector                                     BuildLocation;                                            // (Parm, IsPlainOldData)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function BuildSystem.BuildSystemComponent.GetSelectBuildActor
struct UBuildSystemComponent_GetSelectBuildActor_Params
{
	class ASelectBuildActor*                           ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function BuildSystem.BuildSystemComponent.GetPawnLoctionForBuild
struct UBuildSystemComponent_GetPawnLoctionForBuild_Params
{
	struct FVector                                     InBuildLocation;                                          // (Parm, IsPlainOldData)
	struct FVector                                     ReturnValue;                                              // (Parm, OutParm, ReturnParm, IsPlainOldData)
};

// Function BuildSystem.BuildSystemComponent.GetOwnerPlayerController
struct UBuildSystemComponent_GetOwnerPlayerController_Params
{
	class APlayerController*                           ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function BuildSystem.BuildSystemComponent.GetMaxDistance
struct UBuildSystemComponent_GetMaxDistance_Params
{
	float                                              ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function BuildSystem.BuildSystemComponent.GetIsHasInitData
struct UBuildSystemComponent_GetIsHasInitData_Params
{
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function BuildSystem.BuildSystemComponent.GetIndexByBuildingID
struct UBuildSystemComponent_GetIndexByBuildingID_Params
{
	int                                                BuildId;                                                  // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function BuildSystem.BuildSystemComponent.GetCustomizeBuildingID
struct UBuildSystemComponent_GetCustomizeBuildingID_Params
{
	int                                                ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function BuildSystem.BuildSystemComponent.GetCurrentBuildType
struct UBuildSystemComponent_GetCurrentBuildType_Params
{
	TEnumAsByte<EBuildingType>                         ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function BuildSystem.BuildSystemComponent.GetCurrentBuildLocation
struct UBuildSystemComponent_GetCurrentBuildLocation_Params
{
	struct FTransform                                  ReturnValue;                                              // (Parm, OutParm, ReturnParm, IsPlainOldData)
};

// Function BuildSystem.BuildSystemComponent.GetCurrentBuildID
struct UBuildSystemComponent_GetCurrentBuildID_Params
{
	int                                                ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function BuildSystem.BuildSystemComponent.GetCDOByIndex
struct UBuildSystemComponent_GetCDOByIndex_Params
{
	int                                                Index;                                                    // (Parm, ZeroConstructor, IsPlainOldData)
	class AActor*                                      ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function BuildSystem.BuildSystemComponent.GetBuildingList
struct UBuildSystemComponent_GetBuildingList_Params
{
	TArray<struct FBuildingData>                       ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm)
};

// Function BuildSystem.BuildSystemComponent.GetBuildingIDByIndex
struct UBuildSystemComponent_GetBuildingIDByIndex_Params
{
	int                                                Index;                                                    // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function BuildSystem.BuildSystemComponent.GetBuildingDataByIndex
struct UBuildSystemComponent_GetBuildingDataByIndex_Params
{
	int                                                InIndex;                                                  // (Parm, ZeroConstructor, IsPlainOldData)
	struct FBuildingData                               ReturnValue;                                              // (ConstParm, Parm, OutParm, ReturnParm, ReferenceParm)
};

// Function BuildSystem.BuildSystemComponent.GetBuildingDataByBuildID
struct UBuildSystemComponent_GetBuildingDataByBuildID_Params
{
	int                                                InBuildID;                                                // (Parm, ZeroConstructor, IsPlainOldData)
	struct FBuildingData                               ReturnValue;                                              // (ConstParm, Parm, OutParm, ReturnParm, ReferenceParm)
};

// Function BuildSystem.BuildSystemComponent.EnableBuildingByID
struct UBuildSystemComponent_EnableBuildingByID_Params
{
	int                                                BuildId;                                                  // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               bEnable;                                                  // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function BuildSystem.BuildSystemComponent.DoSceenTouchBuild
struct UBuildSystemComponent_DoSceenTouchBuild_Params
{
	int                                                BuildIndex;                                               // (Parm, ZeroConstructor, IsPlainOldData)
	struct FVector2D                                   ScreenPostion;                                            // (ConstParm, Parm, OutParm, ReferenceParm, IsPlainOldData)
	int                                                PointerIndex;                                             // (Parm, ZeroConstructor, IsPlainOldData)
	TEnumAsByte<EBuildingActionType>                   _TYPE;                                                    // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               IsBegin;                                                  // (Parm, ZeroConstructor, IsPlainOldData)
	TEnumAsByte<EBuildingActionType>                   CustomBuildEvent;                                         // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function BuildSystem.BuildSystemComponent.ContainsBuildingID
struct UBuildSystemComponent_ContainsBuildingID_Params
{
	int                                                BuildingID;                                               // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function BuildSystem.BuildSystemComponent.CheckMovementAttachment
struct UBuildSystemComponent_CheckMovementAttachment_Params
{
	struct FHitResult                                  InHitResult;                                              // (ConstParm, Parm, OutParm, ReferenceParm, IsPlainOldData)
};

// Function BuildSystem.BuildSystemComponent.CheckCurrentBuildCanPlaced
struct UBuildSystemComponent_CheckCurrentBuildCanPlaced_Params
{
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function BuildSystem.BuildSystemComponent.CheckBuildLocationThroughObj
struct UBuildSystemComponent_CheckBuildLocationThroughObj_Params
{
	struct FVector                                     BuildLocation;                                            // (Parm, IsPlainOldData)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function BuildSystem.BuildSystemComponent.CheckBuildLocationAvailable
struct UBuildSystemComponent_CheckBuildLocationAvailable_Params
{
	struct FVector                                     BuildLocation;                                            // (Parm, IsPlainOldData)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function BuildSystem.BuildSystemComponent.BuildAtWorldLoc
struct UBuildSystemComponent_BuildAtWorldLoc_Params
{
	int                                                BuildIndex;                                               // (Parm, ZeroConstructor, IsPlainOldData)
	struct FTransform                                  tranx;                                                    // (ConstParm, Parm, OutParm, ReferenceParm, IsPlainOldData)
	struct FVector                                     EndLocation;                                              // (Parm, IsPlainOldData)
	bool                                               bUseTrace;                                                // (Parm, ZeroConstructor, IsPlainOldData)
	TEnumAsByte<EBuildingActionType>                   BuildType;                                                // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function BuildSystem.BuildSystemComponent.BPIsPositionValidForPlacement
struct UBuildSystemComponent_BPIsPositionValidForPlacement_Params
{
	class UClass*                                      BuildingClass;                                            // (Parm, ZeroConstructor, IsPlainOldData)
	struct FVector                                     CheckLocation;                                            // (ConstParm, Parm, OutParm, ReferenceParm, IsPlainOldData)
	struct FRotator                                    CheckRotation;                                            // (ConstParm, Parm, OutParm, ReferenceParm, IsPlainOldData)
	int                                                _CurBuildIndex;                                           // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function BuildSystem.BuildSystemComponent.AddBuildingData
struct UBuildSystemComponent_AddBuildingData_Params
{
	struct FBuildingData                               InData;                                                   // (ConstParm, Parm, OutParm, ReferenceParm)
};

// Function BuildSystem.BuildingActorInterface.ShouldSnapToGrid
struct UBuildingActorInterface_ShouldSnapToGrid_Params
{
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function BuildSystem.BuildingActorInterface.SetBuildingActorID
struct UBuildingActorInterface_SetBuildingActorID_Params
{
	int                                                BuildId;                                                  // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function BuildSystem.BuildingActorInterface.PrebuildCDOBodyInstance
struct UBuildingActorInterface_PrebuildCDOBodyInstance_Params
{
	class UWorld*                                      World;                                                    // (Parm, ZeroConstructor, IsPlainOldData)
	struct FTransform                                  tranx;                                                    // (ConstParm, Parm, OutParm, ReferenceParm, IsPlainOldData)
};

// Function BuildSystem.BuildingActorInterface.OpenModifyAndCheckTransform
struct UBuildingActorInterface_OpenModifyAndCheckTransform_Params
{
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function BuildSystem.BuildingActorInterface.NonCullingBeginPlay
struct UBuildingActorInterface_NonCullingBeginPlay_Params
{
};

// Function BuildSystem.BuildingActorInterface.MaxUnderWaterBuildDepth
struct UBuildingActorInterface_MaxUnderWaterBuildDepth_Params
{
	float                                              ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function BuildSystem.BuildingActorInterface.IsUseSpawnOffset
struct UBuildingActorInterface_IsUseSpawnOffset_Params
{
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function BuildSystem.BuildingActorInterface.IsOverlapIgnoreOwner
struct UBuildingActorInterface_IsOverlapIgnoreOwner_Params
{
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function BuildSystem.BuildingActorInterface.IsCollisionChannelCheck
struct UBuildingActorInterface_IsCollisionChannelCheck_Params
{
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function BuildSystem.BuildingActorInterface.HandleBuildingDestroyed
struct UBuildingActorInterface_HandleBuildingDestroyed_Params
{
	class AController*                                 InstigatedBy;                                             // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function BuildSystem.BuildingActorInterface.HandleBuildingConstructed
struct UBuildingActorInterface_HandleBuildingConstructed_Params
{
	class AController*                                 InstigatedBy;                                             // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function BuildSystem.BuildingActorInterface.HandleBuildingActorGround
struct UBuildingActorInterface_HandleBuildingActorGround_Params
{
	class AActor*                                      Ground;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function BuildSystem.BuildingActorInterface.GetWorldSnapSetup
struct UBuildingActorInterface_GetWorldSnapSetup_Params
{
	struct FBuildingActorWorldSnapSetup                ReturnValue;                                              // (Parm, OutParm, ReturnParm)
};

// Function BuildSystem.BuildingActorInterface.GetVisibilitySkipTypes
struct UBuildingActorInterface_GetVisibilitySkipTypes_Params
{
	TArray<class UClass*>                              ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm)
};

// Function BuildSystem.BuildingActorInterface.GetViewLocationOffsetZ
struct UBuildingActorInterface_GetViewLocationOffsetZ_Params
{
	float                                              ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function BuildSystem.BuildingActorInterface.GetVehicleWeaponSocket
struct UBuildingActorInterface_GetVehicleWeaponSocket_Params
{
	struct FName                                       ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function BuildSystem.BuildingActorInterface.GetUseControllerRotInFreeCameraView
struct UBuildingActorInterface_GetUseControllerRotInFreeCameraView_Params
{
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function BuildSystem.BuildingActorInterface.GetUnderWaterDetectionEnabled
struct UBuildingActorInterface_GetUnderWaterDetectionEnabled_Params
{
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function BuildSystem.BuildingActorInterface.GetTraceStartOffset
struct UBuildingActorInterface_GetTraceStartOffset_Params
{
	struct FVector                                     ReturnValue;                                              // (Parm, OutParm, ReturnParm, IsPlainOldData)
};

// Function BuildSystem.BuildingActorInterface.GetSpawnOffset
struct UBuildingActorInterface_GetSpawnOffset_Params
{
	struct FVector                                     ReturnValue;                                              // (Parm, OutParm, ReturnParm, IsPlainOldData)
};

// Function BuildSystem.BuildingActorInterface.GetSkipAllVisibilityCheckClasses
struct UBuildingActorInterface_GetSkipAllVisibilityCheckClasses_Params
{
};

// Function BuildSystem.BuildingActorInterface.GetSelectPawnLocationPitchValue
struct UBuildingActorInterface_GetSelectPawnLocationPitchValue_Params
{
	float                                              ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function BuildSystem.BuildingActorInterface.GetSelectParticleValue
struct UBuildingActorInterface_GetSelectParticleValue_Params
{
	int                                                ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function BuildSystem.BuildingActorInterface.GetRelatedSkillClass
struct UBuildingActorInterface_GetRelatedSkillClass_Params
{
	class UClass*                                      ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function BuildSystem.BuildingActorInterface.GetProhibitedComponentTags
struct UBuildingActorInterface_GetProhibitedComponentTags_Params
{
	TArray<struct FName>                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm)
};

// Function BuildSystem.BuildingActorInterface.GetProhibitedActorTemplateList
struct UBuildingActorInterface_GetProhibitedActorTemplateList_Params
{
	TArray<class UClass*>                              ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm)
};

// Function BuildSystem.BuildingActorInterface.GetProhibitedActorTags
struct UBuildingActorInterface_GetProhibitedActorTags_Params
{
	TArray<struct FName>                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm)
};

// Function BuildSystem.BuildingActorInterface.GetPreBuildingEffectPath
struct UBuildingActorInterface_GetPreBuildingEffectPath_Params
{
	struct FSoftObjectPath                             ReturnValue;                                              // (Parm, OutParm, ReturnParm)
};

// Function BuildSystem.BuildingActorInterface.GetPreBuildingEffectOffset
struct UBuildingActorInterface_GetPreBuildingEffectOffset_Params
{
	struct FTransform                                  ReturnValue;                                              // (Parm, OutParm, ReturnParm, IsPlainOldData)
};

// Function BuildSystem.BuildingActorInterface.GetPickLocationIgnoreComponentTags
struct UBuildingActorInterface_GetPickLocationIgnoreComponentTags_Params
{
	TArray<struct FName>                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm)
};

// Function BuildSystem.BuildingActorInterface.GetPickLocationIgnoreActorTags
struct UBuildingActorInterface_GetPickLocationIgnoreActorTags_Params
{
	TArray<struct FName>                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm)
};

// Function BuildSystem.BuildingActorInterface.GetOverlapIgnoreComponentTags
struct UBuildingActorInterface_GetOverlapIgnoreComponentTags_Params
{
	TArray<struct FName>                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm)
};

// Function BuildSystem.BuildingActorInterface.GetOverlapIgnoreActorTags
struct UBuildingActorInterface_GetOverlapIgnoreActorTags_Params
{
	TArray<struct FName>                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm)
};

// Function BuildSystem.BuildingActorInterface.GetMaxTraceDepth
struct UBuildingActorInterface_GetMaxTraceDepth_Params
{
	float                                              ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function BuildSystem.BuildingActorInterface.GetMaxDeviation
struct UBuildingActorInterface_GetMaxDeviation_Params
{
	float                                              ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function BuildSystem.BuildingActorInterface.GetIsSkipAllVisibilityCheck
struct UBuildingActorInterface_GetIsSkipAllVisibilityCheck_Params
{
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function BuildSystem.BuildingActorInterface.GetIsSelectPawnLocation
struct UBuildingActorInterface_GetIsSelectPawnLocation_Params
{
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function BuildSystem.BuildingActorInterface.GetIgnoreActors
struct UBuildingActorInterface_GetIgnoreActors_Params
{
	class UWorld*                                      World;                                                    // (Parm, ZeroConstructor, IsPlainOldData)
	class APawn*                                       Pawn;                                                     // (Parm, ZeroConstructor, IsPlainOldData)
	TArray<class AActor*>                              ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm)
};

// Function BuildSystem.BuildingActorInterface.GetEnableAttachActorTypes
struct UBuildingActorInterface_GetEnableAttachActorTypes_Params
{
	TArray<class UClass*>                              ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm)
};

// Function BuildSystem.BuildingActorInterface.GetDestroyedParticleTransformOffset
struct UBuildingActorInterface_GetDestroyedParticleTransformOffset_Params
{
	struct FTransform                                  ReturnValue;                                              // (Parm, OutParm, ReturnParm, IsPlainOldData)
};

// Function BuildSystem.BuildingActorInterface.GetDestLocationInCheckPlacement
struct UBuildingActorInterface_GetDestLocationInCheckPlacement_Params
{
	struct FHitResult                                  HitInfo;                                                  // (ConstParm, Parm, OutParm, ReferenceParm, IsPlainOldData)
	struct FVector                                     InDestLocation;                                           // (ConstParm, Parm, OutParm, ReferenceParm, IsPlainOldData)
	struct FVector                                     ReturnValue;                                              // (Parm, OutParm, ReturnParm, IsPlainOldData)
};

// Function BuildSystem.BuildingActorInterface.GetConstructingMode
struct UBuildingActorInterface_GetConstructingMode_Params
{
	TEnumAsByte<EBuildingActorConstructingMode>        ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function BuildSystem.BuildingActorInterface.GetCheckCollisionResponInfo
struct UBuildingActorInterface_GetCheckCollisionResponInfo_Params
{
	TMap<TEnumAsByte<ECollisionChannel>, TEnumAsByte<ECollisionResponse>> ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm)
};

// Function BuildSystem.BuildingActorInterface.GetCheckCollisionChannel
struct UBuildingActorInterface_GetCheckCollisionChannel_Params
{
	TEnumAsByte<ECollisionChannel>                     ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function BuildSystem.BuildingActorInterface.GetBuildingActorID
struct UBuildingActorInterface_GetBuildingActorID_Params
{
	int                                                ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function BuildSystem.BuildingActorInterface.GetAttachedActorTransform
struct UBuildingActorInterface_GetAttachedActorTransform_Params
{
	TArray<struct FHitResult>                          HitResult;                                                // (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm)
	struct FVector                                     Location;                                                 // (Parm, OutParm, IsPlainOldData)
	struct FRotator                                    Rotation;                                                 // (Parm, OutParm, IsPlainOldData)
	struct FHitResult                                  OutHitResult;                                             // (Parm, OutParm, IsPlainOldData)
	TArray<class UClass*>                              Attachtypes;                                              // (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function BuildSystem.BuildingActorInterface.GetActorCollisionBoxExtern
struct UBuildingActorInterface_GetActorCollisionBoxExtern_Params
{
	struct FVector                                     ReturnValue;                                              // (Parm, OutParm, ReturnParm, IsPlainOldData)
};

// Function BuildSystem.BuildingActorInterface.GetActorCollisionBoxCenter
struct UBuildingActorInterface_GetActorCollisionBoxCenter_Params
{
	struct FVector                                     ReturnValue;                                              // (Parm, OutParm, ReturnParm, IsPlainOldData)
};

// Function BuildSystem.BuildingActorInterface.CanDoQuadTrace
struct UBuildingActorInterface_CanDoQuadTrace_Params
{
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function BuildSystem.BuildingActorInterface.CanBuildUnderWater
struct UBuildingActorInterface_CanBuildUnderWater_Params
{
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function BuildSystem.BuildingActorInterface.BPModifyAndCheckTransform
struct UBuildingActorInterface_BPModifyAndCheckTransform_Params
{
	class UWorld*                                      World;                                                    // (Parm, ZeroConstructor, IsPlainOldData)
	class UClass*                                      BuildingClass;                                            // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                BuildId;                                                  // (Parm, ZeroConstructor, IsPlainOldData)
	struct FTransform                                  tranx;                                                    // (ConstParm, Parm, OutParm, ReferenceParm, IsPlainOldData)
	struct FTransform                                  ModifyTrans;                                              // (Parm, OutParm, IsPlainOldData)
	bool                                               LastResultCheck;                                          // (Parm, ZeroConstructor, IsPlainOldData)
	class APawn*                                       InstigatedBy;                                             // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function BuildSystem.BuildingActorInterface.BPCheckPlacement
struct UBuildingActorInterface_BPCheckPlacement_Params
{
	class UWorld*                                      World;                                                    // (Parm, ZeroConstructor, IsPlainOldData)
	struct FTransform                                  tranx;                                                    // (ConstParm, Parm, OutParm, ReferenceParm, IsPlainOldData)
	class APawn*                                       InstigatedBy;                                             // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

}

