#pragma once
// 加密频道: https://t.me/A_Protect
// 破解频道: https://t.me/abcdefgjh666
// 加密QQ群: 1101741141
// 开源人: abcdefgjh


// 和平精英 SDK Creator: - @YuDing91
// Telegram Channel: - @YuDing78
// 生成时间 2026-01-28 16:26:16
 
namespace SDK
{
//---------------------------------------------------------------------------
//Classes
//---------------------------------------------------------------------------

// Class UniversalTaskSystem.UniversalTaskController
// 0x0120 (0x0248 - 0x0128)
class UUniversalTaskController : public UActorComponent
{
public:
	struct FScriptMulticastDelegate                    OnNotifyTaskInfo;                                         // 0x0128(0x0010) (BlueprintVisible, ZeroConstructor, InstancedReference, BlueprintAssignable)
	TMap<int, struct FTaskEventCache>                  AutoTriggerEventRecord;                                   // 0x0138(0x0050) (ZeroConstructor)
	TArray<struct FTaskRepInfo>                        ReplicatedTaskList;                                       // 0x0188(0x0010) (BlueprintVisible, Net, ZeroConstructor)
	class AUniversalTaskMgr*                           OwnerManager;                                             // 0x0198(0x0008) (BlueprintVisible, Net, ZeroConstructor, IsPlainOldData)
	TMap<int, class UUniversalTaskBlackboard*>         TaskBlackboardMap;                                        // 0x01A0(0x0050) (ZeroConstructor)
	TMap<int, int>                                     TaskProgressRecord;                                       // 0x01F0(0x0050) (ZeroConstructor)
	unsigned char                                      UnknownData00[0x8];                                       // 0x0240(0x0008) MISSED OFFSET

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class UniversalTaskSystem.UniversalTaskController");
		return pStaticClass;
	}


	void TriggerTaskEvent(int TaskID, const struct FString& EventName);
	void TriggerOccupyEvent(int TaskID);
	void OnTaskDoneNotify(int TaskID);
	void OnRep_ReplicatedTaskList();
	void OnRep_OwnerManager();
	void OnClientReceiveOwnerManager();
	void Initialize(class AUniversalTaskMgr* TaskMgr);
	bool HasTask(int TaskID);
	int GetTaskNumber();
	class UUniversalTaskBlackboard* GetTaskBlackboardByTaskID(int TaskID);
	class AUniversalTaskMgr* GetOwnerTaskMgr();
	void AddNewTaskForPlayer(int TaskID, int TaskTypeID, int Progress, int TargetProgress, const struct FString& ExtraInfo);
};


// Class UniversalTaskSystem.UniversalTaskMgr
// 0x01D0 (0x07A0 - 0x05D0)
class AUniversalTaskMgr : public AActor
{
public:
	TMap<int, struct FString>                          TaskTemplateMap;                                          // 0x05D0(0x0050) (Edit, ZeroConstructor, DisableEditOnInstance)
	TMap<int, int>                                     AdditionMapList;                                          // 0x0620(0x0050) (Edit, ZeroConstructor, DisableEditOnInstance)
	TArray<struct FString>                             GlobalTaskClassList;                                      // 0x0670(0x0010) (Edit, ZeroConstructor, DisableEditOnInstance)
	class UClass*                                      PlayerTaskControllerClass;                                // 0x0680(0x0008) (Edit, BlueprintVisible, BlueprintReadOnly, ZeroConstructor, DisableEditOnInstance, IsPlainOldData)
	bool                                               bApplyToObserver;                                         // 0x0688(0x0001) (Edit, BlueprintVisible, BlueprintReadOnly, ZeroConstructor, DisableEditOnInstance, IsPlainOldData)
	unsigned char                                      UnknownData00[0x3];                                       // 0x0689(0x0003) MISSED OFFSET
	int                                                ComprehensiveTaskTypeID;                                  // 0x068C(0x0004) (Edit, BlueprintVisible, BlueprintReadOnly, ZeroConstructor, DisableEditOnInstance, IsPlainOldData)
	TMap<int, class UUniversalTask*>                   PlayerTaskMap;                                            // 0x0690(0x0050) (ZeroConstructor)
	unsigned char                                      UnknownData01[0x50];                                      // 0x06E0(0x0050) UNKNOWN PROPERTY: SetProperty UniversalTaskSystem.UniversalTaskMgr.PlayerBornTaskSet
	TArray<class UUniversalTask*>                      GlobalTaskList;                                           // 0x0730(0x0010) (ZeroConstructor)
	TMap<class USharedBlackboardAsset*, class UUniversalTaskBlackboard*> SharedBlackboards;                                        // 0x0740(0x0050) (ZeroConstructor)
	TArray<TWeakObjectPtr<class UUniversalTaskController>> AllTaskControllers;                                       // 0x0790(0x0010) (ExportObject, ZeroConstructor)

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class UniversalTaskSystem.UniversalTaskMgr");
		return pStaticClass;
	}


	void SetPlayerTaskTargetProgress(int InTaskID, int TargetProgress);
	void RunGlobalTasks();
	void RunAllPlayerTask();
	void RegisterPlayerBornTaskListener(class UUniversalTaskController* ParentController);
	void OnTaskDoneNotify(class UUniversalTaskController* Controller, int TaskID);
	void OnTaskControllerRegistered(class UUniversalTaskController* TaskController);
	void OnGameStateReady();
	bool NeedReplicatedTask(int TaskID);
	bool IsPlayerTaskTemplateExist(int InTaskType);
	bool IsPlayerBornTask(int InTaskID);
	class UUniversalTaskBlackboard* InstantiateTaskBlackboardByType(int InTaskID, int InTaskTypeID, class UUniversalTaskController* ParentController);
	class UUniversalTask* GetTaskByID(int InTaskID);
	void ExecuteSimpleTask(class UUniversalTaskController* TaskController, int TaskType, int Count, const struct FVector& Location, const struct FString& ExtraParam, bool IsCumulative);
	bool CreatePlayerBornTaskFormDataTable();
	void CreateOnePlayerTask(int InTaskID, int InTaskTypeID, bool IsPlayerBornTask, bool RunTask, int TargetProgress);
	void CreateGlobalTasks();
	bool CreateAndRegisterPlayerTaskListener(int InTaskID, int InTaskTypeID, class UUniversalTaskController* ParentController);
	bool ConstructTaskFlow();
};


// Class UniversalTaskSystem.BigWorldTaskController
// 0x06C8 (0x0910 - 0x0248)
class UBigWorldTaskController : public UUniversalTaskController
{
public:
	struct FTimerHandle                                SyncCreateHandle;                                         // 0x0248(0x0008) (BlueprintVisible)
	TMap<int, struct FBigWorldTaskMemento>             SyncEnterData;                                            // 0x0250(0x0050) (BlueprintVisible, ZeroConstructor)
	TMap<int, struct FBigWorldTaskInfo>                PendingTaskList;                                          // 0x02A0(0x0050) (BlueprintVisible, ZeroConstructor)
	TArray<int>                                        FrameTaskIDList;                                          // 0x02F0(0x0010) (BlueprintVisible, ZeroConstructor)
	bool                                               bIsStartFrame;                                            // 0x0300(0x0001) (BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x3];                                       // 0x0301(0x0003) MISSED OFFSET
	int                                                EachFrameCreateCount;                                     // 0x0304(0x0004) (Edit, BlueprintVisible, ZeroConstructor, DisableEditOnInstance, IsPlainOldData)
	float                                              EachFrameCreateTime;                                      // 0x0308(0x0004) (Edit, BlueprintVisible, ZeroConstructor, DisableEditOnInstance, IsPlainOldData)
	float                                              FrameCreateTime;                                          // 0x030C(0x0004) (Edit, BlueprintVisible, ZeroConstructor, DisableEditOnInstance, IsPlainOldData)
	float                                              FrameCreateLeftTime;                                      // 0x0310(0x0004) (BlueprintVisible, ZeroConstructor, IsPlainOldData)
	int                                                TopPropLen;                                               // 0x0314(0x0004) (Edit, BlueprintVisible, ZeroConstructor, DisableEditOnInstance, IsPlainOldData)
	int                                                TaskPropLen;                                              // 0x0318(0x0004) (Edit, BlueprintVisible, ZeroConstructor, DisableEditOnInstance, IsPlainOldData)
	int                                                NodePropLen;                                              // 0x031C(0x0004) (Edit, BlueprintVisible, ZeroConstructor, DisableEditOnInstance, IsPlainOldData)
	TMap<int, TWeakObjectPtr<class UBigWorldTask>>     DSTaskMap;                                                // 0x0320(0x0050) (ZeroConstructor)
	TMap<int, struct FBigWorldTaskCrossDSTaskInfo>     CrossDSRunTimeInfo;                                       // 0x0370(0x0050) (ZeroConstructor)
	TMap<int, int>                                     GlobalTaskProgressInfo;                                   // 0x03C0(0x0050) (ZeroConstructor)
	struct FPackBlackboard                             OnlyDSBlackBoardInfo;                                     // 0x0410(0x02D0)
	TArray<struct FBigWorldTaskInfo>                   OnlyDSTaskPhaseInfo;                                      // 0x06E0(0x0010) (ZeroConstructor)
	TArray<struct FBigWorldTaskInfo>                   TaskPhaseInfo;                                            // 0x06F0(0x0010) (BlueprintVisible, Net, ZeroConstructor)
	TMap<int, struct FBigWorldTaskInfo>                ClientTaskPhaseMap;                                       // 0x0700(0x0050) (BlueprintVisible, ZeroConstructor)
	TMap<int, class UBigWorldTask*>                    ClientTaskMap;                                            // 0x0750(0x0050) (ZeroConstructor)
	TMap<int, struct FSoftObjectPath>                  ClientUGCTaskMap;                                         // 0x07A0(0x0050) (BlueprintVisible, ZeroConstructor)
	TArray<int>                                        ClientUGCTaskForCreateMap;                                // 0x07F0(0x0010) (BlueprintVisible, ZeroConstructor)
	struct FScriptMulticastDelegate                    OnTaskStateChanged;                                       // 0x0800(0x0010) (BlueprintVisible, ZeroConstructor, InstancedReference, BlueprintAssignable)
	class UUniversalTaskBlackboard*                    BWTaskBlackboard;                                         // 0x0810(0x0008) (BlueprintVisible, ZeroConstructor, IsPlainOldData)
	int                                                TraceTaskID;                                              // 0x0818(0x0004) (BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData01[0x4];                                       // 0x081C(0x0004) MISSED OFFSET
	TMap<int, struct FBigWorldTaskRuntimeData>         CacheTaskData;                                            // 0x0820(0x0050) (BlueprintVisible, ZeroConstructor)
	TMap<int, struct FBigWorldTaskEventDelegate>       CacheEventData;                                           // 0x0870(0x0050) (BlueprintVisible, ZeroConstructor)
	TMap<int, bool>                                    HasFinishedTaskList;                                      // 0x08C0(0x0050) (BlueprintVisible, ZeroConstructor)

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class UniversalTaskSystem.BigWorldTaskController");
		return pStaticClass;
	}


	void UpdateMsgProgress(int TaskID, int MsgID, int InValue, EBigWorldTaskOperType OperType);
	void UnBindEventByTaskID(int TaskID, const struct FScriptDelegate& EventDelegate);
	void UnBindCommonEventByEventID(int EventId, const struct FScriptDelegate& EventDelegate);
	void UnBindAllEventByTaskID(int TaskID);
	void UnBindAllEventByObject(int TaskID, class UObject* Obj);
	bool TraceTask(int TaskID);
	void SyncTaskFrameCreation();
	void StoreTaskInfoOnce(int TaskID);
	void StorePhaseInfo(int TaskID, const struct FBigWorldTaskInfo& inInfo);
	void StoreNodeInfo(int TaskID, int NodeID, bool IsInit);
	bool StopTrace(int TaskID);
	void SetTaskInitState(int TaskID, EBigWorldTaskInitState InState);
	void S2C_SendVerificationMsg(bool Result, int TaskID, const struct FBigWorldOperValue& InValue, const struct FBigWorldTaskCustomMsg& CustomEvent);
	void S2C_SendBlackboardInfo(int TaskID, int NodeID, TArray<struct FTaskBlackboardSyncParameter> InBlackboard);
	void S2C_ResponseTaskFinishedState(int TaskID, bool bFinished);
	void S2C_DelTaskByTaskID(int TaskID, bool bReset);
	void S2C_ChangeTaskActiveState(int TaskID, bool bActive);
	void S2C_AddToNewPendingTaskIDList(TArray<int> TaskIDList);
	void RspSendVerificationMsg(bool Result, int TaskID, const struct FBigWorldOperValue& InValue, const struct FBigWorldTaskCustomMsg& CustomEvent);
	void RspSendBlackboardInfo(int TaskID, int NodeID, TArray<struct FTaskBlackboardSyncParameter> InBlackboard);
	void RspResponseTaskFinishedState(int TaskID, bool bFinished);
	void RspDelTaskByTaskID(int TaskID, bool bReset);
	void RspChangeTaskActiveState(int TaskID, bool bActive);
	void RestoreTask(int TaskID, const struct FBigWorldTaskInfo& inInfo);
	void ResetTask(int TaskID, bool IsDSTask);
	void ReqUpdateMsg(int TaskID, const struct FBigWorldOperValue& InValue, const struct FBigWorldTaskCustomMsg& CustomEvent);
	bool RequestTaskFinishedStateByIDList(TArray<int> TaskIDList);
	bool RequestTaskFinishedState(int TaskID);
	void ReqRequestTaskFinishedState(int TaskID);
	void ReqGetBlackboardInfo(int TaskID, int NodeID);
	void ReqChangeTraceTask(int TaskID, bool bTrace);
	void ReqChangeTaskCreateState(int TaskID);
	void ReqAcceptTaskByTaskID(int TaskID, bool bIsDS);
	void RemoveTaskFromNew(int TaskID);
	bool RemoveTaskByTaskID(int TaskID);
	void RemoveReadyFinishTask(int TaskID, int MsgID);
	void RegisterUGCTaskMap(TMap<int, struct FSoftObjectPath> UGCTaskConfig);
	void PhaseDataConversion(const struct FBigWorldTaskInfo& inInfo, bool IsDSTask);
	bool PauseTask(int TaskID);
	void OnTaskReadyFinish(int TaskID, int MsgID);
	void OnTaskFinish(int TaskID);
	void OnTaskDelete(int TaskID);
	void OnTaskCreate(int TaskID);
	void OnRep_TaskPhaseInfo();
	void OnPreBackup();
	void OnPostRecover();
	void OnInitBPDelegate();
	void OnAsyncFinished(class UObject* Obj, int TaskID);
	void NotifyTaskStateChanged(int TaskID, int MsgID);
	void NotifyCommonEvent(int EventId, TArray<int> ParamsInt, const struct FString& ParamString);
	void NetPackage_UpdateTask(int TaskID, bool bReset);
	void NetPackage_TakeTheTask(TArray<int> TaskIDList);
	void NetPackage_RequestTaskFinishedState(int TaskID);
	void NetPackage_GetAwardWithEmptyList(int TaskID, int NodeIdx);
	void NetPackage_GetAwardByIDList(int TaskID, int NodeIdx, TArray<int> IDList);
	void NetPackage_GetAward(int TaskID, int NodeIdx, TArray<struct FBigWorldTaskClientRewardInfo> RewardList);
	void NetPackage_FinishTheTask(TArray<int> TaskIDList);
	void NetPackage_AddNewTagToBindata(int TaskID);
	void NetPackage_AbortTheTask(TArray<int> TaskIDList);
	void LuaResetTask(int TaskID);
	void LuaInitTaskMementoInfo(int TaskID);
	void LuaChangeTaskMementoByPropType(int TaskID, int NodeID, int InValue, EBigWorldTaskInfoPropertyType PropType);
	void LoadFromSyncData();
	void InitOwnerTaskManager();
	EUniversalTaskState GetTaskState(int TaskID, int MsgID);
	void GetTaskPathFormDataTable(int TaskID, struct FString* Path, bool* IsFind);
	EBigWorldTaskInitState GetTaskInitState(int TaskID);
	class UUniversalTaskBlackboard* GetTaskBlackboard();
	EBigWorldTaskNodeState GetMsgStateByMsgID(int TaskID, int MsgID);
	int GetMsgProgressByMsgID(int TaskID, int MsgID);
	bool GetIsDSTask(int TaskID);
	int GetCrossDSInfoByCrossTaskID(int TaskID, int CrossTaskID);
	static class UBigWorldTaskController* GetBigWorldTaskController(class UObject* WorldContent);
	class UBigWorldTask* GetBigWorldTaskByTaskID(int TaskID);
	void FinishTask(int TaskID);
	void FetchTaskPath(int TaskID, struct FString* Path, bool* IsFind);
	void DelTask(int TaskID);
	void DelPhaseInfo(int TaskID);
	void CreateTaskByPhaseInfo(int TaskID, const struct FBigWorldTaskInfo& PhaseInfo);
	void CreateTask(int TaskID);
	void CreateAutoTestTask();
	bool CheckTaskMarkForDelete(int TaskID);
	void ChangeTaskMementoByPropType(int TaskID, int NodeID, int InValue, EBigWorldTaskInfoPropertyType PropType);
	void ChangeGlobalTaskProgress(int TaskID, int InValue, EBigWorldTaskOperType OperType);
	void C2S_UpdateMsg(int TaskID, const struct FBigWorldOperValue& InValue, const struct FBigWorldTaskCustomMsg& CustomEvent);
	void C2S_RequestTaskListFinishedState(TArray<int> TaskIDList);
	void C2S_RequestTaskFinishedState(int TaskID);
	void C2S_RemoveTaskFromNew(int TaskID);
	void C2S_GetBlackboardInfo(int TaskID, int NodeID);
	void C2S_ChangeTraceTask(int TaskID, bool bTrace);
	void C2S_ChangeTaskCreateState(int TaskID);
	void C2S_AcceptTaskByTaskID(int TaskID, bool bIsDS);
	void BWTaskDoRepOnce();
	void BroadcastOnTaskStateChanged(int TaskID, EUniversalTaskState TaskState);
	void BPOnPreBackup();
	bool BP_OnTraceTask(class UUniversalTask* Task);
	bool BP_OnTickTask(class UUniversalTask* Task);
	bool BP_OnStopTrace(class UUniversalTask* Task);
	bool BP_OnSaveWhenRestore(class UUniversalTask* Task);
	bool BP_OnSaveWhenCreate(class UUniversalTask* Task);
	bool BP_OnRunTask(class UUniversalTask* Task);
	bool BP_OnRestoreTask(class UUniversalTask* Task);
	bool BP_OnInitTaskNodeState(class UUniversalTask* Task);
	void BindEventByTaskID(int TaskID, const struct FScriptDelegate& EventDelegate);
	void BindCommonEventByEventID(int EventId, const struct FScriptDelegate& EventDelegate);
	void AutoTaskTrace(int TaskID);
	void AsycLoadObjectWithID(const struct FString& Path, int TaskID);
	void AddToPendingTaskList(int TaskID, const struct FBigWorldTaskInfo& TaskInfo);
	void AddToNewTaskIDList(int TaskID);
	void AddToNewPendingTaskIDList(TArray<int> TaskIDList);
	bool AddTaskWithTaskID(int TaskID, class UBigWorldTask* InTask);
	void AddMsgToTaskData(int TaskID, const struct FBigWorldTaskNodeInfo& Msg);
	bool ActiveTask(int TaskID);
	void AcceptTaskByTaskID(int TaskID, bool bIsDS, bool bReset);
	void AbortTask(int TaskID);
};


// Class UniversalTaskSystem.BigWorldTaskManager
// 0x00F0 (0x0890 - 0x07A0)
class ABigWorldTaskManager : public AUniversalTaskMgr
{
public:
	TMap<int, struct FBigWorldTaskWeakControllerArray> TaskListenerCounter;                                      // 0x07A0(0x0050) (ZeroConstructor)
	TMap<int, struct FSoftObjectPath>                  UGCTaskMap;                                               // 0x07F0(0x0050) (BlueprintVisible, ZeroConstructor)
	TMap<int, struct FBigWorldTaskWeakControllerArray> UGCTaskForCreateMap;                                      // 0x0840(0x0050) (BlueprintVisible, ZeroConstructor)

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class UniversalTaskSystem.BigWorldTaskManager");
		return pStaticClass;
	}


	void RemoveTaskFromPlayer(int TaskID, class UBigWorldTaskController* Listener);
	void RegisterUGCTaskMap(TMap<int, struct FSoftObjectPath> UGCTaskConfig);
	TArray<class UBigWorldTaskController*> GetControllerListByWeakArray(const struct FBigWorldTaskWeakControllerArray& WeakArray);
	class UBigWorldTask* GetBigWorldTaskByTaskID(int TaskID);
	void DelTaskListenerCounter(int TaskID, class UBigWorldTaskController* Listener);
	void CreateTaskForPlayer(int TaskID, const struct FBigWorldTaskInfo& PhaseInfo, class UBigWorldTaskController* Listener);
	class UBigWorldTask* CreateBWTask(int TaskID, class UBigWorldTaskController* Listener);
	void AddTaskListenerCounter(int TaskID, class UBigWorldTaskController* Listener);
};


// Class UniversalTaskSystem.UniversalTaskNode
// 0x0048 (0x0070 - 0x0028)
class UUniversalTaskNode : public UObject
{
public:
	unsigned char                                      UnknownData00[0x10];                                      // 0x0028(0x0010) MISSED OFFSET
	struct FGuid                                       NodeGuid;                                                 // 0x0038(0x0010) (IsPlainOldData)
	class UUniversalTask*                              OwnerUniversalTask;                                       // 0x0048(0x0008) (ZeroConstructor, IsPlainOldData)
	class UUniversalTaskNode*                          ParentNode;                                               // 0x0050(0x0008) (ZeroConstructor, IsPlainOldData)
	TArray<struct FUniversalTaskNodePinOut>            OutputPinList;                                            // 0x0058(0x0010) (ZeroConstructor)
	unsigned char                                      UnknownData01[0x1];                                       // 0x0068(0x0001) MISSED OFFSET
	EUniversalTaskNodeState                            CurrentState;                                             // 0x0069(0x0001) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData02[0x6];                                       // 0x006A(0x0006) MISSED OFFSET

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class UniversalTaskSystem.UniversalTaskNode");
		return pStaticClass;
	}


	void TriggerTaskEvent(const struct FString& EventName);
	void SetSharedBlackboardValueAsWeakObject(const struct FTaskBlackboardKeySelector& Key, class UObject* ObjectValue);
	void SetSharedBlackboardValueAsVector(const struct FTaskBlackboardKeySelector& Key, const struct FVector& VectorValue);
	void SetSharedBlackboardValueAsString(const struct FTaskBlackboardKeySelector& Key, const struct FString& StringValue);
	void SetSharedBlackboardValueAsRotator(const struct FTaskBlackboardKeySelector& Key, const struct FRotator& VectorValue);
	void SetSharedBlackboardValueAsObject(const struct FTaskBlackboardKeySelector& Key, class UObject* ObjectValue);
	void SetSharedBlackboardValueAsName(const struct FTaskBlackboardKeySelector& Key, const struct FName& NameValue);
	void SetSharedBlackboardValueAsInt(const struct FTaskBlackboardKeySelector& Key, int IntValue);
	void SetSharedBlackboardValueAsFloat(const struct FTaskBlackboardKeySelector& Key, float FloatValue);
	void SetSharedBlackboardValueAsEnum(const struct FTaskBlackboardKeySelector& Key, unsigned char EnumValue);
	void SetSharedBlackboardValueAsClass(const struct FTaskBlackboardKeySelector& Key, class UClass* ClassValue);
	void SetSharedBlackboardValueAsBool(const struct FTaskBlackboardKeySelector& Key, bool BoolValue);
	void SetNodeState(EUniversalTaskNodeState NewState);
	void SetCurrentTaskProgress(int Progress);
	void SetBlackboardValueAsWeakObject(const struct FTaskBlackboardKeySelector& Key, class UObject* ObjectValue);
	void SetBlackboardValueAsVector(const struct FTaskBlackboardKeySelector& Key, const struct FVector& VectorValue);
	void SetBlackboardValueAsString(const struct FTaskBlackboardKeySelector& Key, const struct FString& StringValue);
	void SetBlackboardValueAsRotator(const struct FTaskBlackboardKeySelector& Key, const struct FRotator& VectorValue);
	void SetBlackboardValueAsObject(const struct FTaskBlackboardKeySelector& Key, class UObject* ObjectValue);
	void SetBlackboardValueAsName(const struct FTaskBlackboardKeySelector& Key, const struct FName& NameValue);
	void SetBlackboardValueAsInt(const struct FTaskBlackboardKeySelector& Key, int IntValue);
	void SetBlackboardValueAsFloat(const struct FTaskBlackboardKeySelector& Key, float FloatValue);
	void SetBlackboardValueAsEnum(const struct FTaskBlackboardKeySelector& Key, unsigned char EnumValue);
	void SetBlackboardValueAsClass(const struct FTaskBlackboardKeySelector& Key, class UClass* ClassValue);
	void SetBlackboardValueAsBool(const struct FTaskBlackboardKeySelector& Key, bool BoolValue);
	void OnTick(float DeltaSeconds);
	void OnTaskCompleted();
	bool IsNodeActive();
	bool IsDedicatedServer();
	bool IsBlackboardExistWeakObject(const struct FTaskBlackboardKeySelector& Key);
	bool IsBlackboardExistVector(const struct FTaskBlackboardKeySelector& Key);
	bool IsBlackboardExistString(const struct FTaskBlackboardKeySelector& Key);
	bool IsBlackboardExistRotator(const struct FTaskBlackboardKeySelector& Key);
	bool IsBlackboardExistObject(const struct FTaskBlackboardKeySelector& Key);
	bool IsBlackboardExistName(const struct FTaskBlackboardKeySelector& Key);
	bool IsBlackboardExistInt(const struct FTaskBlackboardKeySelector& Key);
	bool IsBlackboardExistFloat(const struct FTaskBlackboardKeySelector& Key);
	bool IsBlackboardExistEnum(const struct FTaskBlackboardKeySelector& Key);
	bool IsBlackboardExistClass(const struct FTaskBlackboardKeySelector& Key);
	bool IsBlackboardExistBool(const struct FTaskBlackboardKeySelector& Key);
	void GoToNext(int PinIndex);
	float GetTimeSeconds();
	int GetTaskType();
	int GetTaskTargetProcess();
	int GetTaskID();
	class UUniversalTaskBlackboard* GetTaskBlackboard();
	bool GetTableParameterString(EUniversalTaskTableParamType ParamType, struct FString* Dest);
	bool GetTableParameterInt32(EUniversalTaskTableParamType ParamType, int* Dest);
	class UObject* GetSharedBlackboardValueAsWeakObject(const struct FTaskBlackboardKeySelector& Key);
	struct FVector GetSharedBlackboardValueAsVector(const struct FTaskBlackboardKeySelector& Key);
	struct FString GetSharedBlackboardValueAsString(const struct FTaskBlackboardKeySelector& Key);
	struct FRotator GetSharedBlackboardValueAsRotator(const struct FTaskBlackboardKeySelector& Key);
	class UObject* GetSharedBlackboardValueAsObject(const struct FTaskBlackboardKeySelector& Key);
	struct FName GetSharedBlackboardValueAsName(const struct FTaskBlackboardKeySelector& Key);
	int GetSharedBlackboardValueAsInt(const struct FTaskBlackboardKeySelector& Key);
	float GetSharedBlackboardValueAsFloat(const struct FTaskBlackboardKeySelector& Key);
	unsigned char GetSharedBlackboardValueAsEnum(const struct FTaskBlackboardKeySelector& Key);
	class UClass* GetSharedBlackboardValueAsClass(const struct FTaskBlackboardKeySelector& Key);
	bool GetSharedBlackboardValueAsBool(const struct FTaskBlackboardKeySelector& Key);
	int GetRuntimeOutputPinNumber();
	class UUniversalTaskNode* GetParentNode();
	class UUniversalTask* GetOwner();
	class UActorComponent* GetOuterComponent();
	class AActor* GetOuterActor();
	EUniversalTaskNodeState GetNodeState();
	class AActor* GetListenActor();
	TArray<class UUniversalTaskNode*> GetFollowNodesByPinIndex(int PinIndex);
	struct FString GetEventValueAsString(const struct FTriggerEventParamKeySelector& Key);
	int GetEventValueAsInt(const struct FTriggerEventParamKeySelector& Key);
	float GetEventValueAsFloat(const struct FTriggerEventParamKeySelector& Key);
	bool GetEventValueAsBool(const struct FTriggerEventParamKeySelector& Key);
	int GetCurrentTaskProcess();
	class UObject* GetBlackboardValueAsWeakObject(const struct FTaskBlackboardKeySelector& Key);
	struct FVector GetBlackboardValueAsVector(const struct FTaskBlackboardKeySelector& Key);
	struct FString GetBlackboardValueAsString(const struct FTaskBlackboardKeySelector& Key);
	struct FRotator GetBlackboardValueAsRotator(const struct FTaskBlackboardKeySelector& Key);
	class UObject* GetBlackboardValueAsObject(const struct FTaskBlackboardKeySelector& Key);
	struct FName GetBlackboardValueAsName(const struct FTaskBlackboardKeySelector& Key);
	int GetBlackboardValueAsInt(const struct FTaskBlackboardKeySelector& Key);
	float GetBlackboardValueAsFloat(const struct FTaskBlackboardKeySelector& Key);
	unsigned char GetBlackboardValueAsEnum(const struct FTaskBlackboardKeySelector& Key);
	class UClass* GetBlackboardValueAsClass(const struct FTaskBlackboardKeySelector& Key);
	bool GetBlackboardValueAsBool(const struct FTaskBlackboardKeySelector& Key);
	void ExecuteNext(int PinIndex);
};


// Class UniversalTaskSystem.UniversalTaskActionNode
// 0x0000 (0x0070 - 0x0070)
class UUniversalTaskActionNode : public UUniversalTaskNode
{
public:

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class UniversalTaskSystem.UniversalTaskActionNode");
		return pStaticClass;
	}


	bool OnExecute();
};


// Class UniversalTaskSystem.UniversalTaskFuncBPBase
// 0x0008 (0x0078 - 0x0070)
class UUniversalTaskFuncBPBase : public UUniversalTaskNode
{
public:
	struct FTaskFuncNameSelector                       FuncNameKey;                                              // 0x0070(0x0008) (Edit, BlueprintVisible)

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class UniversalTaskSystem.UniversalTaskFuncBPBase");
		return pStaticClass;
	}

};


// Class UniversalTaskSystem.UniversalTaskConditionNode
// 0x0000 (0x0070 - 0x0070)
class UUniversalTaskConditionNode : public UUniversalTaskNode
{
public:

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class UniversalTaskSystem.UniversalTaskConditionNode");
		return pStaticClass;
	}


	bool IsConditionSatisfy();
};


// Class UniversalTaskSystem.UniversalTask
// 0x01A0 (0x0348 - 0x01A8)
class UUniversalTask : public UUAETriggerObject
{
public:
	unsigned char                                      UnknownData00[0x10];                                      // 0x01A8(0x0010) MISSED OFFSET
	int                                                TaskID;                                                   // 0x01B8(0x0004) (BlueprintVisible, ZeroConstructor, IsPlainOldData)
	int                                                TaskTypeID;                                               // 0x01BC(0x0004) (BlueprintVisible, ZeroConstructor, IsPlainOldData)
	int                                                TargetTaskProgress;                                       // 0x01C0(0x0004) (BlueprintVisible, ZeroConstructor, IsPlainOldData)
	int                                                CurrentTaskProgress;                                      // 0x01C4(0x0004) (BlueprintVisible, ZeroConstructor, IsPlainOldData)
	EUniversalTaskState                                TaskRunningState;                                         // 0x01C8(0x0001) (BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData01[0x7];                                       // 0x01C9(0x0007) MISSED OFFSET
	class UUniversalTaskNode*                          RootNode;                                                 // 0x01D0(0x0008) (ZeroConstructor, IsPlainOldData)
	bool                                               bIsLuaTask;                                               // 0x01D8(0x0001) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData02[0x7];                                       // 0x01D9(0x0007) MISSED OFFSET
	class UUniversalTaskBlackboard*                    TaskBlackboard;                                           // 0x01E0(0x0008) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	class USharedBlackboardAsset*                      SharedBlackboardAsset;                                    // 0x01E8(0x0008) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	class UUniversalTaskFuncBPBase*                    TaskFuncBP;                                               // 0x01F0(0x0008) (ZeroConstructor, IsPlainOldData)
	TArray<class UUniversalTaskNode*>                  AllTaskNodes;                                             // 0x01F8(0x0010) (BlueprintVisible, ZeroConstructor)
	TArray<class UUniversalTaskActionNodeEvent*>       EventRoots;                                               // 0x0208(0x0010) (ZeroConstructor)
	TArray<class UUniversalTaskActionNodeEvent*>       AutoTriggerEvents;                                        // 0x0218(0x0010) (ZeroConstructor)
	TMap<struct FGuid, struct FDerivedTaskNodeModifiedDetail> DerivedTaskModifiedNodesDetail;                           // 0x0228(0x0050) (ZeroConstructor)
	bool                                               bIsEventTriggerTask;                                      // 0x0278(0x0001) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData03[0x7];                                       // 0x0279(0x0007) MISSED OFFSET
	TArray<struct FUniversalTaskBlackboardParameter>   BlackboardParamList;                                      // 0x0280(0x0010) (Edit, BlueprintVisible, ZeroConstructor)
	class UUniversalTask*                              BaseTaskAsset;                                            // 0x0290(0x0008) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	class UClass*                                      TaskEventFunctionLibrary;                                 // 0x0298(0x0008) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	struct FTriggerEventKeySelector                    TaskEventSelector;                                        // 0x02A0(0x0008) (Edit, BlueprintVisible)
	struct FString                                     BindingLua;                                               // 0x02A8(0x0010) (Edit, BlueprintVisible, ZeroConstructor)
	bool                                               bIsUsingScopeActors;                                      // 0x02B8(0x0001) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData04[0x7];                                       // 0x02B9(0x0007) MISSED OFFSET
	class AActor*                                      OwnerActor;                                               // 0x02C0(0x0008) (ZeroConstructor, IsPlainOldData)
	class UActorComponent*                             OwnerComp;                                                // 0x02C8(0x0008) (ExportObject, ZeroConstructor, InstancedReference, IsPlainOldData)
	struct FString                                     ContextString;                                            // 0x02D0(0x0010) (ZeroConstructor)
	TArray<class UUniversalTaskNode*>                  NodeEntryList;                                            // 0x02E0(0x0010) (ZeroConstructor, Transient)
	TArray<class UUniversalTaskNode*>                  NodeTickList;                                             // 0x02F0(0x0010) (ZeroConstructor, Transient)
	TArray<class UUniversalTaskNode*>                  TempTickList;                                             // 0x0300(0x0010) (ZeroConstructor, Transient)
	TArray<TWeakObjectPtr<class UUniversalTaskController>> PlayerTaskListenerList;                                   // 0x0310(0x0010) (ExportObject, ZeroConstructor)
	TArray<TWeakObjectPtr<class UUniversalTaskController>> PlayerTaskListenerTempList;                               // 0x0320(0x0010) (ExportObject, ZeroConstructor)
	TWeakObjectPtr<class UUniversalTaskController>     CurrentTaskControllerRef;                                 // 0x0330(0x0008) (ExportObject, ZeroConstructor, InstancedReference, IsPlainOldData)
	TWeakObjectPtr<class UUniversalTaskBlackboard>     CurrentTaskBlackboardRef;                                 // 0x0338(0x0008) (ZeroConstructor, IsPlainOldData)
	TWeakObjectPtr<class UUniversalTaskBlackboard>     SharedTaskBlackboardRef;                                  // 0x0340(0x0008) (ZeroConstructor, IsPlainOldData)

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class UniversalTaskSystem.UniversalTask");
		return pStaticClass;
	}


	void TriggerTaskEventFrequently(class UUniversalTaskNode* EventRoot, class UUniversalTaskController* InTaskListener, class UUniversalTaskBlackboard* BlackBoard);
	void TriggerTaskEventByListener(const struct FString& EventName, class UUniversalTaskController* InTaskListener);
	void TriggerTaskEventByFrequency(float TimeDelta);
	void TriggerTaskEvent(const struct FString& EventName);
	void Tick(float DeltaSeconds);
	void StopFlow();
	void SetSharedTaskBlackboard(class UUniversalTaskBlackboard* SharedBlackboard);
	void SetOwnerComponent(class UActorComponent* NewOwner);
	void SetOwnerActor(class AActor* NewOwner);
	void SetCurrentTaskBlackboard(class UUniversalTaskBlackboard* InBlackboard);
	void RunFlowOnce();
	void RunFlow();
	void ResumeFlow();
	void ReceiveTaskExecute();
	void PauseFlow();
	void OnTick(float DeltaSeconds);
	void OnEndPlay();
	void OnBeginPlay();
	void InitTaskBlackboard();
	class UUniversalTaskBlackboard* GetTaskBlackboard();
	struct FString GetTableValueAsString(EUniversalTaskTableParamType ParamType);
	int GetTableValueAsInt32(EUniversalTaskTableParamType ParamType);
	class UUniversalTaskBlackboard* GetSharedTaskBlackboard();
	class UUniversalTaskNode* GetRootNode();
	class UUniversalTaskController* GetPlayerTaskController();
	class UActorComponent* GetOwnerComponent();
	class AActor* GetOwnerActor();
	struct FVector GetEventValueAsVector(const struct FName& Key);
	struct FString GetEventValueAsString(const struct FName& Key);
	class UObject* GetEventValueAsObject(const struct FName& Key);
	int GetEventValueAsInt(const struct FName& Key);
	float GetEventValueAsFloat(const struct FName& Key);
	bool GetEventValueAsBool(const struct FName& Key);
	class AActor* GetCurrentListeningActor();
	void ExecuteTaskByListener(class UUniversalTaskController* InTaskListener);
	void EndPlay();
	void BeginPlay();
	void AddPlayerTaskListener(class UUniversalTaskController* InTaskListener);
};


// Class UniversalTaskSystem.BigWorldTask
// 0x00F0 (0x0438 - 0x0348)
class UBigWorldTask : public UUniversalTask
{
public:
	bool                                               BWDisplayInPanel;                                         // 0x0348(0x0001) (Edit, BlueprintVisible, BlueprintReadOnly, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x7];                                       // 0x0349(0x0007) MISSED OFFSET
	struct FString                                     BWTaskTitle;                                              // 0x0350(0x0010) (Edit, BlueprintVisible, BlueprintReadOnly, ZeroConstructor)
	EBigWorldTaskType                                  BWTaskType;                                               // 0x0360(0x0001) (Edit, BlueprintVisible, BlueprintReadOnly, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData01[0x7];                                       // 0x0361(0x0007) MISSED OFFSET
	struct FString                                     BWTaskDesc;                                               // 0x0368(0x0010) (Edit, BlueprintVisible, BlueprintReadOnly, ZeroConstructor)
	TMap<int, struct FString>                          BWTaskPhaseDesc;                                          // 0x0378(0x0050) (Edit, BlueprintVisible, BlueprintReadOnly, ZeroConstructor)
	TArray<struct FBigWorldTaskClientRewardInfo>       BWRewardList;                                             // 0x03C8(0x0010) (Edit, BlueprintVisible, BlueprintReadOnly, ZeroConstructor)
	bool                                               AutoTrace;                                                // 0x03D8(0x0001) (Edit, BlueprintVisible, BlueprintReadOnly, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData02[0x3];                                       // 0x03D9(0x0003) MISSED OFFSET
	int                                                TaskVesion;                                               // 0x03DC(0x0004) (Edit, BlueprintVisible, BlueprintReadOnly, ZeroConstructor, IsPlainOldData)
	bool                                               bIsDSTask;                                                // 0x03E0(0x0001) (Edit, BlueprintVisible, BlueprintReadOnly, ZeroConstructor, IsPlainOldData)
	bool                                               HasCrossDSInfo;                                           // 0x03E1(0x0001) (Edit, BlueprintVisible, BlueprintReadOnly, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData03[0x6];                                       // 0x03E2(0x0006) MISSED OFFSET
	TMap<int, int>                                     CrossDSTaskIDList;                                        // 0x03E8(0x0050) (Edit, BlueprintVisible, BlueprintReadOnly, ZeroConstructor)

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class UniversalTaskSystem.BigWorldTask");
		return pStaticClass;
	}


	void UpdateTickList(class UBigWorldTaskController* InComp, float DeltaSeconds);
	void TraceTask(class UBigWorldTaskController* InComp);
	void TickTask(class UBigWorldTaskController* InComp, float DeltaSeconds);
	void StopTrace(class UBigWorldTaskController* InComp);
	void SetNodeStateByNodeID(class UBigWorldTaskController* InComp, int NodeID, EBigWorldTaskNodeState NewNodeState);
	void SaveWhenRestore(class UBigWorldTaskController* InComp);
	void SaveWhenCreate(class UBigWorldTaskController* InComp);
	void RunTask(class UBigWorldTaskController* InComp);
	void RestoreTask(class UBigWorldTaskController* InComp);
	void ReceiveVerificationMsg(class UBigWorldTaskController* InComp, bool InResult, const struct FBigWorldOperValue& InValue, const struct FBigWorldTaskCustomMsg& CustomEvent);
	void ReceiveServerSendBlackboardInfo(class UBigWorldTaskController* InComp, int InTaskID, int InNodeID, TArray<struct FTaskBlackboardSyncParameter> InBlackboard);
	void ReceiveClientRequestBlackboardInfo(class UBigWorldTaskController* InComp, int InTaskID, int InNodeID);
	void ReceiveClientMsg(class UBigWorldTaskController* InComp, const struct FBigWorldOperValue& InValue, const struct FBigWorldTaskCustomMsg& CustomEvent);
	void InitNodeState(class UBigWorldTaskController* InComp);
	class UBigWorldTaskController* GetBWComponent();
	void ChangeOwnerComponent(class UBigWorldTaskController* InComp);
	void BWBeforeDestory(class UBigWorldTaskController* InComp);
};


// Class UniversalTaskSystem.BigWorldTaskAction
// 0x0008 (0x0078 - 0x0070)
class UBigWorldTaskAction : public UUniversalTaskNode
{
public:
	int                                                TargetProgress;                                           // 0x0070(0x0004) (Edit, BlueprintVisible, BlueprintReadOnly, ZeroConstructor, IsPlainOldData)
	bool                                               bNeedDSControl;                                           // 0x0074(0x0001) (Edit, BlueprintVisible, BlueprintReadOnly, ZeroConstructor, DisableEditOnInstance, IsPlainOldData)
	bool                                               bEnableTick;                                              // 0x0075(0x0001) (Edit, ZeroConstructor, DisableEditOnInstance, IsPlainOldData)
	unsigned char                                      UnknownData00[0x2];                                       // 0x0076(0x0002) MISSED OFFSET

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class UniversalTaskSystem.BigWorldTaskAction");
		return pStaticClass;
	}


	void SetCurNodeState(EBigWorldTaskNodeState NodeState);
	void RunNextPin(int PinIdx);
	void RestoreInfo();
	void OnTraceTask();
	void OnStopTrace();
	void OnReceiveVerificationMsg(bool InResult, const struct FBigWorldTaskCustomMsg& CustomEvent);
	void OnReceiveServerSendBlackboardInfo(TArray<struct FTaskBlackboardSyncParameter> InBlackboard);
	void OnReceiveClientRequestBlackboardInfo();
	void OnReceiveClientMsg(const struct FBigWorldOperValue& InValue, const struct FBigWorldTaskCustomMsg& CustomEvent);
	void OnPreDestory();
	void OnEndPlay();
	void OnBeginPlay();
	bool HasAuthority();
	void GetExtraPinNumber(int* Num);
	void GetExtraPinName(int PinIdx, struct FString* Desc);
	class UBigWorldTaskController* GetBWTaskController();
	class UBigWorldTask* GetBWTask();
	struct FName GenerateParamName(const struct FString& BehaviorName, int NodeID, int TaskID);
	bool ChangeTargetProgress(int InValue);
};


// Class UniversalTaskSystem.BigWorldTaskAction_Composite
// 0x0010 (0x0088 - 0x0078)
class UBigWorldTaskAction_Composite : public UBigWorldTaskAction
{
public:
	TArray<int>                                        InputNodeIndexList;                                       // 0x0078(0x0010) (BlueprintVisible, BlueprintReadOnly, ZeroConstructor)

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class UniversalTaskSystem.BigWorldTaskAction_Composite");
		return pStaticClass;
	}

};


// Class UniversalTaskSystem.BigworldTaskScanRule
// 0x0050 (0x0078 - 0x0028)
class UBigworldTaskScanRule : public UObject
{
public:
	TMap<EBigWorldTaskType, struct FTaskActionDetail>  TaskTypeWithNoAction;                                     // 0x0028(0x0050) (Edit, BlueprintVisible, ZeroConstructor)

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class UniversalTaskSystem.BigworldTaskScanRule");
		return pStaticClass;
	}


	struct FString CheckWarning(class UUniversalTask* Task, class UUniversalTaskNode* Node);
	struct FString CheckTaskWarning(class UUniversalTask* Task);
	struct FString CheckTaskError(class UUniversalTask* Task);
	struct FString CheckError(class UUniversalTask* Task, class UUniversalTaskNode* Node);
};


// Class UniversalTaskSystem.BigWorldTaskUtil
// 0x0000 (0x0028 - 0x0028)
class UBigWorldTaskUtil : public UBlueprintFunctionLibrary
{
public:

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class UniversalTaskSystem.BigWorldTaskUtil");
		return pStaticClass;
	}


	static void NotifyItemConsumeTaskEvent(class APlayerController* PC, int ItemID, int Count);
	static void NotifyCommonTaskEventWithParams(class APlayerController* PC, int EventId, TArray<int> ParamsInt);
	static void NotifyCommonTaskEventWithIntState(class APlayerController* PC, int EventId, int ParamInt, int ParamInt1);
	static void NotifyCommonTaskEvent(class APlayerController* PC, int EventId, int ParamInt);
	static bool HasTask(class APlayerController* PC, int TaskID);
};


// Class UniversalTaskSystem.DialogScript
// 0x0000 (0x0348 - 0x0348)
class UDialogScript : public UUniversalTask
{
public:

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class UniversalTaskSystem.DialogScript");
		return pStaticClass;
	}


	void RunFlowNativeEvent();
	void RunFlow();
	void ReceiveCustomEvent(int NodeID, int CustomState);
};


// Class UniversalTaskSystem.DialogScriptAction
// 0x0050 (0x00C0 - 0x0070)
class UDialogScriptAction : public UUniversalTaskNode
{
public:
	unsigned char                                      UnknownData00[0x50];                                      // 0x0070(0x0050) UNKNOWN PROPERTY: SetProperty UniversalTaskSystem.DialogScriptAction.HasReportOutputPinAndFollowNodeSet

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class UniversalTaskSystem.DialogScriptAction");
		return pStaticClass;
	}


	void SetNodeStateNativeEvent(EUniversalTaskNodeState NewState);
	void SetNodeState(EUniversalTaskNodeState NewState);
	void OnReceiveEvent(int CustomState);
	void OnPreDestory();
	void OnEndPlay();
	void OnBeginPlay();
	void GotoNextNativeEvent(int PinIndex);
	void GoToNext(int PinIndex);
	void GetExtraPinNumber(int* Num);
	void GetExtraPinName(int PinIdx, struct FString* Desc);
};


// Class UniversalTaskSystem.DialogScriptController
// 0x0070 (0x0198 - 0x0128)
class UDialogScriptController : public UActorComponent
{
public:
	TMap<int, struct FSoftObjectPath>                  DefaultDialogPathConfig;                                  // 0x0128(0x0050) (Edit, BlueprintVisible, ZeroConstructor)
	class UDialogScript*                               CurDiaLogScript;                                          // 0x0178(0x0008) (ZeroConstructor, IsPlainOldData)
	int                                                CurDialogID;                                              // 0x0180(0x0004) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x4];                                       // 0x0184(0x0004) MISSED OFFSET
	struct FString                                     CurPath;                                                  // 0x0188(0x0010) (ZeroConstructor)

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class UniversalTaskSystem.DialogScriptController");
		return pStaticClass;
	}


	void OnRunDialogFailed(int TaskID, int NodeID);
	void OnAsyncFinished(class UObject* Obj, int DialogID, int TaskID, int NodeID);
	void NotifyCustomEvent(int NodeID, int CustomState);
	void DelCurDialogAction();
	void CreateDialogByPath(const struct FString& CustomDialogPath, int TaskID, int NodeID);
	void CreateDialog(int TaskID, int DialogID);
	void CreateDefaultDialog(int DialogID);
	bool CanRunDialog();
	void AsycLoadObjectWithID(const struct FString& Path, int DialogID, int TaskID, int NodeID);
};


// Class UniversalTaskSystem.DialogTextInterface
// 0x0000 (0x0028 - 0x0028)
class UDialogTextInterface : public UInterface
{
public:

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class UniversalTaskSystem.DialogTextInterface");
		return pStaticClass;
	}


	bool SetTitleList(TArray<struct FString> InTitleList);
	bool SetIsContainAudio(bool bInContainAudio);
	bool SetIsContainAnimation(bool bInContainAnimation);
	bool SetContentList(TArray<struct FString> InContentList);
	bool SetAudioList(TArray<class UAkAudioEvent*> InAudioList);
	bool SetAnimationList(TArray<class UAnimMontage*> InAnimationList);
	void GetTitleList(TArray<struct FString>* OutTitleList);
	void GetIsContainAudio(bool* bOutContainAudio);
	void GetIsContainAnimation(bool* bOutContainAnimation);
	void GetContentList(TArray<struct FString>* OutContentList);
	void GetAudioList(TArray<class UAkAudioEvent*>* OutAudioList);
	void GetAnimationList(TArray<class UAnimMontage*>* OutAnimationList);
};


// Class UniversalTaskSystem.GameCheckController
// 0x00F8 (0x0220 - 0x0128)
class UGameCheckController : public UActorComponent
{
public:
	TMap<struct FName, struct FString>                 CheckResourceMap;                                         // 0x0128(0x0050) (Edit, BlueprintVisible, BlueprintReadOnly, ZeroConstructor)
	TMap<struct FName, class UGameCheckTask*>          CheckTaskInstances;                                       // 0x0178(0x0050) (ZeroConstructor)
	unsigned char                                      UnknownData00[0x58];                                      // 0x01C8(0x0058) MISSED OFFSET

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class UniversalTaskSystem.GameCheckController");
		return pStaticClass;
	}


	void TriggerCheckTaskEvent(const struct FName& Name, int TaskInstanceID);
	void StopCheckTask(const struct FName& Name, int TaskInstanceID);
	int StartNewCheckTaskWithTimeLimit(const struct FName& Name, float AutoStopTime);
	int StartCheckTask(const struct FName& Name, bool bCreateNewTask);
	class UUniversalTaskBlackboard* GetCheckTaskBlackborad(const struct FName& Name, int TaskInstanceID);
};


// Class UniversalTaskSystem.GameCheckTask
// 0x0000 (0x0348 - 0x0348)
class UGameCheckTask : public UUniversalTask
{
public:

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class UniversalTaskSystem.GameCheckTask");
		return pStaticClass;
	}


	void OnTriggerCheckEvent(const struct FName& Name);
};


// Class UniversalTaskSystem.GameCheckTaskAction
// 0x0000 (0x0070 - 0x0070)
class UGameCheckTaskAction : public UUniversalTaskNode
{
public:

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class UniversalTaskSystem.GameCheckTaskAction");
		return pStaticClass;
	}


	void PrintLog(const struct FString& Log);
	void OnExecute();
	int GetViewportClientIndex();
};


// Class UniversalTaskSystem.GameTestTask
// 0x0000 (0x0348 - 0x0348)
class UGameTestTask : public UUniversalTask
{
public:

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class UniversalTaskSystem.GameTestTask");
		return pStaticClass;
	}

};


// Class UniversalTaskSystem.GameTestTaskAction
// 0x0000 (0x0070 - 0x0070)
class UGameTestTaskAction : public UUniversalTaskNode
{
public:

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class UniversalTaskSystem.GameTestTaskAction");
		return pStaticClass;
	}


	void PrintLog(const struct FString& Log);
	void OnExecute();
	class UClass* LoadClassByPath(const struct FString& InPathStr);
	bool IsAssetExist(const struct FString& InPathStr);
	int GetViewportClientIndex();
};


// Class UniversalTaskSystem.UniversalTaskActionNodeEvent
// 0x0020 (0x0090 - 0x0070)
class UUniversalTaskActionNodeEvent : public UUniversalTaskActionNode
{
public:
	struct FString                                     EventName;                                                // 0x0070(0x0010) (Edit, BlueprintVisible, ZeroConstructor)
	struct FTriggerEventKeySelector                    CustomEventSelector;                                      // 0x0080(0x0008) (Edit, BlueprintVisible)
	bool                                               bIsAutoTriggered;                                         // 0x0088(0x0001) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x3];                                       // 0x0089(0x0003) MISSED OFFSET
	float                                              TriggerFrequency;                                         // 0x008C(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class UniversalTaskSystem.UniversalTaskActionNodeEvent");
		return pStaticClass;
	}

};


// Class UniversalTaskSystem.GameTestTaskEventNode
// 0x0020 (0x00B0 - 0x0090)
class UGameTestTaskEventNode : public UUniversalTaskActionNodeEvent
{
public:
	struct FKey                                        InputKey;                                                 // 0x0090(0x0018) (Edit, BlueprintVisible)
	bool                                               bListeningKeyPress;                                       // 0x00A8(0x0001) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x7];                                       // 0x00A9(0x0007) MISSED OFFSET

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class UniversalTaskSystem.GameTestTaskEventNode");
		return pStaticClass;
	}

};


// Class UniversalTaskSystem.GameTestConfig
// 0x0038 (0x0060 - 0x0028)
class UGameTestConfig : public UObject
{
public:
	unsigned char                                      UnknownData00[0x28];                                      // 0x0028(0x0028) UNKNOWN PROPERTY: SoftObjectProperty UniversalTaskSystem.GameTestConfig.TestMap
	unsigned char                                      UnknownData01[0x10];                                      // 0x0050(0x0010) UNKNOWN PROPERTY: ArrayProperty UniversalTaskSystem.GameTestConfig.SubLevelsToLoad

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class UniversalTaskSystem.GameTestConfig");
		return pStaticClass;
	}


	bool GetDefalutInputMappingsByType(int TypeID, TArray<struct FInputAxisKeyMapping>* DefaultAxisMappings, TArray<struct FInputActionKeyMapping>* DefaultActionMappings);
};


// Class UniversalTaskSystem.GameTestTaskMgr
// 0x0020 (0x07C0 - 0x07A0)
class AGameTestTaskMgr : public AUniversalTaskMgr
{
public:
	class UGameTestTask*                               CurrentTask;                                              // 0x07A0(0x0008) (BlueprintVisible, ZeroConstructor, IsPlainOldData)
	class UBigWorldTask*                               CurrentBigWorldTask;                                      // 0x07A8(0x0008) (BlueprintVisible, ZeroConstructor, IsPlainOldData)
	bool                                               bPIETesting;                                              // 0x07B0(0x0001) (BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0xF];                                       // 0x07B1(0x000F) MISSED OFFSET

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class UniversalTaskSystem.GameTestTaskMgr");
		return pStaticClass;
	}


	void StopTaskFlow();
	void RunTaskFlow(class UGameTestTask* TaskAsset);
	void OnReceiveAnyKey(const struct FKey& Key, bool bPress);
};


// Class UniversalTaskSystem.ModeFlowTask
// 0x0008 (0x0350 - 0x0348)
class UModeFlowTask : public UUniversalTask
{
public:
	bool                                               bEnableTickThisFrame;                                     // 0x0348(0x0001) (BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x7];                                       // 0x0349(0x0007) MISSED OFFSET

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class UniversalTaskSystem.ModeFlowTask");
		return pStaticClass;
	}

};


// Class UniversalTaskSystem.ModeFlowTaskAction
// 0x0000 (0x0070 - 0x0070)
class UModeFlowTaskAction : public UUniversalTaskNode
{
public:

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class UniversalTaskSystem.ModeFlowTaskAction");
		return pStaticClass;
	}


	void PrintLog(const struct FString& Log);
	void OnEndPlay();
	void OnBeginPlay();
	void NotifyFinished();
};


// Class UniversalTaskSystem.ModeFlowTaskAction_Function
// 0x0008 (0x0078 - 0x0070)
class UModeFlowTaskAction_Function : public UModeFlowTaskAction
{
public:
	struct FName                                       FunctionName;                                             // 0x0070(0x0008) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class UniversalTaskSystem.ModeFlowTaskAction_Function");
		return pStaticClass;
	}

};


// Class UniversalTaskSystem.ModeFlowTaskAction_Parallel
// 0x0000 (0x0070 - 0x0070)
class UModeFlowTaskAction_Parallel : public UModeFlowTaskAction
{
public:

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class UniversalTaskSystem.ModeFlowTaskAction_Parallel");
		return pStaticClass;
	}

};


// Class UniversalTaskSystem.ModeFlowTaskMgr
// 0x0010 (0x07B0 - 0x07A0)
class AModeFlowTaskMgr : public AUniversalTaskMgr
{
public:
	TArray<class UModeFlowTask*>                       ModeFlows;                                                // 0x07A0(0x0010) (ZeroConstructor)

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class UniversalTaskSystem.ModeFlowTaskMgr");
		return pStaticClass;
	}


	void StartModeFlowTask(class UUniversalTask* Task);
	void NotifyCheckDisableTick();
	bool IsNeedEnableTick(class UUniversalTask* Task);
	void CreateModeFlowTasks();
};


// Class UniversalTaskSystem.UniversalTaskActionNodeBlueprint
// 0x0000 (0x0070 - 0x0070)
class UUniversalTaskActionNodeBlueprint : public UUniversalTaskActionNode
{
public:

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class UniversalTaskSystem.UniversalTaskActionNodeBlueprint");
		return pStaticClass;
	}


	int GetPinNumberBlueprint();
	struct FString GetPinDescByPinIndexBlueprint(int Index);
	bool ExecuteActionBlueprint();
};


// Class UniversalTaskSystem.UniversalTaskActionNodeLua
// 0x0060 (0x00D0 - 0x0070)
class UUniversalTaskActionNodeLua : public UUniversalTaskActionNode
{
public:
	unsigned char                                      UnknownData00[0x38];                                      // 0x0070(0x0038) MISSED OFFSET
	struct FString                                     LuaFile;                                                  // 0x00A8(0x0010) (Edit, ZeroConstructor)
	unsigned char                                      UnknownData01[0x8];                                       // 0x00B8(0x0008) MISSED OFFSET
	TArray<struct FExProperty>                         ExPropertyList;                                           // 0x00C0(0x0010) (ZeroConstructor)

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class UniversalTaskSystem.UniversalTaskActionNodeLua");
		return pStaticClass;
	}

};


// Class UniversalTaskSystem.SharedBlackboardAsset
// 0x0050 (0x0080 - 0x0030)
class USharedBlackboardAsset : public UDataAsset
{
public:
	TMap<struct FName, TEnumAsByte<EUniversalTaskBlackboardType>> SharedBlackboardParameters;                               // 0x0030(0x0050) (Edit, BlueprintVisible, BlueprintReadOnly, ZeroConstructor, DisableEditOnInstance)

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class UniversalTaskSystem.SharedBlackboardAsset");
		return pStaticClass;
	}

};


// Class UniversalTaskSystem.UniversalTaskBlackboard
// 0x03C8 (0x03F0 - 0x0028)
class UUniversalTaskBlackboard : public UObject
{
public:
	TMap<struct FName, class UObject*>                 ObjectParamMap;                                           // 0x0028(0x0050) (ZeroConstructor)
	TMap<struct FName, TWeakObjectPtr<class UObject>>  WeakObjectParamMap;                                       // 0x0078(0x0050) (ZeroConstructor)
	TMap<struct FName, class UClass*>                  ClassParamMap;                                            // 0x00C8(0x0050) (ZeroConstructor)
	TMap<struct FName, unsigned char>                  EnumParamMap;                                             // 0x0118(0x0050) (ZeroConstructor)
	TMap<struct FName, int>                            IntParamMap;                                              // 0x0168(0x0050) (ZeroConstructor)
	TMap<struct FName, uint32_t>                       UIntParamMap;                                             // 0x01B8(0x0050) (ZeroConstructor)
	TMap<struct FName, float>                          FloatParamMap;                                            // 0x0208(0x0050) (ZeroConstructor)
	TMap<struct FName, bool>                           BoolParamMap;                                             // 0x0258(0x0050) (ZeroConstructor)
	TMap<struct FName, struct FString>                 StringParamMap;                                           // 0x02A8(0x0050) (ZeroConstructor)
	TMap<struct FName, struct FName>                   NameParamMap;                                             // 0x02F8(0x0050) (ZeroConstructor)
	TMap<struct FName, struct FVector>                 VectorParamMap;                                           // 0x0348(0x0050) (ZeroConstructor)
	TMap<struct FName, struct FRotator>                RotatorParamMap;                                          // 0x0398(0x0050) (ZeroConstructor)
	unsigned char                                      UnknownData00[0x8];                                       // 0x03E8(0x0008) MISSED OFFSET

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class UniversalTaskSystem.UniversalTaskBlackboard");
		return pStaticClass;
	}


	void SetValueAsWeakObject(const struct FName& KeyName, class UObject* ObjectValue);
	void SetValueAsVector(const struct FName& KeyName, const struct FVector& VectorValue);
	void SetValueAsString(const struct FName& KeyName, const struct FString& StringValue);
	void SetValueAsRotator(const struct FName& KeyName, const struct FRotator& VectorValue);
	void SetValueAsObject(const struct FName& KeyName, class UObject* ObjectValue);
	void SetValueAsName(const struct FName& KeyName, const struct FName& NameValue);
	void SetValueAsInt(const struct FName& KeyName, int IntValue);
	void SetValueAsFloat(const struct FName& KeyName, float FloatValue);
	void SetValueAsEnum(const struct FName& KeyName, unsigned char EnumValue);
	void SetValueAsClass(const struct FName& KeyName, class UClass* ClassValue);
	void SetValueAsBool(const struct FName& KeyName, bool BoolValue);
	bool IsExistWeakObject(const struct FName& KeyName);
	bool IsExistVector(const struct FName& KeyName);
	bool IsExistString(const struct FName& KeyName);
	bool IsExistRotator(const struct FName& KeyName);
	bool IsExistObject(const struct FName& KeyName);
	bool IsExistName(const struct FName& KeyName);
	bool IsExistInt(const struct FName& KeyName);
	bool IsExistFloat(const struct FName& KeyName);
	bool IsExistEnum(const struct FName& KeyName);
	bool IsExistClass(const struct FName& KeyName);
	bool IsExistBool(const struct FName& KeyName);
	class UObject* GetValueAsWeakObject(const struct FName& KeyName);
	struct FVector GetValueAsVector(const struct FName& KeyName);
	struct FString GetValueAsString(const struct FName& KeyName);
	struct FRotator GetValueAsRotator(const struct FName& KeyName);
	class UObject* GetValueAsObject(const struct FName& KeyName);
	struct FName GetValueAsName(const struct FName& KeyName);
	int GetValueAsInt(const struct FName& KeyName);
	float GetValueAsFloat(const struct FName& KeyName);
	unsigned char GetValueAsEnum(const struct FName& KeyName);
	class UClass* GetValueAsClass(const struct FName& KeyName);
	bool GetValueAsBool(const struct FName& KeyName);
	bool DelParameter(const struct FUniversalTaskBlackboardParameter& TaskParam);
	bool AddParameter(const struct FUniversalTaskBlackboardParameter& TaskParam);
};


// Class UniversalTaskSystem.UniversalTaskCompositeNode
// 0x0008 (0x0078 - 0x0070)
class UUniversalTaskCompositeNode : public UUniversalTaskActionNode
{
public:
	class UUniversalTaskConditionNode*                 ConditionRoot;                                            // 0x0070(0x0008) (ZeroConstructor, IsPlainOldData)

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class UniversalTaskSystem.UniversalTaskCompositeNode");
		return pStaticClass;
	}

};


// Class UniversalTaskSystem.UniversalTaskConditionOperation
// 0x0010 (0x0080 - 0x0070)
class UUniversalTaskConditionOperation : public UUniversalTaskConditionNode
{
public:
	TArray<class UUniversalTaskConditionNode*>         ConditionList;                                            // 0x0070(0x0010) (ZeroConstructor)

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class UniversalTaskSystem.UniversalTaskConditionOperation");
		return pStaticClass;
	}

};


// Class UniversalTaskSystem.UniversalTaskConditionAND
// 0x0000 (0x0080 - 0x0080)
class UUniversalTaskConditionAND : public UUniversalTaskConditionOperation
{
public:

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class UniversalTaskSystem.UniversalTaskConditionAND");
		return pStaticClass;
	}

};


// Class UniversalTaskSystem.UniversalTaskConditionNodeBlueprint
// 0x0000 (0x0070 - 0x0070)
class UUniversalTaskConditionNodeBlueprint : public UUniversalTaskConditionNode
{
public:

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class UniversalTaskSystem.UniversalTaskConditionNodeBlueprint");
		return pStaticClass;
	}


	bool IsSatisfyBlueprint();
	int GetPinNumberBlueprint();
	struct FString GetPinDescByPinIndexBlueprint(int Index);
};


// Class UniversalTaskSystem.UniversalTaskConditionNOT
// 0x0000 (0x0080 - 0x0080)
class UUniversalTaskConditionNOT : public UUniversalTaskConditionOperation
{
public:

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class UniversalTaskSystem.UniversalTaskConditionNOT");
		return pStaticClass;
	}

};


// Class UniversalTaskSystem.UniversalTaskConditionOR
// 0x0000 (0x0080 - 0x0080)
class UUniversalTaskConditionOR : public UUniversalTaskConditionOperation
{
public:

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class UniversalTaskSystem.UniversalTaskConditionOR");
		return pStaticClass;
	}

};


// Class UniversalTaskSystem.UniversalTaskConditionSpecific
// 0x0008 (0x0078 - 0x0070)
class UUniversalTaskConditionSpecific : public UUniversalTaskConditionNode
{
public:
	struct FTaskFuncNameSelector                       FuncNameKey;                                              // 0x0070(0x0008) (Edit, BlueprintVisible)

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class UniversalTaskSystem.UniversalTaskConditionSpecific");
		return pStaticClass;
	}

};


// Class UniversalTaskSystem.UniversalTaskFunctionLibrary
// 0x0000 (0x0028 - 0x0028)
class UUniversalTaskFunctionLibrary : public UBlueprintFunctionLibrary
{
public:

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class UniversalTaskSystem.UniversalTaskFunctionLibrary");
		return pStaticClass;
	}


	static void SetParameterAsVector(class UUniversalTaskNode* NodeOwner, const struct FTaskBlackboardKeySelector& Key, const struct FVector& Value);
	static void SetParameterAsString(class UUniversalTaskNode* NodeOwner, const struct FTaskBlackboardKeySelector& Key, const struct FString& Value);
	static void SetParameterAsRotator(class UUniversalTaskNode* NodeOwner, const struct FTaskBlackboardKeySelector& Key, const struct FRotator& Value);
	static void SetParameterAsObject(class UUniversalTaskNode* NodeOwner, const struct FTaskBlackboardKeySelector& Key, class UObject* Value);
	static void SetParameterAsName(class UUniversalTaskNode* NodeOwner, const struct FTaskBlackboardKeySelector& Key, const struct FName& Value);
	static void SetParameterAsInt(class UUniversalTaskNode* NodeOwner, const struct FTaskBlackboardKeySelector& Key, int Value);
	static void SetParameterAsFloat(class UUniversalTaskNode* NodeOwner, const struct FTaskBlackboardKeySelector& Key, float Value);
	static void SetParameterAsEnum(class UUniversalTaskNode* NodeOwner, const struct FTaskBlackboardKeySelector& Key, unsigned char Value);
	static void SetParameterAsClass(class UUniversalTaskNode* NodeOwner, const struct FTaskBlackboardKeySelector& Key, class UClass* Value);
	static void SetParameterAsBool(class UUniversalTaskNode* NodeOwner, const struct FTaskBlackboardKeySelector& Key, bool Value);
	static struct FVector GetParameterAsVector(class UUniversalTaskNode* NodeOwner, const struct FTaskBlackboardKeySelector& Key);
	static struct FString GetParameterAsString(class UUniversalTaskNode* NodeOwner, const struct FTaskBlackboardKeySelector& Key);
	static struct FRotator GetParameterAsRotator(class UUniversalTaskNode* NodeOwner, const struct FTaskBlackboardKeySelector& Key);
	static class UObject* GetParameterAsObject(class UUniversalTaskNode* NodeOwner, const struct FTaskBlackboardKeySelector& Key);
	static struct FName GetParameterAsName(class UUniversalTaskNode* NodeOwner, const struct FTaskBlackboardKeySelector& Key);
	static int GetParameterAsInt(class UUniversalTaskNode* NodeOwner, const struct FTaskBlackboardKeySelector& Key);
	static float GetParameterAsFloat(class UUniversalTaskNode* NodeOwner, const struct FTaskBlackboardKeySelector& Key);
	static unsigned char GetParameterAsEnum(class UUniversalTaskNode* NodeOwner, const struct FTaskBlackboardKeySelector& Key);
	static class UClass* GetParameterAsClass(class UUniversalTaskNode* NodeOwner, const struct FTaskBlackboardKeySelector& Key);
	static bool GetParameterAsBool(class UUniversalTaskNode* NodeOwner, const struct FTaskBlackboardKeySelector& Key);
	static class AActor* GetParameterAsActor(class UUniversalTaskNode* NodeOwner, const struct FTaskBlackboardKeySelector& Key);
	static class UUniversalTask* GetOwner(class UUniversalTaskNode* NodeOwner);
};


// Class UniversalTaskSystem.UniversalTaskFunctionNode
// 0x0008 (0x0078 - 0x0070)
class UUniversalTaskFunctionNode : public UUniversalTaskActionNode
{
public:
	struct FTaskFuncNameSelector                       FuncNameKey;                                              // 0x0070(0x0008) (Edit, BlueprintVisible)

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class UniversalTaskSystem.UniversalTaskFunctionNode");
		return pStaticClass;
	}

};


// Class UniversalTaskSystem.UniversalTaskNode_BlueprintBase
// 0x0000 (0x0070 - 0x0070)
class UUniversalTaskNode_BlueprintBase : public UUniversalTaskNode
{
public:

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class UniversalTaskSystem.UniversalTaskNode_BlueprintBase");
		return pStaticClass;
	}

};


// Class UniversalTaskSystem.UniversalTaskOwnerInterface
// 0x0000 (0x0028 - 0x0028)
class UUniversalTaskOwnerInterface : public UInterface
{
public:

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class UniversalTaskSystem.UniversalTaskOwnerInterface");
		return pStaticClass;
	}

};


// Class UniversalTaskSystem.UniversalTaskCustomDetailInterface
// 0x0000 (0x0028 - 0x0028)
class UUniversalTaskCustomDetailInterface : public UInterface
{
public:

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class UniversalTaskSystem.UniversalTaskCustomDetailInterface");
		return pStaticClass;
	}

};


// Class UniversalTaskSystem.UniversalTaskRunSubTask
// 0x0020 (0x0090 - 0x0070)
class UUniversalTaskRunSubTask : public UUniversalTaskActionNode
{
public:
	struct FString                                     SubTaskPath;                                              // 0x0070(0x0010) (Edit, ZeroConstructor)
	bool                                               bDeplicatedTask;                                          // 0x0080(0x0001) (Edit, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x7];                                       // 0x0081(0x0007) MISSED OFFSET
	class UUniversalTask*                              SubTask;                                                  // 0x0088(0x0008) (ZeroConstructor, IsPlainOldData)

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class UniversalTaskSystem.UniversalTaskRunSubTask");
		return pStaticClass;
	}

};


// Class UniversalTaskSystem.UniversalTaskSequence
// 0x0008 (0x0078 - 0x0070)
class UUniversalTaskSequence : public UUniversalTaskActionNode
{
public:
	class UUniversalTask*                              SubTask;                                                  // 0x0070(0x0008) (ZeroConstructor, IsPlainOldData)

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class UniversalTaskSystem.UniversalTaskSequence");
		return pStaticClass;
	}

};


// Class UniversalTaskSystem.UniversalTaskUtil
// 0x0000 (0x0028 - 0x0028)
class UUniversalTaskUtil : public UBlueprintFunctionLibrary
{
public:

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class UniversalTaskSystem.UniversalTaskUtil");
		return pStaticClass;
	}


	static void UpdateModifiedProperties(class UUniversalTask* DuplicatedBaseTask, class UUniversalTask* DerivedTask);
	static void RegisterEvent(class AActor* WorldActor, class UUniversalTask* InTask);
	static class UUniversalTask* CreateTaskIntanceByDefaultObject(class AActor* OwnerActor, class UUniversalTask* DefaultTaskObject);
	static class UUniversalTask* CreateTaskIntance(class AActor* OwnerActor, const struct FString& TaskClassPath, int InTaskID, int InTaskTypeID, bool IsDuplicatedTask);
	static class UUniversalTaskBlackboard* CreateSharedBlackboardInstance(class UObject* Owner, class USharedBlackboardAsset* SharedBlackboardAsset);
	static class UGameCheckTask* CreateCheckTaskIntance(class UObject* Owner, class UObject* TaskObject);
	static void CopyPropertyValue(class UProperty* Property, class UObject* SrcObj, class UObject* DstObj);
};


}

