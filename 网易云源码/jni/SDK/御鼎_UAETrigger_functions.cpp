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

// Function UAETrigger.UAELevelDirector.StartLevelDirector
// (Final, Native, Public, BlueprintCallable)
// Parameters:
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool AUAELevelDirector::StartLevelDirector()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function UAETrigger.UAELevelDirector.StartLevelDirector");

	AUAELevelDirector_StartLevelDirector_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function UAETrigger.UAELevelDirector.SetTriggerRunType
// (Final, Native, Public, BlueprintCallable)
// Parameters:
// struct FString                 TriggerName                    (Parm, ZeroConstructor)
// EUAETriggerRunType             RunType                        (Parm, ZeroConstructor, IsPlainOldData)

void AUAELevelDirector::SetTriggerRunType(const struct FString& TriggerName, EUAETriggerRunType RunType)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function UAETrigger.UAELevelDirector.SetTriggerRunType");

	AUAELevelDirector_SetTriggerRunType_Params params;
	params.TriggerName = TriggerName;
	params.RunType = RunType;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function UAETrigger.UAELevelDirector.RequestTriggerComplete
// (Net, NetReliable, Native, Event, Public, NetServer, NetValidate)
// Parameters:
// class UUAETriggerObject*       CompleteTrigger                (Parm, ZeroConstructor, IsPlainOldData)

void AUAELevelDirector::RequestTriggerComplete(class UUAETriggerObject* CompleteTrigger)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function UAETrigger.UAELevelDirector.RequestTriggerComplete");

	AUAELevelDirector_RequestTriggerComplete_Params params;
	params.CompleteTrigger = CompleteTrigger;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function UAETrigger.UAELevelDirector.OnRep_LevelDirectorData
// (Final, Native, Private)

void AUAELevelDirector::OnRep_LevelDirectorData()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function UAETrigger.UAELevelDirector.OnRep_LevelDirectorData");

	AUAELevelDirector_OnRep_LevelDirectorData_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function UAETrigger.UAELevelDirector.InitialLevelDirector
// (Native, Event, Public, BlueprintCallable, BlueprintEvent)
// Parameters:
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool AUAELevelDirector::InitialLevelDirector()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function UAETrigger.UAELevelDirector.InitialLevelDirector");

	AUAELevelDirector_InitialLevelDirector_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function UAETrigger.UAELevelDirector.GetDataSet
// (Final, Native, Public, BlueprintCallable)
// Parameters:
// class UVariableSet*            ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

class UVariableSet* AUAELevelDirector::GetDataSet()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function UAETrigger.UAELevelDirector.GetDataSet");

	AUAELevelDirector_GetDataSet_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function UAETrigger.UAELevelDirector.FlowControllSubControll
// (Final, Native, Public, BlueprintCallable)
// Parameters:
// TArray<struct FString>         TriggerNames                   (Parm, ZeroConstructor)
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool AUAELevelDirector::FlowControllSubControll(TArray<struct FString> TriggerNames)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function UAETrigger.UAELevelDirector.FlowControllSubControll");

	AUAELevelDirector_FlowControllSubControll_Params params;
	params.TriggerNames = TriggerNames;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function UAETrigger.UAELevelDirector.FlowControllOr
// (Final, Native, Public, BlueprintCallable)
// Parameters:
// TArray<struct FString>         TriggerNames                   (Parm, ZeroConstructor)
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool AUAELevelDirector::FlowControllOr(TArray<struct FString> TriggerNames)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function UAETrigger.UAELevelDirector.FlowControllOr");

	AUAELevelDirector_FlowControllOr_Params params;
	params.TriggerNames = TriggerNames;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function UAETrigger.UAELevelDirector.FlowControllOneSequence
// (Final, Native, Public, BlueprintCallable)
// Parameters:
// struct FString                 TriggerName                    (Parm, ZeroConstructor)
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool AUAELevelDirector::FlowControllOneSequence(const struct FString& TriggerName)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function UAETrigger.UAELevelDirector.FlowControllOneSequence");

	AUAELevelDirector_FlowControllOneSequence_Params params;
	params.TriggerName = TriggerName;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function UAETrigger.UAELevelDirector.FlowControllMultiSequence
// (Final, Native, Public, BlueprintCallable)
// Parameters:
// TArray<struct FString>         TriggerNames                   (Parm, ZeroConstructor)
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool AUAELevelDirector::FlowControllMultiSequence(TArray<struct FString> TriggerNames)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function UAETrigger.UAELevelDirector.FlowControllMultiSequence");

	AUAELevelDirector_FlowControllMultiSequence_Params params;
	params.TriggerNames = TriggerNames;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function UAETrigger.UAELevelDirector.FlowControllAnd
// (Final, Native, Public, BlueprintCallable)
// Parameters:
// TArray<struct FString>         TriggerNames                   (Parm, ZeroConstructor)
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool AUAELevelDirector::FlowControllAnd(TArray<struct FString> TriggerNames)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function UAETrigger.UAELevelDirector.FlowControllAnd");

	AUAELevelDirector_FlowControllAnd_Params params;
	params.TriggerNames = TriggerNames;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function UAETrigger.UAELevelDirector.ClientExecuteAction
// (Net, NetReliable, Native, Event, NetMulticast, Public)
// Parameters:
// struct FString                 ActionClassName                (Parm, ZeroConstructor)
// int64_t                        UID                            (Parm, ZeroConstructor, IsPlainOldData)
// TArray<struct FTriggerParamRepData> RepParams                      (ConstParm, Parm, ZeroConstructor, ReferenceParm)
// bool                           IsKeep                         (Parm, ZeroConstructor, IsPlainOldData)
// bool                           IsRevert                       (Parm, ZeroConstructor, IsPlainOldData)
// class AUAELevelDirector_PlayerRepInfo* InLevelDirector_PlayerRepInfo  (Parm, ZeroConstructor, IsPlainOldData)

void AUAELevelDirector::ClientExecuteAction(const struct FString& ActionClassName, int64_t UID, TArray<struct FTriggerParamRepData> RepParams, bool IsKeep, bool IsRevert, class AUAELevelDirector_PlayerRepInfo* InLevelDirector_PlayerRepInfo)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function UAETrigger.UAELevelDirector.ClientExecuteAction");

	AUAELevelDirector_ClientExecuteAction_Params params;
	params.ActionClassName = ActionClassName;
	params.UID = UID;
	params.RepParams = RepParams;
	params.IsKeep = IsKeep;
	params.IsRevert = IsRevert;
	params.InLevelDirector_PlayerRepInfo = InLevelDirector_PlayerRepInfo;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function UAETrigger.UAELevelDirector.AddEventToTrigger
// (Final, Native, Public, BlueprintCallable)
// Parameters:
// struct FString                 TriggerName                    (Parm, ZeroConstructor)
// class UClass*                  Event                          (Parm, ZeroConstructor, IsPlainOldData)

void AUAELevelDirector::AddEventToTrigger(const struct FString& TriggerName, class UClass* Event)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function UAETrigger.UAELevelDirector.AddEventToTrigger");

	AUAELevelDirector_AddEventToTrigger_Params params;
	params.TriggerName = TriggerName;
	params.Event = Event;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function UAETrigger.UAELevelDirector.AddConditionToTrigger
// (Final, Native, Public, BlueprintCallable)
// Parameters:
// struct FString                 TriggerName                    (Parm, ZeroConstructor)
// class UClass*                  Condition                      (Parm, ZeroConstructor, IsPlainOldData)
// class UTriggerCondition*       ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

class UTriggerCondition* AUAELevelDirector::AddConditionToTrigger(const struct FString& TriggerName, class UClass* Condition)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function UAETrigger.UAELevelDirector.AddConditionToTrigger");

	AUAELevelDirector_AddConditionToTrigger_Params params;
	params.TriggerName = TriggerName;
	params.Condition = Condition;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function UAETrigger.UAETriggerArea.OnTriggerExit
// (Native, Protected)
// Parameters:
// class UPrimitiveComponent*     OverlappedComponent            (Parm, ZeroConstructor, InstancedReference, IsPlainOldData)
// class AActor*                  OtherActor                     (Parm, ZeroConstructor, IsPlainOldData)
// class UPrimitiveComponent*     OtherComp                      (Parm, ZeroConstructor, InstancedReference, IsPlainOldData)
// int                            OtherBodyIndex                 (Parm, ZeroConstructor, IsPlainOldData)

void AUAETriggerArea::OnTriggerExit(class UPrimitiveComponent* OverlappedComponent, class AActor* OtherActor, class UPrimitiveComponent* OtherComp, int OtherBodyIndex)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function UAETrigger.UAETriggerArea.OnTriggerExit");

	AUAETriggerArea_OnTriggerExit_Params params;
	params.OverlappedComponent = OverlappedComponent;
	params.OtherActor = OtherActor;
	params.OtherComp = OtherComp;
	params.OtherBodyIndex = OtherBodyIndex;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function UAETrigger.UAETriggerArea.OnTriggerEnter
// (Native, Protected, HasOutParms)
// Parameters:
// class UPrimitiveComponent*     OverlappedComponent            (Parm, ZeroConstructor, InstancedReference, IsPlainOldData)
// class AActor*                  OtherActor                     (Parm, ZeroConstructor, IsPlainOldData)
// class UPrimitiveComponent*     OtherComp                      (Parm, ZeroConstructor, InstancedReference, IsPlainOldData)
// int                            OtherBodyIndex                 (Parm, ZeroConstructor, IsPlainOldData)
// bool                           bFromSweep                     (Parm, ZeroConstructor, IsPlainOldData)
// struct FHitResult              SweepResult                    (ConstParm, Parm, OutParm, ReferenceParm, IsPlainOldData)

void AUAETriggerArea::OnTriggerEnter(class UPrimitiveComponent* OverlappedComponent, class AActor* OtherActor, class UPrimitiveComponent* OtherComp, int OtherBodyIndex, bool bFromSweep, const struct FHitResult& SweepResult)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function UAETrigger.UAETriggerArea.OnTriggerEnter");

	AUAETriggerArea_OnTriggerEnter_Params params;
	params.OverlappedComponent = OverlappedComponent;
	params.OtherActor = OtherActor;
	params.OtherComp = OtherComp;
	params.OtherBodyIndex = OtherBodyIndex;
	params.bFromSweep = bFromSweep;
	params.SweepResult = SweepResult;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function UAETrigger.UAETriggerFuncLib.GetLastIteratorActor
// (Final, Native, Public)
// Parameters:
// class AActor*                  ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

class AActor* UUAETriggerFuncLib::GetLastIteratorActor()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function UAETrigger.UAETriggerFuncLib.GetLastIteratorActor");

	UUAETriggerFuncLib_GetLastIteratorActor_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function UAETrigger.LevelEventCenterFunctionLibrary.QuickFireLevelEvent_SpawnAirplane
// (Final, Native, Static, Public, HasOutParms, HasDefaults, BlueprintCallable)
// Parameters:
// class AActor*                  EventActor                     (Parm, ZeroConstructor, IsPlainOldData)
// TArray<int64_t>                PlayerKeys                     (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm)
// struct FVector                 RespawnLocation                (Parm, IsPlainOldData)

void ULevelEventCenterFunctionLibrary::QuickFireLevelEvent_SpawnAirplane(class AActor* EventActor, TArray<int64_t> PlayerKeys, const struct FVector& RespawnLocation)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function UAETrigger.LevelEventCenterFunctionLibrary.QuickFireLevelEvent_SpawnAirplane");

	ULevelEventCenterFunctionLibrary_QuickFireLevelEvent_SpawnAirplane_Params params;
	params.EventActor = EventActor;
	params.PlayerKeys = PlayerKeys;
	params.RespawnLocation = RespawnLocation;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function UAETrigger.LevelEventCenterFunctionLibrary.QuickFireLevelEvent_ActiveActor
// (Final, Native, Static, Public, BlueprintCallable)
// Parameters:
// struct FString                 EventFuncName                  (Parm, ZeroConstructor)
// class AActor*                  EventActor                     (Parm, ZeroConstructor, IsPlainOldData)
// struct FString                 EventTag                       (Parm, ZeroConstructor)

void ULevelEventCenterFunctionLibrary::QuickFireLevelEvent_ActiveActor(const struct FString& EventFuncName, class AActor* EventActor, const struct FString& EventTag)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function UAETrigger.LevelEventCenterFunctionLibrary.QuickFireLevelEvent_ActiveActor");

	ULevelEventCenterFunctionLibrary_QuickFireLevelEvent_ActiveActor_Params params;
	params.EventFuncName = EventFuncName;
	params.EventActor = EventActor;
	params.EventTag = EventTag;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function UAETrigger.LevelEventCenterFunctionLibrary.QuickFireLevelEvent
// (Final, Native, Static, Public, BlueprintCallable)
// Parameters:
// struct FString                 EventFuncName                  (Parm, ZeroConstructor)
// class AActor*                  PlayerActor                    (Parm, ZeroConstructor, IsPlainOldData)
// struct FString                 PlayerKey                      (Parm, ZeroConstructor)
// struct FString                 EventTag                       (Parm, ZeroConstructor)
// int                            ConfigIndex                    (Parm, ZeroConstructor, IsPlainOldData)

void ULevelEventCenterFunctionLibrary::QuickFireLevelEvent(const struct FString& EventFuncName, class AActor* PlayerActor, const struct FString& PlayerKey, const struct FString& EventTag, int ConfigIndex)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function UAETrigger.LevelEventCenterFunctionLibrary.QuickFireLevelEvent");

	ULevelEventCenterFunctionLibrary_QuickFireLevelEvent_Params params;
	params.EventFuncName = EventFuncName;
	params.PlayerActor = PlayerActor;
	params.PlayerKey = PlayerKey;
	params.EventTag = EventTag;
	params.ConfigIndex = ConfigIndex;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function UAETrigger.TriggerAction_Blueprint.IsOnServer_BlueprintScript
// (Final, Native, Public, BlueprintCallable)
// Parameters:
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool UTriggerAction_Blueprint::IsOnServer_BlueprintScript()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function UAETrigger.TriggerAction_Blueprint.IsOnServer_BlueprintScript");

	UTriggerAction_Blueprint_IsOnServer_BlueprintScript_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function UAETrigger.TriggerAction_Blueprint.GetOuterWorld_BlueprintScript
// (Final, Native, Public, BlueprintCallable)
// Parameters:
// class UWorld*                  ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

class UWorld* UTriggerAction_Blueprint::GetOuterWorld_BlueprintScript()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function UAETrigger.TriggerAction_Blueprint.GetOuterWorld_BlueprintScript");

	UTriggerAction_Blueprint_GetOuterWorld_BlueprintScript_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function UAETrigger.TriggerAction_Blueprint.ExcuteAction_BlueprintScript
// (Event, Public, BlueprintEvent)

void UTriggerAction_Blueprint::ExcuteAction_BlueprintScript()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function UAETrigger.TriggerAction_Blueprint.ExcuteAction_BlueprintScript");

	UTriggerAction_Blueprint_ExcuteAction_BlueprintScript_Params params;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function UAETrigger.TriggerCondition_Blueprint.IsSatisfy_BlueprintScript
// (Event, Public, BlueprintEvent)
// Parameters:
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool UTriggerCondition_Blueprint::IsSatisfy_BlueprintScript()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function UAETrigger.TriggerCondition_Blueprint.IsSatisfy_BlueprintScript");

	UTriggerCondition_Blueprint_IsSatisfy_BlueprintScript_Params params;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function UAETrigger.TriggerCondition_Blueprint.GetOuterWorld_BlueprintScript
// (Final, Native, Public, BlueprintCallable)
// Parameters:
// class UWorld*                  ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

class UWorld* UTriggerCondition_Blueprint::GetOuterWorld_BlueprintScript()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function UAETrigger.TriggerCondition_Blueprint.GetOuterWorld_BlueprintScript");

	UTriggerCondition_Blueprint_GetOuterWorld_BlueprintScript_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function UAETrigger.UAELevelDirector_PlayerRepInfo.OnRep_LevelDirector
// (Final, Native, Private)

void AUAELevelDirector_PlayerRepInfo::OnRep_LevelDirector()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function UAETrigger.UAELevelDirector_PlayerRepInfo.OnRep_LevelDirector");

	AUAELevelDirector_PlayerRepInfo_OnRep_LevelDirector_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function UAETrigger.UAELevelDirector_PlayerRepInfo.OnRep_ActionRepDatas
// (Final, Native, Private)

void AUAELevelDirector_PlayerRepInfo::OnRep_ActionRepDatas()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function UAETrigger.UAELevelDirector_PlayerRepInfo.OnRep_ActionRepDatas");

	AUAELevelDirector_PlayerRepInfo_OnRep_ActionRepDatas_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function UAETrigger.UAELevelDirector_PlayerRepInfo.ClientExecuteAction
// (Net, NetReliable, Native, Event, NetMulticast, Public)
// Parameters:
// struct FTriggerActionRepData   InActionRepData                (ConstParm, Parm, ReferenceParm)

void AUAELevelDirector_PlayerRepInfo::ClientExecuteAction(const struct FTriggerActionRepData& InActionRepData)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function UAETrigger.UAELevelDirector_PlayerRepInfo.ClientExecuteAction");

	AUAELevelDirector_PlayerRepInfo_ClientExecuteAction_Params params;
	params.InActionRepData = InActionRepData;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function UAETrigger.UAETriggerBlueprintFuncLib.GetValueAsVector
// (Final, Native, Static, Public, HasDefaults, BlueprintCallable)
// Parameters:
// class UObject*                 Node                           (Parm, ZeroConstructor, IsPlainOldData)
// struct FName                   KeyName                        (Parm, ZeroConstructor, IsPlainOldData)
// struct FVector                 ReturnValue                    (Parm, OutParm, ReturnParm, IsPlainOldData)

struct FVector UUAETriggerBlueprintFuncLib::GetValueAsVector(class UObject* Node, const struct FName& KeyName)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function UAETrigger.UAETriggerBlueprintFuncLib.GetValueAsVector");

	UUAETriggerBlueprintFuncLib_GetValueAsVector_Params params;
	params.Node = Node;
	params.KeyName = KeyName;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function UAETrigger.UAETriggerBlueprintFuncLib.GetValueAsUInt32
// (Final, Native, Static, Public, BlueprintCallable)
// Parameters:
// class UObject*                 Node                           (Parm, ZeroConstructor, IsPlainOldData)
// struct FName                   KeyName                        (Parm, ZeroConstructor, IsPlainOldData)
// struct FString                 ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm)

struct FString UUAETriggerBlueprintFuncLib::GetValueAsUInt32(class UObject* Node, const struct FName& KeyName)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function UAETrigger.UAETriggerBlueprintFuncLib.GetValueAsUInt32");

	UUAETriggerBlueprintFuncLib_GetValueAsUInt32_Params params;
	params.Node = Node;
	params.KeyName = KeyName;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function UAETrigger.UAETriggerBlueprintFuncLib.GetValueAsString
// (Final, Native, Static, Public, BlueprintCallable)
// Parameters:
// class UObject*                 Node                           (Parm, ZeroConstructor, IsPlainOldData)
// struct FName                   KeyName                        (Parm, ZeroConstructor, IsPlainOldData)
// struct FString                 ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm)

struct FString UUAETriggerBlueprintFuncLib::GetValueAsString(class UObject* Node, const struct FName& KeyName)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function UAETrigger.UAETriggerBlueprintFuncLib.GetValueAsString");

	UUAETriggerBlueprintFuncLib_GetValueAsString_Params params;
	params.Node = Node;
	params.KeyName = KeyName;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function UAETrigger.UAETriggerBlueprintFuncLib.GetValueAsRotator
// (Final, Native, Static, Public, HasDefaults, BlueprintCallable)
// Parameters:
// class UObject*                 Node                           (Parm, ZeroConstructor, IsPlainOldData)
// struct FName                   KeyName                        (Parm, ZeroConstructor, IsPlainOldData)
// struct FRotator                ReturnValue                    (Parm, OutParm, ReturnParm, IsPlainOldData)

struct FRotator UUAETriggerBlueprintFuncLib::GetValueAsRotator(class UObject* Node, const struct FName& KeyName)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function UAETrigger.UAETriggerBlueprintFuncLib.GetValueAsRotator");

	UUAETriggerBlueprintFuncLib_GetValueAsRotator_Params params;
	params.Node = Node;
	params.KeyName = KeyName;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function UAETrigger.UAETriggerBlueprintFuncLib.GetValueAsInt32
// (Final, Native, Static, Public, BlueprintCallable)
// Parameters:
// class UObject*                 Node                           (Parm, ZeroConstructor, IsPlainOldData)
// struct FName                   KeyName                        (Parm, ZeroConstructor, IsPlainOldData)
// int                            ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

int UUAETriggerBlueprintFuncLib::GetValueAsInt32(class UObject* Node, const struct FName& KeyName)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function UAETrigger.UAETriggerBlueprintFuncLib.GetValueAsInt32");

	UUAETriggerBlueprintFuncLib_GetValueAsInt32_Params params;
	params.Node = Node;
	params.KeyName = KeyName;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function UAETrigger.UAETriggerBlueprintFuncLib.GetValueAsFloat
// (Final, Native, Static, Public, BlueprintCallable)
// Parameters:
// class UObject*                 Node                           (Parm, ZeroConstructor, IsPlainOldData)
// struct FName                   KeyName                        (Parm, ZeroConstructor, IsPlainOldData)
// float                          ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

float UUAETriggerBlueprintFuncLib::GetValueAsFloat(class UObject* Node, const struct FName& KeyName)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function UAETrigger.UAETriggerBlueprintFuncLib.GetValueAsFloat");

	UUAETriggerBlueprintFuncLib_GetValueAsFloat_Params params;
	params.Node = Node;
	params.KeyName = KeyName;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function UAETrigger.UAETriggerBlueprintFuncLib.GetValueAsBool
// (Final, Native, Static, Public, BlueprintCallable)
// Parameters:
// class UObject*                 Node                           (Parm, ZeroConstructor, IsPlainOldData)
// struct FName                   KeyName                        (Parm, ZeroConstructor, IsPlainOldData)
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool UUAETriggerBlueprintFuncLib::GetValueAsBool(class UObject* Node, const struct FName& KeyName)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function UAETrigger.UAETriggerBlueprintFuncLib.GetValueAsBool");

	UUAETriggerBlueprintFuncLib_GetValueAsBool_Params params;
	params.Node = Node;
	params.KeyName = KeyName;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function UAETrigger.UAETriggerBlueprintFuncLib.GetValueAsActor
// (Final, Native, Static, Public, BlueprintCallable)
// Parameters:
// class UObject*                 Node                           (Parm, ZeroConstructor, IsPlainOldData)
// struct FName                   KeyName                        (Parm, ZeroConstructor, IsPlainOldData)
// class AActor*                  ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

class AActor* UUAETriggerBlueprintFuncLib::GetValueAsActor(class UObject* Node, const struct FName& KeyName)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function UAETrigger.UAETriggerBlueprintFuncLib.GetValueAsActor");

	UUAETriggerBlueprintFuncLib_GetValueAsActor_Params params;
	params.Node = Node;
	params.KeyName = KeyName;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


}

