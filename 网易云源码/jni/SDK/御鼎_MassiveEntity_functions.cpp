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
//Functions
//---------------------------------------------------------------------------

// Function MassiveEntity.MovableEntity.OrderStopMove
// (Net, NetReliable, Native, Event, Public, NetServer, BlueprintCallable, NetValidate)

void AMovableEntity::OrderStopMove()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function MassiveEntity.MovableEntity.OrderStopMove");

	AMovableEntity_OrderStopMove_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function MassiveEntity.MovableEntity.OrderMoveTo
// (Net, NetReliable, Native, Event, Public, NetServer, HasDefaults, BlueprintCallable, NetValidate)
// Parameters:
// struct FVector                 InTargetLocation               (ConstParm, Parm, ReferenceParm, IsPlainOldData)

void AMovableEntity::OrderMoveTo(const struct FVector& InTargetLocation)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function MassiveEntity.MovableEntity.OrderMoveTo");

	AMovableEntity_OrderMoveTo_Params params;
	params.InTargetLocation = InTargetLocation;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function MassiveEntity.MovableEntity.OrderFaceTo
// (Net, NetReliable, Native, Event, Public, NetServer, HasDefaults, BlueprintCallable, NetValidate)
// Parameters:
// struct FVector                 InTargetDirection              (ConstParm, Parm, ReferenceParm, IsPlainOldData)
// float                          InTimeLimit                    (Parm, ZeroConstructor, IsPlainOldData)

void AMovableEntity::OrderFaceTo(const struct FVector& InTargetDirection, float InTimeLimit)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function MassiveEntity.MovableEntity.OrderFaceTo");

	AMovableEntity_OrderFaceTo_Params params;
	params.InTargetDirection = InTargetDirection;
	params.InTimeLimit = InTimeLimit;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function MassiveEntity.MovableEntity.OrderAttack
// (Net, NetReliable, Native, Event, Public, NetServer, HasDefaults, BlueprintCallable, NetValidate)
// Parameters:
// struct FVector                 InTargetLocation               (ConstParm, Parm, ReferenceParm, IsPlainOldData)

void AMovableEntity::OrderAttack(const struct FVector& InTargetLocation)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function MassiveEntity.MovableEntity.OrderAttack");

	AMovableEntity_OrderAttack_Params params;
	params.InTargetLocation = InTargetLocation;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function MassiveEntity.MovableEntity.OnStopAttack
// (Event, Public, BlueprintEvent)

void AMovableEntity::OnStopAttack()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function MassiveEntity.MovableEntity.OnStopAttack");

	AMovableEntity_OnStopAttack_Params params;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function MassiveEntity.MovableEntity.OnStartAttack
// (Event, Public, BlueprintEvent)
// Parameters:
// class AActor*                  Target                         (Parm, ZeroConstructor, IsPlainOldData)

void AMovableEntity::OnStartAttack(class AActor* Target)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function MassiveEntity.MovableEntity.OnStartAttack");

	AMovableEntity_OnStartAttack_Params params;
	params.Target = Target;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function MassiveEntity.MovableEntity.OnRep_EntityInfo
// (Final, Native, Public)

void AMovableEntity::OnRep_EntityInfo()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function MassiveEntity.MovableEntity.OnRep_EntityInfo");

	AMovableEntity_OnRep_EntityInfo_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function MassiveEntity.MovableEntity.GetSimulatedVelocity
// (Native, Event, Public, HasDefaults, BlueprintEvent)
// Parameters:
// struct FVector                 ReturnValue                    (Parm, OutParm, ReturnParm, IsPlainOldData)

struct FVector AMovableEntity::GetSimulatedVelocity()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function MassiveEntity.MovableEntity.GetSimulatedVelocity");

	AMovableEntity_GetSimulatedVelocity_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function MassiveEntity.MovableEntity.DebugInfo
// (Final, Native, Public, BlueprintCallable)

void AMovableEntity::DebugInfo()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function MassiveEntity.MovableEntity.DebugInfo");

	AMovableEntity_DebugInfo_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function MassiveEntity.MovableEntity.BPOnRespawned
// (Event, Public, BlueprintEvent)

void AMovableEntity::BPOnRespawned()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function MassiveEntity.MovableEntity.BPOnRespawned");

	AMovableEntity_BPOnRespawned_Params params;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function MassiveEntity.MovableEntity.BPOnRecycled
// (Event, Public, BlueprintEvent)

void AMovableEntity::BPOnRecycled()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function MassiveEntity.MovableEntity.BPOnRecycled");

	AMovableEntity_BPOnRecycled_Params params;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function MassiveEntity.MovableEntity.BP_HandleEntityStateChange
// (Event, Public, BlueprintEvent)
// Parameters:
// unsigned char                  OldState                       (Parm, ZeroConstructor, IsPlainOldData)
// unsigned char                  NewState                       (Parm, ZeroConstructor, IsPlainOldData)

void AMovableEntity::BP_HandleEntityStateChange(unsigned char OldState, unsigned char NewState)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function MassiveEntity.MovableEntity.BP_HandleEntityStateChange");

	AMovableEntity_BP_HandleEntityStateChange_Params params;
	params.OldState = OldState;
	params.NewState = NewState;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function MassiveEntity.GroupEntity.SetTargetCharacter
// (Final, Native, Public, BlueprintCallable)
// Parameters:
// class AActor*                  NewTargetCharacter             (Parm, ZeroConstructor, IsPlainOldData)

void AGroupEntity::SetTargetCharacter(class AActor* NewTargetCharacter)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function MassiveEntity.GroupEntity.SetTargetCharacter");

	AGroupEntity_SetTargetCharacter_Params params;
	params.NewTargetCharacter = NewTargetCharacter;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function MassiveEntity.GroupEntity.OnRep_GroupInfo
// (Final, Native, Protected)

void AGroupEntity::OnRep_GroupInfo()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function MassiveEntity.GroupEntity.OnRep_GroupInfo");

	AGroupEntity_OnRep_GroupInfo_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function MassiveEntity.GroupEntity.HandleSpecialBoundSize
// (Native, Event, Public, HasDefaults, BlueprintEvent)
// Parameters:
// class AActor*                  InActor                        (Parm, ZeroConstructor, IsPlainOldData)
// struct FVector                 InBoundSize                    (Parm, IsPlainOldData)
// struct FVector                 ReturnValue                    (Parm, OutParm, ReturnParm, IsPlainOldData)

struct FVector AGroupEntity::HandleSpecialBoundSize(class AActor* InActor, const struct FVector& InBoundSize)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function MassiveEntity.GroupEntity.HandleSpecialBoundSize");

	AGroupEntity_HandleSpecialBoundSize_Params params;
	params.InActor = InActor;
	params.InBoundSize = InBoundSize;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function MassiveEntity.GroupEntity.GetMemberMovableEntities
// (Final, Native, Public, BlueprintCallable)
// Parameters:
// TArray<class AMovableEntity*>  ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm)

TArray<class AMovableEntity*> AGroupEntity::GetMemberMovableEntities()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function MassiveEntity.GroupEntity.GetMemberMovableEntities");

	AGroupEntity_GetMemberMovableEntities_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function MassiveEntity.EntityMovementComponent.SetUpdatedComponent
// (Native, Public, BlueprintCallable)
// Parameters:
// class USceneComponent*         NewUpdatedComponent            (Parm, ZeroConstructor, InstancedReference, IsPlainOldData)

void UEntityMovementComponent::SetUpdatedComponent(class USceneComponent* NewUpdatedComponent)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function MassiveEntity.EntityMovementComponent.SetUpdatedComponent");

	UEntityMovementComponent_SetUpdatedComponent_Params params;
	params.NewUpdatedComponent = NewUpdatedComponent;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function MassiveEntity.MassiveEntityManager.TestPathIntersectionWithLocalBoundary
// (Final, Native, Public, HasOutParms, HasDefaults, BlueprintCallable)
// Parameters:
// struct FVector                 InCenter                       (ConstParm, Parm, OutParm, ReferenceParm, IsPlainOldData)
// struct FVector                 InProjectExtent                (ConstParm, Parm, OutParm, ReferenceParm, IsPlainOldData)
// float                          InQueryRadius                  (ConstParm, Parm, ZeroConstructor, IsPlainOldData)
// struct FVector                 InMoveDirection                (ConstParm, Parm, OutParm, ReferenceParm, IsPlainOldData)

void UMassiveEntityManager::TestPathIntersectionWithLocalBoundary(const struct FVector& InCenter, const struct FVector& InProjectExtent, float InQueryRadius, const struct FVector& InMoveDirection)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function MassiveEntity.MassiveEntityManager.TestPathIntersectionWithLocalBoundary");

	UMassiveEntityManager_TestPathIntersectionWithLocalBoundary_Params params;
	params.InCenter = InCenter;
	params.InProjectExtent = InProjectExtent;
	params.InQueryRadius = InQueryRadius;
	params.InMoveDirection = InMoveDirection;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function MassiveEntity.MassiveEntityManager.TestOrderAttack
// (Final, Native, Public, HasOutParms, HasDefaults, BlueprintCallable)
// Parameters:
// struct FVector                 InTargetPosition               (ConstParm, Parm, OutParm, ReferenceParm, IsPlainOldData)

void UMassiveEntityManager::TestOrderAttack(const struct FVector& InTargetPosition)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function MassiveEntity.MassiveEntityManager.TestOrderAttack");

	UMassiveEntityManager_TestOrderAttack_Params params;
	params.InTargetPosition = InTargetPosition;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function MassiveEntity.MassiveEntityManager.TestMoveAlongSurface
// (Final, Native, Public, HasOutParms, HasDefaults, BlueprintCallable)
// Parameters:
// struct FVector                 InStart                        (ConstParm, Parm, OutParm, ReferenceParm, IsPlainOldData)
// struct FVector                 InProjectExtent                (ConstParm, Parm, OutParm, ReferenceParm, IsPlainOldData)
// struct FVector                 InTestVec                      (ConstParm, Parm, OutParm, ReferenceParm, IsPlainOldData)
// struct FColor                  InColor                        (ConstParm, Parm, OutParm, ReferenceParm, IsPlainOldData)

void UMassiveEntityManager::TestMoveAlongSurface(const struct FVector& InStart, const struct FVector& InProjectExtent, const struct FVector& InTestVec, const struct FColor& InColor)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function MassiveEntity.MassiveEntityManager.TestMoveAlongSurface");

	UMassiveEntityManager_TestMoveAlongSurface_Params params;
	params.InStart = InStart;
	params.InProjectExtent = InProjectExtent;
	params.InTestVec = InTestVec;
	params.InColor = InColor;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function MassiveEntity.MassiveEntityManager.TestLocalPlanPath
// (Final, Native, Public, HasOutParms, HasDefaults, BlueprintCallable)
// Parameters:
// struct FVector                 InTargetPosition               (ConstParm, Parm, OutParm, ReferenceParm, IsPlainOldData)
// float                          InDebugDrawDurationTime        (ConstParm, Parm, ZeroConstructor, IsPlainOldData)

void UMassiveEntityManager::TestLocalPlanPath(const struct FVector& InTargetPosition, float InDebugDrawDurationTime)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function MassiveEntity.MassiveEntityManager.TestLocalPlanPath");

	UMassiveEntityManager_TestLocalPlanPath_Params params;
	params.InTargetPosition = InTargetPosition;
	params.InDebugDrawDurationTime = InDebugDrawDurationTime;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function MassiveEntity.MassiveEntityManager.TestAgentIntersectionWithNeighbors
// (Final, Native, Public, HasOutParms, HasDefaults, BlueprintCallable)
// Parameters:
// struct FVector                 InPosition                     (ConstParm, Parm, OutParm, ReferenceParm, IsPlainOldData)
// struct FRotator                InRotation                     (ConstParm, Parm, OutParm, ReferenceParm, IsPlainOldData)
// struct FVector                 InVelocity                     (ConstParm, Parm, OutParm, ReferenceParm, IsPlainOldData)
// float                          InRadius                       (ConstParm, Parm, ZeroConstructor, IsPlainOldData)
// float                          InHeight                       (ConstParm, Parm, ZeroConstructor, IsPlainOldData)
// EeCrowdMoveType                InCrowdMobveType               (Parm, ZeroConstructor, IsPlainOldData)

void UMassiveEntityManager::TestAgentIntersectionWithNeighbors(const struct FVector& InPosition, const struct FRotator& InRotation, const struct FVector& InVelocity, float InRadius, float InHeight, EeCrowdMoveType InCrowdMobveType)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function MassiveEntity.MassiveEntityManager.TestAgentIntersectionWithNeighbors");

	UMassiveEntityManager_TestAgentIntersectionWithNeighbors_Params params;
	params.InPosition = InPosition;
	params.InRotation = InRotation;
	params.InVelocity = InVelocity;
	params.InRadius = InRadius;
	params.InHeight = InHeight;
	params.InCrowdMobveType = InCrowdMobveType;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function MassiveEntity.MassiveEntityManager.SpawnEntity
// (Final, Native, Public, HasOutParms, HasDefaults, BlueprintCallable)
// Parameters:
// class UClass*                  InEntityClass                  (Parm, ZeroConstructor, IsPlainOldData)
// struct FVector                 InPosition                     (ConstParm, Parm, OutParm, ReferenceParm, IsPlainOldData)
// struct FRotator                InRotation                     (ConstParm, Parm, OutParm, ReferenceParm, IsPlainOldData)
// EeCrowdMoveType                InMoveType                     (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm, IsPlainOldData)
// int                            ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

int UMassiveEntityManager::SpawnEntity(class UClass* InEntityClass, const struct FVector& InPosition, const struct FRotator& InRotation, EeCrowdMoveType InMoveType)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function MassiveEntity.MassiveEntityManager.SpawnEntity");

	UMassiveEntityManager_SpawnEntity_Params params;
	params.InEntityClass = InEntityClass;
	params.InPosition = InPosition;
	params.InRotation = InRotation;
	params.InMoveType = InMoveType;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function MassiveEntity.MassiveEntityManager.ShowOrHideSteerDebugPannel
// (Final, Native, Public, BlueprintCallable)
// Parameters:
// bool                           bIsShow                        (Parm, ZeroConstructor, IsPlainOldData)

void UMassiveEntityManager::ShowOrHideSteerDebugPannel(bool bIsShow)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function MassiveEntity.MassiveEntityManager.ShowOrHideSteerDebugPannel");

	UMassiveEntityManager_ShowOrHideSteerDebugPannel_Params params;
	params.bIsShow = bIsShow;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function MassiveEntity.MassiveEntityManager.ShowOrHideAllEntity
// (Final, Native, Public, BlueprintCallable)
// Parameters:
// bool                           bIsShow                        (Parm, ZeroConstructor, IsPlainOldData)

void UMassiveEntityManager::ShowOrHideAllEntity(bool bIsShow)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function MassiveEntity.MassiveEntityManager.ShowOrHideAllEntity");

	UMassiveEntityManager_ShowOrHideAllEntity_Params params;
	params.bIsShow = bIsShow;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function MassiveEntity.MassiveEntityManager.RaycastOnNavmesh
// (Native, Public, HasOutParms, HasDefaults, BlueprintCallable)
// Parameters:
// struct FVector                 InStart                        (ConstParm, Parm, OutParm, ReferenceParm, IsPlainOldData)
// struct FVector                 InEnd                          (ConstParm, Parm, OutParm, ReferenceParm, IsPlainOldData)
// struct FVector                 InProjectExtent                (ConstParm, Parm, OutParm, ReferenceParm, IsPlainOldData)
// struct FVector                 OutHitLocation                 (Parm, OutParm, IsPlainOldData)
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool UMassiveEntityManager::RaycastOnNavmesh(const struct FVector& InStart, const struct FVector& InEnd, const struct FVector& InProjectExtent, struct FVector* OutHitLocation)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function MassiveEntity.MassiveEntityManager.RaycastOnNavmesh");

	UMassiveEntityManager_RaycastOnNavmesh_Params params;
	params.InStart = InStart;
	params.InEnd = InEnd;
	params.InProjectExtent = InProjectExtent;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	if (OutHitLocation != nullptr)
		*OutHitLocation = params.OutHitLocation;

	return params.ReturnValue;
}


// Function MassiveEntity.MassiveEntityManager.GetServerMassiveEntityManager
// (Final, Native, Public, BlueprintCallable)
// Parameters:
// class UMassiveEntityManager*   ReturnValue                    (ExportObject, Parm, OutParm, ZeroConstructor, ReturnParm, InstancedReference, IsPlainOldData)

class UMassiveEntityManager* UMassiveEntityManager::GetServerMassiveEntityManager()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function MassiveEntity.MassiveEntityManager.GetServerMassiveEntityManager");

	UMassiveEntityManager_GetServerMassiveEntityManager_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function MassiveEntity.MassiveEntityManager.GetRandomPointInRadius
// (Native, Public, HasOutParms, HasDefaults, BlueprintCallable, BlueprintPure, Const)
// Parameters:
// struct FVector                 InOrigin                       (ConstParm, Parm, OutParm, ReferenceParm, IsPlainOldData)
// float                          InRadius                       (Parm, ZeroConstructor, IsPlainOldData)
// struct FVector                 OutLocation                    (Parm, OutParm, IsPlainOldData)
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool UMassiveEntityManager::GetRandomPointInRadius(const struct FVector& InOrigin, float InRadius, struct FVector* OutLocation)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function MassiveEntity.MassiveEntityManager.GetRandomPointInRadius");

	UMassiveEntityManager_GetRandomPointInRadius_Params params;
	params.InOrigin = InOrigin;
	params.InRadius = InRadius;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	if (OutLocation != nullptr)
		*OutLocation = params.OutLocation;

	return params.ReturnValue;
}


// Function MassiveEntity.MassiveEntityManager.GetPrevValidDataFrame
// (Final, Native, Public, BlueprintCallable)
// Parameters:
// int                            InFrameNo                      (Parm, ZeroConstructor, IsPlainOldData)
// ESteerDebugerDataType          InDataType                     (Parm, ZeroConstructor, IsPlainOldData)
// int                            ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

int UMassiveEntityManager::GetPrevValidDataFrame(int InFrameNo, ESteerDebugerDataType InDataType)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function MassiveEntity.MassiveEntityManager.GetPrevValidDataFrame");

	UMassiveEntityManager_GetPrevValidDataFrame_Params params;
	params.InFrameNo = InFrameNo;
	params.InDataType = InDataType;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function MassiveEntity.MassiveEntityManager.GetNextValidDataFrame
// (Final, Native, Public, BlueprintCallable)
// Parameters:
// int                            InFrameNo                      (Parm, ZeroConstructor, IsPlainOldData)
// ESteerDebugerDataType          InDataType                     (Parm, ZeroConstructor, IsPlainOldData)
// int                            ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

int UMassiveEntityManager::GetNextValidDataFrame(int InFrameNo, ESteerDebugerDataType InDataType)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function MassiveEntity.MassiveEntityManager.GetNextValidDataFrame");

	UMassiveEntityManager_GetNextValidDataFrame_Params params;
	params.InFrameNo = InFrameNo;
	params.InDataType = InDataType;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function MassiveEntity.MassiveEntityManager.GetEntityActors
// (Final, Native, Public, BlueprintCallable)
// Parameters:
// TArray<class AActor*>          ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm)

TArray<class AActor*> UMassiveEntityManager::GetEntityActors()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function MassiveEntity.MassiveEntityManager.GetEntityActors");

	UMassiveEntityManager_GetEntityActors_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function MassiveEntity.MassiveEntityManager.GetDefaultEnemyActor
// (Final, Native, Public, BlueprintCallable)
// Parameters:
// class AActor*                  ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

class AActor* UMassiveEntityManager::GetDefaultEnemyActor()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function MassiveEntity.MassiveEntityManager.GetDefaultEnemyActor");

	UMassiveEntityManager_GetDefaultEnemyActor_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function MassiveEntity.MassiveEntityManager.GetAllEntityByClass
// (Final, Native, Public, BlueprintCallable)
// Parameters:
// class UClass*                  InEntityClass                  (Parm, ZeroConstructor, IsPlainOldData)
// TArray<struct FBlueprintEntityInfo> ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm)

TArray<struct FBlueprintEntityInfo> UMassiveEntityManager::GetAllEntityByClass(class UClass* InEntityClass)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function MassiveEntity.MassiveEntityManager.GetAllEntityByClass");

	UMassiveEntityManager_GetAllEntityByClass_Params params;
	params.InEntityClass = InEntityClass;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function MassiveEntity.MassiveEntityManager.GetAllEntityByChannel
// (Final, Native, Public, BlueprintCallable)
// Parameters:
// EeFilterChannel                InChannel                      (Parm, ZeroConstructor, IsPlainOldData)
// TArray<struct FBlueprintEntityInfo> ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm)

TArray<struct FBlueprintEntityInfo> UMassiveEntityManager::GetAllEntityByChannel(EeFilterChannel InChannel)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function MassiveEntity.MassiveEntityManager.GetAllEntityByChannel");

	UMassiveEntityManager_GetAllEntityByChannel_Params params;
	params.InChannel = InChannel;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function MassiveEntity.MassiveEntityManager.FrozenAllEntity
// (Final, Native, Public, BlueprintCallable)
// Parameters:
// bool                           bIsFrozen                      (Parm, ZeroConstructor, IsPlainOldData)

void UMassiveEntityManager::FrozenAllEntity(bool bIsFrozen)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function MassiveEntity.MassiveEntityManager.FrozenAllEntity");

	UMassiveEntityManager_FrozenAllEntity_Params params;
	params.bIsFrozen = bIsFrozen;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function MassiveEntity.MassiveEntityManager.DespawnEntity
// (Final, Native, Public, BlueprintCallable)
// Parameters:
// int                            InEntityId                     (Parm, ZeroConstructor, IsPlainOldData)

void UMassiveEntityManager::DespawnEntity(int InEntityId)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function MassiveEntity.MassiveEntityManager.DespawnEntity");

	UMassiveEntityManager_DespawnEntity_Params params;
	params.InEntityId = InEntityId;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function MassiveEntity.MassiveEntityManager.DeleteAllEntity
// (Final, Native, Public, BlueprintCallable)

void UMassiveEntityManager::DeleteAllEntity()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function MassiveEntity.MassiveEntityManager.DeleteAllEntity");

	UMassiveEntityManager_DeleteAllEntity_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function MassiveEntity.MassiveEntityManager.DebugDrawLocalBoundary
// (Final, Native, Public, HasOutParms, HasDefaults, BlueprintCallable)
// Parameters:
// struct FVector                 InCenter                       (ConstParm, Parm, OutParm, ReferenceParm, IsPlainOldData)
// struct FVector                 InProjectExtent                (ConstParm, Parm, OutParm, ReferenceParm, IsPlainOldData)
// float                          InQueryRadius                  (ConstParm, Parm, ZeroConstructor, IsPlainOldData)
// struct FColor                  InColor                        (ConstParm, Parm, OutParm, ReferenceParm, IsPlainOldData)

void UMassiveEntityManager::DebugDrawLocalBoundary(const struct FVector& InCenter, const struct FVector& InProjectExtent, float InQueryRadius, const struct FColor& InColor)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function MassiveEntity.MassiveEntityManager.DebugDrawLocalBoundary");

	UMassiveEntityManager_DebugDrawLocalBoundary_Params params;
	params.InCenter = InCenter;
	params.InProjectExtent = InProjectExtent;
	params.InQueryRadius = InQueryRadius;
	params.InColor = InColor;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function MassiveEntity.MassiveEntityManager.AddSceneSpecialCrowdAgent
// (Final, Native, Public, BlueprintCallable)
// Parameters:
// class UObject*                 CrowdAgent                     (Parm, ZeroConstructor, IsPlainOldData)

void UMassiveEntityManager::AddSceneSpecialCrowdAgent(class UObject* CrowdAgent)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function MassiveEntity.MassiveEntityManager.AddSceneSpecialCrowdAgent");

	UMassiveEntityManager_AddSceneSpecialCrowdAgent_Params params;
	params.CrowdAgent = CrowdAgent;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function MassiveEntity.CrowdEntityManagerInterface.RaycastOnNavmesh
// (Native, Public, HasOutParms, HasDefaults, BlueprintCallable)
// Parameters:
// struct FVector                 InStart                        (ConstParm, Parm, OutParm, ReferenceParm, IsPlainOldData)
// struct FVector                 InEnd                          (ConstParm, Parm, OutParm, ReferenceParm, IsPlainOldData)
// struct FVector                 InProjectExtent                (ConstParm, Parm, OutParm, ReferenceParm, IsPlainOldData)
// struct FVector                 OutHitLocation                 (Parm, OutParm, IsPlainOldData)
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool UCrowdEntityManagerInterface::RaycastOnNavmesh(const struct FVector& InStart, const struct FVector& InEnd, const struct FVector& InProjectExtent, struct FVector* OutHitLocation)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function MassiveEntity.CrowdEntityManagerInterface.RaycastOnNavmesh");

	UCrowdEntityManagerInterface_RaycastOnNavmesh_Params params;
	params.InStart = InStart;
	params.InEnd = InEnd;
	params.InProjectExtent = InProjectExtent;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	if (OutHitLocation != nullptr)
		*OutHitLocation = params.OutHitLocation;

	return params.ReturnValue;
}


// Function MassiveEntity.CrowdEntityManagerInterface.OrderEntityStopMove
// (Native, Public, BlueprintCallable)
// Parameters:
// int                            InEntityId                     (ConstParm, Parm, ZeroConstructor, IsPlainOldData)
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool UCrowdEntityManagerInterface::OrderEntityStopMove(int InEntityId)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function MassiveEntity.CrowdEntityManagerInterface.OrderEntityStopMove");

	UCrowdEntityManagerInterface_OrderEntityStopMove_Params params;
	params.InEntityId = InEntityId;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function MassiveEntity.CrowdEntityManagerInterface.OrderEntityMoveTo
// (Native, Public, HasOutParms, HasDefaults, BlueprintCallable)
// Parameters:
// int                            InEntityId                     (ConstParm, Parm, ZeroConstructor, IsPlainOldData)
// struct FVector                 InLocation                     (ConstParm, Parm, OutParm, ReferenceParm, IsPlainOldData)
// float                          InStopMoveRadius               (Parm, ZeroConstructor, IsPlainOldData)
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool UCrowdEntityManagerInterface::OrderEntityMoveTo(int InEntityId, const struct FVector& InLocation, float InStopMoveRadius)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function MassiveEntity.CrowdEntityManagerInterface.OrderEntityMoveTo");

	UCrowdEntityManagerInterface_OrderEntityMoveTo_Params params;
	params.InEntityId = InEntityId;
	params.InLocation = InLocation;
	params.InStopMoveRadius = InStopMoveRadius;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function MassiveEntity.CrowdEntityManagerInterface.GetRandomPointInRadius
// (Native, Public, HasOutParms, HasDefaults, BlueprintCallable, BlueprintPure, Const)
// Parameters:
// struct FVector                 InOrigin                       (ConstParm, Parm, OutParm, ReferenceParm, IsPlainOldData)
// float                          InRadius                       (Parm, ZeroConstructor, IsPlainOldData)
// struct FVector                 OutLocation                    (Parm, OutParm, IsPlainOldData)
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool UCrowdEntityManagerInterface::GetRandomPointInRadius(const struct FVector& InOrigin, float InRadius, struct FVector* OutLocation)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function MassiveEntity.CrowdEntityManagerInterface.GetRandomPointInRadius");

	UCrowdEntityManagerInterface_GetRandomPointInRadius_Params params;
	params.InOrigin = InOrigin;
	params.InRadius = InRadius;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	if (OutLocation != nullptr)
		*OutLocation = params.OutLocation;

	return params.ReturnValue;
}


// Function MassiveEntity.LocalCrowdMovementComponent.TestSetAgentMoveTarget
// (Final, Native, Public, HasOutParms, HasDefaults, BlueprintCallable)
// Parameters:
// struct FVector                 MoveTarget                     (ConstParm, Parm, OutParm, ReferenceParm, IsPlainOldData)

void ULocalCrowdMovementComponent::TestSetAgentMoveTarget(const struct FVector& MoveTarget)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function MassiveEntity.LocalCrowdMovementComponent.TestSetAgentMoveTarget");

	ULocalCrowdMovementComponent_TestSetAgentMoveTarget_Params params;
	params.MoveTarget = MoveTarget;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function MassiveEntity.LocalCrowdMovementComponent.GetAnimState
// (Final, Native, Public, BlueprintCallable)
// Parameters:
// EeAnimState                    ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

EeAnimState ULocalCrowdMovementComponent::GetAnimState()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function MassiveEntity.LocalCrowdMovementComponent.GetAnimState");

	ULocalCrowdMovementComponent_GetAnimState_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function MassiveEntity.SteeringBlueprintFunctionLibrary.SphereAndSphereIntersection
// (Final, Native, Static, Private, HasOutParms, HasDefaults, BlueprintCallable)
// Parameters:
// struct FVector                 InSphereCenter0                (ConstParm, Parm, OutParm, ReferenceParm, IsPlainOldData)
// float                          InSphereRadius0                (ConstParm, Parm, ZeroConstructor, IsPlainOldData)
// struct FVector                 InSphereCenter1                (ConstParm, Parm, OutParm, ReferenceParm, IsPlainOldData)
// float                          InSphereRadius1                (ConstParm, Parm, ZeroConstructor, IsPlainOldData)
// struct FVector                 OutHitPoint                    (Parm, OutParm, IsPlainOldData)
// struct FVector                 OutHitNormal                   (Parm, OutParm, IsPlainOldData)
// struct FVector                 OutSteerHint                   (Parm, OutParm, IsPlainOldData)
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool USteeringBlueprintFunctionLibrary::SphereAndSphereIntersection(const struct FVector& InSphereCenter0, float InSphereRadius0, const struct FVector& InSphereCenter1, float InSphereRadius1, struct FVector* OutHitPoint, struct FVector* OutHitNormal, struct FVector* OutSteerHint)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function MassiveEntity.SteeringBlueprintFunctionLibrary.SphereAndSphereIntersection");

	USteeringBlueprintFunctionLibrary_SphereAndSphereIntersection_Params params;
	params.InSphereCenter0 = InSphereCenter0;
	params.InSphereRadius0 = InSphereRadius0;
	params.InSphereCenter1 = InSphereCenter1;
	params.InSphereRadius1 = InSphereRadius1;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	if (OutHitPoint != nullptr)
		*OutHitPoint = params.OutHitPoint;
	if (OutHitNormal != nullptr)
		*OutHitNormal = params.OutHitNormal;
	if (OutSteerHint != nullptr)
		*OutSteerHint = params.OutSteerHint;

	return params.ReturnValue;
}


// Function MassiveEntity.SteeringBlueprintFunctionLibrary.SphereAndLineSegmentIntersection
// (Final, Native, Static, Private, HasOutParms, HasDefaults, BlueprintCallable)
// Parameters:
// struct FVector                 InLineStart                    (ConstParm, Parm, OutParm, ReferenceParm, IsPlainOldData)
// struct FVector                 InLineEnd                      (ConstParm, Parm, OutParm, ReferenceParm, IsPlainOldData)
// struct FVector                 InSphereCenter                 (ConstParm, Parm, OutParm, ReferenceParm, IsPlainOldData)
// float                          InSphereRadius                 (ConstParm, Parm, ZeroConstructor, IsPlainOldData)
// struct FVector                 OutHitPoint                    (Parm, OutParm, IsPlainOldData)
// struct FVector                 OutHitNormal                   (Parm, OutParm, IsPlainOldData)
// struct FVector                 OutSteerHint                   (Parm, OutParm, IsPlainOldData)
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool USteeringBlueprintFunctionLibrary::SphereAndLineSegmentIntersection(const struct FVector& InLineStart, const struct FVector& InLineEnd, const struct FVector& InSphereCenter, float InSphereRadius, struct FVector* OutHitPoint, struct FVector* OutHitNormal, struct FVector* OutSteerHint)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function MassiveEntity.SteeringBlueprintFunctionLibrary.SphereAndLineSegmentIntersection");

	USteeringBlueprintFunctionLibrary_SphereAndLineSegmentIntersection_Params params;
	params.InLineStart = InLineStart;
	params.InLineEnd = InLineEnd;
	params.InSphereCenter = InSphereCenter;
	params.InSphereRadius = InSphereRadius;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	if (OutHitPoint != nullptr)
		*OutHitPoint = params.OutHitPoint;
	if (OutHitNormal != nullptr)
		*OutHitNormal = params.OutHitNormal;
	if (OutSteerHint != nullptr)
		*OutSteerHint = params.OutSteerHint;

	return params.ReturnValue;
}


}

