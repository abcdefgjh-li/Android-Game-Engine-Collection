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

// Function FPPBaseNode.SightExecutionNode.GetScopeMgr
struct USightExecutionNode_GetScopeMgr_Params
{
	class USightScopeMgr*                              ReturnValue;                                              // (ExportObject, Parm, OutParm, ZeroConstructor, ReturnParm, InstancedReference, IsPlainOldData)
};

// Function FPPBaseNode.SightExecutionNode.BP_UninitNode
struct USightExecutionNode_BP_UninitNode_Params
{
	class USightScopeMgr*                              NodeOwner;                                                // (Parm, ZeroConstructor, InstancedReference, IsPlainOldData)
};

// Function FPPBaseNode.SightExecutionNode.BP_InitNode
struct USightExecutionNode_BP_InitNode_Params
{
	class USightScopeMgr*                              NodeOwner;                                                // (Parm, ZeroConstructor, InstancedReference, IsPlainOldData)
};

// Function FPPBaseNode.SightActionNode.GetNodeIsRunning
struct USightActionNode_GetNodeIsRunning_Params
{
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function FPPBaseNode.SightActionNode.GetNodeIsFadingOut
struct USightActionNode_GetNodeIsFadingOut_Params
{
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function FPPBaseNode.SightActionNode.GetNeedTickNode
struct USightActionNode_GetNeedTickNode_Params
{
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function FPPBaseNode.SightActionNode.BP_LeaveActionNode
struct USightActionNode_BP_LeaveActionNode_Params
{
	class USightScopeMgr*                              NodeOwner;                                                // (Parm, ZeroConstructor, InstancedReference, IsPlainOldData)
};

// Function FPPBaseNode.SightActionNode.BP_EnterActionNode
struct USightActionNode_BP_EnterActionNode_Params
{
	class USightScopeMgr*                              NodeOwner;                                                // (Parm, ZeroConstructor, InstancedReference, IsPlainOldData)
};

// Function FPPBaseNode.SightActionLerpNode.StopLerp
struct USightActionLerpNode_StopLerp_Params
{
	class USightScopeMgr*                              NodeOwner;                                                // (Parm, ZeroConstructor, InstancedReference, IsPlainOldData)
};

// Function FPPBaseNode.SightActionLerpNode.StartLerp
struct USightActionLerpNode_StartLerp_Params
{
	class USightScopeMgr*                              NodeOwner;                                                // (Parm, ZeroConstructor, InstancedReference, IsPlainOldData)
	float                                              InStartTime;                                              // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               Restart;                                                  // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function FPPBaseNode.SightActionLerpNode.SetLerpToEnd
struct USightActionLerpNode_SetLerpToEnd_Params
{
	class USightScopeMgr*                              NodeOwner;                                                // (Parm, ZeroConstructor, InstancedReference, IsPlainOldData)
};

// Function FPPBaseNode.SightActionLerpNode.SetLerpRate
struct USightActionLerpNode_SetLerpRate_Params
{
	float                                              InRate;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function FPPBaseNode.SightActionLerpNode.ResetAlpha
struct USightActionLerpNode_ResetAlpha_Params
{
	float                                              InAlpha;                                                  // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function FPPBaseNode.SightActionLerpNode.GetStartLerpInEnter
struct USightActionLerpNode_GetStartLerpInEnter_Params
{
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function FPPBaseNode.SightActionLerpNode.GetNeedTickNode
struct USightActionLerpNode_GetNeedTickNode_Params
{
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function FPPBaseNode.SightActionLerpNode.GetLinearLerpAlpha
struct USightActionLerpNode_GetLinearLerpAlpha_Params
{
	float                                              ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function FPPBaseNode.SightActionLerpNode.GetLerpTotalTime
struct USightActionLerpNode_GetLerpTotalTime_Params
{
	float                                              ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function FPPBaseNode.SightActionLerpNode.GetLerpRate
struct USightActionLerpNode_GetLerpRate_Params
{
	float                                              ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function FPPBaseNode.SightActionLerpNode.GetLerpCurrentTime
struct USightActionLerpNode_GetLerpCurrentTime_Params
{
	float                                              ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function FPPBaseNode.SightActionLerpNode.GetLerpAlpha
struct USightActionLerpNode_GetLerpAlpha_Params
{
	float                                              ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function FPPBaseNode.SightActionLerpNode.GetIsLerppingFadeOut
struct USightActionLerpNode_GetIsLerppingFadeOut_Params
{
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function FPPBaseNode.SightActionLerpNode.GetIsLeavStopLerp
struct USightActionLerpNode_GetIsLeavStopLerp_Params
{
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function FPPBaseNode.SightActionLerpNode.GetIsIsLerpping
struct USightActionLerpNode_GetIsIsLerpping_Params
{
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function FPPBaseNode.SightActionLerpNode.GetFadeOutTotalTime
struct USightActionLerpNode_GetFadeOutTotalTime_Params
{
	float                                              ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function FPPBaseNode.SightScopeMgr.UpdateSightNodeToDefault
struct USightScopeMgr_UpdateSightNodeToDefault_Params
{
};

// Function FPPBaseNode.SightScopeMgr.UpdateSightNodeContainer
struct USightScopeMgr_UpdateSightNodeContainer_Params
{
	int                                                NodeContainerID;                                          // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               InContinueScope;                                          // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function FPPBaseNode.SightScopeMgr.UpdateNodeContainer
struct USightScopeMgr_UpdateNodeContainer_Params
{
	class UClass*                                      ContainerClass;                                           // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function FPPBaseNode.SightScopeMgr.UpdateNode
struct USightScopeMgr_UpdateNode_Params
{
	float                                              DeltaTime;                                                // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               IsBegin;                                                  // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function FPPBaseNode.SightScopeMgr.UninitNodeMgr
struct USightScopeMgr_UninitNodeMgr_Params
{
};

// Function FPPBaseNode.SightScopeMgr.SyncFrameCount
struct USightScopeMgr_SyncFrameCount_Params
{
};

// Function FPPBaseNode.SightScopeMgr.SetSightExpectInTickNode
struct USightScopeMgr_SetSightExpectInTickNode_Params
{
	bool                                               InValue;                                                  // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function FPPBaseNode.SightScopeMgr.SetScopeFadeOut
struct USightScopeMgr_SetScopeFadeOut_Params
{
	bool                                               InFadeOut;                                                // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               InIsFail;                                                 // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function FPPBaseNode.SightScopeMgr.SetScope
struct USightScopeMgr_SetScope_Params
{
	bool                                               IsIn;                                                     // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function FPPBaseNode.SightScopeMgr.SetIsTemporaryScopping
struct USightScopeMgr_SetIsTemporaryScopping_Params
{
	bool                                               InTemporary;                                              // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function FPPBaseNode.SightScopeMgr.SetCurrentIsFirstViewScope
struct USightScopeMgr_SetCurrentIsFirstViewScope_Params
{
	bool                                               InIsFirst;                                                // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function FPPBaseNode.SightScopeMgr.SetCanUseFadeout
struct USightScopeMgr_SetCanUseFadeout_Params
{
	bool                                               InCanUse;                                                 // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function FPPBaseNode.SightScopeMgr.SetAlwaysTick
struct USightScopeMgr_SetAlwaysTick_Params
{
	bool                                               InAlwaysTick;                                             // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function FPPBaseNode.SightScopeMgr.RemoveNodeContainerIndex
struct USightScopeMgr_RemoveNodeContainerIndex_Params
{
	int                                                ContainerID;                                              // (Parm, ZeroConstructor, IsPlainOldData)
	struct FSightNodeCollect                           NodeCollect;                                              // (Parm, OutParm)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function FPPBaseNode.SightScopeMgr.RemoveNodeContainer
struct USightScopeMgr_RemoveNodeContainer_Params
{
	class UClass*                                      ContainerClass;                                           // (Parm, ZeroConstructor, IsPlainOldData)
	struct FSightNodeCollect                           NodeCollect;                                              // (Parm, OutParm)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function FPPBaseNode.SightScopeMgr.OnLoadContianerDone
struct USightScopeMgr_OnLoadContianerDone_Params
{
};

// Function FPPBaseNode.SightScopeMgr.LoadContianerDone
struct USightScopeMgr_LoadContianerDone_Params
{
};

// Function FPPBaseNode.SightScopeMgr.IsZeroScope
struct USightScopeMgr_IsZeroScope_Params
{
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function FPPBaseNode.SightScopeMgr.IsNeedDefault
struct USightScopeMgr_IsNeedDefault_Params
{
	int                                                ContainerID;                                              // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function FPPBaseNode.SightScopeMgr.IsMgrValid
struct USightScopeMgr_IsMgrValid_Params
{
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function FPPBaseNode.SightScopeMgr.IsFirstScope
struct USightScopeMgr_IsFirstScope_Params
{
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function FPPBaseNode.SightScopeMgr.IsEnableFirstViewScopeNode
struct USightScopeMgr_IsEnableFirstViewScopeNode_Params
{
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function FPPBaseNode.SightScopeMgr.IsDefaultNodeContainer
struct USightScopeMgr_IsDefaultNodeContainer_Params
{
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function FPPBaseNode.SightScopeMgr.IsCurSightNodeIndex
struct USightScopeMgr_IsCurSightNodeIndex_Params
{
	int                                                InID;                                                     // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function FPPBaseNode.SightScopeMgr.InitNodeMgr
struct USightScopeMgr_InitNodeMgr_Params
{
};

// Function FPPBaseNode.SightScopeMgr.InitBlackboard
struct USightScopeMgr_InitBlackboard_Params
{
};

// Function FPPBaseNode.SightScopeMgr.IDToArrayIndex
struct USightScopeMgr_IDToArrayIndex_Params
{
	int                                                InID;                                                     // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function FPPBaseNode.SightScopeMgr.GetSpecialOutCurve
struct USightScopeMgr_GetSpecialOutCurve_Params
{
	class UCurveFloat*                                 ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function FPPBaseNode.SightScopeMgr.GetSpecialInCurve
struct USightScopeMgr_GetSpecialInCurve_Params
{
	class UCurveFloat*                                 ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function FPPBaseNode.SightScopeMgr.GetSightNodeContainerIndex
struct USightScopeMgr_GetSightNodeContainerIndex_Params
{
	class UClass*                                      ContainerClass;                                           // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function FPPBaseNode.SightScopeMgr.GetScopeLerpOutTimeSpecial
struct USightScopeMgr_GetScopeLerpOutTimeSpecial_Params
{
	float                                              ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function FPPBaseNode.SightScopeMgr.GetScopeLerpOutTime
struct USightScopeMgr_GetScopeLerpOutTime_Params
{
	float                                              ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function FPPBaseNode.SightScopeMgr.GetScopeLerpInTimeSpecial
struct USightScopeMgr_GetScopeLerpInTimeSpecial_Params
{
	float                                              ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function FPPBaseNode.SightScopeMgr.GetScopeLerpInTimeNormal
struct USightScopeMgr_GetScopeLerpInTimeNormal_Params
{
	float                                              ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function FPPBaseNode.SightScopeMgr.GetScopeLerpInTime
struct USightScopeMgr_GetScopeLerpInTime_Params
{
	float                                              ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function FPPBaseNode.SightScopeMgr.GetScopeInCurve
struct USightScopeMgr_GetScopeInCurve_Params
{
	class UCurveFloat*                                 ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function FPPBaseNode.SightScopeMgr.GetScopedRealCount
struct USightScopeMgr_GetScopedRealCount_Params
{
	int                                                ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function FPPBaseNode.SightScopeMgr.GetOwnerName
struct USightScopeMgr_GetOwnerName_Params
{
	struct FString                                     ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm)
};

// Function FPPBaseNode.SightScopeMgr.GetNormalInCurve
struct USightScopeMgr_GetNormalInCurve_Params
{
	class UCurveFloat*                                 ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function FPPBaseNode.SightScopeMgr.GetNodeCanFadingOut
struct USightScopeMgr_GetNodeCanFadingOut_Params
{
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function FPPBaseNode.SightScopeMgr.GetIsTemporaryScopping
struct USightScopeMgr_GetIsTemporaryScopping_Params
{
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function FPPBaseNode.SightScopeMgr.GetIsTempFadingOut
struct USightScopeMgr_GetIsTempFadingOut_Params
{
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function FPPBaseNode.SightScopeMgr.GetIsSightExpect
struct USightScopeMgr_GetIsSightExpect_Params
{
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function FPPBaseNode.SightScopeMgr.GetIsSightActually
struct USightScopeMgr_GetIsSightActually_Params
{
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function FPPBaseNode.SightScopeMgr.GetIsScopeImmediate
struct USightScopeMgr_GetIsScopeImmediate_Params
{
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function FPPBaseNode.SightScopeMgr.GetIsNodeScopeImmediate
struct USightScopeMgr_GetIsNodeScopeImmediate_Params
{
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function FPPBaseNode.SightScopeMgr.GetIsLerpping
struct USightScopeMgr_GetIsLerpping_Params
{
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function FPPBaseNode.SightScopeMgr.GetIsFailFadingOut
struct USightScopeMgr_GetIsFailFadingOut_Params
{
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function FPPBaseNode.SightScopeMgr.GetIsFadingOutLeave
struct USightScopeMgr_GetIsFadingOutLeave_Params
{
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function FPPBaseNode.SightScopeMgr.GetIsFadingOut
struct USightScopeMgr_GetIsFadingOut_Params
{
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function FPPBaseNode.SightScopeMgr.GetIsDoingFadingOutAction
struct USightScopeMgr_GetIsDoingFadingOutAction_Params
{
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function FPPBaseNode.SightScopeMgr.GetIsContinueScopping
struct USightScopeMgr_GetIsContinueScopping_Params
{
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function FPPBaseNode.SightScopeMgr.GetFadeOutCurve
struct USightScopeMgr_GetFadeOutCurve_Params
{
	class UCurveFloat*                                 ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function FPPBaseNode.SightScopeMgr.GetExistActionNodeWithClass
struct USightScopeMgr_GetExistActionNodeWithClass_Params
{
	class UClass*                                      InClass;                                                  // (Parm, ZeroConstructor, IsPlainOldData)
	class USightActionNode*                            ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function FPPBaseNode.SightScopeMgr.GetCurSightNodeIndex
struct USightScopeMgr_GetCurSightNodeIndex_Params
{
	int                                                ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function FPPBaseNode.SightScopeMgr.GetCurSightNodeIDList
struct USightScopeMgr_GetCurSightNodeIDList_Params
{
	TArray<int>                                        OutContainerList;                                         // (Parm, OutParm, ZeroConstructor)
};

// Function FPPBaseNode.SightScopeMgr.GetCurrentIsFirstViewScope
struct USightScopeMgr_GetCurrentIsFirstViewScope_Params
{
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function FPPBaseNode.SightScopeMgr.GetCurrentFailFadeOutRate
struct USightScopeMgr_GetCurrentFailFadeOutRate_Params
{
	float                                              ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function FPPBaseNode.SightScopeMgr.GetCurPawnName
struct USightScopeMgr_GetCurPawnName_Params
{
	struct FString                                     ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm)
};

// Function FPPBaseNode.SightScopeMgr.GetCanUseFadeout
struct USightScopeMgr_GetCanUseFadeout_Params
{
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function FPPBaseNode.SightScopeMgr.GetCanSetSightExpectInTickNode
struct USightScopeMgr_GetCanSetSightExpectInTickNode_Params
{
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function FPPBaseNode.SightScopeMgr.GetBlackBoard
struct USightScopeMgr_GetBlackBoard_Params
{
	class UUAEBlackboard*                              ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function FPPBaseNode.SightScopeMgr.GetAlwaysTick
struct USightScopeMgr_GetAlwaysTick_Params
{
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function FPPBaseNode.SightScopeMgr.GetActionLerpNodeAlpha
struct USightScopeMgr_GetActionLerpNodeAlpha_Params
{
	bool                                               InCheckIsSight;                                           // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               InLineAlpha;                                              // (Parm, ZeroConstructor, IsPlainOldData)
	class UClass*                                      InClass;                                                  // (Parm, ZeroConstructor, IsPlainOldData)
	float                                              ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function FPPBaseNode.SightScopeMgr.FindStartTimeWithAlpha
struct USightScopeMgr_FindStartTimeWithAlpha_Params
{
	class UCurveFloat*                                 InCurve;                                                  // (Parm, ZeroConstructor, IsPlainOldData)
	float                                              InAlpha;                                                  // (Parm, ZeroConstructor, IsPlainOldData)
	float                                              InDefaultTime;                                            // (Parm, ZeroConstructor, IsPlainOldData)
	float                                              OutTime;                                                  // (Parm, OutParm, ZeroConstructor, IsPlainOldData)
	float                                              OutAlpha;                                                 // (Parm, OutParm, ZeroConstructor, IsPlainOldData)
};

// Function FPPBaseNode.SightScopeMgr.EmptyNodeContainers
struct USightScopeMgr_EmptyNodeContainers_Params
{
	struct FSightNodeCollect                           NodeCollect;                                              // (Parm, OutParm)
};

// Function FPPBaseNode.SightScopeMgr.DoNodeActionUpdate
struct USightScopeMgr_DoNodeActionUpdate_Params
{
	float                                              DeltaTime;                                                // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function FPPBaseNode.SightScopeMgr.DoNodeActionLeave
struct USightScopeMgr_DoNodeActionLeave_Params
{
	float                                              DeltaTime;                                                // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function FPPBaseNode.SightScopeMgr.DoNodeActionFadeOut
struct USightScopeMgr_DoNodeActionFadeOut_Params
{
	float                                              DeltaTime;                                                // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function FPPBaseNode.SightScopeMgr.DoNodeActionEnter
struct USightScopeMgr_DoNodeActionEnter_Params
{
	float                                              DeltaTime;                                                // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function FPPBaseNode.SightScopeMgr.DoNodeActionCancelFadeOut
struct USightScopeMgr_DoNodeActionCancelFadeOut_Params
{
	float                                              DeltaTime;                                                // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function FPPBaseNode.SightScopeMgr.ConditionEnter
struct USightScopeMgr_ConditionEnter_Params
{
};

// Function FPPBaseNode.SightScopeMgr.ConditionEnd
struct USightScopeMgr_ConditionEnd_Params
{
};

// Function FPPBaseNode.SightScopeMgr.CompareSightNodeContainer
struct USightScopeMgr_CompareSightNodeContainer_Params
{
	int                                                NodeContainerID;                                          // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                CompareID;                                                // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function FPPBaseNode.SightScopeMgr.CanUseSightNodeContainer
struct USightScopeMgr_CanUseSightNodeContainer_Params
{
	int                                                NodeContainerID;                                          // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function FPPBaseNode.SightScopeMgr.CalculationConditionResult
struct USightScopeMgr_CalculationConditionResult_Params
{
	bool                                               IsBegin;                                                  // (Parm, ZeroConstructor, IsPlainOldData)
	float                                              DeltaTime;                                                // (Parm, ZeroConstructor, IsPlainOldData)
	EConditionNodeResult                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function FPPBaseNode.SightScopeMgr.ArrayIndexToID
struct USightScopeMgr_ArrayIndexToID_Params
{
	int                                                InIndex;                                                  // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function FPPBaseNode.SightScopeMgr.AddNodeContainerIndex
struct USightScopeMgr_AddNodeContainerIndex_Params
{
	int                                                ContainerID;                                              // (Parm, ZeroConstructor, IsPlainOldData)
	struct FSightNodeCollect                           NodeCollect;                                              // (Parm, OutParm)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function FPPBaseNode.SightScopeMgr.AddNodeContainer
struct USightScopeMgr_AddNodeContainer_Params
{
	class UClass*                                      ContainerClass;                                           // (Parm, ZeroConstructor, IsPlainOldData)
	struct FSightNodeCollect                           NodeCollect;                                              // (Parm, OutParm)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function FPPBaseNode.SightScopeMgr.AddBlackboardValue
struct USightScopeMgr_AddBlackboardValue_Params
{
	struct FName                                       ParaName;                                                 // (Parm, ZeroConstructor, IsPlainOldData)
	unsigned char                                      ValueType;                                                // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function FPPBaseNode.SightBlueprintActionNode.BP_TickNode
struct USightBlueprintActionNode_BP_TickNode_Params
{
	class USightScopeMgr*                              NodeOwner;                                                // (Parm, ZeroConstructor, InstancedReference, IsPlainOldData)
	float                                              DeltaTime;                                                // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function FPPBaseNode.SightBlueprintActionNode.BP_StartFadeOutNode
struct USightBlueprintActionNode_BP_StartFadeOutNode_Params
{
	class USightScopeMgr*                              NodeOwner;                                                // (Parm, ZeroConstructor, InstancedReference, IsPlainOldData)
	float                                              DeltaTime;                                                // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function FPPBaseNode.SightBlueprintActionNode.BP_LeaveNode
struct USightBlueprintActionNode_BP_LeaveNode_Params
{
	class USightScopeMgr*                              NodeOwner;                                                // (Parm, ZeroConstructor, InstancedReference, IsPlainOldData)
	float                                              DeltaTime;                                                // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function FPPBaseNode.SightBlueprintActionNode.BP_GetNeedTickNode
struct USightBlueprintActionNode_BP_GetNeedTickNode_Params
{
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function FPPBaseNode.SightBlueprintActionNode.BP_FadeOutNode
struct USightBlueprintActionNode_BP_FadeOutNode_Params
{
	class USightScopeMgr*                              NodeOwner;                                                // (Parm, ZeroConstructor, InstancedReference, IsPlainOldData)
	float                                              DeltaTime;                                                // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function FPPBaseNode.SightBlueprintActionNode.BP_EnterNode
struct USightBlueprintActionNode_BP_EnterNode_Params
{
	class USightScopeMgr*                              NodeOwner;                                                // (Parm, ZeroConstructor, InstancedReference, IsPlainOldData)
	float                                              DeltaTime;                                                // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function FPPBaseNode.SightBlueprintActionNode.BP_CancelFadeOutNode
struct USightBlueprintActionNode_BP_CancelFadeOutNode_Params
{
	class USightScopeMgr*                              NodeOwner;                                                // (Parm, ZeroConstructor, InstancedReference, IsPlainOldData)
	float                                              DeltaTime;                                                // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function FPPBaseNode.SightBlueprintConditionNode.BP_CalculationResult
struct USightBlueprintConditionNode_BP_CalculationResult_Params
{
	class USightScopeMgr*                              NodeOwner;                                                // (Parm, ZeroConstructor, InstancedReference, IsPlainOldData)
	float                                              DeltaTime;                                                // (Parm, ZeroConstructor, IsPlainOldData)
	EConditionNodeResult                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function FPPBaseNode.SightBlueprintLerpActionNode.BP_TickNode
struct USightBlueprintLerpActionNode_BP_TickNode_Params
{
	class USightScopeMgr*                              NodeOwner;                                                // (Parm, ZeroConstructor, InstancedReference, IsPlainOldData)
	float                                              DeltaTime;                                                // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function FPPBaseNode.SightBlueprintLerpActionNode.BP_LerpUpdate
struct USightBlueprintLerpActionNode_BP_LerpUpdate_Params
{
	class USightScopeMgr*                              NodeOwner;                                                // (Parm, ZeroConstructor, InstancedReference, IsPlainOldData)
	float                                              InLerpAlpha;                                              // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function FPPBaseNode.SightBlueprintLerpActionNode.BP_LerpStart
struct USightBlueprintLerpActionNode_BP_LerpStart_Params
{
	class USightScopeMgr*                              NodeOwner;                                                // (Parm, ZeroConstructor, InstancedReference, IsPlainOldData)
	float                                              InLerpAlpha;                                              // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function FPPBaseNode.SightBlueprintLerpActionNode.BP_LerpEnd
struct USightBlueprintLerpActionNode_BP_LerpEnd_Params
{
	class USightScopeMgr*                              NodeOwner;                                                // (Parm, ZeroConstructor, InstancedReference, IsPlainOldData)
	float                                              InLerpAlpha;                                              // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function FPPBaseNode.SightBlueprintLerpActionNode.BP_LeaveNode
struct USightBlueprintLerpActionNode_BP_LeaveNode_Params
{
	class USightScopeMgr*                              NodeOwner;                                                // (Parm, ZeroConstructor, InstancedReference, IsPlainOldData)
	float                                              DeltaTime;                                                // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function FPPBaseNode.SightBlueprintLerpActionNode.BP_GetNeedTickNode
struct USightBlueprintLerpActionNode_BP_GetNeedTickNode_Params
{
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function FPPBaseNode.SightBlueprintLerpActionNode.BP_EnterNode
struct USightBlueprintLerpActionNode_BP_EnterNode_Params
{
	class USightScopeMgr*                              NodeOwner;                                                // (Parm, ZeroConstructor, InstancedReference, IsPlainOldData)
	float                                              DeltaTime;                                                // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

}

