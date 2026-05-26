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

// Function GenericInteractiveSystem.GISObjectBase.IsDedicatedServer
struct UGISObjectBase_IsDedicatedServer_Params
{
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function GenericInteractiveSystem.GISObjectBase.GetGISOwnerComponent
struct UGISObjectBase_GetGISOwnerComponent_Params
{
	class UObject*                                     ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function GenericInteractiveSystem.GISObjectBase.GetGISOwnerActor
struct UGISObjectBase_GetGISOwnerActor_Params
{
	class AActor*                                      ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function GenericInteractiveSystem.GISObjectBase.GetGISInteractingActor
struct UGISObjectBase_GetGISInteractingActor_Params
{
	class AActor*                                      ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function GenericInteractiveSystem.GISObjectBase.GetComponentBase
struct UGISObjectBase_GetComponentBase_Params
{
	class UActorComponent*                             ReturnValue;                                              // (ExportObject, Parm, OutParm, ZeroConstructor, ReturnParm, InstancedReference, IsPlainOldData)
};

// Function GenericInteractiveSystem.GISObjectBase.GetBlackBoard
struct UGISObjectBase_GetBlackBoard_Params
{
	class UUAEBlackboard*                              ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function GenericInteractiveSystem.GISObjectCondition.Pass
struct UGISObjectCondition_Pass_Params
{
	TArray<struct FUAEBlackboardParameter>             Params;                                                   // (Parm, ZeroConstructor)
	class UActorComponent*                             InComponentBase;                                          // (Parm, ZeroConstructor, InstancedReference, IsPlainOldData)
	class AActor*                                      InInteractingActor;                                       // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function GenericInteractiveSystem.GISObjectCondition.CheckCondition
struct UGISObjectCondition_CheckCondition_Params
{
	class AActor*                                      CurrentInteractingActor;                                  // (Parm, ZeroConstructor, IsPlainOldData)
	class AActor*                                      OwnerActor;                                               // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function GenericInteractiveSystem.GISActorComponentBase.SuspendForController
struct UGISActorComponentBase_SuspendForController_Params
{
	class APlayerController*                           PlayerController;                                         // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               bIsResume;                                                // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function GenericInteractiveSystem.GISActorComponentBase.Suspend
struct UGISActorComponentBase_Suspend_Params
{
	bool                                               bIsResume;                                                // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function GenericInteractiveSystem.GISActorComponentBase.SetCDFlagByPC
struct UGISActorComponentBase_SetCDFlagByPC_Params
{
	class APlayerController*                           PlayerController;                                         // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                InTypeID;                                                 // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function GenericInteractiveSystem.GISActorComponentBase.RPC_ClientRunTypeAction
struct UGISActorComponentBase_RPC_ClientRunTypeAction_Params
{
	TEnumAsByte<EGISActorActionType>                   ActType;                                                  // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                InTypeID;                                                 // (Parm, ZeroConstructor, IsPlainOldData)
	class APlayerController*                           InstigatingPlayerController;                              // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function GenericInteractiveSystem.GISActorComponentBase.ResetPCByTime
struct UGISActorComponentBase_ResetPCByTime_Params
{
	class APlayerController*                           PlayerController;                                         // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                TypeID;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function GenericInteractiveSystem.GISActorComponentBase.RequestCustomTrigger
struct UGISActorComponentBase_RequestCustomTrigger_Params
{
	TArray<struct FUAEBlackboardParameter>             Params;                                                   // (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm)
};

// Function GenericInteractiveSystem.GISActorComponentBase.RemoveExtraPawn
struct UGISActorComponentBase_RemoveExtraPawn_Params
{
};

// Function GenericInteractiveSystem.GISActorComponentBase.OnRep_InstanceID
struct UGISActorComponentBase_OnRep_InstanceID_Params
{
};

// Function GenericInteractiveSystem.GISActorComponentBase.OnRep_FinishedGISActions
struct UGISActorComponentBase_OnRep_FinishedGISActions_Params
{
};

// Function GenericInteractiveSystem.GISActorComponentBase.OnPCCDCleared
struct UGISActorComponentBase_OnPCCDCleared_Params
{
	class APlayerController*                           PlayerController;                                         // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                TypeID;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function GenericInteractiveSystem.GISActorComponentBase.OnClientTrigger
struct UGISActorComponentBase_OnClientTrigger_Params
{
	class APlayerController*                           PlayerController;                                         // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function GenericInteractiveSystem.GISActorComponentBase.OnActorDestrtoyed
struct UGISActorComponentBase_OnActorDestrtoyed_Params
{
	class AActor*                                      InActor;                                                  // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function GenericInteractiveSystem.GISActorComponentBase.IsValidForController
struct UGISActorComponentBase_IsValidForController_Params
{
	class APlayerController*                           InController;                                             // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                InTypeID;                                                 // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function GenericInteractiveSystem.GISActorComponentBase.GetIsPCInCD
struct UGISActorComponentBase_GetIsPCInCD_Params
{
	class APlayerController*                           PlayerController;                                         // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                InTypeID;                                                 // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function GenericInteractiveSystem.GISActorComponentBase.GetGISActorByInstanceID
struct UGISActorComponentBase_GetGISActorByInstanceID_Params
{
	int                                                InInstanceID;                                             // (Parm, ZeroConstructor, IsPlainOldData)
	class UObject*                                     WorldContextObject;                                       // (Parm, ZeroConstructor, IsPlainOldData)
	class AActor*                                      ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function GenericInteractiveSystem.GISActorComponentBase.GetControllerInCache
struct UGISActorComponentBase_GetControllerInCache_Params
{
	class AActor*                                      InActor;                                                  // (Parm, ZeroConstructor, IsPlainOldData)
	class APlayerController*                           ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function GenericInteractiveSystem.GISActorComponentBase.GetBlackBoard
struct UGISActorComponentBase_GetBlackBoard_Params
{
	class UUAEBlackboard*                              ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function GenericInteractiveSystem.GISActorComponentBase.FlushConditions
struct UGISActorComponentBase_FlushConditions_Params
{
};

// Function GenericInteractiveSystem.GISActorComponentBase.DoTrigger
struct UGISActorComponentBase_DoTrigger_Params
{
	class APlayerController*                           InController;                                             // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                InTypeID;                                                 // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function GenericInteractiveSystem.GISActorComponentBase.ClearActorInstanceMap
struct UGISActorComponentBase_ClearActorInstanceMap_Params
{
	class UObject*                                     WorldContextObject;                                       // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function GenericInteractiveSystem.GISActorComponentBase.CanTrigger
struct UGISActorComponentBase_CanTrigger_Params
{
	class APlayerController*                           InController;                                             // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                InTypeID;                                                 // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               CheckForWaitingQueue;                                     // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function GenericInteractiveSystem.GISActorComponentBase.AddExtraPawn
struct UGISActorComponentBase_AddExtraPawn_Params
{
};

// Function GenericInteractiveSystem.GISPlayerComponentBase.TriggerServerLogicByTypeID_Multicast
struct UGISPlayerComponentBase_TriggerServerLogicByTypeID_Multicast_Params
{
	int                                                InTypeID;                                                 // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function GenericInteractiveSystem.GISPlayerComponentBase.TriggerServerLogic_Multicast
struct UGISPlayerComponentBase_TriggerServerLogic_Multicast_Params
{
	struct FGISPlayerRequestData                       InSyncData;                                               // (ConstParm, Parm, ReferenceParm)
};

// Function GenericInteractiveSystem.GISPlayerComponentBase.SendSignalToWaitingQueue
struct UGISPlayerComponentBase_SendSignalToWaitingQueue_Params
{
	int                                                InInstanceID;                                             // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                InTypeID;                                                 // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function GenericInteractiveSystem.GISPlayerComponentBase.ResuqetCustomTrigger
struct UGISPlayerComponentBase_ResuqetCustomTrigger_Params
{
	TArray<struct FUAEBlackboardParameter>             Params;                                                   // (ConstParm, Parm, ZeroConstructor, ReferenceParm)
	int                                                InInstanceID;                                             // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function GenericInteractiveSystem.GISPlayerComponentBase.OnSyncdataChanged
struct UGISPlayerComponentBase_OnSyncdataChanged_Params
{
	TArray<struct FGISPlayerSyncData>                  InSyncData;                                               // (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm)
};

// Function GenericInteractiveSystem.GISPlayerComponentBase.OnRep_PlayerSyncData
struct UGISPlayerComponentBase_OnRep_PlayerSyncData_Params
{
};

// Function GenericInteractiveSystem.GISPlayerComponentBase.OnRep_PlayerRangeData
struct UGISPlayerComponentBase_OnRep_PlayerRangeData_Params
{
};

// Function GenericInteractiveSystem.GISPlayerComponentBase.GetClientCanTrigger
struct UGISPlayerComponentBase_GetClientCanTrigger_Params
{
	int                                                InInstanceID;                                             // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                InTypeID;                                                 // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function GenericInteractiveSystem.GISPlayerComponentBase.GetBlackBoard
struct UGISPlayerComponentBase_GetBlackBoard_Params
{
	class UUAEBlackboard*                              ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function GenericInteractiveSystem.GISPlayerComponentBase.ExecuteMainAction
struct UGISPlayerComponentBase_ExecuteMainAction_Params
{
};

// Function GenericInteractiveSystem.GISPlayerComponentBase.CanTriggerAction
struct UGISPlayerComponentBase_CanTriggerAction_Params
{
	int                                                InTypeID;                                                 // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function GenericInteractiveSystem.GISPlayerComponentBase.C2S_CustomData
struct UGISPlayerComponentBase_C2S_CustomData_Params
{
	TArray<struct FUAEBlackboardParameter>             Param;                                                    // (ConstParm, Parm, ZeroConstructor, ReferenceParm)
};

// Function GenericInteractiveSystem.GISObjectBaseAction.UnPinAction
struct UGISObjectBaseAction_UnPinAction_Params
{
};

// Function GenericInteractiveSystem.GISObjectBaseAction.TickAction
struct UGISObjectBaseAction_TickAction_Params
{
	float                                              dt;                                                       // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function GenericInteractiveSystem.GISObjectBaseAction.PinAction
struct UGISObjectBaseAction_PinAction_Params
{
};

// Function GenericInteractiveSystem.GISObjectBaseAction.OnActionTick
struct UGISObjectBaseAction_OnActionTick_Params
{
	float                                              dt;                                                       // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function GenericInteractiveSystem.GISObjectBaseAction.OnActionStartedBP
struct UGISObjectBaseAction_OnActionStartedBP_Params
{
};

// Function GenericInteractiveSystem.GISObjectBaseAction.OnActionStarted
struct UGISObjectBaseAction_OnActionStarted_Params
{
};

// Function GenericInteractiveSystem.GISObjectBaseAction.OnActionResetsBP
struct UGISObjectBaseAction_OnActionResetsBP_Params
{
};

// Function GenericInteractiveSystem.GISObjectBaseAction.OnActionResets
struct UGISObjectBaseAction_OnActionResets_Params
{
};

// Function GenericInteractiveSystem.GISObjectBaseAction.OnActionFinishedBP
struct UGISObjectBaseAction_OnActionFinishedBP_Params
{
	TEnumAsByte<EGISActionStatus>                      NewStatus;                                                // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function GenericInteractiveSystem.GISObjectBaseAction.OnActionFinished
struct UGISObjectBaseAction_OnActionFinished_Params
{
};

// Function GenericInteractiveSystem.GISObjectBaseAction.Execute
struct UGISObjectBaseAction_Execute_Params
{
	class UActorComponent*                             InComponentBase;                                          // (Parm, ZeroConstructor, InstancedReference, IsPlainOldData)
	class AActor*                                      InInteractingActor;                                       // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                InMasterIndex;                                            // (Parm, ZeroConstructor, IsPlainOldData)
	TArray<struct FUAEBlackboardParameter>             Params;                                                   // (Parm, ZeroConstructor)
	bool                                               bInSoloMode;                                              // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               bIsTest;                                                  // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               bRebuildCache;                                            // (Parm, ZeroConstructor, IsPlainOldData)
	TEnumAsByte<EGISActionStatus>                      ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function GenericInteractiveSystem.GISActorManager.SetGISFailLogEnabled
struct UGISActorManager_SetGISFailLogEnabled_Params
{
	bool                                               bEnableFailLog;                                           // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function GenericInteractiveSystem.GISActorManager.LoginNewGISActorComponent
struct UGISActorManager_LoginNewGISActorComponent_Params
{
	int                                                InInstanceID;                                             // (Parm, ZeroConstructor, IsPlainOldData)
	class UGISActorComponentBase*                      InComponent;                                              // (Parm, ZeroConstructor, InstancedReference, IsPlainOldData)
};

// Function GenericInteractiveSystem.GISActorManager.GetInstance
struct UGISActorManager_GetInstance_Params
{
	class UObject*                                     WorldContextObject;                                       // (Parm, ZeroConstructor, IsPlainOldData)
	class UGISActorManager*                            ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function GenericInteractiveSystem.GISActorManager.GetCanTriggerGISByClass
struct UGISActorManager_GetCanTriggerGISByClass_Params
{
	class UObject*                                     WorldContextObject;                                       // (Parm, ZeroConstructor, IsPlainOldData)
	class UClass*                                      InClass;                                                  // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                ConfigIdx;                                                // (Parm, ZeroConstructor, IsPlainOldData)
	class APlayerController*                           pController;                                              // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function GenericInteractiveSystem.GISActorManager.GetActorByTypeIDAndControllerChecked
struct UGISActorManager_GetActorByTypeIDAndControllerChecked_Params
{
	class UObject*                                     WorldContextObject;                                       // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                InTypeID;                                                 // (Parm, ZeroConstructor, IsPlainOldData)
	class APlayerController*                           InController;                                             // (Parm, ZeroConstructor, IsPlainOldData)
	class AActor*                                      ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function GenericInteractiveSystem.GISActorManager.GetActorByTypeID
struct UGISActorManager_GetActorByTypeID_Params
{
	class UObject*                                     WorldContextObject;                                       // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                InTypeID;                                                 // (Parm, ZeroConstructor, IsPlainOldData)
	class AActor*                                      ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function GenericInteractiveSystem.GISActorManager.GetActorByInstanceAndWorld
struct UGISActorManager_GetActorByInstanceAndWorld_Params
{
	class UObject*                                     WorldContextObject;                                       // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                InInstanceID;                                             // (Parm, ZeroConstructor, IsPlainOldData)
	class AActor*                                      ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function GenericInteractiveSystem.GISActorManager.GetActorByInstance
struct UGISActorManager_GetActorByInstance_Params
{
	class UObject*                                     WorldContextObject;                                       // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                InInstanceID;                                             // (Parm, ZeroConstructor, IsPlainOldData)
	class AActor*                                      ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function GenericInteractiveSystem.GISActorManager.GetActorByClassAndWorld
struct UGISActorManager_GetActorByClassAndWorld_Params
{
	class UObject*                                     WorldContextObject;                                       // (Parm, ZeroConstructor, IsPlainOldData)
	class UClass*                                      InClass;                                                  // (Parm, ZeroConstructor, IsPlainOldData)
	TArray<class AActor*>                              ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm)
};

// Function GenericInteractiveSystem.GISActorManager.GenerateInstanceID
struct UGISActorManager_GenerateInstanceID_Params
{
	class UObject*                                     WorldContextObject;                                       // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function GenericInteractiveSystem.GISActionInterface.OnReceiveCUstomMessage
struct UGISActionInterface_OnReceiveCUstomMessage_Params
{
	class APlayerController*                           InController;                                             // (Parm, ZeroConstructor, IsPlainOldData)
	TArray<struct FUAEBlackboardParameter>             Param;                                                    // (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm)
};

// Function GenericInteractiveSystem.GISActionInterface.OnExecute
struct UGISActionInterface_OnExecute_Params
{
	class APlayerController*                           InController;                                             // (Parm, ZeroConstructor, IsPlainOldData)
	TArray<struct FUAEBlackboardParameter>             Param;                                                    // (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm)
};

// Function GenericInteractiveSystem.GISActionInterface.CanTrigger
struct UGISActionInterface_CanTrigger_Params
{
	class APlayerController*                           InController;                                             // (Parm, ZeroConstructor, IsPlainOldData)
	TArray<struct FUAEBlackboardParameter>             Param;                                                    // (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function GenericInteractiveSystem.GISActorRPCManager.GetInstance
struct UGISActorRPCManager_GetInstance_Params
{
	class UObject*                                     WorldContextObject;                                       // (Parm, ZeroConstructor, IsPlainOldData)
	class UGISActorRPCManager*                         ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

}

