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

// Function UniversalTaskSystem.UniversalTaskController.TriggerTaskEvent
// (Final, Native, Public, BlueprintCallable)
// Parameters:
// int                            TaskID                         (Parm, ZeroConstructor, IsPlainOldData)
// struct FString                 EventName                      (Parm, ZeroConstructor)

void UUniversalTaskController::TriggerTaskEvent(int TaskID, const struct FString& EventName)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function UniversalTaskSystem.UniversalTaskController.TriggerTaskEvent");

	UUniversalTaskController_TriggerTaskEvent_Params params;
	params.TaskID = TaskID;
	params.EventName = EventName;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function UniversalTaskSystem.UniversalTaskController.TriggerOccupyEvent
// (Final, Native, Public, BlueprintCallable)
// Parameters:
// int                            TaskID                         (Parm, ZeroConstructor, IsPlainOldData)

void UUniversalTaskController::TriggerOccupyEvent(int TaskID)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function UniversalTaskSystem.UniversalTaskController.TriggerOccupyEvent");

	UUniversalTaskController_TriggerOccupyEvent_Params params;
	params.TaskID = TaskID;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function UniversalTaskSystem.UniversalTaskController.OnTaskDoneNotify
// (Event, Public, BlueprintEvent)
// Parameters:
// int                            TaskID                         (Parm, ZeroConstructor, IsPlainOldData)

void UUniversalTaskController::OnTaskDoneNotify(int TaskID)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function UniversalTaskSystem.UniversalTaskController.OnTaskDoneNotify");

	UUniversalTaskController_OnTaskDoneNotify_Params params;
	params.TaskID = TaskID;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function UniversalTaskSystem.UniversalTaskController.OnRep_ReplicatedTaskList
// (Final, Native, Public)

void UUniversalTaskController::OnRep_ReplicatedTaskList()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function UniversalTaskSystem.UniversalTaskController.OnRep_ReplicatedTaskList");

	UUniversalTaskController_OnRep_ReplicatedTaskList_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function UniversalTaskSystem.UniversalTaskController.OnRep_OwnerManager
// (Final, Native, Public)

void UUniversalTaskController::OnRep_OwnerManager()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function UniversalTaskSystem.UniversalTaskController.OnRep_OwnerManager");

	UUniversalTaskController_OnRep_OwnerManager_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function UniversalTaskSystem.UniversalTaskController.OnClientReceiveOwnerManager
// (Event, Public, BlueprintEvent)

void UUniversalTaskController::OnClientReceiveOwnerManager()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function UniversalTaskSystem.UniversalTaskController.OnClientReceiveOwnerManager");

	UUniversalTaskController_OnClientReceiveOwnerManager_Params params;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function UniversalTaskSystem.UniversalTaskController.Initialize
// (Native, Public, BlueprintCallable)
// Parameters:
// class AUniversalTaskMgr*       TaskMgr                        (Parm, ZeroConstructor, IsPlainOldData)

void UUniversalTaskController::Initialize(class AUniversalTaskMgr* TaskMgr)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function UniversalTaskSystem.UniversalTaskController.Initialize");

	UUniversalTaskController_Initialize_Params params;
	params.TaskMgr = TaskMgr;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function UniversalTaskSystem.UniversalTaskController.HasTask
// (Final, Native, Public, BlueprintCallable, BlueprintPure)
// Parameters:
// int                            TaskID                         (Parm, ZeroConstructor, IsPlainOldData)
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool UUniversalTaskController::HasTask(int TaskID)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function UniversalTaskSystem.UniversalTaskController.HasTask");

	UUniversalTaskController_HasTask_Params params;
	params.TaskID = TaskID;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function UniversalTaskSystem.UniversalTaskController.GetTaskNumber
// (Final, Native, Public, BlueprintCallable, BlueprintPure)
// Parameters:
// int                            ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

int UUniversalTaskController::GetTaskNumber()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function UniversalTaskSystem.UniversalTaskController.GetTaskNumber");

	UUniversalTaskController_GetTaskNumber_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function UniversalTaskSystem.UniversalTaskController.GetTaskBlackboardByTaskID
// (Final, Native, Public, BlueprintCallable, BlueprintPure)
// Parameters:
// int                            TaskID                         (Parm, ZeroConstructor, IsPlainOldData)
// class UUniversalTaskBlackboard* ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

class UUniversalTaskBlackboard* UUniversalTaskController::GetTaskBlackboardByTaskID(int TaskID)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function UniversalTaskSystem.UniversalTaskController.GetTaskBlackboardByTaskID");

	UUniversalTaskController_GetTaskBlackboardByTaskID_Params params;
	params.TaskID = TaskID;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function UniversalTaskSystem.UniversalTaskController.GetOwnerTaskMgr
// (Final, Native, Public, BlueprintCallable, BlueprintPure)
// Parameters:
// class AUniversalTaskMgr*       ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

class AUniversalTaskMgr* UUniversalTaskController::GetOwnerTaskMgr()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function UniversalTaskSystem.UniversalTaskController.GetOwnerTaskMgr");

	UUniversalTaskController_GetOwnerTaskMgr_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function UniversalTaskSystem.UniversalTaskController.AddNewTaskForPlayer
// (Final, Native, Public, BlueprintCallable)
// Parameters:
// int                            TaskID                         (Parm, ZeroConstructor, IsPlainOldData)
// int                            TaskTypeID                     (Parm, ZeroConstructor, IsPlainOldData)
// int                            Progress                       (Parm, ZeroConstructor, IsPlainOldData)
// int                            TargetProgress                 (Parm, ZeroConstructor, IsPlainOldData)
// struct FString                 ExtraInfo                      (Parm, ZeroConstructor)

void UUniversalTaskController::AddNewTaskForPlayer(int TaskID, int TaskTypeID, int Progress, int TargetProgress, const struct FString& ExtraInfo)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function UniversalTaskSystem.UniversalTaskController.AddNewTaskForPlayer");

	UUniversalTaskController_AddNewTaskForPlayer_Params params;
	params.TaskID = TaskID;
	params.TaskTypeID = TaskTypeID;
	params.Progress = Progress;
	params.TargetProgress = TargetProgress;
	params.ExtraInfo = ExtraInfo;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function UniversalTaskSystem.UniversalTaskMgr.SetPlayerTaskTargetProgress
// (Final, Native, Public)
// Parameters:
// int                            InTaskID                       (Parm, ZeroConstructor, IsPlainOldData)
// int                            TargetProgress                 (Parm, ZeroConstructor, IsPlainOldData)

void AUniversalTaskMgr::SetPlayerTaskTargetProgress(int InTaskID, int TargetProgress)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function UniversalTaskSystem.UniversalTaskMgr.SetPlayerTaskTargetProgress");

	AUniversalTaskMgr_SetPlayerTaskTargetProgress_Params params;
	params.InTaskID = InTaskID;
	params.TargetProgress = TargetProgress;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function UniversalTaskSystem.UniversalTaskMgr.RunGlobalTasks
// (Final, Native, Public, BlueprintCallable)

void AUniversalTaskMgr::RunGlobalTasks()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function UniversalTaskSystem.UniversalTaskMgr.RunGlobalTasks");

	AUniversalTaskMgr_RunGlobalTasks_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function UniversalTaskSystem.UniversalTaskMgr.RunAllPlayerTask
// (Final, Native, Public, BlueprintCallable)

void AUniversalTaskMgr::RunAllPlayerTask()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function UniversalTaskSystem.UniversalTaskMgr.RunAllPlayerTask");

	AUniversalTaskMgr_RunAllPlayerTask_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function UniversalTaskSystem.UniversalTaskMgr.RegisterPlayerBornTaskListener
// (Final, Native, Public, BlueprintCallable)
// Parameters:
// class UUniversalTaskController* ParentController               (Parm, ZeroConstructor, InstancedReference, IsPlainOldData)

void AUniversalTaskMgr::RegisterPlayerBornTaskListener(class UUniversalTaskController* ParentController)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function UniversalTaskSystem.UniversalTaskMgr.RegisterPlayerBornTaskListener");

	AUniversalTaskMgr_RegisterPlayerBornTaskListener_Params params;
	params.ParentController = ParentController;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function UniversalTaskSystem.UniversalTaskMgr.OnTaskDoneNotify
// (Event, Public, BlueprintEvent)
// Parameters:
// class UUniversalTaskController* Controller                     (Parm, ZeroConstructor, InstancedReference, IsPlainOldData)
// int                            TaskID                         (Parm, ZeroConstructor, IsPlainOldData)

void AUniversalTaskMgr::OnTaskDoneNotify(class UUniversalTaskController* Controller, int TaskID)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function UniversalTaskSystem.UniversalTaskMgr.OnTaskDoneNotify");

	AUniversalTaskMgr_OnTaskDoneNotify_Params params;
	params.Controller = Controller;
	params.TaskID = TaskID;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function UniversalTaskSystem.UniversalTaskMgr.OnTaskControllerRegistered
// (Event, Public, BlueprintEvent)
// Parameters:
// class UUniversalTaskController* TaskController                 (Parm, ZeroConstructor, InstancedReference, IsPlainOldData)

void AUniversalTaskMgr::OnTaskControllerRegistered(class UUniversalTaskController* TaskController)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function UniversalTaskSystem.UniversalTaskMgr.OnTaskControllerRegistered");

	AUniversalTaskMgr_OnTaskControllerRegistered_Params params;
	params.TaskController = TaskController;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function UniversalTaskSystem.UniversalTaskMgr.OnGameStateReady
// (Event, Public, BlueprintEvent)

void AUniversalTaskMgr::OnGameStateReady()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function UniversalTaskSystem.UniversalTaskMgr.OnGameStateReady");

	AUniversalTaskMgr_OnGameStateReady_Params params;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function UniversalTaskSystem.UniversalTaskMgr.NeedReplicatedTask
// (Native, Event, Public, BlueprintCallable, BlueprintEvent, BlueprintPure)
// Parameters:
// int                            TaskID                         (Parm, ZeroConstructor, IsPlainOldData)
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool AUniversalTaskMgr::NeedReplicatedTask(int TaskID)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function UniversalTaskSystem.UniversalTaskMgr.NeedReplicatedTask");

	AUniversalTaskMgr_NeedReplicatedTask_Params params;
	params.TaskID = TaskID;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function UniversalTaskSystem.UniversalTaskMgr.IsPlayerTaskTemplateExist
// (Final, Native, Public, BlueprintCallable, BlueprintPure)
// Parameters:
// int                            InTaskType                     (Parm, ZeroConstructor, IsPlainOldData)
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool AUniversalTaskMgr::IsPlayerTaskTemplateExist(int InTaskType)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function UniversalTaskSystem.UniversalTaskMgr.IsPlayerTaskTemplateExist");

	AUniversalTaskMgr_IsPlayerTaskTemplateExist_Params params;
	params.InTaskType = InTaskType;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function UniversalTaskSystem.UniversalTaskMgr.IsPlayerBornTask
// (Final, Native, Public, BlueprintCallable, BlueprintPure)
// Parameters:
// int                            InTaskID                       (Parm, ZeroConstructor, IsPlainOldData)
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool AUniversalTaskMgr::IsPlayerBornTask(int InTaskID)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function UniversalTaskSystem.UniversalTaskMgr.IsPlayerBornTask");

	AUniversalTaskMgr_IsPlayerBornTask_Params params;
	params.InTaskID = InTaskID;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function UniversalTaskSystem.UniversalTaskMgr.InstantiateTaskBlackboardByType
// (Final, Native, Public)
// Parameters:
// int                            InTaskID                       (Parm, ZeroConstructor, IsPlainOldData)
// int                            InTaskTypeID                   (Parm, ZeroConstructor, IsPlainOldData)
// class UUniversalTaskController* ParentController               (Parm, ZeroConstructor, InstancedReference, IsPlainOldData)
// class UUniversalTaskBlackboard* ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

class UUniversalTaskBlackboard* AUniversalTaskMgr::InstantiateTaskBlackboardByType(int InTaskID, int InTaskTypeID, class UUniversalTaskController* ParentController)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function UniversalTaskSystem.UniversalTaskMgr.InstantiateTaskBlackboardByType");

	AUniversalTaskMgr_InstantiateTaskBlackboardByType_Params params;
	params.InTaskID = InTaskID;
	params.InTaskTypeID = InTaskTypeID;
	params.ParentController = ParentController;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function UniversalTaskSystem.UniversalTaskMgr.GetTaskByID
// (Final, Native, Public, BlueprintCallable, BlueprintPure)
// Parameters:
// int                            InTaskID                       (Parm, ZeroConstructor, IsPlainOldData)
// class UUniversalTask*          ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

class UUniversalTask* AUniversalTaskMgr::GetTaskByID(int InTaskID)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function UniversalTaskSystem.UniversalTaskMgr.GetTaskByID");

	AUniversalTaskMgr_GetTaskByID_Params params;
	params.InTaskID = InTaskID;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function UniversalTaskSystem.UniversalTaskMgr.ExecuteSimpleTask
// (Event, Public, HasDefaults, BlueprintEvent)
// Parameters:
// class UUniversalTaskController* TaskController                 (Parm, ZeroConstructor, InstancedReference, IsPlainOldData)
// int                            TaskType                       (Parm, ZeroConstructor, IsPlainOldData)
// int                            Count                          (Parm, ZeroConstructor, IsPlainOldData)
// struct FVector                 Location                       (Parm, IsPlainOldData)
// struct FString                 ExtraParam                     (Parm, ZeroConstructor)
// bool                           IsCumulative                   (Parm, ZeroConstructor, IsPlainOldData)

void AUniversalTaskMgr::ExecuteSimpleTask(class UUniversalTaskController* TaskController, int TaskType, int Count, const struct FVector& Location, const struct FString& ExtraParam, bool IsCumulative)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function UniversalTaskSystem.UniversalTaskMgr.ExecuteSimpleTask");

	AUniversalTaskMgr_ExecuteSimpleTask_Params params;
	params.TaskController = TaskController;
	params.TaskType = TaskType;
	params.Count = Count;
	params.Location = Location;
	params.ExtraParam = ExtraParam;
	params.IsCumulative = IsCumulative;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function UniversalTaskSystem.UniversalTaskMgr.CreatePlayerBornTaskFormDataTable
// (Event, Public, BlueprintEvent)
// Parameters:
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool AUniversalTaskMgr::CreatePlayerBornTaskFormDataTable()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function UniversalTaskSystem.UniversalTaskMgr.CreatePlayerBornTaskFormDataTable");

	AUniversalTaskMgr_CreatePlayerBornTaskFormDataTable_Params params;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function UniversalTaskSystem.UniversalTaskMgr.CreateOnePlayerTask
// (Final, Native, Public, BlueprintCallable)
// Parameters:
// int                            InTaskID                       (Parm, ZeroConstructor, IsPlainOldData)
// int                            InTaskTypeID                   (Parm, ZeroConstructor, IsPlainOldData)
// bool                           IsPlayerBornTask               (Parm, ZeroConstructor, IsPlainOldData)
// bool                           RunTask                        (Parm, ZeroConstructor, IsPlainOldData)
// int                            TargetProgress                 (Parm, ZeroConstructor, IsPlainOldData)

void AUniversalTaskMgr::CreateOnePlayerTask(int InTaskID, int InTaskTypeID, bool IsPlayerBornTask, bool RunTask, int TargetProgress)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function UniversalTaskSystem.UniversalTaskMgr.CreateOnePlayerTask");

	AUniversalTaskMgr_CreateOnePlayerTask_Params params;
	params.InTaskID = InTaskID;
	params.InTaskTypeID = InTaskTypeID;
	params.IsPlayerBornTask = IsPlayerBornTask;
	params.RunTask = RunTask;
	params.TargetProgress = TargetProgress;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function UniversalTaskSystem.UniversalTaskMgr.CreateGlobalTasks
// (Final, Native, Public, BlueprintCallable)

void AUniversalTaskMgr::CreateGlobalTasks()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function UniversalTaskSystem.UniversalTaskMgr.CreateGlobalTasks");

	AUniversalTaskMgr_CreateGlobalTasks_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function UniversalTaskSystem.UniversalTaskMgr.CreateAndRegisterPlayerTaskListener
// (Final, Native, Public)
// Parameters:
// int                            InTaskID                       (Parm, ZeroConstructor, IsPlainOldData)
// int                            InTaskTypeID                   (Parm, ZeroConstructor, IsPlainOldData)
// class UUniversalTaskController* ParentController               (Parm, ZeroConstructor, InstancedReference, IsPlainOldData)
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool AUniversalTaskMgr::CreateAndRegisterPlayerTaskListener(int InTaskID, int InTaskTypeID, class UUniversalTaskController* ParentController)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function UniversalTaskSystem.UniversalTaskMgr.CreateAndRegisterPlayerTaskListener");

	AUniversalTaskMgr_CreateAndRegisterPlayerTaskListener_Params params;
	params.InTaskID = InTaskID;
	params.InTaskTypeID = InTaskTypeID;
	params.ParentController = ParentController;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function UniversalTaskSystem.UniversalTaskMgr.ConstructTaskFlow
// (Event, Public, BlueprintEvent)
// Parameters:
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool AUniversalTaskMgr::ConstructTaskFlow()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function UniversalTaskSystem.UniversalTaskMgr.ConstructTaskFlow");

	AUniversalTaskMgr_ConstructTaskFlow_Params params;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function UniversalTaskSystem.BigWorldTaskController.UpdateMsgProgress
// (Final, Native, Public, BlueprintCallable)
// Parameters:
// int                            TaskID                         (Parm, ZeroConstructor, IsPlainOldData)
// int                            MsgID                          (Parm, ZeroConstructor, IsPlainOldData)
// int                            InValue                        (Parm, ZeroConstructor, IsPlainOldData)
// EBigWorldTaskOperType          OperType                       (Parm, ZeroConstructor, IsPlainOldData)

void UBigWorldTaskController::UpdateMsgProgress(int TaskID, int MsgID, int InValue, EBigWorldTaskOperType OperType)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function UniversalTaskSystem.BigWorldTaskController.UpdateMsgProgress");

	UBigWorldTaskController_UpdateMsgProgress_Params params;
	params.TaskID = TaskID;
	params.MsgID = MsgID;
	params.InValue = InValue;
	params.OperType = OperType;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function UniversalTaskSystem.BigWorldTaskController.UnBindEventByTaskID
// (Final, Native, Public, HasOutParms, BlueprintCallable)
// Parameters:
// int                            TaskID                         (Parm, ZeroConstructor, IsPlainOldData)
// struct FScriptDelegate         EventDelegate                  (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm)

void UBigWorldTaskController::UnBindEventByTaskID(int TaskID, const struct FScriptDelegate& EventDelegate)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function UniversalTaskSystem.BigWorldTaskController.UnBindEventByTaskID");

	UBigWorldTaskController_UnBindEventByTaskID_Params params;
	params.TaskID = TaskID;
	params.EventDelegate = EventDelegate;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function UniversalTaskSystem.BigWorldTaskController.UnBindCommonEventByEventID
// (Final, Native, Public, HasOutParms, BlueprintCallable)
// Parameters:
// int                            EventId                        (Parm, ZeroConstructor, IsPlainOldData)
// struct FScriptDelegate         EventDelegate                  (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm)

void UBigWorldTaskController::UnBindCommonEventByEventID(int EventId, const struct FScriptDelegate& EventDelegate)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function UniversalTaskSystem.BigWorldTaskController.UnBindCommonEventByEventID");

	UBigWorldTaskController_UnBindCommonEventByEventID_Params params;
	params.EventId = EventId;
	params.EventDelegate = EventDelegate;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function UniversalTaskSystem.BigWorldTaskController.UnBindAllEventByTaskID
// (Final, Native, Public, BlueprintCallable)
// Parameters:
// int                            TaskID                         (Parm, ZeroConstructor, IsPlainOldData)

void UBigWorldTaskController::UnBindAllEventByTaskID(int TaskID)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function UniversalTaskSystem.BigWorldTaskController.UnBindAllEventByTaskID");

	UBigWorldTaskController_UnBindAllEventByTaskID_Params params;
	params.TaskID = TaskID;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function UniversalTaskSystem.BigWorldTaskController.UnBindAllEventByObject
// (Final, Native, Public, BlueprintCallable)
// Parameters:
// int                            TaskID                         (Parm, ZeroConstructor, IsPlainOldData)
// class UObject*                 Obj                            (Parm, ZeroConstructor, IsPlainOldData)

void UBigWorldTaskController::UnBindAllEventByObject(int TaskID, class UObject* Obj)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function UniversalTaskSystem.BigWorldTaskController.UnBindAllEventByObject");

	UBigWorldTaskController_UnBindAllEventByObject_Params params;
	params.TaskID = TaskID;
	params.Obj = Obj;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function UniversalTaskSystem.BigWorldTaskController.TraceTask
// (Final, Native, Public, BlueprintCallable)
// Parameters:
// int                            TaskID                         (Parm, ZeroConstructor, IsPlainOldData)
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool UBigWorldTaskController::TraceTask(int TaskID)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function UniversalTaskSystem.BigWorldTaskController.TraceTask");

	UBigWorldTaskController_TraceTask_Params params;
	params.TaskID = TaskID;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function UniversalTaskSystem.BigWorldTaskController.SyncTaskFrameCreation
// (Final, Native, Public, BlueprintCallable)

void UBigWorldTaskController::SyncTaskFrameCreation()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function UniversalTaskSystem.BigWorldTaskController.SyncTaskFrameCreation");

	UBigWorldTaskController_SyncTaskFrameCreation_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function UniversalTaskSystem.BigWorldTaskController.StoreTaskInfoOnce
// (Native, Event, Public, BlueprintCallable, BlueprintEvent)
// Parameters:
// int                            TaskID                         (Parm, ZeroConstructor, IsPlainOldData)

void UBigWorldTaskController::StoreTaskInfoOnce(int TaskID)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function UniversalTaskSystem.BigWorldTaskController.StoreTaskInfoOnce");

	UBigWorldTaskController_StoreTaskInfoOnce_Params params;
	params.TaskID = TaskID;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function UniversalTaskSystem.BigWorldTaskController.StorePhaseInfo
// (Native, Event, Public, HasOutParms, BlueprintCallable, BlueprintEvent)
// Parameters:
// int                            TaskID                         (Parm, ZeroConstructor, IsPlainOldData)
// struct FBigWorldTaskInfo       inInfo                         (ConstParm, Parm, OutParm, ReferenceParm)

void UBigWorldTaskController::StorePhaseInfo(int TaskID, const struct FBigWorldTaskInfo& inInfo)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function UniversalTaskSystem.BigWorldTaskController.StorePhaseInfo");

	UBigWorldTaskController_StorePhaseInfo_Params params;
	params.TaskID = TaskID;
	params.inInfo = inInfo;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function UniversalTaskSystem.BigWorldTaskController.StoreNodeInfo
// (Native, Event, Public, BlueprintCallable, BlueprintEvent)
// Parameters:
// int                            TaskID                         (Parm, ZeroConstructor, IsPlainOldData)
// int                            NodeID                         (Parm, ZeroConstructor, IsPlainOldData)
// bool                           IsInit                         (Parm, ZeroConstructor, IsPlainOldData)

void UBigWorldTaskController::StoreNodeInfo(int TaskID, int NodeID, bool IsInit)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function UniversalTaskSystem.BigWorldTaskController.StoreNodeInfo");

	UBigWorldTaskController_StoreNodeInfo_Params params;
	params.TaskID = TaskID;
	params.NodeID = NodeID;
	params.IsInit = IsInit;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function UniversalTaskSystem.BigWorldTaskController.StopTrace
// (Final, Native, Public, BlueprintCallable)
// Parameters:
// int                            TaskID                         (Parm, ZeroConstructor, IsPlainOldData)
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool UBigWorldTaskController::StopTrace(int TaskID)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function UniversalTaskSystem.BigWorldTaskController.StopTrace");

	UBigWorldTaskController_StopTrace_Params params;
	params.TaskID = TaskID;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function UniversalTaskSystem.BigWorldTaskController.SetTaskInitState
// (Final, Native, Public, BlueprintCallable)
// Parameters:
// int                            TaskID                         (Parm, ZeroConstructor, IsPlainOldData)
// EBigWorldTaskInitState         InState                        (Parm, ZeroConstructor, IsPlainOldData)

void UBigWorldTaskController::SetTaskInitState(int TaskID, EBigWorldTaskInitState InState)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function UniversalTaskSystem.BigWorldTaskController.SetTaskInitState");

	UBigWorldTaskController_SetTaskInitState_Params params;
	params.TaskID = TaskID;
	params.InState = InState;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function UniversalTaskSystem.BigWorldTaskController.S2C_SendVerificationMsg
// (Net, NetReliable, Native, Event, Public, NetClient, BlueprintCallable, NetValidate)
// Parameters:
// bool                           Result                         (Parm, ZeroConstructor, IsPlainOldData)
// int                            TaskID                         (Parm, ZeroConstructor, IsPlainOldData)
// struct FBigWorldOperValue      InValue                        (ConstParm, Parm, ReferenceParm)
// struct FBigWorldTaskCustomMsg  CustomEvent                    (ConstParm, Parm, ReferenceParm)

void UBigWorldTaskController::S2C_SendVerificationMsg(bool Result, int TaskID, const struct FBigWorldOperValue& InValue, const struct FBigWorldTaskCustomMsg& CustomEvent)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function UniversalTaskSystem.BigWorldTaskController.S2C_SendVerificationMsg");

	UBigWorldTaskController_S2C_SendVerificationMsg_Params params;
	params.Result = Result;
	params.TaskID = TaskID;
	params.InValue = InValue;
	params.CustomEvent = CustomEvent;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function UniversalTaskSystem.BigWorldTaskController.S2C_SendBlackboardInfo
// (Net, NetReliable, Native, Event, Public, NetClient, BlueprintCallable, NetValidate)
// Parameters:
// int                            TaskID                         (Parm, ZeroConstructor, IsPlainOldData)
// int                            NodeID                         (Parm, ZeroConstructor, IsPlainOldData)
// TArray<struct FTaskBlackboardSyncParameter> InBlackboard                   (ConstParm, Parm, ZeroConstructor, ReferenceParm)

void UBigWorldTaskController::S2C_SendBlackboardInfo(int TaskID, int NodeID, TArray<struct FTaskBlackboardSyncParameter> InBlackboard)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function UniversalTaskSystem.BigWorldTaskController.S2C_SendBlackboardInfo");

	UBigWorldTaskController_S2C_SendBlackboardInfo_Params params;
	params.TaskID = TaskID;
	params.NodeID = NodeID;
	params.InBlackboard = InBlackboard;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function UniversalTaskSystem.BigWorldTaskController.S2C_ResponseTaskFinishedState
// (Net, NetReliable, Native, Event, Public, NetClient, BlueprintCallable, NetValidate)
// Parameters:
// int                            TaskID                         (Parm, ZeroConstructor, IsPlainOldData)
// bool                           bFinished                      (Parm, ZeroConstructor, IsPlainOldData)

void UBigWorldTaskController::S2C_ResponseTaskFinishedState(int TaskID, bool bFinished)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function UniversalTaskSystem.BigWorldTaskController.S2C_ResponseTaskFinishedState");

	UBigWorldTaskController_S2C_ResponseTaskFinishedState_Params params;
	params.TaskID = TaskID;
	params.bFinished = bFinished;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function UniversalTaskSystem.BigWorldTaskController.S2C_DelTaskByTaskID
// (Net, NetReliable, Native, Event, Public, NetClient, BlueprintCallable, NetValidate)
// Parameters:
// int                            TaskID                         (Parm, ZeroConstructor, IsPlainOldData)
// bool                           bReset                         (Parm, ZeroConstructor, IsPlainOldData)

void UBigWorldTaskController::S2C_DelTaskByTaskID(int TaskID, bool bReset)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function UniversalTaskSystem.BigWorldTaskController.S2C_DelTaskByTaskID");

	UBigWorldTaskController_S2C_DelTaskByTaskID_Params params;
	params.TaskID = TaskID;
	params.bReset = bReset;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function UniversalTaskSystem.BigWorldTaskController.S2C_ChangeTaskActiveState
// (Net, NetReliable, Native, Event, Public, NetClient, BlueprintCallable, NetValidate)
// Parameters:
// int                            TaskID                         (Parm, ZeroConstructor, IsPlainOldData)
// bool                           bActive                        (Parm, ZeroConstructor, IsPlainOldData)

void UBigWorldTaskController::S2C_ChangeTaskActiveState(int TaskID, bool bActive)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function UniversalTaskSystem.BigWorldTaskController.S2C_ChangeTaskActiveState");

	UBigWorldTaskController_S2C_ChangeTaskActiveState_Params params;
	params.TaskID = TaskID;
	params.bActive = bActive;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function UniversalTaskSystem.BigWorldTaskController.S2C_AddToNewPendingTaskIDList
// (Net, NetReliable, Native, Event, Public, NetClient, BlueprintCallable, NetValidate)
// Parameters:
// TArray<int>                    TaskIDList                     (ConstParm, Parm, ZeroConstructor, ReferenceParm)

void UBigWorldTaskController::S2C_AddToNewPendingTaskIDList(TArray<int> TaskIDList)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function UniversalTaskSystem.BigWorldTaskController.S2C_AddToNewPendingTaskIDList");

	UBigWorldTaskController_S2C_AddToNewPendingTaskIDList_Params params;
	params.TaskIDList = TaskIDList;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function UniversalTaskSystem.BigWorldTaskController.RspSendVerificationMsg
// (Native, Event, Public, HasOutParms, BlueprintEvent)
// Parameters:
// bool                           Result                         (Parm, ZeroConstructor, IsPlainOldData)
// int                            TaskID                         (Parm, ZeroConstructor, IsPlainOldData)
// struct FBigWorldOperValue      InValue                        (ConstParm, Parm, OutParm, ReferenceParm)
// struct FBigWorldTaskCustomMsg  CustomEvent                    (ConstParm, Parm, OutParm, ReferenceParm)

void UBigWorldTaskController::RspSendVerificationMsg(bool Result, int TaskID, const struct FBigWorldOperValue& InValue, const struct FBigWorldTaskCustomMsg& CustomEvent)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function UniversalTaskSystem.BigWorldTaskController.RspSendVerificationMsg");

	UBigWorldTaskController_RspSendVerificationMsg_Params params;
	params.Result = Result;
	params.TaskID = TaskID;
	params.InValue = InValue;
	params.CustomEvent = CustomEvent;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function UniversalTaskSystem.BigWorldTaskController.RspSendBlackboardInfo
// (Native, Event, Public, HasOutParms, BlueprintEvent)
// Parameters:
// int                            TaskID                         (Parm, ZeroConstructor, IsPlainOldData)
// int                            NodeID                         (Parm, ZeroConstructor, IsPlainOldData)
// TArray<struct FTaskBlackboardSyncParameter> InBlackboard                   (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm)

void UBigWorldTaskController::RspSendBlackboardInfo(int TaskID, int NodeID, TArray<struct FTaskBlackboardSyncParameter> InBlackboard)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function UniversalTaskSystem.BigWorldTaskController.RspSendBlackboardInfo");

	UBigWorldTaskController_RspSendBlackboardInfo_Params params;
	params.TaskID = TaskID;
	params.NodeID = NodeID;
	params.InBlackboard = InBlackboard;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function UniversalTaskSystem.BigWorldTaskController.RspResponseTaskFinishedState
// (Event, Public, BlueprintEvent)
// Parameters:
// int                            TaskID                         (Parm, ZeroConstructor, IsPlainOldData)
// bool                           bFinished                      (Parm, ZeroConstructor, IsPlainOldData)

void UBigWorldTaskController::RspResponseTaskFinishedState(int TaskID, bool bFinished)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function UniversalTaskSystem.BigWorldTaskController.RspResponseTaskFinishedState");

	UBigWorldTaskController_RspResponseTaskFinishedState_Params params;
	params.TaskID = TaskID;
	params.bFinished = bFinished;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function UniversalTaskSystem.BigWorldTaskController.RspDelTaskByTaskID
// (Event, Public, BlueprintEvent)
// Parameters:
// int                            TaskID                         (Parm, ZeroConstructor, IsPlainOldData)
// bool                           bReset                         (Parm, ZeroConstructor, IsPlainOldData)

void UBigWorldTaskController::RspDelTaskByTaskID(int TaskID, bool bReset)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function UniversalTaskSystem.BigWorldTaskController.RspDelTaskByTaskID");

	UBigWorldTaskController_RspDelTaskByTaskID_Params params;
	params.TaskID = TaskID;
	params.bReset = bReset;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function UniversalTaskSystem.BigWorldTaskController.RspChangeTaskActiveState
// (Native, Event, Public, BlueprintEvent)
// Parameters:
// int                            TaskID                         (Parm, ZeroConstructor, IsPlainOldData)
// bool                           bActive                        (Parm, ZeroConstructor, IsPlainOldData)

void UBigWorldTaskController::RspChangeTaskActiveState(int TaskID, bool bActive)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function UniversalTaskSystem.BigWorldTaskController.RspChangeTaskActiveState");

	UBigWorldTaskController_RspChangeTaskActiveState_Params params;
	params.TaskID = TaskID;
	params.bActive = bActive;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function UniversalTaskSystem.BigWorldTaskController.RestoreTask
// (Native, Event, Public, HasOutParms, BlueprintCallable, BlueprintEvent)
// Parameters:
// int                            TaskID                         (Parm, ZeroConstructor, IsPlainOldData)
// struct FBigWorldTaskInfo       inInfo                         (ConstParm, Parm, OutParm, ReferenceParm)

void UBigWorldTaskController::RestoreTask(int TaskID, const struct FBigWorldTaskInfo& inInfo)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function UniversalTaskSystem.BigWorldTaskController.RestoreTask");

	UBigWorldTaskController_RestoreTask_Params params;
	params.TaskID = TaskID;
	params.inInfo = inInfo;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function UniversalTaskSystem.BigWorldTaskController.ResetTask
// (Final, Native, Public, BlueprintCallable)
// Parameters:
// int                            TaskID                         (Parm, ZeroConstructor, IsPlainOldData)
// bool                           IsDSTask                       (Parm, ZeroConstructor, IsPlainOldData)

void UBigWorldTaskController::ResetTask(int TaskID, bool IsDSTask)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function UniversalTaskSystem.BigWorldTaskController.ResetTask");

	UBigWorldTaskController_ResetTask_Params params;
	params.TaskID = TaskID;
	params.IsDSTask = IsDSTask;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function UniversalTaskSystem.BigWorldTaskController.ReqUpdateMsg
// (Native, Event, Public, HasOutParms, BlueprintCallable, BlueprintEvent)
// Parameters:
// int                            TaskID                         (Parm, ZeroConstructor, IsPlainOldData)
// struct FBigWorldOperValue      InValue                        (ConstParm, Parm, OutParm, ReferenceParm)
// struct FBigWorldTaskCustomMsg  CustomEvent                    (ConstParm, Parm, OutParm, ReferenceParm)

void UBigWorldTaskController::ReqUpdateMsg(int TaskID, const struct FBigWorldOperValue& InValue, const struct FBigWorldTaskCustomMsg& CustomEvent)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function UniversalTaskSystem.BigWorldTaskController.ReqUpdateMsg");

	UBigWorldTaskController_ReqUpdateMsg_Params params;
	params.TaskID = TaskID;
	params.InValue = InValue;
	params.CustomEvent = CustomEvent;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function UniversalTaskSystem.BigWorldTaskController.RequestTaskFinishedStateByIDList
// (Event, Public, HasOutParms, BlueprintCallable, BlueprintEvent)
// Parameters:
// TArray<int>                    TaskIDList                     (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm)
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool UBigWorldTaskController::RequestTaskFinishedStateByIDList(TArray<int> TaskIDList)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function UniversalTaskSystem.BigWorldTaskController.RequestTaskFinishedStateByIDList");

	UBigWorldTaskController_RequestTaskFinishedStateByIDList_Params params;
	params.TaskIDList = TaskIDList;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function UniversalTaskSystem.BigWorldTaskController.RequestTaskFinishedState
// (Event, Public, BlueprintCallable, BlueprintEvent)
// Parameters:
// int                            TaskID                         (Parm, ZeroConstructor, IsPlainOldData)
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool UBigWorldTaskController::RequestTaskFinishedState(int TaskID)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function UniversalTaskSystem.BigWorldTaskController.RequestTaskFinishedState");

	UBigWorldTaskController_RequestTaskFinishedState_Params params;
	params.TaskID = TaskID;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function UniversalTaskSystem.BigWorldTaskController.ReqRequestTaskFinishedState
// (Event, Public, BlueprintEvent)
// Parameters:
// int                            TaskID                         (Parm, ZeroConstructor, IsPlainOldData)

void UBigWorldTaskController::ReqRequestTaskFinishedState(int TaskID)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function UniversalTaskSystem.BigWorldTaskController.ReqRequestTaskFinishedState");

	UBigWorldTaskController_ReqRequestTaskFinishedState_Params params;
	params.TaskID = TaskID;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function UniversalTaskSystem.BigWorldTaskController.ReqGetBlackboardInfo
// (Native, Event, Public, BlueprintEvent)
// Parameters:
// int                            TaskID                         (Parm, ZeroConstructor, IsPlainOldData)
// int                            NodeID                         (Parm, ZeroConstructor, IsPlainOldData)

void UBigWorldTaskController::ReqGetBlackboardInfo(int TaskID, int NodeID)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function UniversalTaskSystem.BigWorldTaskController.ReqGetBlackboardInfo");

	UBigWorldTaskController_ReqGetBlackboardInfo_Params params;
	params.TaskID = TaskID;
	params.NodeID = NodeID;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function UniversalTaskSystem.BigWorldTaskController.ReqChangeTraceTask
// (Native, Event, Public, BlueprintEvent)
// Parameters:
// int                            TaskID                         (Parm, ZeroConstructor, IsPlainOldData)
// bool                           bTrace                         (Parm, ZeroConstructor, IsPlainOldData)

void UBigWorldTaskController::ReqChangeTraceTask(int TaskID, bool bTrace)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function UniversalTaskSystem.BigWorldTaskController.ReqChangeTraceTask");

	UBigWorldTaskController_ReqChangeTraceTask_Params params;
	params.TaskID = TaskID;
	params.bTrace = bTrace;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function UniversalTaskSystem.BigWorldTaskController.ReqChangeTaskCreateState
// (Native, Event, Public, BlueprintEvent)
// Parameters:
// int                            TaskID                         (Parm, ZeroConstructor, IsPlainOldData)

void UBigWorldTaskController::ReqChangeTaskCreateState(int TaskID)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function UniversalTaskSystem.BigWorldTaskController.ReqChangeTaskCreateState");

	UBigWorldTaskController_ReqChangeTaskCreateState_Params params;
	params.TaskID = TaskID;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function UniversalTaskSystem.BigWorldTaskController.ReqAcceptTaskByTaskID
// (Final, Native, Public, BlueprintCallable)
// Parameters:
// int                            TaskID                         (Parm, ZeroConstructor, IsPlainOldData)
// bool                           bIsDS                          (Parm, ZeroConstructor, IsPlainOldData)

void UBigWorldTaskController::ReqAcceptTaskByTaskID(int TaskID, bool bIsDS)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function UniversalTaskSystem.BigWorldTaskController.ReqAcceptTaskByTaskID");

	UBigWorldTaskController_ReqAcceptTaskByTaskID_Params params;
	params.TaskID = TaskID;
	params.bIsDS = bIsDS;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function UniversalTaskSystem.BigWorldTaskController.RemoveTaskFromNew
// (Event, Public, BlueprintEvent)
// Parameters:
// int                            TaskID                         (Parm, ZeroConstructor, IsPlainOldData)

void UBigWorldTaskController::RemoveTaskFromNew(int TaskID)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function UniversalTaskSystem.BigWorldTaskController.RemoveTaskFromNew");

	UBigWorldTaskController_RemoveTaskFromNew_Params params;
	params.TaskID = TaskID;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function UniversalTaskSystem.BigWorldTaskController.RemoveTaskByTaskID
// (Final, Native, Public)
// Parameters:
// int                            TaskID                         (Parm, ZeroConstructor, IsPlainOldData)
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool UBigWorldTaskController::RemoveTaskByTaskID(int TaskID)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function UniversalTaskSystem.BigWorldTaskController.RemoveTaskByTaskID");

	UBigWorldTaskController_RemoveTaskByTaskID_Params params;
	params.TaskID = TaskID;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function UniversalTaskSystem.BigWorldTaskController.RemoveReadyFinishTask
// (Event, Public, BlueprintCallable, BlueprintEvent)
// Parameters:
// int                            TaskID                         (Parm, ZeroConstructor, IsPlainOldData)
// int                            MsgID                          (Parm, ZeroConstructor, IsPlainOldData)

void UBigWorldTaskController::RemoveReadyFinishTask(int TaskID, int MsgID)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function UniversalTaskSystem.BigWorldTaskController.RemoveReadyFinishTask");

	UBigWorldTaskController_RemoveReadyFinishTask_Params params;
	params.TaskID = TaskID;
	params.MsgID = MsgID;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function UniversalTaskSystem.BigWorldTaskController.RegisterUGCTaskMap
// (Event, Public, HasOutParms, BlueprintCallable, BlueprintEvent)
// Parameters:
// TMap<int, struct FSoftObjectPath> UGCTaskConfig                  (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm)

void UBigWorldTaskController::RegisterUGCTaskMap(TMap<int, struct FSoftObjectPath> UGCTaskConfig)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function UniversalTaskSystem.BigWorldTaskController.RegisterUGCTaskMap");

	UBigWorldTaskController_RegisterUGCTaskMap_Params params;
	params.UGCTaskConfig = UGCTaskConfig;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function UniversalTaskSystem.BigWorldTaskController.PhaseDataConversion
// (Native, Event, Public, HasOutParms, BlueprintCallable, BlueprintEvent)
// Parameters:
// struct FBigWorldTaskInfo       inInfo                         (ConstParm, Parm, OutParm, ReferenceParm)
// bool                           IsDSTask                       (Parm, ZeroConstructor, IsPlainOldData)

void UBigWorldTaskController::PhaseDataConversion(const struct FBigWorldTaskInfo& inInfo, bool IsDSTask)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function UniversalTaskSystem.BigWorldTaskController.PhaseDataConversion");

	UBigWorldTaskController_PhaseDataConversion_Params params;
	params.inInfo = inInfo;
	params.IsDSTask = IsDSTask;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function UniversalTaskSystem.BigWorldTaskController.PauseTask
// (Final, Native, Public, BlueprintCallable)
// Parameters:
// int                            TaskID                         (Parm, ZeroConstructor, IsPlainOldData)
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool UBigWorldTaskController::PauseTask(int TaskID)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function UniversalTaskSystem.BigWorldTaskController.PauseTask");

	UBigWorldTaskController_PauseTask_Params params;
	params.TaskID = TaskID;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function UniversalTaskSystem.BigWorldTaskController.OnTaskReadyFinish
// (Event, Public, BlueprintCallable, BlueprintEvent)
// Parameters:
// int                            TaskID                         (Parm, ZeroConstructor, IsPlainOldData)
// int                            MsgID                          (Parm, ZeroConstructor, IsPlainOldData)

void UBigWorldTaskController::OnTaskReadyFinish(int TaskID, int MsgID)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function UniversalTaskSystem.BigWorldTaskController.OnTaskReadyFinish");

	UBigWorldTaskController_OnTaskReadyFinish_Params params;
	params.TaskID = TaskID;
	params.MsgID = MsgID;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function UniversalTaskSystem.BigWorldTaskController.OnTaskFinish
// (Event, Public, BlueprintCallable, BlueprintEvent)
// Parameters:
// int                            TaskID                         (Parm, ZeroConstructor, IsPlainOldData)

void UBigWorldTaskController::OnTaskFinish(int TaskID)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function UniversalTaskSystem.BigWorldTaskController.OnTaskFinish");

	UBigWorldTaskController_OnTaskFinish_Params params;
	params.TaskID = TaskID;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function UniversalTaskSystem.BigWorldTaskController.OnTaskDelete
// (Event, Public, BlueprintCallable, BlueprintEvent)
// Parameters:
// int                            TaskID                         (Parm, ZeroConstructor, IsPlainOldData)

void UBigWorldTaskController::OnTaskDelete(int TaskID)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function UniversalTaskSystem.BigWorldTaskController.OnTaskDelete");

	UBigWorldTaskController_OnTaskDelete_Params params;
	params.TaskID = TaskID;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function UniversalTaskSystem.BigWorldTaskController.OnTaskCreate
// (Event, Public, BlueprintCallable, BlueprintEvent)
// Parameters:
// int                            TaskID                         (Parm, ZeroConstructor, IsPlainOldData)

void UBigWorldTaskController::OnTaskCreate(int TaskID)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function UniversalTaskSystem.BigWorldTaskController.OnTaskCreate");

	UBigWorldTaskController_OnTaskCreate_Params params;
	params.TaskID = TaskID;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function UniversalTaskSystem.BigWorldTaskController.OnRep_TaskPhaseInfo
// (Native, Event, Public, BlueprintEvent)

void UBigWorldTaskController::OnRep_TaskPhaseInfo()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function UniversalTaskSystem.BigWorldTaskController.OnRep_TaskPhaseInfo");

	UBigWorldTaskController_OnRep_TaskPhaseInfo_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function UniversalTaskSystem.BigWorldTaskController.OnPreBackup
// (Final, Native, Public, BlueprintCallable)

void UBigWorldTaskController::OnPreBackup()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function UniversalTaskSystem.BigWorldTaskController.OnPreBackup");

	UBigWorldTaskController_OnPreBackup_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function UniversalTaskSystem.BigWorldTaskController.OnPostRecover
// (Final, Native, Public, BlueprintCallable)

void UBigWorldTaskController::OnPostRecover()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function UniversalTaskSystem.BigWorldTaskController.OnPostRecover");

	UBigWorldTaskController_OnPostRecover_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function UniversalTaskSystem.BigWorldTaskController.OnInitBPDelegate
// (Event, Public, BlueprintEvent)

void UBigWorldTaskController::OnInitBPDelegate()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function UniversalTaskSystem.BigWorldTaskController.OnInitBPDelegate");

	UBigWorldTaskController_OnInitBPDelegate_Params params;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function UniversalTaskSystem.BigWorldTaskController.OnAsyncFinished
// (Final, Native, Public, BlueprintCallable)
// Parameters:
// class UObject*                 Obj                            (Parm, ZeroConstructor, IsPlainOldData)
// int                            TaskID                         (Parm, ZeroConstructor, IsPlainOldData)

void UBigWorldTaskController::OnAsyncFinished(class UObject* Obj, int TaskID)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function UniversalTaskSystem.BigWorldTaskController.OnAsyncFinished");

	UBigWorldTaskController_OnAsyncFinished_Params params;
	params.Obj = Obj;
	params.TaskID = TaskID;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function UniversalTaskSystem.BigWorldTaskController.NotifyTaskStateChanged
// (Final, Native, Public, BlueprintCallable)
// Parameters:
// int                            TaskID                         (Parm, ZeroConstructor, IsPlainOldData)
// int                            MsgID                          (Parm, ZeroConstructor, IsPlainOldData)

void UBigWorldTaskController::NotifyTaskStateChanged(int TaskID, int MsgID)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function UniversalTaskSystem.BigWorldTaskController.NotifyTaskStateChanged");

	UBigWorldTaskController_NotifyTaskStateChanged_Params params;
	params.TaskID = TaskID;
	params.MsgID = MsgID;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function UniversalTaskSystem.BigWorldTaskController.NotifyCommonEvent
// (Final, Native, Public, HasOutParms, BlueprintCallable)
// Parameters:
// int                            EventId                        (Parm, ZeroConstructor, IsPlainOldData)
// TArray<int>                    ParamsInt                      (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm)
// struct FString                 ParamString                    (Parm, ZeroConstructor)

void UBigWorldTaskController::NotifyCommonEvent(int EventId, TArray<int> ParamsInt, const struct FString& ParamString)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function UniversalTaskSystem.BigWorldTaskController.NotifyCommonEvent");

	UBigWorldTaskController_NotifyCommonEvent_Params params;
	params.EventId = EventId;
	params.ParamsInt = ParamsInt;
	params.ParamString = ParamString;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function UniversalTaskSystem.BigWorldTaskController.NetPackage_UpdateTask
// (Event, Public, BlueprintCallable, BlueprintEvent)
// Parameters:
// int                            TaskID                         (Parm, ZeroConstructor, IsPlainOldData)
// bool                           bReset                         (Parm, ZeroConstructor, IsPlainOldData)

void UBigWorldTaskController::NetPackage_UpdateTask(int TaskID, bool bReset)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function UniversalTaskSystem.BigWorldTaskController.NetPackage_UpdateTask");

	UBigWorldTaskController_NetPackage_UpdateTask_Params params;
	params.TaskID = TaskID;
	params.bReset = bReset;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function UniversalTaskSystem.BigWorldTaskController.NetPackage_TakeTheTask
// (Event, Public, HasOutParms, BlueprintCallable, BlueprintEvent)
// Parameters:
// TArray<int>                    TaskIDList                     (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm)

void UBigWorldTaskController::NetPackage_TakeTheTask(TArray<int> TaskIDList)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function UniversalTaskSystem.BigWorldTaskController.NetPackage_TakeTheTask");

	UBigWorldTaskController_NetPackage_TakeTheTask_Params params;
	params.TaskIDList = TaskIDList;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function UniversalTaskSystem.BigWorldTaskController.NetPackage_RequestTaskFinishedState
// (Event, Public, BlueprintCallable, BlueprintEvent)
// Parameters:
// int                            TaskID                         (Parm, ZeroConstructor, IsPlainOldData)

void UBigWorldTaskController::NetPackage_RequestTaskFinishedState(int TaskID)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function UniversalTaskSystem.BigWorldTaskController.NetPackage_RequestTaskFinishedState");

	UBigWorldTaskController_NetPackage_RequestTaskFinishedState_Params params;
	params.TaskID = TaskID;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function UniversalTaskSystem.BigWorldTaskController.NetPackage_GetAwardWithEmptyList
// (Event, Public, BlueprintCallable, BlueprintEvent)
// Parameters:
// int                            TaskID                         (Parm, ZeroConstructor, IsPlainOldData)
// int                            NodeIdx                        (Parm, ZeroConstructor, IsPlainOldData)

void UBigWorldTaskController::NetPackage_GetAwardWithEmptyList(int TaskID, int NodeIdx)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function UniversalTaskSystem.BigWorldTaskController.NetPackage_GetAwardWithEmptyList");

	UBigWorldTaskController_NetPackage_GetAwardWithEmptyList_Params params;
	params.TaskID = TaskID;
	params.NodeIdx = NodeIdx;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function UniversalTaskSystem.BigWorldTaskController.NetPackage_GetAwardByIDList
// (Event, Public, HasOutParms, BlueprintCallable, BlueprintEvent)
// Parameters:
// int                            TaskID                         (Parm, ZeroConstructor, IsPlainOldData)
// int                            NodeIdx                        (Parm, ZeroConstructor, IsPlainOldData)
// TArray<int>                    IDList                         (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm)

void UBigWorldTaskController::NetPackage_GetAwardByIDList(int TaskID, int NodeIdx, TArray<int> IDList)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function UniversalTaskSystem.BigWorldTaskController.NetPackage_GetAwardByIDList");

	UBigWorldTaskController_NetPackage_GetAwardByIDList_Params params;
	params.TaskID = TaskID;
	params.NodeIdx = NodeIdx;
	params.IDList = IDList;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function UniversalTaskSystem.BigWorldTaskController.NetPackage_GetAward
// (Event, Public, HasOutParms, BlueprintCallable, BlueprintEvent)
// Parameters:
// int                            TaskID                         (Parm, ZeroConstructor, IsPlainOldData)
// int                            NodeIdx                        (Parm, ZeroConstructor, IsPlainOldData)
// TArray<struct FBigWorldTaskClientRewardInfo> RewardList                     (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm)

void UBigWorldTaskController::NetPackage_GetAward(int TaskID, int NodeIdx, TArray<struct FBigWorldTaskClientRewardInfo> RewardList)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function UniversalTaskSystem.BigWorldTaskController.NetPackage_GetAward");

	UBigWorldTaskController_NetPackage_GetAward_Params params;
	params.TaskID = TaskID;
	params.NodeIdx = NodeIdx;
	params.RewardList = RewardList;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function UniversalTaskSystem.BigWorldTaskController.NetPackage_FinishTheTask
// (Event, Public, HasOutParms, BlueprintCallable, BlueprintEvent)
// Parameters:
// TArray<int>                    TaskIDList                     (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm)

void UBigWorldTaskController::NetPackage_FinishTheTask(TArray<int> TaskIDList)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function UniversalTaskSystem.BigWorldTaskController.NetPackage_FinishTheTask");

	UBigWorldTaskController_NetPackage_FinishTheTask_Params params;
	params.TaskIDList = TaskIDList;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function UniversalTaskSystem.BigWorldTaskController.NetPackage_AddNewTagToBindata
// (Event, Public, BlueprintCallable, BlueprintEvent)
// Parameters:
// int                            TaskID                         (Parm, ZeroConstructor, IsPlainOldData)

void UBigWorldTaskController::NetPackage_AddNewTagToBindata(int TaskID)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function UniversalTaskSystem.BigWorldTaskController.NetPackage_AddNewTagToBindata");

	UBigWorldTaskController_NetPackage_AddNewTagToBindata_Params params;
	params.TaskID = TaskID;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function UniversalTaskSystem.BigWorldTaskController.NetPackage_AbortTheTask
// (Event, Public, HasOutParms, BlueprintCallable, BlueprintEvent)
// Parameters:
// TArray<int>                    TaskIDList                     (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm)

void UBigWorldTaskController::NetPackage_AbortTheTask(TArray<int> TaskIDList)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function UniversalTaskSystem.BigWorldTaskController.NetPackage_AbortTheTask");

	UBigWorldTaskController_NetPackage_AbortTheTask_Params params;
	params.TaskIDList = TaskIDList;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function UniversalTaskSystem.BigWorldTaskController.LuaResetTask
// (Event, Public, BlueprintCallable, BlueprintEvent)
// Parameters:
// int                            TaskID                         (Parm, ZeroConstructor, IsPlainOldData)

void UBigWorldTaskController::LuaResetTask(int TaskID)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function UniversalTaskSystem.BigWorldTaskController.LuaResetTask");

	UBigWorldTaskController_LuaResetTask_Params params;
	params.TaskID = TaskID;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function UniversalTaskSystem.BigWorldTaskController.LuaInitTaskMementoInfo
// (Event, Public, BlueprintCallable, BlueprintEvent)
// Parameters:
// int                            TaskID                         (Parm, ZeroConstructor, IsPlainOldData)

void UBigWorldTaskController::LuaInitTaskMementoInfo(int TaskID)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function UniversalTaskSystem.BigWorldTaskController.LuaInitTaskMementoInfo");

	UBigWorldTaskController_LuaInitTaskMementoInfo_Params params;
	params.TaskID = TaskID;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function UniversalTaskSystem.BigWorldTaskController.LuaChangeTaskMementoByPropType
// (Event, Public, BlueprintCallable, BlueprintEvent)
// Parameters:
// int                            TaskID                         (Parm, ZeroConstructor, IsPlainOldData)
// int                            NodeID                         (Parm, ZeroConstructor, IsPlainOldData)
// int                            InValue                        (Parm, ZeroConstructor, IsPlainOldData)
// EBigWorldTaskInfoPropertyType  PropType                       (Parm, ZeroConstructor, IsPlainOldData)

void UBigWorldTaskController::LuaChangeTaskMementoByPropType(int TaskID, int NodeID, int InValue, EBigWorldTaskInfoPropertyType PropType)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function UniversalTaskSystem.BigWorldTaskController.LuaChangeTaskMementoByPropType");

	UBigWorldTaskController_LuaChangeTaskMementoByPropType_Params params;
	params.TaskID = TaskID;
	params.NodeID = NodeID;
	params.InValue = InValue;
	params.PropType = PropType;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function UniversalTaskSystem.BigWorldTaskController.LoadFromSyncData
// (Final, Native, Public, BlueprintCallable)

void UBigWorldTaskController::LoadFromSyncData()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function UniversalTaskSystem.BigWorldTaskController.LoadFromSyncData");

	UBigWorldTaskController_LoadFromSyncData_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function UniversalTaskSystem.BigWorldTaskController.InitOwnerTaskManager
// (Event, Public, BlueprintEvent)

void UBigWorldTaskController::InitOwnerTaskManager()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function UniversalTaskSystem.BigWorldTaskController.InitOwnerTaskManager");

	UBigWorldTaskController_InitOwnerTaskManager_Params params;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function UniversalTaskSystem.BigWorldTaskController.GetTaskState
// (Final, Native, Public, BlueprintCallable)
// Parameters:
// int                            TaskID                         (Parm, ZeroConstructor, IsPlainOldData)
// int                            MsgID                          (Parm, ZeroConstructor, IsPlainOldData)
// EUniversalTaskState            ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

EUniversalTaskState UBigWorldTaskController::GetTaskState(int TaskID, int MsgID)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function UniversalTaskSystem.BigWorldTaskController.GetTaskState");

	UBigWorldTaskController_GetTaskState_Params params;
	params.TaskID = TaskID;
	params.MsgID = MsgID;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function UniversalTaskSystem.BigWorldTaskController.GetTaskPathFormDataTable
// (Native, Event, Public, HasOutParms, BlueprintCallable, BlueprintEvent)
// Parameters:
// int                            TaskID                         (Parm, ZeroConstructor, IsPlainOldData)
// struct FString                 Path                           (Parm, OutParm, ZeroConstructor)
// bool                           IsFind                         (Parm, OutParm, ZeroConstructor, IsPlainOldData)

void UBigWorldTaskController::GetTaskPathFormDataTable(int TaskID, struct FString* Path, bool* IsFind)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function UniversalTaskSystem.BigWorldTaskController.GetTaskPathFormDataTable");

	UBigWorldTaskController_GetTaskPathFormDataTable_Params params;
	params.TaskID = TaskID;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	if (Path != nullptr)
		*Path = params.Path;
	if (IsFind != nullptr)
		*IsFind = params.IsFind;
}


// Function UniversalTaskSystem.BigWorldTaskController.GetTaskInitState
// (Final, Native, Public, BlueprintCallable)
// Parameters:
// int                            TaskID                         (Parm, ZeroConstructor, IsPlainOldData)
// EBigWorldTaskInitState         ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

EBigWorldTaskInitState UBigWorldTaskController::GetTaskInitState(int TaskID)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function UniversalTaskSystem.BigWorldTaskController.GetTaskInitState");

	UBigWorldTaskController_GetTaskInitState_Params params;
	params.TaskID = TaskID;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function UniversalTaskSystem.BigWorldTaskController.GetTaskBlackboard
// (Native, Event, Public, BlueprintEvent)
// Parameters:
// class UUniversalTaskBlackboard* ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

class UUniversalTaskBlackboard* UBigWorldTaskController::GetTaskBlackboard()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function UniversalTaskSystem.BigWorldTaskController.GetTaskBlackboard");

	UBigWorldTaskController_GetTaskBlackboard_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function UniversalTaskSystem.BigWorldTaskController.GetMsgStateByMsgID
// (Final, Native, Public, BlueprintCallable)
// Parameters:
// int                            TaskID                         (Parm, ZeroConstructor, IsPlainOldData)
// int                            MsgID                          (Parm, ZeroConstructor, IsPlainOldData)
// EBigWorldTaskNodeState         ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

EBigWorldTaskNodeState UBigWorldTaskController::GetMsgStateByMsgID(int TaskID, int MsgID)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function UniversalTaskSystem.BigWorldTaskController.GetMsgStateByMsgID");

	UBigWorldTaskController_GetMsgStateByMsgID_Params params;
	params.TaskID = TaskID;
	params.MsgID = MsgID;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function UniversalTaskSystem.BigWorldTaskController.GetMsgProgressByMsgID
// (Final, Native, Public, BlueprintCallable)
// Parameters:
// int                            TaskID                         (Parm, ZeroConstructor, IsPlainOldData)
// int                            MsgID                          (Parm, ZeroConstructor, IsPlainOldData)
// int                            ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

int UBigWorldTaskController::GetMsgProgressByMsgID(int TaskID, int MsgID)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function UniversalTaskSystem.BigWorldTaskController.GetMsgProgressByMsgID");

	UBigWorldTaskController_GetMsgProgressByMsgID_Params params;
	params.TaskID = TaskID;
	params.MsgID = MsgID;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function UniversalTaskSystem.BigWorldTaskController.GetIsDSTask
// (Final, Native, Public, BlueprintCallable)
// Parameters:
// int                            TaskID                         (Parm, ZeroConstructor, IsPlainOldData)
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool UBigWorldTaskController::GetIsDSTask(int TaskID)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function UniversalTaskSystem.BigWorldTaskController.GetIsDSTask");

	UBigWorldTaskController_GetIsDSTask_Params params;
	params.TaskID = TaskID;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function UniversalTaskSystem.BigWorldTaskController.GetCrossDSInfoByCrossTaskID
// (Event, Public, BlueprintCallable, BlueprintEvent)
// Parameters:
// int                            TaskID                         (Parm, ZeroConstructor, IsPlainOldData)
// int                            CrossTaskID                    (Parm, ZeroConstructor, IsPlainOldData)
// int                            ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

int UBigWorldTaskController::GetCrossDSInfoByCrossTaskID(int TaskID, int CrossTaskID)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function UniversalTaskSystem.BigWorldTaskController.GetCrossDSInfoByCrossTaskID");

	UBigWorldTaskController_GetCrossDSInfoByCrossTaskID_Params params;
	params.TaskID = TaskID;
	params.CrossTaskID = CrossTaskID;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function UniversalTaskSystem.BigWorldTaskController.GetBigWorldTaskController
// (Final, Native, Static, Public, BlueprintCallable)
// Parameters:
// class UObject*                 WorldContent                   (Parm, ZeroConstructor, IsPlainOldData)
// class UBigWorldTaskController* ReturnValue                    (ExportObject, Parm, OutParm, ZeroConstructor, ReturnParm, InstancedReference, IsPlainOldData)

class UBigWorldTaskController* UBigWorldTaskController::GetBigWorldTaskController(class UObject* WorldContent)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function UniversalTaskSystem.BigWorldTaskController.GetBigWorldTaskController");

	UBigWorldTaskController_GetBigWorldTaskController_Params params;
	params.WorldContent = WorldContent;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function UniversalTaskSystem.BigWorldTaskController.GetBigWorldTaskByTaskID
// (Final, Native, Public, BlueprintCallable)
// Parameters:
// int                            TaskID                         (Parm, ZeroConstructor, IsPlainOldData)
// class UBigWorldTask*           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

class UBigWorldTask* UBigWorldTaskController::GetBigWorldTaskByTaskID(int TaskID)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function UniversalTaskSystem.BigWorldTaskController.GetBigWorldTaskByTaskID");

	UBigWorldTaskController_GetBigWorldTaskByTaskID_Params params;
	params.TaskID = TaskID;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function UniversalTaskSystem.BigWorldTaskController.FinishTask
// (Final, Native, Public, BlueprintCallable)
// Parameters:
// int                            TaskID                         (Parm, ZeroConstructor, IsPlainOldData)

void UBigWorldTaskController::FinishTask(int TaskID)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function UniversalTaskSystem.BigWorldTaskController.FinishTask");

	UBigWorldTaskController_FinishTask_Params params;
	params.TaskID = TaskID;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function UniversalTaskSystem.BigWorldTaskController.FetchTaskPath
// (Final, Native, Public, HasOutParms, BlueprintCallable)
// Parameters:
// int                            TaskID                         (Parm, ZeroConstructor, IsPlainOldData)
// struct FString                 Path                           (Parm, OutParm, ZeroConstructor)
// bool                           IsFind                         (Parm, OutParm, ZeroConstructor, IsPlainOldData)

void UBigWorldTaskController::FetchTaskPath(int TaskID, struct FString* Path, bool* IsFind)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function UniversalTaskSystem.BigWorldTaskController.FetchTaskPath");

	UBigWorldTaskController_FetchTaskPath_Params params;
	params.TaskID = TaskID;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	if (Path != nullptr)
		*Path = params.Path;
	if (IsFind != nullptr)
		*IsFind = params.IsFind;
}


// Function UniversalTaskSystem.BigWorldTaskController.DelTask
// (Final, Native, Public, BlueprintCallable)
// Parameters:
// int                            TaskID                         (Parm, ZeroConstructor, IsPlainOldData)

void UBigWorldTaskController::DelTask(int TaskID)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function UniversalTaskSystem.BigWorldTaskController.DelTask");

	UBigWorldTaskController_DelTask_Params params;
	params.TaskID = TaskID;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function UniversalTaskSystem.BigWorldTaskController.DelPhaseInfo
// (Native, Event, Public, BlueprintCallable, BlueprintEvent)
// Parameters:
// int                            TaskID                         (Parm, ZeroConstructor, IsPlainOldData)

void UBigWorldTaskController::DelPhaseInfo(int TaskID)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function UniversalTaskSystem.BigWorldTaskController.DelPhaseInfo");

	UBigWorldTaskController_DelPhaseInfo_Params params;
	params.TaskID = TaskID;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function UniversalTaskSystem.BigWorldTaskController.CreateTaskByPhaseInfo
// (Final, Native, Public, HasOutParms, BlueprintCallable)
// Parameters:
// int                            TaskID                         (Parm, ZeroConstructor, IsPlainOldData)
// struct FBigWorldTaskInfo       PhaseInfo                      (ConstParm, Parm, OutParm, ReferenceParm)

void UBigWorldTaskController::CreateTaskByPhaseInfo(int TaskID, const struct FBigWorldTaskInfo& PhaseInfo)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function UniversalTaskSystem.BigWorldTaskController.CreateTaskByPhaseInfo");

	UBigWorldTaskController_CreateTaskByPhaseInfo_Params params;
	params.TaskID = TaskID;
	params.PhaseInfo = PhaseInfo;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function UniversalTaskSystem.BigWorldTaskController.CreateTask
// (Native, Event, Public, BlueprintCallable, BlueprintEvent)
// Parameters:
// int                            TaskID                         (Parm, ZeroConstructor, IsPlainOldData)

void UBigWorldTaskController::CreateTask(int TaskID)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function UniversalTaskSystem.BigWorldTaskController.CreateTask");

	UBigWorldTaskController_CreateTask_Params params;
	params.TaskID = TaskID;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function UniversalTaskSystem.BigWorldTaskController.CreateAutoTestTask
// (Event, Public, BlueprintCallable, BlueprintEvent)

void UBigWorldTaskController::CreateAutoTestTask()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function UniversalTaskSystem.BigWorldTaskController.CreateAutoTestTask");

	UBigWorldTaskController_CreateAutoTestTask_Params params;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function UniversalTaskSystem.BigWorldTaskController.CheckTaskMarkForDelete
// (Final, Native, Public, BlueprintCallable)
// Parameters:
// int                            TaskID                         (Parm, ZeroConstructor, IsPlainOldData)
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool UBigWorldTaskController::CheckTaskMarkForDelete(int TaskID)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function UniversalTaskSystem.BigWorldTaskController.CheckTaskMarkForDelete");

	UBigWorldTaskController_CheckTaskMarkForDelete_Params params;
	params.TaskID = TaskID;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function UniversalTaskSystem.BigWorldTaskController.ChangeTaskMementoByPropType
// (Final, Native, Public, BlueprintCallable)
// Parameters:
// int                            TaskID                         (Parm, ZeroConstructor, IsPlainOldData)
// int                            NodeID                         (Parm, ZeroConstructor, IsPlainOldData)
// int                            InValue                        (Parm, ZeroConstructor, IsPlainOldData)
// EBigWorldTaskInfoPropertyType  PropType                       (Parm, ZeroConstructor, IsPlainOldData)

void UBigWorldTaskController::ChangeTaskMementoByPropType(int TaskID, int NodeID, int InValue, EBigWorldTaskInfoPropertyType PropType)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function UniversalTaskSystem.BigWorldTaskController.ChangeTaskMementoByPropType");

	UBigWorldTaskController_ChangeTaskMementoByPropType_Params params;
	params.TaskID = TaskID;
	params.NodeID = NodeID;
	params.InValue = InValue;
	params.PropType = PropType;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function UniversalTaskSystem.BigWorldTaskController.ChangeGlobalTaskProgress
// (Event, Public, BlueprintCallable, BlueprintEvent)
// Parameters:
// int                            TaskID                         (Parm, ZeroConstructor, IsPlainOldData)
// int                            InValue                        (Parm, ZeroConstructor, IsPlainOldData)
// EBigWorldTaskOperType          OperType                       (Parm, ZeroConstructor, IsPlainOldData)

void UBigWorldTaskController::ChangeGlobalTaskProgress(int TaskID, int InValue, EBigWorldTaskOperType OperType)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function UniversalTaskSystem.BigWorldTaskController.ChangeGlobalTaskProgress");

	UBigWorldTaskController_ChangeGlobalTaskProgress_Params params;
	params.TaskID = TaskID;
	params.InValue = InValue;
	params.OperType = OperType;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function UniversalTaskSystem.BigWorldTaskController.C2S_UpdateMsg
// (Net, NetReliable, Native, Event, Public, NetServer, BlueprintCallable, NetValidate)
// Parameters:
// int                            TaskID                         (Parm, ZeroConstructor, IsPlainOldData)
// struct FBigWorldOperValue      InValue                        (ConstParm, Parm, ReferenceParm)
// struct FBigWorldTaskCustomMsg  CustomEvent                    (ConstParm, Parm, ReferenceParm)

void UBigWorldTaskController::C2S_UpdateMsg(int TaskID, const struct FBigWorldOperValue& InValue, const struct FBigWorldTaskCustomMsg& CustomEvent)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function UniversalTaskSystem.BigWorldTaskController.C2S_UpdateMsg");

	UBigWorldTaskController_C2S_UpdateMsg_Params params;
	params.TaskID = TaskID;
	params.InValue = InValue;
	params.CustomEvent = CustomEvent;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function UniversalTaskSystem.BigWorldTaskController.C2S_RequestTaskListFinishedState
// (Net, NetReliable, Native, Event, Public, NetServer, BlueprintCallable, NetValidate)
// Parameters:
// TArray<int>                    TaskIDList                     (ConstParm, Parm, ZeroConstructor, ReferenceParm)

void UBigWorldTaskController::C2S_RequestTaskListFinishedState(TArray<int> TaskIDList)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function UniversalTaskSystem.BigWorldTaskController.C2S_RequestTaskListFinishedState");

	UBigWorldTaskController_C2S_RequestTaskListFinishedState_Params params;
	params.TaskIDList = TaskIDList;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function UniversalTaskSystem.BigWorldTaskController.C2S_RequestTaskFinishedState
// (Net, NetReliable, Native, Event, Public, NetServer, BlueprintCallable, NetValidate)
// Parameters:
// int                            TaskID                         (Parm, ZeroConstructor, IsPlainOldData)

void UBigWorldTaskController::C2S_RequestTaskFinishedState(int TaskID)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function UniversalTaskSystem.BigWorldTaskController.C2S_RequestTaskFinishedState");

	UBigWorldTaskController_C2S_RequestTaskFinishedState_Params params;
	params.TaskID = TaskID;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function UniversalTaskSystem.BigWorldTaskController.C2S_RemoveTaskFromNew
// (Net, NetReliable, Native, Event, Public, NetServer, BlueprintCallable, NetValidate)
// Parameters:
// int                            TaskID                         (Parm, ZeroConstructor, IsPlainOldData)

void UBigWorldTaskController::C2S_RemoveTaskFromNew(int TaskID)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function UniversalTaskSystem.BigWorldTaskController.C2S_RemoveTaskFromNew");

	UBigWorldTaskController_C2S_RemoveTaskFromNew_Params params;
	params.TaskID = TaskID;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function UniversalTaskSystem.BigWorldTaskController.C2S_GetBlackboardInfo
// (Net, NetReliable, Native, Event, Public, NetServer, BlueprintCallable, NetValidate)
// Parameters:
// int                            TaskID                         (Parm, ZeroConstructor, IsPlainOldData)
// int                            NodeID                         (Parm, ZeroConstructor, IsPlainOldData)

void UBigWorldTaskController::C2S_GetBlackboardInfo(int TaskID, int NodeID)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function UniversalTaskSystem.BigWorldTaskController.C2S_GetBlackboardInfo");

	UBigWorldTaskController_C2S_GetBlackboardInfo_Params params;
	params.TaskID = TaskID;
	params.NodeID = NodeID;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function UniversalTaskSystem.BigWorldTaskController.C2S_ChangeTraceTask
// (Net, NetReliable, Native, Event, Public, NetServer, BlueprintCallable, NetValidate)
// Parameters:
// int                            TaskID                         (Parm, ZeroConstructor, IsPlainOldData)
// bool                           bTrace                         (Parm, ZeroConstructor, IsPlainOldData)

void UBigWorldTaskController::C2S_ChangeTraceTask(int TaskID, bool bTrace)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function UniversalTaskSystem.BigWorldTaskController.C2S_ChangeTraceTask");

	UBigWorldTaskController_C2S_ChangeTraceTask_Params params;
	params.TaskID = TaskID;
	params.bTrace = bTrace;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function UniversalTaskSystem.BigWorldTaskController.C2S_ChangeTaskCreateState
// (Net, NetReliable, Native, Event, Public, NetServer, BlueprintCallable, NetValidate)
// Parameters:
// int                            TaskID                         (Parm, ZeroConstructor, IsPlainOldData)

void UBigWorldTaskController::C2S_ChangeTaskCreateState(int TaskID)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function UniversalTaskSystem.BigWorldTaskController.C2S_ChangeTaskCreateState");

	UBigWorldTaskController_C2S_ChangeTaskCreateState_Params params;
	params.TaskID = TaskID;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function UniversalTaskSystem.BigWorldTaskController.C2S_AcceptTaskByTaskID
// (Net, NetReliable, Native, Event, Public, NetServer, BlueprintCallable, NetValidate)
// Parameters:
// int                            TaskID                         (Parm, ZeroConstructor, IsPlainOldData)
// bool                           bIsDS                          (Parm, ZeroConstructor, IsPlainOldData)

void UBigWorldTaskController::C2S_AcceptTaskByTaskID(int TaskID, bool bIsDS)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function UniversalTaskSystem.BigWorldTaskController.C2S_AcceptTaskByTaskID");

	UBigWorldTaskController_C2S_AcceptTaskByTaskID_Params params;
	params.TaskID = TaskID;
	params.bIsDS = bIsDS;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function UniversalTaskSystem.BigWorldTaskController.BWTaskDoRepOnce
// (Final, Native, Public, BlueprintCallable)

void UBigWorldTaskController::BWTaskDoRepOnce()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function UniversalTaskSystem.BigWorldTaskController.BWTaskDoRepOnce");

	UBigWorldTaskController_BWTaskDoRepOnce_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function UniversalTaskSystem.BigWorldTaskController.BroadcastOnTaskStateChanged
// (Final, Native, Public, BlueprintCallable)
// Parameters:
// int                            TaskID                         (Parm, ZeroConstructor, IsPlainOldData)
// EUniversalTaskState            TaskState                      (Parm, ZeroConstructor, IsPlainOldData)

void UBigWorldTaskController::BroadcastOnTaskStateChanged(int TaskID, EUniversalTaskState TaskState)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function UniversalTaskSystem.BigWorldTaskController.BroadcastOnTaskStateChanged");

	UBigWorldTaskController_BroadcastOnTaskStateChanged_Params params;
	params.TaskID = TaskID;
	params.TaskState = TaskState;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function UniversalTaskSystem.BigWorldTaskController.BPOnPreBackup
// (Event, Public, BlueprintCallable, BlueprintEvent)

void UBigWorldTaskController::BPOnPreBackup()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function UniversalTaskSystem.BigWorldTaskController.BPOnPreBackup");

	UBigWorldTaskController_BPOnPreBackup_Params params;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function UniversalTaskSystem.BigWorldTaskController.BP_OnTraceTask
// (Native, Event, Public, BlueprintCallable, BlueprintEvent)
// Parameters:
// class UUniversalTask*          Task                           (Parm, ZeroConstructor, IsPlainOldData)
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool UBigWorldTaskController::BP_OnTraceTask(class UUniversalTask* Task)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function UniversalTaskSystem.BigWorldTaskController.BP_OnTraceTask");

	UBigWorldTaskController_BP_OnTraceTask_Params params;
	params.Task = Task;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function UniversalTaskSystem.BigWorldTaskController.BP_OnTickTask
// (Native, Event, Public, BlueprintCallable, BlueprintEvent)
// Parameters:
// class UUniversalTask*          Task                           (Parm, ZeroConstructor, IsPlainOldData)
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool UBigWorldTaskController::BP_OnTickTask(class UUniversalTask* Task)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function UniversalTaskSystem.BigWorldTaskController.BP_OnTickTask");

	UBigWorldTaskController_BP_OnTickTask_Params params;
	params.Task = Task;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function UniversalTaskSystem.BigWorldTaskController.BP_OnStopTrace
// (Native, Event, Public, BlueprintCallable, BlueprintEvent)
// Parameters:
// class UUniversalTask*          Task                           (Parm, ZeroConstructor, IsPlainOldData)
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool UBigWorldTaskController::BP_OnStopTrace(class UUniversalTask* Task)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function UniversalTaskSystem.BigWorldTaskController.BP_OnStopTrace");

	UBigWorldTaskController_BP_OnStopTrace_Params params;
	params.Task = Task;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function UniversalTaskSystem.BigWorldTaskController.BP_OnSaveWhenRestore
// (Native, Event, Public, BlueprintCallable, BlueprintEvent)
// Parameters:
// class UUniversalTask*          Task                           (Parm, ZeroConstructor, IsPlainOldData)
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool UBigWorldTaskController::BP_OnSaveWhenRestore(class UUniversalTask* Task)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function UniversalTaskSystem.BigWorldTaskController.BP_OnSaveWhenRestore");

	UBigWorldTaskController_BP_OnSaveWhenRestore_Params params;
	params.Task = Task;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function UniversalTaskSystem.BigWorldTaskController.BP_OnSaveWhenCreate
// (Native, Event, Public, BlueprintCallable, BlueprintEvent)
// Parameters:
// class UUniversalTask*          Task                           (Parm, ZeroConstructor, IsPlainOldData)
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool UBigWorldTaskController::BP_OnSaveWhenCreate(class UUniversalTask* Task)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function UniversalTaskSystem.BigWorldTaskController.BP_OnSaveWhenCreate");

	UBigWorldTaskController_BP_OnSaveWhenCreate_Params params;
	params.Task = Task;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function UniversalTaskSystem.BigWorldTaskController.BP_OnRunTask
// (Native, Event, Public, BlueprintCallable, BlueprintEvent)
// Parameters:
// class UUniversalTask*          Task                           (Parm, ZeroConstructor, IsPlainOldData)
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool UBigWorldTaskController::BP_OnRunTask(class UUniversalTask* Task)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function UniversalTaskSystem.BigWorldTaskController.BP_OnRunTask");

	UBigWorldTaskController_BP_OnRunTask_Params params;
	params.Task = Task;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function UniversalTaskSystem.BigWorldTaskController.BP_OnRestoreTask
// (Native, Event, Public, BlueprintCallable, BlueprintEvent)
// Parameters:
// class UUniversalTask*          Task                           (Parm, ZeroConstructor, IsPlainOldData)
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool UBigWorldTaskController::BP_OnRestoreTask(class UUniversalTask* Task)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function UniversalTaskSystem.BigWorldTaskController.BP_OnRestoreTask");

	UBigWorldTaskController_BP_OnRestoreTask_Params params;
	params.Task = Task;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function UniversalTaskSystem.BigWorldTaskController.BP_OnInitTaskNodeState
// (Native, Event, Public, BlueprintCallable, BlueprintEvent)
// Parameters:
// class UUniversalTask*          Task                           (Parm, ZeroConstructor, IsPlainOldData)
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool UBigWorldTaskController::BP_OnInitTaskNodeState(class UUniversalTask* Task)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function UniversalTaskSystem.BigWorldTaskController.BP_OnInitTaskNodeState");

	UBigWorldTaskController_BP_OnInitTaskNodeState_Params params;
	params.Task = Task;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function UniversalTaskSystem.BigWorldTaskController.BindEventByTaskID
// (Final, Native, Public, HasOutParms, BlueprintCallable)
// Parameters:
// int                            TaskID                         (Parm, ZeroConstructor, IsPlainOldData)
// struct FScriptDelegate         EventDelegate                  (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm)

void UBigWorldTaskController::BindEventByTaskID(int TaskID, const struct FScriptDelegate& EventDelegate)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function UniversalTaskSystem.BigWorldTaskController.BindEventByTaskID");

	UBigWorldTaskController_BindEventByTaskID_Params params;
	params.TaskID = TaskID;
	params.EventDelegate = EventDelegate;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function UniversalTaskSystem.BigWorldTaskController.BindCommonEventByEventID
// (Final, Native, Public, HasOutParms, BlueprintCallable)
// Parameters:
// int                            EventId                        (Parm, ZeroConstructor, IsPlainOldData)
// struct FScriptDelegate         EventDelegate                  (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm)

void UBigWorldTaskController::BindCommonEventByEventID(int EventId, const struct FScriptDelegate& EventDelegate)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function UniversalTaskSystem.BigWorldTaskController.BindCommonEventByEventID");

	UBigWorldTaskController_BindCommonEventByEventID_Params params;
	params.EventId = EventId;
	params.EventDelegate = EventDelegate;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function UniversalTaskSystem.BigWorldTaskController.AutoTaskTrace
// (Event, Public, BlueprintCallable, BlueprintEvent)
// Parameters:
// int                            TaskID                         (Parm, ZeroConstructor, IsPlainOldData)

void UBigWorldTaskController::AutoTaskTrace(int TaskID)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function UniversalTaskSystem.BigWorldTaskController.AutoTaskTrace");

	UBigWorldTaskController_AutoTaskTrace_Params params;
	params.TaskID = TaskID;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function UniversalTaskSystem.BigWorldTaskController.AsycLoadObjectWithID
// (Event, Public, BlueprintEvent)
// Parameters:
// struct FString                 Path                           (Parm, ZeroConstructor)
// int                            TaskID                         (Parm, ZeroConstructor, IsPlainOldData)

void UBigWorldTaskController::AsycLoadObjectWithID(const struct FString& Path, int TaskID)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function UniversalTaskSystem.BigWorldTaskController.AsycLoadObjectWithID");

	UBigWorldTaskController_AsycLoadObjectWithID_Params params;
	params.Path = Path;
	params.TaskID = TaskID;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function UniversalTaskSystem.BigWorldTaskController.AddToPendingTaskList
// (Final, Native, Public, HasOutParms, BlueprintCallable)
// Parameters:
// int                            TaskID                         (Parm, ZeroConstructor, IsPlainOldData)
// struct FBigWorldTaskInfo       TaskInfo                       (ConstParm, Parm, OutParm, ReferenceParm)

void UBigWorldTaskController::AddToPendingTaskList(int TaskID, const struct FBigWorldTaskInfo& TaskInfo)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function UniversalTaskSystem.BigWorldTaskController.AddToPendingTaskList");

	UBigWorldTaskController_AddToPendingTaskList_Params params;
	params.TaskID = TaskID;
	params.TaskInfo = TaskInfo;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function UniversalTaskSystem.BigWorldTaskController.AddToNewTaskIDList
// (Event, Public, BlueprintCallable, BlueprintEvent)
// Parameters:
// int                            TaskID                         (Parm, ZeroConstructor, IsPlainOldData)

void UBigWorldTaskController::AddToNewTaskIDList(int TaskID)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function UniversalTaskSystem.BigWorldTaskController.AddToNewTaskIDList");

	UBigWorldTaskController_AddToNewTaskIDList_Params params;
	params.TaskID = TaskID;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function UniversalTaskSystem.BigWorldTaskController.AddToNewPendingTaskIDList
// (Event, Public, HasOutParms, BlueprintEvent)
// Parameters:
// TArray<int>                    TaskIDList                     (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm)

void UBigWorldTaskController::AddToNewPendingTaskIDList(TArray<int> TaskIDList)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function UniversalTaskSystem.BigWorldTaskController.AddToNewPendingTaskIDList");

	UBigWorldTaskController_AddToNewPendingTaskIDList_Params params;
	params.TaskIDList = TaskIDList;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function UniversalTaskSystem.BigWorldTaskController.AddTaskWithTaskID
// (Final, Native, Public)
// Parameters:
// int                            TaskID                         (Parm, ZeroConstructor, IsPlainOldData)
// class UBigWorldTask*           InTask                         (Parm, ZeroConstructor, IsPlainOldData)
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool UBigWorldTaskController::AddTaskWithTaskID(int TaskID, class UBigWorldTask* InTask)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function UniversalTaskSystem.BigWorldTaskController.AddTaskWithTaskID");

	UBigWorldTaskController_AddTaskWithTaskID_Params params;
	params.TaskID = TaskID;
	params.InTask = InTask;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function UniversalTaskSystem.BigWorldTaskController.AddMsgToTaskData
// (Final, Native, Public, BlueprintCallable)
// Parameters:
// int                            TaskID                         (Parm, ZeroConstructor, IsPlainOldData)
// struct FBigWorldTaskNodeInfo   Msg                            (Parm)

void UBigWorldTaskController::AddMsgToTaskData(int TaskID, const struct FBigWorldTaskNodeInfo& Msg)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function UniversalTaskSystem.BigWorldTaskController.AddMsgToTaskData");

	UBigWorldTaskController_AddMsgToTaskData_Params params;
	params.TaskID = TaskID;
	params.Msg = Msg;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function UniversalTaskSystem.BigWorldTaskController.ActiveTask
// (Final, Native, Public, BlueprintCallable)
// Parameters:
// int                            TaskID                         (Parm, ZeroConstructor, IsPlainOldData)
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool UBigWorldTaskController::ActiveTask(int TaskID)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function UniversalTaskSystem.BigWorldTaskController.ActiveTask");

	UBigWorldTaskController_ActiveTask_Params params;
	params.TaskID = TaskID;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function UniversalTaskSystem.BigWorldTaskController.AcceptTaskByTaskID
// (Final, Native, Public, BlueprintCallable)
// Parameters:
// int                            TaskID                         (Parm, ZeroConstructor, IsPlainOldData)
// bool                           bIsDS                          (Parm, ZeroConstructor, IsPlainOldData)
// bool                           bReset                         (Parm, ZeroConstructor, IsPlainOldData)

void UBigWorldTaskController::AcceptTaskByTaskID(int TaskID, bool bIsDS, bool bReset)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function UniversalTaskSystem.BigWorldTaskController.AcceptTaskByTaskID");

	UBigWorldTaskController_AcceptTaskByTaskID_Params params;
	params.TaskID = TaskID;
	params.bIsDS = bIsDS;
	params.bReset = bReset;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function UniversalTaskSystem.BigWorldTaskController.AbortTask
// (Final, Native, Public, BlueprintCallable)
// Parameters:
// int                            TaskID                         (Parm, ZeroConstructor, IsPlainOldData)

void UBigWorldTaskController::AbortTask(int TaskID)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function UniversalTaskSystem.BigWorldTaskController.AbortTask");

	UBigWorldTaskController_AbortTask_Params params;
	params.TaskID = TaskID;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function UniversalTaskSystem.BigWorldTaskManager.RemoveTaskFromPlayer
// (Final, Native, Public, BlueprintCallable)
// Parameters:
// int                            TaskID                         (Parm, ZeroConstructor, IsPlainOldData)
// class UBigWorldTaskController* Listener                       (Parm, ZeroConstructor, InstancedReference, IsPlainOldData)

void ABigWorldTaskManager::RemoveTaskFromPlayer(int TaskID, class UBigWorldTaskController* Listener)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function UniversalTaskSystem.BigWorldTaskManager.RemoveTaskFromPlayer");

	ABigWorldTaskManager_RemoveTaskFromPlayer_Params params;
	params.TaskID = TaskID;
	params.Listener = Listener;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function UniversalTaskSystem.BigWorldTaskManager.RegisterUGCTaskMap
// (Native, Event, Public, HasOutParms, BlueprintCallable, BlueprintEvent)
// Parameters:
// TMap<int, struct FSoftObjectPath> UGCTaskConfig                  (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm)

void ABigWorldTaskManager::RegisterUGCTaskMap(TMap<int, struct FSoftObjectPath> UGCTaskConfig)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function UniversalTaskSystem.BigWorldTaskManager.RegisterUGCTaskMap");

	ABigWorldTaskManager_RegisterUGCTaskMap_Params params;
	params.UGCTaskConfig = UGCTaskConfig;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function UniversalTaskSystem.BigWorldTaskManager.GetControllerListByWeakArray
// (Final, Native, Public, HasOutParms, BlueprintCallable)
// Parameters:
// struct FBigWorldTaskWeakControllerArray WeakArray                      (ConstParm, Parm, OutParm, ReferenceParm)
// TArray<class UBigWorldTaskController*> ReturnValue                    (ExportObject, Parm, OutParm, ZeroConstructor, ReturnParm)

TArray<class UBigWorldTaskController*> ABigWorldTaskManager::GetControllerListByWeakArray(const struct FBigWorldTaskWeakControllerArray& WeakArray)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function UniversalTaskSystem.BigWorldTaskManager.GetControllerListByWeakArray");

	ABigWorldTaskManager_GetControllerListByWeakArray_Params params;
	params.WeakArray = WeakArray;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function UniversalTaskSystem.BigWorldTaskManager.GetBigWorldTaskByTaskID
// (Final, Native, Public, BlueprintCallable)
// Parameters:
// int                            TaskID                         (Parm, ZeroConstructor, IsPlainOldData)
// class UBigWorldTask*           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

class UBigWorldTask* ABigWorldTaskManager::GetBigWorldTaskByTaskID(int TaskID)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function UniversalTaskSystem.BigWorldTaskManager.GetBigWorldTaskByTaskID");

	ABigWorldTaskManager_GetBigWorldTaskByTaskID_Params params;
	params.TaskID = TaskID;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function UniversalTaskSystem.BigWorldTaskManager.DelTaskListenerCounter
// (Final, Native, Private)
// Parameters:
// int                            TaskID                         (Parm, ZeroConstructor, IsPlainOldData)
// class UBigWorldTaskController* Listener                       (Parm, ZeroConstructor, InstancedReference, IsPlainOldData)

void ABigWorldTaskManager::DelTaskListenerCounter(int TaskID, class UBigWorldTaskController* Listener)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function UniversalTaskSystem.BigWorldTaskManager.DelTaskListenerCounter");

	ABigWorldTaskManager_DelTaskListenerCounter_Params params;
	params.TaskID = TaskID;
	params.Listener = Listener;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function UniversalTaskSystem.BigWorldTaskManager.CreateTaskForPlayer
// (Final, Native, Public, HasOutParms, BlueprintCallable)
// Parameters:
// int                            TaskID                         (Parm, ZeroConstructor, IsPlainOldData)
// struct FBigWorldTaskInfo       PhaseInfo                      (ConstParm, Parm, OutParm, ReferenceParm)
// class UBigWorldTaskController* Listener                       (Parm, ZeroConstructor, InstancedReference, IsPlainOldData)

void ABigWorldTaskManager::CreateTaskForPlayer(int TaskID, const struct FBigWorldTaskInfo& PhaseInfo, class UBigWorldTaskController* Listener)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function UniversalTaskSystem.BigWorldTaskManager.CreateTaskForPlayer");

	ABigWorldTaskManager_CreateTaskForPlayer_Params params;
	params.TaskID = TaskID;
	params.PhaseInfo = PhaseInfo;
	params.Listener = Listener;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function UniversalTaskSystem.BigWorldTaskManager.CreateBWTask
// (Final, Native, Public, BlueprintCallable)
// Parameters:
// int                            TaskID                         (Parm, ZeroConstructor, IsPlainOldData)
// class UBigWorldTaskController* Listener                       (Parm, ZeroConstructor, InstancedReference, IsPlainOldData)
// class UBigWorldTask*           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

class UBigWorldTask* ABigWorldTaskManager::CreateBWTask(int TaskID, class UBigWorldTaskController* Listener)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function UniversalTaskSystem.BigWorldTaskManager.CreateBWTask");

	ABigWorldTaskManager_CreateBWTask_Params params;
	params.TaskID = TaskID;
	params.Listener = Listener;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function UniversalTaskSystem.BigWorldTaskManager.AddTaskListenerCounter
// (Final, Native, Private)
// Parameters:
// int                            TaskID                         (Parm, ZeroConstructor, IsPlainOldData)
// class UBigWorldTaskController* Listener                       (Parm, ZeroConstructor, InstancedReference, IsPlainOldData)

void ABigWorldTaskManager::AddTaskListenerCounter(int TaskID, class UBigWorldTaskController* Listener)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function UniversalTaskSystem.BigWorldTaskManager.AddTaskListenerCounter");

	ABigWorldTaskManager_AddTaskListenerCounter_Params params;
	params.TaskID = TaskID;
	params.Listener = Listener;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function UniversalTaskSystem.UniversalTaskNode.TriggerTaskEvent
// (Final, Native, Public, BlueprintCallable)
// Parameters:
// struct FString                 EventName                      (Parm, ZeroConstructor)

void UUniversalTaskNode::TriggerTaskEvent(const struct FString& EventName)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function UniversalTaskSystem.UniversalTaskNode.TriggerTaskEvent");

	UUniversalTaskNode_TriggerTaskEvent_Params params;
	params.EventName = EventName;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function UniversalTaskSystem.UniversalTaskNode.SetSharedBlackboardValueAsWeakObject
// (Final, Native, Public, HasOutParms, BlueprintCallable)
// Parameters:
// struct FTaskBlackboardKeySelector Key                            (ConstParm, Parm, OutParm, ReferenceParm)
// class UObject*                 ObjectValue                    (Parm, ZeroConstructor, IsPlainOldData)

void UUniversalTaskNode::SetSharedBlackboardValueAsWeakObject(const struct FTaskBlackboardKeySelector& Key, class UObject* ObjectValue)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function UniversalTaskSystem.UniversalTaskNode.SetSharedBlackboardValueAsWeakObject");

	UUniversalTaskNode_SetSharedBlackboardValueAsWeakObject_Params params;
	params.Key = Key;
	params.ObjectValue = ObjectValue;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function UniversalTaskSystem.UniversalTaskNode.SetSharedBlackboardValueAsVector
// (Final, Native, Public, HasOutParms, HasDefaults, BlueprintCallable)
// Parameters:
// struct FTaskBlackboardKeySelector Key                            (ConstParm, Parm, OutParm, ReferenceParm)
// struct FVector                 VectorValue                    (Parm, IsPlainOldData)

void UUniversalTaskNode::SetSharedBlackboardValueAsVector(const struct FTaskBlackboardKeySelector& Key, const struct FVector& VectorValue)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function UniversalTaskSystem.UniversalTaskNode.SetSharedBlackboardValueAsVector");

	UUniversalTaskNode_SetSharedBlackboardValueAsVector_Params params;
	params.Key = Key;
	params.VectorValue = VectorValue;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function UniversalTaskSystem.UniversalTaskNode.SetSharedBlackboardValueAsString
// (Final, Native, Public, HasOutParms, BlueprintCallable)
// Parameters:
// struct FTaskBlackboardKeySelector Key                            (ConstParm, Parm, OutParm, ReferenceParm)
// struct FString                 StringValue                    (Parm, ZeroConstructor)

void UUniversalTaskNode::SetSharedBlackboardValueAsString(const struct FTaskBlackboardKeySelector& Key, const struct FString& StringValue)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function UniversalTaskSystem.UniversalTaskNode.SetSharedBlackboardValueAsString");

	UUniversalTaskNode_SetSharedBlackboardValueAsString_Params params;
	params.Key = Key;
	params.StringValue = StringValue;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function UniversalTaskSystem.UniversalTaskNode.SetSharedBlackboardValueAsRotator
// (Final, Native, Public, HasOutParms, HasDefaults, BlueprintCallable)
// Parameters:
// struct FTaskBlackboardKeySelector Key                            (ConstParm, Parm, OutParm, ReferenceParm)
// struct FRotator                VectorValue                    (Parm, IsPlainOldData)

void UUniversalTaskNode::SetSharedBlackboardValueAsRotator(const struct FTaskBlackboardKeySelector& Key, const struct FRotator& VectorValue)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function UniversalTaskSystem.UniversalTaskNode.SetSharedBlackboardValueAsRotator");

	UUniversalTaskNode_SetSharedBlackboardValueAsRotator_Params params;
	params.Key = Key;
	params.VectorValue = VectorValue;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function UniversalTaskSystem.UniversalTaskNode.SetSharedBlackboardValueAsObject
// (Final, Native, Public, HasOutParms, BlueprintCallable)
// Parameters:
// struct FTaskBlackboardKeySelector Key                            (ConstParm, Parm, OutParm, ReferenceParm)
// class UObject*                 ObjectValue                    (Parm, ZeroConstructor, IsPlainOldData)

void UUniversalTaskNode::SetSharedBlackboardValueAsObject(const struct FTaskBlackboardKeySelector& Key, class UObject* ObjectValue)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function UniversalTaskSystem.UniversalTaskNode.SetSharedBlackboardValueAsObject");

	UUniversalTaskNode_SetSharedBlackboardValueAsObject_Params params;
	params.Key = Key;
	params.ObjectValue = ObjectValue;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function UniversalTaskSystem.UniversalTaskNode.SetSharedBlackboardValueAsName
// (Final, Native, Public, HasOutParms, BlueprintCallable)
// Parameters:
// struct FTaskBlackboardKeySelector Key                            (ConstParm, Parm, OutParm, ReferenceParm)
// struct FName                   NameValue                      (Parm, ZeroConstructor, IsPlainOldData)

void UUniversalTaskNode::SetSharedBlackboardValueAsName(const struct FTaskBlackboardKeySelector& Key, const struct FName& NameValue)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function UniversalTaskSystem.UniversalTaskNode.SetSharedBlackboardValueAsName");

	UUniversalTaskNode_SetSharedBlackboardValueAsName_Params params;
	params.Key = Key;
	params.NameValue = NameValue;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function UniversalTaskSystem.UniversalTaskNode.SetSharedBlackboardValueAsInt
// (Final, Native, Public, HasOutParms, BlueprintCallable)
// Parameters:
// struct FTaskBlackboardKeySelector Key                            (ConstParm, Parm, OutParm, ReferenceParm)
// int                            IntValue                       (Parm, ZeroConstructor, IsPlainOldData)

void UUniversalTaskNode::SetSharedBlackboardValueAsInt(const struct FTaskBlackboardKeySelector& Key, int IntValue)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function UniversalTaskSystem.UniversalTaskNode.SetSharedBlackboardValueAsInt");

	UUniversalTaskNode_SetSharedBlackboardValueAsInt_Params params;
	params.Key = Key;
	params.IntValue = IntValue;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function UniversalTaskSystem.UniversalTaskNode.SetSharedBlackboardValueAsFloat
// (Final, Native, Public, HasOutParms, BlueprintCallable)
// Parameters:
// struct FTaskBlackboardKeySelector Key                            (ConstParm, Parm, OutParm, ReferenceParm)
// float                          FloatValue                     (Parm, ZeroConstructor, IsPlainOldData)

void UUniversalTaskNode::SetSharedBlackboardValueAsFloat(const struct FTaskBlackboardKeySelector& Key, float FloatValue)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function UniversalTaskSystem.UniversalTaskNode.SetSharedBlackboardValueAsFloat");

	UUniversalTaskNode_SetSharedBlackboardValueAsFloat_Params params;
	params.Key = Key;
	params.FloatValue = FloatValue;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function UniversalTaskSystem.UniversalTaskNode.SetSharedBlackboardValueAsEnum
// (Final, Native, Public, HasOutParms, BlueprintCallable)
// Parameters:
// struct FTaskBlackboardKeySelector Key                            (ConstParm, Parm, OutParm, ReferenceParm)
// unsigned char                  EnumValue                      (Parm, ZeroConstructor, IsPlainOldData)

void UUniversalTaskNode::SetSharedBlackboardValueAsEnum(const struct FTaskBlackboardKeySelector& Key, unsigned char EnumValue)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function UniversalTaskSystem.UniversalTaskNode.SetSharedBlackboardValueAsEnum");

	UUniversalTaskNode_SetSharedBlackboardValueAsEnum_Params params;
	params.Key = Key;
	params.EnumValue = EnumValue;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function UniversalTaskSystem.UniversalTaskNode.SetSharedBlackboardValueAsClass
// (Final, Native, Public, HasOutParms, BlueprintCallable)
// Parameters:
// struct FTaskBlackboardKeySelector Key                            (ConstParm, Parm, OutParm, ReferenceParm)
// class UClass*                  ClassValue                     (Parm, ZeroConstructor, IsPlainOldData)

void UUniversalTaskNode::SetSharedBlackboardValueAsClass(const struct FTaskBlackboardKeySelector& Key, class UClass* ClassValue)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function UniversalTaskSystem.UniversalTaskNode.SetSharedBlackboardValueAsClass");

	UUniversalTaskNode_SetSharedBlackboardValueAsClass_Params params;
	params.Key = Key;
	params.ClassValue = ClassValue;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function UniversalTaskSystem.UniversalTaskNode.SetSharedBlackboardValueAsBool
// (Final, Native, Public, HasOutParms, BlueprintCallable)
// Parameters:
// struct FTaskBlackboardKeySelector Key                            (ConstParm, Parm, OutParm, ReferenceParm)
// bool                           BoolValue                      (Parm, ZeroConstructor, IsPlainOldData)

void UUniversalTaskNode::SetSharedBlackboardValueAsBool(const struct FTaskBlackboardKeySelector& Key, bool BoolValue)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function UniversalTaskSystem.UniversalTaskNode.SetSharedBlackboardValueAsBool");

	UUniversalTaskNode_SetSharedBlackboardValueAsBool_Params params;
	params.Key = Key;
	params.BoolValue = BoolValue;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function UniversalTaskSystem.UniversalTaskNode.SetNodeState
// (Native, Public, BlueprintCallable)
// Parameters:
// EUniversalTaskNodeState        NewState                       (Parm, ZeroConstructor, IsPlainOldData)

void UUniversalTaskNode::SetNodeState(EUniversalTaskNodeState NewState)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function UniversalTaskSystem.UniversalTaskNode.SetNodeState");

	UUniversalTaskNode_SetNodeState_Params params;
	params.NewState = NewState;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function UniversalTaskSystem.UniversalTaskNode.SetCurrentTaskProgress
// (Final, Native, Public, BlueprintCallable)
// Parameters:
// int                            Progress                       (Parm, ZeroConstructor, IsPlainOldData)

void UUniversalTaskNode::SetCurrentTaskProgress(int Progress)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function UniversalTaskSystem.UniversalTaskNode.SetCurrentTaskProgress");

	UUniversalTaskNode_SetCurrentTaskProgress_Params params;
	params.Progress = Progress;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function UniversalTaskSystem.UniversalTaskNode.SetBlackboardValueAsWeakObject
// (Final, Native, Public, HasOutParms, BlueprintCallable)
// Parameters:
// struct FTaskBlackboardKeySelector Key                            (ConstParm, Parm, OutParm, ReferenceParm)
// class UObject*                 ObjectValue                    (Parm, ZeroConstructor, IsPlainOldData)

void UUniversalTaskNode::SetBlackboardValueAsWeakObject(const struct FTaskBlackboardKeySelector& Key, class UObject* ObjectValue)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function UniversalTaskSystem.UniversalTaskNode.SetBlackboardValueAsWeakObject");

	UUniversalTaskNode_SetBlackboardValueAsWeakObject_Params params;
	params.Key = Key;
	params.ObjectValue = ObjectValue;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function UniversalTaskSystem.UniversalTaskNode.SetBlackboardValueAsVector
// (Final, Native, Public, HasOutParms, HasDefaults, BlueprintCallable)
// Parameters:
// struct FTaskBlackboardKeySelector Key                            (ConstParm, Parm, OutParm, ReferenceParm)
// struct FVector                 VectorValue                    (Parm, IsPlainOldData)

void UUniversalTaskNode::SetBlackboardValueAsVector(const struct FTaskBlackboardKeySelector& Key, const struct FVector& VectorValue)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function UniversalTaskSystem.UniversalTaskNode.SetBlackboardValueAsVector");

	UUniversalTaskNode_SetBlackboardValueAsVector_Params params;
	params.Key = Key;
	params.VectorValue = VectorValue;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function UniversalTaskSystem.UniversalTaskNode.SetBlackboardValueAsString
// (Final, Native, Public, HasOutParms, BlueprintCallable)
// Parameters:
// struct FTaskBlackboardKeySelector Key                            (ConstParm, Parm, OutParm, ReferenceParm)
// struct FString                 StringValue                    (Parm, ZeroConstructor)

void UUniversalTaskNode::SetBlackboardValueAsString(const struct FTaskBlackboardKeySelector& Key, const struct FString& StringValue)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function UniversalTaskSystem.UniversalTaskNode.SetBlackboardValueAsString");

	UUniversalTaskNode_SetBlackboardValueAsString_Params params;
	params.Key = Key;
	params.StringValue = StringValue;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function UniversalTaskSystem.UniversalTaskNode.SetBlackboardValueAsRotator
// (Final, Native, Public, HasOutParms, HasDefaults, BlueprintCallable)
// Parameters:
// struct FTaskBlackboardKeySelector Key                            (ConstParm, Parm, OutParm, ReferenceParm)
// struct FRotator                VectorValue                    (Parm, IsPlainOldData)

void UUniversalTaskNode::SetBlackboardValueAsRotator(const struct FTaskBlackboardKeySelector& Key, const struct FRotator& VectorValue)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function UniversalTaskSystem.UniversalTaskNode.SetBlackboardValueAsRotator");

	UUniversalTaskNode_SetBlackboardValueAsRotator_Params params;
	params.Key = Key;
	params.VectorValue = VectorValue;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function UniversalTaskSystem.UniversalTaskNode.SetBlackboardValueAsObject
// (Final, Native, Public, HasOutParms, BlueprintCallable)
// Parameters:
// struct FTaskBlackboardKeySelector Key                            (ConstParm, Parm, OutParm, ReferenceParm)
// class UObject*                 ObjectValue                    (Parm, ZeroConstructor, IsPlainOldData)

void UUniversalTaskNode::SetBlackboardValueAsObject(const struct FTaskBlackboardKeySelector& Key, class UObject* ObjectValue)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function UniversalTaskSystem.UniversalTaskNode.SetBlackboardValueAsObject");

	UUniversalTaskNode_SetBlackboardValueAsObject_Params params;
	params.Key = Key;
	params.ObjectValue = ObjectValue;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function UniversalTaskSystem.UniversalTaskNode.SetBlackboardValueAsName
// (Final, Native, Public, HasOutParms, BlueprintCallable)
// Parameters:
// struct FTaskBlackboardKeySelector Key                            (ConstParm, Parm, OutParm, ReferenceParm)
// struct FName                   NameValue                      (Parm, ZeroConstructor, IsPlainOldData)

void UUniversalTaskNode::SetBlackboardValueAsName(const struct FTaskBlackboardKeySelector& Key, const struct FName& NameValue)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function UniversalTaskSystem.UniversalTaskNode.SetBlackboardValueAsName");

	UUniversalTaskNode_SetBlackboardValueAsName_Params params;
	params.Key = Key;
	params.NameValue = NameValue;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function UniversalTaskSystem.UniversalTaskNode.SetBlackboardValueAsInt
// (Final, Native, Public, HasOutParms, BlueprintCallable)
// Parameters:
// struct FTaskBlackboardKeySelector Key                            (ConstParm, Parm, OutParm, ReferenceParm)
// int                            IntValue                       (Parm, ZeroConstructor, IsPlainOldData)

void UUniversalTaskNode::SetBlackboardValueAsInt(const struct FTaskBlackboardKeySelector& Key, int IntValue)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function UniversalTaskSystem.UniversalTaskNode.SetBlackboardValueAsInt");

	UUniversalTaskNode_SetBlackboardValueAsInt_Params params;
	params.Key = Key;
	params.IntValue = IntValue;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function UniversalTaskSystem.UniversalTaskNode.SetBlackboardValueAsFloat
// (Final, Native, Public, HasOutParms, BlueprintCallable)
// Parameters:
// struct FTaskBlackboardKeySelector Key                            (ConstParm, Parm, OutParm, ReferenceParm)
// float                          FloatValue                     (Parm, ZeroConstructor, IsPlainOldData)

void UUniversalTaskNode::SetBlackboardValueAsFloat(const struct FTaskBlackboardKeySelector& Key, float FloatValue)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function UniversalTaskSystem.UniversalTaskNode.SetBlackboardValueAsFloat");

	UUniversalTaskNode_SetBlackboardValueAsFloat_Params params;
	params.Key = Key;
	params.FloatValue = FloatValue;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function UniversalTaskSystem.UniversalTaskNode.SetBlackboardValueAsEnum
// (Final, Native, Public, HasOutParms, BlueprintCallable)
// Parameters:
// struct FTaskBlackboardKeySelector Key                            (ConstParm, Parm, OutParm, ReferenceParm)
// unsigned char                  EnumValue                      (Parm, ZeroConstructor, IsPlainOldData)

void UUniversalTaskNode::SetBlackboardValueAsEnum(const struct FTaskBlackboardKeySelector& Key, unsigned char EnumValue)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function UniversalTaskSystem.UniversalTaskNode.SetBlackboardValueAsEnum");

	UUniversalTaskNode_SetBlackboardValueAsEnum_Params params;
	params.Key = Key;
	params.EnumValue = EnumValue;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function UniversalTaskSystem.UniversalTaskNode.SetBlackboardValueAsClass
// (Final, Native, Public, HasOutParms, BlueprintCallable)
// Parameters:
// struct FTaskBlackboardKeySelector Key                            (ConstParm, Parm, OutParm, ReferenceParm)
// class UClass*                  ClassValue                     (Parm, ZeroConstructor, IsPlainOldData)

void UUniversalTaskNode::SetBlackboardValueAsClass(const struct FTaskBlackboardKeySelector& Key, class UClass* ClassValue)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function UniversalTaskSystem.UniversalTaskNode.SetBlackboardValueAsClass");

	UUniversalTaskNode_SetBlackboardValueAsClass_Params params;
	params.Key = Key;
	params.ClassValue = ClassValue;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function UniversalTaskSystem.UniversalTaskNode.SetBlackboardValueAsBool
// (Final, Native, Public, HasOutParms, BlueprintCallable)
// Parameters:
// struct FTaskBlackboardKeySelector Key                            (ConstParm, Parm, OutParm, ReferenceParm)
// bool                           BoolValue                      (Parm, ZeroConstructor, IsPlainOldData)

void UUniversalTaskNode::SetBlackboardValueAsBool(const struct FTaskBlackboardKeySelector& Key, bool BoolValue)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function UniversalTaskSystem.UniversalTaskNode.SetBlackboardValueAsBool");

	UUniversalTaskNode_SetBlackboardValueAsBool_Params params;
	params.Key = Key;
	params.BoolValue = BoolValue;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function UniversalTaskSystem.UniversalTaskNode.OnTick
// (Native, Event, Public, BlueprintEvent)
// Parameters:
// float                          DeltaSeconds                   (Parm, ZeroConstructor, IsPlainOldData)

void UUniversalTaskNode::OnTick(float DeltaSeconds)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function UniversalTaskSystem.UniversalTaskNode.OnTick");

	UUniversalTaskNode_OnTick_Params params;
	params.DeltaSeconds = DeltaSeconds;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function UniversalTaskSystem.UniversalTaskNode.OnTaskCompleted
// (Final, Native, Public, BlueprintCallable)

void UUniversalTaskNode::OnTaskCompleted()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function UniversalTaskSystem.UniversalTaskNode.OnTaskCompleted");

	UUniversalTaskNode_OnTaskCompleted_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function UniversalTaskSystem.UniversalTaskNode.IsNodeActive
// (Final, Native, Public, BlueprintCallable, BlueprintPure)
// Parameters:
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool UUniversalTaskNode::IsNodeActive()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function UniversalTaskSystem.UniversalTaskNode.IsNodeActive");

	UUniversalTaskNode_IsNodeActive_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function UniversalTaskSystem.UniversalTaskNode.IsDedicatedServer
// (Final, Native, Public, BlueprintCallable, BlueprintPure)
// Parameters:
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool UUniversalTaskNode::IsDedicatedServer()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function UniversalTaskSystem.UniversalTaskNode.IsDedicatedServer");

	UUniversalTaskNode_IsDedicatedServer_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function UniversalTaskSystem.UniversalTaskNode.IsBlackboardExistWeakObject
// (Final, Native, Public, HasOutParms, BlueprintCallable, BlueprintPure, Const)
// Parameters:
// struct FTaskBlackboardKeySelector Key                            (ConstParm, Parm, OutParm, ReferenceParm)
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool UUniversalTaskNode::IsBlackboardExistWeakObject(const struct FTaskBlackboardKeySelector& Key)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function UniversalTaskSystem.UniversalTaskNode.IsBlackboardExistWeakObject");

	UUniversalTaskNode_IsBlackboardExistWeakObject_Params params;
	params.Key = Key;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function UniversalTaskSystem.UniversalTaskNode.IsBlackboardExistVector
// (Final, Native, Public, HasOutParms, BlueprintCallable, BlueprintPure, Const)
// Parameters:
// struct FTaskBlackboardKeySelector Key                            (ConstParm, Parm, OutParm, ReferenceParm)
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool UUniversalTaskNode::IsBlackboardExistVector(const struct FTaskBlackboardKeySelector& Key)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function UniversalTaskSystem.UniversalTaskNode.IsBlackboardExistVector");

	UUniversalTaskNode_IsBlackboardExistVector_Params params;
	params.Key = Key;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function UniversalTaskSystem.UniversalTaskNode.IsBlackboardExistString
// (Final, Native, Public, HasOutParms, BlueprintCallable, BlueprintPure, Const)
// Parameters:
// struct FTaskBlackboardKeySelector Key                            (ConstParm, Parm, OutParm, ReferenceParm)
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool UUniversalTaskNode::IsBlackboardExistString(const struct FTaskBlackboardKeySelector& Key)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function UniversalTaskSystem.UniversalTaskNode.IsBlackboardExistString");

	UUniversalTaskNode_IsBlackboardExistString_Params params;
	params.Key = Key;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function UniversalTaskSystem.UniversalTaskNode.IsBlackboardExistRotator
// (Final, Native, Public, HasOutParms, BlueprintCallable, BlueprintPure, Const)
// Parameters:
// struct FTaskBlackboardKeySelector Key                            (ConstParm, Parm, OutParm, ReferenceParm)
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool UUniversalTaskNode::IsBlackboardExistRotator(const struct FTaskBlackboardKeySelector& Key)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function UniversalTaskSystem.UniversalTaskNode.IsBlackboardExistRotator");

	UUniversalTaskNode_IsBlackboardExistRotator_Params params;
	params.Key = Key;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function UniversalTaskSystem.UniversalTaskNode.IsBlackboardExistObject
// (Final, Native, Public, HasOutParms, BlueprintCallable, BlueprintPure, Const)
// Parameters:
// struct FTaskBlackboardKeySelector Key                            (ConstParm, Parm, OutParm, ReferenceParm)
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool UUniversalTaskNode::IsBlackboardExistObject(const struct FTaskBlackboardKeySelector& Key)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function UniversalTaskSystem.UniversalTaskNode.IsBlackboardExistObject");

	UUniversalTaskNode_IsBlackboardExistObject_Params params;
	params.Key = Key;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function UniversalTaskSystem.UniversalTaskNode.IsBlackboardExistName
// (Final, Native, Public, HasOutParms, BlueprintCallable, BlueprintPure, Const)
// Parameters:
// struct FTaskBlackboardKeySelector Key                            (ConstParm, Parm, OutParm, ReferenceParm)
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool UUniversalTaskNode::IsBlackboardExistName(const struct FTaskBlackboardKeySelector& Key)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function UniversalTaskSystem.UniversalTaskNode.IsBlackboardExistName");

	UUniversalTaskNode_IsBlackboardExistName_Params params;
	params.Key = Key;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function UniversalTaskSystem.UniversalTaskNode.IsBlackboardExistInt
// (Final, Native, Public, HasOutParms, BlueprintCallable, BlueprintPure, Const)
// Parameters:
// struct FTaskBlackboardKeySelector Key                            (ConstParm, Parm, OutParm, ReferenceParm)
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool UUniversalTaskNode::IsBlackboardExistInt(const struct FTaskBlackboardKeySelector& Key)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function UniversalTaskSystem.UniversalTaskNode.IsBlackboardExistInt");

	UUniversalTaskNode_IsBlackboardExistInt_Params params;
	params.Key = Key;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function UniversalTaskSystem.UniversalTaskNode.IsBlackboardExistFloat
// (Final, Native, Public, HasOutParms, BlueprintCallable, BlueprintPure, Const)
// Parameters:
// struct FTaskBlackboardKeySelector Key                            (ConstParm, Parm, OutParm, ReferenceParm)
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool UUniversalTaskNode::IsBlackboardExistFloat(const struct FTaskBlackboardKeySelector& Key)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function UniversalTaskSystem.UniversalTaskNode.IsBlackboardExistFloat");

	UUniversalTaskNode_IsBlackboardExistFloat_Params params;
	params.Key = Key;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function UniversalTaskSystem.UniversalTaskNode.IsBlackboardExistEnum
// (Final, Native, Public, HasOutParms, BlueprintCallable, BlueprintPure, Const)
// Parameters:
// struct FTaskBlackboardKeySelector Key                            (ConstParm, Parm, OutParm, ReferenceParm)
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool UUniversalTaskNode::IsBlackboardExistEnum(const struct FTaskBlackboardKeySelector& Key)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function UniversalTaskSystem.UniversalTaskNode.IsBlackboardExistEnum");

	UUniversalTaskNode_IsBlackboardExistEnum_Params params;
	params.Key = Key;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function UniversalTaskSystem.UniversalTaskNode.IsBlackboardExistClass
// (Final, Native, Public, HasOutParms, BlueprintCallable, BlueprintPure, Const)
// Parameters:
// struct FTaskBlackboardKeySelector Key                            (ConstParm, Parm, OutParm, ReferenceParm)
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool UUniversalTaskNode::IsBlackboardExistClass(const struct FTaskBlackboardKeySelector& Key)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function UniversalTaskSystem.UniversalTaskNode.IsBlackboardExistClass");

	UUniversalTaskNode_IsBlackboardExistClass_Params params;
	params.Key = Key;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function UniversalTaskSystem.UniversalTaskNode.IsBlackboardExistBool
// (Final, Native, Public, HasOutParms, BlueprintCallable, BlueprintPure, Const)
// Parameters:
// struct FTaskBlackboardKeySelector Key                            (ConstParm, Parm, OutParm, ReferenceParm)
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool UUniversalTaskNode::IsBlackboardExistBool(const struct FTaskBlackboardKeySelector& Key)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function UniversalTaskSystem.UniversalTaskNode.IsBlackboardExistBool");

	UUniversalTaskNode_IsBlackboardExistBool_Params params;
	params.Key = Key;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function UniversalTaskSystem.UniversalTaskNode.GoToNext
// (Native, Public, BlueprintCallable)
// Parameters:
// int                            PinIndex                       (Parm, ZeroConstructor, IsPlainOldData)

void UUniversalTaskNode::GoToNext(int PinIndex)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function UniversalTaskSystem.UniversalTaskNode.GoToNext");

	UUniversalTaskNode_GoToNext_Params params;
	params.PinIndex = PinIndex;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function UniversalTaskSystem.UniversalTaskNode.GetTimeSeconds
// (Final, Native, Public, BlueprintCallable, BlueprintPure)
// Parameters:
// float                          ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

float UUniversalTaskNode::GetTimeSeconds()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function UniversalTaskSystem.UniversalTaskNode.GetTimeSeconds");

	UUniversalTaskNode_GetTimeSeconds_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function UniversalTaskSystem.UniversalTaskNode.GetTaskType
// (Final, Native, Public, BlueprintCallable, BlueprintPure)
// Parameters:
// int                            ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

int UUniversalTaskNode::GetTaskType()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function UniversalTaskSystem.UniversalTaskNode.GetTaskType");

	UUniversalTaskNode_GetTaskType_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function UniversalTaskSystem.UniversalTaskNode.GetTaskTargetProcess
// (Final, Native, Public, BlueprintCallable, BlueprintPure)
// Parameters:
// int                            ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

int UUniversalTaskNode::GetTaskTargetProcess()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function UniversalTaskSystem.UniversalTaskNode.GetTaskTargetProcess");

	UUniversalTaskNode_GetTaskTargetProcess_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function UniversalTaskSystem.UniversalTaskNode.GetTaskID
// (Final, Native, Public, BlueprintCallable, BlueprintPure)
// Parameters:
// int                            ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

int UUniversalTaskNode::GetTaskID()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function UniversalTaskSystem.UniversalTaskNode.GetTaskID");

	UUniversalTaskNode_GetTaskID_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function UniversalTaskSystem.UniversalTaskNode.GetTaskBlackboard
// (Final, Native, Public, BlueprintCallable, BlueprintPure)
// Parameters:
// class UUniversalTaskBlackboard* ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

class UUniversalTaskBlackboard* UUniversalTaskNode::GetTaskBlackboard()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function UniversalTaskSystem.UniversalTaskNode.GetTaskBlackboard");

	UUniversalTaskNode_GetTaskBlackboard_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function UniversalTaskSystem.UniversalTaskNode.GetTableParameterString
// (Final, Native, Protected, HasOutParms, BlueprintCallable)
// Parameters:
// struct FString                 Dest                           (Parm, OutParm, ZeroConstructor)
// EUniversalTaskTableParamType   ParamType                      (Parm, ZeroConstructor, IsPlainOldData)
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool UUniversalTaskNode::GetTableParameterString(EUniversalTaskTableParamType ParamType, struct FString* Dest)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function UniversalTaskSystem.UniversalTaskNode.GetTableParameterString");

	UUniversalTaskNode_GetTableParameterString_Params params;
	params.ParamType = ParamType;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	if (Dest != nullptr)
		*Dest = params.Dest;

	return params.ReturnValue;
}


// Function UniversalTaskSystem.UniversalTaskNode.GetTableParameterInt32
// (Final, Native, Protected, HasOutParms, BlueprintCallable)
// Parameters:
// int                            Dest                           (Parm, OutParm, ZeroConstructor, IsPlainOldData)
// EUniversalTaskTableParamType   ParamType                      (Parm, ZeroConstructor, IsPlainOldData)
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool UUniversalTaskNode::GetTableParameterInt32(EUniversalTaskTableParamType ParamType, int* Dest)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function UniversalTaskSystem.UniversalTaskNode.GetTableParameterInt32");

	UUniversalTaskNode_GetTableParameterInt32_Params params;
	params.ParamType = ParamType;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	if (Dest != nullptr)
		*Dest = params.Dest;

	return params.ReturnValue;
}


// Function UniversalTaskSystem.UniversalTaskNode.GetSharedBlackboardValueAsWeakObject
// (Final, Native, Public, HasOutParms, BlueprintCallable, BlueprintPure, Const)
// Parameters:
// struct FTaskBlackboardKeySelector Key                            (ConstParm, Parm, OutParm, ReferenceParm)
// class UObject*                 ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

class UObject* UUniversalTaskNode::GetSharedBlackboardValueAsWeakObject(const struct FTaskBlackboardKeySelector& Key)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function UniversalTaskSystem.UniversalTaskNode.GetSharedBlackboardValueAsWeakObject");

	UUniversalTaskNode_GetSharedBlackboardValueAsWeakObject_Params params;
	params.Key = Key;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function UniversalTaskSystem.UniversalTaskNode.GetSharedBlackboardValueAsVector
// (Final, Native, Public, HasOutParms, HasDefaults, BlueprintCallable, BlueprintPure, Const)
// Parameters:
// struct FTaskBlackboardKeySelector Key                            (ConstParm, Parm, OutParm, ReferenceParm)
// struct FVector                 ReturnValue                    (Parm, OutParm, ReturnParm, IsPlainOldData)

struct FVector UUniversalTaskNode::GetSharedBlackboardValueAsVector(const struct FTaskBlackboardKeySelector& Key)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function UniversalTaskSystem.UniversalTaskNode.GetSharedBlackboardValueAsVector");

	UUniversalTaskNode_GetSharedBlackboardValueAsVector_Params params;
	params.Key = Key;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function UniversalTaskSystem.UniversalTaskNode.GetSharedBlackboardValueAsString
// (Final, Native, Public, HasOutParms, BlueprintCallable, BlueprintPure, Const)
// Parameters:
// struct FTaskBlackboardKeySelector Key                            (ConstParm, Parm, OutParm, ReferenceParm)
// struct FString                 ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm)

struct FString UUniversalTaskNode::GetSharedBlackboardValueAsString(const struct FTaskBlackboardKeySelector& Key)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function UniversalTaskSystem.UniversalTaskNode.GetSharedBlackboardValueAsString");

	UUniversalTaskNode_GetSharedBlackboardValueAsString_Params params;
	params.Key = Key;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function UniversalTaskSystem.UniversalTaskNode.GetSharedBlackboardValueAsRotator
// (Final, Native, Public, HasOutParms, HasDefaults, BlueprintCallable, BlueprintPure, Const)
// Parameters:
// struct FTaskBlackboardKeySelector Key                            (ConstParm, Parm, OutParm, ReferenceParm)
// struct FRotator                ReturnValue                    (Parm, OutParm, ReturnParm, IsPlainOldData)

struct FRotator UUniversalTaskNode::GetSharedBlackboardValueAsRotator(const struct FTaskBlackboardKeySelector& Key)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function UniversalTaskSystem.UniversalTaskNode.GetSharedBlackboardValueAsRotator");

	UUniversalTaskNode_GetSharedBlackboardValueAsRotator_Params params;
	params.Key = Key;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function UniversalTaskSystem.UniversalTaskNode.GetSharedBlackboardValueAsObject
// (Final, Native, Public, HasOutParms, BlueprintCallable, BlueprintPure, Const)
// Parameters:
// struct FTaskBlackboardKeySelector Key                            (ConstParm, Parm, OutParm, ReferenceParm)
// class UObject*                 ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

class UObject* UUniversalTaskNode::GetSharedBlackboardValueAsObject(const struct FTaskBlackboardKeySelector& Key)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function UniversalTaskSystem.UniversalTaskNode.GetSharedBlackboardValueAsObject");

	UUniversalTaskNode_GetSharedBlackboardValueAsObject_Params params;
	params.Key = Key;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function UniversalTaskSystem.UniversalTaskNode.GetSharedBlackboardValueAsName
// (Final, Native, Public, HasOutParms, BlueprintCallable, BlueprintPure, Const)
// Parameters:
// struct FTaskBlackboardKeySelector Key                            (ConstParm, Parm, OutParm, ReferenceParm)
// struct FName                   ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

struct FName UUniversalTaskNode::GetSharedBlackboardValueAsName(const struct FTaskBlackboardKeySelector& Key)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function UniversalTaskSystem.UniversalTaskNode.GetSharedBlackboardValueAsName");

	UUniversalTaskNode_GetSharedBlackboardValueAsName_Params params;
	params.Key = Key;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function UniversalTaskSystem.UniversalTaskNode.GetSharedBlackboardValueAsInt
// (Final, Native, Public, HasOutParms, BlueprintCallable, BlueprintPure, Const)
// Parameters:
// struct FTaskBlackboardKeySelector Key                            (ConstParm, Parm, OutParm, ReferenceParm)
// int                            ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

int UUniversalTaskNode::GetSharedBlackboardValueAsInt(const struct FTaskBlackboardKeySelector& Key)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function UniversalTaskSystem.UniversalTaskNode.GetSharedBlackboardValueAsInt");

	UUniversalTaskNode_GetSharedBlackboardValueAsInt_Params params;
	params.Key = Key;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function UniversalTaskSystem.UniversalTaskNode.GetSharedBlackboardValueAsFloat
// (Final, Native, Public, HasOutParms, BlueprintCallable, BlueprintPure, Const)
// Parameters:
// struct FTaskBlackboardKeySelector Key                            (ConstParm, Parm, OutParm, ReferenceParm)
// float                          ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

float UUniversalTaskNode::GetSharedBlackboardValueAsFloat(const struct FTaskBlackboardKeySelector& Key)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function UniversalTaskSystem.UniversalTaskNode.GetSharedBlackboardValueAsFloat");

	UUniversalTaskNode_GetSharedBlackboardValueAsFloat_Params params;
	params.Key = Key;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function UniversalTaskSystem.UniversalTaskNode.GetSharedBlackboardValueAsEnum
// (Final, Native, Public, HasOutParms, BlueprintCallable, BlueprintPure, Const)
// Parameters:
// struct FTaskBlackboardKeySelector Key                            (ConstParm, Parm, OutParm, ReferenceParm)
// unsigned char                  ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

unsigned char UUniversalTaskNode::GetSharedBlackboardValueAsEnum(const struct FTaskBlackboardKeySelector& Key)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function UniversalTaskSystem.UniversalTaskNode.GetSharedBlackboardValueAsEnum");

	UUniversalTaskNode_GetSharedBlackboardValueAsEnum_Params params;
	params.Key = Key;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function UniversalTaskSystem.UniversalTaskNode.GetSharedBlackboardValueAsClass
// (Final, Native, Public, HasOutParms, BlueprintCallable, BlueprintPure, Const)
// Parameters:
// struct FTaskBlackboardKeySelector Key                            (ConstParm, Parm, OutParm, ReferenceParm)
// class UClass*                  ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

class UClass* UUniversalTaskNode::GetSharedBlackboardValueAsClass(const struct FTaskBlackboardKeySelector& Key)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function UniversalTaskSystem.UniversalTaskNode.GetSharedBlackboardValueAsClass");

	UUniversalTaskNode_GetSharedBlackboardValueAsClass_Params params;
	params.Key = Key;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function UniversalTaskSystem.UniversalTaskNode.GetSharedBlackboardValueAsBool
// (Final, Native, Public, HasOutParms, BlueprintCallable, BlueprintPure, Const)
// Parameters:
// struct FTaskBlackboardKeySelector Key                            (ConstParm, Parm, OutParm, ReferenceParm)
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool UUniversalTaskNode::GetSharedBlackboardValueAsBool(const struct FTaskBlackboardKeySelector& Key)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function UniversalTaskSystem.UniversalTaskNode.GetSharedBlackboardValueAsBool");

	UUniversalTaskNode_GetSharedBlackboardValueAsBool_Params params;
	params.Key = Key;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function UniversalTaskSystem.UniversalTaskNode.GetRuntimeOutputPinNumber
// (Final, Native, Public, BlueprintCallable, BlueprintPure)
// Parameters:
// int                            ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

int UUniversalTaskNode::GetRuntimeOutputPinNumber()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function UniversalTaskSystem.UniversalTaskNode.GetRuntimeOutputPinNumber");

	UUniversalTaskNode_GetRuntimeOutputPinNumber_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function UniversalTaskSystem.UniversalTaskNode.GetParentNode
// (Final, Native, Public, BlueprintCallable, BlueprintPure)
// Parameters:
// class UUniversalTaskNode*      ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

class UUniversalTaskNode* UUniversalTaskNode::GetParentNode()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function UniversalTaskSystem.UniversalTaskNode.GetParentNode");

	UUniversalTaskNode_GetParentNode_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function UniversalTaskSystem.UniversalTaskNode.GetOwner
// (Final, Native, Public, BlueprintCallable, BlueprintPure, Const)
// Parameters:
// class UUniversalTask*          ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

class UUniversalTask* UUniversalTaskNode::GetOwner()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function UniversalTaskSystem.UniversalTaskNode.GetOwner");

	UUniversalTaskNode_GetOwner_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function UniversalTaskSystem.UniversalTaskNode.GetOuterComponent
// (Final, Native, Public, BlueprintCallable, BlueprintPure)
// Parameters:
// class UActorComponent*         ReturnValue                    (ExportObject, Parm, OutParm, ZeroConstructor, ReturnParm, InstancedReference, IsPlainOldData)

class UActorComponent* UUniversalTaskNode::GetOuterComponent()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function UniversalTaskSystem.UniversalTaskNode.GetOuterComponent");

	UUniversalTaskNode_GetOuterComponent_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function UniversalTaskSystem.UniversalTaskNode.GetOuterActor
// (Final, Native, Public, BlueprintCallable, BlueprintPure)
// Parameters:
// class AActor*                  ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

class AActor* UUniversalTaskNode::GetOuterActor()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function UniversalTaskSystem.UniversalTaskNode.GetOuterActor");

	UUniversalTaskNode_GetOuterActor_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function UniversalTaskSystem.UniversalTaskNode.GetNodeState
// (Final, Native, Public, BlueprintCallable, BlueprintPure)
// Parameters:
// EUniversalTaskNodeState        ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

EUniversalTaskNodeState UUniversalTaskNode::GetNodeState()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function UniversalTaskSystem.UniversalTaskNode.GetNodeState");

	UUniversalTaskNode_GetNodeState_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function UniversalTaskSystem.UniversalTaskNode.GetListenActor
// (Final, Native, Public, BlueprintCallable, BlueprintPure)
// Parameters:
// class AActor*                  ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

class AActor* UUniversalTaskNode::GetListenActor()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function UniversalTaskSystem.UniversalTaskNode.GetListenActor");

	UUniversalTaskNode_GetListenActor_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function UniversalTaskSystem.UniversalTaskNode.GetFollowNodesByPinIndex
// (Final, Native, Public, BlueprintCallable)
// Parameters:
// int                            PinIndex                       (Parm, ZeroConstructor, IsPlainOldData)
// TArray<class UUniversalTaskNode*> ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm)

TArray<class UUniversalTaskNode*> UUniversalTaskNode::GetFollowNodesByPinIndex(int PinIndex)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function UniversalTaskSystem.UniversalTaskNode.GetFollowNodesByPinIndex");

	UUniversalTaskNode_GetFollowNodesByPinIndex_Params params;
	params.PinIndex = PinIndex;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function UniversalTaskSystem.UniversalTaskNode.GetEventValueAsString
// (Final, Native, Protected, HasOutParms, BlueprintCallable)
// Parameters:
// struct FTriggerEventParamKeySelector Key                            (ConstParm, Parm, OutParm, ReferenceParm)
// struct FString                 ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm)

struct FString UUniversalTaskNode::GetEventValueAsString(const struct FTriggerEventParamKeySelector& Key)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function UniversalTaskSystem.UniversalTaskNode.GetEventValueAsString");

	UUniversalTaskNode_GetEventValueAsString_Params params;
	params.Key = Key;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function UniversalTaskSystem.UniversalTaskNode.GetEventValueAsInt
// (Final, Native, Protected, HasOutParms, BlueprintCallable)
// Parameters:
// struct FTriggerEventParamKeySelector Key                            (ConstParm, Parm, OutParm, ReferenceParm)
// int                            ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

int UUniversalTaskNode::GetEventValueAsInt(const struct FTriggerEventParamKeySelector& Key)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function UniversalTaskSystem.UniversalTaskNode.GetEventValueAsInt");

	UUniversalTaskNode_GetEventValueAsInt_Params params;
	params.Key = Key;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function UniversalTaskSystem.UniversalTaskNode.GetEventValueAsFloat
// (Final, Native, Protected, HasOutParms, BlueprintCallable)
// Parameters:
// struct FTriggerEventParamKeySelector Key                            (ConstParm, Parm, OutParm, ReferenceParm)
// float                          ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

float UUniversalTaskNode::GetEventValueAsFloat(const struct FTriggerEventParamKeySelector& Key)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function UniversalTaskSystem.UniversalTaskNode.GetEventValueAsFloat");

	UUniversalTaskNode_GetEventValueAsFloat_Params params;
	params.Key = Key;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function UniversalTaskSystem.UniversalTaskNode.GetEventValueAsBool
// (Final, Native, Protected, HasOutParms, BlueprintCallable)
// Parameters:
// struct FTriggerEventParamKeySelector Key                            (ConstParm, Parm, OutParm, ReferenceParm)
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool UUniversalTaskNode::GetEventValueAsBool(const struct FTriggerEventParamKeySelector& Key)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function UniversalTaskSystem.UniversalTaskNode.GetEventValueAsBool");

	UUniversalTaskNode_GetEventValueAsBool_Params params;
	params.Key = Key;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function UniversalTaskSystem.UniversalTaskNode.GetCurrentTaskProcess
// (Final, Native, Public, BlueprintCallable, BlueprintPure)
// Parameters:
// int                            ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

int UUniversalTaskNode::GetCurrentTaskProcess()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function UniversalTaskSystem.UniversalTaskNode.GetCurrentTaskProcess");

	UUniversalTaskNode_GetCurrentTaskProcess_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function UniversalTaskSystem.UniversalTaskNode.GetBlackboardValueAsWeakObject
// (Final, Native, Public, HasOutParms, BlueprintCallable, BlueprintPure, Const)
// Parameters:
// struct FTaskBlackboardKeySelector Key                            (ConstParm, Parm, OutParm, ReferenceParm)
// class UObject*                 ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

class UObject* UUniversalTaskNode::GetBlackboardValueAsWeakObject(const struct FTaskBlackboardKeySelector& Key)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function UniversalTaskSystem.UniversalTaskNode.GetBlackboardValueAsWeakObject");

	UUniversalTaskNode_GetBlackboardValueAsWeakObject_Params params;
	params.Key = Key;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function UniversalTaskSystem.UniversalTaskNode.GetBlackboardValueAsVector
// (Final, Native, Public, HasOutParms, HasDefaults, BlueprintCallable, BlueprintPure, Const)
// Parameters:
// struct FTaskBlackboardKeySelector Key                            (ConstParm, Parm, OutParm, ReferenceParm)
// struct FVector                 ReturnValue                    (Parm, OutParm, ReturnParm, IsPlainOldData)

struct FVector UUniversalTaskNode::GetBlackboardValueAsVector(const struct FTaskBlackboardKeySelector& Key)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function UniversalTaskSystem.UniversalTaskNode.GetBlackboardValueAsVector");

	UUniversalTaskNode_GetBlackboardValueAsVector_Params params;
	params.Key = Key;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function UniversalTaskSystem.UniversalTaskNode.GetBlackboardValueAsString
// (Final, Native, Public, HasOutParms, BlueprintCallable, BlueprintPure, Const)
// Parameters:
// struct FTaskBlackboardKeySelector Key                            (ConstParm, Parm, OutParm, ReferenceParm)
// struct FString                 ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm)

struct FString UUniversalTaskNode::GetBlackboardValueAsString(const struct FTaskBlackboardKeySelector& Key)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function UniversalTaskSystem.UniversalTaskNode.GetBlackboardValueAsString");

	UUniversalTaskNode_GetBlackboardValueAsString_Params params;
	params.Key = Key;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function UniversalTaskSystem.UniversalTaskNode.GetBlackboardValueAsRotator
// (Final, Native, Public, HasOutParms, HasDefaults, BlueprintCallable, BlueprintPure, Const)
// Parameters:
// struct FTaskBlackboardKeySelector Key                            (ConstParm, Parm, OutParm, ReferenceParm)
// struct FRotator                ReturnValue                    (Parm, OutParm, ReturnParm, IsPlainOldData)

struct FRotator UUniversalTaskNode::GetBlackboardValueAsRotator(const struct FTaskBlackboardKeySelector& Key)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function UniversalTaskSystem.UniversalTaskNode.GetBlackboardValueAsRotator");

	UUniversalTaskNode_GetBlackboardValueAsRotator_Params params;
	params.Key = Key;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function UniversalTaskSystem.UniversalTaskNode.GetBlackboardValueAsObject
// (Final, Native, Public, HasOutParms, BlueprintCallable, BlueprintPure, Const)
// Parameters:
// struct FTaskBlackboardKeySelector Key                            (ConstParm, Parm, OutParm, ReferenceParm)
// class UObject*                 ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

class UObject* UUniversalTaskNode::GetBlackboardValueAsObject(const struct FTaskBlackboardKeySelector& Key)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function UniversalTaskSystem.UniversalTaskNode.GetBlackboardValueAsObject");

	UUniversalTaskNode_GetBlackboardValueAsObject_Params params;
	params.Key = Key;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function UniversalTaskSystem.UniversalTaskNode.GetBlackboardValueAsName
// (Final, Native, Public, HasOutParms, BlueprintCallable, BlueprintPure, Const)
// Parameters:
// struct FTaskBlackboardKeySelector Key                            (ConstParm, Parm, OutParm, ReferenceParm)
// struct FName                   ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

struct FName UUniversalTaskNode::GetBlackboardValueAsName(const struct FTaskBlackboardKeySelector& Key)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function UniversalTaskSystem.UniversalTaskNode.GetBlackboardValueAsName");

	UUniversalTaskNode_GetBlackboardValueAsName_Params params;
	params.Key = Key;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function UniversalTaskSystem.UniversalTaskNode.GetBlackboardValueAsInt
// (Final, Native, Public, HasOutParms, BlueprintCallable, BlueprintPure, Const)
// Parameters:
// struct FTaskBlackboardKeySelector Key                            (ConstParm, Parm, OutParm, ReferenceParm)
// int                            ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

int UUniversalTaskNode::GetBlackboardValueAsInt(const struct FTaskBlackboardKeySelector& Key)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function UniversalTaskSystem.UniversalTaskNode.GetBlackboardValueAsInt");

	UUniversalTaskNode_GetBlackboardValueAsInt_Params params;
	params.Key = Key;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function UniversalTaskSystem.UniversalTaskNode.GetBlackboardValueAsFloat
// (Final, Native, Public, HasOutParms, BlueprintCallable, BlueprintPure, Const)
// Parameters:
// struct FTaskBlackboardKeySelector Key                            (ConstParm, Parm, OutParm, ReferenceParm)
// float                          ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

float UUniversalTaskNode::GetBlackboardValueAsFloat(const struct FTaskBlackboardKeySelector& Key)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function UniversalTaskSystem.UniversalTaskNode.GetBlackboardValueAsFloat");

	UUniversalTaskNode_GetBlackboardValueAsFloat_Params params;
	params.Key = Key;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function UniversalTaskSystem.UniversalTaskNode.GetBlackboardValueAsEnum
// (Final, Native, Public, HasOutParms, BlueprintCallable, BlueprintPure, Const)
// Parameters:
// struct FTaskBlackboardKeySelector Key                            (ConstParm, Parm, OutParm, ReferenceParm)
// unsigned char                  ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

unsigned char UUniversalTaskNode::GetBlackboardValueAsEnum(const struct FTaskBlackboardKeySelector& Key)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function UniversalTaskSystem.UniversalTaskNode.GetBlackboardValueAsEnum");

	UUniversalTaskNode_GetBlackboardValueAsEnum_Params params;
	params.Key = Key;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function UniversalTaskSystem.UniversalTaskNode.GetBlackboardValueAsClass
// (Final, Native, Public, HasOutParms, BlueprintCallable, BlueprintPure, Const)
// Parameters:
// struct FTaskBlackboardKeySelector Key                            (ConstParm, Parm, OutParm, ReferenceParm)
// class UClass*                  ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

class UClass* UUniversalTaskNode::GetBlackboardValueAsClass(const struct FTaskBlackboardKeySelector& Key)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function UniversalTaskSystem.UniversalTaskNode.GetBlackboardValueAsClass");

	UUniversalTaskNode_GetBlackboardValueAsClass_Params params;
	params.Key = Key;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function UniversalTaskSystem.UniversalTaskNode.GetBlackboardValueAsBool
// (Final, Native, Public, HasOutParms, BlueprintCallable, BlueprintPure, Const)
// Parameters:
// struct FTaskBlackboardKeySelector Key                            (ConstParm, Parm, OutParm, ReferenceParm)
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool UUniversalTaskNode::GetBlackboardValueAsBool(const struct FTaskBlackboardKeySelector& Key)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function UniversalTaskSystem.UniversalTaskNode.GetBlackboardValueAsBool");

	UUniversalTaskNode_GetBlackboardValueAsBool_Params params;
	params.Key = Key;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function UniversalTaskSystem.UniversalTaskNode.ExecuteNext
// (Final, Native, Public, BlueprintCallable)
// Parameters:
// int                            PinIndex                       (Parm, ZeroConstructor, IsPlainOldData)

void UUniversalTaskNode::ExecuteNext(int PinIndex)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function UniversalTaskSystem.UniversalTaskNode.ExecuteNext");

	UUniversalTaskNode_ExecuteNext_Params params;
	params.PinIndex = PinIndex;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function UniversalTaskSystem.UniversalTaskActionNode.OnExecute
// (Event, Public, BlueprintEvent)
// Parameters:
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool UUniversalTaskActionNode::OnExecute()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function UniversalTaskSystem.UniversalTaskActionNode.OnExecute");

	UUniversalTaskActionNode_OnExecute_Params params;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function UniversalTaskSystem.UniversalTaskConditionNode.IsConditionSatisfy
// (Event, Public, BlueprintEvent)
// Parameters:
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool UUniversalTaskConditionNode::IsConditionSatisfy()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function UniversalTaskSystem.UniversalTaskConditionNode.IsConditionSatisfy");

	UUniversalTaskConditionNode_IsConditionSatisfy_Params params;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function UniversalTaskSystem.UniversalTask.TriggerTaskEventFrequently
// (Final, Native, Public, BlueprintCallable)
// Parameters:
// class UUniversalTaskNode*      EventRoot                      (Parm, ZeroConstructor, IsPlainOldData)
// class UUniversalTaskController* InTaskListener                 (Parm, ZeroConstructor, InstancedReference, IsPlainOldData)
// class UUniversalTaskBlackboard* BlackBoard                     (Parm, ZeroConstructor, IsPlainOldData)

void UUniversalTask::TriggerTaskEventFrequently(class UUniversalTaskNode* EventRoot, class UUniversalTaskController* InTaskListener, class UUniversalTaskBlackboard* BlackBoard)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function UniversalTaskSystem.UniversalTask.TriggerTaskEventFrequently");

	UUniversalTask_TriggerTaskEventFrequently_Params params;
	params.EventRoot = EventRoot;
	params.InTaskListener = InTaskListener;
	params.BlackBoard = BlackBoard;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function UniversalTaskSystem.UniversalTask.TriggerTaskEventByListener
// (Final, Native, Public, BlueprintCallable)
// Parameters:
// struct FString                 EventName                      (Parm, ZeroConstructor)
// class UUniversalTaskController* InTaskListener                 (Parm, ZeroConstructor, InstancedReference, IsPlainOldData)

void UUniversalTask::TriggerTaskEventByListener(const struct FString& EventName, class UUniversalTaskController* InTaskListener)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function UniversalTaskSystem.UniversalTask.TriggerTaskEventByListener");

	UUniversalTask_TriggerTaskEventByListener_Params params;
	params.EventName = EventName;
	params.InTaskListener = InTaskListener;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function UniversalTaskSystem.UniversalTask.TriggerTaskEventByFrequency
// (Final, Native, Public, BlueprintCallable)
// Parameters:
// float                          TimeDelta                      (Parm, ZeroConstructor, IsPlainOldData)

void UUniversalTask::TriggerTaskEventByFrequency(float TimeDelta)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function UniversalTaskSystem.UniversalTask.TriggerTaskEventByFrequency");

	UUniversalTask_TriggerTaskEventByFrequency_Params params;
	params.TimeDelta = TimeDelta;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function UniversalTaskSystem.UniversalTask.TriggerTaskEvent
// (Final, Native, Public, BlueprintCallable)
// Parameters:
// struct FString                 EventName                      (Parm, ZeroConstructor)

void UUniversalTask::TriggerTaskEvent(const struct FString& EventName)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function UniversalTaskSystem.UniversalTask.TriggerTaskEvent");

	UUniversalTask_TriggerTaskEvent_Params params;
	params.EventName = EventName;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function UniversalTaskSystem.UniversalTask.Tick
// (Final, Native, Public, BlueprintCallable)
// Parameters:
// float                          DeltaSeconds                   (Parm, ZeroConstructor, IsPlainOldData)

void UUniversalTask::Tick(float DeltaSeconds)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function UniversalTaskSystem.UniversalTask.Tick");

	UUniversalTask_Tick_Params params;
	params.DeltaSeconds = DeltaSeconds;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function UniversalTaskSystem.UniversalTask.StopFlow
// (Final, Native, Public, BlueprintCallable)

void UUniversalTask::StopFlow()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function UniversalTaskSystem.UniversalTask.StopFlow");

	UUniversalTask_StopFlow_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function UniversalTaskSystem.UniversalTask.SetSharedTaskBlackboard
// (Final, Native, Public, BlueprintCallable)
// Parameters:
// class UUniversalTaskBlackboard* SharedBlackboard               (Parm, ZeroConstructor, IsPlainOldData)

void UUniversalTask::SetSharedTaskBlackboard(class UUniversalTaskBlackboard* SharedBlackboard)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function UniversalTaskSystem.UniversalTask.SetSharedTaskBlackboard");

	UUniversalTask_SetSharedTaskBlackboard_Params params;
	params.SharedBlackboard = SharedBlackboard;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function UniversalTaskSystem.UniversalTask.SetOwnerComponent
// (Final, Native, Public, BlueprintCallable)
// Parameters:
// class UActorComponent*         NewOwner                       (Parm, ZeroConstructor, InstancedReference, IsPlainOldData)

void UUniversalTask::SetOwnerComponent(class UActorComponent* NewOwner)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function UniversalTaskSystem.UniversalTask.SetOwnerComponent");

	UUniversalTask_SetOwnerComponent_Params params;
	params.NewOwner = NewOwner;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function UniversalTaskSystem.UniversalTask.SetOwnerActor
// (Final, Native, Public, BlueprintCallable)
// Parameters:
// class AActor*                  NewOwner                       (Parm, ZeroConstructor, IsPlainOldData)

void UUniversalTask::SetOwnerActor(class AActor* NewOwner)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function UniversalTaskSystem.UniversalTask.SetOwnerActor");

	UUniversalTask_SetOwnerActor_Params params;
	params.NewOwner = NewOwner;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function UniversalTaskSystem.UniversalTask.SetCurrentTaskBlackboard
// (Final, Native, Public, BlueprintCallable)
// Parameters:
// class UUniversalTaskBlackboard* InBlackboard                   (Parm, ZeroConstructor, IsPlainOldData)

void UUniversalTask::SetCurrentTaskBlackboard(class UUniversalTaskBlackboard* InBlackboard)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function UniversalTaskSystem.UniversalTask.SetCurrentTaskBlackboard");

	UUniversalTask_SetCurrentTaskBlackboard_Params params;
	params.InBlackboard = InBlackboard;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function UniversalTaskSystem.UniversalTask.RunFlowOnce
// (Final, Native, Public, BlueprintCallable)

void UUniversalTask::RunFlowOnce()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function UniversalTaskSystem.UniversalTask.RunFlowOnce");

	UUniversalTask_RunFlowOnce_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function UniversalTaskSystem.UniversalTask.RunFlow
// (Native, Public, BlueprintCallable)

void UUniversalTask::RunFlow()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function UniversalTaskSystem.UniversalTask.RunFlow");

	UUniversalTask_RunFlow_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function UniversalTaskSystem.UniversalTask.ResumeFlow
// (Final, Native, Public, BlueprintCallable)

void UUniversalTask::ResumeFlow()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function UniversalTaskSystem.UniversalTask.ResumeFlow");

	UUniversalTask_ResumeFlow_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function UniversalTaskSystem.UniversalTask.ReceiveTaskExecute
// (Event, Public, BlueprintEvent)

void UUniversalTask::ReceiveTaskExecute()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function UniversalTaskSystem.UniversalTask.ReceiveTaskExecute");

	UUniversalTask_ReceiveTaskExecute_Params params;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function UniversalTaskSystem.UniversalTask.PauseFlow
// (Final, Native, Public, BlueprintCallable)

void UUniversalTask::PauseFlow()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function UniversalTaskSystem.UniversalTask.PauseFlow");

	UUniversalTask_PauseFlow_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function UniversalTaskSystem.UniversalTask.OnTick
// (Native, Event, Public, BlueprintEvent)
// Parameters:
// float                          DeltaSeconds                   (Parm, ZeroConstructor, IsPlainOldData)

void UUniversalTask::OnTick(float DeltaSeconds)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function UniversalTaskSystem.UniversalTask.OnTick");

	UUniversalTask_OnTick_Params params;
	params.DeltaSeconds = DeltaSeconds;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function UniversalTaskSystem.UniversalTask.OnEndPlay
// (Native, Event, Public, BlueprintEvent)

void UUniversalTask::OnEndPlay()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function UniversalTaskSystem.UniversalTask.OnEndPlay");

	UUniversalTask_OnEndPlay_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function UniversalTaskSystem.UniversalTask.OnBeginPlay
// (Native, Event, Public, BlueprintEvent)

void UUniversalTask::OnBeginPlay()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function UniversalTaskSystem.UniversalTask.OnBeginPlay");

	UUniversalTask_OnBeginPlay_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function UniversalTaskSystem.UniversalTask.InitTaskBlackboard
// (Final, Native, Public)

void UUniversalTask::InitTaskBlackboard()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function UniversalTaskSystem.UniversalTask.InitTaskBlackboard");

	UUniversalTask_InitTaskBlackboard_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function UniversalTaskSystem.UniversalTask.GetTaskBlackboard
// (Final, Native, Public, BlueprintCallable, BlueprintPure, Const)
// Parameters:
// class UUniversalTaskBlackboard* ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

class UUniversalTaskBlackboard* UUniversalTask::GetTaskBlackboard()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function UniversalTaskSystem.UniversalTask.GetTaskBlackboard");

	UUniversalTask_GetTaskBlackboard_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function UniversalTaskSystem.UniversalTask.GetTableValueAsString
// (Final, Native, Public, BlueprintCallable, BlueprintPure)
// Parameters:
// EUniversalTaskTableParamType   ParamType                      (Parm, ZeroConstructor, IsPlainOldData)
// struct FString                 ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm)

struct FString UUniversalTask::GetTableValueAsString(EUniversalTaskTableParamType ParamType)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function UniversalTaskSystem.UniversalTask.GetTableValueAsString");

	UUniversalTask_GetTableValueAsString_Params params;
	params.ParamType = ParamType;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function UniversalTaskSystem.UniversalTask.GetTableValueAsInt32
// (Final, Native, Public, BlueprintCallable, BlueprintPure)
// Parameters:
// EUniversalTaskTableParamType   ParamType                      (Parm, ZeroConstructor, IsPlainOldData)
// int                            ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

int UUniversalTask::GetTableValueAsInt32(EUniversalTaskTableParamType ParamType)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function UniversalTaskSystem.UniversalTask.GetTableValueAsInt32");

	UUniversalTask_GetTableValueAsInt32_Params params;
	params.ParamType = ParamType;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function UniversalTaskSystem.UniversalTask.GetSharedTaskBlackboard
// (Final, Native, Public, BlueprintCallable, BlueprintPure, Const)
// Parameters:
// class UUniversalTaskBlackboard* ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

class UUniversalTaskBlackboard* UUniversalTask::GetSharedTaskBlackboard()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function UniversalTaskSystem.UniversalTask.GetSharedTaskBlackboard");

	UUniversalTask_GetSharedTaskBlackboard_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function UniversalTaskSystem.UniversalTask.GetRootNode
// (Final, Native, Public, BlueprintCallable, BlueprintPure)
// Parameters:
// class UUniversalTaskNode*      ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

class UUniversalTaskNode* UUniversalTask::GetRootNode()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function UniversalTaskSystem.UniversalTask.GetRootNode");

	UUniversalTask_GetRootNode_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function UniversalTaskSystem.UniversalTask.GetPlayerTaskController
// (Final, Native, Public, BlueprintCallable, BlueprintPure, Const)
// Parameters:
// class UUniversalTaskController* ReturnValue                    (ExportObject, Parm, OutParm, ZeroConstructor, ReturnParm, InstancedReference, IsPlainOldData)

class UUniversalTaskController* UUniversalTask::GetPlayerTaskController()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function UniversalTaskSystem.UniversalTask.GetPlayerTaskController");

	UUniversalTask_GetPlayerTaskController_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function UniversalTaskSystem.UniversalTask.GetOwnerComponent
// (Final, Native, Public, BlueprintCallable, BlueprintPure)
// Parameters:
// class UActorComponent*         ReturnValue                    (ExportObject, Parm, OutParm, ZeroConstructor, ReturnParm, InstancedReference, IsPlainOldData)

class UActorComponent* UUniversalTask::GetOwnerComponent()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function UniversalTaskSystem.UniversalTask.GetOwnerComponent");

	UUniversalTask_GetOwnerComponent_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function UniversalTaskSystem.UniversalTask.GetOwnerActor
// (Final, Native, Public, BlueprintCallable, BlueprintPure)
// Parameters:
// class AActor*                  ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

class AActor* UUniversalTask::GetOwnerActor()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function UniversalTaskSystem.UniversalTask.GetOwnerActor");

	UUniversalTask_GetOwnerActor_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function UniversalTaskSystem.UniversalTask.GetEventValueAsVector
// (Final, Native, Public, HasOutParms, HasDefaults, BlueprintCallable, BlueprintPure)
// Parameters:
// struct FName                   Key                            (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm, IsPlainOldData)
// struct FVector                 ReturnValue                    (Parm, OutParm, ReturnParm, IsPlainOldData)

struct FVector UUniversalTask::GetEventValueAsVector(const struct FName& Key)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function UniversalTaskSystem.UniversalTask.GetEventValueAsVector");

	UUniversalTask_GetEventValueAsVector_Params params;
	params.Key = Key;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function UniversalTaskSystem.UniversalTask.GetEventValueAsString
// (Final, Native, Public, HasOutParms, BlueprintCallable, BlueprintPure)
// Parameters:
// struct FName                   Key                            (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm, IsPlainOldData)
// struct FString                 ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm)

struct FString UUniversalTask::GetEventValueAsString(const struct FName& Key)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function UniversalTaskSystem.UniversalTask.GetEventValueAsString");

	UUniversalTask_GetEventValueAsString_Params params;
	params.Key = Key;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function UniversalTaskSystem.UniversalTask.GetEventValueAsObject
// (Final, Native, Public, HasOutParms, BlueprintCallable, BlueprintPure)
// Parameters:
// struct FName                   Key                            (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm, IsPlainOldData)
// class UObject*                 ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

class UObject* UUniversalTask::GetEventValueAsObject(const struct FName& Key)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function UniversalTaskSystem.UniversalTask.GetEventValueAsObject");

	UUniversalTask_GetEventValueAsObject_Params params;
	params.Key = Key;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function UniversalTaskSystem.UniversalTask.GetEventValueAsInt
// (Final, Native, Public, HasOutParms, BlueprintCallable, BlueprintPure)
// Parameters:
// struct FName                   Key                            (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm, IsPlainOldData)
// int                            ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

int UUniversalTask::GetEventValueAsInt(const struct FName& Key)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function UniversalTaskSystem.UniversalTask.GetEventValueAsInt");

	UUniversalTask_GetEventValueAsInt_Params params;
	params.Key = Key;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function UniversalTaskSystem.UniversalTask.GetEventValueAsFloat
// (Final, Native, Public, HasOutParms, BlueprintCallable, BlueprintPure)
// Parameters:
// struct FName                   Key                            (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm, IsPlainOldData)
// float                          ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

float UUniversalTask::GetEventValueAsFloat(const struct FName& Key)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function UniversalTaskSystem.UniversalTask.GetEventValueAsFloat");

	UUniversalTask_GetEventValueAsFloat_Params params;
	params.Key = Key;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function UniversalTaskSystem.UniversalTask.GetEventValueAsBool
// (Final, Native, Public, HasOutParms, BlueprintCallable, BlueprintPure)
// Parameters:
// struct FName                   Key                            (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm, IsPlainOldData)
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool UUniversalTask::GetEventValueAsBool(const struct FName& Key)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function UniversalTaskSystem.UniversalTask.GetEventValueAsBool");

	UUniversalTask_GetEventValueAsBool_Params params;
	params.Key = Key;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function UniversalTaskSystem.UniversalTask.GetCurrentListeningActor
// (Final, Native, Public, BlueprintCallable, BlueprintPure)
// Parameters:
// class AActor*                  ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

class AActor* UUniversalTask::GetCurrentListeningActor()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function UniversalTaskSystem.UniversalTask.GetCurrentListeningActor");

	UUniversalTask_GetCurrentListeningActor_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function UniversalTaskSystem.UniversalTask.ExecuteTaskByListener
// (Final, Native, Public, BlueprintCallable)
// Parameters:
// class UUniversalTaskController* InTaskListener                 (Parm, ZeroConstructor, InstancedReference, IsPlainOldData)

void UUniversalTask::ExecuteTaskByListener(class UUniversalTaskController* InTaskListener)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function UniversalTaskSystem.UniversalTask.ExecuteTaskByListener");

	UUniversalTask_ExecuteTaskByListener_Params params;
	params.InTaskListener = InTaskListener;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function UniversalTaskSystem.UniversalTask.EndPlay
// (Final, Native, Public, BlueprintCallable)

void UUniversalTask::EndPlay()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function UniversalTaskSystem.UniversalTask.EndPlay");

	UUniversalTask_EndPlay_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function UniversalTaskSystem.UniversalTask.BeginPlay
// (Final, Native, Public, BlueprintCallable)

void UUniversalTask::BeginPlay()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function UniversalTaskSystem.UniversalTask.BeginPlay");

	UUniversalTask_BeginPlay_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function UniversalTaskSystem.UniversalTask.AddPlayerTaskListener
// (Final, Native, Public)
// Parameters:
// class UUniversalTaskController* InTaskListener                 (Parm, ZeroConstructor, InstancedReference, IsPlainOldData)

void UUniversalTask::AddPlayerTaskListener(class UUniversalTaskController* InTaskListener)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function UniversalTaskSystem.UniversalTask.AddPlayerTaskListener");

	UUniversalTask_AddPlayerTaskListener_Params params;
	params.InTaskListener = InTaskListener;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function UniversalTaskSystem.BigWorldTask.UpdateTickList
// (Final, Native, Public)
// Parameters:
// class UBigWorldTaskController* InComp                         (Parm, ZeroConstructor, InstancedReference, IsPlainOldData)
// float                          DeltaSeconds                   (Parm, ZeroConstructor, IsPlainOldData)

void UBigWorldTask::UpdateTickList(class UBigWorldTaskController* InComp, float DeltaSeconds)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function UniversalTaskSystem.BigWorldTask.UpdateTickList");

	UBigWorldTask_UpdateTickList_Params params;
	params.InComp = InComp;
	params.DeltaSeconds = DeltaSeconds;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function UniversalTaskSystem.BigWorldTask.TraceTask
// (Final, Native, Public, BlueprintCallable)
// Parameters:
// class UBigWorldTaskController* InComp                         (Parm, ZeroConstructor, InstancedReference, IsPlainOldData)

void UBigWorldTask::TraceTask(class UBigWorldTaskController* InComp)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function UniversalTaskSystem.BigWorldTask.TraceTask");

	UBigWorldTask_TraceTask_Params params;
	params.InComp = InComp;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function UniversalTaskSystem.BigWorldTask.TickTask
// (Final, Native, Public, BlueprintCallable)
// Parameters:
// class UBigWorldTaskController* InComp                         (Parm, ZeroConstructor, InstancedReference, IsPlainOldData)
// float                          DeltaSeconds                   (Parm, ZeroConstructor, IsPlainOldData)

void UBigWorldTask::TickTask(class UBigWorldTaskController* InComp, float DeltaSeconds)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function UniversalTaskSystem.BigWorldTask.TickTask");

	UBigWorldTask_TickTask_Params params;
	params.InComp = InComp;
	params.DeltaSeconds = DeltaSeconds;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function UniversalTaskSystem.BigWorldTask.StopTrace
// (Final, Native, Public, BlueprintCallable)
// Parameters:
// class UBigWorldTaskController* InComp                         (Parm, ZeroConstructor, InstancedReference, IsPlainOldData)

void UBigWorldTask::StopTrace(class UBigWorldTaskController* InComp)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function UniversalTaskSystem.BigWorldTask.StopTrace");

	UBigWorldTask_StopTrace_Params params;
	params.InComp = InComp;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function UniversalTaskSystem.BigWorldTask.SetNodeStateByNodeID
// (Final, Native, Public, BlueprintCallable)
// Parameters:
// class UBigWorldTaskController* InComp                         (Parm, ZeroConstructor, InstancedReference, IsPlainOldData)
// int                            NodeID                         (Parm, ZeroConstructor, IsPlainOldData)
// EBigWorldTaskNodeState         NewNodeState                   (Parm, ZeroConstructor, IsPlainOldData)

void UBigWorldTask::SetNodeStateByNodeID(class UBigWorldTaskController* InComp, int NodeID, EBigWorldTaskNodeState NewNodeState)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function UniversalTaskSystem.BigWorldTask.SetNodeStateByNodeID");

	UBigWorldTask_SetNodeStateByNodeID_Params params;
	params.InComp = InComp;
	params.NodeID = NodeID;
	params.NewNodeState = NewNodeState;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function UniversalTaskSystem.BigWorldTask.SaveWhenRestore
// (Final, Native, Public, BlueprintCallable)
// Parameters:
// class UBigWorldTaskController* InComp                         (Parm, ZeroConstructor, InstancedReference, IsPlainOldData)

void UBigWorldTask::SaveWhenRestore(class UBigWorldTaskController* InComp)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function UniversalTaskSystem.BigWorldTask.SaveWhenRestore");

	UBigWorldTask_SaveWhenRestore_Params params;
	params.InComp = InComp;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function UniversalTaskSystem.BigWorldTask.SaveWhenCreate
// (Final, Native, Public, BlueprintCallable)
// Parameters:
// class UBigWorldTaskController* InComp                         (Parm, ZeroConstructor, InstancedReference, IsPlainOldData)

void UBigWorldTask::SaveWhenCreate(class UBigWorldTaskController* InComp)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function UniversalTaskSystem.BigWorldTask.SaveWhenCreate");

	UBigWorldTask_SaveWhenCreate_Params params;
	params.InComp = InComp;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function UniversalTaskSystem.BigWorldTask.RunTask
// (Final, Native, Public, BlueprintCallable)
// Parameters:
// class UBigWorldTaskController* InComp                         (Parm, ZeroConstructor, InstancedReference, IsPlainOldData)

void UBigWorldTask::RunTask(class UBigWorldTaskController* InComp)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function UniversalTaskSystem.BigWorldTask.RunTask");

	UBigWorldTask_RunTask_Params params;
	params.InComp = InComp;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function UniversalTaskSystem.BigWorldTask.RestoreTask
// (Final, Native, Public, BlueprintCallable)
// Parameters:
// class UBigWorldTaskController* InComp                         (Parm, ZeroConstructor, InstancedReference, IsPlainOldData)

void UBigWorldTask::RestoreTask(class UBigWorldTaskController* InComp)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function UniversalTaskSystem.BigWorldTask.RestoreTask");

	UBigWorldTask_RestoreTask_Params params;
	params.InComp = InComp;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function UniversalTaskSystem.BigWorldTask.ReceiveVerificationMsg
// (Final, Native, Public, HasOutParms, BlueprintCallable)
// Parameters:
// class UBigWorldTaskController* InComp                         (Parm, ZeroConstructor, InstancedReference, IsPlainOldData)
// bool                           InResult                       (Parm, ZeroConstructor, IsPlainOldData)
// struct FBigWorldOperValue      InValue                        (ConstParm, Parm, OutParm, ReferenceParm)
// struct FBigWorldTaskCustomMsg  CustomEvent                    (ConstParm, Parm, OutParm, ReferenceParm)

void UBigWorldTask::ReceiveVerificationMsg(class UBigWorldTaskController* InComp, bool InResult, const struct FBigWorldOperValue& InValue, const struct FBigWorldTaskCustomMsg& CustomEvent)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function UniversalTaskSystem.BigWorldTask.ReceiveVerificationMsg");

	UBigWorldTask_ReceiveVerificationMsg_Params params;
	params.InComp = InComp;
	params.InResult = InResult;
	params.InValue = InValue;
	params.CustomEvent = CustomEvent;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function UniversalTaskSystem.BigWorldTask.ReceiveServerSendBlackboardInfo
// (Final, Native, Public, HasOutParms, BlueprintCallable)
// Parameters:
// class UBigWorldTaskController* InComp                         (Parm, ZeroConstructor, InstancedReference, IsPlainOldData)
// int                            InTaskID                       (Parm, ZeroConstructor, IsPlainOldData)
// int                            InNodeID                       (Parm, ZeroConstructor, IsPlainOldData)
// TArray<struct FTaskBlackboardSyncParameter> InBlackboard                   (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm)

void UBigWorldTask::ReceiveServerSendBlackboardInfo(class UBigWorldTaskController* InComp, int InTaskID, int InNodeID, TArray<struct FTaskBlackboardSyncParameter> InBlackboard)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function UniversalTaskSystem.BigWorldTask.ReceiveServerSendBlackboardInfo");

	UBigWorldTask_ReceiveServerSendBlackboardInfo_Params params;
	params.InComp = InComp;
	params.InTaskID = InTaskID;
	params.InNodeID = InNodeID;
	params.InBlackboard = InBlackboard;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function UniversalTaskSystem.BigWorldTask.ReceiveClientRequestBlackboardInfo
// (Final, Native, Public, BlueprintCallable)
// Parameters:
// class UBigWorldTaskController* InComp                         (Parm, ZeroConstructor, InstancedReference, IsPlainOldData)
// int                            InTaskID                       (Parm, ZeroConstructor, IsPlainOldData)
// int                            InNodeID                       (Parm, ZeroConstructor, IsPlainOldData)

void UBigWorldTask::ReceiveClientRequestBlackboardInfo(class UBigWorldTaskController* InComp, int InTaskID, int InNodeID)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function UniversalTaskSystem.BigWorldTask.ReceiveClientRequestBlackboardInfo");

	UBigWorldTask_ReceiveClientRequestBlackboardInfo_Params params;
	params.InComp = InComp;
	params.InTaskID = InTaskID;
	params.InNodeID = InNodeID;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function UniversalTaskSystem.BigWorldTask.ReceiveClientMsg
// (Final, Native, Public, HasOutParms, BlueprintCallable)
// Parameters:
// class UBigWorldTaskController* InComp                         (Parm, ZeroConstructor, InstancedReference, IsPlainOldData)
// struct FBigWorldOperValue      InValue                        (ConstParm, Parm, OutParm, ReferenceParm)
// struct FBigWorldTaskCustomMsg  CustomEvent                    (ConstParm, Parm, OutParm, ReferenceParm)

void UBigWorldTask::ReceiveClientMsg(class UBigWorldTaskController* InComp, const struct FBigWorldOperValue& InValue, const struct FBigWorldTaskCustomMsg& CustomEvent)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function UniversalTaskSystem.BigWorldTask.ReceiveClientMsg");

	UBigWorldTask_ReceiveClientMsg_Params params;
	params.InComp = InComp;
	params.InValue = InValue;
	params.CustomEvent = CustomEvent;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function UniversalTaskSystem.BigWorldTask.InitNodeState
// (Final, Native, Public, BlueprintCallable)
// Parameters:
// class UBigWorldTaskController* InComp                         (Parm, ZeroConstructor, InstancedReference, IsPlainOldData)

void UBigWorldTask::InitNodeState(class UBigWorldTaskController* InComp)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function UniversalTaskSystem.BigWorldTask.InitNodeState");

	UBigWorldTask_InitNodeState_Params params;
	params.InComp = InComp;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function UniversalTaskSystem.BigWorldTask.GetBWComponent
// (Final, Native, Public, BlueprintCallable, BlueprintPure)
// Parameters:
// class UBigWorldTaskController* ReturnValue                    (ExportObject, Parm, OutParm, ZeroConstructor, ReturnParm, InstancedReference, IsPlainOldData)

class UBigWorldTaskController* UBigWorldTask::GetBWComponent()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function UniversalTaskSystem.BigWorldTask.GetBWComponent");

	UBigWorldTask_GetBWComponent_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function UniversalTaskSystem.BigWorldTask.ChangeOwnerComponent
// (Final, Native, Public, BlueprintCallable)
// Parameters:
// class UBigWorldTaskController* InComp                         (Parm, ZeroConstructor, InstancedReference, IsPlainOldData)

void UBigWorldTask::ChangeOwnerComponent(class UBigWorldTaskController* InComp)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function UniversalTaskSystem.BigWorldTask.ChangeOwnerComponent");

	UBigWorldTask_ChangeOwnerComponent_Params params;
	params.InComp = InComp;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function UniversalTaskSystem.BigWorldTask.BWBeforeDestory
// (Final, Native, Public, BlueprintCallable)
// Parameters:
// class UBigWorldTaskController* InComp                         (Parm, ZeroConstructor, InstancedReference, IsPlainOldData)

void UBigWorldTask::BWBeforeDestory(class UBigWorldTaskController* InComp)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function UniversalTaskSystem.BigWorldTask.BWBeforeDestory");

	UBigWorldTask_BWBeforeDestory_Params params;
	params.InComp = InComp;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function UniversalTaskSystem.BigWorldTaskAction.SetCurNodeState
// (Final, Native, Public, BlueprintCallable)
// Parameters:
// EBigWorldTaskNodeState         NodeState                      (Parm, ZeroConstructor, IsPlainOldData)

void UBigWorldTaskAction::SetCurNodeState(EBigWorldTaskNodeState NodeState)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function UniversalTaskSystem.BigWorldTaskAction.SetCurNodeState");

	UBigWorldTaskAction_SetCurNodeState_Params params;
	params.NodeState = NodeState;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function UniversalTaskSystem.BigWorldTaskAction.RunNextPin
// (Final, Native, Public, BlueprintCallable)
// Parameters:
// int                            PinIdx                         (Parm, ZeroConstructor, IsPlainOldData)

void UBigWorldTaskAction::RunNextPin(int PinIdx)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function UniversalTaskSystem.BigWorldTaskAction.RunNextPin");

	UBigWorldTaskAction_RunNextPin_Params params;
	params.PinIdx = PinIdx;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function UniversalTaskSystem.BigWorldTaskAction.RestoreInfo
// (Native, Event, Public, BlueprintEvent)

void UBigWorldTaskAction::RestoreInfo()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function UniversalTaskSystem.BigWorldTaskAction.RestoreInfo");

	UBigWorldTaskAction_RestoreInfo_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function UniversalTaskSystem.BigWorldTaskAction.OnTraceTask
// (Event, Public, BlueprintEvent)

void UBigWorldTaskAction::OnTraceTask()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function UniversalTaskSystem.BigWorldTaskAction.OnTraceTask");

	UBigWorldTaskAction_OnTraceTask_Params params;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function UniversalTaskSystem.BigWorldTaskAction.OnStopTrace
// (Event, Public, BlueprintEvent)

void UBigWorldTaskAction::OnStopTrace()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function UniversalTaskSystem.BigWorldTaskAction.OnStopTrace");

	UBigWorldTaskAction_OnStopTrace_Params params;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function UniversalTaskSystem.BigWorldTaskAction.OnReceiveVerificationMsg
// (Event, Public, HasOutParms, BlueprintEvent)
// Parameters:
// bool                           InResult                       (Parm, ZeroConstructor, IsPlainOldData)
// struct FBigWorldTaskCustomMsg  CustomEvent                    (ConstParm, Parm, OutParm, ReferenceParm)

void UBigWorldTaskAction::OnReceiveVerificationMsg(bool InResult, const struct FBigWorldTaskCustomMsg& CustomEvent)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function UniversalTaskSystem.BigWorldTaskAction.OnReceiveVerificationMsg");

	UBigWorldTaskAction_OnReceiveVerificationMsg_Params params;
	params.InResult = InResult;
	params.CustomEvent = CustomEvent;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function UniversalTaskSystem.BigWorldTaskAction.OnReceiveServerSendBlackboardInfo
// (Event, Public, HasOutParms, BlueprintEvent)
// Parameters:
// TArray<struct FTaskBlackboardSyncParameter> InBlackboard                   (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm)

void UBigWorldTaskAction::OnReceiveServerSendBlackboardInfo(TArray<struct FTaskBlackboardSyncParameter> InBlackboard)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function UniversalTaskSystem.BigWorldTaskAction.OnReceiveServerSendBlackboardInfo");

	UBigWorldTaskAction_OnReceiveServerSendBlackboardInfo_Params params;
	params.InBlackboard = InBlackboard;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function UniversalTaskSystem.BigWorldTaskAction.OnReceiveClientRequestBlackboardInfo
// (Event, Public, BlueprintEvent)

void UBigWorldTaskAction::OnReceiveClientRequestBlackboardInfo()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function UniversalTaskSystem.BigWorldTaskAction.OnReceiveClientRequestBlackboardInfo");

	UBigWorldTaskAction_OnReceiveClientRequestBlackboardInfo_Params params;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function UniversalTaskSystem.BigWorldTaskAction.OnReceiveClientMsg
// (Event, Public, HasOutParms, BlueprintEvent)
// Parameters:
// struct FBigWorldOperValue      InValue                        (ConstParm, Parm, OutParm, ReferenceParm)
// struct FBigWorldTaskCustomMsg  CustomEvent                    (ConstParm, Parm, OutParm, ReferenceParm)

void UBigWorldTaskAction::OnReceiveClientMsg(const struct FBigWorldOperValue& InValue, const struct FBigWorldTaskCustomMsg& CustomEvent)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function UniversalTaskSystem.BigWorldTaskAction.OnReceiveClientMsg");

	UBigWorldTaskAction_OnReceiveClientMsg_Params params;
	params.InValue = InValue;
	params.CustomEvent = CustomEvent;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function UniversalTaskSystem.BigWorldTaskAction.OnPreDestory
// (Event, Public, BlueprintEvent)

void UBigWorldTaskAction::OnPreDestory()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function UniversalTaskSystem.BigWorldTaskAction.OnPreDestory");

	UBigWorldTaskAction_OnPreDestory_Params params;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function UniversalTaskSystem.BigWorldTaskAction.OnEndPlay
// (Event, Public, BlueprintEvent)

void UBigWorldTaskAction::OnEndPlay()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function UniversalTaskSystem.BigWorldTaskAction.OnEndPlay");

	UBigWorldTaskAction_OnEndPlay_Params params;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function UniversalTaskSystem.BigWorldTaskAction.OnBeginPlay
// (Event, Public, BlueprintEvent)

void UBigWorldTaskAction::OnBeginPlay()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function UniversalTaskSystem.BigWorldTaskAction.OnBeginPlay");

	UBigWorldTaskAction_OnBeginPlay_Params params;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function UniversalTaskSystem.BigWorldTaskAction.HasAuthority
// (Final, Native, Public, BlueprintCallable, BlueprintPure)
// Parameters:
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool UBigWorldTaskAction::HasAuthority()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function UniversalTaskSystem.BigWorldTaskAction.HasAuthority");

	UBigWorldTaskAction_HasAuthority_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function UniversalTaskSystem.BigWorldTaskAction.GetExtraPinNumber
// (Event, Public, HasOutParms, BlueprintEvent)
// Parameters:
// int                            Num                            (Parm, OutParm, ZeroConstructor, IsPlainOldData)

void UBigWorldTaskAction::GetExtraPinNumber(int* Num)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function UniversalTaskSystem.BigWorldTaskAction.GetExtraPinNumber");

	UBigWorldTaskAction_GetExtraPinNumber_Params params;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	if (Num != nullptr)
		*Num = params.Num;
}


// Function UniversalTaskSystem.BigWorldTaskAction.GetExtraPinName
// (Event, Public, HasOutParms, BlueprintEvent)
// Parameters:
// int                            PinIdx                         (Parm, ZeroConstructor, IsPlainOldData)
// struct FString                 Desc                           (Parm, OutParm, ZeroConstructor)

void UBigWorldTaskAction::GetExtraPinName(int PinIdx, struct FString* Desc)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function UniversalTaskSystem.BigWorldTaskAction.GetExtraPinName");

	UBigWorldTaskAction_GetExtraPinName_Params params;
	params.PinIdx = PinIdx;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	if (Desc != nullptr)
		*Desc = params.Desc;
}


// Function UniversalTaskSystem.BigWorldTaskAction.GetBWTaskController
// (Final, Native, Public, BlueprintCallable, BlueprintPure)
// Parameters:
// class UBigWorldTaskController* ReturnValue                    (ExportObject, Parm, OutParm, ZeroConstructor, ReturnParm, InstancedReference, IsPlainOldData)

class UBigWorldTaskController* UBigWorldTaskAction::GetBWTaskController()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function UniversalTaskSystem.BigWorldTaskAction.GetBWTaskController");

	UBigWorldTaskAction_GetBWTaskController_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function UniversalTaskSystem.BigWorldTaskAction.GetBWTask
// (Final, Native, Public, BlueprintCallable, BlueprintPure)
// Parameters:
// class UBigWorldTask*           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

class UBigWorldTask* UBigWorldTaskAction::GetBWTask()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function UniversalTaskSystem.BigWorldTaskAction.GetBWTask");

	UBigWorldTaskAction_GetBWTask_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function UniversalTaskSystem.BigWorldTaskAction.GenerateParamName
// (Final, Native, Public, BlueprintCallable, BlueprintPure)
// Parameters:
// struct FString                 BehaviorName                   (Parm, ZeroConstructor)
// int                            NodeID                         (Parm, ZeroConstructor, IsPlainOldData)
// int                            TaskID                         (Parm, ZeroConstructor, IsPlainOldData)
// struct FName                   ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

struct FName UBigWorldTaskAction::GenerateParamName(const struct FString& BehaviorName, int NodeID, int TaskID)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function UniversalTaskSystem.BigWorldTaskAction.GenerateParamName");

	UBigWorldTaskAction_GenerateParamName_Params params;
	params.BehaviorName = BehaviorName;
	params.NodeID = NodeID;
	params.TaskID = TaskID;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function UniversalTaskSystem.BigWorldTaskAction.ChangeTargetProgress
// (Final, Native, Public, BlueprintCallable)
// Parameters:
// int                            InValue                        (Parm, ZeroConstructor, IsPlainOldData)
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool UBigWorldTaskAction::ChangeTargetProgress(int InValue)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function UniversalTaskSystem.BigWorldTaskAction.ChangeTargetProgress");

	UBigWorldTaskAction_ChangeTargetProgress_Params params;
	params.InValue = InValue;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function UniversalTaskSystem.BigworldTaskScanRule.CheckWarning
// (Event, Public, BlueprintEvent)
// Parameters:
// class UUniversalTask*          Task                           (Parm, ZeroConstructor, IsPlainOldData)
// class UUniversalTaskNode*      Node                           (Parm, ZeroConstructor, IsPlainOldData)
// struct FString                 ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm)

struct FString UBigworldTaskScanRule::CheckWarning(class UUniversalTask* Task, class UUniversalTaskNode* Node)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function UniversalTaskSystem.BigworldTaskScanRule.CheckWarning");

	UBigworldTaskScanRule_CheckWarning_Params params;
	params.Task = Task;
	params.Node = Node;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function UniversalTaskSystem.BigworldTaskScanRule.CheckTaskWarning
// (Event, Public, BlueprintEvent)
// Parameters:
// class UUniversalTask*          Task                           (Parm, ZeroConstructor, IsPlainOldData)
// struct FString                 ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm)

struct FString UBigworldTaskScanRule::CheckTaskWarning(class UUniversalTask* Task)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function UniversalTaskSystem.BigworldTaskScanRule.CheckTaskWarning");

	UBigworldTaskScanRule_CheckTaskWarning_Params params;
	params.Task = Task;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function UniversalTaskSystem.BigworldTaskScanRule.CheckTaskError
// (Event, Public, BlueprintEvent)
// Parameters:
// class UUniversalTask*          Task                           (Parm, ZeroConstructor, IsPlainOldData)
// struct FString                 ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm)

struct FString UBigworldTaskScanRule::CheckTaskError(class UUniversalTask* Task)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function UniversalTaskSystem.BigworldTaskScanRule.CheckTaskError");

	UBigworldTaskScanRule_CheckTaskError_Params params;
	params.Task = Task;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function UniversalTaskSystem.BigworldTaskScanRule.CheckError
// (Event, Public, BlueprintEvent)
// Parameters:
// class UUniversalTask*          Task                           (Parm, ZeroConstructor, IsPlainOldData)
// class UUniversalTaskNode*      Node                           (Parm, ZeroConstructor, IsPlainOldData)
// struct FString                 ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm)

struct FString UBigworldTaskScanRule::CheckError(class UUniversalTask* Task, class UUniversalTaskNode* Node)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function UniversalTaskSystem.BigworldTaskScanRule.CheckError");

	UBigworldTaskScanRule_CheckError_Params params;
	params.Task = Task;
	params.Node = Node;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function UniversalTaskSystem.BigWorldTaskUtil.NotifyItemConsumeTaskEvent
// (Final, Native, Static, Public, BlueprintCallable)
// Parameters:
// class APlayerController*       PC                             (Parm, ZeroConstructor, IsPlainOldData)
// int                            ItemID                         (Parm, ZeroConstructor, IsPlainOldData)
// int                            Count                          (Parm, ZeroConstructor, IsPlainOldData)

void UBigWorldTaskUtil::NotifyItemConsumeTaskEvent(class APlayerController* PC, int ItemID, int Count)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function UniversalTaskSystem.BigWorldTaskUtil.NotifyItemConsumeTaskEvent");

	UBigWorldTaskUtil_NotifyItemConsumeTaskEvent_Params params;
	params.PC = PC;
	params.ItemID = ItemID;
	params.Count = Count;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function UniversalTaskSystem.BigWorldTaskUtil.NotifyCommonTaskEventWithParams
// (Final, Native, Static, Public, HasOutParms, BlueprintCallable)
// Parameters:
// class APlayerController*       PC                             (Parm, ZeroConstructor, IsPlainOldData)
// int                            EventId                        (Parm, ZeroConstructor, IsPlainOldData)
// TArray<int>                    ParamsInt                      (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm)

void UBigWorldTaskUtil::NotifyCommonTaskEventWithParams(class APlayerController* PC, int EventId, TArray<int> ParamsInt)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function UniversalTaskSystem.BigWorldTaskUtil.NotifyCommonTaskEventWithParams");

	UBigWorldTaskUtil_NotifyCommonTaskEventWithParams_Params params;
	params.PC = PC;
	params.EventId = EventId;
	params.ParamsInt = ParamsInt;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function UniversalTaskSystem.BigWorldTaskUtil.NotifyCommonTaskEventWithIntState
// (Final, Native, Static, Public, BlueprintCallable)
// Parameters:
// class APlayerController*       PC                             (Parm, ZeroConstructor, IsPlainOldData)
// int                            EventId                        (Parm, ZeroConstructor, IsPlainOldData)
// int                            ParamInt                       (Parm, ZeroConstructor, IsPlainOldData)
// int                            ParamInt1                      (Parm, ZeroConstructor, IsPlainOldData)

void UBigWorldTaskUtil::NotifyCommonTaskEventWithIntState(class APlayerController* PC, int EventId, int ParamInt, int ParamInt1)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function UniversalTaskSystem.BigWorldTaskUtil.NotifyCommonTaskEventWithIntState");

	UBigWorldTaskUtil_NotifyCommonTaskEventWithIntState_Params params;
	params.PC = PC;
	params.EventId = EventId;
	params.ParamInt = ParamInt;
	params.ParamInt1 = ParamInt1;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function UniversalTaskSystem.BigWorldTaskUtil.NotifyCommonTaskEvent
// (Final, Native, Static, Public, BlueprintCallable)
// Parameters:
// class APlayerController*       PC                             (Parm, ZeroConstructor, IsPlainOldData)
// int                            EventId                        (Parm, ZeroConstructor, IsPlainOldData)
// int                            ParamInt                       (Parm, ZeroConstructor, IsPlainOldData)

void UBigWorldTaskUtil::NotifyCommonTaskEvent(class APlayerController* PC, int EventId, int ParamInt)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function UniversalTaskSystem.BigWorldTaskUtil.NotifyCommonTaskEvent");

	UBigWorldTaskUtil_NotifyCommonTaskEvent_Params params;
	params.PC = PC;
	params.EventId = EventId;
	params.ParamInt = ParamInt;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function UniversalTaskSystem.BigWorldTaskUtil.HasTask
// (Final, Native, Static, Public, BlueprintCallable)
// Parameters:
// class APlayerController*       PC                             (Parm, ZeroConstructor, IsPlainOldData)
// int                            TaskID                         (Parm, ZeroConstructor, IsPlainOldData)
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool UBigWorldTaskUtil::HasTask(class APlayerController* PC, int TaskID)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function UniversalTaskSystem.BigWorldTaskUtil.HasTask");

	UBigWorldTaskUtil_HasTask_Params params;
	params.PC = PC;
	params.TaskID = TaskID;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function UniversalTaskSystem.DialogScript.RunFlowNativeEvent
// (Native, Event, Public, BlueprintEvent)

void UDialogScript::RunFlowNativeEvent()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function UniversalTaskSystem.DialogScript.RunFlowNativeEvent");

	UDialogScript_RunFlowNativeEvent_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function UniversalTaskSystem.DialogScript.RunFlow
// (Native, Public, BlueprintCallable)

void UDialogScript::RunFlow()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function UniversalTaskSystem.DialogScript.RunFlow");

	UDialogScript_RunFlow_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function UniversalTaskSystem.DialogScript.ReceiveCustomEvent
// (Final, Native, Public, BlueprintCallable)
// Parameters:
// int                            NodeID                         (Parm, ZeroConstructor, IsPlainOldData)
// int                            CustomState                    (Parm, ZeroConstructor, IsPlainOldData)

void UDialogScript::ReceiveCustomEvent(int NodeID, int CustomState)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function UniversalTaskSystem.DialogScript.ReceiveCustomEvent");

	UDialogScript_ReceiveCustomEvent_Params params;
	params.NodeID = NodeID;
	params.CustomState = CustomState;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function UniversalTaskSystem.DialogScriptAction.SetNodeStateNativeEvent
// (Native, Event, Public, BlueprintEvent)
// Parameters:
// EUniversalTaskNodeState        NewState                       (Parm, ZeroConstructor, IsPlainOldData)

void UDialogScriptAction::SetNodeStateNativeEvent(EUniversalTaskNodeState NewState)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function UniversalTaskSystem.DialogScriptAction.SetNodeStateNativeEvent");

	UDialogScriptAction_SetNodeStateNativeEvent_Params params;
	params.NewState = NewState;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function UniversalTaskSystem.DialogScriptAction.SetNodeState
// (Native, Public, BlueprintCallable)
// Parameters:
// EUniversalTaskNodeState        NewState                       (Parm, ZeroConstructor, IsPlainOldData)

void UDialogScriptAction::SetNodeState(EUniversalTaskNodeState NewState)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function UniversalTaskSystem.DialogScriptAction.SetNodeState");

	UDialogScriptAction_SetNodeState_Params params;
	params.NewState = NewState;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function UniversalTaskSystem.DialogScriptAction.OnReceiveEvent
// (Event, Public, BlueprintEvent)
// Parameters:
// int                            CustomState                    (Parm, ZeroConstructor, IsPlainOldData)

void UDialogScriptAction::OnReceiveEvent(int CustomState)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function UniversalTaskSystem.DialogScriptAction.OnReceiveEvent");

	UDialogScriptAction_OnReceiveEvent_Params params;
	params.CustomState = CustomState;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function UniversalTaskSystem.DialogScriptAction.OnPreDestory
// (Event, Public, BlueprintEvent)

void UDialogScriptAction::OnPreDestory()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function UniversalTaskSystem.DialogScriptAction.OnPreDestory");

	UDialogScriptAction_OnPreDestory_Params params;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function UniversalTaskSystem.DialogScriptAction.OnEndPlay
// (Event, Public, BlueprintEvent)

void UDialogScriptAction::OnEndPlay()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function UniversalTaskSystem.DialogScriptAction.OnEndPlay");

	UDialogScriptAction_OnEndPlay_Params params;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function UniversalTaskSystem.DialogScriptAction.OnBeginPlay
// (Event, Public, BlueprintEvent)

void UDialogScriptAction::OnBeginPlay()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function UniversalTaskSystem.DialogScriptAction.OnBeginPlay");

	UDialogScriptAction_OnBeginPlay_Params params;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function UniversalTaskSystem.DialogScriptAction.GotoNextNativeEvent
// (Native, Event, Public, BlueprintEvent)
// Parameters:
// int                            PinIndex                       (Parm, ZeroConstructor, IsPlainOldData)

void UDialogScriptAction::GotoNextNativeEvent(int PinIndex)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function UniversalTaskSystem.DialogScriptAction.GotoNextNativeEvent");

	UDialogScriptAction_GotoNextNativeEvent_Params params;
	params.PinIndex = PinIndex;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function UniversalTaskSystem.DialogScriptAction.GoToNext
// (Native, Public, BlueprintCallable)
// Parameters:
// int                            PinIndex                       (Parm, ZeroConstructor, IsPlainOldData)

void UDialogScriptAction::GoToNext(int PinIndex)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function UniversalTaskSystem.DialogScriptAction.GoToNext");

	UDialogScriptAction_GoToNext_Params params;
	params.PinIndex = PinIndex;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function UniversalTaskSystem.DialogScriptAction.GetExtraPinNumber
// (Event, Public, HasOutParms, BlueprintEvent)
// Parameters:
// int                            Num                            (Parm, OutParm, ZeroConstructor, IsPlainOldData)

void UDialogScriptAction::GetExtraPinNumber(int* Num)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function UniversalTaskSystem.DialogScriptAction.GetExtraPinNumber");

	UDialogScriptAction_GetExtraPinNumber_Params params;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	if (Num != nullptr)
		*Num = params.Num;
}


// Function UniversalTaskSystem.DialogScriptAction.GetExtraPinName
// (Event, Public, HasOutParms, BlueprintEvent)
// Parameters:
// int                            PinIdx                         (Parm, ZeroConstructor, IsPlainOldData)
// struct FString                 Desc                           (Parm, OutParm, ZeroConstructor)

void UDialogScriptAction::GetExtraPinName(int PinIdx, struct FString* Desc)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function UniversalTaskSystem.DialogScriptAction.GetExtraPinName");

	UDialogScriptAction_GetExtraPinName_Params params;
	params.PinIdx = PinIdx;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	if (Desc != nullptr)
		*Desc = params.Desc;
}


// Function UniversalTaskSystem.DialogScriptController.OnRunDialogFailed
// (Event, Public, BlueprintEvent)
// Parameters:
// int                            TaskID                         (Parm, ZeroConstructor, IsPlainOldData)
// int                            NodeID                         (Parm, ZeroConstructor, IsPlainOldData)

void UDialogScriptController::OnRunDialogFailed(int TaskID, int NodeID)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function UniversalTaskSystem.DialogScriptController.OnRunDialogFailed");

	UDialogScriptController_OnRunDialogFailed_Params params;
	params.TaskID = TaskID;
	params.NodeID = NodeID;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function UniversalTaskSystem.DialogScriptController.OnAsyncFinished
// (Final, Native, Public, BlueprintCallable)
// Parameters:
// class UObject*                 Obj                            (Parm, ZeroConstructor, IsPlainOldData)
// int                            DialogID                       (Parm, ZeroConstructor, IsPlainOldData)
// int                            TaskID                         (Parm, ZeroConstructor, IsPlainOldData)
// int                            NodeID                         (Parm, ZeroConstructor, IsPlainOldData)

void UDialogScriptController::OnAsyncFinished(class UObject* Obj, int DialogID, int TaskID, int NodeID)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function UniversalTaskSystem.DialogScriptController.OnAsyncFinished");

	UDialogScriptController_OnAsyncFinished_Params params;
	params.Obj = Obj;
	params.DialogID = DialogID;
	params.TaskID = TaskID;
	params.NodeID = NodeID;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function UniversalTaskSystem.DialogScriptController.NotifyCustomEvent
// (Final, Native, Public, BlueprintCallable)
// Parameters:
// int                            NodeID                         (Parm, ZeroConstructor, IsPlainOldData)
// int                            CustomState                    (Parm, ZeroConstructor, IsPlainOldData)

void UDialogScriptController::NotifyCustomEvent(int NodeID, int CustomState)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function UniversalTaskSystem.DialogScriptController.NotifyCustomEvent");

	UDialogScriptController_NotifyCustomEvent_Params params;
	params.NodeID = NodeID;
	params.CustomState = CustomState;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function UniversalTaskSystem.DialogScriptController.DelCurDialogAction
// (Final, Native, Public, BlueprintCallable)

void UDialogScriptController::DelCurDialogAction()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function UniversalTaskSystem.DialogScriptController.DelCurDialogAction");

	UDialogScriptController_DelCurDialogAction_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function UniversalTaskSystem.DialogScriptController.CreateDialogByPath
// (Final, Native, Public, BlueprintCallable)
// Parameters:
// struct FString                 CustomDialogPath               (Parm, ZeroConstructor)
// int                            TaskID                         (Parm, ZeroConstructor, IsPlainOldData)
// int                            NodeID                         (Parm, ZeroConstructor, IsPlainOldData)

void UDialogScriptController::CreateDialogByPath(const struct FString& CustomDialogPath, int TaskID, int NodeID)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function UniversalTaskSystem.DialogScriptController.CreateDialogByPath");

	UDialogScriptController_CreateDialogByPath_Params params;
	params.CustomDialogPath = CustomDialogPath;
	params.TaskID = TaskID;
	params.NodeID = NodeID;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function UniversalTaskSystem.DialogScriptController.CreateDialog
// (Final, Native, Public, BlueprintCallable)
// Parameters:
// int                            TaskID                         (Parm, ZeroConstructor, IsPlainOldData)
// int                            DialogID                       (Parm, ZeroConstructor, IsPlainOldData)

void UDialogScriptController::CreateDialog(int TaskID, int DialogID)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function UniversalTaskSystem.DialogScriptController.CreateDialog");

	UDialogScriptController_CreateDialog_Params params;
	params.TaskID = TaskID;
	params.DialogID = DialogID;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function UniversalTaskSystem.DialogScriptController.CreateDefaultDialog
// (Final, Native, Public, BlueprintCallable)
// Parameters:
// int                            DialogID                       (Parm, ZeroConstructor, IsPlainOldData)

void UDialogScriptController::CreateDefaultDialog(int DialogID)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function UniversalTaskSystem.DialogScriptController.CreateDefaultDialog");

	UDialogScriptController_CreateDefaultDialog_Params params;
	params.DialogID = DialogID;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function UniversalTaskSystem.DialogScriptController.CanRunDialog
// (Event, Public, BlueprintEvent)
// Parameters:
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool UDialogScriptController::CanRunDialog()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function UniversalTaskSystem.DialogScriptController.CanRunDialog");

	UDialogScriptController_CanRunDialog_Params params;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function UniversalTaskSystem.DialogScriptController.AsycLoadObjectWithID
// (Event, Public, BlueprintEvent)
// Parameters:
// struct FString                 Path                           (Parm, ZeroConstructor)
// int                            DialogID                       (Parm, ZeroConstructor, IsPlainOldData)
// int                            TaskID                         (Parm, ZeroConstructor, IsPlainOldData)
// int                            NodeID                         (Parm, ZeroConstructor, IsPlainOldData)

void UDialogScriptController::AsycLoadObjectWithID(const struct FString& Path, int DialogID, int TaskID, int NodeID)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function UniversalTaskSystem.DialogScriptController.AsycLoadObjectWithID");

	UDialogScriptController_AsycLoadObjectWithID_Params params;
	params.Path = Path;
	params.DialogID = DialogID;
	params.TaskID = TaskID;
	params.NodeID = NodeID;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function UniversalTaskSystem.DialogTextInterface.SetTitleList
// (Native, Event, Public, HasOutParms, BlueprintCallable, BlueprintEvent)
// Parameters:
// TArray<struct FString>         InTitleList                    (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm)
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool UDialogTextInterface::SetTitleList(TArray<struct FString> InTitleList)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function UniversalTaskSystem.DialogTextInterface.SetTitleList");

	UDialogTextInterface_SetTitleList_Params params;
	params.InTitleList = InTitleList;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function UniversalTaskSystem.DialogTextInterface.SetIsContainAudio
// (Native, Event, Public, BlueprintCallable, BlueprintEvent)
// Parameters:
// bool                           bInContainAudio                (Parm, ZeroConstructor, IsPlainOldData)
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool UDialogTextInterface::SetIsContainAudio(bool bInContainAudio)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function UniversalTaskSystem.DialogTextInterface.SetIsContainAudio");

	UDialogTextInterface_SetIsContainAudio_Params params;
	params.bInContainAudio = bInContainAudio;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function UniversalTaskSystem.DialogTextInterface.SetIsContainAnimation
// (Native, Event, Public, BlueprintCallable, BlueprintEvent)
// Parameters:
// bool                           bInContainAnimation            (Parm, ZeroConstructor, IsPlainOldData)
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool UDialogTextInterface::SetIsContainAnimation(bool bInContainAnimation)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function UniversalTaskSystem.DialogTextInterface.SetIsContainAnimation");

	UDialogTextInterface_SetIsContainAnimation_Params params;
	params.bInContainAnimation = bInContainAnimation;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function UniversalTaskSystem.DialogTextInterface.SetContentList
// (Native, Event, Public, HasOutParms, BlueprintCallable, BlueprintEvent)
// Parameters:
// TArray<struct FString>         InContentList                  (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm)
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool UDialogTextInterface::SetContentList(TArray<struct FString> InContentList)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function UniversalTaskSystem.DialogTextInterface.SetContentList");

	UDialogTextInterface_SetContentList_Params params;
	params.InContentList = InContentList;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function UniversalTaskSystem.DialogTextInterface.SetAudioList
// (Native, Event, Public, HasOutParms, BlueprintCallable, BlueprintEvent)
// Parameters:
// TArray<class UAkAudioEvent*>   InAudioList                    (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm)
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool UDialogTextInterface::SetAudioList(TArray<class UAkAudioEvent*> InAudioList)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function UniversalTaskSystem.DialogTextInterface.SetAudioList");

	UDialogTextInterface_SetAudioList_Params params;
	params.InAudioList = InAudioList;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function UniversalTaskSystem.DialogTextInterface.SetAnimationList
// (Native, Event, Public, HasOutParms, BlueprintCallable, BlueprintEvent)
// Parameters:
// TArray<class UAnimMontage*>    InAnimationList                (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm)
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool UDialogTextInterface::SetAnimationList(TArray<class UAnimMontage*> InAnimationList)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function UniversalTaskSystem.DialogTextInterface.SetAnimationList");

	UDialogTextInterface_SetAnimationList_Params params;
	params.InAnimationList = InAnimationList;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function UniversalTaskSystem.DialogTextInterface.GetTitleList
// (Native, Event, Public, HasOutParms, BlueprintCallable, BlueprintEvent)
// Parameters:
// TArray<struct FString>         OutTitleList                   (Parm, OutParm, ZeroConstructor)

void UDialogTextInterface::GetTitleList(TArray<struct FString>* OutTitleList)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function UniversalTaskSystem.DialogTextInterface.GetTitleList");

	UDialogTextInterface_GetTitleList_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	if (OutTitleList != nullptr)
		*OutTitleList = params.OutTitleList;
}


// Function UniversalTaskSystem.DialogTextInterface.GetIsContainAudio
// (Native, Event, Public, HasOutParms, BlueprintCallable, BlueprintEvent)
// Parameters:
// bool                           bOutContainAudio               (Parm, OutParm, ZeroConstructor, IsPlainOldData)

void UDialogTextInterface::GetIsContainAudio(bool* bOutContainAudio)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function UniversalTaskSystem.DialogTextInterface.GetIsContainAudio");

	UDialogTextInterface_GetIsContainAudio_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	if (bOutContainAudio != nullptr)
		*bOutContainAudio = params.bOutContainAudio;
}


// Function UniversalTaskSystem.DialogTextInterface.GetIsContainAnimation
// (Native, Event, Public, HasOutParms, BlueprintCallable, BlueprintEvent)
// Parameters:
// bool                           bOutContainAnimation           (Parm, OutParm, ZeroConstructor, IsPlainOldData)

void UDialogTextInterface::GetIsContainAnimation(bool* bOutContainAnimation)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function UniversalTaskSystem.DialogTextInterface.GetIsContainAnimation");

	UDialogTextInterface_GetIsContainAnimation_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	if (bOutContainAnimation != nullptr)
		*bOutContainAnimation = params.bOutContainAnimation;
}


// Function UniversalTaskSystem.DialogTextInterface.GetContentList
// (Native, Event, Public, HasOutParms, BlueprintCallable, BlueprintEvent)
// Parameters:
// TArray<struct FString>         OutContentList                 (Parm, OutParm, ZeroConstructor)

void UDialogTextInterface::GetContentList(TArray<struct FString>* OutContentList)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function UniversalTaskSystem.DialogTextInterface.GetContentList");

	UDialogTextInterface_GetContentList_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	if (OutContentList != nullptr)
		*OutContentList = params.OutContentList;
}


// Function UniversalTaskSystem.DialogTextInterface.GetAudioList
// (Native, Event, Public, HasOutParms, BlueprintCallable, BlueprintEvent)
// Parameters:
// TArray<class UAkAudioEvent*>   OutAudioList                   (Parm, OutParm, ZeroConstructor)

void UDialogTextInterface::GetAudioList(TArray<class UAkAudioEvent*>* OutAudioList)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function UniversalTaskSystem.DialogTextInterface.GetAudioList");

	UDialogTextInterface_GetAudioList_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	if (OutAudioList != nullptr)
		*OutAudioList = params.OutAudioList;
}


// Function UniversalTaskSystem.DialogTextInterface.GetAnimationList
// (Native, Event, Public, HasOutParms, BlueprintCallable, BlueprintEvent)
// Parameters:
// TArray<class UAnimMontage*>    OutAnimationList               (Parm, OutParm, ZeroConstructor)

void UDialogTextInterface::GetAnimationList(TArray<class UAnimMontage*>* OutAnimationList)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function UniversalTaskSystem.DialogTextInterface.GetAnimationList");

	UDialogTextInterface_GetAnimationList_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	if (OutAnimationList != nullptr)
		*OutAnimationList = params.OutAnimationList;
}


// Function UniversalTaskSystem.GameCheckController.TriggerCheckTaskEvent
// (Final, Native, Public, BlueprintCallable)
// Parameters:
// struct FName                   Name                           (Parm, ZeroConstructor, IsPlainOldData)
// int                            TaskInstanceID                 (Parm, ZeroConstructor, IsPlainOldData)

void UGameCheckController::TriggerCheckTaskEvent(const struct FName& Name, int TaskInstanceID)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function UniversalTaskSystem.GameCheckController.TriggerCheckTaskEvent");

	UGameCheckController_TriggerCheckTaskEvent_Params params;
	params.Name = Name;
	params.TaskInstanceID = TaskInstanceID;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function UniversalTaskSystem.GameCheckController.StopCheckTask
// (Final, Native, Public, BlueprintCallable)
// Parameters:
// struct FName                   Name                           (Parm, ZeroConstructor, IsPlainOldData)
// int                            TaskInstanceID                 (Parm, ZeroConstructor, IsPlainOldData)

void UGameCheckController::StopCheckTask(const struct FName& Name, int TaskInstanceID)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function UniversalTaskSystem.GameCheckController.StopCheckTask");

	UGameCheckController_StopCheckTask_Params params;
	params.Name = Name;
	params.TaskInstanceID = TaskInstanceID;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function UniversalTaskSystem.GameCheckController.StartNewCheckTaskWithTimeLimit
// (Final, Native, Public, HasOutParms, BlueprintCallable)
// Parameters:
// struct FName                   Name                           (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm, IsPlainOldData)
// float                          AutoStopTime                   (Parm, ZeroConstructor, IsPlainOldData)
// int                            ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

int UGameCheckController::StartNewCheckTaskWithTimeLimit(const struct FName& Name, float AutoStopTime)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function UniversalTaskSystem.GameCheckController.StartNewCheckTaskWithTimeLimit");

	UGameCheckController_StartNewCheckTaskWithTimeLimit_Params params;
	params.Name = Name;
	params.AutoStopTime = AutoStopTime;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function UniversalTaskSystem.GameCheckController.StartCheckTask
// (Final, Native, Public, BlueprintCallable)
// Parameters:
// struct FName                   Name                           (Parm, ZeroConstructor, IsPlainOldData)
// bool                           bCreateNewTask                 (Parm, ZeroConstructor, IsPlainOldData)
// int                            ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

int UGameCheckController::StartCheckTask(const struct FName& Name, bool bCreateNewTask)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function UniversalTaskSystem.GameCheckController.StartCheckTask");

	UGameCheckController_StartCheckTask_Params params;
	params.Name = Name;
	params.bCreateNewTask = bCreateNewTask;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function UniversalTaskSystem.GameCheckController.GetCheckTaskBlackborad
// (Final, Native, Public, BlueprintCallable, BlueprintPure)
// Parameters:
// struct FName                   Name                           (Parm, ZeroConstructor, IsPlainOldData)
// int                            TaskInstanceID                 (Parm, ZeroConstructor, IsPlainOldData)
// class UUniversalTaskBlackboard* ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

class UUniversalTaskBlackboard* UGameCheckController::GetCheckTaskBlackborad(const struct FName& Name, int TaskInstanceID)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function UniversalTaskSystem.GameCheckController.GetCheckTaskBlackborad");

	UGameCheckController_GetCheckTaskBlackborad_Params params;
	params.Name = Name;
	params.TaskInstanceID = TaskInstanceID;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function UniversalTaskSystem.GameCheckTask.OnTriggerCheckEvent
// (Native, Event, Public, HasOutParms, BlueprintEvent)
// Parameters:
// struct FName                   Name                           (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm, IsPlainOldData)

void UGameCheckTask::OnTriggerCheckEvent(const struct FName& Name)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function UniversalTaskSystem.GameCheckTask.OnTriggerCheckEvent");

	UGameCheckTask_OnTriggerCheckEvent_Params params;
	params.Name = Name;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function UniversalTaskSystem.GameCheckTaskAction.PrintLog
// (Final, Native, Public, BlueprintCallable)
// Parameters:
// struct FString                 Log                            (Parm, ZeroConstructor)

void UGameCheckTaskAction::PrintLog(const struct FString& Log)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function UniversalTaskSystem.GameCheckTaskAction.PrintLog");

	UGameCheckTaskAction_PrintLog_Params params;
	params.Log = Log;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function UniversalTaskSystem.GameCheckTaskAction.OnExecute
// (Native, Event, Public, BlueprintEvent)

void UGameCheckTaskAction::OnExecute()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function UniversalTaskSystem.GameCheckTaskAction.OnExecute");

	UGameCheckTaskAction_OnExecute_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function UniversalTaskSystem.GameCheckTaskAction.GetViewportClientIndex
// (Final, Native, Public, BlueprintCallable, BlueprintPure)
// Parameters:
// int                            ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

int UGameCheckTaskAction::GetViewportClientIndex()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function UniversalTaskSystem.GameCheckTaskAction.GetViewportClientIndex");

	UGameCheckTaskAction_GetViewportClientIndex_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function UniversalTaskSystem.GameTestTaskAction.PrintLog
// (Final, Native, Public, BlueprintCallable)
// Parameters:
// struct FString                 Log                            (Parm, ZeroConstructor)

void UGameTestTaskAction::PrintLog(const struct FString& Log)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function UniversalTaskSystem.GameTestTaskAction.PrintLog");

	UGameTestTaskAction_PrintLog_Params params;
	params.Log = Log;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function UniversalTaskSystem.GameTestTaskAction.OnExecute
// (Native, Event, Public, BlueprintEvent)

void UGameTestTaskAction::OnExecute()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function UniversalTaskSystem.GameTestTaskAction.OnExecute");

	UGameTestTaskAction_OnExecute_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function UniversalTaskSystem.GameTestTaskAction.LoadClassByPath
// (Final, Native, Public, BlueprintCallable)
// Parameters:
// struct FString                 InPathStr                      (Parm, ZeroConstructor)
// class UClass*                  ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

class UClass* UGameTestTaskAction::LoadClassByPath(const struct FString& InPathStr)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function UniversalTaskSystem.GameTestTaskAction.LoadClassByPath");

	UGameTestTaskAction_LoadClassByPath_Params params;
	params.InPathStr = InPathStr;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function UniversalTaskSystem.GameTestTaskAction.IsAssetExist
// (Final, Native, Public, BlueprintCallable)
// Parameters:
// struct FString                 InPathStr                      (Parm, ZeroConstructor)
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool UGameTestTaskAction::IsAssetExist(const struct FString& InPathStr)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function UniversalTaskSystem.GameTestTaskAction.IsAssetExist");

	UGameTestTaskAction_IsAssetExist_Params params;
	params.InPathStr = InPathStr;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function UniversalTaskSystem.GameTestTaskAction.GetViewportClientIndex
// (Final, Native, Public, BlueprintCallable, BlueprintPure)
// Parameters:
// int                            ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

int UGameTestTaskAction::GetViewportClientIndex()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function UniversalTaskSystem.GameTestTaskAction.GetViewportClientIndex");

	UGameTestTaskAction_GetViewportClientIndex_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function UniversalTaskSystem.GameTestConfig.GetDefalutInputMappingsByType
// (Native, Event, Public, HasOutParms, BlueprintCallable, BlueprintEvent)
// Parameters:
// TArray<struct FInputAxisKeyMapping> DefaultAxisMappings            (Parm, OutParm, ZeroConstructor)
// TArray<struct FInputActionKeyMapping> DefaultActionMappings          (Parm, OutParm, ZeroConstructor)
// int                            TypeID                         (Parm, ZeroConstructor, IsPlainOldData)
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool UGameTestConfig::GetDefalutInputMappingsByType(int TypeID, TArray<struct FInputAxisKeyMapping>* DefaultAxisMappings, TArray<struct FInputActionKeyMapping>* DefaultActionMappings)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function UniversalTaskSystem.GameTestConfig.GetDefalutInputMappingsByType");

	UGameTestConfig_GetDefalutInputMappingsByType_Params params;
	params.TypeID = TypeID;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	if (DefaultAxisMappings != nullptr)
		*DefaultAxisMappings = params.DefaultAxisMappings;
	if (DefaultActionMappings != nullptr)
		*DefaultActionMappings = params.DefaultActionMappings;

	return params.ReturnValue;
}


// Function UniversalTaskSystem.GameTestTaskMgr.StopTaskFlow
// (Final, Native, Public, BlueprintCallable)

void AGameTestTaskMgr::StopTaskFlow()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function UniversalTaskSystem.GameTestTaskMgr.StopTaskFlow");

	AGameTestTaskMgr_StopTaskFlow_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function UniversalTaskSystem.GameTestTaskMgr.RunTaskFlow
// (Final, Native, Public, BlueprintCallable)
// Parameters:
// class UGameTestTask*           TaskAsset                      (Parm, ZeroConstructor, IsPlainOldData)

void AGameTestTaskMgr::RunTaskFlow(class UGameTestTask* TaskAsset)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function UniversalTaskSystem.GameTestTaskMgr.RunTaskFlow");

	AGameTestTaskMgr_RunTaskFlow_Params params;
	params.TaskAsset = TaskAsset;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function UniversalTaskSystem.GameTestTaskMgr.OnReceiveAnyKey
// (Final, Native, Public, BlueprintCallable)
// Parameters:
// struct FKey                    Key                            (Parm)
// bool                           bPress                         (Parm, ZeroConstructor, IsPlainOldData)

void AGameTestTaskMgr::OnReceiveAnyKey(const struct FKey& Key, bool bPress)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function UniversalTaskSystem.GameTestTaskMgr.OnReceiveAnyKey");

	AGameTestTaskMgr_OnReceiveAnyKey_Params params;
	params.Key = Key;
	params.bPress = bPress;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function UniversalTaskSystem.ModeFlowTaskAction.PrintLog
// (Final, Native, Public, BlueprintCallable)
// Parameters:
// struct FString                 Log                            (Parm, ZeroConstructor)

void UModeFlowTaskAction::PrintLog(const struct FString& Log)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function UniversalTaskSystem.ModeFlowTaskAction.PrintLog");

	UModeFlowTaskAction_PrintLog_Params params;
	params.Log = Log;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function UniversalTaskSystem.ModeFlowTaskAction.OnEndPlay
// (Native, Event, Public, BlueprintEvent)

void UModeFlowTaskAction::OnEndPlay()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function UniversalTaskSystem.ModeFlowTaskAction.OnEndPlay");

	UModeFlowTaskAction_OnEndPlay_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function UniversalTaskSystem.ModeFlowTaskAction.OnBeginPlay
// (Native, Event, Public, BlueprintEvent)

void UModeFlowTaskAction::OnBeginPlay()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function UniversalTaskSystem.ModeFlowTaskAction.OnBeginPlay");

	UModeFlowTaskAction_OnBeginPlay_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function UniversalTaskSystem.ModeFlowTaskAction.NotifyFinished
// (Final, Native, Public, BlueprintCallable)

void UModeFlowTaskAction::NotifyFinished()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function UniversalTaskSystem.ModeFlowTaskAction.NotifyFinished");

	UModeFlowTaskAction_NotifyFinished_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function UniversalTaskSystem.ModeFlowTaskMgr.StartModeFlowTask
// (Final, Native, Public, BlueprintCallable)
// Parameters:
// class UUniversalTask*          Task                           (Parm, ZeroConstructor, IsPlainOldData)

void AModeFlowTaskMgr::StartModeFlowTask(class UUniversalTask* Task)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function UniversalTaskSystem.ModeFlowTaskMgr.StartModeFlowTask");

	AModeFlowTaskMgr_StartModeFlowTask_Params params;
	params.Task = Task;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function UniversalTaskSystem.ModeFlowTaskMgr.NotifyCheckDisableTick
// (Final, Native, Public, BlueprintCallable)

void AModeFlowTaskMgr::NotifyCheckDisableTick()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function UniversalTaskSystem.ModeFlowTaskMgr.NotifyCheckDisableTick");

	AModeFlowTaskMgr_NotifyCheckDisableTick_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function UniversalTaskSystem.ModeFlowTaskMgr.IsNeedEnableTick
// (Final, Native, Public, BlueprintCallable, BlueprintPure)
// Parameters:
// class UUniversalTask*          Task                           (Parm, ZeroConstructor, IsPlainOldData)
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool AModeFlowTaskMgr::IsNeedEnableTick(class UUniversalTask* Task)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function UniversalTaskSystem.ModeFlowTaskMgr.IsNeedEnableTick");

	AModeFlowTaskMgr_IsNeedEnableTick_Params params;
	params.Task = Task;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function UniversalTaskSystem.ModeFlowTaskMgr.CreateModeFlowTasks
// (Final, Native, Public, BlueprintCallable)

void AModeFlowTaskMgr::CreateModeFlowTasks()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function UniversalTaskSystem.ModeFlowTaskMgr.CreateModeFlowTasks");

	AModeFlowTaskMgr_CreateModeFlowTasks_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function UniversalTaskSystem.UniversalTaskActionNodeBlueprint.GetPinNumberBlueprint
// (Event, Public, BlueprintEvent)
// Parameters:
// int                            ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

int UUniversalTaskActionNodeBlueprint::GetPinNumberBlueprint()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function UniversalTaskSystem.UniversalTaskActionNodeBlueprint.GetPinNumberBlueprint");

	UUniversalTaskActionNodeBlueprint_GetPinNumberBlueprint_Params params;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function UniversalTaskSystem.UniversalTaskActionNodeBlueprint.GetPinDescByPinIndexBlueprint
// (Event, Public, BlueprintEvent)
// Parameters:
// int                            Index                          (Parm, ZeroConstructor, IsPlainOldData)
// struct FString                 ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm)

struct FString UUniversalTaskActionNodeBlueprint::GetPinDescByPinIndexBlueprint(int Index)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function UniversalTaskSystem.UniversalTaskActionNodeBlueprint.GetPinDescByPinIndexBlueprint");

	UUniversalTaskActionNodeBlueprint_GetPinDescByPinIndexBlueprint_Params params;
	params.Index = Index;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function UniversalTaskSystem.UniversalTaskActionNodeBlueprint.ExecuteActionBlueprint
// (Event, Public, BlueprintEvent)
// Parameters:
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool UUniversalTaskActionNodeBlueprint::ExecuteActionBlueprint()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function UniversalTaskSystem.UniversalTaskActionNodeBlueprint.ExecuteActionBlueprint");

	UUniversalTaskActionNodeBlueprint_ExecuteActionBlueprint_Params params;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function UniversalTaskSystem.UniversalTaskBlackboard.SetValueAsWeakObject
// (Final, Native, Public, HasOutParms, BlueprintCallable)
// Parameters:
// struct FName                   KeyName                        (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm, IsPlainOldData)
// class UObject*                 ObjectValue                    (Parm, ZeroConstructor, IsPlainOldData)

void UUniversalTaskBlackboard::SetValueAsWeakObject(const struct FName& KeyName, class UObject* ObjectValue)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function UniversalTaskSystem.UniversalTaskBlackboard.SetValueAsWeakObject");

	UUniversalTaskBlackboard_SetValueAsWeakObject_Params params;
	params.KeyName = KeyName;
	params.ObjectValue = ObjectValue;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function UniversalTaskSystem.UniversalTaskBlackboard.SetValueAsVector
// (Final, Native, Public, HasOutParms, HasDefaults, BlueprintCallable)
// Parameters:
// struct FName                   KeyName                        (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm, IsPlainOldData)
// struct FVector                 VectorValue                    (Parm, IsPlainOldData)

void UUniversalTaskBlackboard::SetValueAsVector(const struct FName& KeyName, const struct FVector& VectorValue)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function UniversalTaskSystem.UniversalTaskBlackboard.SetValueAsVector");

	UUniversalTaskBlackboard_SetValueAsVector_Params params;
	params.KeyName = KeyName;
	params.VectorValue = VectorValue;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function UniversalTaskSystem.UniversalTaskBlackboard.SetValueAsString
// (Final, Native, Public, HasOutParms, BlueprintCallable)
// Parameters:
// struct FName                   KeyName                        (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm, IsPlainOldData)
// struct FString                 StringValue                    (Parm, ZeroConstructor)

void UUniversalTaskBlackboard::SetValueAsString(const struct FName& KeyName, const struct FString& StringValue)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function UniversalTaskSystem.UniversalTaskBlackboard.SetValueAsString");

	UUniversalTaskBlackboard_SetValueAsString_Params params;
	params.KeyName = KeyName;
	params.StringValue = StringValue;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function UniversalTaskSystem.UniversalTaskBlackboard.SetValueAsRotator
// (Final, Native, Public, HasOutParms, HasDefaults, BlueprintCallable)
// Parameters:
// struct FName                   KeyName                        (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm, IsPlainOldData)
// struct FRotator                VectorValue                    (Parm, IsPlainOldData)

void UUniversalTaskBlackboard::SetValueAsRotator(const struct FName& KeyName, const struct FRotator& VectorValue)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function UniversalTaskSystem.UniversalTaskBlackboard.SetValueAsRotator");

	UUniversalTaskBlackboard_SetValueAsRotator_Params params;
	params.KeyName = KeyName;
	params.VectorValue = VectorValue;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function UniversalTaskSystem.UniversalTaskBlackboard.SetValueAsObject
// (Final, Native, Public, HasOutParms, BlueprintCallable)
// Parameters:
// struct FName                   KeyName                        (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm, IsPlainOldData)
// class UObject*                 ObjectValue                    (Parm, ZeroConstructor, IsPlainOldData)

void UUniversalTaskBlackboard::SetValueAsObject(const struct FName& KeyName, class UObject* ObjectValue)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function UniversalTaskSystem.UniversalTaskBlackboard.SetValueAsObject");

	UUniversalTaskBlackboard_SetValueAsObject_Params params;
	params.KeyName = KeyName;
	params.ObjectValue = ObjectValue;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function UniversalTaskSystem.UniversalTaskBlackboard.SetValueAsName
// (Final, Native, Public, HasOutParms, BlueprintCallable)
// Parameters:
// struct FName                   KeyName                        (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm, IsPlainOldData)
// struct FName                   NameValue                      (Parm, ZeroConstructor, IsPlainOldData)

void UUniversalTaskBlackboard::SetValueAsName(const struct FName& KeyName, const struct FName& NameValue)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function UniversalTaskSystem.UniversalTaskBlackboard.SetValueAsName");

	UUniversalTaskBlackboard_SetValueAsName_Params params;
	params.KeyName = KeyName;
	params.NameValue = NameValue;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function UniversalTaskSystem.UniversalTaskBlackboard.SetValueAsInt
// (Final, Native, Public, HasOutParms, BlueprintCallable)
// Parameters:
// struct FName                   KeyName                        (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm, IsPlainOldData)
// int                            IntValue                       (Parm, ZeroConstructor, IsPlainOldData)

void UUniversalTaskBlackboard::SetValueAsInt(const struct FName& KeyName, int IntValue)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function UniversalTaskSystem.UniversalTaskBlackboard.SetValueAsInt");

	UUniversalTaskBlackboard_SetValueAsInt_Params params;
	params.KeyName = KeyName;
	params.IntValue = IntValue;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function UniversalTaskSystem.UniversalTaskBlackboard.SetValueAsFloat
// (Final, Native, Public, HasOutParms, BlueprintCallable)
// Parameters:
// struct FName                   KeyName                        (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm, IsPlainOldData)
// float                          FloatValue                     (Parm, ZeroConstructor, IsPlainOldData)

void UUniversalTaskBlackboard::SetValueAsFloat(const struct FName& KeyName, float FloatValue)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function UniversalTaskSystem.UniversalTaskBlackboard.SetValueAsFloat");

	UUniversalTaskBlackboard_SetValueAsFloat_Params params;
	params.KeyName = KeyName;
	params.FloatValue = FloatValue;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function UniversalTaskSystem.UniversalTaskBlackboard.SetValueAsEnum
// (Final, Native, Public, HasOutParms, BlueprintCallable)
// Parameters:
// struct FName                   KeyName                        (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm, IsPlainOldData)
// unsigned char                  EnumValue                      (Parm, ZeroConstructor, IsPlainOldData)

void UUniversalTaskBlackboard::SetValueAsEnum(const struct FName& KeyName, unsigned char EnumValue)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function UniversalTaskSystem.UniversalTaskBlackboard.SetValueAsEnum");

	UUniversalTaskBlackboard_SetValueAsEnum_Params params;
	params.KeyName = KeyName;
	params.EnumValue = EnumValue;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function UniversalTaskSystem.UniversalTaskBlackboard.SetValueAsClass
// (Final, Native, Public, HasOutParms, BlueprintCallable)
// Parameters:
// struct FName                   KeyName                        (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm, IsPlainOldData)
// class UClass*                  ClassValue                     (Parm, ZeroConstructor, IsPlainOldData)

void UUniversalTaskBlackboard::SetValueAsClass(const struct FName& KeyName, class UClass* ClassValue)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function UniversalTaskSystem.UniversalTaskBlackboard.SetValueAsClass");

	UUniversalTaskBlackboard_SetValueAsClass_Params params;
	params.KeyName = KeyName;
	params.ClassValue = ClassValue;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function UniversalTaskSystem.UniversalTaskBlackboard.SetValueAsBool
// (Final, Native, Public, HasOutParms, BlueprintCallable)
// Parameters:
// struct FName                   KeyName                        (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm, IsPlainOldData)
// bool                           BoolValue                      (Parm, ZeroConstructor, IsPlainOldData)

void UUniversalTaskBlackboard::SetValueAsBool(const struct FName& KeyName, bool BoolValue)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function UniversalTaskSystem.UniversalTaskBlackboard.SetValueAsBool");

	UUniversalTaskBlackboard_SetValueAsBool_Params params;
	params.KeyName = KeyName;
	params.BoolValue = BoolValue;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function UniversalTaskSystem.UniversalTaskBlackboard.IsExistWeakObject
// (Final, Native, Public, HasOutParms, BlueprintCallable, BlueprintPure, Const)
// Parameters:
// struct FName                   KeyName                        (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm, IsPlainOldData)
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool UUniversalTaskBlackboard::IsExistWeakObject(const struct FName& KeyName)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function UniversalTaskSystem.UniversalTaskBlackboard.IsExistWeakObject");

	UUniversalTaskBlackboard_IsExistWeakObject_Params params;
	params.KeyName = KeyName;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function UniversalTaskSystem.UniversalTaskBlackboard.IsExistVector
// (Final, Native, Public, HasOutParms, BlueprintCallable, BlueprintPure, Const)
// Parameters:
// struct FName                   KeyName                        (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm, IsPlainOldData)
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool UUniversalTaskBlackboard::IsExistVector(const struct FName& KeyName)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function UniversalTaskSystem.UniversalTaskBlackboard.IsExistVector");

	UUniversalTaskBlackboard_IsExistVector_Params params;
	params.KeyName = KeyName;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function UniversalTaskSystem.UniversalTaskBlackboard.IsExistString
// (Final, Native, Public, HasOutParms, BlueprintCallable, BlueprintPure, Const)
// Parameters:
// struct FName                   KeyName                        (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm, IsPlainOldData)
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool UUniversalTaskBlackboard::IsExistString(const struct FName& KeyName)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function UniversalTaskSystem.UniversalTaskBlackboard.IsExistString");

	UUniversalTaskBlackboard_IsExistString_Params params;
	params.KeyName = KeyName;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function UniversalTaskSystem.UniversalTaskBlackboard.IsExistRotator
// (Final, Native, Public, HasOutParms, BlueprintCallable, BlueprintPure, Const)
// Parameters:
// struct FName                   KeyName                        (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm, IsPlainOldData)
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool UUniversalTaskBlackboard::IsExistRotator(const struct FName& KeyName)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function UniversalTaskSystem.UniversalTaskBlackboard.IsExistRotator");

	UUniversalTaskBlackboard_IsExistRotator_Params params;
	params.KeyName = KeyName;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function UniversalTaskSystem.UniversalTaskBlackboard.IsExistObject
// (Final, Native, Public, HasOutParms, BlueprintCallable, BlueprintPure, Const)
// Parameters:
// struct FName                   KeyName                        (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm, IsPlainOldData)
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool UUniversalTaskBlackboard::IsExistObject(const struct FName& KeyName)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function UniversalTaskSystem.UniversalTaskBlackboard.IsExistObject");

	UUniversalTaskBlackboard_IsExistObject_Params params;
	params.KeyName = KeyName;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function UniversalTaskSystem.UniversalTaskBlackboard.IsExistName
// (Final, Native, Public, HasOutParms, BlueprintCallable, BlueprintPure, Const)
// Parameters:
// struct FName                   KeyName                        (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm, IsPlainOldData)
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool UUniversalTaskBlackboard::IsExistName(const struct FName& KeyName)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function UniversalTaskSystem.UniversalTaskBlackboard.IsExistName");

	UUniversalTaskBlackboard_IsExistName_Params params;
	params.KeyName = KeyName;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function UniversalTaskSystem.UniversalTaskBlackboard.IsExistInt
// (Final, Native, Public, HasOutParms, BlueprintCallable, BlueprintPure, Const)
// Parameters:
// struct FName                   KeyName                        (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm, IsPlainOldData)
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool UUniversalTaskBlackboard::IsExistInt(const struct FName& KeyName)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function UniversalTaskSystem.UniversalTaskBlackboard.IsExistInt");

	UUniversalTaskBlackboard_IsExistInt_Params params;
	params.KeyName = KeyName;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function UniversalTaskSystem.UniversalTaskBlackboard.IsExistFloat
// (Final, Native, Public, HasOutParms, BlueprintCallable, BlueprintPure, Const)
// Parameters:
// struct FName                   KeyName                        (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm, IsPlainOldData)
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool UUniversalTaskBlackboard::IsExistFloat(const struct FName& KeyName)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function UniversalTaskSystem.UniversalTaskBlackboard.IsExistFloat");

	UUniversalTaskBlackboard_IsExistFloat_Params params;
	params.KeyName = KeyName;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function UniversalTaskSystem.UniversalTaskBlackboard.IsExistEnum
// (Final, Native, Public, HasOutParms, BlueprintCallable, BlueprintPure, Const)
// Parameters:
// struct FName                   KeyName                        (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm, IsPlainOldData)
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool UUniversalTaskBlackboard::IsExistEnum(const struct FName& KeyName)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function UniversalTaskSystem.UniversalTaskBlackboard.IsExistEnum");

	UUniversalTaskBlackboard_IsExistEnum_Params params;
	params.KeyName = KeyName;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function UniversalTaskSystem.UniversalTaskBlackboard.IsExistClass
// (Final, Native, Public, HasOutParms, BlueprintCallable, BlueprintPure, Const)
// Parameters:
// struct FName                   KeyName                        (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm, IsPlainOldData)
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool UUniversalTaskBlackboard::IsExistClass(const struct FName& KeyName)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function UniversalTaskSystem.UniversalTaskBlackboard.IsExistClass");

	UUniversalTaskBlackboard_IsExistClass_Params params;
	params.KeyName = KeyName;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function UniversalTaskSystem.UniversalTaskBlackboard.IsExistBool
// (Final, Native, Public, HasOutParms, BlueprintCallable, BlueprintPure, Const)
// Parameters:
// struct FName                   KeyName                        (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm, IsPlainOldData)
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool UUniversalTaskBlackboard::IsExistBool(const struct FName& KeyName)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function UniversalTaskSystem.UniversalTaskBlackboard.IsExistBool");

	UUniversalTaskBlackboard_IsExistBool_Params params;
	params.KeyName = KeyName;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function UniversalTaskSystem.UniversalTaskBlackboard.GetValueAsWeakObject
// (Final, Native, Public, HasOutParms, BlueprintCallable, BlueprintPure, Const)
// Parameters:
// struct FName                   KeyName                        (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm, IsPlainOldData)
// class UObject*                 ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

class UObject* UUniversalTaskBlackboard::GetValueAsWeakObject(const struct FName& KeyName)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function UniversalTaskSystem.UniversalTaskBlackboard.GetValueAsWeakObject");

	UUniversalTaskBlackboard_GetValueAsWeakObject_Params params;
	params.KeyName = KeyName;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function UniversalTaskSystem.UniversalTaskBlackboard.GetValueAsVector
// (Final, Native, Public, HasOutParms, HasDefaults, BlueprintCallable, BlueprintPure, Const)
// Parameters:
// struct FName                   KeyName                        (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm, IsPlainOldData)
// struct FVector                 ReturnValue                    (Parm, OutParm, ReturnParm, IsPlainOldData)

struct FVector UUniversalTaskBlackboard::GetValueAsVector(const struct FName& KeyName)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function UniversalTaskSystem.UniversalTaskBlackboard.GetValueAsVector");

	UUniversalTaskBlackboard_GetValueAsVector_Params params;
	params.KeyName = KeyName;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function UniversalTaskSystem.UniversalTaskBlackboard.GetValueAsString
// (Final, Native, Public, HasOutParms, BlueprintCallable, BlueprintPure, Const)
// Parameters:
// struct FName                   KeyName                        (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm, IsPlainOldData)
// struct FString                 ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm)

struct FString UUniversalTaskBlackboard::GetValueAsString(const struct FName& KeyName)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function UniversalTaskSystem.UniversalTaskBlackboard.GetValueAsString");

	UUniversalTaskBlackboard_GetValueAsString_Params params;
	params.KeyName = KeyName;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function UniversalTaskSystem.UniversalTaskBlackboard.GetValueAsRotator
// (Final, Native, Public, HasOutParms, HasDefaults, BlueprintCallable, BlueprintPure, Const)
// Parameters:
// struct FName                   KeyName                        (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm, IsPlainOldData)
// struct FRotator                ReturnValue                    (Parm, OutParm, ReturnParm, IsPlainOldData)

struct FRotator UUniversalTaskBlackboard::GetValueAsRotator(const struct FName& KeyName)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function UniversalTaskSystem.UniversalTaskBlackboard.GetValueAsRotator");

	UUniversalTaskBlackboard_GetValueAsRotator_Params params;
	params.KeyName = KeyName;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function UniversalTaskSystem.UniversalTaskBlackboard.GetValueAsObject
// (Final, Native, Public, HasOutParms, BlueprintCallable, BlueprintPure, Const)
// Parameters:
// struct FName                   KeyName                        (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm, IsPlainOldData)
// class UObject*                 ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

class UObject* UUniversalTaskBlackboard::GetValueAsObject(const struct FName& KeyName)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function UniversalTaskSystem.UniversalTaskBlackboard.GetValueAsObject");

	UUniversalTaskBlackboard_GetValueAsObject_Params params;
	params.KeyName = KeyName;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function UniversalTaskSystem.UniversalTaskBlackboard.GetValueAsName
// (Final, Native, Public, HasOutParms, BlueprintCallable, BlueprintPure, Const)
// Parameters:
// struct FName                   KeyName                        (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm, IsPlainOldData)
// struct FName                   ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

struct FName UUniversalTaskBlackboard::GetValueAsName(const struct FName& KeyName)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function UniversalTaskSystem.UniversalTaskBlackboard.GetValueAsName");

	UUniversalTaskBlackboard_GetValueAsName_Params params;
	params.KeyName = KeyName;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function UniversalTaskSystem.UniversalTaskBlackboard.GetValueAsInt
// (Final, Native, Public, HasOutParms, BlueprintCallable, BlueprintPure, Const)
// Parameters:
// struct FName                   KeyName                        (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm, IsPlainOldData)
// int                            ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

int UUniversalTaskBlackboard::GetValueAsInt(const struct FName& KeyName)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function UniversalTaskSystem.UniversalTaskBlackboard.GetValueAsInt");

	UUniversalTaskBlackboard_GetValueAsInt_Params params;
	params.KeyName = KeyName;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function UniversalTaskSystem.UniversalTaskBlackboard.GetValueAsFloat
// (Final, Native, Public, HasOutParms, BlueprintCallable, BlueprintPure, Const)
// Parameters:
// struct FName                   KeyName                        (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm, IsPlainOldData)
// float                          ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

float UUniversalTaskBlackboard::GetValueAsFloat(const struct FName& KeyName)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function UniversalTaskSystem.UniversalTaskBlackboard.GetValueAsFloat");

	UUniversalTaskBlackboard_GetValueAsFloat_Params params;
	params.KeyName = KeyName;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function UniversalTaskSystem.UniversalTaskBlackboard.GetValueAsEnum
// (Final, Native, Public, HasOutParms, BlueprintCallable, BlueprintPure, Const)
// Parameters:
// struct FName                   KeyName                        (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm, IsPlainOldData)
// unsigned char                  ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

unsigned char UUniversalTaskBlackboard::GetValueAsEnum(const struct FName& KeyName)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function UniversalTaskSystem.UniversalTaskBlackboard.GetValueAsEnum");

	UUniversalTaskBlackboard_GetValueAsEnum_Params params;
	params.KeyName = KeyName;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function UniversalTaskSystem.UniversalTaskBlackboard.GetValueAsClass
// (Final, Native, Public, HasOutParms, BlueprintCallable, BlueprintPure, Const)
// Parameters:
// struct FName                   KeyName                        (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm, IsPlainOldData)
// class UClass*                  ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

class UClass* UUniversalTaskBlackboard::GetValueAsClass(const struct FName& KeyName)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function UniversalTaskSystem.UniversalTaskBlackboard.GetValueAsClass");

	UUniversalTaskBlackboard_GetValueAsClass_Params params;
	params.KeyName = KeyName;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function UniversalTaskSystem.UniversalTaskBlackboard.GetValueAsBool
// (Final, Native, Public, HasOutParms, BlueprintCallable, BlueprintPure, Const)
// Parameters:
// struct FName                   KeyName                        (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm, IsPlainOldData)
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool UUniversalTaskBlackboard::GetValueAsBool(const struct FName& KeyName)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function UniversalTaskSystem.UniversalTaskBlackboard.GetValueAsBool");

	UUniversalTaskBlackboard_GetValueAsBool_Params params;
	params.KeyName = KeyName;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function UniversalTaskSystem.UniversalTaskBlackboard.DelParameter
// (Final, Native, Public, HasOutParms, BlueprintCallable)
// Parameters:
// struct FUniversalTaskBlackboardParameter TaskParam                      (ConstParm, Parm, OutParm, ReferenceParm)
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool UUniversalTaskBlackboard::DelParameter(const struct FUniversalTaskBlackboardParameter& TaskParam)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function UniversalTaskSystem.UniversalTaskBlackboard.DelParameter");

	UUniversalTaskBlackboard_DelParameter_Params params;
	params.TaskParam = TaskParam;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function UniversalTaskSystem.UniversalTaskBlackboard.AddParameter
// (Final, Native, Public, HasOutParms, BlueprintCallable)
// Parameters:
// struct FUniversalTaskBlackboardParameter TaskParam                      (ConstParm, Parm, OutParm, ReferenceParm)
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool UUniversalTaskBlackboard::AddParameter(const struct FUniversalTaskBlackboardParameter& TaskParam)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function UniversalTaskSystem.UniversalTaskBlackboard.AddParameter");

	UUniversalTaskBlackboard_AddParameter_Params params;
	params.TaskParam = TaskParam;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function UniversalTaskSystem.UniversalTaskConditionNodeBlueprint.IsSatisfyBlueprint
// (Event, Public, BlueprintEvent)
// Parameters:
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool UUniversalTaskConditionNodeBlueprint::IsSatisfyBlueprint()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function UniversalTaskSystem.UniversalTaskConditionNodeBlueprint.IsSatisfyBlueprint");

	UUniversalTaskConditionNodeBlueprint_IsSatisfyBlueprint_Params params;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function UniversalTaskSystem.UniversalTaskConditionNodeBlueprint.GetPinNumberBlueprint
// (Event, Public, BlueprintEvent)
// Parameters:
// int                            ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

int UUniversalTaskConditionNodeBlueprint::GetPinNumberBlueprint()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function UniversalTaskSystem.UniversalTaskConditionNodeBlueprint.GetPinNumberBlueprint");

	UUniversalTaskConditionNodeBlueprint_GetPinNumberBlueprint_Params params;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function UniversalTaskSystem.UniversalTaskConditionNodeBlueprint.GetPinDescByPinIndexBlueprint
// (Event, Public, BlueprintEvent)
// Parameters:
// int                            Index                          (Parm, ZeroConstructor, IsPlainOldData)
// struct FString                 ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm)

struct FString UUniversalTaskConditionNodeBlueprint::GetPinDescByPinIndexBlueprint(int Index)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function UniversalTaskSystem.UniversalTaskConditionNodeBlueprint.GetPinDescByPinIndexBlueprint");

	UUniversalTaskConditionNodeBlueprint_GetPinDescByPinIndexBlueprint_Params params;
	params.Index = Index;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function UniversalTaskSystem.UniversalTaskFunctionLibrary.SetParameterAsVector
// (Final, Native, Static, Public, HasOutParms, HasDefaults, BlueprintCallable)
// Parameters:
// class UUniversalTaskNode*      NodeOwner                      (Parm, ZeroConstructor, IsPlainOldData)
// struct FTaskBlackboardKeySelector Key                            (ConstParm, Parm, OutParm, ReferenceParm)
// struct FVector                 Value                          (Parm, IsPlainOldData)

void UUniversalTaskFunctionLibrary::SetParameterAsVector(class UUniversalTaskNode* NodeOwner, const struct FTaskBlackboardKeySelector& Key, const struct FVector& Value)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function UniversalTaskSystem.UniversalTaskFunctionLibrary.SetParameterAsVector");

	UUniversalTaskFunctionLibrary_SetParameterAsVector_Params params;
	params.NodeOwner = NodeOwner;
	params.Key = Key;
	params.Value = Value;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function UniversalTaskSystem.UniversalTaskFunctionLibrary.SetParameterAsString
// (Final, Native, Static, Public, HasOutParms, BlueprintCallable)
// Parameters:
// class UUniversalTaskNode*      NodeOwner                      (Parm, ZeroConstructor, IsPlainOldData)
// struct FTaskBlackboardKeySelector Key                            (ConstParm, Parm, OutParm, ReferenceParm)
// struct FString                 Value                          (Parm, ZeroConstructor)

void UUniversalTaskFunctionLibrary::SetParameterAsString(class UUniversalTaskNode* NodeOwner, const struct FTaskBlackboardKeySelector& Key, const struct FString& Value)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function UniversalTaskSystem.UniversalTaskFunctionLibrary.SetParameterAsString");

	UUniversalTaskFunctionLibrary_SetParameterAsString_Params params;
	params.NodeOwner = NodeOwner;
	params.Key = Key;
	params.Value = Value;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function UniversalTaskSystem.UniversalTaskFunctionLibrary.SetParameterAsRotator
// (Final, Native, Static, Public, HasOutParms, HasDefaults, BlueprintCallable)
// Parameters:
// class UUniversalTaskNode*      NodeOwner                      (Parm, ZeroConstructor, IsPlainOldData)
// struct FTaskBlackboardKeySelector Key                            (ConstParm, Parm, OutParm, ReferenceParm)
// struct FRotator                Value                          (Parm, IsPlainOldData)

void UUniversalTaskFunctionLibrary::SetParameterAsRotator(class UUniversalTaskNode* NodeOwner, const struct FTaskBlackboardKeySelector& Key, const struct FRotator& Value)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function UniversalTaskSystem.UniversalTaskFunctionLibrary.SetParameterAsRotator");

	UUniversalTaskFunctionLibrary_SetParameterAsRotator_Params params;
	params.NodeOwner = NodeOwner;
	params.Key = Key;
	params.Value = Value;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function UniversalTaskSystem.UniversalTaskFunctionLibrary.SetParameterAsObject
// (Final, Native, Static, Public, HasOutParms, BlueprintCallable)
// Parameters:
// class UUniversalTaskNode*      NodeOwner                      (Parm, ZeroConstructor, IsPlainOldData)
// struct FTaskBlackboardKeySelector Key                            (ConstParm, Parm, OutParm, ReferenceParm)
// class UObject*                 Value                          (Parm, ZeroConstructor, IsPlainOldData)

void UUniversalTaskFunctionLibrary::SetParameterAsObject(class UUniversalTaskNode* NodeOwner, const struct FTaskBlackboardKeySelector& Key, class UObject* Value)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function UniversalTaskSystem.UniversalTaskFunctionLibrary.SetParameterAsObject");

	UUniversalTaskFunctionLibrary_SetParameterAsObject_Params params;
	params.NodeOwner = NodeOwner;
	params.Key = Key;
	params.Value = Value;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function UniversalTaskSystem.UniversalTaskFunctionLibrary.SetParameterAsName
// (Final, Native, Static, Public, HasOutParms, BlueprintCallable)
// Parameters:
// class UUniversalTaskNode*      NodeOwner                      (Parm, ZeroConstructor, IsPlainOldData)
// struct FTaskBlackboardKeySelector Key                            (ConstParm, Parm, OutParm, ReferenceParm)
// struct FName                   Value                          (Parm, ZeroConstructor, IsPlainOldData)

void UUniversalTaskFunctionLibrary::SetParameterAsName(class UUniversalTaskNode* NodeOwner, const struct FTaskBlackboardKeySelector& Key, const struct FName& Value)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function UniversalTaskSystem.UniversalTaskFunctionLibrary.SetParameterAsName");

	UUniversalTaskFunctionLibrary_SetParameterAsName_Params params;
	params.NodeOwner = NodeOwner;
	params.Key = Key;
	params.Value = Value;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function UniversalTaskSystem.UniversalTaskFunctionLibrary.SetParameterAsInt
// (Final, Native, Static, Public, HasOutParms, BlueprintCallable)
// Parameters:
// class UUniversalTaskNode*      NodeOwner                      (Parm, ZeroConstructor, IsPlainOldData)
// struct FTaskBlackboardKeySelector Key                            (ConstParm, Parm, OutParm, ReferenceParm)
// int                            Value                          (Parm, ZeroConstructor, IsPlainOldData)

void UUniversalTaskFunctionLibrary::SetParameterAsInt(class UUniversalTaskNode* NodeOwner, const struct FTaskBlackboardKeySelector& Key, int Value)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function UniversalTaskSystem.UniversalTaskFunctionLibrary.SetParameterAsInt");

	UUniversalTaskFunctionLibrary_SetParameterAsInt_Params params;
	params.NodeOwner = NodeOwner;
	params.Key = Key;
	params.Value = Value;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function UniversalTaskSystem.UniversalTaskFunctionLibrary.SetParameterAsFloat
// (Final, Native, Static, Public, HasOutParms, BlueprintCallable)
// Parameters:
// class UUniversalTaskNode*      NodeOwner                      (Parm, ZeroConstructor, IsPlainOldData)
// struct FTaskBlackboardKeySelector Key                            (ConstParm, Parm, OutParm, ReferenceParm)
// float                          Value                          (Parm, ZeroConstructor, IsPlainOldData)

void UUniversalTaskFunctionLibrary::SetParameterAsFloat(class UUniversalTaskNode* NodeOwner, const struct FTaskBlackboardKeySelector& Key, float Value)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function UniversalTaskSystem.UniversalTaskFunctionLibrary.SetParameterAsFloat");

	UUniversalTaskFunctionLibrary_SetParameterAsFloat_Params params;
	params.NodeOwner = NodeOwner;
	params.Key = Key;
	params.Value = Value;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function UniversalTaskSystem.UniversalTaskFunctionLibrary.SetParameterAsEnum
// (Final, Native, Static, Public, HasOutParms, BlueprintCallable)
// Parameters:
// class UUniversalTaskNode*      NodeOwner                      (Parm, ZeroConstructor, IsPlainOldData)
// struct FTaskBlackboardKeySelector Key                            (ConstParm, Parm, OutParm, ReferenceParm)
// unsigned char                  Value                          (Parm, ZeroConstructor, IsPlainOldData)

void UUniversalTaskFunctionLibrary::SetParameterAsEnum(class UUniversalTaskNode* NodeOwner, const struct FTaskBlackboardKeySelector& Key, unsigned char Value)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function UniversalTaskSystem.UniversalTaskFunctionLibrary.SetParameterAsEnum");

	UUniversalTaskFunctionLibrary_SetParameterAsEnum_Params params;
	params.NodeOwner = NodeOwner;
	params.Key = Key;
	params.Value = Value;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function UniversalTaskSystem.UniversalTaskFunctionLibrary.SetParameterAsClass
// (Final, Native, Static, Public, HasOutParms, BlueprintCallable)
// Parameters:
// class UUniversalTaskNode*      NodeOwner                      (Parm, ZeroConstructor, IsPlainOldData)
// struct FTaskBlackboardKeySelector Key                            (ConstParm, Parm, OutParm, ReferenceParm)
// class UClass*                  Value                          (Parm, ZeroConstructor, IsPlainOldData)

void UUniversalTaskFunctionLibrary::SetParameterAsClass(class UUniversalTaskNode* NodeOwner, const struct FTaskBlackboardKeySelector& Key, class UClass* Value)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function UniversalTaskSystem.UniversalTaskFunctionLibrary.SetParameterAsClass");

	UUniversalTaskFunctionLibrary_SetParameterAsClass_Params params;
	params.NodeOwner = NodeOwner;
	params.Key = Key;
	params.Value = Value;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function UniversalTaskSystem.UniversalTaskFunctionLibrary.SetParameterAsBool
// (Final, Native, Static, Public, HasOutParms, BlueprintCallable)
// Parameters:
// class UUniversalTaskNode*      NodeOwner                      (Parm, ZeroConstructor, IsPlainOldData)
// struct FTaskBlackboardKeySelector Key                            (ConstParm, Parm, OutParm, ReferenceParm)
// bool                           Value                          (Parm, ZeroConstructor, IsPlainOldData)

void UUniversalTaskFunctionLibrary::SetParameterAsBool(class UUniversalTaskNode* NodeOwner, const struct FTaskBlackboardKeySelector& Key, bool Value)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function UniversalTaskSystem.UniversalTaskFunctionLibrary.SetParameterAsBool");

	UUniversalTaskFunctionLibrary_SetParameterAsBool_Params params;
	params.NodeOwner = NodeOwner;
	params.Key = Key;
	params.Value = Value;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function UniversalTaskSystem.UniversalTaskFunctionLibrary.GetParameterAsVector
// (Final, Native, Static, Public, HasOutParms, HasDefaults, BlueprintCallable, BlueprintPure)
// Parameters:
// class UUniversalTaskNode*      NodeOwner                      (Parm, ZeroConstructor, IsPlainOldData)
// struct FTaskBlackboardKeySelector Key                            (ConstParm, Parm, OutParm, ReferenceParm)
// struct FVector                 ReturnValue                    (Parm, OutParm, ReturnParm, IsPlainOldData)

struct FVector UUniversalTaskFunctionLibrary::GetParameterAsVector(class UUniversalTaskNode* NodeOwner, const struct FTaskBlackboardKeySelector& Key)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function UniversalTaskSystem.UniversalTaskFunctionLibrary.GetParameterAsVector");

	UUniversalTaskFunctionLibrary_GetParameterAsVector_Params params;
	params.NodeOwner = NodeOwner;
	params.Key = Key;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function UniversalTaskSystem.UniversalTaskFunctionLibrary.GetParameterAsString
// (Final, Native, Static, Public, HasOutParms, BlueprintCallable, BlueprintPure)
// Parameters:
// class UUniversalTaskNode*      NodeOwner                      (Parm, ZeroConstructor, IsPlainOldData)
// struct FTaskBlackboardKeySelector Key                            (ConstParm, Parm, OutParm, ReferenceParm)
// struct FString                 ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm)

struct FString UUniversalTaskFunctionLibrary::GetParameterAsString(class UUniversalTaskNode* NodeOwner, const struct FTaskBlackboardKeySelector& Key)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function UniversalTaskSystem.UniversalTaskFunctionLibrary.GetParameterAsString");

	UUniversalTaskFunctionLibrary_GetParameterAsString_Params params;
	params.NodeOwner = NodeOwner;
	params.Key = Key;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function UniversalTaskSystem.UniversalTaskFunctionLibrary.GetParameterAsRotator
// (Final, Native, Static, Public, HasOutParms, HasDefaults, BlueprintCallable, BlueprintPure)
// Parameters:
// class UUniversalTaskNode*      NodeOwner                      (Parm, ZeroConstructor, IsPlainOldData)
// struct FTaskBlackboardKeySelector Key                            (ConstParm, Parm, OutParm, ReferenceParm)
// struct FRotator                ReturnValue                    (Parm, OutParm, ReturnParm, IsPlainOldData)

struct FRotator UUniversalTaskFunctionLibrary::GetParameterAsRotator(class UUniversalTaskNode* NodeOwner, const struct FTaskBlackboardKeySelector& Key)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function UniversalTaskSystem.UniversalTaskFunctionLibrary.GetParameterAsRotator");

	UUniversalTaskFunctionLibrary_GetParameterAsRotator_Params params;
	params.NodeOwner = NodeOwner;
	params.Key = Key;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function UniversalTaskSystem.UniversalTaskFunctionLibrary.GetParameterAsObject
// (Final, Native, Static, Public, HasOutParms, BlueprintCallable, BlueprintPure)
// Parameters:
// class UUniversalTaskNode*      NodeOwner                      (Parm, ZeroConstructor, IsPlainOldData)
// struct FTaskBlackboardKeySelector Key                            (ConstParm, Parm, OutParm, ReferenceParm)
// class UObject*                 ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

class UObject* UUniversalTaskFunctionLibrary::GetParameterAsObject(class UUniversalTaskNode* NodeOwner, const struct FTaskBlackboardKeySelector& Key)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function UniversalTaskSystem.UniversalTaskFunctionLibrary.GetParameterAsObject");

	UUniversalTaskFunctionLibrary_GetParameterAsObject_Params params;
	params.NodeOwner = NodeOwner;
	params.Key = Key;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function UniversalTaskSystem.UniversalTaskFunctionLibrary.GetParameterAsName
// (Final, Native, Static, Public, HasOutParms, BlueprintCallable, BlueprintPure)
// Parameters:
// class UUniversalTaskNode*      NodeOwner                      (Parm, ZeroConstructor, IsPlainOldData)
// struct FTaskBlackboardKeySelector Key                            (ConstParm, Parm, OutParm, ReferenceParm)
// struct FName                   ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

struct FName UUniversalTaskFunctionLibrary::GetParameterAsName(class UUniversalTaskNode* NodeOwner, const struct FTaskBlackboardKeySelector& Key)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function UniversalTaskSystem.UniversalTaskFunctionLibrary.GetParameterAsName");

	UUniversalTaskFunctionLibrary_GetParameterAsName_Params params;
	params.NodeOwner = NodeOwner;
	params.Key = Key;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function UniversalTaskSystem.UniversalTaskFunctionLibrary.GetParameterAsInt
// (Final, Native, Static, Public, HasOutParms, BlueprintCallable, BlueprintPure)
// Parameters:
// class UUniversalTaskNode*      NodeOwner                      (Parm, ZeroConstructor, IsPlainOldData)
// struct FTaskBlackboardKeySelector Key                            (ConstParm, Parm, OutParm, ReferenceParm)
// int                            ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

int UUniversalTaskFunctionLibrary::GetParameterAsInt(class UUniversalTaskNode* NodeOwner, const struct FTaskBlackboardKeySelector& Key)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function UniversalTaskSystem.UniversalTaskFunctionLibrary.GetParameterAsInt");

	UUniversalTaskFunctionLibrary_GetParameterAsInt_Params params;
	params.NodeOwner = NodeOwner;
	params.Key = Key;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function UniversalTaskSystem.UniversalTaskFunctionLibrary.GetParameterAsFloat
// (Final, Native, Static, Public, HasOutParms, BlueprintCallable, BlueprintPure)
// Parameters:
// class UUniversalTaskNode*      NodeOwner                      (Parm, ZeroConstructor, IsPlainOldData)
// struct FTaskBlackboardKeySelector Key                            (ConstParm, Parm, OutParm, ReferenceParm)
// float                          ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

float UUniversalTaskFunctionLibrary::GetParameterAsFloat(class UUniversalTaskNode* NodeOwner, const struct FTaskBlackboardKeySelector& Key)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function UniversalTaskSystem.UniversalTaskFunctionLibrary.GetParameterAsFloat");

	UUniversalTaskFunctionLibrary_GetParameterAsFloat_Params params;
	params.NodeOwner = NodeOwner;
	params.Key = Key;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function UniversalTaskSystem.UniversalTaskFunctionLibrary.GetParameterAsEnum
// (Final, Native, Static, Public, HasOutParms, BlueprintCallable, BlueprintPure)
// Parameters:
// class UUniversalTaskNode*      NodeOwner                      (Parm, ZeroConstructor, IsPlainOldData)
// struct FTaskBlackboardKeySelector Key                            (ConstParm, Parm, OutParm, ReferenceParm)
// unsigned char                  ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

unsigned char UUniversalTaskFunctionLibrary::GetParameterAsEnum(class UUniversalTaskNode* NodeOwner, const struct FTaskBlackboardKeySelector& Key)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function UniversalTaskSystem.UniversalTaskFunctionLibrary.GetParameterAsEnum");

	UUniversalTaskFunctionLibrary_GetParameterAsEnum_Params params;
	params.NodeOwner = NodeOwner;
	params.Key = Key;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function UniversalTaskSystem.UniversalTaskFunctionLibrary.GetParameterAsClass
// (Final, Native, Static, Public, HasOutParms, BlueprintCallable, BlueprintPure)
// Parameters:
// class UUniversalTaskNode*      NodeOwner                      (Parm, ZeroConstructor, IsPlainOldData)
// struct FTaskBlackboardKeySelector Key                            (ConstParm, Parm, OutParm, ReferenceParm)
// class UClass*                  ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

class UClass* UUniversalTaskFunctionLibrary::GetParameterAsClass(class UUniversalTaskNode* NodeOwner, const struct FTaskBlackboardKeySelector& Key)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function UniversalTaskSystem.UniversalTaskFunctionLibrary.GetParameterAsClass");

	UUniversalTaskFunctionLibrary_GetParameterAsClass_Params params;
	params.NodeOwner = NodeOwner;
	params.Key = Key;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function UniversalTaskSystem.UniversalTaskFunctionLibrary.GetParameterAsBool
// (Final, Native, Static, Public, HasOutParms, BlueprintCallable, BlueprintPure)
// Parameters:
// class UUniversalTaskNode*      NodeOwner                      (Parm, ZeroConstructor, IsPlainOldData)
// struct FTaskBlackboardKeySelector Key                            (ConstParm, Parm, OutParm, ReferenceParm)
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool UUniversalTaskFunctionLibrary::GetParameterAsBool(class UUniversalTaskNode* NodeOwner, const struct FTaskBlackboardKeySelector& Key)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function UniversalTaskSystem.UniversalTaskFunctionLibrary.GetParameterAsBool");

	UUniversalTaskFunctionLibrary_GetParameterAsBool_Params params;
	params.NodeOwner = NodeOwner;
	params.Key = Key;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function UniversalTaskSystem.UniversalTaskFunctionLibrary.GetParameterAsActor
// (Final, Native, Static, Public, HasOutParms, BlueprintCallable, BlueprintPure)
// Parameters:
// class UUniversalTaskNode*      NodeOwner                      (Parm, ZeroConstructor, IsPlainOldData)
// struct FTaskBlackboardKeySelector Key                            (ConstParm, Parm, OutParm, ReferenceParm)
// class AActor*                  ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

class AActor* UUniversalTaskFunctionLibrary::GetParameterAsActor(class UUniversalTaskNode* NodeOwner, const struct FTaskBlackboardKeySelector& Key)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function UniversalTaskSystem.UniversalTaskFunctionLibrary.GetParameterAsActor");

	UUniversalTaskFunctionLibrary_GetParameterAsActor_Params params;
	params.NodeOwner = NodeOwner;
	params.Key = Key;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function UniversalTaskSystem.UniversalTaskFunctionLibrary.GetOwner
// (Final, Native, Static, Public, BlueprintCallable, BlueprintPure)
// Parameters:
// class UUniversalTaskNode*      NodeOwner                      (Parm, ZeroConstructor, IsPlainOldData)
// class UUniversalTask*          ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

class UUniversalTask* UUniversalTaskFunctionLibrary::GetOwner(class UUniversalTaskNode* NodeOwner)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function UniversalTaskSystem.UniversalTaskFunctionLibrary.GetOwner");

	UUniversalTaskFunctionLibrary_GetOwner_Params params;
	params.NodeOwner = NodeOwner;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function UniversalTaskSystem.UniversalTaskUtil.UpdateModifiedProperties
// (Final, Native, Static, Public)
// Parameters:
// class UUniversalTask*          DuplicatedBaseTask             (Parm, ZeroConstructor, IsPlainOldData)
// class UUniversalTask*          DerivedTask                    (Parm, ZeroConstructor, IsPlainOldData)

void UUniversalTaskUtil::UpdateModifiedProperties(class UUniversalTask* DuplicatedBaseTask, class UUniversalTask* DerivedTask)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function UniversalTaskSystem.UniversalTaskUtil.UpdateModifiedProperties");

	UUniversalTaskUtil_UpdateModifiedProperties_Params params;
	params.DuplicatedBaseTask = DuplicatedBaseTask;
	params.DerivedTask = DerivedTask;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function UniversalTaskSystem.UniversalTaskUtil.RegisterEvent
// (Final, Native, Static, Public)
// Parameters:
// class AActor*                  WorldActor                     (Parm, ZeroConstructor, IsPlainOldData)
// class UUniversalTask*          InTask                         (Parm, ZeroConstructor, IsPlainOldData)

void UUniversalTaskUtil::RegisterEvent(class AActor* WorldActor, class UUniversalTask* InTask)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function UniversalTaskSystem.UniversalTaskUtil.RegisterEvent");

	UUniversalTaskUtil_RegisterEvent_Params params;
	params.WorldActor = WorldActor;
	params.InTask = InTask;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function UniversalTaskSystem.UniversalTaskUtil.CreateTaskIntanceByDefaultObject
// (Final, Native, Static, Public, BlueprintCallable)
// Parameters:
// class AActor*                  OwnerActor                     (Parm, ZeroConstructor, IsPlainOldData)
// class UUniversalTask*          DefaultTaskObject              (Parm, ZeroConstructor, IsPlainOldData)
// class UUniversalTask*          ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

class UUniversalTask* UUniversalTaskUtil::CreateTaskIntanceByDefaultObject(class AActor* OwnerActor, class UUniversalTask* DefaultTaskObject)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function UniversalTaskSystem.UniversalTaskUtil.CreateTaskIntanceByDefaultObject");

	UUniversalTaskUtil_CreateTaskIntanceByDefaultObject_Params params;
	params.OwnerActor = OwnerActor;
	params.DefaultTaskObject = DefaultTaskObject;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function UniversalTaskSystem.UniversalTaskUtil.CreateTaskIntance
// (Final, Native, Static, Public, BlueprintCallable)
// Parameters:
// class AActor*                  OwnerActor                     (Parm, ZeroConstructor, IsPlainOldData)
// struct FString                 TaskClassPath                  (Parm, ZeroConstructor)
// int                            InTaskID                       (Parm, ZeroConstructor, IsPlainOldData)
// int                            InTaskTypeID                   (Parm, ZeroConstructor, IsPlainOldData)
// bool                           IsDuplicatedTask               (Parm, ZeroConstructor, IsPlainOldData)
// class UUniversalTask*          ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

class UUniversalTask* UUniversalTaskUtil::CreateTaskIntance(class AActor* OwnerActor, const struct FString& TaskClassPath, int InTaskID, int InTaskTypeID, bool IsDuplicatedTask)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function UniversalTaskSystem.UniversalTaskUtil.CreateTaskIntance");

	UUniversalTaskUtil_CreateTaskIntance_Params params;
	params.OwnerActor = OwnerActor;
	params.TaskClassPath = TaskClassPath;
	params.InTaskID = InTaskID;
	params.InTaskTypeID = InTaskTypeID;
	params.IsDuplicatedTask = IsDuplicatedTask;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function UniversalTaskSystem.UniversalTaskUtil.CreateSharedBlackboardInstance
// (Final, Native, Static, Public, BlueprintCallable)
// Parameters:
// class UObject*                 Owner                          (Parm, ZeroConstructor, IsPlainOldData)
// class USharedBlackboardAsset*  SharedBlackboardAsset          (Parm, ZeroConstructor, IsPlainOldData)
// class UUniversalTaskBlackboard* ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

class UUniversalTaskBlackboard* UUniversalTaskUtil::CreateSharedBlackboardInstance(class UObject* Owner, class USharedBlackboardAsset* SharedBlackboardAsset)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function UniversalTaskSystem.UniversalTaskUtil.CreateSharedBlackboardInstance");

	UUniversalTaskUtil_CreateSharedBlackboardInstance_Params params;
	params.Owner = Owner;
	params.SharedBlackboardAsset = SharedBlackboardAsset;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function UniversalTaskSystem.UniversalTaskUtil.CreateCheckTaskIntance
// (Final, Native, Static, Public, BlueprintCallable)
// Parameters:
// class UObject*                 Owner                          (Parm, ZeroConstructor, IsPlainOldData)
// class UObject*                 TaskObject                     (Parm, ZeroConstructor, IsPlainOldData)
// class UGameCheckTask*          ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

class UGameCheckTask* UUniversalTaskUtil::CreateCheckTaskIntance(class UObject* Owner, class UObject* TaskObject)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function UniversalTaskSystem.UniversalTaskUtil.CreateCheckTaskIntance");

	UUniversalTaskUtil_CreateCheckTaskIntance_Params params;
	params.Owner = Owner;
	params.TaskObject = TaskObject;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function UniversalTaskSystem.UniversalTaskUtil.CopyPropertyValue
// (Final, Native, Static, Public)
// Parameters:
// class UProperty*               Property                       (Parm, ZeroConstructor, IsPlainOldData)
// class UObject*                 SrcObj                         (Parm, ZeroConstructor, IsPlainOldData)
// class UObject*                 DstObj                         (Parm, ZeroConstructor, IsPlainOldData)

void UUniversalTaskUtil::CopyPropertyValue(class UProperty* Property, class UObject* SrcObj, class UObject* DstObj)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function UniversalTaskSystem.UniversalTaskUtil.CopyPropertyValue");

	UUniversalTaskUtil_CopyPropertyValue_Params params;
	params.Property = Property;
	params.SrcObj = SrcObj;
	params.DstObj = DstObj;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


}

