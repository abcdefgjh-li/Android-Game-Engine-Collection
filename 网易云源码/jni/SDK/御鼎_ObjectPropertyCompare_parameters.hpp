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

// Function ObjectPropertyCompare.CompareBaseNode.SetEnableTick
struct UCompareBaseNode_SetEnableTick_Params
{
	bool                                               InEnable;                                                 // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function ObjectPropertyCompare.CompareBaseNode.GetOwnerController
struct UCompareBaseNode_GetOwnerController_Params
{
	class APlayerController*                           ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function ObjectPropertyCompare.CompareBaseNode.GetOwnerCompareCom
struct UCompareBaseNode_GetOwnerCompareCom_Params
{
	class UObjectPropertyCompareBase*                  ReturnValue;                                              // (ExportObject, Parm, OutParm, ZeroConstructor, ReturnParm, InstancedReference, IsPlainOldData)
};

// Function ObjectPropertyCompare.CompareBaseNode.GetNodeIndexID
struct UCompareBaseNode_GetNodeIndexID_Params
{
	int                                                ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function ObjectPropertyCompare.CompareBaseNode.GetEnableTick
struct UCompareBaseNode_GetEnableTick_Params
{
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function ObjectPropertyCompare.CompareBaseNode.BP_UnInitCompareNode
struct UCompareBaseNode_BP_UnInitCompareNode_Params
{
};

// Function ObjectPropertyCompare.CompareBaseNode.BP_InitCompareNode
struct UCompareBaseNode_BP_InitCompareNode_Params
{
};

// Function ObjectPropertyCompare.CompareBaseCondition.ResetCondition
struct UCompareBaseCondition_ResetCondition_Params
{
};

// Function ObjectPropertyCompare.CompareBaseCondition.GetConditionInfo
struct UCompareBaseCondition_GetConditionInfo_Params
{
	struct FString                                     OutString;                                                // (Parm, OutParm, ZeroConstructor, ReferenceParm)
};

// Function ObjectPropertyCompare.ObjectPropertyCompareBase.ReportCompareResult
struct UObjectPropertyCompareBase_ReportCompareResult_Params
{
	int                                                NodeID;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
	struct FString                                     InType;                                                   // (Parm, ZeroConstructor)
	struct FString                                     DetailStr;                                                // (Parm, ZeroConstructor)
	bool                                               InReportToBugly;                                          // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function ObjectPropertyCompare.ObjectPropertyCompareBase.GetDefaultConditionCompareNode
struct UObjectPropertyCompareBase_GetDefaultConditionCompareNode_Params
{
	class UClass*                                      InClass;                                                  // (Parm, ZeroConstructor, IsPlainOldData)
	class UCompareBaseCondition*                       ReturnValue;                                              // (ExportObject, Parm, OutParm, ZeroConstructor, ReturnParm, InstancedReference, IsPlainOldData)
};

// Function ObjectPropertyCompare.ObjectPropertyCompareBase.GetDefaultActionCompareNode
struct UObjectPropertyCompareBase_GetDefaultActionCompareNode_Params
{
	class UClass*                                      InClass;                                                  // (Parm, ZeroConstructor, IsPlainOldData)
	class UCompareBaseActionNode*                      ReturnValue;                                              // (ExportObject, Parm, OutParm, ZeroConstructor, ReturnParm, InstancedReference, IsPlainOldData)
};

// Function ObjectPropertyCompare.ObjectPropertyCompareBase.CreateNodeID
struct UObjectPropertyCompareBase_CreateNodeID_Params
{
	int                                                ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function ObjectPropertyCompare.CompareBlueprintActionNode.Event_SaveNodeParam
struct UCompareBlueprintActionNode_Event_SaveNodeParam_Params
{
	class UCompareBaseNode*                            InNode;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function ObjectPropertyCompare.CompareBlueprintActionNode.Event_ResetParamList
struct UCompareBlueprintActionNode_Event_ResetParamList_Params
{
};

// Function ObjectPropertyCompare.CompareBlueprintActionNode.Event_PickNodeParam
struct UCompareBlueprintActionNode_Event_PickNodeParam_Params
{
	int                                                InParamIndex;                                             // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function ObjectPropertyCompare.CompareBlueprintActionNode.Event_ModifyNodeParam
struct UCompareBlueprintActionNode_Event_ModifyNodeParam_Params
{
	int                                                InParamIndex;                                             // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function ObjectPropertyCompare.CompareBlueprintActionNode.Event_IsActionComplated
struct UCompareBlueprintActionNode_Event_IsActionComplated_Params
{
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function ObjectPropertyCompare.CompareBlueprintActionNode.Event_DoAction
struct UCompareBlueprintActionNode_Event_DoAction_Params
{
	TArray<struct FCompareConditionInstance>           InConditionList;                                          // (Parm, OutParm, ZeroConstructor, ReferenceParm)
};

// Function ObjectPropertyCompare.CompareBlueprintCondition.ResetCondition
struct UCompareBlueprintCondition_ResetCondition_Params
{
};

// Function ObjectPropertyCompare.CompareBlueprintCondition.GetConditionInfo
struct UCompareBlueprintCondition_GetConditionInfo_Params
{
	struct FString                                     OutString;                                                // (Parm, OutParm, ZeroConstructor, ReferenceParm)
};

// Function ObjectPropertyCompare.CompareBlueprintCondition.Event_SaveNodeParam
struct UCompareBlueprintCondition_Event_SaveNodeParam_Params
{
	class UCompareBaseNode*                            InNode;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function ObjectPropertyCompare.CompareBlueprintCondition.Event_ResetParamList
struct UCompareBlueprintCondition_Event_ResetParamList_Params
{
};

// Function ObjectPropertyCompare.CompareBlueprintCondition.Event_ResetCondition
struct UCompareBlueprintCondition_Event_ResetCondition_Params
{
};

// Function ObjectPropertyCompare.CompareBlueprintCondition.Event_PickNodeParam
struct UCompareBlueprintCondition_Event_PickNodeParam_Params
{
	int                                                InParamIndex;                                             // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function ObjectPropertyCompare.CompareBlueprintCondition.Event_ModifyNodeParam
struct UCompareBlueprintCondition_Event_ModifyNodeParam_Params
{
	int                                                InParamIndex;                                             // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function ObjectPropertyCompare.CompareBlueprintCondition.Event_GetConditionInfo
struct UCompareBlueprintCondition_Event_GetConditionInfo_Params
{
	struct FString                                     OutString;                                                // (Parm, OutParm, ZeroConstructor)
};

// Function ObjectPropertyCompare.CompareBlueprintCondition.Event_CalculateConditionResult
struct UCompareBlueprintCondition_Event_CalculateConditionResult_Params
{
	float                                              InDeltaTime;                                              // (Parm, ZeroConstructor, IsPlainOldData)
	ECompareConditionResult                            ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function ObjectPropertyCompare.CompareCustomCondition.GetActionCount
struct UCompareCustomCondition_GetActionCount_Params
{
	int                                                ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function ObjectPropertyCompare.CompareCustomCondition.Event_GetConditionInfo
struct UCompareCustomCondition_Event_GetConditionInfo_Params
{
	struct FString                                     OutString;                                                // (Parm, OutParm, ZeroConstructor)
};

// Function ObjectPropertyCompare.CompareCustomCondition.CalculateConditionResult
struct UCompareCustomCondition_CalculateConditionResult_Params
{
	float                                              InDeltaTime;                                              // (Parm, ZeroConstructor, IsPlainOldData)
	ECompareConditionResult                            ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

}

