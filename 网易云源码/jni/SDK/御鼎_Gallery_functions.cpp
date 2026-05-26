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

// Function Gallery.GalleryBasePlayerState.SetEnterBuildState
// (Final, Native, Public, BlueprintCallable)
// Parameters:
// bool                           InEnterMoveState               (Parm, ZeroConstructor, IsPlainOldData)

void AGalleryBasePlayerState::SetEnterBuildState(bool InEnterMoveState)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Gallery.GalleryBasePlayerState.SetEnterBuildState");

	AGalleryBasePlayerState_SetEnterBuildState_Params params;
	params.InEnterMoveState = InEnterMoveState;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function Gallery.GalleryBasePlayerState.SetCurrentGalleryInstanceActor
// (Final, Native, Public)
// Parameters:
// class AGalleryInstanceActor*   InGalleryInstanceActor         (Parm, ZeroConstructor, IsPlainOldData)

void AGalleryBasePlayerState::SetCurrentGalleryInstanceActor(class AGalleryInstanceActor* InGalleryInstanceActor)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Gallery.GalleryBasePlayerState.SetCurrentGalleryInstanceActor");

	AGalleryBasePlayerState_SetCurrentGalleryInstanceActor_Params params;
	params.InGalleryInstanceActor = InGalleryInstanceActor;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function Gallery.GalleryBasePlayerState.SetCurrentGalleryID
// (Final, Native, Public, BlueprintCallable)
// Parameters:
// int64_t                        InGalleryID                    (Parm, ZeroConstructor, IsPlainOldData)

void AGalleryBasePlayerState::SetCurrentGalleryID(int64_t InGalleryID)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Gallery.GalleryBasePlayerState.SetCurrentGalleryID");

	AGalleryBasePlayerState_SetCurrentGalleryID_Params params;
	params.InGalleryID = InGalleryID;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function Gallery.GalleryBasePlayerState.OnRep_EnterBulidState
// (Final, Native, Public)

void AGalleryBasePlayerState::OnRep_EnterBulidState()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Gallery.GalleryBasePlayerState.OnRep_EnterBulidState");

	AGalleryBasePlayerState_OnRep_EnterBulidState_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function Gallery.GalleryBasePlayerState.OnGalleryOwnerEnter
// (Native, Event, Public, BlueprintCallable, BlueprintEvent)

void AGalleryBasePlayerState::OnGalleryOwnerEnter()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Gallery.GalleryBasePlayerState.OnGalleryOwnerEnter");

	AGalleryBasePlayerState_OnGalleryOwnerEnter_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function Gallery.GalleryBasePlayerState.OnEnterBuildStateChange
// (Native, Event, Public, BlueprintCallable, BlueprintEvent)

void AGalleryBasePlayerState::OnEnterBuildStateChange()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Gallery.GalleryBasePlayerState.OnEnterBuildStateChange");

	AGalleryBasePlayerState_OnEnterBuildStateChange_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function Gallery.GalleryBasePlayerState.GetEnterBuildState
// (Final, Native, Public, BlueprintCallable)
// Parameters:
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool AGalleryBasePlayerState::GetEnterBuildState()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Gallery.GalleryBasePlayerState.GetEnterBuildState");

	AGalleryBasePlayerState_GetEnterBuildState_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function Gallery.GalleryBasePlayerState.GetCurrentGalleryInstanceActor
// (Final, Native, Public, BlueprintCallable, BlueprintPure, Const)
// Parameters:
// class AGalleryInstanceActor*   ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

class AGalleryInstanceActor* AGalleryBasePlayerState::GetCurrentGalleryInstanceActor()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Gallery.GalleryBasePlayerState.GetCurrentGalleryInstanceActor");

	AGalleryBasePlayerState_GetCurrentGalleryInstanceActor_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function Gallery.GalleryBasePlayerState.GetCurrentGalleryID
// (Final, Native, Public, BlueprintCallable, BlueprintPure, Const)
// Parameters:
// int64_t                        ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

int64_t AGalleryBasePlayerState::GetCurrentGalleryID()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Gallery.GalleryBasePlayerState.GetCurrentGalleryID");

	AGalleryBasePlayerState_GetCurrentGalleryID_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function Gallery.GalleryBuildSystemComponent.UpdateConstructionActorRot
// (Native, Event, Public, BlueprintCallable, BlueprintEvent)

void UGalleryBuildSystemComponent::UpdateConstructionActorRot()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Gallery.GalleryBuildSystemComponent.UpdateConstructionActorRot");

	UGalleryBuildSystemComponent_UpdateConstructionActorRot_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function Gallery.GalleryBuildSystemComponent.UpdateConstructionActorLocInPreciseMode
// (Native, Event, Public, BlueprintCallable, BlueprintEvent)
// Parameters:
// EMoveDirType                   InMoveDirType                  (Parm, ZeroConstructor, IsPlainOldData)

void UGalleryBuildSystemComponent::UpdateConstructionActorLocInPreciseMode(EMoveDirType InMoveDirType)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Gallery.GalleryBuildSystemComponent.UpdateConstructionActorLocInPreciseMode");

	UGalleryBuildSystemComponent_UpdateConstructionActorLocInPreciseMode_Params params;
	params.InMoveDirType = InMoveDirType;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function Gallery.GalleryBuildSystemComponent.UpdateConstructionActorLoc
// (Native, Event, Public, BlueprintCallable, BlueprintEvent)

void UGalleryBuildSystemComponent::UpdateConstructionActorLoc()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Gallery.GalleryBuildSystemComponent.UpdateConstructionActorLoc");

	UGalleryBuildSystemComponent_UpdateConstructionActorLoc_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function Gallery.GalleryBuildSystemComponent.OnTickLua
// (Native, Event, Public, BlueprintCallable, BlueprintEvent)

void UGalleryBuildSystemComponent::OnTickLua()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Gallery.GalleryBuildSystemComponent.OnTickLua");

	UGalleryBuildSystemComponent_OnTickLua_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function Gallery.GalleryBuildSystemComponent.OnClearTargetActor
// (Native, Event, Public, BlueprintCallable, BlueprintEvent)

void UGalleryBuildSystemComponent::OnClearTargetActor()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Gallery.GalleryBuildSystemComponent.OnClearTargetActor");

	UGalleryBuildSystemComponent_OnClearTargetActor_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function Gallery.GalleryBuildSystemComponent.GetRealMoveDir
// (Native, Event, Public, BlueprintCallable, BlueprintEvent)
// Parameters:
// EMoveDirType                   InMoveDirType                  (Parm, ZeroConstructor, IsPlainOldData)
// EMoveDirType                   ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

EMoveDirType UGalleryBuildSystemComponent::GetRealMoveDir(EMoveDirType InMoveDirType)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Gallery.GalleryBuildSystemComponent.GetRealMoveDir");

	UGalleryBuildSystemComponent_GetRealMoveDir_Params params;
	params.InMoveDirType = InMoveDirType;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function Gallery.GalleryBuildSystemComponent.GetOverlapFailedReason
// (Event, Public, BlueprintCallable, BlueprintEvent)
// Parameters:
// class AActor*                  InActor                        (Parm, ZeroConstructor, IsPlainOldData)
// EInvalidLocType                ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

EInvalidLocType UGalleryBuildSystemComponent::GetOverlapFailedReason(class AActor* InActor)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Gallery.GalleryBuildSystemComponent.GetOverlapFailedReason");

	UGalleryBuildSystemComponent_GetOverlapFailedReason_Params params;
	params.InActor = InActor;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function Gallery.GalleryBuildSystemComponent.GetNewPlatformValidLoc
// (Native, Event, Public, HasDefaults, BlueprintCallable, BlueprintEvent)
// Parameters:
// struct FVector                 ReturnValue                    (Parm, OutParm, ReturnParm, IsPlainOldData)

struct FVector UGalleryBuildSystemComponent::GetNewPlatformValidLoc()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Gallery.GalleryBuildSystemComponent.GetNewPlatformValidLoc");

	UGalleryBuildSystemComponent_GetNewPlatformValidLoc_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function Gallery.GalleryBuildSystemComponent.GetConstructionActorNewLoc
// (Native, Event, Public, HasDefaults, BlueprintCallable, BlueprintEvent)
// Parameters:
// struct FVector                 ReturnValue                    (Parm, OutParm, ReturnParm, IsPlainOldData)

struct FVector UGalleryBuildSystemComponent::GetConstructionActorNewLoc()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Gallery.GalleryBuildSystemComponent.GetConstructionActorNewLoc");

	UGalleryBuildSystemComponent_GetConstructionActorNewLoc_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function Gallery.GalleryBuildSystemComponent.GetAllChildActors
// (Native, Event, Public, BlueprintCallable, BlueprintEvent)
// Parameters:
// class AActor*                  InActor                        (Parm, ZeroConstructor, IsPlainOldData)
// TArray<class AActor*>          ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm)

TArray<class AActor*> UGalleryBuildSystemComponent::GetAllChildActors(class AActor* InActor)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Gallery.GalleryBuildSystemComponent.GetAllChildActors");

	UGalleryBuildSystemComponent_GetAllChildActors_Params params;
	params.InActor = InActor;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function Gallery.GalleryBuildSystemComponent.FindTargetActor
// (Native, Event, Public, BlueprintCallable, BlueprintEvent)
// Parameters:
// class AActor*                  ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

class AActor* UGalleryBuildSystemComponent::FindTargetActor()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Gallery.GalleryBuildSystemComponent.FindTargetActor");

	UGalleryBuildSystemComponent_FindTargetActor_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function Gallery.GalleryBuildSystemComponent.CheckSweepIsValidInner
// (Native, Event, Public, HasOutParms, HasDefaults, BlueprintCallable, BlueprintEvent)
// Parameters:
// TArray<class AActor*>          IgnoreActors                   (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm)
// struct FTransform              Trans                          (Parm, IsPlainOldData)
// struct FVector                 Extent                         (Parm, IsPlainOldData)
// struct FVector                 Dir                            (Parm, IsPlainOldData)
// bool                           IsNormalPlatform               (Parm, ZeroConstructor, IsPlainOldData)
// bool                           IsIgnoreDisDiffCheck           (Parm, ZeroConstructor, IsPlainOldData)
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool UGalleryBuildSystemComponent::CheckSweepIsValidInner(TArray<class AActor*> IgnoreActors, const struct FTransform& Trans, const struct FVector& Extent, const struct FVector& Dir, bool IsNormalPlatform, bool IsIgnoreDisDiffCheck)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Gallery.GalleryBuildSystemComponent.CheckSweepIsValidInner");

	UGalleryBuildSystemComponent_CheckSweepIsValidInner_Params params;
	params.IgnoreActors = IgnoreActors;
	params.Trans = Trans;
	params.Extent = Extent;
	params.Dir = Dir;
	params.IsNormalPlatform = IsNormalPlatform;
	params.IsIgnoreDisDiffCheck = IsIgnoreDisDiffCheck;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function Gallery.GalleryBuildSystemComponent.CheckSweepIsValidClient
// (Native, Event, Public, HasDefaults, BlueprintCallable, BlueprintEvent)
// Parameters:
// struct FVector                 InDir                          (Parm, IsPlainOldData)
// bool                           IsNormalPlatform               (Parm, ZeroConstructor, IsPlainOldData)
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool UGalleryBuildSystemComponent::CheckSweepIsValidClient(const struct FVector& InDir, bool IsNormalPlatform)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Gallery.GalleryBuildSystemComponent.CheckSweepIsValidClient");

	UGalleryBuildSystemComponent_CheckSweepIsValidClient_Params params;
	params.InDir = InDir;
	params.IsNormalPlatform = IsNormalPlatform;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function Gallery.GalleryBuildSystemComponent.CheckSweepIsValid
// (Native, Event, Public, HasDefaults, BlueprintCallable, BlueprintEvent)
// Parameters:
// class AActor*                  InActor                        (Parm, ZeroConstructor, IsPlainOldData)
// struct FVector                 Loc                            (Parm, IsPlainOldData)
// struct FRotator                Rot                            (Parm, IsPlainOldData)
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool UGalleryBuildSystemComponent::CheckSweepIsValid(class AActor* InActor, const struct FVector& Loc, const struct FRotator& Rot)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Gallery.GalleryBuildSystemComponent.CheckSweepIsValid");

	UGalleryBuildSystemComponent_CheckSweepIsValid_Params params;
	params.InActor = InActor;
	params.Loc = Loc;
	params.Rot = Rot;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function Gallery.GalleryBuildSystemComponent.CheckOverlapIsValidClient
// (Native, Event, Public, BlueprintCallable, BlueprintEvent)
// Parameters:
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool UGalleryBuildSystemComponent::CheckOverlapIsValidClient()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Gallery.GalleryBuildSystemComponent.CheckOverlapIsValidClient");

	UGalleryBuildSystemComponent_CheckOverlapIsValidClient_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function Gallery.GalleryBuildSystemComponent.CheckOverlapIsValid
// (Native, Event, Public, HasDefaults, BlueprintCallable, BlueprintEvent)
// Parameters:
// class AActor*                  InActor                        (Parm, ZeroConstructor, IsPlainOldData)
// struct FVector                 Loc                            (Parm, IsPlainOldData)
// struct FRotator                Rot                            (Parm, IsPlainOldData)
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool UGalleryBuildSystemComponent::CheckOverlapIsValid(class AActor* InActor, const struct FVector& Loc, const struct FRotator& Rot)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Gallery.GalleryBuildSystemComponent.CheckOverlapIsValid");

	UGalleryBuildSystemComponent_CheckOverlapIsValid_Params params;
	params.InActor = InActor;
	params.Loc = Loc;
	params.Rot = Rot;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function Gallery.GalleryBuildSystemComponent.CheckLocRange
// (Native, Event, Public, HasDefaults, BlueprintCallable, BlueprintEvent)
// Parameters:
// struct FVector                 InLoc                          (Parm, IsPlainOldData)
// struct FRotator                InRot                          (Parm, IsPlainOldData)
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool UGalleryBuildSystemComponent::CheckLocRange(const struct FVector& InLoc, const struct FRotator& InRot)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Gallery.GalleryBuildSystemComponent.CheckLocRange");

	UGalleryBuildSystemComponent_CheckLocRange_Params params;
	params.InLoc = InLoc;
	params.InRot = InRot;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function Gallery.GalleryBuildSystemComponent.CheckLocIsValidClient
// (Native, Event, Public, BlueprintCallable, BlueprintEvent)
// Parameters:
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool UGalleryBuildSystemComponent::CheckLocIsValidClient()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Gallery.GalleryBuildSystemComponent.CheckLocIsValidClient");

	UGalleryBuildSystemComponent_CheckLocIsValidClient_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function Gallery.GalleryBuildSystemComponent.CheckLocIsValid
// (Native, Event, Public, HasDefaults, BlueprintCallable, BlueprintEvent)
// Parameters:
// class AActor*                  InActor                        (Parm, ZeroConstructor, IsPlainOldData)
// struct FVector                 Loc                            (Parm, IsPlainOldData)
// struct FRotator                Rot                            (Parm, IsPlainOldData)
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool UGalleryBuildSystemComponent::CheckLocIsValid(class AActor* InActor, const struct FVector& Loc, const struct FRotator& Rot)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Gallery.GalleryBuildSystemComponent.CheckLocIsValid");

	UGalleryBuildSystemComponent_CheckLocIsValid_Params params;
	params.InActor = InActor;
	params.Loc = Loc;
	params.Rot = Rot;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function Gallery.GalleryDataMgr.SetVolumetricLightOffset
// (Native, Event, Public, BlueprintCallable, BlueprintEvent)
// Parameters:
// bool                           bReset                         (Parm, ZeroConstructor, IsPlainOldData)

void AGalleryDataMgr::SetVolumetricLightOffset(bool bReset)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Gallery.GalleryDataMgr.SetVolumetricLightOffset");

	AGalleryDataMgr_SetVolumetricLightOffset_Params params;
	params.bReset = bReset;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function Gallery.GalleryDataMgr.SetInstanceID
// (Final, Native, Public)
// Parameters:
// uint64_t                       InInstanceID                   (Parm, ZeroConstructor, IsPlainOldData)

void AGalleryDataMgr::SetInstanceID(uint64_t InInstanceID)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Gallery.GalleryDataMgr.SetInstanceID");

	AGalleryDataMgr_SetInstanceID_Params params;
	params.InInstanceID = InInstanceID;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function Gallery.GalleryDataMgr.SetGalleryID
// (Final, Native, Public)
// Parameters:
// int64_t                        InGalleryID                    (Parm, ZeroConstructor, IsPlainOldData)

void AGalleryDataMgr::SetGalleryID(int64_t InGalleryID)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Gallery.GalleryDataMgr.SetGalleryID");

	AGalleryDataMgr_SetGalleryID_Params params;
	params.InGalleryID = InGalleryID;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function Gallery.GalleryDataMgr.SetAllTranslucentForce
// (Native, Event, Public, BlueprintCallable, BlueprintEvent)
// Parameters:
// bool                           bReset                         (Parm, ZeroConstructor, IsPlainOldData)

void AGalleryDataMgr::SetAllTranslucentForce(bool bReset)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Gallery.GalleryDataMgr.SetAllTranslucentForce");

	AGalleryDataMgr_SetAllTranslucentForce_Params params;
	params.bReset = bReset;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function Gallery.GalleryDataMgr.LoadLevelInstance
// (Final, Native, Public, HasOutParms, BlueprintCallable)
// Parameters:
// TArray<struct FString>         LevelInstancePackageNames      (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm)

void AGalleryDataMgr::LoadLevelInstance(TArray<struct FString> LevelInstancePackageNames)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Gallery.GalleryDataMgr.LoadLevelInstance");

	AGalleryDataMgr_LoadLevelInstance_Params params;
	params.LevelInstancePackageNames = LevelInstancePackageNames;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function Gallery.GalleryDataMgr.GetRelativeRotation
// (Final, Native, Public, HasDefaults, BlueprintCallable)
// Parameters:
// struct FRotator                AbsoluteRot                    (Parm, IsPlainOldData)
// struct FRotator                ReturnValue                    (Parm, OutParm, ReturnParm, IsPlainOldData)

struct FRotator AGalleryDataMgr::GetRelativeRotation(const struct FRotator& AbsoluteRot)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Gallery.GalleryDataMgr.GetRelativeRotation");

	AGalleryDataMgr_GetRelativeRotation_Params params;
	params.AbsoluteRot = AbsoluteRot;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function Gallery.GalleryDataMgr.GetRelativeLocation
// (Final, Native, Public, HasDefaults, BlueprintCallable)
// Parameters:
// struct FVector                 AbsoluteLoc                    (Parm, IsPlainOldData)
// struct FVector                 ReturnValue                    (Parm, OutParm, ReturnParm, IsPlainOldData)

struct FVector AGalleryDataMgr::GetRelativeLocation(const struct FVector& AbsoluteLoc)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Gallery.GalleryDataMgr.GetRelativeLocation");

	AGalleryDataMgr_GetRelativeLocation_Params params;
	params.AbsoluteLoc = AbsoluteLoc;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function Gallery.GalleryDataMgr.GetLuaModule
// (Native, Event, Public, BlueprintEvent, Const)
// Parameters:
// struct FString                 ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm)

struct FString AGalleryDataMgr::GetLuaModule()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Gallery.GalleryDataMgr.GetLuaModule");

	AGalleryDataMgr_GetLuaModule_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function Gallery.GalleryDataMgr.GetInstanceID
// (Final, Native, Public)
// Parameters:
// uint64_t                       ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

uint64_t AGalleryDataMgr::GetInstanceID()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Gallery.GalleryDataMgr.GetInstanceID");

	AGalleryDataMgr_GetInstanceID_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function Gallery.GalleryDataMgr.GetGalleryID
// (Final, Native, Public)
// Parameters:
// int64_t                        ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

int64_t AGalleryDataMgr::GetGalleryID()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Gallery.GalleryDataMgr.GetGalleryID");

	AGalleryDataMgr_GetGalleryID_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function Gallery.GalleryDataMgr.GetAbsoluteRotation
// (Final, Native, Public, HasDefaults, BlueprintCallable)
// Parameters:
// struct FRotator                RelativeRot                    (Parm, IsPlainOldData)
// struct FRotator                ReturnValue                    (Parm, OutParm, ReturnParm, IsPlainOldData)

struct FRotator AGalleryDataMgr::GetAbsoluteRotation(const struct FRotator& RelativeRot)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Gallery.GalleryDataMgr.GetAbsoluteRotation");

	AGalleryDataMgr_GetAbsoluteRotation_Params params;
	params.RelativeRot = RelativeRot;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function Gallery.GalleryDataMgr.GetAbsoluteLocation
// (Final, Native, Public, HasDefaults, BlueprintCallable)
// Parameters:
// struct FVector                 RelativeLoc                    (Parm, IsPlainOldData)
// struct FVector                 ReturnValue                    (Parm, OutParm, ReturnParm, IsPlainOldData)

struct FVector AGalleryDataMgr::GetAbsoluteLocation(const struct FVector& RelativeLoc)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Gallery.GalleryDataMgr.GetAbsoluteLocation");

	AGalleryDataMgr_GetAbsoluteLocation_Params params;
	params.RelativeLoc = RelativeLoc;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function Gallery.GalleryDataMgr.DestructLevelInstances
// (Final, Native, Public, BlueprintCallable)

void AGalleryDataMgr::DestructLevelInstances()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Gallery.GalleryDataMgr.DestructLevelInstances");

	AGalleryDataMgr_DestructLevelInstances_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function Gallery.GalleryDataMgr.ClearData
// (Native, Event, Public, BlueprintCallable, BlueprintEvent)

void AGalleryDataMgr::ClearData()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Gallery.GalleryDataMgr.ClearData");

	AGalleryDataMgr_ClearData_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function Gallery.GalleryDelegatesMgr.ReleaseInstance
// (Final, Native, Static, Public, BlueprintCallable)

void UGalleryDelegatesMgr::ReleaseInstance()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Gallery.GalleryDelegatesMgr.ReleaseInstance");

	UGalleryDelegatesMgr_ReleaseInstance_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function Gallery.GalleryDelegatesMgr.GetInstance
// (Final, Native, Static, Public, BlueprintCallable)
// Parameters:
// class UGalleryDelegatesMgr*    ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

class UGalleryDelegatesMgr* UGalleryDelegatesMgr::GetInstance()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Gallery.GalleryDelegatesMgr.GetInstance");

	UGalleryDelegatesMgr_GetInstance_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function Gallery.GalleryDisplayPlatformBase.SweepSingleByChannel
// (Native, Event, Public, HasOutParms, HasDefaults, BlueprintCallable, BlueprintEvent)
// Parameters:
// struct FHitResult              OutHit                         (Parm, OutParm, IsPlainOldData)
// struct FVector                 Start                          (ConstParm, Parm, OutParm, ReferenceParm, IsPlainOldData)
// struct FVector                 End                            (ConstParm, Parm, OutParm, ReferenceParm, IsPlainOldData)
// struct FQuat                   Rot                            (ConstParm, Parm, OutParm, ReferenceParm, IsPlainOldData)
// TEnumAsByte<ECollisionChannel> CollisionChannel               (Parm, ZeroConstructor, IsPlainOldData)
// struct FVector                 InHalfSizeBox                  (ConstParm, Parm, OutParm, ReferenceParm, IsPlainOldData)
// TArray<class AActor*>          IgnoredActors                  (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm)
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool AGalleryDisplayPlatformBase::SweepSingleByChannel(const struct FQuat& Rot, const struct FVector& Start, const struct FVector& End, TArray<class AActor*> IgnoredActors, TEnumAsByte<ECollisionChannel> CollisionChannel, const struct FVector& InHalfSizeBox, struct FHitResult* OutHit)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Gallery.GalleryDisplayPlatformBase.SweepSingleByChannel");

	AGalleryDisplayPlatformBase_SweepSingleByChannel_Params params;
	params.Start = Start;
	params.End = End;
	params.Rot = Rot;
	params.CollisionChannel = CollisionChannel;
	params.InHalfSizeBox = InHalfSizeBox;
	params.IgnoredActors = IgnoredActors;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	if (OutHit != nullptr)
		*OutHit = params.OutHit;

	return params.ReturnValue;
}


// Function Gallery.GalleryDisplayPlatformBase.RefreshBoneTransforms
// (Final, Native, Public, BlueprintCallable)
// Parameters:
// class USkeletalMeshComponent*  SkeletalMeshComponent          (Parm, ZeroConstructor, InstancedReference, IsPlainOldData)

void AGalleryDisplayPlatformBase::RefreshBoneTransforms(class USkeletalMeshComponent* SkeletalMeshComponent)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Gallery.GalleryDisplayPlatformBase.RefreshBoneTransforms");

	AGalleryDisplayPlatformBase_RefreshBoneTransforms_Params params;
	params.SkeletalMeshComponent = SkeletalMeshComponent;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function Gallery.GalleryDisplayPlatformBase.IsServer
// (Final, Native, Public, BlueprintCallable)
// Parameters:
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool AGalleryDisplayPlatformBase::IsServer()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Gallery.GalleryDisplayPlatformBase.IsServer");

	AGalleryDisplayPlatformBase_IsServer_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function Gallery.GalleryDisplayPlatformBase.GetRealPlayerController
// (Final, Native, Public, BlueprintCallable)
// Parameters:
// class ASTExtraPlayerController* ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

class ASTExtraPlayerController* AGalleryDisplayPlatformBase::GetRealPlayerController()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Gallery.GalleryDisplayPlatformBase.GetRealPlayerController");

	AGalleryDisplayPlatformBase_GetRealPlayerController_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function Gallery.GalleryDisplayPlatformBase.GetPlatformDebugInfo
// (Native, Event, Public, BlueprintCallable, BlueprintEvent)
// Parameters:
// int                            InPlatformID                   (Parm, ZeroConstructor, IsPlainOldData)
// struct FString                 ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm)

struct FString AGalleryDisplayPlatformBase::GetPlatformDebugInfo(int InPlatformID)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Gallery.GalleryDisplayPlatformBase.GetPlatformDebugInfo");

	AGalleryDisplayPlatformBase_GetPlatformDebugInfo_Params params;
	params.InPlatformID = InPlatformID;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function Gallery.GalleryDisplayPlatformBase.GetItemListArray
// (Native, Event, Public, BlueprintCallable, BlueprintEvent)
// Parameters:
// struct FString                 ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm)

struct FString AGalleryDisplayPlatformBase::GetItemListArray()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Gallery.GalleryDisplayPlatformBase.GetItemListArray");

	AGalleryDisplayPlatformBase_GetItemListArray_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function Gallery.GalleryDisplayPlatformBase.ConvertMeshesToStaticMesh
// (Final, Native, Public, HasOutParms, HasDefaults, BlueprintCallable)
// Parameters:
// TArray<class UMeshComponent*>  InMeshComponents               (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm)
// struct FTransform              InRootTransform                (ConstParm, Parm, OutParm, ReferenceParm, IsPlainOldData)
// struct FString                 InPackageName                  (Parm, ZeroConstructor)
// class UStaticMesh*             ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

class UStaticMesh* AGalleryDisplayPlatformBase::ConvertMeshesToStaticMesh(TArray<class UMeshComponent*> InMeshComponents, const struct FTransform& InRootTransform, const struct FString& InPackageName)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Gallery.GalleryDisplayPlatformBase.ConvertMeshesToStaticMesh");

	AGalleryDisplayPlatformBase_ConvertMeshesToStaticMesh_Params params;
	params.InMeshComponents = InMeshComponents;
	params.InRootTransform = InRootTransform;
	params.InPackageName = InPackageName;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function Gallery.GalleryDisplayPlatformBase.CalcAABB
// (Final, Native, Public, HasOutParms, HasDefaults, BlueprintCallable, BlueprintPure, Const)
// Parameters:
// class USkeletalMesh*           SkeletalMesh                   (Parm, ZeroConstructor, IsPlainOldData)
// class USkinnedMeshComponent*   MeshComponent                  (ConstParm, Parm, ZeroConstructor, InstancedReference, IsPlainOldData)
// struct FTransform              LocalToWorld                   (ConstParm, Parm, OutParm, ReferenceParm, IsPlainOldData)
// struct FBoxSphereBounds        ReturnValue                    (Parm, OutParm, ReturnParm, IsPlainOldData)

struct FBoxSphereBounds AGalleryDisplayPlatformBase::CalcAABB(class USkeletalMesh* SkeletalMesh, class USkinnedMeshComponent* MeshComponent, const struct FTransform& LocalToWorld)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Gallery.GalleryDisplayPlatformBase.CalcAABB");

	AGalleryDisplayPlatformBase_CalcAABB_Params params;
	params.SkeletalMesh = SkeletalMesh;
	params.MeshComponent = MeshComponent;
	params.LocalToWorld = LocalToWorld;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function Gallery.GalleryFunctionLibrary.GetPlayerUIDs
// (Final, Native, Static, Public)
// Parameters:
// class UObject*                 WorldContextObject             (Parm, ZeroConstructor, IsPlainOldData)
// int64_t                        InGalleryID                    (Parm, ZeroConstructor, IsPlainOldData)
// TArray<uint64_t>               ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm)

TArray<uint64_t> UGalleryFunctionLibrary::GetPlayerUIDs(class UObject* WorldContextObject, int64_t InGalleryID)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Gallery.GalleryFunctionLibrary.GetPlayerUIDs");

	UGalleryFunctionLibrary_GetPlayerUIDs_Params params;
	params.WorldContextObject = WorldContextObject;
	params.InGalleryID = InGalleryID;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function Gallery.GalleryFunctionLibrary.GetGalleryDataMgr
// (Final, Native, Static, Public, BlueprintCallable)
// Parameters:
// class UObject*                 WorldContext                   (Parm, ZeroConstructor, IsPlainOldData)
// int64_t                        InGalleryID                    (Parm, ZeroConstructor, IsPlainOldData)
// class AGalleryDataMgr*         ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

class AGalleryDataMgr* UGalleryFunctionLibrary::GetGalleryDataMgr(class UObject* WorldContext, int64_t InGalleryID)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Gallery.GalleryFunctionLibrary.GetGalleryDataMgr");

	UGalleryFunctionLibrary_GetGalleryDataMgr_Params params;
	params.WorldContext = WorldContext;
	params.InGalleryID = InGalleryID;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function Gallery.GalleryFunctionLibrary.FindGalleryInstanceActor
// (Final, Native, Static, Public, BlueprintCallable)
// Parameters:
// class UObject*                 WorldContext                   (Parm, ZeroConstructor, IsPlainOldData)
// int64_t                        InGalleryID                    (Parm, ZeroConstructor, IsPlainOldData)
// class AGalleryInstanceActor*   ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

class AGalleryInstanceActor* UGalleryFunctionLibrary::FindGalleryInstanceActor(class UObject* WorldContext, int64_t InGalleryID)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Gallery.GalleryFunctionLibrary.FindGalleryInstanceActor");

	UGalleryFunctionLibrary_FindGalleryInstanceActor_Params params;
	params.WorldContext = WorldContext;
	params.InGalleryID = InGalleryID;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function Gallery.GalleryInstanceActor.OnRep_PlayerUIDs
// (Final, Native, Public)

void AGalleryInstanceActor::OnRep_PlayerUIDs()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Gallery.GalleryInstanceActor.OnRep_PlayerUIDs");

	AGalleryInstanceActor_OnRep_PlayerUIDs_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function Gallery.GalleryInstanceActor.GetPlayerUIDs
// (Final, Native, Public, Const)
// Parameters:
// TArray<uint64_t>               ReturnValue                    (ConstParm, Parm, OutParm, ZeroConstructor, ReturnParm, ReferenceParm)

TArray<uint64_t> AGalleryInstanceActor::GetPlayerUIDs()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Gallery.GalleryInstanceActor.GetPlayerUIDs");

	AGalleryInstanceActor_GetPlayerUIDs_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function Gallery.GalleryInstanceActor.GetGalleryID
// (Final, Native, Public)
// Parameters:
// int64_t                        ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

int64_t AGalleryInstanceActor::GetGalleryID()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Gallery.GalleryInstanceActor.GetGalleryID");

	AGalleryInstanceActor_GetGalleryID_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function Gallery.GalleryInstanceActor.FindPlayerStart_Implementation
// (Native, Public)
// Parameters:
// class AController*             Controller                     (Parm, ZeroConstructor, IsPlainOldData)
// class APlayerStart*            ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

class APlayerStart* AGalleryInstanceActor::FindPlayerStart_Implementation(class AController* Controller)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Gallery.GalleryInstanceActor.FindPlayerStart_Implementation");

	AGalleryInstanceActor_FindPlayerStart_Implementation_Params params;
	params.Controller = Controller;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function Gallery.GalleryInstanceActor.FindPlayerStart
// (Final, Native, Public)
// Parameters:
// class AController*             Controller                     (Parm, ZeroConstructor, IsPlainOldData)
// class APlayerStart*            ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

class APlayerStart* AGalleryInstanceActor::FindPlayerStart(class AController* Controller)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Gallery.GalleryInstanceActor.FindPlayerStart");

	AGalleryInstanceActor_FindPlayerStart_Params params;
	params.Controller = Controller;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function Gallery.GalleryInstanceActor.CollectPlayerStarts
// (Final, Native, Public)

void AGalleryInstanceActor::CollectPlayerStarts()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Gallery.GalleryInstanceActor.CollectPlayerStarts");

	AGalleryInstanceActor_CollectPlayerStarts_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function Gallery.GalleryInstanceManager.SpawnInstanceActorFromConfig
// (Native, Public)
// Parameters:
// class UGalleryInstanceConfig*  ConfigData                     (Parm, ZeroConstructor, InstancedReference, IsPlainOldData)
// class AGalleryInstanceActor*   ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

class AGalleryInstanceActor* UGalleryInstanceManager::SpawnInstanceActorFromConfig(class UGalleryInstanceConfig* ConfigData)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Gallery.GalleryInstanceManager.SpawnInstanceActorFromConfig");

	UGalleryInstanceManager_SpawnInstanceActorFromConfig_Params params;
	params.ConfigData = ConfigData;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function Gallery.GalleryInstanceManager.PostLogin
// (Native, Public)
// Parameters:
// class APlayerController*       Controller                     (Parm, ZeroConstructor, IsPlainOldData)

void UGalleryInstanceManager::PostLogin(class APlayerController* Controller)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Gallery.GalleryInstanceManager.PostLogin");

	UGalleryInstanceManager_PostLogin_Params params;
	params.Controller = Controller;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function Gallery.GalleryInstanceManager.OnInstanceRemoved
// (Native, Public)
// Parameters:
// uint64_t                       InstanceID                     (Parm, ZeroConstructor, IsPlainOldData)

void UGalleryInstanceManager::OnInstanceRemoved(uint64_t InstanceID)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Gallery.GalleryInstanceManager.OnInstanceRemoved");

	UGalleryInstanceManager_OnInstanceRemoved_Params params;
	params.InstanceID = InstanceID;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function Gallery.GalleryInstanceManager.OnInstanceDataReceived
// (Native, Public)
// Parameters:
// uint64_t                       InstanceID                     (Parm, ZeroConstructor, IsPlainOldData)
// class UInstanceBaseConfig*     ConfigData                     (Parm, ZeroConstructor, InstancedReference, IsPlainOldData)

void UGalleryInstanceManager::OnInstanceDataReceived(uint64_t InstanceID, class UInstanceBaseConfig* ConfigData)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Gallery.GalleryInstanceManager.OnInstanceDataReceived");

	UGalleryInstanceManager_OnInstanceDataReceived_Params params;
	params.InstanceID = InstanceID;
	params.ConfigData = ConfigData;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function Gallery.GalleryInstanceManager.OnInstanceAdded
// (Native, Public)
// Parameters:
// uint64_t                       InstanceID                     (Parm, ZeroConstructor, IsPlainOldData)

void UGalleryInstanceManager::OnInstanceAdded(uint64_t InstanceID)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Gallery.GalleryInstanceManager.OnInstanceAdded");

	UGalleryInstanceManager_OnInstanceAdded_Params params;
	params.InstanceID = InstanceID;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function Gallery.GalleryPlatformBase.NeedToCheckDistance
// (Native, Event, Public, BlueprintCallable, BlueprintEvent)
// Parameters:
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool AGalleryPlatformBase::NeedToCheckDistance()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Gallery.GalleryPlatformBase.NeedToCheckDistance");

	AGalleryPlatformBase_NeedToCheckDistance_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function Gallery.GalleryPlatformBase.LightThePlatform
// (Native, Event, Public, BlueprintCallable, BlueprintEvent)
// Parameters:
// bool                           bLight                         (Parm, ZeroConstructor, IsPlainOldData)

void AGalleryPlatformBase::LightThePlatform(bool bLight)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Gallery.GalleryPlatformBase.LightThePlatform");

	AGalleryPlatformBase_LightThePlatform_Params params;
	params.bLight = bLight;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function Gallery.GalleryPlatformBase.IsServer
// (Final, Native, Public, BlueprintCallable)
// Parameters:
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool AGalleryPlatformBase::IsServer()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Gallery.GalleryPlatformBase.IsServer");

	AGalleryPlatformBase_IsServer_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function Gallery.GalleryPlatformBase.InitBP
// (Native, Event, Public, BlueprintCallable, BlueprintEvent)

void AGalleryPlatformBase::InitBP()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Gallery.GalleryPlatformBase.InitBP");

	AGalleryPlatformBase_InitBP_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function Gallery.GalleryPlatformBase.Init
// (Final, Native, Public)
// Parameters:
// int64_t                        InGalleryID                    (Parm, ZeroConstructor, IsPlainOldData)
// int64_t                        InPlatformID                   (Parm, ZeroConstructor, IsPlainOldData)

void AGalleryPlatformBase::Init(int64_t InGalleryID, int64_t InPlatformID)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Gallery.GalleryPlatformBase.Init");

	AGalleryPlatformBase_Init_Params params;
	params.InGalleryID = InGalleryID;
	params.InPlatformID = InPlatformID;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function Gallery.GalleryPlatformBase.GetRealPlayerController
// (Final, Native, Public, BlueprintCallable)
// Parameters:
// class ASTExtraPlayerController* ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

class ASTExtraPlayerController* AGalleryPlatformBase::GetRealPlayerController()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Gallery.GalleryPlatformBase.GetRealPlayerController");

	AGalleryPlatformBase_GetRealPlayerController_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function Gallery.GalleryPlatformBase.GetGalleryID
// (Final, Native, Public, BlueprintCallable)
// Parameters:
// int64_t                        ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

int64_t AGalleryPlatformBase::GetGalleryID()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Gallery.GalleryPlatformBase.GetGalleryID");

	AGalleryPlatformBase_GetGalleryID_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function Gallery.GalleryPlatformBase.FindTargetSubPlatformID
// (Native, Event, Public, BlueprintCallable, BlueprintEvent)
// Parameters:
// class ASTExtraPlayerController* PC                             (Parm, ZeroConstructor, IsPlainOldData)
// int                            ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

int AGalleryPlatformBase::FindTargetSubPlatformID(class ASTExtraPlayerController* PC)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Gallery.GalleryPlatformBase.FindTargetSubPlatformID");

	AGalleryPlatformBase_FindTargetSubPlatformID_Params params;
	params.PC = PC;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function Gallery.GalleryPlatformBase.EnableOutline
// (Native, Event, Public, BlueprintCallable, BlueprintEvent)
// Parameters:
// bool                           bEnable                        (Parm, ZeroConstructor, IsPlainOldData)
// int                            ChosedSubPlatformID            (Parm, ZeroConstructor, IsPlainOldData)

void AGalleryPlatformBase::EnableOutline(bool bEnable, int ChosedSubPlatformID)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Gallery.GalleryPlatformBase.EnableOutline");

	AGalleryPlatformBase_EnableOutline_Params params;
	params.bEnable = bEnable;
	params.ChosedSubPlatformID = ChosedSubPlatformID;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function Gallery.GalleryPlatformBase.CheckCurrentState
// (Native, Event, Public, BlueprintCallable, BlueprintEvent)
// Parameters:
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool AGalleryPlatformBase::CheckCurrentState()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Gallery.GalleryPlatformBase.CheckCurrentState");

	AGalleryPlatformBase_CheckCurrentState_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function Gallery.GalleryShowManagerComponent.CheckPlatforms
// (Native, Event, Public, BlueprintCallable, BlueprintEvent)

void UGalleryShowManagerComponent::CheckPlatforms()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Gallery.GalleryShowManagerComponent.CheckPlatforms");

	UGalleryShowManagerComponent_CheckPlatforms_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function Gallery.GalleryShowManagerComponent.CheckDistanceIsValid
// (Native, Event, Public, BlueprintCallable, BlueprintEvent)
// Parameters:
// class AActor*                  InActor                        (Parm, ZeroConstructor, IsPlainOldData)
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool UGalleryShowManagerComponent::CheckDistanceIsValid(class AActor* InActor)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Gallery.GalleryShowManagerComponent.CheckDistanceIsValid");

	UGalleryShowManagerComponent_CheckDistanceIsValid_Params params;
	params.InActor = InActor;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


}

