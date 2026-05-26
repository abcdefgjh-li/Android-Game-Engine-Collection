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

// Function BuildSystem.BuildingActorBase.SpawnDestroyParticle
// (Final, Native, Static, Public, HasOutParms, HasDefaults)
// Parameters:
// bool                           bSpawnParticle                 (Parm, ZeroConstructor, IsPlainOldData)
// struct FTransform              Loc                            (ConstParm, Parm, OutParm, ReferenceParm, IsPlainOldData)
// struct FSoftObjectPath         DestroyBuildingEffectPath      (ConstParm, Parm, OutParm, ReferenceParm)
// class UWorld*                  World                          (Parm, ZeroConstructor, IsPlainOldData)
// float                          LifeSpan                       (Parm, ZeroConstructor, IsPlainOldData)

void ABuildingActorBase::SpawnDestroyParticle(bool bSpawnParticle, const struct FTransform& Loc, const struct FSoftObjectPath& DestroyBuildingEffectPath, class UWorld* World, float LifeSpan)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function BuildSystem.BuildingActorBase.SpawnDestroyParticle");

	ABuildingActorBase_SpawnDestroyParticle_Params params;
	params.bSpawnParticle = bSpawnParticle;
	params.Loc = Loc;
	params.DestroyBuildingEffectPath = DestroyBuildingEffectPath;
	params.World = World;
	params.LifeSpan = LifeSpan;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function BuildSystem.BuildingActorBase.SetBuildGoundActor
// (Native, Event, Public, BlueprintCallable, BlueprintEvent)
// Parameters:
// class AActor*                  GroundActor                    (Parm, ZeroConstructor, IsPlainOldData)

void ABuildingActorBase::SetBuildGoundActor(class AActor* GroundActor)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function BuildSystem.BuildingActorBase.SetBuildGoundActor");

	ABuildingActorBase_SetBuildGoundActor_Params params;
	params.GroundActor = GroundActor;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function BuildSystem.BuildingActorBase.PlayDestroyAnimation
// (Native, Protected, BlueprintCallable)
// Parameters:
// bool                           bUseParticle                   (Parm, ZeroConstructor, IsPlainOldData)

void ABuildingActorBase::PlayDestroyAnimation(bool bUseParticle)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function BuildSystem.BuildingActorBase.PlayDestroyAnimation");

	ABuildingActorBase_PlayDestroyAnimation_Params params;
	params.bUseParticle = bUseParticle;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function BuildSystem.BuildingActorBase.OnPreClientAttachmentChange
// (Event, Public, BlueprintEvent)
// Parameters:
// class AActor*                  ActorBefore                    (Parm, ZeroConstructor, IsPlainOldData)
// class AActor*                  ActorAfter                     (Parm, ZeroConstructor, IsPlainOldData)

void ABuildingActorBase::OnPreClientAttachmentChange(class AActor* ActorBefore, class AActor* ActorAfter)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function BuildSystem.BuildingActorBase.OnPreClientAttachmentChange");

	ABuildingActorBase_OnPreClientAttachmentChange_Params params;
	params.ActorBefore = ActorBefore;
	params.ActorAfter = ActorAfter;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function BuildSystem.BuildingActorBase.OnPlayDestroyAnimation
// (Event, Protected, BlueprintEvent)
// Parameters:
// bool                           bUseParticle                   (Parm, ZeroConstructor, IsPlainOldData)

void ABuildingActorBase::OnPlayDestroyAnimation(bool bUseParticle)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function BuildSystem.BuildingActorBase.OnPlayDestroyAnimation");

	ABuildingActorBase_OnPlayDestroyAnimation_Params params;
	params.bUseParticle = bUseParticle;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function BuildSystem.BuildingActorBase.OnHealthChange
// (Event, Protected, BlueprintEvent)

void ABuildingActorBase::OnHealthChange()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function BuildSystem.BuildingActorBase.OnHealthChange");

	ABuildingActorBase_OnHealthChange_Params params;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function BuildSystem.BuildingActorBase.OnGroundActorDestroyed
// (Native, Event, Public, BlueprintCallable, BlueprintEvent)
// Parameters:
// class AActor*                  GroundActor                    (Parm, ZeroConstructor, IsPlainOldData)

void ABuildingActorBase::OnGroundActorDestroyed(class AActor* GroundActor)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function BuildSystem.BuildingActorBase.OnGroundActorDestroyed");

	ABuildingActorBase_OnGroundActorDestroyed_Params params;
	params.GroundActor = GroundActor;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function BuildSystem.BuildingActorBase.OnBuildingActorDamaged
// (Net, NetReliable, Native, Event, NetMulticast, Public)
// Parameters:
// float                          Health                         (Parm, ZeroConstructor, IsPlainOldData)

void ABuildingActorBase::OnBuildingActorDamaged(float Health)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function BuildSystem.BuildingActorBase.OnBuildingActorDamaged");

	ABuildingActorBase_OnBuildingActorDamaged_Params params;
	params.Health = Health;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function BuildSystem.BuildingActorBase.HandleBuildingTakeAnyDamage
// (Native, Public)
// Parameters:
// class AActor*                  DamagedActor                   (Parm, ZeroConstructor, IsPlainOldData)
// float                          Damage                         (Parm, ZeroConstructor, IsPlainOldData)
// class UDamageType*             DamageType                     (ConstParm, Parm, ZeroConstructor, IsPlainOldData)
// class AController*             InstigatedBy                   (Parm, ZeroConstructor, IsPlainOldData)
// class AActor*                  DamageCauser                   (Parm, ZeroConstructor, IsPlainOldData)

void ABuildingActorBase::HandleBuildingTakeAnyDamage(class AActor* DamagedActor, float Damage, class UDamageType* DamageType, class AController* InstigatedBy, class AActor* DamageCauser)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function BuildSystem.BuildingActorBase.HandleBuildingTakeAnyDamage");

	ABuildingActorBase_HandleBuildingTakeAnyDamage_Params params;
	params.DamagedActor = DamagedActor;
	params.Damage = Damage;
	params.DamageType = DamageType;
	params.InstigatedBy = InstigatedBy;
	params.DamageCauser = DamageCauser;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function BuildSystem.BuildingActorBase.GetHealth
// (Final, Native, Public, BlueprintCallable, BlueprintPure)
// Parameters:
// float                          ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

float ABuildingActorBase::GetHealth()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function BuildSystem.BuildingActorBase.GetHealth");

	ABuildingActorBase_GetHealth_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function BuildSystem.BuildingActorBase.GetBuildID
// (Final, Native, Public, BlueprintCallable, BlueprintPure)
// Parameters:
// int                            ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

int ABuildingActorBase::GetBuildID()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function BuildSystem.BuildingActorBase.GetBuildID");

	ABuildingActorBase_GetBuildID_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function BuildSystem.BuildingActorBase.DoInitializeMaxHealth
// (Native, Event, Protected, HasOutParms, BlueprintEvent)
// Parameters:
// float                          OutMaxHealth                   (Parm, OutParm, ZeroConstructor, IsPlainOldData)
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool ABuildingActorBase::DoInitializeMaxHealth(float* OutMaxHealth)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function BuildSystem.BuildingActorBase.DoInitializeMaxHealth");

	ABuildingActorBase_DoInitializeMaxHealth_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	if (OutMaxHealth != nullptr)
		*OutMaxHealth = params.OutMaxHealth;

	return params.ReturnValue;
}


// Function BuildSystem.BuildingActorBase.CheckDragToGroundPositionAvaliable
// (Native, Event, Public, HasOutParms, HasDefaults, BlueprintCallable, BlueprintEvent)
// Parameters:
// struct FVector                 HitPos                         (ConstParm, Parm, OutParm, ReferenceParm, IsPlainOldData)
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool ABuildingActorBase::CheckDragToGroundPositionAvaliable(const struct FVector& HitPos)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function BuildSystem.BuildingActorBase.CheckDragToGroundPositionAvaliable");

	ABuildingActorBase_CheckDragToGroundPositionAvaliable_Params params;
	params.HitPos = HitPos;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function BuildSystem.BuildingActorBase.CheckDragToGroundActorAvaliable
// (Native, Event, Public, BlueprintCallable, BlueprintEvent)
// Parameters:
// class UPrimitiveComponent*     HitComp                        (Parm, ZeroConstructor, InstancedReference, IsPlainOldData)
// class AActor*                  HitActor                       (Parm, ZeroConstructor, IsPlainOldData)
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool ABuildingActorBase::CheckDragToGroundActorAvaliable(class UPrimitiveComponent* HitComp, class AActor* HitActor)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function BuildSystem.BuildingActorBase.CheckDragToGroundActorAvaliable");

	ABuildingActorBase_CheckDragToGroundActorAvaliable_Params params;
	params.HitComp = HitComp;
	params.HitActor = HitActor;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function BuildSystem.SelectBuildActor.SetSelectActorTemplate
// (Native, Public, HasDefaults, BlueprintCallable)
// Parameters:
// class UParticleSystem*         Template                       (Parm, ZeroConstructor, IsPlainOldData)
// struct FTransform              RelativeOffset                 (Parm, IsPlainOldData)

void ASelectBuildActor::SetSelectActorTemplate(class UParticleSystem* Template, const struct FTransform& RelativeOffset)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function BuildSystem.SelectBuildActor.SetSelectActorTemplate");

	ASelectBuildActor_SetSelectActorTemplate_Params params;
	params.Template = Template;
	params.RelativeOffset = RelativeOffset;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function BuildSystem.SelectBuildActor.SetSelectActorPlacementEnable
// (Native, Event, Public, BlueprintCallable, BlueprintEvent)
// Parameters:
// bool                           PlacementEnable                (Parm, ZeroConstructor, IsPlainOldData)
// bool                           IsVisible                      (Parm, ZeroConstructor, IsPlainOldData)
// int                            ParticleValue                  (Parm, ZeroConstructor, IsPlainOldData)

void ASelectBuildActor::SetSelectActorPlacementEnable(bool PlacementEnable, bool IsVisible, int ParticleValue)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function BuildSystem.SelectBuildActor.SetSelectActorPlacementEnable");

	ASelectBuildActor_SetSelectActorPlacementEnable_Params params;
	params.PlacementEnable = PlacementEnable;
	params.IsVisible = IsVisible;
	params.ParticleValue = ParticleValue;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function BuildSystem.SelectBuildActor.SetIsPlacementEnable
// (Final, Native, Public)
// Parameters:
// bool                           Val                            (Parm, ZeroConstructor, IsPlainOldData)

void ASelectBuildActor::SetIsPlacementEnable(bool Val)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function BuildSystem.SelectBuildActor.SetIsPlacementEnable");

	ASelectBuildActor_SetIsPlacementEnable_Params params;
	params.Val = Val;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function BuildSystem.SelectBuildActor.OnParticleLoaded
// (Native, Event, Public, BlueprintEvent)

void ASelectBuildActor::OnParticleLoaded()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function BuildSystem.SelectBuildActor.OnParticleLoaded");

	ASelectBuildActor_OnParticleLoaded_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function BuildSystem.SelectBuildActor.IsCurrentPlacementEnable
// (Final, Native, Public, BlueprintCallable, BlueprintPure, Const)
// Parameters:
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool ASelectBuildActor::IsCurrentPlacementEnable()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function BuildSystem.SelectBuildActor.IsCurrentPlacementEnable");

	ASelectBuildActor_IsCurrentPlacementEnable_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function BuildSystem.SelectBuildActor.GetSelectBuildEffect
// (Final, Native, Public)
// Parameters:
// class UParticleSystemComponent* ReturnValue                    (ExportObject, Parm, OutParm, ZeroConstructor, ReturnParm, InstancedReference, IsPlainOldData)

class UParticleSystemComponent* ASelectBuildActor::GetSelectBuildEffect()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function BuildSystem.SelectBuildActor.GetSelectBuildEffect");

	ASelectBuildActor_GetSelectBuildEffect_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function BuildSystem.SelectBuildActor.GetIsPlacementEnable
// (Final, Native, Public, Const)
// Parameters:
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool ASelectBuildActor::GetIsPlacementEnable()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function BuildSystem.SelectBuildActor.GetIsPlacementEnable");

	ASelectBuildActor_GetIsPlacementEnable_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function BuildSystem.BuildSystemComponent.UpdateBuildingData
// (Native, Event, Public, HasOutParms, BlueprintCallable, BlueprintEvent)
// Parameters:
// struct FBuildingData           InData                         (ConstParm, Parm, OutParm, ReferenceParm)

void UBuildSystemComponent::UpdateBuildingData(const struct FBuildingData& InData)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function BuildSystem.BuildSystemComponent.UpdateBuildingData");

	UBuildSystemComponent_UpdateBuildingData_Params params;
	params.InData = InData;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function BuildSystem.BuildSystemComponent.StopPlaceBuilding
// (Native, Public, BlueprintCallable)
// Parameters:
// bool                           CallServerOnLocallyControlled  (Parm, ZeroConstructor, IsPlainOldData)

void UBuildSystemComponent::StopPlaceBuilding(bool CallServerOnLocallyControlled)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function BuildSystem.BuildSystemComponent.StopPlaceBuilding");

	UBuildSystemComponent_StopPlaceBuilding_Params params;
	params.CallServerOnLocallyControlled = CallServerOnLocallyControlled;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function BuildSystem.BuildSystemComponent.StartPrePlaceBuildingAtLocation
// (Native, Public, HasOutParms, HasDefaults, BlueprintCallable)
// Parameters:
// int                            InBuildID                      (Parm, ZeroConstructor, IsPlainOldData)
// struct FVector                 Loc                            (ConstParm, Parm, OutParm, ReferenceParm, IsPlainOldData)
// struct FRotator                Rot                            (ConstParm, Parm, OutParm, ReferenceParm, IsPlainOldData)

void UBuildSystemComponent::StartPrePlaceBuildingAtLocation(int InBuildID, const struct FVector& Loc, const struct FRotator& Rot)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function BuildSystem.BuildSystemComponent.StartPrePlaceBuildingAtLocation");

	UBuildSystemComponent_StartPrePlaceBuildingAtLocation_Params params;
	params.InBuildID = InBuildID;
	params.Loc = Loc;
	params.Rot = Rot;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function BuildSystem.BuildSystemComponent.StartPrePlaceBuilding
// (Native, Public, BlueprintCallable)
// Parameters:
// int                            InBuildID                      (Parm, ZeroConstructor, IsPlainOldData)
// TEnumAsByte<EBuildingViewType> ViewType                       (Parm, ZeroConstructor, IsPlainOldData)

void UBuildSystemComponent::StartPrePlaceBuilding(int InBuildID, TEnumAsByte<EBuildingViewType> ViewType)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function BuildSystem.BuildSystemComponent.StartPrePlaceBuilding");

	UBuildSystemComponent_StartPrePlaceBuilding_Params params;
	params.InBuildID = InBuildID;
	params.ViewType = ViewType;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function BuildSystem.BuildSystemComponent.SkipCDTimeByBuildID
// (Final, Native, Public, BlueprintCallable)
// Parameters:
// int                            InBuildID                      (Parm, ZeroConstructor, IsPlainOldData)
// float                          IncreaseRate                   (Parm, ZeroConstructor, IsPlainOldData)

void UBuildSystemComponent::SkipCDTimeByBuildID(int InBuildID, float IncreaseRate)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function BuildSystem.BuildSystemComponent.SkipCDTimeByBuildID");

	UBuildSystemComponent_SkipCDTimeByBuildID_Params params;
	params.InBuildID = InBuildID;
	params.IncreaseRate = IncreaseRate;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function BuildSystem.BuildSystemComponent.ShouldEnableDoubleTouchMode
// (Native, Event, Protected, BlueprintEvent)
// Parameters:
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool UBuildSystemComponent::ShouldEnableDoubleTouchMode()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function BuildSystem.BuildSystemComponent.ShouldEnableDoubleTouchMode");

	UBuildSystemComponent_ShouldEnableDoubleTouchMode_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function BuildSystem.BuildSystemComponent.SetPrebuildEnabled
// (Final, Native, Protected, BlueprintCallable)
// Parameters:
// bool                           CanBePlaced                    (Parm, ZeroConstructor, IsPlainOldData)
// bool                           IsVisible                      (Parm, ZeroConstructor, IsPlainOldData)

void UBuildSystemComponent::SetPrebuildEnabled(bool CanBePlaced, bool IsVisible)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function BuildSystem.BuildSystemComponent.SetPrebuildEnabled");

	UBuildSystemComponent_SetPrebuildEnabled_Params params;
	params.CanBePlaced = CanBePlaced;
	params.IsVisible = IsVisible;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function BuildSystem.BuildSystemComponent.ServerStopPlaceBuilding
// (Net, NetReliable, Native, Event, Protected, NetServer, NetValidate)
// Parameters:
// int                            InBuildingID                   (Parm, ZeroConstructor, IsPlainOldData)

void UBuildSystemComponent::ServerStopPlaceBuilding(int InBuildingID)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function BuildSystem.BuildSystemComponent.ServerStopPlaceBuilding");

	UBuildSystemComponent_ServerStopPlaceBuilding_Params params;
	params.InBuildingID = InBuildingID;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function BuildSystem.BuildSystemComponent.ServerStartPrePlaceBuilding
// (Net, NetReliable, Native, Event, Protected, NetServer, NetValidate)
// Parameters:
// int                            InBuildingID                   (Parm, ZeroConstructor, IsPlainOldData)
// TEnumAsByte<EBuildingViewType> InBuildingViewType             (Parm, ZeroConstructor, IsPlainOldData)

void UBuildSystemComponent::ServerStartPrePlaceBuilding(int InBuildingID, TEnumAsByte<EBuildingViewType> InBuildingViewType)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function BuildSystem.BuildSystemComponent.ServerStartPrePlaceBuilding");

	UBuildSystemComponent_ServerStartPrePlaceBuilding_Params params;
	params.InBuildingID = InBuildingID;
	params.InBuildingViewType = InBuildingViewType;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function BuildSystem.BuildSystemComponent.ServerPlaceBuildActor
// (Net, NetReliable, Native, Event, Protected, NetServer, HasDefaults, BlueprintCallable, NetValidate)
// Parameters:
// int                            BuildingIndex                  (Parm, ZeroConstructor, IsPlainOldData)
// struct FVector                 BuildLocation                  (Parm, IsPlainOldData)
// struct FRotator                BuildRotation                  (Parm, IsPlainOldData)
// class AActor*                  BuildGround                    (Parm, ZeroConstructor, IsPlainOldData)

void UBuildSystemComponent::ServerPlaceBuildActor(int BuildingIndex, const struct FVector& BuildLocation, const struct FRotator& BuildRotation, class AActor* BuildGround)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function BuildSystem.BuildSystemComponent.ServerPlaceBuildActor");

	UBuildSystemComponent_ServerPlaceBuildActor_Params params;
	params.BuildingIndex = BuildingIndex;
	params.BuildLocation = BuildLocation;
	params.BuildRotation = BuildRotation;
	params.BuildGround = BuildGround;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function BuildSystem.BuildSystemComponent.S2C_SkipCDTimeByBuildID
// (Net, NetReliable, Native, Event, Public, NetClient, BlueprintCallable)
// Parameters:
// int                            InBuildID                      (Parm, ZeroConstructor, IsPlainOldData)
// float                          IncreaseRate                   (Parm, ZeroConstructor, IsPlainOldData)

void UBuildSystemComponent::S2C_SkipCDTimeByBuildID(int InBuildID, float IncreaseRate)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function BuildSystem.BuildSystemComponent.S2C_SkipCDTimeByBuildID");

	UBuildSystemComponent_S2C_SkipCDTimeByBuildID_Params params;
	params.InBuildID = InBuildID;
	params.IncreaseRate = IncreaseRate;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function BuildSystem.BuildSystemComponent.S2C_ResetBuildngCDByBuildID
// (Net, NetReliable, Native, Event, Public, NetClient, BlueprintCallable)
// Parameters:
// int                            InBuildID                      (Parm, ZeroConstructor, IsPlainOldData)
// float                          InNewCDTime                    (Parm, ZeroConstructor, IsPlainOldData)

void UBuildSystemComponent::S2C_ResetBuildngCDByBuildID(int InBuildID, float InNewCDTime)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function BuildSystem.BuildSystemComponent.S2C_ResetBuildngCDByBuildID");

	UBuildSystemComponent_S2C_ResetBuildngCDByBuildID_Params params;
	params.InBuildID = InBuildID;
	params.InNewCDTime = InNewCDTime;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function BuildSystem.BuildSystemComponent.ResetBuildngCDByBuildID
// (Final, Native, Public, BlueprintCallable)
// Parameters:
// int                            InBuildID                      (Parm, ZeroConstructor, IsPlainOldData)
// float                          InNewCDTime                    (Parm, ZeroConstructor, IsPlainOldData)

void UBuildSystemComponent::ResetBuildngCDByBuildID(int InBuildID, float InNewCDTime)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function BuildSystem.BuildSystemComponent.ResetBuildngCDByBuildID");

	UBuildSystemComponent_ResetBuildngCDByBuildID_Params params;
	params.InBuildID = InBuildID;
	params.InNewCDTime = InNewCDTime;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function BuildSystem.BuildSystemComponent.ResetBuildList
// (Final, Native, Public, BlueprintCallable)

void UBuildSystemComponent::ResetBuildList()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function BuildSystem.BuildSystemComponent.ResetBuildList");

	UBuildSystemComponent_ResetBuildList_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function BuildSystem.BuildSystemComponent.PlaceBuildingWithIndex
// (Native, Public, BlueprintCallable)
// Parameters:
// int                            BuildIndex                     (Parm, ZeroConstructor, IsPlainOldData)

void UBuildSystemComponent::PlaceBuildingWithIndex(int BuildIndex)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function BuildSystem.BuildSystemComponent.PlaceBuildingWithIndex");

	UBuildSystemComponent_PlaceBuildingWithIndex_Params params;
	params.BuildIndex = BuildIndex;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function BuildSystem.BuildSystemComponent.PlaceBuildingAtLocation
// (Native, Public, HasOutParms, HasDefaults, BlueprintCallable)
// Parameters:
// int                            BuildIndex                     (Parm, ZeroConstructor, IsPlainOldData)
// struct FVector                 Loc                            (ConstParm, Parm, OutParm, ReferenceParm, IsPlainOldData)
// struct FRotator                Rot                            (ConstParm, Parm, OutParm, ReferenceParm, IsPlainOldData)

void UBuildSystemComponent::PlaceBuildingAtLocation(int BuildIndex, const struct FVector& Loc, const struct FRotator& Rot)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function BuildSystem.BuildSystemComponent.PlaceBuildingAtLocation");

	UBuildSystemComponent_PlaceBuildingAtLocation_Params params;
	params.BuildIndex = BuildIndex;
	params.Loc = Loc;
	params.Rot = Rot;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function BuildSystem.BuildSystemComponent.PlaceBuilding
// (Native, Public, BlueprintCallable)

void UBuildSystemComponent::PlaceBuilding()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function BuildSystem.BuildSystemComponent.PlaceBuilding");

	UBuildSystemComponent_PlaceBuilding_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function BuildSystem.BuildSystemComponent.OverriveDeploymentTransform
// (Native, Event, Public, HasOutParms, HasDefaults, BlueprintEvent)
// Parameters:
// struct FRotator                rotIn                          (ConstParm, Parm, OutParm, ReferenceParm, IsPlainOldData)
// struct FVector                 locIn                          (ConstParm, Parm, OutParm, ReferenceParm, IsPlainOldData)
// struct FRotator                rotOut                         (Parm, OutParm, IsPlainOldData)
// struct FVector                 locOut                         (Parm, OutParm, IsPlainOldData)

void UBuildSystemComponent::OverriveDeploymentTransform(const struct FRotator& rotIn, const struct FVector& locIn, struct FRotator* rotOut, struct FVector* locOut)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function BuildSystem.BuildSystemComponent.OverriveDeploymentTransform");

	UBuildSystemComponent_OverriveDeploymentTransform_Params params;
	params.rotIn = rotIn;
	params.locIn = locIn;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	if (rotOut != nullptr)
		*rotOut = params.rotOut;
	if (locOut != nullptr)
		*locOut = params.locOut;
}


// Function BuildSystem.BuildSystemComponent.OverrideBuildingMaxBuildDistance
// (Final, Native, Public, BlueprintCallable)
// Parameters:
// float                          BuildingMaxDistance            (Parm, ZeroConstructor, IsPlainOldData)
// bool                           SetAll                         (Parm, ZeroConstructor, IsPlainOldData)
// int                            BuildingID                     (Parm, ZeroConstructor, IsPlainOldData)

void UBuildSystemComponent::OverrideBuildingMaxBuildDistance(float BuildingMaxDistance, bool SetAll, int BuildingID)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function BuildSystem.BuildSystemComponent.OverrideBuildingMaxBuildDistance");

	UBuildSystemComponent_OverrideBuildingMaxBuildDistance_Params params;
	params.BuildingMaxDistance = BuildingMaxDistance;
	params.SetAll = SetAll;
	params.BuildingID = BuildingID;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function BuildSystem.BuildSystemComponent.OnTouchedConstructableBoxEnded
// (Native, Public)
// Parameters:
// TEnumAsByte<ETouchIndex>       FingerIndex                    (Parm, ZeroConstructor, IsPlainOldData)
// class UPrimitiveComponent*     TouchedComponent               (Parm, ZeroConstructor, InstancedReference, IsPlainOldData)

void UBuildSystemComponent::OnTouchedConstructableBoxEnded(TEnumAsByte<ETouchIndex> FingerIndex, class UPrimitiveComponent* TouchedComponent)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function BuildSystem.BuildSystemComponent.OnTouchedConstructableBoxEnded");

	UBuildSystemComponent_OnTouchedConstructableBoxEnded_Params params;
	params.FingerIndex = FingerIndex;
	params.TouchedComponent = TouchedComponent;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function BuildSystem.BuildSystemComponent.OnTouchedConstructableBox
// (Native, Public)
// Parameters:
// TEnumAsByte<ETouchIndex>       FingerIndex                    (Parm, ZeroConstructor, IsPlainOldData)
// class UPrimitiveComponent*     TouchedComponent               (Parm, ZeroConstructor, InstancedReference, IsPlainOldData)

void UBuildSystemComponent::OnTouchedConstructableBox(TEnumAsByte<ETouchIndex> FingerIndex, class UPrimitiveComponent* TouchedComponent)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function BuildSystem.BuildSystemComponent.OnTouchedConstructableBox");

	UBuildSystemComponent_OnTouchedConstructableBox_Params params;
	params.FingerIndex = FingerIndex;
	params.TouchedComponent = TouchedComponent;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function BuildSystem.BuildSystemComponent.OnTouchActorBuild
// (Native, Public, HasOutParms, HasDefaults)
// Parameters:
// struct FVector2D               ScreenPosition                 (ConstParm, Parm, OutParm, ReferenceParm, IsPlainOldData)
// class APlayerController*       Controller                     (Parm, ZeroConstructor, IsPlainOldData)

void UBuildSystemComponent::OnTouchActorBuild(const struct FVector2D& ScreenPosition, class APlayerController* Controller)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function BuildSystem.BuildSystemComponent.OnTouchActorBuild");

	UBuildSystemComponent_OnTouchActorBuild_Params params;
	params.ScreenPosition = ScreenPosition;
	params.Controller = Controller;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function BuildSystem.BuildSystemComponent.OnAsyncLoadingEffectFinished
// (Final, Native, Public, HasDefaults)
// Parameters:
// int                            BuildIndex                     (Parm, ZeroConstructor, IsPlainOldData)
// struct FTransform              RelativeOffset                 (Parm, IsPlainOldData)

void UBuildSystemComponent::OnAsyncLoadingEffectFinished(int BuildIndex, const struct FTransform& RelativeOffset)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function BuildSystem.BuildSystemComponent.OnAsyncLoadingEffectFinished");

	UBuildSystemComponent_OnAsyncLoadingEffectFinished_Params params;
	params.BuildIndex = BuildIndex;
	params.RelativeOffset = RelativeOffset;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function BuildSystem.BuildSystemComponent.OnAsyncLoadingBuildingFinished
// (Final, Native, Public)
// Parameters:
// int                            BuildIndex                     (Parm, ZeroConstructor, IsPlainOldData)

void UBuildSystemComponent::OnAsyncLoadingBuildingFinished(int BuildIndex)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function BuildSystem.BuildSystemComponent.OnAsyncLoadingBuildingFinished");

	UBuildSystemComponent_OnAsyncLoadingBuildingFinished_Params params;
	params.BuildIndex = BuildIndex;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function BuildSystem.BuildSystemComponent.IsInPreBuildingMode
// (Final, Native, Public, BlueprintCallable)
// Parameters:
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool UBuildSystemComponent::IsInPreBuildingMode()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function BuildSystem.BuildSystemComponent.IsInPreBuildingMode");

	UBuildSystemComponent_IsInPreBuildingMode_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function BuildSystem.BuildSystemComponent.IsInFreeCamera
// (Native, Public, BlueprintCallable)
// Parameters:
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool UBuildSystemComponent::IsInFreeCamera()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function BuildSystem.BuildSystemComponent.IsInFreeCamera");

	UBuildSystemComponent_IsInFreeCamera_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function BuildSystem.BuildSystemComponent.IsCanPlaceBuildingBP
// (Native, Event, Public, BlueprintEvent, Const)
// Parameters:
// int                            InBuildID                      (Parm, ZeroConstructor, IsPlainOldData)
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool UBuildSystemComponent::IsCanPlaceBuildingBP(int InBuildID)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function BuildSystem.BuildSystemComponent.IsCanPlaceBuildingBP");

	UBuildSystemComponent_IsCanPlaceBuildingBP_Params params;
	params.InBuildID = InBuildID;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function BuildSystem.BuildSystemComponent.IsCanPlaceBuilding
// (Native, Public, BlueprintCallable)
// Parameters:
// int                            InBuildID                      (Parm, ZeroConstructor, IsPlainOldData)
// TEnumAsByte<EBuildingActionType> _TYPE                          (Parm, ZeroConstructor, IsPlainOldData)
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool UBuildSystemComponent::IsCanPlaceBuilding(int InBuildID, TEnumAsByte<EBuildingActionType> _TYPE)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function BuildSystem.BuildSystemComponent.IsCanPlaceBuilding");

	UBuildSystemComponent_IsCanPlaceBuilding_Params params;
	params.InBuildID = InBuildID;
	params._TYPE = _TYPE;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function BuildSystem.BuildSystemComponent.IsBuildLocationValidForPlacement
// (Native, Event, Public, HasDefaults, BlueprintCallable, BlueprintEvent)
// Parameters:
// int                            InBuildingID                   (Parm, ZeroConstructor, IsPlainOldData)
// struct FVector                 BuildLocation                  (Parm, IsPlainOldData)
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool UBuildSystemComponent::IsBuildLocationValidForPlacement(int InBuildingID, const struct FVector& BuildLocation)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function BuildSystem.BuildSystemComponent.IsBuildLocationValidForPlacement");

	UBuildSystemComponent_IsBuildLocationValidForPlacement_Params params;
	params.InBuildingID = InBuildingID;
	params.BuildLocation = BuildLocation;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function BuildSystem.BuildSystemComponent.GetSelectBuildActor
// (Final, Native, Public, Const)
// Parameters:
// class ASelectBuildActor*       ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

class ASelectBuildActor* UBuildSystemComponent::GetSelectBuildActor()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function BuildSystem.BuildSystemComponent.GetSelectBuildActor");

	UBuildSystemComponent_GetSelectBuildActor_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function BuildSystem.BuildSystemComponent.GetPawnLoctionForBuild
// (Native, Event, Public, HasDefaults, BlueprintCallable, BlueprintEvent)
// Parameters:
// struct FVector                 InBuildLocation                (Parm, IsPlainOldData)
// struct FVector                 ReturnValue                    (Parm, OutParm, ReturnParm, IsPlainOldData)

struct FVector UBuildSystemComponent::GetPawnLoctionForBuild(const struct FVector& InBuildLocation)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function BuildSystem.BuildSystemComponent.GetPawnLoctionForBuild");

	UBuildSystemComponent_GetPawnLoctionForBuild_Params params;
	params.InBuildLocation = InBuildLocation;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function BuildSystem.BuildSystemComponent.GetOwnerPlayerController
// (Native, Protected)
// Parameters:
// class APlayerController*       ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

class APlayerController* UBuildSystemComponent::GetOwnerPlayerController()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function BuildSystem.BuildSystemComponent.GetOwnerPlayerController");

	UBuildSystemComponent_GetOwnerPlayerController_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function BuildSystem.BuildSystemComponent.GetMaxDistance
// (Native, Event, Public, BlueprintEvent)
// Parameters:
// float                          ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

float UBuildSystemComponent::GetMaxDistance()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function BuildSystem.BuildSystemComponent.GetMaxDistance");

	UBuildSystemComponent_GetMaxDistance_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function BuildSystem.BuildSystemComponent.GetIsHasInitData
// (Native, Public, BlueprintCallable, BlueprintPure, Const)
// Parameters:
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool UBuildSystemComponent::GetIsHasInitData()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function BuildSystem.BuildSystemComponent.GetIsHasInitData");

	UBuildSystemComponent_GetIsHasInitData_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function BuildSystem.BuildSystemComponent.GetIndexByBuildingID
// (Final, Native, Public, BlueprintCallable, BlueprintPure, Const)
// Parameters:
// int                            BuildId                        (Parm, ZeroConstructor, IsPlainOldData)
// int                            ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

int UBuildSystemComponent::GetIndexByBuildingID(int BuildId)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function BuildSystem.BuildSystemComponent.GetIndexByBuildingID");

	UBuildSystemComponent_GetIndexByBuildingID_Params params;
	params.BuildId = BuildId;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function BuildSystem.BuildSystemComponent.GetCustomizeBuildingID
// (Final, Native, Public, BlueprintCallable)
// Parameters:
// int                            ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

int UBuildSystemComponent::GetCustomizeBuildingID()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function BuildSystem.BuildSystemComponent.GetCustomizeBuildingID");

	UBuildSystemComponent_GetCustomizeBuildingID_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function BuildSystem.BuildSystemComponent.GetCurrentBuildType
// (Final, Native, Public, BlueprintCallable, BlueprintPure, Const)
// Parameters:
// TEnumAsByte<EBuildingType>     ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

TEnumAsByte<EBuildingType> UBuildSystemComponent::GetCurrentBuildType()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function BuildSystem.BuildSystemComponent.GetCurrentBuildType");

	UBuildSystemComponent_GetCurrentBuildType_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function BuildSystem.BuildSystemComponent.GetCurrentBuildLocation
// (Final, Native, Public, HasDefaults, Const)
// Parameters:
// struct FTransform              ReturnValue                    (Parm, OutParm, ReturnParm, IsPlainOldData)

struct FTransform UBuildSystemComponent::GetCurrentBuildLocation()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function BuildSystem.BuildSystemComponent.GetCurrentBuildLocation");

	UBuildSystemComponent_GetCurrentBuildLocation_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function BuildSystem.BuildSystemComponent.GetCurrentBuildID
// (Final, Native, Public, BlueprintCallable, BlueprintPure, Const)
// Parameters:
// int                            ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

int UBuildSystemComponent::GetCurrentBuildID()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function BuildSystem.BuildSystemComponent.GetCurrentBuildID");

	UBuildSystemComponent_GetCurrentBuildID_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function BuildSystem.BuildSystemComponent.GetCDOByIndex
// (Final, Native, Protected)
// Parameters:
// int                            Index                          (Parm, ZeroConstructor, IsPlainOldData)
// class AActor*                  ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

class AActor* UBuildSystemComponent::GetCDOByIndex(int Index)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function BuildSystem.BuildSystemComponent.GetCDOByIndex");

	UBuildSystemComponent_GetCDOByIndex_Params params;
	params.Index = Index;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function BuildSystem.BuildSystemComponent.GetBuildingList
// (Native, Public, BlueprintCallable, BlueprintPure, Const)
// Parameters:
// TArray<struct FBuildingData>   ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm)

TArray<struct FBuildingData> UBuildSystemComponent::GetBuildingList()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function BuildSystem.BuildSystemComponent.GetBuildingList");

	UBuildSystemComponent_GetBuildingList_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function BuildSystem.BuildSystemComponent.GetBuildingIDByIndex
// (Final, Native, Public, BlueprintCallable, BlueprintPure, Const)
// Parameters:
// int                            Index                          (Parm, ZeroConstructor, IsPlainOldData)
// int                            ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

int UBuildSystemComponent::GetBuildingIDByIndex(int Index)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function BuildSystem.BuildSystemComponent.GetBuildingIDByIndex");

	UBuildSystemComponent_GetBuildingIDByIndex_Params params;
	params.Index = Index;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function BuildSystem.BuildSystemComponent.GetBuildingDataByIndex
// (Final, Native, Public, BlueprintCallable)
// Parameters:
// int                            InIndex                        (Parm, ZeroConstructor, IsPlainOldData)
// struct FBuildingData           ReturnValue                    (ConstParm, Parm, OutParm, ReturnParm, ReferenceParm)

struct FBuildingData UBuildSystemComponent::GetBuildingDataByIndex(int InIndex)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function BuildSystem.BuildSystemComponent.GetBuildingDataByIndex");

	UBuildSystemComponent_GetBuildingDataByIndex_Params params;
	params.InIndex = InIndex;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function BuildSystem.BuildSystemComponent.GetBuildingDataByBuildID
// (Final, Native, Public, BlueprintCallable)
// Parameters:
// int                            InBuildID                      (Parm, ZeroConstructor, IsPlainOldData)
// struct FBuildingData           ReturnValue                    (ConstParm, Parm, OutParm, ReturnParm, ReferenceParm)

struct FBuildingData UBuildSystemComponent::GetBuildingDataByBuildID(int InBuildID)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function BuildSystem.BuildSystemComponent.GetBuildingDataByBuildID");

	UBuildSystemComponent_GetBuildingDataByBuildID_Params params;
	params.InBuildID = InBuildID;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function BuildSystem.BuildSystemComponent.EnableBuildingByID
// (Final, Native, Public, BlueprintCallable)
// Parameters:
// int                            BuildId                        (Parm, ZeroConstructor, IsPlainOldData)
// bool                           bEnable                        (Parm, ZeroConstructor, IsPlainOldData)

void UBuildSystemComponent::EnableBuildingByID(int BuildId, bool bEnable)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function BuildSystem.BuildSystemComponent.EnableBuildingByID");

	UBuildSystemComponent_EnableBuildingByID_Params params;
	params.BuildId = BuildId;
	params.bEnable = bEnable;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function BuildSystem.BuildSystemComponent.DoSceenTouchBuild
// (Native, Protected, HasOutParms, HasDefaults, BlueprintCallable)
// Parameters:
// int                            BuildIndex                     (Parm, ZeroConstructor, IsPlainOldData)
// struct FVector2D               ScreenPostion                  (ConstParm, Parm, OutParm, ReferenceParm, IsPlainOldData)
// int                            PointerIndex                   (Parm, ZeroConstructor, IsPlainOldData)
// TEnumAsByte<EBuildingActionType> _TYPE                          (Parm, ZeroConstructor, IsPlainOldData)
// bool                           IsBegin                        (Parm, ZeroConstructor, IsPlainOldData)
// TEnumAsByte<EBuildingActionType> CustomBuildEvent               (Parm, ZeroConstructor, IsPlainOldData)

void UBuildSystemComponent::DoSceenTouchBuild(int BuildIndex, const struct FVector2D& ScreenPostion, int PointerIndex, TEnumAsByte<EBuildingActionType> _TYPE, bool IsBegin, TEnumAsByte<EBuildingActionType> CustomBuildEvent)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function BuildSystem.BuildSystemComponent.DoSceenTouchBuild");

	UBuildSystemComponent_DoSceenTouchBuild_Params params;
	params.BuildIndex = BuildIndex;
	params.ScreenPostion = ScreenPostion;
	params.PointerIndex = PointerIndex;
	params._TYPE = _TYPE;
	params.IsBegin = IsBegin;
	params.CustomBuildEvent = CustomBuildEvent;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function BuildSystem.BuildSystemComponent.ContainsBuildingID
// (Final, Native, Public)
// Parameters:
// int                            BuildingID                     (Parm, ZeroConstructor, IsPlainOldData)
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool UBuildSystemComponent::ContainsBuildingID(int BuildingID)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function BuildSystem.BuildSystemComponent.ContainsBuildingID");

	UBuildSystemComponent_ContainsBuildingID_Params params;
	params.BuildingID = BuildingID;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function BuildSystem.BuildSystemComponent.CheckMovementAttachment
// (Native, Public, HasOutParms, BlueprintCallable)
// Parameters:
// struct FHitResult              InHitResult                    (ConstParm, Parm, OutParm, ReferenceParm, IsPlainOldData)

void UBuildSystemComponent::CheckMovementAttachment(const struct FHitResult& InHitResult)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function BuildSystem.BuildSystemComponent.CheckMovementAttachment");

	UBuildSystemComponent_CheckMovementAttachment_Params params;
	params.InHitResult = InHitResult;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function BuildSystem.BuildSystemComponent.CheckCurrentBuildCanPlaced
// (Final, Native, Public, BlueprintCallable)
// Parameters:
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool UBuildSystemComponent::CheckCurrentBuildCanPlaced()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function BuildSystem.BuildSystemComponent.CheckCurrentBuildCanPlaced");

	UBuildSystemComponent_CheckCurrentBuildCanPlaced_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function BuildSystem.BuildSystemComponent.CheckBuildLocationThroughObj
// (Final, Native, Public, HasDefaults)
// Parameters:
// struct FVector                 BuildLocation                  (Parm, IsPlainOldData)
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool UBuildSystemComponent::CheckBuildLocationThroughObj(const struct FVector& BuildLocation)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function BuildSystem.BuildSystemComponent.CheckBuildLocationThroughObj");

	UBuildSystemComponent_CheckBuildLocationThroughObj_Params params;
	params.BuildLocation = BuildLocation;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function BuildSystem.BuildSystemComponent.CheckBuildLocationAvailable
// (Final, Native, Public, HasDefaults)
// Parameters:
// struct FVector                 BuildLocation                  (Parm, IsPlainOldData)
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool UBuildSystemComponent::CheckBuildLocationAvailable(const struct FVector& BuildLocation)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function BuildSystem.BuildSystemComponent.CheckBuildLocationAvailable");

	UBuildSystemComponent_CheckBuildLocationAvailable_Params params;
	params.BuildLocation = BuildLocation;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function BuildSystem.BuildSystemComponent.BuildAtWorldLoc
// (Native, Public, HasOutParms, HasDefaults, BlueprintCallable)
// Parameters:
// int                            BuildIndex                     (Parm, ZeroConstructor, IsPlainOldData)
// struct FTransform              tranx                          (ConstParm, Parm, OutParm, ReferenceParm, IsPlainOldData)
// struct FVector                 EndLocation                    (Parm, IsPlainOldData)
// bool                           bUseTrace                      (Parm, ZeroConstructor, IsPlainOldData)
// TEnumAsByte<EBuildingActionType> BuildType                      (Parm, ZeroConstructor, IsPlainOldData)
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool UBuildSystemComponent::BuildAtWorldLoc(int BuildIndex, const struct FTransform& tranx, const struct FVector& EndLocation, bool bUseTrace, TEnumAsByte<EBuildingActionType> BuildType)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function BuildSystem.BuildSystemComponent.BuildAtWorldLoc");

	UBuildSystemComponent_BuildAtWorldLoc_Params params;
	params.BuildIndex = BuildIndex;
	params.tranx = tranx;
	params.EndLocation = EndLocation;
	params.bUseTrace = bUseTrace;
	params.BuildType = BuildType;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function BuildSystem.BuildSystemComponent.BPIsPositionValidForPlacement
// (Final, Native, Protected, HasOutParms, HasDefaults, BlueprintCallable)
// Parameters:
// class UClass*                  BuildingClass                  (Parm, ZeroConstructor, IsPlainOldData)
// struct FVector                 CheckLocation                  (ConstParm, Parm, OutParm, ReferenceParm, IsPlainOldData)
// struct FRotator                CheckRotation                  (ConstParm, Parm, OutParm, ReferenceParm, IsPlainOldData)
// int                            _CurBuildIndex                 (Parm, ZeroConstructor, IsPlainOldData)
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool UBuildSystemComponent::BPIsPositionValidForPlacement(class UClass* BuildingClass, const struct FVector& CheckLocation, const struct FRotator& CheckRotation, int _CurBuildIndex)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function BuildSystem.BuildSystemComponent.BPIsPositionValidForPlacement");

	UBuildSystemComponent_BPIsPositionValidForPlacement_Params params;
	params.BuildingClass = BuildingClass;
	params.CheckLocation = CheckLocation;
	params.CheckRotation = CheckRotation;
	params._CurBuildIndex = _CurBuildIndex;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function BuildSystem.BuildSystemComponent.AddBuildingData
// (Final, Native, Public, HasOutParms, BlueprintCallable)
// Parameters:
// struct FBuildingData           InData                         (ConstParm, Parm, OutParm, ReferenceParm)

void UBuildSystemComponent::AddBuildingData(const struct FBuildingData& InData)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function BuildSystem.BuildSystemComponent.AddBuildingData");

	UBuildSystemComponent_AddBuildingData_Params params;
	params.InData = InData;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function BuildSystem.BuildingActorInterface.ShouldSnapToGrid
// (Native, Event, Public, BlueprintEvent, Const)
// Parameters:
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool UBuildingActorInterface::ShouldSnapToGrid()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function BuildSystem.BuildingActorInterface.ShouldSnapToGrid");

	UBuildingActorInterface_ShouldSnapToGrid_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function BuildSystem.BuildingActorInterface.SetBuildingActorID
// (Native, Event, Public, BlueprintEvent)
// Parameters:
// int                            BuildId                        (Parm, ZeroConstructor, IsPlainOldData)

void UBuildingActorInterface::SetBuildingActorID(int BuildId)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function BuildSystem.BuildingActorInterface.SetBuildingActorID");

	UBuildingActorInterface_SetBuildingActorID_Params params;
	params.BuildId = BuildId;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function BuildSystem.BuildingActorInterface.PrebuildCDOBodyInstance
// (Native, Event, Public, HasOutParms, HasDefaults, BlueprintEvent)
// Parameters:
// class UWorld*                  World                          (Parm, ZeroConstructor, IsPlainOldData)
// struct FTransform              tranx                          (ConstParm, Parm, OutParm, ReferenceParm, IsPlainOldData)

void UBuildingActorInterface::PrebuildCDOBodyInstance(class UWorld* World, const struct FTransform& tranx)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function BuildSystem.BuildingActorInterface.PrebuildCDOBodyInstance");

	UBuildingActorInterface_PrebuildCDOBodyInstance_Params params;
	params.World = World;
	params.tranx = tranx;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function BuildSystem.BuildingActorInterface.OpenModifyAndCheckTransform
// (Native, Event, Public, BlueprintEvent)
// Parameters:
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool UBuildingActorInterface::OpenModifyAndCheckTransform()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function BuildSystem.BuildingActorInterface.OpenModifyAndCheckTransform");

	UBuildingActorInterface_OpenModifyAndCheckTransform_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function BuildSystem.BuildingActorInterface.NonCullingBeginPlay
// (Native, Event, Public, BlueprintEvent)

void UBuildingActorInterface::NonCullingBeginPlay()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function BuildSystem.BuildingActorInterface.NonCullingBeginPlay");

	UBuildingActorInterface_NonCullingBeginPlay_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function BuildSystem.BuildingActorInterface.MaxUnderWaterBuildDepth
// (Native, Event, Public, BlueprintEvent, Const)
// Parameters:
// float                          ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

float UBuildingActorInterface::MaxUnderWaterBuildDepth()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function BuildSystem.BuildingActorInterface.MaxUnderWaterBuildDepth");

	UBuildingActorInterface_MaxUnderWaterBuildDepth_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function BuildSystem.BuildingActorInterface.IsUseSpawnOffset
// (Native, Event, Public, BlueprintEvent, Const)
// Parameters:
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool UBuildingActorInterface::IsUseSpawnOffset()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function BuildSystem.BuildingActorInterface.IsUseSpawnOffset");

	UBuildingActorInterface_IsUseSpawnOffset_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function BuildSystem.BuildingActorInterface.IsOverlapIgnoreOwner
// (Native, Event, Public, BlueprintEvent, Const)
// Parameters:
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool UBuildingActorInterface::IsOverlapIgnoreOwner()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function BuildSystem.BuildingActorInterface.IsOverlapIgnoreOwner");

	UBuildingActorInterface_IsOverlapIgnoreOwner_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function BuildSystem.BuildingActorInterface.IsCollisionChannelCheck
// (Native, Event, Public, BlueprintEvent, Const)
// Parameters:
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool UBuildingActorInterface::IsCollisionChannelCheck()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function BuildSystem.BuildingActorInterface.IsCollisionChannelCheck");

	UBuildingActorInterface_IsCollisionChannelCheck_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function BuildSystem.BuildingActorInterface.HandleBuildingDestroyed
// (Native, Event, Public, BlueprintEvent)
// Parameters:
// class AController*             InstigatedBy                   (Parm, ZeroConstructor, IsPlainOldData)

void UBuildingActorInterface::HandleBuildingDestroyed(class AController* InstigatedBy)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function BuildSystem.BuildingActorInterface.HandleBuildingDestroyed");

	UBuildingActorInterface_HandleBuildingDestroyed_Params params;
	params.InstigatedBy = InstigatedBy;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function BuildSystem.BuildingActorInterface.HandleBuildingConstructed
// (Native, Event, Public, BlueprintEvent)
// Parameters:
// class AController*             InstigatedBy                   (Parm, ZeroConstructor, IsPlainOldData)

void UBuildingActorInterface::HandleBuildingConstructed(class AController* InstigatedBy)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function BuildSystem.BuildingActorInterface.HandleBuildingConstructed");

	UBuildingActorInterface_HandleBuildingConstructed_Params params;
	params.InstigatedBy = InstigatedBy;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function BuildSystem.BuildingActorInterface.HandleBuildingActorGround
// (Native, Event, Public, BlueprintEvent)
// Parameters:
// class AActor*                  Ground                         (Parm, ZeroConstructor, IsPlainOldData)

void UBuildingActorInterface::HandleBuildingActorGround(class AActor* Ground)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function BuildSystem.BuildingActorInterface.HandleBuildingActorGround");

	UBuildingActorInterface_HandleBuildingActorGround_Params params;
	params.Ground = Ground;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function BuildSystem.BuildingActorInterface.GetWorldSnapSetup
// (Native, Event, Public, BlueprintEvent, Const)
// Parameters:
// struct FBuildingActorWorldSnapSetup ReturnValue                    (Parm, OutParm, ReturnParm)

struct FBuildingActorWorldSnapSetup UBuildingActorInterface::GetWorldSnapSetup()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function BuildSystem.BuildingActorInterface.GetWorldSnapSetup");

	UBuildingActorInterface_GetWorldSnapSetup_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function BuildSystem.BuildingActorInterface.GetVisibilitySkipTypes
// (Native, Event, Public, BlueprintEvent, Const)
// Parameters:
// TArray<class UClass*>          ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm)

TArray<class UClass*> UBuildingActorInterface::GetVisibilitySkipTypes()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function BuildSystem.BuildingActorInterface.GetVisibilitySkipTypes");

	UBuildingActorInterface_GetVisibilitySkipTypes_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function BuildSystem.BuildingActorInterface.GetViewLocationOffsetZ
// (Native, Event, Public, BlueprintEvent, Const)
// Parameters:
// float                          ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

float UBuildingActorInterface::GetViewLocationOffsetZ()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function BuildSystem.BuildingActorInterface.GetViewLocationOffsetZ");

	UBuildingActorInterface_GetViewLocationOffsetZ_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function BuildSystem.BuildingActorInterface.GetVehicleWeaponSocket
// (Native, Event, Public, BlueprintEvent, Const)
// Parameters:
// struct FName                   ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

struct FName UBuildingActorInterface::GetVehicleWeaponSocket()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function BuildSystem.BuildingActorInterface.GetVehicleWeaponSocket");

	UBuildingActorInterface_GetVehicleWeaponSocket_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function BuildSystem.BuildingActorInterface.GetUseControllerRotInFreeCameraView
// (Native, Event, Public, BlueprintEvent, Const)
// Parameters:
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool UBuildingActorInterface::GetUseControllerRotInFreeCameraView()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function BuildSystem.BuildingActorInterface.GetUseControllerRotInFreeCameraView");

	UBuildingActorInterface_GetUseControllerRotInFreeCameraView_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function BuildSystem.BuildingActorInterface.GetUnderWaterDetectionEnabled
// (Native, Event, Public, BlueprintEvent, Const)
// Parameters:
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool UBuildingActorInterface::GetUnderWaterDetectionEnabled()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function BuildSystem.BuildingActorInterface.GetUnderWaterDetectionEnabled");

	UBuildingActorInterface_GetUnderWaterDetectionEnabled_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function BuildSystem.BuildingActorInterface.GetTraceStartOffset
// (Native, Event, Public, HasDefaults, BlueprintEvent, Const)
// Parameters:
// struct FVector                 ReturnValue                    (Parm, OutParm, ReturnParm, IsPlainOldData)

struct FVector UBuildingActorInterface::GetTraceStartOffset()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function BuildSystem.BuildingActorInterface.GetTraceStartOffset");

	UBuildingActorInterface_GetTraceStartOffset_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function BuildSystem.BuildingActorInterface.GetSpawnOffset
// (Native, Event, Public, HasDefaults, BlueprintEvent, Const)
// Parameters:
// struct FVector                 ReturnValue                    (Parm, OutParm, ReturnParm, IsPlainOldData)

struct FVector UBuildingActorInterface::GetSpawnOffset()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function BuildSystem.BuildingActorInterface.GetSpawnOffset");

	UBuildingActorInterface_GetSpawnOffset_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function BuildSystem.BuildingActorInterface.GetSkipAllVisibilityCheckClasses
// (Native, Event, Public, BlueprintEvent, Const)

void UBuildingActorInterface::GetSkipAllVisibilityCheckClasses()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function BuildSystem.BuildingActorInterface.GetSkipAllVisibilityCheckClasses");

	UBuildingActorInterface_GetSkipAllVisibilityCheckClasses_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function BuildSystem.BuildingActorInterface.GetSelectPawnLocationPitchValue
// (Native, Event, Public, BlueprintEvent, Const)
// Parameters:
// float                          ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

float UBuildingActorInterface::GetSelectPawnLocationPitchValue()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function BuildSystem.BuildingActorInterface.GetSelectPawnLocationPitchValue");

	UBuildingActorInterface_GetSelectPawnLocationPitchValue_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function BuildSystem.BuildingActorInterface.GetSelectParticleValue
// (Native, Event, Public, BlueprintEvent)
// Parameters:
// int                            ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

int UBuildingActorInterface::GetSelectParticleValue()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function BuildSystem.BuildingActorInterface.GetSelectParticleValue");

	UBuildingActorInterface_GetSelectParticleValue_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function BuildSystem.BuildingActorInterface.GetRelatedSkillClass
// (Native, Event, Public, BlueprintCallable, BlueprintEvent)
// Parameters:
// class UClass*                  ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

class UClass* UBuildingActorInterface::GetRelatedSkillClass()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function BuildSystem.BuildingActorInterface.GetRelatedSkillClass");

	UBuildingActorInterface_GetRelatedSkillClass_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function BuildSystem.BuildingActorInterface.GetProhibitedComponentTags
// (Native, Event, Public, BlueprintEvent, Const)
// Parameters:
// TArray<struct FName>           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm)

TArray<struct FName> UBuildingActorInterface::GetProhibitedComponentTags()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function BuildSystem.BuildingActorInterface.GetProhibitedComponentTags");

	UBuildingActorInterface_GetProhibitedComponentTags_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function BuildSystem.BuildingActorInterface.GetProhibitedActorTemplateList
// (Native, Event, Public, BlueprintEvent, Const)
// Parameters:
// TArray<class UClass*>          ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm)

TArray<class UClass*> UBuildingActorInterface::GetProhibitedActorTemplateList()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function BuildSystem.BuildingActorInterface.GetProhibitedActorTemplateList");

	UBuildingActorInterface_GetProhibitedActorTemplateList_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function BuildSystem.BuildingActorInterface.GetProhibitedActorTags
// (Native, Event, Public, BlueprintEvent, Const)
// Parameters:
// TArray<struct FName>           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm)

TArray<struct FName> UBuildingActorInterface::GetProhibitedActorTags()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function BuildSystem.BuildingActorInterface.GetProhibitedActorTags");

	UBuildingActorInterface_GetProhibitedActorTags_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function BuildSystem.BuildingActorInterface.GetPreBuildingEffectPath
// (Native, Event, Public, HasDefaults, BlueprintEvent, Const)
// Parameters:
// struct FSoftObjectPath         ReturnValue                    (Parm, OutParm, ReturnParm)

struct FSoftObjectPath UBuildingActorInterface::GetPreBuildingEffectPath()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function BuildSystem.BuildingActorInterface.GetPreBuildingEffectPath");

	UBuildingActorInterface_GetPreBuildingEffectPath_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function BuildSystem.BuildingActorInterface.GetPreBuildingEffectOffset
// (Native, Event, Public, HasDefaults, BlueprintEvent, Const)
// Parameters:
// struct FTransform              ReturnValue                    (Parm, OutParm, ReturnParm, IsPlainOldData)

struct FTransform UBuildingActorInterface::GetPreBuildingEffectOffset()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function BuildSystem.BuildingActorInterface.GetPreBuildingEffectOffset");

	UBuildingActorInterface_GetPreBuildingEffectOffset_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function BuildSystem.BuildingActorInterface.GetPickLocationIgnoreComponentTags
// (Native, Event, Public, BlueprintEvent, Const)
// Parameters:
// TArray<struct FName>           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm)

TArray<struct FName> UBuildingActorInterface::GetPickLocationIgnoreComponentTags()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function BuildSystem.BuildingActorInterface.GetPickLocationIgnoreComponentTags");

	UBuildingActorInterface_GetPickLocationIgnoreComponentTags_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function BuildSystem.BuildingActorInterface.GetPickLocationIgnoreActorTags
// (Native, Event, Public, BlueprintEvent, Const)
// Parameters:
// TArray<struct FName>           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm)

TArray<struct FName> UBuildingActorInterface::GetPickLocationIgnoreActorTags()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function BuildSystem.BuildingActorInterface.GetPickLocationIgnoreActorTags");

	UBuildingActorInterface_GetPickLocationIgnoreActorTags_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function BuildSystem.BuildingActorInterface.GetOverlapIgnoreComponentTags
// (Native, Event, Public, BlueprintEvent, Const)
// Parameters:
// TArray<struct FName>           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm)

TArray<struct FName> UBuildingActorInterface::GetOverlapIgnoreComponentTags()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function BuildSystem.BuildingActorInterface.GetOverlapIgnoreComponentTags");

	UBuildingActorInterface_GetOverlapIgnoreComponentTags_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function BuildSystem.BuildingActorInterface.GetOverlapIgnoreActorTags
// (Native, Event, Public, BlueprintEvent, Const)
// Parameters:
// TArray<struct FName>           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm)

TArray<struct FName> UBuildingActorInterface::GetOverlapIgnoreActorTags()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function BuildSystem.BuildingActorInterface.GetOverlapIgnoreActorTags");

	UBuildingActorInterface_GetOverlapIgnoreActorTags_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function BuildSystem.BuildingActorInterface.GetMaxTraceDepth
// (Native, Event, Public, BlueprintEvent, Const)
// Parameters:
// float                          ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

float UBuildingActorInterface::GetMaxTraceDepth()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function BuildSystem.BuildingActorInterface.GetMaxTraceDepth");

	UBuildingActorInterface_GetMaxTraceDepth_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function BuildSystem.BuildingActorInterface.GetMaxDeviation
// (Native, Event, Public, BlueprintEvent, Const)
// Parameters:
// float                          ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

float UBuildingActorInterface::GetMaxDeviation()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function BuildSystem.BuildingActorInterface.GetMaxDeviation");

	UBuildingActorInterface_GetMaxDeviation_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function BuildSystem.BuildingActorInterface.GetIsSkipAllVisibilityCheck
// (Native, Event, Public, BlueprintEvent, Const)
// Parameters:
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool UBuildingActorInterface::GetIsSkipAllVisibilityCheck()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function BuildSystem.BuildingActorInterface.GetIsSkipAllVisibilityCheck");

	UBuildingActorInterface_GetIsSkipAllVisibilityCheck_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function BuildSystem.BuildingActorInterface.GetIsSelectPawnLocation
// (Native, Event, Public, BlueprintEvent, Const)
// Parameters:
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool UBuildingActorInterface::GetIsSelectPawnLocation()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function BuildSystem.BuildingActorInterface.GetIsSelectPawnLocation");

	UBuildingActorInterface_GetIsSelectPawnLocation_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function BuildSystem.BuildingActorInterface.GetIgnoreActors
// (Native, Event, Public, BlueprintEvent, Const)
// Parameters:
// class UWorld*                  World                          (Parm, ZeroConstructor, IsPlainOldData)
// class APawn*                   Pawn                           (Parm, ZeroConstructor, IsPlainOldData)
// TArray<class AActor*>          ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm)

TArray<class AActor*> UBuildingActorInterface::GetIgnoreActors(class UWorld* World, class APawn* Pawn)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function BuildSystem.BuildingActorInterface.GetIgnoreActors");

	UBuildingActorInterface_GetIgnoreActors_Params params;
	params.World = World;
	params.Pawn = Pawn;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function BuildSystem.BuildingActorInterface.GetEnableAttachActorTypes
// (Native, Event, Public, BlueprintEvent, Const)
// Parameters:
// TArray<class UClass*>          ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm)

TArray<class UClass*> UBuildingActorInterface::GetEnableAttachActorTypes()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function BuildSystem.BuildingActorInterface.GetEnableAttachActorTypes");

	UBuildingActorInterface_GetEnableAttachActorTypes_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function BuildSystem.BuildingActorInterface.GetDestroyedParticleTransformOffset
// (Native, Event, Public, HasDefaults, BlueprintEvent, Const)
// Parameters:
// struct FTransform              ReturnValue                    (Parm, OutParm, ReturnParm, IsPlainOldData)

struct FTransform UBuildingActorInterface::GetDestroyedParticleTransformOffset()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function BuildSystem.BuildingActorInterface.GetDestroyedParticleTransformOffset");

	UBuildingActorInterface_GetDestroyedParticleTransformOffset_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function BuildSystem.BuildingActorInterface.GetDestLocationInCheckPlacement
// (Native, Event, Public, HasOutParms, HasDefaults, BlueprintEvent, Const)
// Parameters:
// struct FHitResult              HitInfo                        (ConstParm, Parm, OutParm, ReferenceParm, IsPlainOldData)
// struct FVector                 InDestLocation                 (ConstParm, Parm, OutParm, ReferenceParm, IsPlainOldData)
// struct FVector                 ReturnValue                    (Parm, OutParm, ReturnParm, IsPlainOldData)

struct FVector UBuildingActorInterface::GetDestLocationInCheckPlacement(const struct FHitResult& HitInfo, const struct FVector& InDestLocation)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function BuildSystem.BuildingActorInterface.GetDestLocationInCheckPlacement");

	UBuildingActorInterface_GetDestLocationInCheckPlacement_Params params;
	params.HitInfo = HitInfo;
	params.InDestLocation = InDestLocation;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function BuildSystem.BuildingActorInterface.GetConstructingMode
// (Native, Event, Public, BlueprintEvent, Const)
// Parameters:
// TEnumAsByte<EBuildingActorConstructingMode> ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

TEnumAsByte<EBuildingActorConstructingMode> UBuildingActorInterface::GetConstructingMode()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function BuildSystem.BuildingActorInterface.GetConstructingMode");

	UBuildingActorInterface_GetConstructingMode_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function BuildSystem.BuildingActorInterface.GetCheckCollisionResponInfo
// (Native, Event, Public, BlueprintEvent)
// Parameters:
// TMap<TEnumAsByte<ECollisionChannel>, TEnumAsByte<ECollisionResponse>> ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm)

TMap<TEnumAsByte<ECollisionChannel>, TEnumAsByte<ECollisionResponse>> UBuildingActorInterface::GetCheckCollisionResponInfo()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function BuildSystem.BuildingActorInterface.GetCheckCollisionResponInfo");

	UBuildingActorInterface_GetCheckCollisionResponInfo_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function BuildSystem.BuildingActorInterface.GetCheckCollisionChannel
// (Native, Event, Public, BlueprintEvent, Const)
// Parameters:
// TEnumAsByte<ECollisionChannel> ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

TEnumAsByte<ECollisionChannel> UBuildingActorInterface::GetCheckCollisionChannel()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function BuildSystem.BuildingActorInterface.GetCheckCollisionChannel");

	UBuildingActorInterface_GetCheckCollisionChannel_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function BuildSystem.BuildingActorInterface.GetBuildingActorID
// (Native, Event, Public, BlueprintEvent, Const)
// Parameters:
// int                            ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

int UBuildingActorInterface::GetBuildingActorID()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function BuildSystem.BuildingActorInterface.GetBuildingActorID");

	UBuildingActorInterface_GetBuildingActorID_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function BuildSystem.BuildingActorInterface.GetAttachedActorTransform
// (Native, Event, Public, HasOutParms, HasDefaults, BlueprintEvent)
// Parameters:
// TArray<struct FHitResult>      HitResult                      (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm)
// struct FVector                 Location                       (Parm, OutParm, IsPlainOldData)
// struct FRotator                Rotation                       (Parm, OutParm, IsPlainOldData)
// struct FHitResult              OutHitResult                   (Parm, OutParm, IsPlainOldData)
// TArray<class UClass*>          Attachtypes                    (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm)
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool UBuildingActorInterface::GetAttachedActorTransform(TArray<struct FHitResult> HitResult, TArray<class UClass*> Attachtypes, struct FVector* Location, struct FRotator* Rotation, struct FHitResult* OutHitResult)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function BuildSystem.BuildingActorInterface.GetAttachedActorTransform");

	UBuildingActorInterface_GetAttachedActorTransform_Params params;
	params.HitResult = HitResult;
	params.Attachtypes = Attachtypes;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	if (Location != nullptr)
		*Location = params.Location;
	if (Rotation != nullptr)
		*Rotation = params.Rotation;
	if (OutHitResult != nullptr)
		*OutHitResult = params.OutHitResult;

	return params.ReturnValue;
}


// Function BuildSystem.BuildingActorInterface.GetActorCollisionBoxExtern
// (Native, Event, Public, HasDefaults, BlueprintEvent, Const)
// Parameters:
// struct FVector                 ReturnValue                    (Parm, OutParm, ReturnParm, IsPlainOldData)

struct FVector UBuildingActorInterface::GetActorCollisionBoxExtern()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function BuildSystem.BuildingActorInterface.GetActorCollisionBoxExtern");

	UBuildingActorInterface_GetActorCollisionBoxExtern_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function BuildSystem.BuildingActorInterface.GetActorCollisionBoxCenter
// (Native, Event, Public, HasDefaults, BlueprintEvent, Const)
// Parameters:
// struct FVector                 ReturnValue                    (Parm, OutParm, ReturnParm, IsPlainOldData)

struct FVector UBuildingActorInterface::GetActorCollisionBoxCenter()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function BuildSystem.BuildingActorInterface.GetActorCollisionBoxCenter");

	UBuildingActorInterface_GetActorCollisionBoxCenter_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function BuildSystem.BuildingActorInterface.CanDoQuadTrace
// (Native, Event, Public, BlueprintEvent, Const)
// Parameters:
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool UBuildingActorInterface::CanDoQuadTrace()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function BuildSystem.BuildingActorInterface.CanDoQuadTrace");

	UBuildingActorInterface_CanDoQuadTrace_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function BuildSystem.BuildingActorInterface.CanBuildUnderWater
// (Native, Event, Public, BlueprintEvent, Const)
// Parameters:
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool UBuildingActorInterface::CanBuildUnderWater()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function BuildSystem.BuildingActorInterface.CanBuildUnderWater");

	UBuildingActorInterface_CanBuildUnderWater_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function BuildSystem.BuildingActorInterface.BPModifyAndCheckTransform
// (Native, Event, Public, HasOutParms, HasDefaults, BlueprintEvent)
// Parameters:
// class UWorld*                  World                          (Parm, ZeroConstructor, IsPlainOldData)
// class UClass*                  BuildingClass                  (Parm, ZeroConstructor, IsPlainOldData)
// int                            BuildId                        (Parm, ZeroConstructor, IsPlainOldData)
// struct FTransform              tranx                          (ConstParm, Parm, OutParm, ReferenceParm, IsPlainOldData)
// struct FTransform              ModifyTrans                    (Parm, OutParm, IsPlainOldData)
// bool                           LastResultCheck                (Parm, ZeroConstructor, IsPlainOldData)
// class APawn*                   InstigatedBy                   (Parm, ZeroConstructor, IsPlainOldData)
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool UBuildingActorInterface::BPModifyAndCheckTransform(class UWorld* World, class UClass* BuildingClass, int BuildId, const struct FTransform& tranx, class APawn* InstigatedBy, bool LastResultCheck, struct FTransform* ModifyTrans)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function BuildSystem.BuildingActorInterface.BPModifyAndCheckTransform");

	UBuildingActorInterface_BPModifyAndCheckTransform_Params params;
	params.World = World;
	params.BuildingClass = BuildingClass;
	params.BuildId = BuildId;
	params.tranx = tranx;
	params.LastResultCheck = LastResultCheck;
	params.InstigatedBy = InstigatedBy;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	if (ModifyTrans != nullptr)
		*ModifyTrans = params.ModifyTrans;

	return params.ReturnValue;
}


// Function BuildSystem.BuildingActorInterface.BPCheckPlacement
// (Native, Event, Public, HasOutParms, HasDefaults, BlueprintEvent, Const)
// Parameters:
// class UWorld*                  World                          (Parm, ZeroConstructor, IsPlainOldData)
// struct FTransform              tranx                          (ConstParm, Parm, OutParm, ReferenceParm, IsPlainOldData)
// class APawn*                   InstigatedBy                   (Parm, ZeroConstructor, IsPlainOldData)
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool UBuildingActorInterface::BPCheckPlacement(class UWorld* World, const struct FTransform& tranx, class APawn* InstigatedBy)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function BuildSystem.BuildingActorInterface.BPCheckPlacement");

	UBuildingActorInterface_BPCheckPlacement_Params params;
	params.World = World;
	params.tranx = tranx;
	params.InstigatedBy = InstigatedBy;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


}

