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

// Function GenericInteractiveSystem.GISObjectBase.IsDedicatedServer
// (Final, Native, Public, BlueprintCallable, BlueprintPure)
// Parameters:
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool UGISObjectBase::IsDedicatedServer()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function GenericInteractiveSystem.GISObjectBase.IsDedicatedServer");

	UGISObjectBase_IsDedicatedServer_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function GenericInteractiveSystem.GISObjectBase.GetGISOwnerComponent
// (Final, Native, Public, BlueprintCallable, BlueprintPure, Const)
// Parameters:
// class UObject*                 ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

class UObject* UGISObjectBase::GetGISOwnerComponent()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function GenericInteractiveSystem.GISObjectBase.GetGISOwnerComponent");

	UGISObjectBase_GetGISOwnerComponent_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function GenericInteractiveSystem.GISObjectBase.GetGISOwnerActor
// (Final, Native, Public, BlueprintCallable, BlueprintPure, Const)
// Parameters:
// class AActor*                  ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

class AActor* UGISObjectBase::GetGISOwnerActor()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function GenericInteractiveSystem.GISObjectBase.GetGISOwnerActor");

	UGISObjectBase_GetGISOwnerActor_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function GenericInteractiveSystem.GISObjectBase.GetGISInteractingActor
// (Final, Native, Public, BlueprintCallable, BlueprintPure, Const)
// Parameters:
// class AActor*                  ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

class AActor* UGISObjectBase::GetGISInteractingActor()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function GenericInteractiveSystem.GISObjectBase.GetGISInteractingActor");

	UGISObjectBase_GetGISInteractingActor_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function GenericInteractiveSystem.GISObjectBase.GetComponentBase
// (Native, Public, BlueprintCallable, BlueprintPure, Const)
// Parameters:
// class UActorComponent*         ReturnValue                    (ExportObject, Parm, OutParm, ZeroConstructor, ReturnParm, InstancedReference, IsPlainOldData)

class UActorComponent* UGISObjectBase::GetComponentBase()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function GenericInteractiveSystem.GISObjectBase.GetComponentBase");

	UGISObjectBase_GetComponentBase_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function GenericInteractiveSystem.GISObjectBase.GetBlackBoard
// (Final, Native, Public, BlueprintCallable)
// Parameters:
// class UUAEBlackboard*          ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

class UUAEBlackboard* UGISObjectBase::GetBlackBoard()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function GenericInteractiveSystem.GISObjectBase.GetBlackBoard");

	UGISObjectBase_GetBlackBoard_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function GenericInteractiveSystem.GISObjectCondition.Pass
// (Native, Public)
// Parameters:
// TArray<struct FUAEBlackboardParameter> Params                         (Parm, ZeroConstructor)
// class UActorComponent*         InComponentBase                (Parm, ZeroConstructor, InstancedReference, IsPlainOldData)
// class AActor*                  InInteractingActor             (Parm, ZeroConstructor, IsPlainOldData)
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool UGISObjectCondition::Pass(TArray<struct FUAEBlackboardParameter> Params, class UActorComponent* InComponentBase, class AActor* InInteractingActor)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function GenericInteractiveSystem.GISObjectCondition.Pass");

	UGISObjectCondition_Pass_Params params;
	params.Params = Params;
	params.InComponentBase = InComponentBase;
	params.InInteractingActor = InInteractingActor;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function GenericInteractiveSystem.GISObjectCondition.CheckCondition
// (Native, Event, Public, BlueprintEvent)
// Parameters:
// class AActor*                  CurrentInteractingActor        (Parm, ZeroConstructor, IsPlainOldData)
// class AActor*                  OwnerActor                     (Parm, ZeroConstructor, IsPlainOldData)
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool UGISObjectCondition::CheckCondition(class AActor* CurrentInteractingActor, class AActor* OwnerActor)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function GenericInteractiveSystem.GISObjectCondition.CheckCondition");

	UGISObjectCondition_CheckCondition_Params params;
	params.CurrentInteractingActor = CurrentInteractingActor;
	params.OwnerActor = OwnerActor;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function GenericInteractiveSystem.GISActorComponentBase.SuspendForController
// (Final, BlueprintAuthorityOnly, Native, Public, BlueprintCallable)
// Parameters:
// class APlayerController*       PlayerController               (Parm, ZeroConstructor, IsPlainOldData)
// bool                           bIsResume                      (Parm, ZeroConstructor, IsPlainOldData)

void UGISActorComponentBase::SuspendForController(class APlayerController* PlayerController, bool bIsResume)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function GenericInteractiveSystem.GISActorComponentBase.SuspendForController");

	UGISActorComponentBase_SuspendForController_Params params;
	params.PlayerController = PlayerController;
	params.bIsResume = bIsResume;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function GenericInteractiveSystem.GISActorComponentBase.Suspend
// (Final, BlueprintAuthorityOnly, Native, Public, BlueprintCallable)
// Parameters:
// bool                           bIsResume                      (Parm, ZeroConstructor, IsPlainOldData)

void UGISActorComponentBase::Suspend(bool bIsResume)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function GenericInteractiveSystem.GISActorComponentBase.Suspend");

	UGISActorComponentBase_Suspend_Params params;
	params.bIsResume = bIsResume;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function GenericInteractiveSystem.GISActorComponentBase.SetCDFlagByPC
// (Final, Native, Public, BlueprintCallable)
// Parameters:
// class APlayerController*       PlayerController               (Parm, ZeroConstructor, IsPlainOldData)
// int                            InTypeID                       (Parm, ZeroConstructor, IsPlainOldData)

void UGISActorComponentBase::SetCDFlagByPC(class APlayerController* PlayerController, int InTypeID)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function GenericInteractiveSystem.GISActorComponentBase.SetCDFlagByPC");

	UGISActorComponentBase_SetCDFlagByPC_Params params;
	params.PlayerController = PlayerController;
	params.InTypeID = InTypeID;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function GenericInteractiveSystem.GISActorComponentBase.RPC_ClientRunTypeAction
// (Final, Net, NetReliable, Native, Event, NetMulticast, Private)
// Parameters:
// TEnumAsByte<EGISActorActionType> ActType                        (Parm, ZeroConstructor, IsPlainOldData)
// int                            InTypeID                       (Parm, ZeroConstructor, IsPlainOldData)
// class APlayerController*       InstigatingPlayerController    (Parm, ZeroConstructor, IsPlainOldData)

void UGISActorComponentBase::RPC_ClientRunTypeAction(TEnumAsByte<EGISActorActionType> ActType, int InTypeID, class APlayerController* InstigatingPlayerController)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function GenericInteractiveSystem.GISActorComponentBase.RPC_ClientRunTypeAction");

	UGISActorComponentBase_RPC_ClientRunTypeAction_Params params;
	params.ActType = ActType;
	params.InTypeID = InTypeID;
	params.InstigatingPlayerController = InstigatingPlayerController;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function GenericInteractiveSystem.GISActorComponentBase.ResetPCByTime
// (Final, Native, Public, BlueprintCallable)
// Parameters:
// class APlayerController*       PlayerController               (Parm, ZeroConstructor, IsPlainOldData)
// int                            TypeID                         (Parm, ZeroConstructor, IsPlainOldData)

void UGISActorComponentBase::ResetPCByTime(class APlayerController* PlayerController, int TypeID)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function GenericInteractiveSystem.GISActorComponentBase.ResetPCByTime");

	UGISActorComponentBase_ResetPCByTime_Params params;
	params.PlayerController = PlayerController;
	params.TypeID = TypeID;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function GenericInteractiveSystem.GISActorComponentBase.RequestCustomTrigger
// (Final, BlueprintCosmetic, Native, Public, HasOutParms, BlueprintCallable)
// Parameters:
// TArray<struct FUAEBlackboardParameter> Params                         (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm)

void UGISActorComponentBase::RequestCustomTrigger(TArray<struct FUAEBlackboardParameter> Params)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function GenericInteractiveSystem.GISActorComponentBase.RequestCustomTrigger");

	UGISActorComponentBase_RequestCustomTrigger_Params params;
	params.Params = Params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function GenericInteractiveSystem.GISActorComponentBase.RemoveExtraPawn
// (Final, BlueprintAuthorityOnly, Native, Public, HasOutParms, BlueprintCallable)

void UGISActorComponentBase::RemoveExtraPawn()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function GenericInteractiveSystem.GISActorComponentBase.RemoveExtraPawn");

	UGISActorComponentBase_RemoveExtraPawn_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function GenericInteractiveSystem.GISActorComponentBase.OnRep_InstanceID
// (Final, Native, Public)

void UGISActorComponentBase::OnRep_InstanceID()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function GenericInteractiveSystem.GISActorComponentBase.OnRep_InstanceID");

	UGISActorComponentBase_OnRep_InstanceID_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function GenericInteractiveSystem.GISActorComponentBase.OnRep_FinishedGISActions
// (Final, Native, Public)

void UGISActorComponentBase::OnRep_FinishedGISActions()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function GenericInteractiveSystem.GISActorComponentBase.OnRep_FinishedGISActions");

	UGISActorComponentBase_OnRep_FinishedGISActions_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function GenericInteractiveSystem.GISActorComponentBase.OnPCCDCleared
// (Event, Public, BlueprintEvent)
// Parameters:
// class APlayerController*       PlayerController               (Parm, ZeroConstructor, IsPlainOldData)
// int                            TypeID                         (Parm, ZeroConstructor, IsPlainOldData)

void UGISActorComponentBase::OnPCCDCleared(class APlayerController* PlayerController, int TypeID)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function GenericInteractiveSystem.GISActorComponentBase.OnPCCDCleared");

	UGISActorComponentBase_OnPCCDCleared_Params params;
	params.PlayerController = PlayerController;
	params.TypeID = TypeID;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function GenericInteractiveSystem.GISActorComponentBase.OnClientTrigger
// (Net, Native, Event, Public, NetClient)
// Parameters:
// class APlayerController*       PlayerController               (Parm, ZeroConstructor, IsPlainOldData)

void UGISActorComponentBase::OnClientTrigger(class APlayerController* PlayerController)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function GenericInteractiveSystem.GISActorComponentBase.OnClientTrigger");

	UGISActorComponentBase_OnClientTrigger_Params params;
	params.PlayerController = PlayerController;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function GenericInteractiveSystem.GISActorComponentBase.OnActorDestrtoyed
// (Final, Native, Public)
// Parameters:
// class AActor*                  InActor                        (Parm, ZeroConstructor, IsPlainOldData)

void UGISActorComponentBase::OnActorDestrtoyed(class AActor* InActor)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function GenericInteractiveSystem.GISActorComponentBase.OnActorDestrtoyed");

	UGISActorComponentBase_OnActorDestrtoyed_Params params;
	params.InActor = InActor;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function GenericInteractiveSystem.GISActorComponentBase.IsValidForController
// (Native, Public, BlueprintCallable)
// Parameters:
// class APlayerController*       InController                   (Parm, ZeroConstructor, IsPlainOldData)
// int                            InTypeID                       (Parm, ZeroConstructor, IsPlainOldData)
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool UGISActorComponentBase::IsValidForController(class APlayerController* InController, int InTypeID)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function GenericInteractiveSystem.GISActorComponentBase.IsValidForController");

	UGISActorComponentBase_IsValidForController_Params params;
	params.InController = InController;
	params.InTypeID = InTypeID;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function GenericInteractiveSystem.GISActorComponentBase.GetIsPCInCD
// (Final, Native, Public, BlueprintCallable)
// Parameters:
// class APlayerController*       PlayerController               (Parm, ZeroConstructor, IsPlainOldData)
// int                            InTypeID                       (Parm, ZeroConstructor, IsPlainOldData)
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool UGISActorComponentBase::GetIsPCInCD(class APlayerController* PlayerController, int InTypeID)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function GenericInteractiveSystem.GISActorComponentBase.GetIsPCInCD");

	UGISActorComponentBase_GetIsPCInCD_Params params;
	params.PlayerController = PlayerController;
	params.InTypeID = InTypeID;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function GenericInteractiveSystem.GISActorComponentBase.GetGISActorByInstanceID
// (Final, Native, Static, Public, BlueprintCallable)
// Parameters:
// int                            InInstanceID                   (Parm, ZeroConstructor, IsPlainOldData)
// class UObject*                 WorldContextObject             (Parm, ZeroConstructor, IsPlainOldData)
// class AActor*                  ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

class AActor* UGISActorComponentBase::GetGISActorByInstanceID(int InInstanceID, class UObject* WorldContextObject)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function GenericInteractiveSystem.GISActorComponentBase.GetGISActorByInstanceID");

	UGISActorComponentBase_GetGISActorByInstanceID_Params params;
	params.InInstanceID = InInstanceID;
	params.WorldContextObject = WorldContextObject;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function GenericInteractiveSystem.GISActorComponentBase.GetControllerInCache
// (Final, Native, Private, BlueprintCallable)
// Parameters:
// class AActor*                  InActor                        (Parm, ZeroConstructor, IsPlainOldData)
// class APlayerController*       ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

class APlayerController* UGISActorComponentBase::GetControllerInCache(class AActor* InActor)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function GenericInteractiveSystem.GISActorComponentBase.GetControllerInCache");

	UGISActorComponentBase_GetControllerInCache_Params params;
	params.InActor = InActor;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function GenericInteractiveSystem.GISActorComponentBase.GetBlackBoard
// (Final, Native, Public, BlueprintCallable)
// Parameters:
// class UUAEBlackboard*          ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

class UUAEBlackboard* UGISActorComponentBase::GetBlackBoard()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function GenericInteractiveSystem.GISActorComponentBase.GetBlackBoard");

	UGISActorComponentBase_GetBlackBoard_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function GenericInteractiveSystem.GISActorComponentBase.FlushConditions
// (Final, BlueprintAuthorityOnly, Native, Public, BlueprintCallable)

void UGISActorComponentBase::FlushConditions()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function GenericInteractiveSystem.GISActorComponentBase.FlushConditions");

	UGISActorComponentBase_FlushConditions_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function GenericInteractiveSystem.GISActorComponentBase.DoTrigger
// (Native, Public, BlueprintCallable)
// Parameters:
// class APlayerController*       InController                   (Parm, ZeroConstructor, IsPlainOldData)
// int                            InTypeID                       (Parm, ZeroConstructor, IsPlainOldData)

void UGISActorComponentBase::DoTrigger(class APlayerController* InController, int InTypeID)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function GenericInteractiveSystem.GISActorComponentBase.DoTrigger");

	UGISActorComponentBase_DoTrigger_Params params;
	params.InController = InController;
	params.InTypeID = InTypeID;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function GenericInteractiveSystem.GISActorComponentBase.ClearActorInstanceMap
// (Final, Native, Static, Public, BlueprintCallable)
// Parameters:
// class UObject*                 WorldContextObject             (Parm, ZeroConstructor, IsPlainOldData)

void UGISActorComponentBase::ClearActorInstanceMap(class UObject* WorldContextObject)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function GenericInteractiveSystem.GISActorComponentBase.ClearActorInstanceMap");

	UGISActorComponentBase_ClearActorInstanceMap_Params params;
	params.WorldContextObject = WorldContextObject;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function GenericInteractiveSystem.GISActorComponentBase.CanTrigger
// (Native, Public, BlueprintCallable)
// Parameters:
// class APlayerController*       InController                   (Parm, ZeroConstructor, IsPlainOldData)
// int                            InTypeID                       (Parm, ZeroConstructor, IsPlainOldData)
// bool                           CheckForWaitingQueue           (Parm, ZeroConstructor, IsPlainOldData)
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool UGISActorComponentBase::CanTrigger(class APlayerController* InController, int InTypeID, bool CheckForWaitingQueue)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function GenericInteractiveSystem.GISActorComponentBase.CanTrigger");

	UGISActorComponentBase_CanTrigger_Params params;
	params.InController = InController;
	params.InTypeID = InTypeID;
	params.CheckForWaitingQueue = CheckForWaitingQueue;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function GenericInteractiveSystem.GISActorComponentBase.AddExtraPawn
// (Final, BlueprintAuthorityOnly, Native, Public, HasOutParms, BlueprintCallable)

void UGISActorComponentBase::AddExtraPawn()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function GenericInteractiveSystem.GISActorComponentBase.AddExtraPawn");

	UGISActorComponentBase_AddExtraPawn_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function GenericInteractiveSystem.GISPlayerComponentBase.TriggerServerLogicByTypeID_Multicast
// (Native, Public, BlueprintCallable)
// Parameters:
// int                            InTypeID                       (Parm, ZeroConstructor, IsPlainOldData)

void UGISPlayerComponentBase::TriggerServerLogicByTypeID_Multicast(int InTypeID)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function GenericInteractiveSystem.GISPlayerComponentBase.TriggerServerLogicByTypeID_Multicast");

	UGISPlayerComponentBase_TriggerServerLogicByTypeID_Multicast_Params params;
	params.InTypeID = InTypeID;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function GenericInteractiveSystem.GISPlayerComponentBase.TriggerServerLogic_Multicast
// (Net, NetReliable, Native, Event, Public, NetServer, BlueprintCallable, NetValidate)
// Parameters:
// struct FGISPlayerRequestData   InSyncData                     (ConstParm, Parm, ReferenceParm)

void UGISPlayerComponentBase::TriggerServerLogic_Multicast(const struct FGISPlayerRequestData& InSyncData)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function GenericInteractiveSystem.GISPlayerComponentBase.TriggerServerLogic_Multicast");

	UGISPlayerComponentBase_TriggerServerLogic_Multicast_Params params;
	params.InSyncData = InSyncData;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function GenericInteractiveSystem.GISPlayerComponentBase.SendSignalToWaitingQueue
// (Final, Native, Public, BlueprintCallable)
// Parameters:
// int                            InInstanceID                   (Parm, ZeroConstructor, IsPlainOldData)
// int                            InTypeID                       (Parm, ZeroConstructor, IsPlainOldData)

void UGISPlayerComponentBase::SendSignalToWaitingQueue(int InInstanceID, int InTypeID)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function GenericInteractiveSystem.GISPlayerComponentBase.SendSignalToWaitingQueue");

	UGISPlayerComponentBase_SendSignalToWaitingQueue_Params params;
	params.InInstanceID = InInstanceID;
	params.InTypeID = InTypeID;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function GenericInteractiveSystem.GISPlayerComponentBase.ResuqetCustomTrigger
// (Net, NetReliable, Native, Event, Public, NetServer, NetValidate)
// Parameters:
// TArray<struct FUAEBlackboardParameter> Params                         (ConstParm, Parm, ZeroConstructor, ReferenceParm)
// int                            InInstanceID                   (Parm, ZeroConstructor, IsPlainOldData)

void UGISPlayerComponentBase::ResuqetCustomTrigger(TArray<struct FUAEBlackboardParameter> Params, int InInstanceID)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function GenericInteractiveSystem.GISPlayerComponentBase.ResuqetCustomTrigger");

	UGISPlayerComponentBase_ResuqetCustomTrigger_Params params;
	params.Params = Params;
	params.InInstanceID = InInstanceID;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function GenericInteractiveSystem.GISPlayerComponentBase.OnSyncdataChanged
// (Event, Public, HasOutParms, BlueprintEvent)
// Parameters:
// TArray<struct FGISPlayerSyncData> InSyncData                     (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm)

void UGISPlayerComponentBase::OnSyncdataChanged(TArray<struct FGISPlayerSyncData> InSyncData)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function GenericInteractiveSystem.GISPlayerComponentBase.OnSyncdataChanged");

	UGISPlayerComponentBase_OnSyncdataChanged_Params params;
	params.InSyncData = InSyncData;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function GenericInteractiveSystem.GISPlayerComponentBase.OnRep_PlayerSyncData
// (Final, Native, Public)

void UGISPlayerComponentBase::OnRep_PlayerSyncData()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function GenericInteractiveSystem.GISPlayerComponentBase.OnRep_PlayerSyncData");

	UGISPlayerComponentBase_OnRep_PlayerSyncData_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function GenericInteractiveSystem.GISPlayerComponentBase.OnRep_PlayerRangeData
// (Final, Native, Public)

void UGISPlayerComponentBase::OnRep_PlayerRangeData()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function GenericInteractiveSystem.GISPlayerComponentBase.OnRep_PlayerRangeData");

	UGISPlayerComponentBase_OnRep_PlayerRangeData_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function GenericInteractiveSystem.GISPlayerComponentBase.GetClientCanTrigger
// (Final, Native, Public, BlueprintCallable, BlueprintPure, Const)
// Parameters:
// int                            InInstanceID                   (Parm, ZeroConstructor, IsPlainOldData)
// int                            InTypeID                       (Parm, ZeroConstructor, IsPlainOldData)
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool UGISPlayerComponentBase::GetClientCanTrigger(int InInstanceID, int InTypeID)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function GenericInteractiveSystem.GISPlayerComponentBase.GetClientCanTrigger");

	UGISPlayerComponentBase_GetClientCanTrigger_Params params;
	params.InInstanceID = InInstanceID;
	params.InTypeID = InTypeID;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function GenericInteractiveSystem.GISPlayerComponentBase.GetBlackBoard
// (Final, Native, Public, BlueprintCallable)
// Parameters:
// class UUAEBlackboard*          ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

class UUAEBlackboard* UGISPlayerComponentBase::GetBlackBoard()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function GenericInteractiveSystem.GISPlayerComponentBase.GetBlackBoard");

	UGISPlayerComponentBase_GetBlackBoard_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function GenericInteractiveSystem.GISPlayerComponentBase.ExecuteMainAction
// (Native, Public)

void UGISPlayerComponentBase::ExecuteMainAction()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function GenericInteractiveSystem.GISPlayerComponentBase.ExecuteMainAction");

	UGISPlayerComponentBase_ExecuteMainAction_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function GenericInteractiveSystem.GISPlayerComponentBase.CanTriggerAction
// (Final, Native, Public, BlueprintCallable)
// Parameters:
// int                            InTypeID                       (Parm, ZeroConstructor, IsPlainOldData)
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool UGISPlayerComponentBase::CanTriggerAction(int InTypeID)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function GenericInteractiveSystem.GISPlayerComponentBase.CanTriggerAction");

	UGISPlayerComponentBase_CanTriggerAction_Params params;
	params.InTypeID = InTypeID;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function GenericInteractiveSystem.GISPlayerComponentBase.C2S_CustomData
// (Net, NetReliable, Native, Event, Public, NetServer, BlueprintCallable, NetValidate)
// Parameters:
// TArray<struct FUAEBlackboardParameter> Param                          (ConstParm, Parm, ZeroConstructor, ReferenceParm)

void UGISPlayerComponentBase::C2S_CustomData(TArray<struct FUAEBlackboardParameter> Param)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function GenericInteractiveSystem.GISPlayerComponentBase.C2S_CustomData");

	UGISPlayerComponentBase_C2S_CustomData_Params params;
	params.Param = Param;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function GenericInteractiveSystem.GISObjectBaseAction.UnPinAction
// (Final, Native, Public, BlueprintCallable)

void UGISObjectBaseAction::UnPinAction()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function GenericInteractiveSystem.GISObjectBaseAction.UnPinAction");

	UGISObjectBaseAction_UnPinAction_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function GenericInteractiveSystem.GISObjectBaseAction.TickAction
// (Native, Public)
// Parameters:
// float                          dt                             (Parm, ZeroConstructor, IsPlainOldData)

void UGISObjectBaseAction::TickAction(float dt)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function GenericInteractiveSystem.GISObjectBaseAction.TickAction");

	UGISObjectBaseAction_TickAction_Params params;
	params.dt = dt;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function GenericInteractiveSystem.GISObjectBaseAction.PinAction
// (Final, Native, Public, BlueprintCallable)

void UGISObjectBaseAction::PinAction()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function GenericInteractiveSystem.GISObjectBaseAction.PinAction");

	UGISObjectBaseAction_PinAction_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function GenericInteractiveSystem.GISObjectBaseAction.OnActionTick
// (Event, Public, BlueprintEvent)
// Parameters:
// float                          dt                             (Parm, ZeroConstructor, IsPlainOldData)

void UGISObjectBaseAction::OnActionTick(float dt)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function GenericInteractiveSystem.GISObjectBaseAction.OnActionTick");

	UGISObjectBaseAction_OnActionTick_Params params;
	params.dt = dt;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function GenericInteractiveSystem.GISObjectBaseAction.OnActionStartedBP
// (Event, Public, BlueprintEvent)

void UGISObjectBaseAction::OnActionStartedBP()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function GenericInteractiveSystem.GISObjectBaseAction.OnActionStartedBP");

	UGISObjectBaseAction_OnActionStartedBP_Params params;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function GenericInteractiveSystem.GISObjectBaseAction.OnActionStarted
// (Native, Public)

void UGISObjectBaseAction::OnActionStarted()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function GenericInteractiveSystem.GISObjectBaseAction.OnActionStarted");

	UGISObjectBaseAction_OnActionStarted_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function GenericInteractiveSystem.GISObjectBaseAction.OnActionResetsBP
// (Event, Public, BlueprintEvent)

void UGISObjectBaseAction::OnActionResetsBP()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function GenericInteractiveSystem.GISObjectBaseAction.OnActionResetsBP");

	UGISObjectBaseAction_OnActionResetsBP_Params params;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function GenericInteractiveSystem.GISObjectBaseAction.OnActionResets
// (Native, Public)

void UGISObjectBaseAction::OnActionResets()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function GenericInteractiveSystem.GISObjectBaseAction.OnActionResets");

	UGISObjectBaseAction_OnActionResets_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function GenericInteractiveSystem.GISObjectBaseAction.OnActionFinishedBP
// (Event, Public, BlueprintEvent)
// Parameters:
// TEnumAsByte<EGISActionStatus>  NewStatus                      (Parm, ZeroConstructor, IsPlainOldData)

void UGISObjectBaseAction::OnActionFinishedBP(TEnumAsByte<EGISActionStatus> NewStatus)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function GenericInteractiveSystem.GISObjectBaseAction.OnActionFinishedBP");

	UGISObjectBaseAction_OnActionFinishedBP_Params params;
	params.NewStatus = NewStatus;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function GenericInteractiveSystem.GISObjectBaseAction.OnActionFinished
// (Native, Public)

void UGISObjectBaseAction::OnActionFinished()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function GenericInteractiveSystem.GISObjectBaseAction.OnActionFinished");

	UGISObjectBaseAction_OnActionFinished_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function GenericInteractiveSystem.GISObjectBaseAction.Execute
// (Native, Public)
// Parameters:
// class UActorComponent*         InComponentBase                (Parm, ZeroConstructor, InstancedReference, IsPlainOldData)
// class AActor*                  InInteractingActor             (Parm, ZeroConstructor, IsPlainOldData)
// int                            InMasterIndex                  (Parm, ZeroConstructor, IsPlainOldData)
// TArray<struct FUAEBlackboardParameter> Params                         (Parm, ZeroConstructor)
// bool                           bInSoloMode                    (Parm, ZeroConstructor, IsPlainOldData)
// bool                           bIsTest                        (Parm, ZeroConstructor, IsPlainOldData)
// bool                           bRebuildCache                  (Parm, ZeroConstructor, IsPlainOldData)
// TEnumAsByte<EGISActionStatus>  ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

TEnumAsByte<EGISActionStatus> UGISObjectBaseAction::Execute(class UActorComponent* InComponentBase, class AActor* InInteractingActor, int InMasterIndex, TArray<struct FUAEBlackboardParameter> Params, bool bInSoloMode, bool bIsTest, bool bRebuildCache)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function GenericInteractiveSystem.GISObjectBaseAction.Execute");

	UGISObjectBaseAction_Execute_Params params;
	params.InComponentBase = InComponentBase;
	params.InInteractingActor = InInteractingActor;
	params.InMasterIndex = InMasterIndex;
	params.Params = Params;
	params.bInSoloMode = bInSoloMode;
	params.bIsTest = bIsTest;
	params.bRebuildCache = bRebuildCache;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function GenericInteractiveSystem.GISActorManager.SetGISFailLogEnabled
// (Final, Native, Static, Public, BlueprintCallable)
// Parameters:
// bool                           bEnableFailLog                 (Parm, ZeroConstructor, IsPlainOldData)

void UGISActorManager::SetGISFailLogEnabled(bool bEnableFailLog)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function GenericInteractiveSystem.GISActorManager.SetGISFailLogEnabled");

	UGISActorManager_SetGISFailLogEnabled_Params params;
	params.bEnableFailLog = bEnableFailLog;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function GenericInteractiveSystem.GISActorManager.LoginNewGISActorComponent
// (Final, Native, Static, Public, BlueprintCallable)
// Parameters:
// int                            InInstanceID                   (Parm, ZeroConstructor, IsPlainOldData)
// class UGISActorComponentBase*  InComponent                    (Parm, ZeroConstructor, InstancedReference, IsPlainOldData)

void UGISActorManager::LoginNewGISActorComponent(int InInstanceID, class UGISActorComponentBase* InComponent)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function GenericInteractiveSystem.GISActorManager.LoginNewGISActorComponent");

	UGISActorManager_LoginNewGISActorComponent_Params params;
	params.InInstanceID = InInstanceID;
	params.InComponent = InComponent;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function GenericInteractiveSystem.GISActorManager.GetInstance
// (Final, Native, Static, Public, BlueprintCallable)
// Parameters:
// class UObject*                 WorldContextObject             (Parm, ZeroConstructor, IsPlainOldData)
// class UGISActorManager*        ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

class UGISActorManager* UGISActorManager::GetInstance(class UObject* WorldContextObject)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function GenericInteractiveSystem.GISActorManager.GetInstance");

	UGISActorManager_GetInstance_Params params;
	params.WorldContextObject = WorldContextObject;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function GenericInteractiveSystem.GISActorManager.GetCanTriggerGISByClass
// (Final, Native, Static, Public, BlueprintCallable, BlueprintPure)
// Parameters:
// class UObject*                 WorldContextObject             (Parm, ZeroConstructor, IsPlainOldData)
// class UClass*                  InClass                        (Parm, ZeroConstructor, IsPlainOldData)
// int                            ConfigIdx                      (Parm, ZeroConstructor, IsPlainOldData)
// class APlayerController*       pController                    (Parm, ZeroConstructor, IsPlainOldData)
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool UGISActorManager::GetCanTriggerGISByClass(class UObject* WorldContextObject, class UClass* InClass, int ConfigIdx, class APlayerController* pController)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function GenericInteractiveSystem.GISActorManager.GetCanTriggerGISByClass");

	UGISActorManager_GetCanTriggerGISByClass_Params params;
	params.WorldContextObject = WorldContextObject;
	params.InClass = InClass;
	params.ConfigIdx = ConfigIdx;
	params.pController = pController;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function GenericInteractiveSystem.GISActorManager.GetActorByTypeIDAndControllerChecked
// (Final, Native, Static, Public, BlueprintCallable)
// Parameters:
// class UObject*                 WorldContextObject             (Parm, ZeroConstructor, IsPlainOldData)
// int                            InTypeID                       (Parm, ZeroConstructor, IsPlainOldData)
// class APlayerController*       InController                   (Parm, ZeroConstructor, IsPlainOldData)
// class AActor*                  ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

class AActor* UGISActorManager::GetActorByTypeIDAndControllerChecked(class UObject* WorldContextObject, int InTypeID, class APlayerController* InController)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function GenericInteractiveSystem.GISActorManager.GetActorByTypeIDAndControllerChecked");

	UGISActorManager_GetActorByTypeIDAndControllerChecked_Params params;
	params.WorldContextObject = WorldContextObject;
	params.InTypeID = InTypeID;
	params.InController = InController;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function GenericInteractiveSystem.GISActorManager.GetActorByTypeID
// (Final, Native, Static, Public, BlueprintCallable)
// Parameters:
// class UObject*                 WorldContextObject             (Parm, ZeroConstructor, IsPlainOldData)
// int                            InTypeID                       (Parm, ZeroConstructor, IsPlainOldData)
// class AActor*                  ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

class AActor* UGISActorManager::GetActorByTypeID(class UObject* WorldContextObject, int InTypeID)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function GenericInteractiveSystem.GISActorManager.GetActorByTypeID");

	UGISActorManager_GetActorByTypeID_Params params;
	params.WorldContextObject = WorldContextObject;
	params.InTypeID = InTypeID;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function GenericInteractiveSystem.GISActorManager.GetActorByInstanceAndWorld
// (Final, Native, Static, Public, BlueprintCallable)
// Parameters:
// class UObject*                 WorldContextObject             (Parm, ZeroConstructor, IsPlainOldData)
// int                            InInstanceID                   (Parm, ZeroConstructor, IsPlainOldData)
// class AActor*                  ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

class AActor* UGISActorManager::GetActorByInstanceAndWorld(class UObject* WorldContextObject, int InInstanceID)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function GenericInteractiveSystem.GISActorManager.GetActorByInstanceAndWorld");

	UGISActorManager_GetActorByInstanceAndWorld_Params params;
	params.WorldContextObject = WorldContextObject;
	params.InInstanceID = InInstanceID;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function GenericInteractiveSystem.GISActorManager.GetActorByInstance
// (Final, Native, Static, Public, BlueprintCallable)
// Parameters:
// class UObject*                 WorldContextObject             (Parm, ZeroConstructor, IsPlainOldData)
// int                            InInstanceID                   (Parm, ZeroConstructor, IsPlainOldData)
// class AActor*                  ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

class AActor* UGISActorManager::GetActorByInstance(class UObject* WorldContextObject, int InInstanceID)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function GenericInteractiveSystem.GISActorManager.GetActorByInstance");

	UGISActorManager_GetActorByInstance_Params params;
	params.WorldContextObject = WorldContextObject;
	params.InInstanceID = InInstanceID;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function GenericInteractiveSystem.GISActorManager.GetActorByClassAndWorld
// (Final, Native, Static, Public, BlueprintCallable)
// Parameters:
// class UObject*                 WorldContextObject             (Parm, ZeroConstructor, IsPlainOldData)
// class UClass*                  InClass                        (Parm, ZeroConstructor, IsPlainOldData)
// TArray<class AActor*>          ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm)

TArray<class AActor*> UGISActorManager::GetActorByClassAndWorld(class UObject* WorldContextObject, class UClass* InClass)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function GenericInteractiveSystem.GISActorManager.GetActorByClassAndWorld");

	UGISActorManager_GetActorByClassAndWorld_Params params;
	params.WorldContextObject = WorldContextObject;
	params.InClass = InClass;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function GenericInteractiveSystem.GISActorManager.GenerateInstanceID
// (Final, Native, Static, Public, BlueprintCallable)
// Parameters:
// class UObject*                 WorldContextObject             (Parm, ZeroConstructor, IsPlainOldData)
// int                            ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

int UGISActorManager::GenerateInstanceID(class UObject* WorldContextObject)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function GenericInteractiveSystem.GISActorManager.GenerateInstanceID");

	UGISActorManager_GenerateInstanceID_Params params;
	params.WorldContextObject = WorldContextObject;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function GenericInteractiveSystem.GISActionInterface.OnReceiveCUstomMessage
// (Native, Event, Public, HasOutParms, BlueprintEvent)
// Parameters:
// class APlayerController*       InController                   (Parm, ZeroConstructor, IsPlainOldData)
// TArray<struct FUAEBlackboardParameter> Param                          (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm)

void UGISActionInterface::OnReceiveCUstomMessage(class APlayerController* InController, TArray<struct FUAEBlackboardParameter> Param)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function GenericInteractiveSystem.GISActionInterface.OnReceiveCUstomMessage");

	UGISActionInterface_OnReceiveCUstomMessage_Params params;
	params.InController = InController;
	params.Param = Param;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function GenericInteractiveSystem.GISActionInterface.OnExecute
// (Native, Event, Public, HasOutParms, BlueprintEvent)
// Parameters:
// class APlayerController*       InController                   (Parm, ZeroConstructor, IsPlainOldData)
// TArray<struct FUAEBlackboardParameter> Param                          (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm)

void UGISActionInterface::OnExecute(class APlayerController* InController, TArray<struct FUAEBlackboardParameter> Param)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function GenericInteractiveSystem.GISActionInterface.OnExecute");

	UGISActionInterface_OnExecute_Params params;
	params.InController = InController;
	params.Param = Param;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function GenericInteractiveSystem.GISActionInterface.CanTrigger
// (Native, Event, Public, HasOutParms, BlueprintEvent)
// Parameters:
// class APlayerController*       InController                   (Parm, ZeroConstructor, IsPlainOldData)
// TArray<struct FUAEBlackboardParameter> Param                          (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm)
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool UGISActionInterface::CanTrigger(class APlayerController* InController, TArray<struct FUAEBlackboardParameter> Param)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function GenericInteractiveSystem.GISActionInterface.CanTrigger");

	UGISActionInterface_CanTrigger_Params params;
	params.InController = InController;
	params.Param = Param;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function GenericInteractiveSystem.GISActorRPCManager.GetInstance
// (Final, Native, Static, Public, BlueprintCallable)
// Parameters:
// class UObject*                 WorldContextObject             (Parm, ZeroConstructor, IsPlainOldData)
// class UGISActorRPCManager*     ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

class UGISActorRPCManager* UGISActorRPCManager::GetInstance(class UObject* WorldContextObject)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function GenericInteractiveSystem.GISActorRPCManager.GetInstance");

	UGISActorRPCManager_GetInstance_Params params;
	params.WorldContextObject = WorldContextObject;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


}

