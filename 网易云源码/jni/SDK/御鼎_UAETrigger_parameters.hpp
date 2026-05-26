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

// Function UAETrigger.UAELevelDirector.StartLevelDirector
struct AUAELevelDirector_StartLevelDirector_Params
{
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function UAETrigger.UAELevelDirector.SetTriggerRunType
struct AUAELevelDirector_SetTriggerRunType_Params
{
	struct FString                                     TriggerName;                                              // (Parm, ZeroConstructor)
	EUAETriggerRunType                                 RunType;                                                  // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function UAETrigger.UAELevelDirector.RequestTriggerComplete
struct AUAELevelDirector_RequestTriggerComplete_Params
{
	class UUAETriggerObject*                           CompleteTrigger;                                          // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function UAETrigger.UAELevelDirector.OnRep_LevelDirectorData
struct AUAELevelDirector_OnRep_LevelDirectorData_Params
{
};

// Function UAETrigger.UAELevelDirector.InitialLevelDirector
struct AUAELevelDirector_InitialLevelDirector_Params
{
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function UAETrigger.UAELevelDirector.GetDataSet
struct AUAELevelDirector_GetDataSet_Params
{
	class UVariableSet*                                ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function UAETrigger.UAELevelDirector.FlowControllSubControll
struct AUAELevelDirector_FlowControllSubControll_Params
{
	TArray<struct FString>                             TriggerNames;                                             // (Parm, ZeroConstructor)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function UAETrigger.UAELevelDirector.FlowControllOr
struct AUAELevelDirector_FlowControllOr_Params
{
	TArray<struct FString>                             TriggerNames;                                             // (Parm, ZeroConstructor)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function UAETrigger.UAELevelDirector.FlowControllOneSequence
struct AUAELevelDirector_FlowControllOneSequence_Params
{
	struct FString                                     TriggerName;                                              // (Parm, ZeroConstructor)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function UAETrigger.UAELevelDirector.FlowControllMultiSequence
struct AUAELevelDirector_FlowControllMultiSequence_Params
{
	TArray<struct FString>                             TriggerNames;                                             // (Parm, ZeroConstructor)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function UAETrigger.UAELevelDirector.FlowControllAnd
struct AUAELevelDirector_FlowControllAnd_Params
{
	TArray<struct FString>                             TriggerNames;                                             // (Parm, ZeroConstructor)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function UAETrigger.UAELevelDirector.ClientExecuteAction
struct AUAELevelDirector_ClientExecuteAction_Params
{
	struct FString                                     ActionClassName;                                          // (Parm, ZeroConstructor)
	int64_t                                            UID;                                                      // (Parm, ZeroConstructor, IsPlainOldData)
	TArray<struct FTriggerParamRepData>                RepParams;                                                // (ConstParm, Parm, ZeroConstructor, ReferenceParm)
	bool                                               IsKeep;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               IsRevert;                                                 // (Parm, ZeroConstructor, IsPlainOldData)
	class AUAELevelDirector_PlayerRepInfo*             InLevelDirector_PlayerRepInfo;                            // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function UAETrigger.UAELevelDirector.AddEventToTrigger
struct AUAELevelDirector_AddEventToTrigger_Params
{
	struct FString                                     TriggerName;                                              // (Parm, ZeroConstructor)
	class UClass*                                      Event;                                                    // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function UAETrigger.UAELevelDirector.AddConditionToTrigger
struct AUAELevelDirector_AddConditionToTrigger_Params
{
	struct FString                                     TriggerName;                                              // (Parm, ZeroConstructor)
	class UClass*                                      Condition;                                                // (Parm, ZeroConstructor, IsPlainOldData)
	class UTriggerCondition*                           ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function UAETrigger.UAETriggerArea.OnTriggerExit
struct AUAETriggerArea_OnTriggerExit_Params
{
	class UPrimitiveComponent*                         OverlappedComponent;                                      // (Parm, ZeroConstructor, InstancedReference, IsPlainOldData)
	class AActor*                                      OtherActor;                                               // (Parm, ZeroConstructor, IsPlainOldData)
	class UPrimitiveComponent*                         OtherComp;                                                // (Parm, ZeroConstructor, InstancedReference, IsPlainOldData)
	int                                                OtherBodyIndex;                                           // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function UAETrigger.UAETriggerArea.OnTriggerEnter
struct AUAETriggerArea_OnTriggerEnter_Params
{
	class UPrimitiveComponent*                         OverlappedComponent;                                      // (Parm, ZeroConstructor, InstancedReference, IsPlainOldData)
	class AActor*                                      OtherActor;                                               // (Parm, ZeroConstructor, IsPlainOldData)
	class UPrimitiveComponent*                         OtherComp;                                                // (Parm, ZeroConstructor, InstancedReference, IsPlainOldData)
	int                                                OtherBodyIndex;                                           // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               bFromSweep;                                               // (Parm, ZeroConstructor, IsPlainOldData)
	struct FHitResult                                  SweepResult;                                              // (ConstParm, Parm, OutParm, ReferenceParm, IsPlainOldData)
};

// Function UAETrigger.UAETriggerFuncLib.GetLastIteratorActor
struct UUAETriggerFuncLib_GetLastIteratorActor_Params
{
	class AActor*                                      ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function UAETrigger.LevelEventCenterFunctionLibrary.QuickFireLevelEvent_SpawnAirplane
struct ULevelEventCenterFunctionLibrary_QuickFireLevelEvent_SpawnAirplane_Params
{
	class AActor*                                      EventActor;                                               // (Parm, ZeroConstructor, IsPlainOldData)
	TArray<int64_t>                                    PlayerKeys;                                               // (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm)
	struct FVector                                     RespawnLocation;                                          // (Parm, IsPlainOldData)
};

// Function UAETrigger.LevelEventCenterFunctionLibrary.QuickFireLevelEvent_ActiveActor
struct ULevelEventCenterFunctionLibrary_QuickFireLevelEvent_ActiveActor_Params
{
	struct FString                                     EventFuncName;                                            // (Parm, ZeroConstructor)
	class AActor*                                      EventActor;                                               // (Parm, ZeroConstructor, IsPlainOldData)
	struct FString                                     EventTag;                                                 // (Parm, ZeroConstructor)
};

// Function UAETrigger.LevelEventCenterFunctionLibrary.QuickFireLevelEvent
struct ULevelEventCenterFunctionLibrary_QuickFireLevelEvent_Params
{
	struct FString                                     EventFuncName;                                            // (Parm, ZeroConstructor)
	class AActor*                                      PlayerActor;                                              // (Parm, ZeroConstructor, IsPlainOldData)
	struct FString                                     PlayerKey;                                                // (Parm, ZeroConstructor)
	struct FString                                     EventTag;                                                 // (Parm, ZeroConstructor)
	int                                                ConfigIndex;                                              // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function UAETrigger.TriggerAction_Blueprint.IsOnServer_BlueprintScript
struct UTriggerAction_Blueprint_IsOnServer_BlueprintScript_Params
{
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function UAETrigger.TriggerAction_Blueprint.GetOuterWorld_BlueprintScript
struct UTriggerAction_Blueprint_GetOuterWorld_BlueprintScript_Params
{
	class UWorld*                                      ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function UAETrigger.TriggerAction_Blueprint.ExcuteAction_BlueprintScript
struct UTriggerAction_Blueprint_ExcuteAction_BlueprintScript_Params
{
};

// Function UAETrigger.TriggerCondition_Blueprint.IsSatisfy_BlueprintScript
struct UTriggerCondition_Blueprint_IsSatisfy_BlueprintScript_Params
{
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function UAETrigger.TriggerCondition_Blueprint.GetOuterWorld_BlueprintScript
struct UTriggerCondition_Blueprint_GetOuterWorld_BlueprintScript_Params
{
	class UWorld*                                      ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function UAETrigger.UAELevelDirector_PlayerRepInfo.OnRep_LevelDirector
struct AUAELevelDirector_PlayerRepInfo_OnRep_LevelDirector_Params
{
};

// Function UAETrigger.UAELevelDirector_PlayerRepInfo.OnRep_ActionRepDatas
struct AUAELevelDirector_PlayerRepInfo_OnRep_ActionRepDatas_Params
{
};

// Function UAETrigger.UAELevelDirector_PlayerRepInfo.ClientExecuteAction
struct AUAELevelDirector_PlayerRepInfo_ClientExecuteAction_Params
{
	struct FTriggerActionRepData                       InActionRepData;                                          // (ConstParm, Parm, ReferenceParm)
};

// Function UAETrigger.UAETriggerBlueprintFuncLib.GetValueAsVector
struct UUAETriggerBlueprintFuncLib_GetValueAsVector_Params
{
	class UObject*                                     Node;                                                     // (Parm, ZeroConstructor, IsPlainOldData)
	struct FName                                       KeyName;                                                  // (Parm, ZeroConstructor, IsPlainOldData)
	struct FVector                                     ReturnValue;                                              // (Parm, OutParm, ReturnParm, IsPlainOldData)
};

// Function UAETrigger.UAETriggerBlueprintFuncLib.GetValueAsUInt32
struct UUAETriggerBlueprintFuncLib_GetValueAsUInt32_Params
{
	class UObject*                                     Node;                                                     // (Parm, ZeroConstructor, IsPlainOldData)
	struct FName                                       KeyName;                                                  // (Parm, ZeroConstructor, IsPlainOldData)
	struct FString                                     ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm)
};

// Function UAETrigger.UAETriggerBlueprintFuncLib.GetValueAsString
struct UUAETriggerBlueprintFuncLib_GetValueAsString_Params
{
	class UObject*                                     Node;                                                     // (Parm, ZeroConstructor, IsPlainOldData)
	struct FName                                       KeyName;                                                  // (Parm, ZeroConstructor, IsPlainOldData)
	struct FString                                     ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm)
};

// Function UAETrigger.UAETriggerBlueprintFuncLib.GetValueAsRotator
struct UUAETriggerBlueprintFuncLib_GetValueAsRotator_Params
{
	class UObject*                                     Node;                                                     // (Parm, ZeroConstructor, IsPlainOldData)
	struct FName                                       KeyName;                                                  // (Parm, ZeroConstructor, IsPlainOldData)
	struct FRotator                                    ReturnValue;                                              // (Parm, OutParm, ReturnParm, IsPlainOldData)
};

// Function UAETrigger.UAETriggerBlueprintFuncLib.GetValueAsInt32
struct UUAETriggerBlueprintFuncLib_GetValueAsInt32_Params
{
	class UObject*                                     Node;                                                     // (Parm, ZeroConstructor, IsPlainOldData)
	struct FName                                       KeyName;                                                  // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function UAETrigger.UAETriggerBlueprintFuncLib.GetValueAsFloat
struct UUAETriggerBlueprintFuncLib_GetValueAsFloat_Params
{
	class UObject*                                     Node;                                                     // (Parm, ZeroConstructor, IsPlainOldData)
	struct FName                                       KeyName;                                                  // (Parm, ZeroConstructor, IsPlainOldData)
	float                                              ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function UAETrigger.UAETriggerBlueprintFuncLib.GetValueAsBool
struct UUAETriggerBlueprintFuncLib_GetValueAsBool_Params
{
	class UObject*                                     Node;                                                     // (Parm, ZeroConstructor, IsPlainOldData)
	struct FName                                       KeyName;                                                  // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function UAETrigger.UAETriggerBlueprintFuncLib.GetValueAsActor
struct UUAETriggerBlueprintFuncLib_GetValueAsActor_Params
{
	class UObject*                                     Node;                                                     // (Parm, ZeroConstructor, IsPlainOldData)
	struct FName                                       KeyName;                                                  // (Parm, ZeroConstructor, IsPlainOldData)
	class AActor*                                      ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

}

