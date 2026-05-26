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

// Function UniversalTaskSystem.UniversalTaskController.TriggerTaskEvent
struct UUniversalTaskController_TriggerTaskEvent_Params
{
	int                                                TaskID;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
	struct FString                                     EventName;                                                // (Parm, ZeroConstructor)
};

// Function UniversalTaskSystem.UniversalTaskController.TriggerOccupyEvent
struct UUniversalTaskController_TriggerOccupyEvent_Params
{
	int                                                TaskID;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function UniversalTaskSystem.UniversalTaskController.OnTaskDoneNotify
struct UUniversalTaskController_OnTaskDoneNotify_Params
{
	int                                                TaskID;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function UniversalTaskSystem.UniversalTaskController.OnRep_ReplicatedTaskList
struct UUniversalTaskController_OnRep_ReplicatedTaskList_Params
{
};

// Function UniversalTaskSystem.UniversalTaskController.OnRep_OwnerManager
struct UUniversalTaskController_OnRep_OwnerManager_Params
{
};

// Function UniversalTaskSystem.UniversalTaskController.OnClientReceiveOwnerManager
struct UUniversalTaskController_OnClientReceiveOwnerManager_Params
{
};

// Function UniversalTaskSystem.UniversalTaskController.Initialize
struct UUniversalTaskController_Initialize_Params
{
	class AUniversalTaskMgr*                           TaskMgr;                                                  // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function UniversalTaskSystem.UniversalTaskController.HasTask
struct UUniversalTaskController_HasTask_Params
{
	int                                                TaskID;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function UniversalTaskSystem.UniversalTaskController.GetTaskNumber
struct UUniversalTaskController_GetTaskNumber_Params
{
	int                                                ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function UniversalTaskSystem.UniversalTaskController.GetTaskBlackboardByTaskID
struct UUniversalTaskController_GetTaskBlackboardByTaskID_Params
{
	int                                                TaskID;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
	class UUniversalTaskBlackboard*                    ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function UniversalTaskSystem.UniversalTaskController.GetOwnerTaskMgr
struct UUniversalTaskController_GetOwnerTaskMgr_Params
{
	class AUniversalTaskMgr*                           ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function UniversalTaskSystem.UniversalTaskController.AddNewTaskForPlayer
struct UUniversalTaskController_AddNewTaskForPlayer_Params
{
	int                                                TaskID;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                TaskTypeID;                                               // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                Progress;                                                 // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                TargetProgress;                                           // (Parm, ZeroConstructor, IsPlainOldData)
	struct FString                                     ExtraInfo;                                                // (Parm, ZeroConstructor)
};

// Function UniversalTaskSystem.UniversalTaskMgr.SetPlayerTaskTargetProgress
struct AUniversalTaskMgr_SetPlayerTaskTargetProgress_Params
{
	int                                                InTaskID;                                                 // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                TargetProgress;                                           // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function UniversalTaskSystem.UniversalTaskMgr.RunGlobalTasks
struct AUniversalTaskMgr_RunGlobalTasks_Params
{
};

// Function UniversalTaskSystem.UniversalTaskMgr.RunAllPlayerTask
struct AUniversalTaskMgr_RunAllPlayerTask_Params
{
};

// Function UniversalTaskSystem.UniversalTaskMgr.RegisterPlayerBornTaskListener
struct AUniversalTaskMgr_RegisterPlayerBornTaskListener_Params
{
	class UUniversalTaskController*                    ParentController;                                         // (Parm, ZeroConstructor, InstancedReference, IsPlainOldData)
};

// Function UniversalTaskSystem.UniversalTaskMgr.OnTaskDoneNotify
struct AUniversalTaskMgr_OnTaskDoneNotify_Params
{
	class UUniversalTaskController*                    Controller;                                               // (Parm, ZeroConstructor, InstancedReference, IsPlainOldData)
	int                                                TaskID;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function UniversalTaskSystem.UniversalTaskMgr.OnTaskControllerRegistered
struct AUniversalTaskMgr_OnTaskControllerRegistered_Params
{
	class UUniversalTaskController*                    TaskController;                                           // (Parm, ZeroConstructor, InstancedReference, IsPlainOldData)
};

// Function UniversalTaskSystem.UniversalTaskMgr.OnGameStateReady
struct AUniversalTaskMgr_OnGameStateReady_Params
{
};

// Function UniversalTaskSystem.UniversalTaskMgr.NeedReplicatedTask
struct AUniversalTaskMgr_NeedReplicatedTask_Params
{
	int                                                TaskID;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function UniversalTaskSystem.UniversalTaskMgr.IsPlayerTaskTemplateExist
struct AUniversalTaskMgr_IsPlayerTaskTemplateExist_Params
{
	int                                                InTaskType;                                               // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function UniversalTaskSystem.UniversalTaskMgr.IsPlayerBornTask
struct AUniversalTaskMgr_IsPlayerBornTask_Params
{
	int                                                InTaskID;                                                 // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function UniversalTaskSystem.UniversalTaskMgr.InstantiateTaskBlackboardByType
struct AUniversalTaskMgr_InstantiateTaskBlackboardByType_Params
{
	int                                                InTaskID;                                                 // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                InTaskTypeID;                                             // (Parm, ZeroConstructor, IsPlainOldData)
	class UUniversalTaskController*                    ParentController;                                         // (Parm, ZeroConstructor, InstancedReference, IsPlainOldData)
	class UUniversalTaskBlackboard*                    ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function UniversalTaskSystem.UniversalTaskMgr.GetTaskByID
struct AUniversalTaskMgr_GetTaskByID_Params
{
	int                                                InTaskID;                                                 // (Parm, ZeroConstructor, IsPlainOldData)
	class UUniversalTask*                              ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function UniversalTaskSystem.UniversalTaskMgr.ExecuteSimpleTask
struct AUniversalTaskMgr_ExecuteSimpleTask_Params
{
	class UUniversalTaskController*                    TaskController;                                           // (Parm, ZeroConstructor, InstancedReference, IsPlainOldData)
	int                                                TaskType;                                                 // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                Count;                                                    // (Parm, ZeroConstructor, IsPlainOldData)
	struct FVector                                     Location;                                                 // (Parm, IsPlainOldData)
	struct FString                                     ExtraParam;                                               // (Parm, ZeroConstructor)
	bool                                               IsCumulative;                                             // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function UniversalTaskSystem.UniversalTaskMgr.CreatePlayerBornTaskFormDataTable
struct AUniversalTaskMgr_CreatePlayerBornTaskFormDataTable_Params
{
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function UniversalTaskSystem.UniversalTaskMgr.CreateOnePlayerTask
struct AUniversalTaskMgr_CreateOnePlayerTask_Params
{
	int                                                InTaskID;                                                 // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                InTaskTypeID;                                             // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               IsPlayerBornTask;                                         // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               RunTask;                                                  // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                TargetProgress;                                           // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function UniversalTaskSystem.UniversalTaskMgr.CreateGlobalTasks
struct AUniversalTaskMgr_CreateGlobalTasks_Params
{
};

// Function UniversalTaskSystem.UniversalTaskMgr.CreateAndRegisterPlayerTaskListener
struct AUniversalTaskMgr_CreateAndRegisterPlayerTaskListener_Params
{
	int                                                InTaskID;                                                 // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                InTaskTypeID;                                             // (Parm, ZeroConstructor, IsPlainOldData)
	class UUniversalTaskController*                    ParentController;                                         // (Parm, ZeroConstructor, InstancedReference, IsPlainOldData)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function UniversalTaskSystem.UniversalTaskMgr.ConstructTaskFlow
struct AUniversalTaskMgr_ConstructTaskFlow_Params
{
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function UniversalTaskSystem.BigWorldTaskController.UpdateMsgProgress
struct UBigWorldTaskController_UpdateMsgProgress_Params
{
	int                                                TaskID;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                MsgID;                                                    // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                InValue;                                                  // (Parm, ZeroConstructor, IsPlainOldData)
	EBigWorldTaskOperType                              OperType;                                                 // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function UniversalTaskSystem.BigWorldTaskController.UnBindEventByTaskID
struct UBigWorldTaskController_UnBindEventByTaskID_Params
{
	int                                                TaskID;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
	struct FScriptDelegate                             EventDelegate;                                            // (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm)
};

// Function UniversalTaskSystem.BigWorldTaskController.UnBindCommonEventByEventID
struct UBigWorldTaskController_UnBindCommonEventByEventID_Params
{
	int                                                EventId;                                                  // (Parm, ZeroConstructor, IsPlainOldData)
	struct FScriptDelegate                             EventDelegate;                                            // (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm)
};

// Function UniversalTaskSystem.BigWorldTaskController.UnBindAllEventByTaskID
struct UBigWorldTaskController_UnBindAllEventByTaskID_Params
{
	int                                                TaskID;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function UniversalTaskSystem.BigWorldTaskController.UnBindAllEventByObject
struct UBigWorldTaskController_UnBindAllEventByObject_Params
{
	int                                                TaskID;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
	class UObject*                                     Obj;                                                      // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function UniversalTaskSystem.BigWorldTaskController.TraceTask
struct UBigWorldTaskController_TraceTask_Params
{
	int                                                TaskID;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function UniversalTaskSystem.BigWorldTaskController.SyncTaskFrameCreation
struct UBigWorldTaskController_SyncTaskFrameCreation_Params
{
};

// Function UniversalTaskSystem.BigWorldTaskController.StoreTaskInfoOnce
struct UBigWorldTaskController_StoreTaskInfoOnce_Params
{
	int                                                TaskID;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function UniversalTaskSystem.BigWorldTaskController.StorePhaseInfo
struct UBigWorldTaskController_StorePhaseInfo_Params
{
	int                                                TaskID;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
	struct FBigWorldTaskInfo                           inInfo;                                                   // (ConstParm, Parm, OutParm, ReferenceParm)
};

// Function UniversalTaskSystem.BigWorldTaskController.StoreNodeInfo
struct UBigWorldTaskController_StoreNodeInfo_Params
{
	int                                                TaskID;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                NodeID;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               IsInit;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function UniversalTaskSystem.BigWorldTaskController.StopTrace
struct UBigWorldTaskController_StopTrace_Params
{
	int                                                TaskID;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function UniversalTaskSystem.BigWorldTaskController.SetTaskInitState
struct UBigWorldTaskController_SetTaskInitState_Params
{
	int                                                TaskID;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
	EBigWorldTaskInitState                             InState;                                                  // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function UniversalTaskSystem.BigWorldTaskController.S2C_SendVerificationMsg
struct UBigWorldTaskController_S2C_SendVerificationMsg_Params
{
	bool                                               Result;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                TaskID;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
	struct FBigWorldOperValue                          InValue;                                                  // (ConstParm, Parm, ReferenceParm)
	struct FBigWorldTaskCustomMsg                      CustomEvent;                                              // (ConstParm, Parm, ReferenceParm)
};

// Function UniversalTaskSystem.BigWorldTaskController.S2C_SendBlackboardInfo
struct UBigWorldTaskController_S2C_SendBlackboardInfo_Params
{
	int                                                TaskID;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                NodeID;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
	TArray<struct FTaskBlackboardSyncParameter>        InBlackboard;                                             // (ConstParm, Parm, ZeroConstructor, ReferenceParm)
};

// Function UniversalTaskSystem.BigWorldTaskController.S2C_ResponseTaskFinishedState
struct UBigWorldTaskController_S2C_ResponseTaskFinishedState_Params
{
	int                                                TaskID;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               bFinished;                                                // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function UniversalTaskSystem.BigWorldTaskController.S2C_DelTaskByTaskID
struct UBigWorldTaskController_S2C_DelTaskByTaskID_Params
{
	int                                                TaskID;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               bReset;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function UniversalTaskSystem.BigWorldTaskController.S2C_ChangeTaskActiveState
struct UBigWorldTaskController_S2C_ChangeTaskActiveState_Params
{
	int                                                TaskID;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               bActive;                                                  // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function UniversalTaskSystem.BigWorldTaskController.S2C_AddToNewPendingTaskIDList
struct UBigWorldTaskController_S2C_AddToNewPendingTaskIDList_Params
{
	TArray<int>                                        TaskIDList;                                               // (ConstParm, Parm, ZeroConstructor, ReferenceParm)
};

// Function UniversalTaskSystem.BigWorldTaskController.RspSendVerificationMsg
struct UBigWorldTaskController_RspSendVerificationMsg_Params
{
	bool                                               Result;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                TaskID;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
	struct FBigWorldOperValue                          InValue;                                                  // (ConstParm, Parm, OutParm, ReferenceParm)
	struct FBigWorldTaskCustomMsg                      CustomEvent;                                              // (ConstParm, Parm, OutParm, ReferenceParm)
};

// Function UniversalTaskSystem.BigWorldTaskController.RspSendBlackboardInfo
struct UBigWorldTaskController_RspSendBlackboardInfo_Params
{
	int                                                TaskID;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                NodeID;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
	TArray<struct FTaskBlackboardSyncParameter>        InBlackboard;                                             // (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm)
};

// Function UniversalTaskSystem.BigWorldTaskController.RspResponseTaskFinishedState
struct UBigWorldTaskController_RspResponseTaskFinishedState_Params
{
	int                                                TaskID;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               bFinished;                                                // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function UniversalTaskSystem.BigWorldTaskController.RspDelTaskByTaskID
struct UBigWorldTaskController_RspDelTaskByTaskID_Params
{
	int                                                TaskID;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               bReset;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function UniversalTaskSystem.BigWorldTaskController.RspChangeTaskActiveState
struct UBigWorldTaskController_RspChangeTaskActiveState_Params
{
	int                                                TaskID;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               bActive;                                                  // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function UniversalTaskSystem.BigWorldTaskController.RestoreTask
struct UBigWorldTaskController_RestoreTask_Params
{
	int                                                TaskID;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
	struct FBigWorldTaskInfo                           inInfo;                                                   // (ConstParm, Parm, OutParm, ReferenceParm)
};

// Function UniversalTaskSystem.BigWorldTaskController.ResetTask
struct UBigWorldTaskController_ResetTask_Params
{
	int                                                TaskID;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               IsDSTask;                                                 // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function UniversalTaskSystem.BigWorldTaskController.ReqUpdateMsg
struct UBigWorldTaskController_ReqUpdateMsg_Params
{
	int                                                TaskID;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
	struct FBigWorldOperValue                          InValue;                                                  // (ConstParm, Parm, OutParm, ReferenceParm)
	struct FBigWorldTaskCustomMsg                      CustomEvent;                                              // (ConstParm, Parm, OutParm, ReferenceParm)
};

// Function UniversalTaskSystem.BigWorldTaskController.RequestTaskFinishedStateByIDList
struct UBigWorldTaskController_RequestTaskFinishedStateByIDList_Params
{
	TArray<int>                                        TaskIDList;                                               // (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function UniversalTaskSystem.BigWorldTaskController.RequestTaskFinishedState
struct UBigWorldTaskController_RequestTaskFinishedState_Params
{
	int                                                TaskID;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function UniversalTaskSystem.BigWorldTaskController.ReqRequestTaskFinishedState
struct UBigWorldTaskController_ReqRequestTaskFinishedState_Params
{
	int                                                TaskID;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function UniversalTaskSystem.BigWorldTaskController.ReqGetBlackboardInfo
struct UBigWorldTaskController_ReqGetBlackboardInfo_Params
{
	int                                                TaskID;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                NodeID;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function UniversalTaskSystem.BigWorldTaskController.ReqChangeTraceTask
struct UBigWorldTaskController_ReqChangeTraceTask_Params
{
	int                                                TaskID;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               bTrace;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function UniversalTaskSystem.BigWorldTaskController.ReqChangeTaskCreateState
struct UBigWorldTaskController_ReqChangeTaskCreateState_Params
{
	int                                                TaskID;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function UniversalTaskSystem.BigWorldTaskController.ReqAcceptTaskByTaskID
struct UBigWorldTaskController_ReqAcceptTaskByTaskID_Params
{
	int                                                TaskID;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               bIsDS;                                                    // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function UniversalTaskSystem.BigWorldTaskController.RemoveTaskFromNew
struct UBigWorldTaskController_RemoveTaskFromNew_Params
{
	int                                                TaskID;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function UniversalTaskSystem.BigWorldTaskController.RemoveTaskByTaskID
struct UBigWorldTaskController_RemoveTaskByTaskID_Params
{
	int                                                TaskID;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function UniversalTaskSystem.BigWorldTaskController.RemoveReadyFinishTask
struct UBigWorldTaskController_RemoveReadyFinishTask_Params
{
	int                                                TaskID;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                MsgID;                                                    // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function UniversalTaskSystem.BigWorldTaskController.RegisterUGCTaskMap
struct UBigWorldTaskController_RegisterUGCTaskMap_Params
{
	TMap<int, struct FSoftObjectPath>                  UGCTaskConfig;                                            // (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm)
};

// Function UniversalTaskSystem.BigWorldTaskController.PhaseDataConversion
struct UBigWorldTaskController_PhaseDataConversion_Params
{
	struct FBigWorldTaskInfo                           inInfo;                                                   // (ConstParm, Parm, OutParm, ReferenceParm)
	bool                                               IsDSTask;                                                 // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function UniversalTaskSystem.BigWorldTaskController.PauseTask
struct UBigWorldTaskController_PauseTask_Params
{
	int                                                TaskID;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function UniversalTaskSystem.BigWorldTaskController.OnTaskReadyFinish
struct UBigWorldTaskController_OnTaskReadyFinish_Params
{
	int                                                TaskID;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                MsgID;                                                    // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function UniversalTaskSystem.BigWorldTaskController.OnTaskFinish
struct UBigWorldTaskController_OnTaskFinish_Params
{
	int                                                TaskID;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function UniversalTaskSystem.BigWorldTaskController.OnTaskDelete
struct UBigWorldTaskController_OnTaskDelete_Params
{
	int                                                TaskID;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function UniversalTaskSystem.BigWorldTaskController.OnTaskCreate
struct UBigWorldTaskController_OnTaskCreate_Params
{
	int                                                TaskID;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function UniversalTaskSystem.BigWorldTaskController.OnRep_TaskPhaseInfo
struct UBigWorldTaskController_OnRep_TaskPhaseInfo_Params
{
};

// Function UniversalTaskSystem.BigWorldTaskController.OnPreBackup
struct UBigWorldTaskController_OnPreBackup_Params
{
};

// Function UniversalTaskSystem.BigWorldTaskController.OnPostRecover
struct UBigWorldTaskController_OnPostRecover_Params
{
};

// Function UniversalTaskSystem.BigWorldTaskController.OnInitBPDelegate
struct UBigWorldTaskController_OnInitBPDelegate_Params
{
};

// Function UniversalTaskSystem.BigWorldTaskController.OnAsyncFinished
struct UBigWorldTaskController_OnAsyncFinished_Params
{
	class UObject*                                     Obj;                                                      // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                TaskID;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function UniversalTaskSystem.BigWorldTaskController.NotifyTaskStateChanged
struct UBigWorldTaskController_NotifyTaskStateChanged_Params
{
	int                                                TaskID;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                MsgID;                                                    // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function UniversalTaskSystem.BigWorldTaskController.NotifyCommonEvent
struct UBigWorldTaskController_NotifyCommonEvent_Params
{
	int                                                EventId;                                                  // (Parm, ZeroConstructor, IsPlainOldData)
	TArray<int>                                        ParamsInt;                                                // (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm)
	struct FString                                     ParamString;                                              // (Parm, ZeroConstructor)
};

// Function UniversalTaskSystem.BigWorldTaskController.NetPackage_UpdateTask
struct UBigWorldTaskController_NetPackage_UpdateTask_Params
{
	int                                                TaskID;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               bReset;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function UniversalTaskSystem.BigWorldTaskController.NetPackage_TakeTheTask
struct UBigWorldTaskController_NetPackage_TakeTheTask_Params
{
	TArray<int>                                        TaskIDList;                                               // (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm)
};

// Function UniversalTaskSystem.BigWorldTaskController.NetPackage_RequestTaskFinishedState
struct UBigWorldTaskController_NetPackage_RequestTaskFinishedState_Params
{
	int                                                TaskID;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function UniversalTaskSystem.BigWorldTaskController.NetPackage_GetAwardWithEmptyList
struct UBigWorldTaskController_NetPackage_GetAwardWithEmptyList_Params
{
	int                                                TaskID;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                NodeIdx;                                                  // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function UniversalTaskSystem.BigWorldTaskController.NetPackage_GetAwardByIDList
struct UBigWorldTaskController_NetPackage_GetAwardByIDList_Params
{
	int                                                TaskID;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                NodeIdx;                                                  // (Parm, ZeroConstructor, IsPlainOldData)
	TArray<int>                                        IDList;                                                   // (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm)
};

// Function UniversalTaskSystem.BigWorldTaskController.NetPackage_GetAward
struct UBigWorldTaskController_NetPackage_GetAward_Params
{
	int                                                TaskID;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                NodeIdx;                                                  // (Parm, ZeroConstructor, IsPlainOldData)
	TArray<struct FBigWorldTaskClientRewardInfo>       RewardList;                                               // (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm)
};

// Function UniversalTaskSystem.BigWorldTaskController.NetPackage_FinishTheTask
struct UBigWorldTaskController_NetPackage_FinishTheTask_Params
{
	TArray<int>                                        TaskIDList;                                               // (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm)
};

// Function UniversalTaskSystem.BigWorldTaskController.NetPackage_AddNewTagToBindata
struct UBigWorldTaskController_NetPackage_AddNewTagToBindata_Params
{
	int                                                TaskID;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function UniversalTaskSystem.BigWorldTaskController.NetPackage_AbortTheTask
struct UBigWorldTaskController_NetPackage_AbortTheTask_Params
{
	TArray<int>                                        TaskIDList;                                               // (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm)
};

// Function UniversalTaskSystem.BigWorldTaskController.LuaResetTask
struct UBigWorldTaskController_LuaResetTask_Params
{
	int                                                TaskID;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function UniversalTaskSystem.BigWorldTaskController.LuaInitTaskMementoInfo
struct UBigWorldTaskController_LuaInitTaskMementoInfo_Params
{
	int                                                TaskID;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function UniversalTaskSystem.BigWorldTaskController.LuaChangeTaskMementoByPropType
struct UBigWorldTaskController_LuaChangeTaskMementoByPropType_Params
{
	int                                                TaskID;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                NodeID;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                InValue;                                                  // (Parm, ZeroConstructor, IsPlainOldData)
	EBigWorldTaskInfoPropertyType                      PropType;                                                 // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function UniversalTaskSystem.BigWorldTaskController.LoadFromSyncData
struct UBigWorldTaskController_LoadFromSyncData_Params
{
};

// Function UniversalTaskSystem.BigWorldTaskController.InitOwnerTaskManager
struct UBigWorldTaskController_InitOwnerTaskManager_Params
{
};

// Function UniversalTaskSystem.BigWorldTaskController.GetTaskState
struct UBigWorldTaskController_GetTaskState_Params
{
	int                                                TaskID;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                MsgID;                                                    // (Parm, ZeroConstructor, IsPlainOldData)
	EUniversalTaskState                                ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function UniversalTaskSystem.BigWorldTaskController.GetTaskPathFormDataTable
struct UBigWorldTaskController_GetTaskPathFormDataTable_Params
{
	int                                                TaskID;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
	struct FString                                     Path;                                                     // (Parm, OutParm, ZeroConstructor)
	bool                                               IsFind;                                                   // (Parm, OutParm, ZeroConstructor, IsPlainOldData)
};

// Function UniversalTaskSystem.BigWorldTaskController.GetTaskInitState
struct UBigWorldTaskController_GetTaskInitState_Params
{
	int                                                TaskID;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
	EBigWorldTaskInitState                             ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function UniversalTaskSystem.BigWorldTaskController.GetTaskBlackboard
struct UBigWorldTaskController_GetTaskBlackboard_Params
{
	class UUniversalTaskBlackboard*                    ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function UniversalTaskSystem.BigWorldTaskController.GetMsgStateByMsgID
struct UBigWorldTaskController_GetMsgStateByMsgID_Params
{
	int                                                TaskID;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                MsgID;                                                    // (Parm, ZeroConstructor, IsPlainOldData)
	EBigWorldTaskNodeState                             ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function UniversalTaskSystem.BigWorldTaskController.GetMsgProgressByMsgID
struct UBigWorldTaskController_GetMsgProgressByMsgID_Params
{
	int                                                TaskID;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                MsgID;                                                    // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function UniversalTaskSystem.BigWorldTaskController.GetIsDSTask
struct UBigWorldTaskController_GetIsDSTask_Params
{
	int                                                TaskID;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function UniversalTaskSystem.BigWorldTaskController.GetCrossDSInfoByCrossTaskID
struct UBigWorldTaskController_GetCrossDSInfoByCrossTaskID_Params
{
	int                                                TaskID;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                CrossTaskID;                                              // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function UniversalTaskSystem.BigWorldTaskController.GetBigWorldTaskController
struct UBigWorldTaskController_GetBigWorldTaskController_Params
{
	class UObject*                                     WorldContent;                                             // (Parm, ZeroConstructor, IsPlainOldData)
	class UBigWorldTaskController*                     ReturnValue;                                              // (ExportObject, Parm, OutParm, ZeroConstructor, ReturnParm, InstancedReference, IsPlainOldData)
};

// Function UniversalTaskSystem.BigWorldTaskController.GetBigWorldTaskByTaskID
struct UBigWorldTaskController_GetBigWorldTaskByTaskID_Params
{
	int                                                TaskID;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
	class UBigWorldTask*                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function UniversalTaskSystem.BigWorldTaskController.FinishTask
struct UBigWorldTaskController_FinishTask_Params
{
	int                                                TaskID;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function UniversalTaskSystem.BigWorldTaskController.FetchTaskPath
struct UBigWorldTaskController_FetchTaskPath_Params
{
	int                                                TaskID;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
	struct FString                                     Path;                                                     // (Parm, OutParm, ZeroConstructor)
	bool                                               IsFind;                                                   // (Parm, OutParm, ZeroConstructor, IsPlainOldData)
};

// Function UniversalTaskSystem.BigWorldTaskController.DelTask
struct UBigWorldTaskController_DelTask_Params
{
	int                                                TaskID;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function UniversalTaskSystem.BigWorldTaskController.DelPhaseInfo
struct UBigWorldTaskController_DelPhaseInfo_Params
{
	int                                                TaskID;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function UniversalTaskSystem.BigWorldTaskController.CreateTaskByPhaseInfo
struct UBigWorldTaskController_CreateTaskByPhaseInfo_Params
{
	int                                                TaskID;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
	struct FBigWorldTaskInfo                           PhaseInfo;                                                // (ConstParm, Parm, OutParm, ReferenceParm)
};

// Function UniversalTaskSystem.BigWorldTaskController.CreateTask
struct UBigWorldTaskController_CreateTask_Params
{
	int                                                TaskID;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function UniversalTaskSystem.BigWorldTaskController.CreateAutoTestTask
struct UBigWorldTaskController_CreateAutoTestTask_Params
{
};

// Function UniversalTaskSystem.BigWorldTaskController.CheckTaskMarkForDelete
struct UBigWorldTaskController_CheckTaskMarkForDelete_Params
{
	int                                                TaskID;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function UniversalTaskSystem.BigWorldTaskController.ChangeTaskMementoByPropType
struct UBigWorldTaskController_ChangeTaskMementoByPropType_Params
{
	int                                                TaskID;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                NodeID;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                InValue;                                                  // (Parm, ZeroConstructor, IsPlainOldData)
	EBigWorldTaskInfoPropertyType                      PropType;                                                 // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function UniversalTaskSystem.BigWorldTaskController.ChangeGlobalTaskProgress
struct UBigWorldTaskController_ChangeGlobalTaskProgress_Params
{
	int                                                TaskID;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                InValue;                                                  // (Parm, ZeroConstructor, IsPlainOldData)
	EBigWorldTaskOperType                              OperType;                                                 // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function UniversalTaskSystem.BigWorldTaskController.C2S_UpdateMsg
struct UBigWorldTaskController_C2S_UpdateMsg_Params
{
	int                                                TaskID;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
	struct FBigWorldOperValue                          InValue;                                                  // (ConstParm, Parm, ReferenceParm)
	struct FBigWorldTaskCustomMsg                      CustomEvent;                                              // (ConstParm, Parm, ReferenceParm)
};

// Function UniversalTaskSystem.BigWorldTaskController.C2S_RequestTaskListFinishedState
struct UBigWorldTaskController_C2S_RequestTaskListFinishedState_Params
{
	TArray<int>                                        TaskIDList;                                               // (ConstParm, Parm, ZeroConstructor, ReferenceParm)
};

// Function UniversalTaskSystem.BigWorldTaskController.C2S_RequestTaskFinishedState
struct UBigWorldTaskController_C2S_RequestTaskFinishedState_Params
{
	int                                                TaskID;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function UniversalTaskSystem.BigWorldTaskController.C2S_RemoveTaskFromNew
struct UBigWorldTaskController_C2S_RemoveTaskFromNew_Params
{
	int                                                TaskID;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function UniversalTaskSystem.BigWorldTaskController.C2S_GetBlackboardInfo
struct UBigWorldTaskController_C2S_GetBlackboardInfo_Params
{
	int                                                TaskID;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                NodeID;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function UniversalTaskSystem.BigWorldTaskController.C2S_ChangeTraceTask
struct UBigWorldTaskController_C2S_ChangeTraceTask_Params
{
	int                                                TaskID;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               bTrace;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function UniversalTaskSystem.BigWorldTaskController.C2S_ChangeTaskCreateState
struct UBigWorldTaskController_C2S_ChangeTaskCreateState_Params
{
	int                                                TaskID;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function UniversalTaskSystem.BigWorldTaskController.C2S_AcceptTaskByTaskID
struct UBigWorldTaskController_C2S_AcceptTaskByTaskID_Params
{
	int                                                TaskID;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               bIsDS;                                                    // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function UniversalTaskSystem.BigWorldTaskController.BWTaskDoRepOnce
struct UBigWorldTaskController_BWTaskDoRepOnce_Params
{
};

// Function UniversalTaskSystem.BigWorldTaskController.BroadcastOnTaskStateChanged
struct UBigWorldTaskController_BroadcastOnTaskStateChanged_Params
{
	int                                                TaskID;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
	EUniversalTaskState                                TaskState;                                                // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function UniversalTaskSystem.BigWorldTaskController.BPOnPreBackup
struct UBigWorldTaskController_BPOnPreBackup_Params
{
};

// Function UniversalTaskSystem.BigWorldTaskController.BP_OnTraceTask
struct UBigWorldTaskController_BP_OnTraceTask_Params
{
	class UUniversalTask*                              Task;                                                     // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function UniversalTaskSystem.BigWorldTaskController.BP_OnTickTask
struct UBigWorldTaskController_BP_OnTickTask_Params
{
	class UUniversalTask*                              Task;                                                     // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function UniversalTaskSystem.BigWorldTaskController.BP_OnStopTrace
struct UBigWorldTaskController_BP_OnStopTrace_Params
{
	class UUniversalTask*                              Task;                                                     // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function UniversalTaskSystem.BigWorldTaskController.BP_OnSaveWhenRestore
struct UBigWorldTaskController_BP_OnSaveWhenRestore_Params
{
	class UUniversalTask*                              Task;                                                     // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function UniversalTaskSystem.BigWorldTaskController.BP_OnSaveWhenCreate
struct UBigWorldTaskController_BP_OnSaveWhenCreate_Params
{
	class UUniversalTask*                              Task;                                                     // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function UniversalTaskSystem.BigWorldTaskController.BP_OnRunTask
struct UBigWorldTaskController_BP_OnRunTask_Params
{
	class UUniversalTask*                              Task;                                                     // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function UniversalTaskSystem.BigWorldTaskController.BP_OnRestoreTask
struct UBigWorldTaskController_BP_OnRestoreTask_Params
{
	class UUniversalTask*                              Task;                                                     // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function UniversalTaskSystem.BigWorldTaskController.BP_OnInitTaskNodeState
struct UBigWorldTaskController_BP_OnInitTaskNodeState_Params
{
	class UUniversalTask*                              Task;                                                     // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function UniversalTaskSystem.BigWorldTaskController.BindEventByTaskID
struct UBigWorldTaskController_BindEventByTaskID_Params
{
	int                                                TaskID;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
	struct FScriptDelegate                             EventDelegate;                                            // (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm)
};

// Function UniversalTaskSystem.BigWorldTaskController.BindCommonEventByEventID
struct UBigWorldTaskController_BindCommonEventByEventID_Params
{
	int                                                EventId;                                                  // (Parm, ZeroConstructor, IsPlainOldData)
	struct FScriptDelegate                             EventDelegate;                                            // (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm)
};

// Function UniversalTaskSystem.BigWorldTaskController.AutoTaskTrace
struct UBigWorldTaskController_AutoTaskTrace_Params
{
	int                                                TaskID;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function UniversalTaskSystem.BigWorldTaskController.AsycLoadObjectWithID
struct UBigWorldTaskController_AsycLoadObjectWithID_Params
{
	struct FString                                     Path;                                                     // (Parm, ZeroConstructor)
	int                                                TaskID;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function UniversalTaskSystem.BigWorldTaskController.AddToPendingTaskList
struct UBigWorldTaskController_AddToPendingTaskList_Params
{
	int                                                TaskID;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
	struct FBigWorldTaskInfo                           TaskInfo;                                                 // (ConstParm, Parm, OutParm, ReferenceParm)
};

// Function UniversalTaskSystem.BigWorldTaskController.AddToNewTaskIDList
struct UBigWorldTaskController_AddToNewTaskIDList_Params
{
	int                                                TaskID;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function UniversalTaskSystem.BigWorldTaskController.AddToNewPendingTaskIDList
struct UBigWorldTaskController_AddToNewPendingTaskIDList_Params
{
	TArray<int>                                        TaskIDList;                                               // (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm)
};

// Function UniversalTaskSystem.BigWorldTaskController.AddTaskWithTaskID
struct UBigWorldTaskController_AddTaskWithTaskID_Params
{
	int                                                TaskID;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
	class UBigWorldTask*                               InTask;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function UniversalTaskSystem.BigWorldTaskController.AddMsgToTaskData
struct UBigWorldTaskController_AddMsgToTaskData_Params
{
	int                                                TaskID;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
	struct FBigWorldTaskNodeInfo                       Msg;                                                      // (Parm)
};

// Function UniversalTaskSystem.BigWorldTaskController.ActiveTask
struct UBigWorldTaskController_ActiveTask_Params
{
	int                                                TaskID;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function UniversalTaskSystem.BigWorldTaskController.AcceptTaskByTaskID
struct UBigWorldTaskController_AcceptTaskByTaskID_Params
{
	int                                                TaskID;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               bIsDS;                                                    // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               bReset;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function UniversalTaskSystem.BigWorldTaskController.AbortTask
struct UBigWorldTaskController_AbortTask_Params
{
	int                                                TaskID;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function UniversalTaskSystem.BigWorldTaskManager.RemoveTaskFromPlayer
struct ABigWorldTaskManager_RemoveTaskFromPlayer_Params
{
	int                                                TaskID;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
	class UBigWorldTaskController*                     Listener;                                                 // (Parm, ZeroConstructor, InstancedReference, IsPlainOldData)
};

// Function UniversalTaskSystem.BigWorldTaskManager.RegisterUGCTaskMap
struct ABigWorldTaskManager_RegisterUGCTaskMap_Params
{
	TMap<int, struct FSoftObjectPath>                  UGCTaskConfig;                                            // (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm)
};

// Function UniversalTaskSystem.BigWorldTaskManager.GetControllerListByWeakArray
struct ABigWorldTaskManager_GetControllerListByWeakArray_Params
{
	struct FBigWorldTaskWeakControllerArray            WeakArray;                                                // (ConstParm, Parm, OutParm, ReferenceParm)
	TArray<class UBigWorldTaskController*>             ReturnValue;                                              // (ExportObject, Parm, OutParm, ZeroConstructor, ReturnParm)
};

// Function UniversalTaskSystem.BigWorldTaskManager.GetBigWorldTaskByTaskID
struct ABigWorldTaskManager_GetBigWorldTaskByTaskID_Params
{
	int                                                TaskID;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
	class UBigWorldTask*                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function UniversalTaskSystem.BigWorldTaskManager.DelTaskListenerCounter
struct ABigWorldTaskManager_DelTaskListenerCounter_Params
{
	int                                                TaskID;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
	class UBigWorldTaskController*                     Listener;                                                 // (Parm, ZeroConstructor, InstancedReference, IsPlainOldData)
};

// Function UniversalTaskSystem.BigWorldTaskManager.CreateTaskForPlayer
struct ABigWorldTaskManager_CreateTaskForPlayer_Params
{
	int                                                TaskID;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
	struct FBigWorldTaskInfo                           PhaseInfo;                                                // (ConstParm, Parm, OutParm, ReferenceParm)
	class UBigWorldTaskController*                     Listener;                                                 // (Parm, ZeroConstructor, InstancedReference, IsPlainOldData)
};

// Function UniversalTaskSystem.BigWorldTaskManager.CreateBWTask
struct ABigWorldTaskManager_CreateBWTask_Params
{
	int                                                TaskID;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
	class UBigWorldTaskController*                     Listener;                                                 // (Parm, ZeroConstructor, InstancedReference, IsPlainOldData)
	class UBigWorldTask*                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function UniversalTaskSystem.BigWorldTaskManager.AddTaskListenerCounter
struct ABigWorldTaskManager_AddTaskListenerCounter_Params
{
	int                                                TaskID;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
	class UBigWorldTaskController*                     Listener;                                                 // (Parm, ZeroConstructor, InstancedReference, IsPlainOldData)
};

// Function UniversalTaskSystem.UniversalTaskNode.TriggerTaskEvent
struct UUniversalTaskNode_TriggerTaskEvent_Params
{
	struct FString                                     EventName;                                                // (Parm, ZeroConstructor)
};

// Function UniversalTaskSystem.UniversalTaskNode.SetSharedBlackboardValueAsWeakObject
struct UUniversalTaskNode_SetSharedBlackboardValueAsWeakObject_Params
{
	struct FTaskBlackboardKeySelector                  Key;                                                      // (ConstParm, Parm, OutParm, ReferenceParm)
	class UObject*                                     ObjectValue;                                              // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function UniversalTaskSystem.UniversalTaskNode.SetSharedBlackboardValueAsVector
struct UUniversalTaskNode_SetSharedBlackboardValueAsVector_Params
{
	struct FTaskBlackboardKeySelector                  Key;                                                      // (ConstParm, Parm, OutParm, ReferenceParm)
	struct FVector                                     VectorValue;                                              // (Parm, IsPlainOldData)
};

// Function UniversalTaskSystem.UniversalTaskNode.SetSharedBlackboardValueAsString
struct UUniversalTaskNode_SetSharedBlackboardValueAsString_Params
{
	struct FTaskBlackboardKeySelector                  Key;                                                      // (ConstParm, Parm, OutParm, ReferenceParm)
	struct FString                                     StringValue;                                              // (Parm, ZeroConstructor)
};

// Function UniversalTaskSystem.UniversalTaskNode.SetSharedBlackboardValueAsRotator
struct UUniversalTaskNode_SetSharedBlackboardValueAsRotator_Params
{
	struct FTaskBlackboardKeySelector                  Key;                                                      // (ConstParm, Parm, OutParm, ReferenceParm)
	struct FRotator                                    VectorValue;                                              // (Parm, IsPlainOldData)
};

// Function UniversalTaskSystem.UniversalTaskNode.SetSharedBlackboardValueAsObject
struct UUniversalTaskNode_SetSharedBlackboardValueAsObject_Params
{
	struct FTaskBlackboardKeySelector                  Key;                                                      // (ConstParm, Parm, OutParm, ReferenceParm)
	class UObject*                                     ObjectValue;                                              // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function UniversalTaskSystem.UniversalTaskNode.SetSharedBlackboardValueAsName
struct UUniversalTaskNode_SetSharedBlackboardValueAsName_Params
{
	struct FTaskBlackboardKeySelector                  Key;                                                      // (ConstParm, Parm, OutParm, ReferenceParm)
	struct FName                                       NameValue;                                                // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function UniversalTaskSystem.UniversalTaskNode.SetSharedBlackboardValueAsInt
struct UUniversalTaskNode_SetSharedBlackboardValueAsInt_Params
{
	struct FTaskBlackboardKeySelector                  Key;                                                      // (ConstParm, Parm, OutParm, ReferenceParm)
	int                                                IntValue;                                                 // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function UniversalTaskSystem.UniversalTaskNode.SetSharedBlackboardValueAsFloat
struct UUniversalTaskNode_SetSharedBlackboardValueAsFloat_Params
{
	struct FTaskBlackboardKeySelector                  Key;                                                      // (ConstParm, Parm, OutParm, ReferenceParm)
	float                                              FloatValue;                                               // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function UniversalTaskSystem.UniversalTaskNode.SetSharedBlackboardValueAsEnum
struct UUniversalTaskNode_SetSharedBlackboardValueAsEnum_Params
{
	struct FTaskBlackboardKeySelector                  Key;                                                      // (ConstParm, Parm, OutParm, ReferenceParm)
	unsigned char                                      EnumValue;                                                // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function UniversalTaskSystem.UniversalTaskNode.SetSharedBlackboardValueAsClass
struct UUniversalTaskNode_SetSharedBlackboardValueAsClass_Params
{
	struct FTaskBlackboardKeySelector                  Key;                                                      // (ConstParm, Parm, OutParm, ReferenceParm)
	class UClass*                                      ClassValue;                                               // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function UniversalTaskSystem.UniversalTaskNode.SetSharedBlackboardValueAsBool
struct UUniversalTaskNode_SetSharedBlackboardValueAsBool_Params
{
	struct FTaskBlackboardKeySelector                  Key;                                                      // (ConstParm, Parm, OutParm, ReferenceParm)
	bool                                               BoolValue;                                                // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function UniversalTaskSystem.UniversalTaskNode.SetNodeState
struct UUniversalTaskNode_SetNodeState_Params
{
	EUniversalTaskNodeState                            NewState;                                                 // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function UniversalTaskSystem.UniversalTaskNode.SetCurrentTaskProgress
struct UUniversalTaskNode_SetCurrentTaskProgress_Params
{
	int                                                Progress;                                                 // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function UniversalTaskSystem.UniversalTaskNode.SetBlackboardValueAsWeakObject
struct UUniversalTaskNode_SetBlackboardValueAsWeakObject_Params
{
	struct FTaskBlackboardKeySelector                  Key;                                                      // (ConstParm, Parm, OutParm, ReferenceParm)
	class UObject*                                     ObjectValue;                                              // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function UniversalTaskSystem.UniversalTaskNode.SetBlackboardValueAsVector
struct UUniversalTaskNode_SetBlackboardValueAsVector_Params
{
	struct FTaskBlackboardKeySelector                  Key;                                                      // (ConstParm, Parm, OutParm, ReferenceParm)
	struct FVector                                     VectorValue;                                              // (Parm, IsPlainOldData)
};

// Function UniversalTaskSystem.UniversalTaskNode.SetBlackboardValueAsString
struct UUniversalTaskNode_SetBlackboardValueAsString_Params
{
	struct FTaskBlackboardKeySelector                  Key;                                                      // (ConstParm, Parm, OutParm, ReferenceParm)
	struct FString                                     StringValue;                                              // (Parm, ZeroConstructor)
};

// Function UniversalTaskSystem.UniversalTaskNode.SetBlackboardValueAsRotator
struct UUniversalTaskNode_SetBlackboardValueAsRotator_Params
{
	struct FTaskBlackboardKeySelector                  Key;                                                      // (ConstParm, Parm, OutParm, ReferenceParm)
	struct FRotator                                    VectorValue;                                              // (Parm, IsPlainOldData)
};

// Function UniversalTaskSystem.UniversalTaskNode.SetBlackboardValueAsObject
struct UUniversalTaskNode_SetBlackboardValueAsObject_Params
{
	struct FTaskBlackboardKeySelector                  Key;                                                      // (ConstParm, Parm, OutParm, ReferenceParm)
	class UObject*                                     ObjectValue;                                              // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function UniversalTaskSystem.UniversalTaskNode.SetBlackboardValueAsName
struct UUniversalTaskNode_SetBlackboardValueAsName_Params
{
	struct FTaskBlackboardKeySelector                  Key;                                                      // (ConstParm, Parm, OutParm, ReferenceParm)
	struct FName                                       NameValue;                                                // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function UniversalTaskSystem.UniversalTaskNode.SetBlackboardValueAsInt
struct UUniversalTaskNode_SetBlackboardValueAsInt_Params
{
	struct FTaskBlackboardKeySelector                  Key;                                                      // (ConstParm, Parm, OutParm, ReferenceParm)
	int                                                IntValue;                                                 // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function UniversalTaskSystem.UniversalTaskNode.SetBlackboardValueAsFloat
struct UUniversalTaskNode_SetBlackboardValueAsFloat_Params
{
	struct FTaskBlackboardKeySelector                  Key;                                                      // (ConstParm, Parm, OutParm, ReferenceParm)
	float                                              FloatValue;                                               // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function UniversalTaskSystem.UniversalTaskNode.SetBlackboardValueAsEnum
struct UUniversalTaskNode_SetBlackboardValueAsEnum_Params
{
	struct FTaskBlackboardKeySelector                  Key;                                                      // (ConstParm, Parm, OutParm, ReferenceParm)
	unsigned char                                      EnumValue;                                                // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function UniversalTaskSystem.UniversalTaskNode.SetBlackboardValueAsClass
struct UUniversalTaskNode_SetBlackboardValueAsClass_Params
{
	struct FTaskBlackboardKeySelector                  Key;                                                      // (ConstParm, Parm, OutParm, ReferenceParm)
	class UClass*                                      ClassValue;                                               // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function UniversalTaskSystem.UniversalTaskNode.SetBlackboardValueAsBool
struct UUniversalTaskNode_SetBlackboardValueAsBool_Params
{
	struct FTaskBlackboardKeySelector                  Key;                                                      // (ConstParm, Parm, OutParm, ReferenceParm)
	bool                                               BoolValue;                                                // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function UniversalTaskSystem.UniversalTaskNode.OnTick
struct UUniversalTaskNode_OnTick_Params
{
	float                                              DeltaSeconds;                                             // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function UniversalTaskSystem.UniversalTaskNode.OnTaskCompleted
struct UUniversalTaskNode_OnTaskCompleted_Params
{
};

// Function UniversalTaskSystem.UniversalTaskNode.IsNodeActive
struct UUniversalTaskNode_IsNodeActive_Params
{
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function UniversalTaskSystem.UniversalTaskNode.IsDedicatedServer
struct UUniversalTaskNode_IsDedicatedServer_Params
{
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function UniversalTaskSystem.UniversalTaskNode.IsBlackboardExistWeakObject
struct UUniversalTaskNode_IsBlackboardExistWeakObject_Params
{
	struct FTaskBlackboardKeySelector                  Key;                                                      // (ConstParm, Parm, OutParm, ReferenceParm)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function UniversalTaskSystem.UniversalTaskNode.IsBlackboardExistVector
struct UUniversalTaskNode_IsBlackboardExistVector_Params
{
	struct FTaskBlackboardKeySelector                  Key;                                                      // (ConstParm, Parm, OutParm, ReferenceParm)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function UniversalTaskSystem.UniversalTaskNode.IsBlackboardExistString
struct UUniversalTaskNode_IsBlackboardExistString_Params
{
	struct FTaskBlackboardKeySelector                  Key;                                                      // (ConstParm, Parm, OutParm, ReferenceParm)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function UniversalTaskSystem.UniversalTaskNode.IsBlackboardExistRotator
struct UUniversalTaskNode_IsBlackboardExistRotator_Params
{
	struct FTaskBlackboardKeySelector                  Key;                                                      // (ConstParm, Parm, OutParm, ReferenceParm)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function UniversalTaskSystem.UniversalTaskNode.IsBlackboardExistObject
struct UUniversalTaskNode_IsBlackboardExistObject_Params
{
	struct FTaskBlackboardKeySelector                  Key;                                                      // (ConstParm, Parm, OutParm, ReferenceParm)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function UniversalTaskSystem.UniversalTaskNode.IsBlackboardExistName
struct UUniversalTaskNode_IsBlackboardExistName_Params
{
	struct FTaskBlackboardKeySelector                  Key;                                                      // (ConstParm, Parm, OutParm, ReferenceParm)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function UniversalTaskSystem.UniversalTaskNode.IsBlackboardExistInt
struct UUniversalTaskNode_IsBlackboardExistInt_Params
{
	struct FTaskBlackboardKeySelector                  Key;                                                      // (ConstParm, Parm, OutParm, ReferenceParm)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function UniversalTaskSystem.UniversalTaskNode.IsBlackboardExistFloat
struct UUniversalTaskNode_IsBlackboardExistFloat_Params
{
	struct FTaskBlackboardKeySelector                  Key;                                                      // (ConstParm, Parm, OutParm, ReferenceParm)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function UniversalTaskSystem.UniversalTaskNode.IsBlackboardExistEnum
struct UUniversalTaskNode_IsBlackboardExistEnum_Params
{
	struct FTaskBlackboardKeySelector                  Key;                                                      // (ConstParm, Parm, OutParm, ReferenceParm)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function UniversalTaskSystem.UniversalTaskNode.IsBlackboardExistClass
struct UUniversalTaskNode_IsBlackboardExistClass_Params
{
	struct FTaskBlackboardKeySelector                  Key;                                                      // (ConstParm, Parm, OutParm, ReferenceParm)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function UniversalTaskSystem.UniversalTaskNode.IsBlackboardExistBool
struct UUniversalTaskNode_IsBlackboardExistBool_Params
{
	struct FTaskBlackboardKeySelector                  Key;                                                      // (ConstParm, Parm, OutParm, ReferenceParm)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function UniversalTaskSystem.UniversalTaskNode.GoToNext
struct UUniversalTaskNode_GoToNext_Params
{
	int                                                PinIndex;                                                 // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function UniversalTaskSystem.UniversalTaskNode.GetTimeSeconds
struct UUniversalTaskNode_GetTimeSeconds_Params
{
	float                                              ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function UniversalTaskSystem.UniversalTaskNode.GetTaskType
struct UUniversalTaskNode_GetTaskType_Params
{
	int                                                ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function UniversalTaskSystem.UniversalTaskNode.GetTaskTargetProcess
struct UUniversalTaskNode_GetTaskTargetProcess_Params
{
	int                                                ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function UniversalTaskSystem.UniversalTaskNode.GetTaskID
struct UUniversalTaskNode_GetTaskID_Params
{
	int                                                ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function UniversalTaskSystem.UniversalTaskNode.GetTaskBlackboard
struct UUniversalTaskNode_GetTaskBlackboard_Params
{
	class UUniversalTaskBlackboard*                    ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function UniversalTaskSystem.UniversalTaskNode.GetTableParameterString
struct UUniversalTaskNode_GetTableParameterString_Params
{
	struct FString                                     Dest;                                                     // (Parm, OutParm, ZeroConstructor)
	EUniversalTaskTableParamType                       ParamType;                                                // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function UniversalTaskSystem.UniversalTaskNode.GetTableParameterInt32
struct UUniversalTaskNode_GetTableParameterInt32_Params
{
	int                                                Dest;                                                     // (Parm, OutParm, ZeroConstructor, IsPlainOldData)
	EUniversalTaskTableParamType                       ParamType;                                                // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function UniversalTaskSystem.UniversalTaskNode.GetSharedBlackboardValueAsWeakObject
struct UUniversalTaskNode_GetSharedBlackboardValueAsWeakObject_Params
{
	struct FTaskBlackboardKeySelector                  Key;                                                      // (ConstParm, Parm, OutParm, ReferenceParm)
	class UObject*                                     ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function UniversalTaskSystem.UniversalTaskNode.GetSharedBlackboardValueAsVector
struct UUniversalTaskNode_GetSharedBlackboardValueAsVector_Params
{
	struct FTaskBlackboardKeySelector                  Key;                                                      // (ConstParm, Parm, OutParm, ReferenceParm)
	struct FVector                                     ReturnValue;                                              // (Parm, OutParm, ReturnParm, IsPlainOldData)
};

// Function UniversalTaskSystem.UniversalTaskNode.GetSharedBlackboardValueAsString
struct UUniversalTaskNode_GetSharedBlackboardValueAsString_Params
{
	struct FTaskBlackboardKeySelector                  Key;                                                      // (ConstParm, Parm, OutParm, ReferenceParm)
	struct FString                                     ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm)
};

// Function UniversalTaskSystem.UniversalTaskNode.GetSharedBlackboardValueAsRotator
struct UUniversalTaskNode_GetSharedBlackboardValueAsRotator_Params
{
	struct FTaskBlackboardKeySelector                  Key;                                                      // (ConstParm, Parm, OutParm, ReferenceParm)
	struct FRotator                                    ReturnValue;                                              // (Parm, OutParm, ReturnParm, IsPlainOldData)
};

// Function UniversalTaskSystem.UniversalTaskNode.GetSharedBlackboardValueAsObject
struct UUniversalTaskNode_GetSharedBlackboardValueAsObject_Params
{
	struct FTaskBlackboardKeySelector                  Key;                                                      // (ConstParm, Parm, OutParm, ReferenceParm)
	class UObject*                                     ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function UniversalTaskSystem.UniversalTaskNode.GetSharedBlackboardValueAsName
struct UUniversalTaskNode_GetSharedBlackboardValueAsName_Params
{
	struct FTaskBlackboardKeySelector                  Key;                                                      // (ConstParm, Parm, OutParm, ReferenceParm)
	struct FName                                       ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function UniversalTaskSystem.UniversalTaskNode.GetSharedBlackboardValueAsInt
struct UUniversalTaskNode_GetSharedBlackboardValueAsInt_Params
{
	struct FTaskBlackboardKeySelector                  Key;                                                      // (ConstParm, Parm, OutParm, ReferenceParm)
	int                                                ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function UniversalTaskSystem.UniversalTaskNode.GetSharedBlackboardValueAsFloat
struct UUniversalTaskNode_GetSharedBlackboardValueAsFloat_Params
{
	struct FTaskBlackboardKeySelector                  Key;                                                      // (ConstParm, Parm, OutParm, ReferenceParm)
	float                                              ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function UniversalTaskSystem.UniversalTaskNode.GetSharedBlackboardValueAsEnum
struct UUniversalTaskNode_GetSharedBlackboardValueAsEnum_Params
{
	struct FTaskBlackboardKeySelector                  Key;                                                      // (ConstParm, Parm, OutParm, ReferenceParm)
	unsigned char                                      ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function UniversalTaskSystem.UniversalTaskNode.GetSharedBlackboardValueAsClass
struct UUniversalTaskNode_GetSharedBlackboardValueAsClass_Params
{
	struct FTaskBlackboardKeySelector                  Key;                                                      // (ConstParm, Parm, OutParm, ReferenceParm)
	class UClass*                                      ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function UniversalTaskSystem.UniversalTaskNode.GetSharedBlackboardValueAsBool
struct UUniversalTaskNode_GetSharedBlackboardValueAsBool_Params
{
	struct FTaskBlackboardKeySelector                  Key;                                                      // (ConstParm, Parm, OutParm, ReferenceParm)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function UniversalTaskSystem.UniversalTaskNode.GetRuntimeOutputPinNumber
struct UUniversalTaskNode_GetRuntimeOutputPinNumber_Params
{
	int                                                ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function UniversalTaskSystem.UniversalTaskNode.GetParentNode
struct UUniversalTaskNode_GetParentNode_Params
{
	class UUniversalTaskNode*                          ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function UniversalTaskSystem.UniversalTaskNode.GetOwner
struct UUniversalTaskNode_GetOwner_Params
{
	class UUniversalTask*                              ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function UniversalTaskSystem.UniversalTaskNode.GetOuterComponent
struct UUniversalTaskNode_GetOuterComponent_Params
{
	class UActorComponent*                             ReturnValue;                                              // (ExportObject, Parm, OutParm, ZeroConstructor, ReturnParm, InstancedReference, IsPlainOldData)
};

// Function UniversalTaskSystem.UniversalTaskNode.GetOuterActor
struct UUniversalTaskNode_GetOuterActor_Params
{
	class AActor*                                      ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function UniversalTaskSystem.UniversalTaskNode.GetNodeState
struct UUniversalTaskNode_GetNodeState_Params
{
	EUniversalTaskNodeState                            ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function UniversalTaskSystem.UniversalTaskNode.GetListenActor
struct UUniversalTaskNode_GetListenActor_Params
{
	class AActor*                                      ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function UniversalTaskSystem.UniversalTaskNode.GetFollowNodesByPinIndex
struct UUniversalTaskNode_GetFollowNodesByPinIndex_Params
{
	int                                                PinIndex;                                                 // (Parm, ZeroConstructor, IsPlainOldData)
	TArray<class UUniversalTaskNode*>                  ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm)
};

// Function UniversalTaskSystem.UniversalTaskNode.GetEventValueAsString
struct UUniversalTaskNode_GetEventValueAsString_Params
{
	struct FTriggerEventParamKeySelector               Key;                                                      // (ConstParm, Parm, OutParm, ReferenceParm)
	struct FString                                     ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm)
};

// Function UniversalTaskSystem.UniversalTaskNode.GetEventValueAsInt
struct UUniversalTaskNode_GetEventValueAsInt_Params
{
	struct FTriggerEventParamKeySelector               Key;                                                      // (ConstParm, Parm, OutParm, ReferenceParm)
	int                                                ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function UniversalTaskSystem.UniversalTaskNode.GetEventValueAsFloat
struct UUniversalTaskNode_GetEventValueAsFloat_Params
{
	struct FTriggerEventParamKeySelector               Key;                                                      // (ConstParm, Parm, OutParm, ReferenceParm)
	float                                              ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function UniversalTaskSystem.UniversalTaskNode.GetEventValueAsBool
struct UUniversalTaskNode_GetEventValueAsBool_Params
{
	struct FTriggerEventParamKeySelector               Key;                                                      // (ConstParm, Parm, OutParm, ReferenceParm)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function UniversalTaskSystem.UniversalTaskNode.GetCurrentTaskProcess
struct UUniversalTaskNode_GetCurrentTaskProcess_Params
{
	int                                                ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function UniversalTaskSystem.UniversalTaskNode.GetBlackboardValueAsWeakObject
struct UUniversalTaskNode_GetBlackboardValueAsWeakObject_Params
{
	struct FTaskBlackboardKeySelector                  Key;                                                      // (ConstParm, Parm, OutParm, ReferenceParm)
	class UObject*                                     ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function UniversalTaskSystem.UniversalTaskNode.GetBlackboardValueAsVector
struct UUniversalTaskNode_GetBlackboardValueAsVector_Params
{
	struct FTaskBlackboardKeySelector                  Key;                                                      // (ConstParm, Parm, OutParm, ReferenceParm)
	struct FVector                                     ReturnValue;                                              // (Parm, OutParm, ReturnParm, IsPlainOldData)
};

// Function UniversalTaskSystem.UniversalTaskNode.GetBlackboardValueAsString
struct UUniversalTaskNode_GetBlackboardValueAsString_Params
{
	struct FTaskBlackboardKeySelector                  Key;                                                      // (ConstParm, Parm, OutParm, ReferenceParm)
	struct FString                                     ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm)
};

// Function UniversalTaskSystem.UniversalTaskNode.GetBlackboardValueAsRotator
struct UUniversalTaskNode_GetBlackboardValueAsRotator_Params
{
	struct FTaskBlackboardKeySelector                  Key;                                                      // (ConstParm, Parm, OutParm, ReferenceParm)
	struct FRotator                                    ReturnValue;                                              // (Parm, OutParm, ReturnParm, IsPlainOldData)
};

// Function UniversalTaskSystem.UniversalTaskNode.GetBlackboardValueAsObject
struct UUniversalTaskNode_GetBlackboardValueAsObject_Params
{
	struct FTaskBlackboardKeySelector                  Key;                                                      // (ConstParm, Parm, OutParm, ReferenceParm)
	class UObject*                                     ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function UniversalTaskSystem.UniversalTaskNode.GetBlackboardValueAsName
struct UUniversalTaskNode_GetBlackboardValueAsName_Params
{
	struct FTaskBlackboardKeySelector                  Key;                                                      // (ConstParm, Parm, OutParm, ReferenceParm)
	struct FName                                       ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function UniversalTaskSystem.UniversalTaskNode.GetBlackboardValueAsInt
struct UUniversalTaskNode_GetBlackboardValueAsInt_Params
{
	struct FTaskBlackboardKeySelector                  Key;                                                      // (ConstParm, Parm, OutParm, ReferenceParm)
	int                                                ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function UniversalTaskSystem.UniversalTaskNode.GetBlackboardValueAsFloat
struct UUniversalTaskNode_GetBlackboardValueAsFloat_Params
{
	struct FTaskBlackboardKeySelector                  Key;                                                      // (ConstParm, Parm, OutParm, ReferenceParm)
	float                                              ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function UniversalTaskSystem.UniversalTaskNode.GetBlackboardValueAsEnum
struct UUniversalTaskNode_GetBlackboardValueAsEnum_Params
{
	struct FTaskBlackboardKeySelector                  Key;                                                      // (ConstParm, Parm, OutParm, ReferenceParm)
	unsigned char                                      ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function UniversalTaskSystem.UniversalTaskNode.GetBlackboardValueAsClass
struct UUniversalTaskNode_GetBlackboardValueAsClass_Params
{
	struct FTaskBlackboardKeySelector                  Key;                                                      // (ConstParm, Parm, OutParm, ReferenceParm)
	class UClass*                                      ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function UniversalTaskSystem.UniversalTaskNode.GetBlackboardValueAsBool
struct UUniversalTaskNode_GetBlackboardValueAsBool_Params
{
	struct FTaskBlackboardKeySelector                  Key;                                                      // (ConstParm, Parm, OutParm, ReferenceParm)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function UniversalTaskSystem.UniversalTaskNode.ExecuteNext
struct UUniversalTaskNode_ExecuteNext_Params
{
	int                                                PinIndex;                                                 // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function UniversalTaskSystem.UniversalTaskActionNode.OnExecute
struct UUniversalTaskActionNode_OnExecute_Params
{
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function UniversalTaskSystem.UniversalTaskConditionNode.IsConditionSatisfy
struct UUniversalTaskConditionNode_IsConditionSatisfy_Params
{
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function UniversalTaskSystem.UniversalTask.TriggerTaskEventFrequently
struct UUniversalTask_TriggerTaskEventFrequently_Params
{
	class UUniversalTaskNode*                          EventRoot;                                                // (Parm, ZeroConstructor, IsPlainOldData)
	class UUniversalTaskController*                    InTaskListener;                                           // (Parm, ZeroConstructor, InstancedReference, IsPlainOldData)
	class UUniversalTaskBlackboard*                    BlackBoard;                                               // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function UniversalTaskSystem.UniversalTask.TriggerTaskEventByListener
struct UUniversalTask_TriggerTaskEventByListener_Params
{
	struct FString                                     EventName;                                                // (Parm, ZeroConstructor)
	class UUniversalTaskController*                    InTaskListener;                                           // (Parm, ZeroConstructor, InstancedReference, IsPlainOldData)
};

// Function UniversalTaskSystem.UniversalTask.TriggerTaskEventByFrequency
struct UUniversalTask_TriggerTaskEventByFrequency_Params
{
	float                                              TimeDelta;                                                // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function UniversalTaskSystem.UniversalTask.TriggerTaskEvent
struct UUniversalTask_TriggerTaskEvent_Params
{
	struct FString                                     EventName;                                                // (Parm, ZeroConstructor)
};

// Function UniversalTaskSystem.UniversalTask.Tick
struct UUniversalTask_Tick_Params
{
	float                                              DeltaSeconds;                                             // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function UniversalTaskSystem.UniversalTask.StopFlow
struct UUniversalTask_StopFlow_Params
{
};

// Function UniversalTaskSystem.UniversalTask.SetSharedTaskBlackboard
struct UUniversalTask_SetSharedTaskBlackboard_Params
{
	class UUniversalTaskBlackboard*                    SharedBlackboard;                                         // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function UniversalTaskSystem.UniversalTask.SetOwnerComponent
struct UUniversalTask_SetOwnerComponent_Params
{
	class UActorComponent*                             NewOwner;                                                 // (Parm, ZeroConstructor, InstancedReference, IsPlainOldData)
};

// Function UniversalTaskSystem.UniversalTask.SetOwnerActor
struct UUniversalTask_SetOwnerActor_Params
{
	class AActor*                                      NewOwner;                                                 // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function UniversalTaskSystem.UniversalTask.SetCurrentTaskBlackboard
struct UUniversalTask_SetCurrentTaskBlackboard_Params
{
	class UUniversalTaskBlackboard*                    InBlackboard;                                             // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function UniversalTaskSystem.UniversalTask.RunFlowOnce
struct UUniversalTask_RunFlowOnce_Params
{
};

// Function UniversalTaskSystem.UniversalTask.RunFlow
struct UUniversalTask_RunFlow_Params
{
};

// Function UniversalTaskSystem.UniversalTask.ResumeFlow
struct UUniversalTask_ResumeFlow_Params
{
};

// Function UniversalTaskSystem.UniversalTask.ReceiveTaskExecute
struct UUniversalTask_ReceiveTaskExecute_Params
{
};

// Function UniversalTaskSystem.UniversalTask.PauseFlow
struct UUniversalTask_PauseFlow_Params
{
};

// Function UniversalTaskSystem.UniversalTask.OnTick
struct UUniversalTask_OnTick_Params
{
	float                                              DeltaSeconds;                                             // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function UniversalTaskSystem.UniversalTask.OnEndPlay
struct UUniversalTask_OnEndPlay_Params
{
};

// Function UniversalTaskSystem.UniversalTask.OnBeginPlay
struct UUniversalTask_OnBeginPlay_Params
{
};

// Function UniversalTaskSystem.UniversalTask.InitTaskBlackboard
struct UUniversalTask_InitTaskBlackboard_Params
{
};

// Function UniversalTaskSystem.UniversalTask.GetTaskBlackboard
struct UUniversalTask_GetTaskBlackboard_Params
{
	class UUniversalTaskBlackboard*                    ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function UniversalTaskSystem.UniversalTask.GetTableValueAsString
struct UUniversalTask_GetTableValueAsString_Params
{
	EUniversalTaskTableParamType                       ParamType;                                                // (Parm, ZeroConstructor, IsPlainOldData)
	struct FString                                     ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm)
};

// Function UniversalTaskSystem.UniversalTask.GetTableValueAsInt32
struct UUniversalTask_GetTableValueAsInt32_Params
{
	EUniversalTaskTableParamType                       ParamType;                                                // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function UniversalTaskSystem.UniversalTask.GetSharedTaskBlackboard
struct UUniversalTask_GetSharedTaskBlackboard_Params
{
	class UUniversalTaskBlackboard*                    ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function UniversalTaskSystem.UniversalTask.GetRootNode
struct UUniversalTask_GetRootNode_Params
{
	class UUniversalTaskNode*                          ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function UniversalTaskSystem.UniversalTask.GetPlayerTaskController
struct UUniversalTask_GetPlayerTaskController_Params
{
	class UUniversalTaskController*                    ReturnValue;                                              // (ExportObject, Parm, OutParm, ZeroConstructor, ReturnParm, InstancedReference, IsPlainOldData)
};

// Function UniversalTaskSystem.UniversalTask.GetOwnerComponent
struct UUniversalTask_GetOwnerComponent_Params
{
	class UActorComponent*                             ReturnValue;                                              // (ExportObject, Parm, OutParm, ZeroConstructor, ReturnParm, InstancedReference, IsPlainOldData)
};

// Function UniversalTaskSystem.UniversalTask.GetOwnerActor
struct UUniversalTask_GetOwnerActor_Params
{
	class AActor*                                      ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function UniversalTaskSystem.UniversalTask.GetEventValueAsVector
struct UUniversalTask_GetEventValueAsVector_Params
{
	struct FName                                       Key;                                                      // (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm, IsPlainOldData)
	struct FVector                                     ReturnValue;                                              // (Parm, OutParm, ReturnParm, IsPlainOldData)
};

// Function UniversalTaskSystem.UniversalTask.GetEventValueAsString
struct UUniversalTask_GetEventValueAsString_Params
{
	struct FName                                       Key;                                                      // (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm, IsPlainOldData)
	struct FString                                     ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm)
};

// Function UniversalTaskSystem.UniversalTask.GetEventValueAsObject
struct UUniversalTask_GetEventValueAsObject_Params
{
	struct FName                                       Key;                                                      // (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm, IsPlainOldData)
	class UObject*                                     ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function UniversalTaskSystem.UniversalTask.GetEventValueAsInt
struct UUniversalTask_GetEventValueAsInt_Params
{
	struct FName                                       Key;                                                      // (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm, IsPlainOldData)
	int                                                ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function UniversalTaskSystem.UniversalTask.GetEventValueAsFloat
struct UUniversalTask_GetEventValueAsFloat_Params
{
	struct FName                                       Key;                                                      // (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm, IsPlainOldData)
	float                                              ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function UniversalTaskSystem.UniversalTask.GetEventValueAsBool
struct UUniversalTask_GetEventValueAsBool_Params
{
	struct FName                                       Key;                                                      // (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm, IsPlainOldData)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function UniversalTaskSystem.UniversalTask.GetCurrentListeningActor
struct UUniversalTask_GetCurrentListeningActor_Params
{
	class AActor*                                      ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function UniversalTaskSystem.UniversalTask.ExecuteTaskByListener
struct UUniversalTask_ExecuteTaskByListener_Params
{
	class UUniversalTaskController*                    InTaskListener;                                           // (Parm, ZeroConstructor, InstancedReference, IsPlainOldData)
};

// Function UniversalTaskSystem.UniversalTask.EndPlay
struct UUniversalTask_EndPlay_Params
{
};

// Function UniversalTaskSystem.UniversalTask.BeginPlay
struct UUniversalTask_BeginPlay_Params
{
};

// Function UniversalTaskSystem.UniversalTask.AddPlayerTaskListener
struct UUniversalTask_AddPlayerTaskListener_Params
{
	class UUniversalTaskController*                    InTaskListener;                                           // (Parm, ZeroConstructor, InstancedReference, IsPlainOldData)
};

// Function UniversalTaskSystem.BigWorldTask.UpdateTickList
struct UBigWorldTask_UpdateTickList_Params
{
	class UBigWorldTaskController*                     InComp;                                                   // (Parm, ZeroConstructor, InstancedReference, IsPlainOldData)
	float                                              DeltaSeconds;                                             // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function UniversalTaskSystem.BigWorldTask.TraceTask
struct UBigWorldTask_TraceTask_Params
{
	class UBigWorldTaskController*                     InComp;                                                   // (Parm, ZeroConstructor, InstancedReference, IsPlainOldData)
};

// Function UniversalTaskSystem.BigWorldTask.TickTask
struct UBigWorldTask_TickTask_Params
{
	class UBigWorldTaskController*                     InComp;                                                   // (Parm, ZeroConstructor, InstancedReference, IsPlainOldData)
	float                                              DeltaSeconds;                                             // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function UniversalTaskSystem.BigWorldTask.StopTrace
struct UBigWorldTask_StopTrace_Params
{
	class UBigWorldTaskController*                     InComp;                                                   // (Parm, ZeroConstructor, InstancedReference, IsPlainOldData)
};

// Function UniversalTaskSystem.BigWorldTask.SetNodeStateByNodeID
struct UBigWorldTask_SetNodeStateByNodeID_Params
{
	class UBigWorldTaskController*                     InComp;                                                   // (Parm, ZeroConstructor, InstancedReference, IsPlainOldData)
	int                                                NodeID;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
	EBigWorldTaskNodeState                             NewNodeState;                                             // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function UniversalTaskSystem.BigWorldTask.SaveWhenRestore
struct UBigWorldTask_SaveWhenRestore_Params
{
	class UBigWorldTaskController*                     InComp;                                                   // (Parm, ZeroConstructor, InstancedReference, IsPlainOldData)
};

// Function UniversalTaskSystem.BigWorldTask.SaveWhenCreate
struct UBigWorldTask_SaveWhenCreate_Params
{
	class UBigWorldTaskController*                     InComp;                                                   // (Parm, ZeroConstructor, InstancedReference, IsPlainOldData)
};

// Function UniversalTaskSystem.BigWorldTask.RunTask
struct UBigWorldTask_RunTask_Params
{
	class UBigWorldTaskController*                     InComp;                                                   // (Parm, ZeroConstructor, InstancedReference, IsPlainOldData)
};

// Function UniversalTaskSystem.BigWorldTask.RestoreTask
struct UBigWorldTask_RestoreTask_Params
{
	class UBigWorldTaskController*                     InComp;                                                   // (Parm, ZeroConstructor, InstancedReference, IsPlainOldData)
};

// Function UniversalTaskSystem.BigWorldTask.ReceiveVerificationMsg
struct UBigWorldTask_ReceiveVerificationMsg_Params
{
	class UBigWorldTaskController*                     InComp;                                                   // (Parm, ZeroConstructor, InstancedReference, IsPlainOldData)
	bool                                               InResult;                                                 // (Parm, ZeroConstructor, IsPlainOldData)
	struct FBigWorldOperValue                          InValue;                                                  // (ConstParm, Parm, OutParm, ReferenceParm)
	struct FBigWorldTaskCustomMsg                      CustomEvent;                                              // (ConstParm, Parm, OutParm, ReferenceParm)
};

// Function UniversalTaskSystem.BigWorldTask.ReceiveServerSendBlackboardInfo
struct UBigWorldTask_ReceiveServerSendBlackboardInfo_Params
{
	class UBigWorldTaskController*                     InComp;                                                   // (Parm, ZeroConstructor, InstancedReference, IsPlainOldData)
	int                                                InTaskID;                                                 // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                InNodeID;                                                 // (Parm, ZeroConstructor, IsPlainOldData)
	TArray<struct FTaskBlackboardSyncParameter>        InBlackboard;                                             // (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm)
};

// Function UniversalTaskSystem.BigWorldTask.ReceiveClientRequestBlackboardInfo
struct UBigWorldTask_ReceiveClientRequestBlackboardInfo_Params
{
	class UBigWorldTaskController*                     InComp;                                                   // (Parm, ZeroConstructor, InstancedReference, IsPlainOldData)
	int                                                InTaskID;                                                 // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                InNodeID;                                                 // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function UniversalTaskSystem.BigWorldTask.ReceiveClientMsg
struct UBigWorldTask_ReceiveClientMsg_Params
{
	class UBigWorldTaskController*                     InComp;                                                   // (Parm, ZeroConstructor, InstancedReference, IsPlainOldData)
	struct FBigWorldOperValue                          InValue;                                                  // (ConstParm, Parm, OutParm, ReferenceParm)
	struct FBigWorldTaskCustomMsg                      CustomEvent;                                              // (ConstParm, Parm, OutParm, ReferenceParm)
};

// Function UniversalTaskSystem.BigWorldTask.InitNodeState
struct UBigWorldTask_InitNodeState_Params
{
	class UBigWorldTaskController*                     InComp;                                                   // (Parm, ZeroConstructor, InstancedReference, IsPlainOldData)
};

// Function UniversalTaskSystem.BigWorldTask.GetBWComponent
struct UBigWorldTask_GetBWComponent_Params
{
	class UBigWorldTaskController*                     ReturnValue;                                              // (ExportObject, Parm, OutParm, ZeroConstructor, ReturnParm, InstancedReference, IsPlainOldData)
};

// Function UniversalTaskSystem.BigWorldTask.ChangeOwnerComponent
struct UBigWorldTask_ChangeOwnerComponent_Params
{
	class UBigWorldTaskController*                     InComp;                                                   // (Parm, ZeroConstructor, InstancedReference, IsPlainOldData)
};

// Function UniversalTaskSystem.BigWorldTask.BWBeforeDestory
struct UBigWorldTask_BWBeforeDestory_Params
{
	class UBigWorldTaskController*                     InComp;                                                   // (Parm, ZeroConstructor, InstancedReference, IsPlainOldData)
};

// Function UniversalTaskSystem.BigWorldTaskAction.SetCurNodeState
struct UBigWorldTaskAction_SetCurNodeState_Params
{
	EBigWorldTaskNodeState                             NodeState;                                                // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function UniversalTaskSystem.BigWorldTaskAction.RunNextPin
struct UBigWorldTaskAction_RunNextPin_Params
{
	int                                                PinIdx;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function UniversalTaskSystem.BigWorldTaskAction.RestoreInfo
struct UBigWorldTaskAction_RestoreInfo_Params
{
};

// Function UniversalTaskSystem.BigWorldTaskAction.OnTraceTask
struct UBigWorldTaskAction_OnTraceTask_Params
{
};

// Function UniversalTaskSystem.BigWorldTaskAction.OnStopTrace
struct UBigWorldTaskAction_OnStopTrace_Params
{
};

// Function UniversalTaskSystem.BigWorldTaskAction.OnReceiveVerificationMsg
struct UBigWorldTaskAction_OnReceiveVerificationMsg_Params
{
	bool                                               InResult;                                                 // (Parm, ZeroConstructor, IsPlainOldData)
	struct FBigWorldTaskCustomMsg                      CustomEvent;                                              // (ConstParm, Parm, OutParm, ReferenceParm)
};

// Function UniversalTaskSystem.BigWorldTaskAction.OnReceiveServerSendBlackboardInfo
struct UBigWorldTaskAction_OnReceiveServerSendBlackboardInfo_Params
{
	TArray<struct FTaskBlackboardSyncParameter>        InBlackboard;                                             // (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm)
};

// Function UniversalTaskSystem.BigWorldTaskAction.OnReceiveClientRequestBlackboardInfo
struct UBigWorldTaskAction_OnReceiveClientRequestBlackboardInfo_Params
{
};

// Function UniversalTaskSystem.BigWorldTaskAction.OnReceiveClientMsg
struct UBigWorldTaskAction_OnReceiveClientMsg_Params
{
	struct FBigWorldOperValue                          InValue;                                                  // (ConstParm, Parm, OutParm, ReferenceParm)
	struct FBigWorldTaskCustomMsg                      CustomEvent;                                              // (ConstParm, Parm, OutParm, ReferenceParm)
};

// Function UniversalTaskSystem.BigWorldTaskAction.OnPreDestory
struct UBigWorldTaskAction_OnPreDestory_Params
{
};

// Function UniversalTaskSystem.BigWorldTaskAction.OnEndPlay
struct UBigWorldTaskAction_OnEndPlay_Params
{
};

// Function UniversalTaskSystem.BigWorldTaskAction.OnBeginPlay
struct UBigWorldTaskAction_OnBeginPlay_Params
{
};

// Function UniversalTaskSystem.BigWorldTaskAction.HasAuthority
struct UBigWorldTaskAction_HasAuthority_Params
{
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function UniversalTaskSystem.BigWorldTaskAction.GetExtraPinNumber
struct UBigWorldTaskAction_GetExtraPinNumber_Params
{
	int                                                Num;                                                      // (Parm, OutParm, ZeroConstructor, IsPlainOldData)
};

// Function UniversalTaskSystem.BigWorldTaskAction.GetExtraPinName
struct UBigWorldTaskAction_GetExtraPinName_Params
{
	int                                                PinIdx;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
	struct FString                                     Desc;                                                     // (Parm, OutParm, ZeroConstructor)
};

// Function UniversalTaskSystem.BigWorldTaskAction.GetBWTaskController
struct UBigWorldTaskAction_GetBWTaskController_Params
{
	class UBigWorldTaskController*                     ReturnValue;                                              // (ExportObject, Parm, OutParm, ZeroConstructor, ReturnParm, InstancedReference, IsPlainOldData)
};

// Function UniversalTaskSystem.BigWorldTaskAction.GetBWTask
struct UBigWorldTaskAction_GetBWTask_Params
{
	class UBigWorldTask*                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function UniversalTaskSystem.BigWorldTaskAction.GenerateParamName
struct UBigWorldTaskAction_GenerateParamName_Params
{
	struct FString                                     BehaviorName;                                             // (Parm, ZeroConstructor)
	int                                                NodeID;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                TaskID;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
	struct FName                                       ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function UniversalTaskSystem.BigWorldTaskAction.ChangeTargetProgress
struct UBigWorldTaskAction_ChangeTargetProgress_Params
{
	int                                                InValue;                                                  // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function UniversalTaskSystem.BigworldTaskScanRule.CheckWarning
struct UBigworldTaskScanRule_CheckWarning_Params
{
	class UUniversalTask*                              Task;                                                     // (Parm, ZeroConstructor, IsPlainOldData)
	class UUniversalTaskNode*                          Node;                                                     // (Parm, ZeroConstructor, IsPlainOldData)
	struct FString                                     ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm)
};

// Function UniversalTaskSystem.BigworldTaskScanRule.CheckTaskWarning
struct UBigworldTaskScanRule_CheckTaskWarning_Params
{
	class UUniversalTask*                              Task;                                                     // (Parm, ZeroConstructor, IsPlainOldData)
	struct FString                                     ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm)
};

// Function UniversalTaskSystem.BigworldTaskScanRule.CheckTaskError
struct UBigworldTaskScanRule_CheckTaskError_Params
{
	class UUniversalTask*                              Task;                                                     // (Parm, ZeroConstructor, IsPlainOldData)
	struct FString                                     ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm)
};

// Function UniversalTaskSystem.BigworldTaskScanRule.CheckError
struct UBigworldTaskScanRule_CheckError_Params
{
	class UUniversalTask*                              Task;                                                     // (Parm, ZeroConstructor, IsPlainOldData)
	class UUniversalTaskNode*                          Node;                                                     // (Parm, ZeroConstructor, IsPlainOldData)
	struct FString                                     ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm)
};

// Function UniversalTaskSystem.BigWorldTaskUtil.NotifyItemConsumeTaskEvent
struct UBigWorldTaskUtil_NotifyItemConsumeTaskEvent_Params
{
	class APlayerController*                           PC;                                                       // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                ItemID;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                Count;                                                    // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function UniversalTaskSystem.BigWorldTaskUtil.NotifyCommonTaskEventWithParams
struct UBigWorldTaskUtil_NotifyCommonTaskEventWithParams_Params
{
	class APlayerController*                           PC;                                                       // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                EventId;                                                  // (Parm, ZeroConstructor, IsPlainOldData)
	TArray<int>                                        ParamsInt;                                                // (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm)
};

// Function UniversalTaskSystem.BigWorldTaskUtil.NotifyCommonTaskEventWithIntState
struct UBigWorldTaskUtil_NotifyCommonTaskEventWithIntState_Params
{
	class APlayerController*                           PC;                                                       // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                EventId;                                                  // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                ParamInt;                                                 // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                ParamInt1;                                                // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function UniversalTaskSystem.BigWorldTaskUtil.NotifyCommonTaskEvent
struct UBigWorldTaskUtil_NotifyCommonTaskEvent_Params
{
	class APlayerController*                           PC;                                                       // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                EventId;                                                  // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                ParamInt;                                                 // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function UniversalTaskSystem.BigWorldTaskUtil.HasTask
struct UBigWorldTaskUtil_HasTask_Params
{
	class APlayerController*                           PC;                                                       // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                TaskID;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function UniversalTaskSystem.DialogScript.RunFlowNativeEvent
struct UDialogScript_RunFlowNativeEvent_Params
{
};

// Function UniversalTaskSystem.DialogScript.RunFlow
struct UDialogScript_RunFlow_Params
{
};

// Function UniversalTaskSystem.DialogScript.ReceiveCustomEvent
struct UDialogScript_ReceiveCustomEvent_Params
{
	int                                                NodeID;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                CustomState;                                              // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function UniversalTaskSystem.DialogScriptAction.SetNodeStateNativeEvent
struct UDialogScriptAction_SetNodeStateNativeEvent_Params
{
	EUniversalTaskNodeState                            NewState;                                                 // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function UniversalTaskSystem.DialogScriptAction.SetNodeState
struct UDialogScriptAction_SetNodeState_Params
{
	EUniversalTaskNodeState                            NewState;                                                 // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function UniversalTaskSystem.DialogScriptAction.OnReceiveEvent
struct UDialogScriptAction_OnReceiveEvent_Params
{
	int                                                CustomState;                                              // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function UniversalTaskSystem.DialogScriptAction.OnPreDestory
struct UDialogScriptAction_OnPreDestory_Params
{
};

// Function UniversalTaskSystem.DialogScriptAction.OnEndPlay
struct UDialogScriptAction_OnEndPlay_Params
{
};

// Function UniversalTaskSystem.DialogScriptAction.OnBeginPlay
struct UDialogScriptAction_OnBeginPlay_Params
{
};

// Function UniversalTaskSystem.DialogScriptAction.GotoNextNativeEvent
struct UDialogScriptAction_GotoNextNativeEvent_Params
{
	int                                                PinIndex;                                                 // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function UniversalTaskSystem.DialogScriptAction.GoToNext
struct UDialogScriptAction_GoToNext_Params
{
	int                                                PinIndex;                                                 // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function UniversalTaskSystem.DialogScriptAction.GetExtraPinNumber
struct UDialogScriptAction_GetExtraPinNumber_Params
{
	int                                                Num;                                                      // (Parm, OutParm, ZeroConstructor, IsPlainOldData)
};

// Function UniversalTaskSystem.DialogScriptAction.GetExtraPinName
struct UDialogScriptAction_GetExtraPinName_Params
{
	int                                                PinIdx;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
	struct FString                                     Desc;                                                     // (Parm, OutParm, ZeroConstructor)
};

// Function UniversalTaskSystem.DialogScriptController.OnRunDialogFailed
struct UDialogScriptController_OnRunDialogFailed_Params
{
	int                                                TaskID;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                NodeID;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function UniversalTaskSystem.DialogScriptController.OnAsyncFinished
struct UDialogScriptController_OnAsyncFinished_Params
{
	class UObject*                                     Obj;                                                      // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                DialogID;                                                 // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                TaskID;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                NodeID;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function UniversalTaskSystem.DialogScriptController.NotifyCustomEvent
struct UDialogScriptController_NotifyCustomEvent_Params
{
	int                                                NodeID;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                CustomState;                                              // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function UniversalTaskSystem.DialogScriptController.DelCurDialogAction
struct UDialogScriptController_DelCurDialogAction_Params
{
};

// Function UniversalTaskSystem.DialogScriptController.CreateDialogByPath
struct UDialogScriptController_CreateDialogByPath_Params
{
	struct FString                                     CustomDialogPath;                                         // (Parm, ZeroConstructor)
	int                                                TaskID;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                NodeID;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function UniversalTaskSystem.DialogScriptController.CreateDialog
struct UDialogScriptController_CreateDialog_Params
{
	int                                                TaskID;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                DialogID;                                                 // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function UniversalTaskSystem.DialogScriptController.CreateDefaultDialog
struct UDialogScriptController_CreateDefaultDialog_Params
{
	int                                                DialogID;                                                 // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function UniversalTaskSystem.DialogScriptController.CanRunDialog
struct UDialogScriptController_CanRunDialog_Params
{
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function UniversalTaskSystem.DialogScriptController.AsycLoadObjectWithID
struct UDialogScriptController_AsycLoadObjectWithID_Params
{
	struct FString                                     Path;                                                     // (Parm, ZeroConstructor)
	int                                                DialogID;                                                 // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                TaskID;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                NodeID;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function UniversalTaskSystem.DialogTextInterface.SetTitleList
struct UDialogTextInterface_SetTitleList_Params
{
	TArray<struct FString>                             InTitleList;                                              // (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function UniversalTaskSystem.DialogTextInterface.SetIsContainAudio
struct UDialogTextInterface_SetIsContainAudio_Params
{
	bool                                               bInContainAudio;                                          // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function UniversalTaskSystem.DialogTextInterface.SetIsContainAnimation
struct UDialogTextInterface_SetIsContainAnimation_Params
{
	bool                                               bInContainAnimation;                                      // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function UniversalTaskSystem.DialogTextInterface.SetContentList
struct UDialogTextInterface_SetContentList_Params
{
	TArray<struct FString>                             InContentList;                                            // (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function UniversalTaskSystem.DialogTextInterface.SetAudioList
struct UDialogTextInterface_SetAudioList_Params
{
	TArray<class UAkAudioEvent*>                       InAudioList;                                              // (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function UniversalTaskSystem.DialogTextInterface.SetAnimationList
struct UDialogTextInterface_SetAnimationList_Params
{
	TArray<class UAnimMontage*>                        InAnimationList;                                          // (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function UniversalTaskSystem.DialogTextInterface.GetTitleList
struct UDialogTextInterface_GetTitleList_Params
{
	TArray<struct FString>                             OutTitleList;                                             // (Parm, OutParm, ZeroConstructor)
};

// Function UniversalTaskSystem.DialogTextInterface.GetIsContainAudio
struct UDialogTextInterface_GetIsContainAudio_Params
{
	bool                                               bOutContainAudio;                                         // (Parm, OutParm, ZeroConstructor, IsPlainOldData)
};

// Function UniversalTaskSystem.DialogTextInterface.GetIsContainAnimation
struct UDialogTextInterface_GetIsContainAnimation_Params
{
	bool                                               bOutContainAnimation;                                     // (Parm, OutParm, ZeroConstructor, IsPlainOldData)
};

// Function UniversalTaskSystem.DialogTextInterface.GetContentList
struct UDialogTextInterface_GetContentList_Params
{
	TArray<struct FString>                             OutContentList;                                           // (Parm, OutParm, ZeroConstructor)
};

// Function UniversalTaskSystem.DialogTextInterface.GetAudioList
struct UDialogTextInterface_GetAudioList_Params
{
	TArray<class UAkAudioEvent*>                       OutAudioList;                                             // (Parm, OutParm, ZeroConstructor)
};

// Function UniversalTaskSystem.DialogTextInterface.GetAnimationList
struct UDialogTextInterface_GetAnimationList_Params
{
	TArray<class UAnimMontage*>                        OutAnimationList;                                         // (Parm, OutParm, ZeroConstructor)
};

// Function UniversalTaskSystem.GameCheckController.TriggerCheckTaskEvent
struct UGameCheckController_TriggerCheckTaskEvent_Params
{
	struct FName                                       Name;                                                     // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                TaskInstanceID;                                           // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function UniversalTaskSystem.GameCheckController.StopCheckTask
struct UGameCheckController_StopCheckTask_Params
{
	struct FName                                       Name;                                                     // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                TaskInstanceID;                                           // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function UniversalTaskSystem.GameCheckController.StartNewCheckTaskWithTimeLimit
struct UGameCheckController_StartNewCheckTaskWithTimeLimit_Params
{
	struct FName                                       Name;                                                     // (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm, IsPlainOldData)
	float                                              AutoStopTime;                                             // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function UniversalTaskSystem.GameCheckController.StartCheckTask
struct UGameCheckController_StartCheckTask_Params
{
	struct FName                                       Name;                                                     // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               bCreateNewTask;                                           // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function UniversalTaskSystem.GameCheckController.GetCheckTaskBlackborad
struct UGameCheckController_GetCheckTaskBlackborad_Params
{
	struct FName                                       Name;                                                     // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                TaskInstanceID;                                           // (Parm, ZeroConstructor, IsPlainOldData)
	class UUniversalTaskBlackboard*                    ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function UniversalTaskSystem.GameCheckTask.OnTriggerCheckEvent
struct UGameCheckTask_OnTriggerCheckEvent_Params
{
	struct FName                                       Name;                                                     // (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm, IsPlainOldData)
};

// Function UniversalTaskSystem.GameCheckTaskAction.PrintLog
struct UGameCheckTaskAction_PrintLog_Params
{
	struct FString                                     Log;                                                      // (Parm, ZeroConstructor)
};

// Function UniversalTaskSystem.GameCheckTaskAction.OnExecute
struct UGameCheckTaskAction_OnExecute_Params
{
};

// Function UniversalTaskSystem.GameCheckTaskAction.GetViewportClientIndex
struct UGameCheckTaskAction_GetViewportClientIndex_Params
{
	int                                                ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function UniversalTaskSystem.GameTestTaskAction.PrintLog
struct UGameTestTaskAction_PrintLog_Params
{
	struct FString                                     Log;                                                      // (Parm, ZeroConstructor)
};

// Function UniversalTaskSystem.GameTestTaskAction.OnExecute
struct UGameTestTaskAction_OnExecute_Params
{
};

// Function UniversalTaskSystem.GameTestTaskAction.LoadClassByPath
struct UGameTestTaskAction_LoadClassByPath_Params
{
	struct FString                                     InPathStr;                                                // (Parm, ZeroConstructor)
	class UClass*                                      ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function UniversalTaskSystem.GameTestTaskAction.IsAssetExist
struct UGameTestTaskAction_IsAssetExist_Params
{
	struct FString                                     InPathStr;                                                // (Parm, ZeroConstructor)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function UniversalTaskSystem.GameTestTaskAction.GetViewportClientIndex
struct UGameTestTaskAction_GetViewportClientIndex_Params
{
	int                                                ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function UniversalTaskSystem.GameTestConfig.GetDefalutInputMappingsByType
struct UGameTestConfig_GetDefalutInputMappingsByType_Params
{
	TArray<struct FInputAxisKeyMapping>                DefaultAxisMappings;                                      // (Parm, OutParm, ZeroConstructor)
	TArray<struct FInputActionKeyMapping>              DefaultActionMappings;                                    // (Parm, OutParm, ZeroConstructor)
	int                                                TypeID;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function UniversalTaskSystem.GameTestTaskMgr.StopTaskFlow
struct AGameTestTaskMgr_StopTaskFlow_Params
{
};

// Function UniversalTaskSystem.GameTestTaskMgr.RunTaskFlow
struct AGameTestTaskMgr_RunTaskFlow_Params
{
	class UGameTestTask*                               TaskAsset;                                                // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function UniversalTaskSystem.GameTestTaskMgr.OnReceiveAnyKey
struct AGameTestTaskMgr_OnReceiveAnyKey_Params
{
	struct FKey                                        Key;                                                      // (Parm)
	bool                                               bPress;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function UniversalTaskSystem.ModeFlowTaskAction.PrintLog
struct UModeFlowTaskAction_PrintLog_Params
{
	struct FString                                     Log;                                                      // (Parm, ZeroConstructor)
};

// Function UniversalTaskSystem.ModeFlowTaskAction.OnEndPlay
struct UModeFlowTaskAction_OnEndPlay_Params
{
};

// Function UniversalTaskSystem.ModeFlowTaskAction.OnBeginPlay
struct UModeFlowTaskAction_OnBeginPlay_Params
{
};

// Function UniversalTaskSystem.ModeFlowTaskAction.NotifyFinished
struct UModeFlowTaskAction_NotifyFinished_Params
{
};

// Function UniversalTaskSystem.ModeFlowTaskMgr.StartModeFlowTask
struct AModeFlowTaskMgr_StartModeFlowTask_Params
{
	class UUniversalTask*                              Task;                                                     // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function UniversalTaskSystem.ModeFlowTaskMgr.NotifyCheckDisableTick
struct AModeFlowTaskMgr_NotifyCheckDisableTick_Params
{
};

// Function UniversalTaskSystem.ModeFlowTaskMgr.IsNeedEnableTick
struct AModeFlowTaskMgr_IsNeedEnableTick_Params
{
	class UUniversalTask*                              Task;                                                     // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function UniversalTaskSystem.ModeFlowTaskMgr.CreateModeFlowTasks
struct AModeFlowTaskMgr_CreateModeFlowTasks_Params
{
};

// Function UniversalTaskSystem.UniversalTaskActionNodeBlueprint.GetPinNumberBlueprint
struct UUniversalTaskActionNodeBlueprint_GetPinNumberBlueprint_Params
{
	int                                                ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function UniversalTaskSystem.UniversalTaskActionNodeBlueprint.GetPinDescByPinIndexBlueprint
struct UUniversalTaskActionNodeBlueprint_GetPinDescByPinIndexBlueprint_Params
{
	int                                                Index;                                                    // (Parm, ZeroConstructor, IsPlainOldData)
	struct FString                                     ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm)
};

// Function UniversalTaskSystem.UniversalTaskActionNodeBlueprint.ExecuteActionBlueprint
struct UUniversalTaskActionNodeBlueprint_ExecuteActionBlueprint_Params
{
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function UniversalTaskSystem.UniversalTaskBlackboard.SetValueAsWeakObject
struct UUniversalTaskBlackboard_SetValueAsWeakObject_Params
{
	struct FName                                       KeyName;                                                  // (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm, IsPlainOldData)
	class UObject*                                     ObjectValue;                                              // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function UniversalTaskSystem.UniversalTaskBlackboard.SetValueAsVector
struct UUniversalTaskBlackboard_SetValueAsVector_Params
{
	struct FName                                       KeyName;                                                  // (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm, IsPlainOldData)
	struct FVector                                     VectorValue;                                              // (Parm, IsPlainOldData)
};

// Function UniversalTaskSystem.UniversalTaskBlackboard.SetValueAsString
struct UUniversalTaskBlackboard_SetValueAsString_Params
{
	struct FName                                       KeyName;                                                  // (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm, IsPlainOldData)
	struct FString                                     StringValue;                                              // (Parm, ZeroConstructor)
};

// Function UniversalTaskSystem.UniversalTaskBlackboard.SetValueAsRotator
struct UUniversalTaskBlackboard_SetValueAsRotator_Params
{
	struct FName                                       KeyName;                                                  // (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm, IsPlainOldData)
	struct FRotator                                    VectorValue;                                              // (Parm, IsPlainOldData)
};

// Function UniversalTaskSystem.UniversalTaskBlackboard.SetValueAsObject
struct UUniversalTaskBlackboard_SetValueAsObject_Params
{
	struct FName                                       KeyName;                                                  // (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm, IsPlainOldData)
	class UObject*                                     ObjectValue;                                              // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function UniversalTaskSystem.UniversalTaskBlackboard.SetValueAsName
struct UUniversalTaskBlackboard_SetValueAsName_Params
{
	struct FName                                       KeyName;                                                  // (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm, IsPlainOldData)
	struct FName                                       NameValue;                                                // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function UniversalTaskSystem.UniversalTaskBlackboard.SetValueAsInt
struct UUniversalTaskBlackboard_SetValueAsInt_Params
{
	struct FName                                       KeyName;                                                  // (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm, IsPlainOldData)
	int                                                IntValue;                                                 // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function UniversalTaskSystem.UniversalTaskBlackboard.SetValueAsFloat
struct UUniversalTaskBlackboard_SetValueAsFloat_Params
{
	struct FName                                       KeyName;                                                  // (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm, IsPlainOldData)
	float                                              FloatValue;                                               // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function UniversalTaskSystem.UniversalTaskBlackboard.SetValueAsEnum
struct UUniversalTaskBlackboard_SetValueAsEnum_Params
{
	struct FName                                       KeyName;                                                  // (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm, IsPlainOldData)
	unsigned char                                      EnumValue;                                                // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function UniversalTaskSystem.UniversalTaskBlackboard.SetValueAsClass
struct UUniversalTaskBlackboard_SetValueAsClass_Params
{
	struct FName                                       KeyName;                                                  // (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm, IsPlainOldData)
	class UClass*                                      ClassValue;                                               // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function UniversalTaskSystem.UniversalTaskBlackboard.SetValueAsBool
struct UUniversalTaskBlackboard_SetValueAsBool_Params
{
	struct FName                                       KeyName;                                                  // (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm, IsPlainOldData)
	bool                                               BoolValue;                                                // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function UniversalTaskSystem.UniversalTaskBlackboard.IsExistWeakObject
struct UUniversalTaskBlackboard_IsExistWeakObject_Params
{
	struct FName                                       KeyName;                                                  // (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm, IsPlainOldData)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function UniversalTaskSystem.UniversalTaskBlackboard.IsExistVector
struct UUniversalTaskBlackboard_IsExistVector_Params
{
	struct FName                                       KeyName;                                                  // (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm, IsPlainOldData)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function UniversalTaskSystem.UniversalTaskBlackboard.IsExistString
struct UUniversalTaskBlackboard_IsExistString_Params
{
	struct FName                                       KeyName;                                                  // (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm, IsPlainOldData)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function UniversalTaskSystem.UniversalTaskBlackboard.IsExistRotator
struct UUniversalTaskBlackboard_IsExistRotator_Params
{
	struct FName                                       KeyName;                                                  // (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm, IsPlainOldData)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function UniversalTaskSystem.UniversalTaskBlackboard.IsExistObject
struct UUniversalTaskBlackboard_IsExistObject_Params
{
	struct FName                                       KeyName;                                                  // (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm, IsPlainOldData)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function UniversalTaskSystem.UniversalTaskBlackboard.IsExistName
struct UUniversalTaskBlackboard_IsExistName_Params
{
	struct FName                                       KeyName;                                                  // (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm, IsPlainOldData)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function UniversalTaskSystem.UniversalTaskBlackboard.IsExistInt
struct UUniversalTaskBlackboard_IsExistInt_Params
{
	struct FName                                       KeyName;                                                  // (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm, IsPlainOldData)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function UniversalTaskSystem.UniversalTaskBlackboard.IsExistFloat
struct UUniversalTaskBlackboard_IsExistFloat_Params
{
	struct FName                                       KeyName;                                                  // (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm, IsPlainOldData)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function UniversalTaskSystem.UniversalTaskBlackboard.IsExistEnum
struct UUniversalTaskBlackboard_IsExistEnum_Params
{
	struct FName                                       KeyName;                                                  // (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm, IsPlainOldData)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function UniversalTaskSystem.UniversalTaskBlackboard.IsExistClass
struct UUniversalTaskBlackboard_IsExistClass_Params
{
	struct FName                                       KeyName;                                                  // (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm, IsPlainOldData)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function UniversalTaskSystem.UniversalTaskBlackboard.IsExistBool
struct UUniversalTaskBlackboard_IsExistBool_Params
{
	struct FName                                       KeyName;                                                  // (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm, IsPlainOldData)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function UniversalTaskSystem.UniversalTaskBlackboard.GetValueAsWeakObject
struct UUniversalTaskBlackboard_GetValueAsWeakObject_Params
{
	struct FName                                       KeyName;                                                  // (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm, IsPlainOldData)
	class UObject*                                     ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function UniversalTaskSystem.UniversalTaskBlackboard.GetValueAsVector
struct UUniversalTaskBlackboard_GetValueAsVector_Params
{
	struct FName                                       KeyName;                                                  // (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm, IsPlainOldData)
	struct FVector                                     ReturnValue;                                              // (Parm, OutParm, ReturnParm, IsPlainOldData)
};

// Function UniversalTaskSystem.UniversalTaskBlackboard.GetValueAsString
struct UUniversalTaskBlackboard_GetValueAsString_Params
{
	struct FName                                       KeyName;                                                  // (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm, IsPlainOldData)
	struct FString                                     ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm)
};

// Function UniversalTaskSystem.UniversalTaskBlackboard.GetValueAsRotator
struct UUniversalTaskBlackboard_GetValueAsRotator_Params
{
	struct FName                                       KeyName;                                                  // (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm, IsPlainOldData)
	struct FRotator                                    ReturnValue;                                              // (Parm, OutParm, ReturnParm, IsPlainOldData)
};

// Function UniversalTaskSystem.UniversalTaskBlackboard.GetValueAsObject
struct UUniversalTaskBlackboard_GetValueAsObject_Params
{
	struct FName                                       KeyName;                                                  // (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm, IsPlainOldData)
	class UObject*                                     ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function UniversalTaskSystem.UniversalTaskBlackboard.GetValueAsName
struct UUniversalTaskBlackboard_GetValueAsName_Params
{
	struct FName                                       KeyName;                                                  // (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm, IsPlainOldData)
	struct FName                                       ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function UniversalTaskSystem.UniversalTaskBlackboard.GetValueAsInt
struct UUniversalTaskBlackboard_GetValueAsInt_Params
{
	struct FName                                       KeyName;                                                  // (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm, IsPlainOldData)
	int                                                ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function UniversalTaskSystem.UniversalTaskBlackboard.GetValueAsFloat
struct UUniversalTaskBlackboard_GetValueAsFloat_Params
{
	struct FName                                       KeyName;                                                  // (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm, IsPlainOldData)
	float                                              ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function UniversalTaskSystem.UniversalTaskBlackboard.GetValueAsEnum
struct UUniversalTaskBlackboard_GetValueAsEnum_Params
{
	struct FName                                       KeyName;                                                  // (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm, IsPlainOldData)
	unsigned char                                      ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function UniversalTaskSystem.UniversalTaskBlackboard.GetValueAsClass
struct UUniversalTaskBlackboard_GetValueAsClass_Params
{
	struct FName                                       KeyName;                                                  // (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm, IsPlainOldData)
	class UClass*                                      ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function UniversalTaskSystem.UniversalTaskBlackboard.GetValueAsBool
struct UUniversalTaskBlackboard_GetValueAsBool_Params
{
	struct FName                                       KeyName;                                                  // (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm, IsPlainOldData)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function UniversalTaskSystem.UniversalTaskBlackboard.DelParameter
struct UUniversalTaskBlackboard_DelParameter_Params
{
	struct FUniversalTaskBlackboardParameter           TaskParam;                                                // (ConstParm, Parm, OutParm, ReferenceParm)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function UniversalTaskSystem.UniversalTaskBlackboard.AddParameter
struct UUniversalTaskBlackboard_AddParameter_Params
{
	struct FUniversalTaskBlackboardParameter           TaskParam;                                                // (ConstParm, Parm, OutParm, ReferenceParm)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function UniversalTaskSystem.UniversalTaskConditionNodeBlueprint.IsSatisfyBlueprint
struct UUniversalTaskConditionNodeBlueprint_IsSatisfyBlueprint_Params
{
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function UniversalTaskSystem.UniversalTaskConditionNodeBlueprint.GetPinNumberBlueprint
struct UUniversalTaskConditionNodeBlueprint_GetPinNumberBlueprint_Params
{
	int                                                ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function UniversalTaskSystem.UniversalTaskConditionNodeBlueprint.GetPinDescByPinIndexBlueprint
struct UUniversalTaskConditionNodeBlueprint_GetPinDescByPinIndexBlueprint_Params
{
	int                                                Index;                                                    // (Parm, ZeroConstructor, IsPlainOldData)
	struct FString                                     ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm)
};

// Function UniversalTaskSystem.UniversalTaskFunctionLibrary.SetParameterAsVector
struct UUniversalTaskFunctionLibrary_SetParameterAsVector_Params
{
	class UUniversalTaskNode*                          NodeOwner;                                                // (Parm, ZeroConstructor, IsPlainOldData)
	struct FTaskBlackboardKeySelector                  Key;                                                      // (ConstParm, Parm, OutParm, ReferenceParm)
	struct FVector                                     Value;                                                    // (Parm, IsPlainOldData)
};

// Function UniversalTaskSystem.UniversalTaskFunctionLibrary.SetParameterAsString
struct UUniversalTaskFunctionLibrary_SetParameterAsString_Params
{
	class UUniversalTaskNode*                          NodeOwner;                                                // (Parm, ZeroConstructor, IsPlainOldData)
	struct FTaskBlackboardKeySelector                  Key;                                                      // (ConstParm, Parm, OutParm, ReferenceParm)
	struct FString                                     Value;                                                    // (Parm, ZeroConstructor)
};

// Function UniversalTaskSystem.UniversalTaskFunctionLibrary.SetParameterAsRotator
struct UUniversalTaskFunctionLibrary_SetParameterAsRotator_Params
{
	class UUniversalTaskNode*                          NodeOwner;                                                // (Parm, ZeroConstructor, IsPlainOldData)
	struct FTaskBlackboardKeySelector                  Key;                                                      // (ConstParm, Parm, OutParm, ReferenceParm)
	struct FRotator                                    Value;                                                    // (Parm, IsPlainOldData)
};

// Function UniversalTaskSystem.UniversalTaskFunctionLibrary.SetParameterAsObject
struct UUniversalTaskFunctionLibrary_SetParameterAsObject_Params
{
	class UUniversalTaskNode*                          NodeOwner;                                                // (Parm, ZeroConstructor, IsPlainOldData)
	struct FTaskBlackboardKeySelector                  Key;                                                      // (ConstParm, Parm, OutParm, ReferenceParm)
	class UObject*                                     Value;                                                    // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function UniversalTaskSystem.UniversalTaskFunctionLibrary.SetParameterAsName
struct UUniversalTaskFunctionLibrary_SetParameterAsName_Params
{
	class UUniversalTaskNode*                          NodeOwner;                                                // (Parm, ZeroConstructor, IsPlainOldData)
	struct FTaskBlackboardKeySelector                  Key;                                                      // (ConstParm, Parm, OutParm, ReferenceParm)
	struct FName                                       Value;                                                    // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function UniversalTaskSystem.UniversalTaskFunctionLibrary.SetParameterAsInt
struct UUniversalTaskFunctionLibrary_SetParameterAsInt_Params
{
	class UUniversalTaskNode*                          NodeOwner;                                                // (Parm, ZeroConstructor, IsPlainOldData)
	struct FTaskBlackboardKeySelector                  Key;                                                      // (ConstParm, Parm, OutParm, ReferenceParm)
	int                                                Value;                                                    // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function UniversalTaskSystem.UniversalTaskFunctionLibrary.SetParameterAsFloat
struct UUniversalTaskFunctionLibrary_SetParameterAsFloat_Params
{
	class UUniversalTaskNode*                          NodeOwner;                                                // (Parm, ZeroConstructor, IsPlainOldData)
	struct FTaskBlackboardKeySelector                  Key;                                                      // (ConstParm, Parm, OutParm, ReferenceParm)
	float                                              Value;                                                    // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function UniversalTaskSystem.UniversalTaskFunctionLibrary.SetParameterAsEnum
struct UUniversalTaskFunctionLibrary_SetParameterAsEnum_Params
{
	class UUniversalTaskNode*                          NodeOwner;                                                // (Parm, ZeroConstructor, IsPlainOldData)
	struct FTaskBlackboardKeySelector                  Key;                                                      // (ConstParm, Parm, OutParm, ReferenceParm)
	unsigned char                                      Value;                                                    // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function UniversalTaskSystem.UniversalTaskFunctionLibrary.SetParameterAsClass
struct UUniversalTaskFunctionLibrary_SetParameterAsClass_Params
{
	class UUniversalTaskNode*                          NodeOwner;                                                // (Parm, ZeroConstructor, IsPlainOldData)
	struct FTaskBlackboardKeySelector                  Key;                                                      // (ConstParm, Parm, OutParm, ReferenceParm)
	class UClass*                                      Value;                                                    // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function UniversalTaskSystem.UniversalTaskFunctionLibrary.SetParameterAsBool
struct UUniversalTaskFunctionLibrary_SetParameterAsBool_Params
{
	class UUniversalTaskNode*                          NodeOwner;                                                // (Parm, ZeroConstructor, IsPlainOldData)
	struct FTaskBlackboardKeySelector                  Key;                                                      // (ConstParm, Parm, OutParm, ReferenceParm)
	bool                                               Value;                                                    // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function UniversalTaskSystem.UniversalTaskFunctionLibrary.GetParameterAsVector
struct UUniversalTaskFunctionLibrary_GetParameterAsVector_Params
{
	class UUniversalTaskNode*                          NodeOwner;                                                // (Parm, ZeroConstructor, IsPlainOldData)
	struct FTaskBlackboardKeySelector                  Key;                                                      // (ConstParm, Parm, OutParm, ReferenceParm)
	struct FVector                                     ReturnValue;                                              // (Parm, OutParm, ReturnParm, IsPlainOldData)
};

// Function UniversalTaskSystem.UniversalTaskFunctionLibrary.GetParameterAsString
struct UUniversalTaskFunctionLibrary_GetParameterAsString_Params
{
	class UUniversalTaskNode*                          NodeOwner;                                                // (Parm, ZeroConstructor, IsPlainOldData)
	struct FTaskBlackboardKeySelector                  Key;                                                      // (ConstParm, Parm, OutParm, ReferenceParm)
	struct FString                                     ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm)
};

// Function UniversalTaskSystem.UniversalTaskFunctionLibrary.GetParameterAsRotator
struct UUniversalTaskFunctionLibrary_GetParameterAsRotator_Params
{
	class UUniversalTaskNode*                          NodeOwner;                                                // (Parm, ZeroConstructor, IsPlainOldData)
	struct FTaskBlackboardKeySelector                  Key;                                                      // (ConstParm, Parm, OutParm, ReferenceParm)
	struct FRotator                                    ReturnValue;                                              // (Parm, OutParm, ReturnParm, IsPlainOldData)
};

// Function UniversalTaskSystem.UniversalTaskFunctionLibrary.GetParameterAsObject
struct UUniversalTaskFunctionLibrary_GetParameterAsObject_Params
{
	class UUniversalTaskNode*                          NodeOwner;                                                // (Parm, ZeroConstructor, IsPlainOldData)
	struct FTaskBlackboardKeySelector                  Key;                                                      // (ConstParm, Parm, OutParm, ReferenceParm)
	class UObject*                                     ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function UniversalTaskSystem.UniversalTaskFunctionLibrary.GetParameterAsName
struct UUniversalTaskFunctionLibrary_GetParameterAsName_Params
{
	class UUniversalTaskNode*                          NodeOwner;                                                // (Parm, ZeroConstructor, IsPlainOldData)
	struct FTaskBlackboardKeySelector                  Key;                                                      // (ConstParm, Parm, OutParm, ReferenceParm)
	struct FName                                       ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function UniversalTaskSystem.UniversalTaskFunctionLibrary.GetParameterAsInt
struct UUniversalTaskFunctionLibrary_GetParameterAsInt_Params
{
	class UUniversalTaskNode*                          NodeOwner;                                                // (Parm, ZeroConstructor, IsPlainOldData)
	struct FTaskBlackboardKeySelector                  Key;                                                      // (ConstParm, Parm, OutParm, ReferenceParm)
	int                                                ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function UniversalTaskSystem.UniversalTaskFunctionLibrary.GetParameterAsFloat
struct UUniversalTaskFunctionLibrary_GetParameterAsFloat_Params
{
	class UUniversalTaskNode*                          NodeOwner;                                                // (Parm, ZeroConstructor, IsPlainOldData)
	struct FTaskBlackboardKeySelector                  Key;                                                      // (ConstParm, Parm, OutParm, ReferenceParm)
	float                                              ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function UniversalTaskSystem.UniversalTaskFunctionLibrary.GetParameterAsEnum
struct UUniversalTaskFunctionLibrary_GetParameterAsEnum_Params
{
	class UUniversalTaskNode*                          NodeOwner;                                                // (Parm, ZeroConstructor, IsPlainOldData)
	struct FTaskBlackboardKeySelector                  Key;                                                      // (ConstParm, Parm, OutParm, ReferenceParm)
	unsigned char                                      ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function UniversalTaskSystem.UniversalTaskFunctionLibrary.GetParameterAsClass
struct UUniversalTaskFunctionLibrary_GetParameterAsClass_Params
{
	class UUniversalTaskNode*                          NodeOwner;                                                // (Parm, ZeroConstructor, IsPlainOldData)
	struct FTaskBlackboardKeySelector                  Key;                                                      // (ConstParm, Parm, OutParm, ReferenceParm)
	class UClass*                                      ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function UniversalTaskSystem.UniversalTaskFunctionLibrary.GetParameterAsBool
struct UUniversalTaskFunctionLibrary_GetParameterAsBool_Params
{
	class UUniversalTaskNode*                          NodeOwner;                                                // (Parm, ZeroConstructor, IsPlainOldData)
	struct FTaskBlackboardKeySelector                  Key;                                                      // (ConstParm, Parm, OutParm, ReferenceParm)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function UniversalTaskSystem.UniversalTaskFunctionLibrary.GetParameterAsActor
struct UUniversalTaskFunctionLibrary_GetParameterAsActor_Params
{
	class UUniversalTaskNode*                          NodeOwner;                                                // (Parm, ZeroConstructor, IsPlainOldData)
	struct FTaskBlackboardKeySelector                  Key;                                                      // (ConstParm, Parm, OutParm, ReferenceParm)
	class AActor*                                      ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function UniversalTaskSystem.UniversalTaskFunctionLibrary.GetOwner
struct UUniversalTaskFunctionLibrary_GetOwner_Params
{
	class UUniversalTaskNode*                          NodeOwner;                                                // (Parm, ZeroConstructor, IsPlainOldData)
	class UUniversalTask*                              ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function UniversalTaskSystem.UniversalTaskUtil.UpdateModifiedProperties
struct UUniversalTaskUtil_UpdateModifiedProperties_Params
{
	class UUniversalTask*                              DuplicatedBaseTask;                                       // (Parm, ZeroConstructor, IsPlainOldData)
	class UUniversalTask*                              DerivedTask;                                              // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function UniversalTaskSystem.UniversalTaskUtil.RegisterEvent
struct UUniversalTaskUtil_RegisterEvent_Params
{
	class AActor*                                      WorldActor;                                               // (Parm, ZeroConstructor, IsPlainOldData)
	class UUniversalTask*                              InTask;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function UniversalTaskSystem.UniversalTaskUtil.CreateTaskIntanceByDefaultObject
struct UUniversalTaskUtil_CreateTaskIntanceByDefaultObject_Params
{
	class AActor*                                      OwnerActor;                                               // (Parm, ZeroConstructor, IsPlainOldData)
	class UUniversalTask*                              DefaultTaskObject;                                        // (Parm, ZeroConstructor, IsPlainOldData)
	class UUniversalTask*                              ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function UniversalTaskSystem.UniversalTaskUtil.CreateTaskIntance
struct UUniversalTaskUtil_CreateTaskIntance_Params
{
	class AActor*                                      OwnerActor;                                               // (Parm, ZeroConstructor, IsPlainOldData)
	struct FString                                     TaskClassPath;                                            // (Parm, ZeroConstructor)
	int                                                InTaskID;                                                 // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                InTaskTypeID;                                             // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               IsDuplicatedTask;                                         // (Parm, ZeroConstructor, IsPlainOldData)
	class UUniversalTask*                              ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function UniversalTaskSystem.UniversalTaskUtil.CreateSharedBlackboardInstance
struct UUniversalTaskUtil_CreateSharedBlackboardInstance_Params
{
	class UObject*                                     Owner;                                                    // (Parm, ZeroConstructor, IsPlainOldData)
	class USharedBlackboardAsset*                      SharedBlackboardAsset;                                    // (Parm, ZeroConstructor, IsPlainOldData)
	class UUniversalTaskBlackboard*                    ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function UniversalTaskSystem.UniversalTaskUtil.CreateCheckTaskIntance
struct UUniversalTaskUtil_CreateCheckTaskIntance_Params
{
	class UObject*                                     Owner;                                                    // (Parm, ZeroConstructor, IsPlainOldData)
	class UObject*                                     TaskObject;                                               // (Parm, ZeroConstructor, IsPlainOldData)
	class UGameCheckTask*                              ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function UniversalTaskSystem.UniversalTaskUtil.CopyPropertyValue
struct UUniversalTaskUtil_CopyPropertyValue_Params
{
	class UProperty*                                   Property;                                                 // (Parm, ZeroConstructor, IsPlainOldData)
	class UObject*                                     SrcObj;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
	class UObject*                                     DstObj;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
};

}

