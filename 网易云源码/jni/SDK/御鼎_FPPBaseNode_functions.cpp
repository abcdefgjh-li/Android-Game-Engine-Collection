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

// Function FPPBaseNode.SightExecutionNode.GetScopeMgr
// (Final, Native, Public, BlueprintCallable, BlueprintPure, Const)
// Parameters:
// class USightScopeMgr*          ReturnValue                    (ExportObject, Parm, OutParm, ZeroConstructor, ReturnParm, InstancedReference, IsPlainOldData)

class USightScopeMgr* USightExecutionNode::GetScopeMgr()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function FPPBaseNode.SightExecutionNode.GetScopeMgr");

	USightExecutionNode_GetScopeMgr_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function FPPBaseNode.SightExecutionNode.BP_UninitNode
// (Event, Public, BlueprintEvent)
// Parameters:
// class USightScopeMgr*          NodeOwner                      (Parm, ZeroConstructor, InstancedReference, IsPlainOldData)

void USightExecutionNode::BP_UninitNode(class USightScopeMgr* NodeOwner)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function FPPBaseNode.SightExecutionNode.BP_UninitNode");

	USightExecutionNode_BP_UninitNode_Params params;
	params.NodeOwner = NodeOwner;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function FPPBaseNode.SightExecutionNode.BP_InitNode
// (Event, Public, BlueprintEvent)
// Parameters:
// class USightScopeMgr*          NodeOwner                      (Parm, ZeroConstructor, InstancedReference, IsPlainOldData)

void USightExecutionNode::BP_InitNode(class USightScopeMgr* NodeOwner)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function FPPBaseNode.SightExecutionNode.BP_InitNode");

	USightExecutionNode_BP_InitNode_Params params;
	params.NodeOwner = NodeOwner;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function FPPBaseNode.SightActionNode.GetNodeIsRunning
// (Final, Native, Public, BlueprintCallable, BlueprintPure, Const)
// Parameters:
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool USightActionNode::GetNodeIsRunning()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function FPPBaseNode.SightActionNode.GetNodeIsRunning");

	USightActionNode_GetNodeIsRunning_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function FPPBaseNode.SightActionNode.GetNodeIsFadingOut
// (Final, Native, Public, BlueprintCallable, BlueprintPure, Const)
// Parameters:
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool USightActionNode::GetNodeIsFadingOut()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function FPPBaseNode.SightActionNode.GetNodeIsFadingOut");

	USightActionNode_GetNodeIsFadingOut_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function FPPBaseNode.SightActionNode.GetNeedTickNode
// (Native, Public, BlueprintCallable, BlueprintPure, Const)
// Parameters:
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool USightActionNode::GetNeedTickNode()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function FPPBaseNode.SightActionNode.GetNeedTickNode");

	USightActionNode_GetNeedTickNode_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function FPPBaseNode.SightActionNode.BP_LeaveActionNode
// (Event, Public, BlueprintEvent)
// Parameters:
// class USightScopeMgr*          NodeOwner                      (Parm, ZeroConstructor, InstancedReference, IsPlainOldData)

void USightActionNode::BP_LeaveActionNode(class USightScopeMgr* NodeOwner)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function FPPBaseNode.SightActionNode.BP_LeaveActionNode");

	USightActionNode_BP_LeaveActionNode_Params params;
	params.NodeOwner = NodeOwner;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function FPPBaseNode.SightActionNode.BP_EnterActionNode
// (Event, Public, BlueprintEvent)
// Parameters:
// class USightScopeMgr*          NodeOwner                      (Parm, ZeroConstructor, InstancedReference, IsPlainOldData)

void USightActionNode::BP_EnterActionNode(class USightScopeMgr* NodeOwner)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function FPPBaseNode.SightActionNode.BP_EnterActionNode");

	USightActionNode_BP_EnterActionNode_Params params;
	params.NodeOwner = NodeOwner;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function FPPBaseNode.SightActionLerpNode.StopLerp
// (Final, Native, Public, BlueprintCallable)
// Parameters:
// class USightScopeMgr*          NodeOwner                      (Parm, ZeroConstructor, InstancedReference, IsPlainOldData)

void USightActionLerpNode::StopLerp(class USightScopeMgr* NodeOwner)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function FPPBaseNode.SightActionLerpNode.StopLerp");

	USightActionLerpNode_StopLerp_Params params;
	params.NodeOwner = NodeOwner;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function FPPBaseNode.SightActionLerpNode.StartLerp
// (Final, Native, Public, BlueprintCallable)
// Parameters:
// class USightScopeMgr*          NodeOwner                      (Parm, ZeroConstructor, InstancedReference, IsPlainOldData)
// float                          InStartTime                    (Parm, ZeroConstructor, IsPlainOldData)
// bool                           Restart                        (Parm, ZeroConstructor, IsPlainOldData)
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool USightActionLerpNode::StartLerp(class USightScopeMgr* NodeOwner, float InStartTime, bool Restart)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function FPPBaseNode.SightActionLerpNode.StartLerp");

	USightActionLerpNode_StartLerp_Params params;
	params.NodeOwner = NodeOwner;
	params.InStartTime = InStartTime;
	params.Restart = Restart;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function FPPBaseNode.SightActionLerpNode.SetLerpToEnd
// (Final, Native, Public, BlueprintCallable)
// Parameters:
// class USightScopeMgr*          NodeOwner                      (Parm, ZeroConstructor, InstancedReference, IsPlainOldData)

void USightActionLerpNode::SetLerpToEnd(class USightScopeMgr* NodeOwner)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function FPPBaseNode.SightActionLerpNode.SetLerpToEnd");

	USightActionLerpNode_SetLerpToEnd_Params params;
	params.NodeOwner = NodeOwner;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function FPPBaseNode.SightActionLerpNode.SetLerpRate
// (Final, Native, Public, BlueprintCallable)
// Parameters:
// float                          InRate                         (Parm, ZeroConstructor, IsPlainOldData)

void USightActionLerpNode::SetLerpRate(float InRate)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function FPPBaseNode.SightActionLerpNode.SetLerpRate");

	USightActionLerpNode_SetLerpRate_Params params;
	params.InRate = InRate;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function FPPBaseNode.SightActionLerpNode.ResetAlpha
// (Final, Native, Public)
// Parameters:
// float                          InAlpha                        (Parm, ZeroConstructor, IsPlainOldData)

void USightActionLerpNode::ResetAlpha(float InAlpha)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function FPPBaseNode.SightActionLerpNode.ResetAlpha");

	USightActionLerpNode_ResetAlpha_Params params;
	params.InAlpha = InAlpha;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function FPPBaseNode.SightActionLerpNode.GetStartLerpInEnter
// (Final, Native, Public, BlueprintCallable, BlueprintPure, Const)
// Parameters:
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool USightActionLerpNode::GetStartLerpInEnter()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function FPPBaseNode.SightActionLerpNode.GetStartLerpInEnter");

	USightActionLerpNode_GetStartLerpInEnter_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function FPPBaseNode.SightActionLerpNode.GetNeedTickNode
// (Native, Public, BlueprintCallable, BlueprintPure, Const)
// Parameters:
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool USightActionLerpNode::GetNeedTickNode()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function FPPBaseNode.SightActionLerpNode.GetNeedTickNode");

	USightActionLerpNode_GetNeedTickNode_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function FPPBaseNode.SightActionLerpNode.GetLinearLerpAlpha
// (Final, Native, Public, BlueprintCallable, BlueprintPure)
// Parameters:
// float                          ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

float USightActionLerpNode::GetLinearLerpAlpha()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function FPPBaseNode.SightActionLerpNode.GetLinearLerpAlpha");

	USightActionLerpNode_GetLinearLerpAlpha_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function FPPBaseNode.SightActionLerpNode.GetLerpTotalTime
// (Final, Native, Public, BlueprintCallable, BlueprintPure, Const)
// Parameters:
// float                          ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

float USightActionLerpNode::GetLerpTotalTime()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function FPPBaseNode.SightActionLerpNode.GetLerpTotalTime");

	USightActionLerpNode_GetLerpTotalTime_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function FPPBaseNode.SightActionLerpNode.GetLerpRate
// (Final, Native, Public, BlueprintCallable, BlueprintPure, Const)
// Parameters:
// float                          ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

float USightActionLerpNode::GetLerpRate()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function FPPBaseNode.SightActionLerpNode.GetLerpRate");

	USightActionLerpNode_GetLerpRate_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function FPPBaseNode.SightActionLerpNode.GetLerpCurrentTime
// (Final, Native, Public, BlueprintCallable, BlueprintPure, Const)
// Parameters:
// float                          ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

float USightActionLerpNode::GetLerpCurrentTime()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function FPPBaseNode.SightActionLerpNode.GetLerpCurrentTime");

	USightActionLerpNode_GetLerpCurrentTime_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function FPPBaseNode.SightActionLerpNode.GetLerpAlpha
// (Final, Native, Public, BlueprintCallable, BlueprintPure)
// Parameters:
// float                          ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

float USightActionLerpNode::GetLerpAlpha()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function FPPBaseNode.SightActionLerpNode.GetLerpAlpha");

	USightActionLerpNode_GetLerpAlpha_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function FPPBaseNode.SightActionLerpNode.GetIsLerppingFadeOut
// (Final, Native, Public, BlueprintCallable, BlueprintPure)
// Parameters:
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool USightActionLerpNode::GetIsLerppingFadeOut()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function FPPBaseNode.SightActionLerpNode.GetIsLerppingFadeOut");

	USightActionLerpNode_GetIsLerppingFadeOut_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function FPPBaseNode.SightActionLerpNode.GetIsLeavStopLerp
// (Final, Native, Public, BlueprintCallable, BlueprintPure, Const)
// Parameters:
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool USightActionLerpNode::GetIsLeavStopLerp()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function FPPBaseNode.SightActionLerpNode.GetIsLeavStopLerp");

	USightActionLerpNode_GetIsLeavStopLerp_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function FPPBaseNode.SightActionLerpNode.GetIsIsLerpping
// (Final, Native, Public, BlueprintCallable, BlueprintPure)
// Parameters:
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool USightActionLerpNode::GetIsIsLerpping()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function FPPBaseNode.SightActionLerpNode.GetIsIsLerpping");

	USightActionLerpNode_GetIsIsLerpping_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function FPPBaseNode.SightActionLerpNode.GetFadeOutTotalTime
// (Final, Native, Public, BlueprintCallable, BlueprintPure, Const)
// Parameters:
// float                          ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

float USightActionLerpNode::GetFadeOutTotalTime()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function FPPBaseNode.SightActionLerpNode.GetFadeOutTotalTime");

	USightActionLerpNode_GetFadeOutTotalTime_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function FPPBaseNode.SightScopeMgr.UpdateSightNodeToDefault
// (Final, Native, Public, BlueprintCallable)

void USightScopeMgr::UpdateSightNodeToDefault()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function FPPBaseNode.SightScopeMgr.UpdateSightNodeToDefault");

	USightScopeMgr_UpdateSightNodeToDefault_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function FPPBaseNode.SightScopeMgr.UpdateSightNodeContainer
// (Final, Native, Public, BlueprintCallable)
// Parameters:
// int                            NodeContainerID                (Parm, ZeroConstructor, IsPlainOldData)
// bool                           InContinueScope                (Parm, ZeroConstructor, IsPlainOldData)

void USightScopeMgr::UpdateSightNodeContainer(int NodeContainerID, bool InContinueScope)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function FPPBaseNode.SightScopeMgr.UpdateSightNodeContainer");

	USightScopeMgr_UpdateSightNodeContainer_Params params;
	params.NodeContainerID = NodeContainerID;
	params.InContinueScope = InContinueScope;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function FPPBaseNode.SightScopeMgr.UpdateNodeContainer
// (Native, Event, Public, BlueprintCallable, BlueprintEvent)
// Parameters:
// class UClass*                  ContainerClass                 (Parm, ZeroConstructor, IsPlainOldData)
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool USightScopeMgr::UpdateNodeContainer(class UClass* ContainerClass)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function FPPBaseNode.SightScopeMgr.UpdateNodeContainer");

	USightScopeMgr_UpdateNodeContainer_Params params;
	params.ContainerClass = ContainerClass;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function FPPBaseNode.SightScopeMgr.UpdateNode
// (Native, Event, Public, BlueprintCallable, BlueprintEvent)
// Parameters:
// float                          DeltaTime                      (Parm, ZeroConstructor, IsPlainOldData)
// bool                           IsBegin                        (Parm, ZeroConstructor, IsPlainOldData)

void USightScopeMgr::UpdateNode(float DeltaTime, bool IsBegin)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function FPPBaseNode.SightScopeMgr.UpdateNode");

	USightScopeMgr_UpdateNode_Params params;
	params.DeltaTime = DeltaTime;
	params.IsBegin = IsBegin;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function FPPBaseNode.SightScopeMgr.UninitNodeMgr
// (Native, Public)

void USightScopeMgr::UninitNodeMgr()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function FPPBaseNode.SightScopeMgr.UninitNodeMgr");

	USightScopeMgr_UninitNodeMgr_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function FPPBaseNode.SightScopeMgr.SyncFrameCount
// (Final, Native, Public, BlueprintCallable)

void USightScopeMgr::SyncFrameCount()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function FPPBaseNode.SightScopeMgr.SyncFrameCount");

	USightScopeMgr_SyncFrameCount_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function FPPBaseNode.SightScopeMgr.SetSightExpectInTickNode
// (Native, Event, Public, BlueprintCallable, BlueprintEvent)
// Parameters:
// bool                           InValue                        (Parm, ZeroConstructor, IsPlainOldData)

void USightScopeMgr::SetSightExpectInTickNode(bool InValue)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function FPPBaseNode.SightScopeMgr.SetSightExpectInTickNode");

	USightScopeMgr_SetSightExpectInTickNode_Params params;
	params.InValue = InValue;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function FPPBaseNode.SightScopeMgr.SetScopeFadeOut
// (Native, Event, Public, BlueprintCallable, BlueprintEvent)
// Parameters:
// bool                           InFadeOut                      (Parm, ZeroConstructor, IsPlainOldData)
// bool                           InIsFail                       (Parm, ZeroConstructor, IsPlainOldData)

void USightScopeMgr::SetScopeFadeOut(bool InFadeOut, bool InIsFail)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function FPPBaseNode.SightScopeMgr.SetScopeFadeOut");

	USightScopeMgr_SetScopeFadeOut_Params params;
	params.InFadeOut = InFadeOut;
	params.InIsFail = InIsFail;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function FPPBaseNode.SightScopeMgr.SetScope
// (Native, Event, Public, BlueprintCallable, BlueprintEvent)
// Parameters:
// bool                           IsIn                           (Parm, ZeroConstructor, IsPlainOldData)

void USightScopeMgr::SetScope(bool IsIn)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function FPPBaseNode.SightScopeMgr.SetScope");

	USightScopeMgr_SetScope_Params params;
	params.IsIn = IsIn;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function FPPBaseNode.SightScopeMgr.SetIsTemporaryScopping
// (Native, Event, Public, BlueprintCallable, BlueprintEvent)
// Parameters:
// bool                           InTemporary                    (Parm, ZeroConstructor, IsPlainOldData)

void USightScopeMgr::SetIsTemporaryScopping(bool InTemporary)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function FPPBaseNode.SightScopeMgr.SetIsTemporaryScopping");

	USightScopeMgr_SetIsTemporaryScopping_Params params;
	params.InTemporary = InTemporary;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function FPPBaseNode.SightScopeMgr.SetCurrentIsFirstViewScope
// (Final, Native, Public, BlueprintCallable)
// Parameters:
// bool                           InIsFirst                      (Parm, ZeroConstructor, IsPlainOldData)

void USightScopeMgr::SetCurrentIsFirstViewScope(bool InIsFirst)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function FPPBaseNode.SightScopeMgr.SetCurrentIsFirstViewScope");

	USightScopeMgr_SetCurrentIsFirstViewScope_Params params;
	params.InIsFirst = InIsFirst;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function FPPBaseNode.SightScopeMgr.SetCanUseFadeout
// (Final, Native, Public, BlueprintCallable)
// Parameters:
// bool                           InCanUse                       (Parm, ZeroConstructor, IsPlainOldData)

void USightScopeMgr::SetCanUseFadeout(bool InCanUse)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function FPPBaseNode.SightScopeMgr.SetCanUseFadeout");

	USightScopeMgr_SetCanUseFadeout_Params params;
	params.InCanUse = InCanUse;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function FPPBaseNode.SightScopeMgr.SetAlwaysTick
// (Final, Native, Public, BlueprintCallable)
// Parameters:
// bool                           InAlwaysTick                   (Parm, ZeroConstructor, IsPlainOldData)

void USightScopeMgr::SetAlwaysTick(bool InAlwaysTick)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function FPPBaseNode.SightScopeMgr.SetAlwaysTick");

	USightScopeMgr_SetAlwaysTick_Params params;
	params.InAlwaysTick = InAlwaysTick;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function FPPBaseNode.SightScopeMgr.RemoveNodeContainerIndex
// (Final, Native, Public, HasOutParms, BlueprintCallable)
// Parameters:
// int                            ContainerID                    (Parm, ZeroConstructor, IsPlainOldData)
// struct FSightNodeCollect       NodeCollect                    (Parm, OutParm)
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool USightScopeMgr::RemoveNodeContainerIndex(int ContainerID, struct FSightNodeCollect* NodeCollect)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function FPPBaseNode.SightScopeMgr.RemoveNodeContainerIndex");

	USightScopeMgr_RemoveNodeContainerIndex_Params params;
	params.ContainerID = ContainerID;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	if (NodeCollect != nullptr)
		*NodeCollect = params.NodeCollect;

	return params.ReturnValue;
}


// Function FPPBaseNode.SightScopeMgr.RemoveNodeContainer
// (Native, Event, Public, HasOutParms, BlueprintEvent)
// Parameters:
// class UClass*                  ContainerClass                 (Parm, ZeroConstructor, IsPlainOldData)
// struct FSightNodeCollect       NodeCollect                    (Parm, OutParm)
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool USightScopeMgr::RemoveNodeContainer(class UClass* ContainerClass, struct FSightNodeCollect* NodeCollect)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function FPPBaseNode.SightScopeMgr.RemoveNodeContainer");

	USightScopeMgr_RemoveNodeContainer_Params params;
	params.ContainerClass = ContainerClass;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	if (NodeCollect != nullptr)
		*NodeCollect = params.NodeCollect;

	return params.ReturnValue;
}


// Function FPPBaseNode.SightScopeMgr.OnLoadContianerDone
// (Final, Native, Public)

void USightScopeMgr::OnLoadContianerDone()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function FPPBaseNode.SightScopeMgr.OnLoadContianerDone");

	USightScopeMgr_OnLoadContianerDone_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function FPPBaseNode.SightScopeMgr.LoadContianerDone
// (Native, Event, Public, BlueprintEvent)

void USightScopeMgr::LoadContianerDone()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function FPPBaseNode.SightScopeMgr.LoadContianerDone");

	USightScopeMgr_LoadContianerDone_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function FPPBaseNode.SightScopeMgr.IsZeroScope
// (Final, Native, Public, BlueprintCallable, BlueprintPure, Const)
// Parameters:
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool USightScopeMgr::IsZeroScope()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function FPPBaseNode.SightScopeMgr.IsZeroScope");

	USightScopeMgr_IsZeroScope_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function FPPBaseNode.SightScopeMgr.IsNeedDefault
// (Final, Native, Public, BlueprintCallable, BlueprintPure, Const)
// Parameters:
// int                            ContainerID                    (Parm, ZeroConstructor, IsPlainOldData)
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool USightScopeMgr::IsNeedDefault(int ContainerID)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function FPPBaseNode.SightScopeMgr.IsNeedDefault");

	USightScopeMgr_IsNeedDefault_Params params;
	params.ContainerID = ContainerID;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function FPPBaseNode.SightScopeMgr.IsMgrValid
// (Native, Public, BlueprintCallable, BlueprintPure, Const)
// Parameters:
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool USightScopeMgr::IsMgrValid()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function FPPBaseNode.SightScopeMgr.IsMgrValid");

	USightScopeMgr_IsMgrValid_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function FPPBaseNode.SightScopeMgr.IsFirstScope
// (Final, Native, Public, BlueprintCallable, BlueprintPure, Const)
// Parameters:
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool USightScopeMgr::IsFirstScope()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function FPPBaseNode.SightScopeMgr.IsFirstScope");

	USightScopeMgr_IsFirstScope_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function FPPBaseNode.SightScopeMgr.IsEnableFirstViewScopeNode
// (Final, Native, Public, BlueprintCallable, BlueprintPure, Const)
// Parameters:
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool USightScopeMgr::IsEnableFirstViewScopeNode()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function FPPBaseNode.SightScopeMgr.IsEnableFirstViewScopeNode");

	USightScopeMgr_IsEnableFirstViewScopeNode_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function FPPBaseNode.SightScopeMgr.IsDefaultNodeContainer
// (Final, Native, Public, BlueprintCallable, BlueprintPure, Const)
// Parameters:
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool USightScopeMgr::IsDefaultNodeContainer()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function FPPBaseNode.SightScopeMgr.IsDefaultNodeContainer");

	USightScopeMgr_IsDefaultNodeContainer_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function FPPBaseNode.SightScopeMgr.IsCurSightNodeIndex
// (Final, Native, Public, BlueprintCallable, BlueprintPure, Const)
// Parameters:
// int                            InID                           (Parm, ZeroConstructor, IsPlainOldData)
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool USightScopeMgr::IsCurSightNodeIndex(int InID)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function FPPBaseNode.SightScopeMgr.IsCurSightNodeIndex");

	USightScopeMgr_IsCurSightNodeIndex_Params params;
	params.InID = InID;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function FPPBaseNode.SightScopeMgr.InitNodeMgr
// (Native, Public)

void USightScopeMgr::InitNodeMgr()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function FPPBaseNode.SightScopeMgr.InitNodeMgr");

	USightScopeMgr_InitNodeMgr_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function FPPBaseNode.SightScopeMgr.InitBlackboard
// (Native, Event, Public, BlueprintEvent)

void USightScopeMgr::InitBlackboard()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function FPPBaseNode.SightScopeMgr.InitBlackboard");

	USightScopeMgr_InitBlackboard_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function FPPBaseNode.SightScopeMgr.IDToArrayIndex
// (Final, Native, Public, BlueprintCallable, BlueprintPure, Const)
// Parameters:
// int                            InID                           (Parm, ZeroConstructor, IsPlainOldData)
// int                            ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

int USightScopeMgr::IDToArrayIndex(int InID)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function FPPBaseNode.SightScopeMgr.IDToArrayIndex");

	USightScopeMgr_IDToArrayIndex_Params params;
	params.InID = InID;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function FPPBaseNode.SightScopeMgr.GetSpecialOutCurve
// (Final, Native, Public, BlueprintCallable, BlueprintPure, Const)
// Parameters:
// class UCurveFloat*             ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

class UCurveFloat* USightScopeMgr::GetSpecialOutCurve()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function FPPBaseNode.SightScopeMgr.GetSpecialOutCurve");

	USightScopeMgr_GetSpecialOutCurve_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function FPPBaseNode.SightScopeMgr.GetSpecialInCurve
// (Final, Native, Public, BlueprintCallable, BlueprintPure, Const)
// Parameters:
// class UCurveFloat*             ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

class UCurveFloat* USightScopeMgr::GetSpecialInCurve()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function FPPBaseNode.SightScopeMgr.GetSpecialInCurve");

	USightScopeMgr_GetSpecialInCurve_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function FPPBaseNode.SightScopeMgr.GetSightNodeContainerIndex
// (Final, Native, Public, BlueprintCallable)
// Parameters:
// class UClass*                  ContainerClass                 (Parm, ZeroConstructor, IsPlainOldData)
// int                            ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

int USightScopeMgr::GetSightNodeContainerIndex(class UClass* ContainerClass)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function FPPBaseNode.SightScopeMgr.GetSightNodeContainerIndex");

	USightScopeMgr_GetSightNodeContainerIndex_Params params;
	params.ContainerClass = ContainerClass;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function FPPBaseNode.SightScopeMgr.GetScopeLerpOutTimeSpecial
// (Final, Native, Public, BlueprintCallable, BlueprintPure, Const)
// Parameters:
// float                          ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

float USightScopeMgr::GetScopeLerpOutTimeSpecial()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function FPPBaseNode.SightScopeMgr.GetScopeLerpOutTimeSpecial");

	USightScopeMgr_GetScopeLerpOutTimeSpecial_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function FPPBaseNode.SightScopeMgr.GetScopeLerpOutTime
// (Native, Public, BlueprintCallable, BlueprintPure, Const)
// Parameters:
// float                          ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

float USightScopeMgr::GetScopeLerpOutTime()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function FPPBaseNode.SightScopeMgr.GetScopeLerpOutTime");

	USightScopeMgr_GetScopeLerpOutTime_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function FPPBaseNode.SightScopeMgr.GetScopeLerpInTimeSpecial
// (Final, Native, Public, BlueprintCallable, BlueprintPure, Const)
// Parameters:
// float                          ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

float USightScopeMgr::GetScopeLerpInTimeSpecial()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function FPPBaseNode.SightScopeMgr.GetScopeLerpInTimeSpecial");

	USightScopeMgr_GetScopeLerpInTimeSpecial_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function FPPBaseNode.SightScopeMgr.GetScopeLerpInTimeNormal
// (Final, Native, Public, BlueprintCallable, BlueprintPure, Const)
// Parameters:
// float                          ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

float USightScopeMgr::GetScopeLerpInTimeNormal()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function FPPBaseNode.SightScopeMgr.GetScopeLerpInTimeNormal");

	USightScopeMgr_GetScopeLerpInTimeNormal_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function FPPBaseNode.SightScopeMgr.GetScopeLerpInTime
// (Native, Public, BlueprintCallable, BlueprintPure, Const)
// Parameters:
// float                          ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

float USightScopeMgr::GetScopeLerpInTime()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function FPPBaseNode.SightScopeMgr.GetScopeLerpInTime");

	USightScopeMgr_GetScopeLerpInTime_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function FPPBaseNode.SightScopeMgr.GetScopeInCurve
// (Native, Public, BlueprintCallable, BlueprintPure, Const)
// Parameters:
// class UCurveFloat*             ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

class UCurveFloat* USightScopeMgr::GetScopeInCurve()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function FPPBaseNode.SightScopeMgr.GetScopeInCurve");

	USightScopeMgr_GetScopeInCurve_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function FPPBaseNode.SightScopeMgr.GetScopedRealCount
// (Final, Native, Public, BlueprintCallable, BlueprintPure, Const)
// Parameters:
// int                            ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

int USightScopeMgr::GetScopedRealCount()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function FPPBaseNode.SightScopeMgr.GetScopedRealCount");

	USightScopeMgr_GetScopedRealCount_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function FPPBaseNode.SightScopeMgr.GetOwnerName
// (Native, Public, BlueprintCallable)
// Parameters:
// struct FString                 ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm)

struct FString USightScopeMgr::GetOwnerName()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function FPPBaseNode.SightScopeMgr.GetOwnerName");

	USightScopeMgr_GetOwnerName_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function FPPBaseNode.SightScopeMgr.GetNormalInCurve
// (Final, Native, Public, BlueprintCallable, BlueprintPure, Const)
// Parameters:
// class UCurveFloat*             ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

class UCurveFloat* USightScopeMgr::GetNormalInCurve()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function FPPBaseNode.SightScopeMgr.GetNormalInCurve");

	USightScopeMgr_GetNormalInCurve_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function FPPBaseNode.SightScopeMgr.GetNodeCanFadingOut
// (Final, Native, Public, BlueprintCallable, BlueprintPure, Const)
// Parameters:
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool USightScopeMgr::GetNodeCanFadingOut()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function FPPBaseNode.SightScopeMgr.GetNodeCanFadingOut");

	USightScopeMgr_GetNodeCanFadingOut_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function FPPBaseNode.SightScopeMgr.GetIsTemporaryScopping
// (Final, Native, Public, BlueprintCallable, BlueprintPure, Const)
// Parameters:
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool USightScopeMgr::GetIsTemporaryScopping()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function FPPBaseNode.SightScopeMgr.GetIsTemporaryScopping");

	USightScopeMgr_GetIsTemporaryScopping_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function FPPBaseNode.SightScopeMgr.GetIsTempFadingOut
// (Final, Native, Public, BlueprintCallable, BlueprintPure, Const)
// Parameters:
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool USightScopeMgr::GetIsTempFadingOut()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function FPPBaseNode.SightScopeMgr.GetIsTempFadingOut");

	USightScopeMgr_GetIsTempFadingOut_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function FPPBaseNode.SightScopeMgr.GetIsSightExpect
// (Final, Native, Public, BlueprintCallable, BlueprintPure, Const)
// Parameters:
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool USightScopeMgr::GetIsSightExpect()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function FPPBaseNode.SightScopeMgr.GetIsSightExpect");

	USightScopeMgr_GetIsSightExpect_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function FPPBaseNode.SightScopeMgr.GetIsSightActually
// (Final, Native, Public, BlueprintCallable, BlueprintPure, Const)
// Parameters:
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool USightScopeMgr::GetIsSightActually()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function FPPBaseNode.SightScopeMgr.GetIsSightActually");

	USightScopeMgr_GetIsSightActually_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function FPPBaseNode.SightScopeMgr.GetIsScopeImmediate
// (Native, Event, Public, BlueprintCallable, BlueprintEvent, BlueprintPure, Const)
// Parameters:
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool USightScopeMgr::GetIsScopeImmediate()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function FPPBaseNode.SightScopeMgr.GetIsScopeImmediate");

	USightScopeMgr_GetIsScopeImmediate_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function FPPBaseNode.SightScopeMgr.GetIsNodeScopeImmediate
// (Final, Native, Public, BlueprintCallable, BlueprintPure, Const)
// Parameters:
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool USightScopeMgr::GetIsNodeScopeImmediate()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function FPPBaseNode.SightScopeMgr.GetIsNodeScopeImmediate");

	USightScopeMgr_GetIsNodeScopeImmediate_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function FPPBaseNode.SightScopeMgr.GetIsLerpping
// (Final, Native, Public, BlueprintCallable, BlueprintPure, Const)
// Parameters:
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool USightScopeMgr::GetIsLerpping()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function FPPBaseNode.SightScopeMgr.GetIsLerpping");

	USightScopeMgr_GetIsLerpping_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function FPPBaseNode.SightScopeMgr.GetIsFailFadingOut
// (Final, Native, Public, BlueprintCallable, BlueprintPure, Const)
// Parameters:
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool USightScopeMgr::GetIsFailFadingOut()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function FPPBaseNode.SightScopeMgr.GetIsFailFadingOut");

	USightScopeMgr_GetIsFailFadingOut_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function FPPBaseNode.SightScopeMgr.GetIsFadingOutLeave
// (Final, Native, Public, BlueprintCallable, BlueprintPure, Const)
// Parameters:
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool USightScopeMgr::GetIsFadingOutLeave()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function FPPBaseNode.SightScopeMgr.GetIsFadingOutLeave");

	USightScopeMgr_GetIsFadingOutLeave_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function FPPBaseNode.SightScopeMgr.GetIsFadingOut
// (Final, Native, Public, BlueprintCallable, BlueprintPure, Const)
// Parameters:
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool USightScopeMgr::GetIsFadingOut()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function FPPBaseNode.SightScopeMgr.GetIsFadingOut");

	USightScopeMgr_GetIsFadingOut_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function FPPBaseNode.SightScopeMgr.GetIsDoingFadingOutAction
// (Final, Native, Public, BlueprintCallable, BlueprintPure, Const)
// Parameters:
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool USightScopeMgr::GetIsDoingFadingOutAction()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function FPPBaseNode.SightScopeMgr.GetIsDoingFadingOutAction");

	USightScopeMgr_GetIsDoingFadingOutAction_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function FPPBaseNode.SightScopeMgr.GetIsContinueScopping
// (Final, Native, Public, BlueprintCallable, BlueprintPure, Const)
// Parameters:
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool USightScopeMgr::GetIsContinueScopping()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function FPPBaseNode.SightScopeMgr.GetIsContinueScopping");

	USightScopeMgr_GetIsContinueScopping_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function FPPBaseNode.SightScopeMgr.GetFadeOutCurve
// (Native, Public, BlueprintCallable, BlueprintPure, Const)
// Parameters:
// class UCurveFloat*             ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

class UCurveFloat* USightScopeMgr::GetFadeOutCurve()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function FPPBaseNode.SightScopeMgr.GetFadeOutCurve");

	USightScopeMgr_GetFadeOutCurve_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function FPPBaseNode.SightScopeMgr.GetExistActionNodeWithClass
// (Final, Native, Public, BlueprintCallable, BlueprintPure, Const)
// Parameters:
// class UClass*                  InClass                        (Parm, ZeroConstructor, IsPlainOldData)
// class USightActionNode*        ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

class USightActionNode* USightScopeMgr::GetExistActionNodeWithClass(class UClass* InClass)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function FPPBaseNode.SightScopeMgr.GetExistActionNodeWithClass");

	USightScopeMgr_GetExistActionNodeWithClass_Params params;
	params.InClass = InClass;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function FPPBaseNode.SightScopeMgr.GetCurSightNodeIndex
// (Final, Native, Public, BlueprintCallable)
// Parameters:
// int                            ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

int USightScopeMgr::GetCurSightNodeIndex()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function FPPBaseNode.SightScopeMgr.GetCurSightNodeIndex");

	USightScopeMgr_GetCurSightNodeIndex_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function FPPBaseNode.SightScopeMgr.GetCurSightNodeIDList
// (Final, Native, Public, HasOutParms, BlueprintCallable)
// Parameters:
// TArray<int>                    OutContainerList               (Parm, OutParm, ZeroConstructor)

void USightScopeMgr::GetCurSightNodeIDList(TArray<int>* OutContainerList)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function FPPBaseNode.SightScopeMgr.GetCurSightNodeIDList");

	USightScopeMgr_GetCurSightNodeIDList_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	if (OutContainerList != nullptr)
		*OutContainerList = params.OutContainerList;
}


// Function FPPBaseNode.SightScopeMgr.GetCurrentIsFirstViewScope
// (Final, Native, Public, BlueprintCallable, BlueprintPure, Const)
// Parameters:
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool USightScopeMgr::GetCurrentIsFirstViewScope()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function FPPBaseNode.SightScopeMgr.GetCurrentIsFirstViewScope");

	USightScopeMgr_GetCurrentIsFirstViewScope_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function FPPBaseNode.SightScopeMgr.GetCurrentFailFadeOutRate
// (Final, Native, Public, BlueprintCallable, BlueprintPure, Const)
// Parameters:
// float                          ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

float USightScopeMgr::GetCurrentFailFadeOutRate()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function FPPBaseNode.SightScopeMgr.GetCurrentFailFadeOutRate");

	USightScopeMgr_GetCurrentFailFadeOutRate_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function FPPBaseNode.SightScopeMgr.GetCurPawnName
// (Native, Public, BlueprintCallable)
// Parameters:
// struct FString                 ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm)

struct FString USightScopeMgr::GetCurPawnName()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function FPPBaseNode.SightScopeMgr.GetCurPawnName");

	USightScopeMgr_GetCurPawnName_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function FPPBaseNode.SightScopeMgr.GetCanUseFadeout
// (Final, Native, Public, BlueprintCallable, BlueprintPure, Const)
// Parameters:
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool USightScopeMgr::GetCanUseFadeout()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function FPPBaseNode.SightScopeMgr.GetCanUseFadeout");

	USightScopeMgr_GetCanUseFadeout_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function FPPBaseNode.SightScopeMgr.GetCanSetSightExpectInTickNode
// (Final, Native, Public, BlueprintCallable, BlueprintPure, Const)
// Parameters:
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool USightScopeMgr::GetCanSetSightExpectInTickNode()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function FPPBaseNode.SightScopeMgr.GetCanSetSightExpectInTickNode");

	USightScopeMgr_GetCanSetSightExpectInTickNode_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function FPPBaseNode.SightScopeMgr.GetBlackBoard
// (Final, Native, Public, BlueprintCallable, BlueprintPure, Const)
// Parameters:
// class UUAEBlackboard*          ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

class UUAEBlackboard* USightScopeMgr::GetBlackBoard()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function FPPBaseNode.SightScopeMgr.GetBlackBoard");

	USightScopeMgr_GetBlackBoard_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function FPPBaseNode.SightScopeMgr.GetAlwaysTick
// (Final, Native, Public, BlueprintCallable, BlueprintPure, Const)
// Parameters:
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool USightScopeMgr::GetAlwaysTick()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function FPPBaseNode.SightScopeMgr.GetAlwaysTick");

	USightScopeMgr_GetAlwaysTick_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function FPPBaseNode.SightScopeMgr.GetActionLerpNodeAlpha
// (Final, Native, Public, BlueprintCallable, BlueprintPure, Const)
// Parameters:
// bool                           InCheckIsSight                 (Parm, ZeroConstructor, IsPlainOldData)
// bool                           InLineAlpha                    (Parm, ZeroConstructor, IsPlainOldData)
// class UClass*                  InClass                        (Parm, ZeroConstructor, IsPlainOldData)
// float                          ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

float USightScopeMgr::GetActionLerpNodeAlpha(bool InCheckIsSight, bool InLineAlpha, class UClass* InClass)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function FPPBaseNode.SightScopeMgr.GetActionLerpNodeAlpha");

	USightScopeMgr_GetActionLerpNodeAlpha_Params params;
	params.InCheckIsSight = InCheckIsSight;
	params.InLineAlpha = InLineAlpha;
	params.InClass = InClass;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function FPPBaseNode.SightScopeMgr.FindStartTimeWithAlpha
// (Final, Native, Public, HasOutParms, BlueprintCallable)
// Parameters:
// class UCurveFloat*             InCurve                        (Parm, ZeroConstructor, IsPlainOldData)
// float                          InAlpha                        (Parm, ZeroConstructor, IsPlainOldData)
// float                          InDefaultTime                  (Parm, ZeroConstructor, IsPlainOldData)
// float                          OutTime                        (Parm, OutParm, ZeroConstructor, IsPlainOldData)
// float                          OutAlpha                       (Parm, OutParm, ZeroConstructor, IsPlainOldData)

void USightScopeMgr::FindStartTimeWithAlpha(class UCurveFloat* InCurve, float InAlpha, float InDefaultTime, float* OutTime, float* OutAlpha)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function FPPBaseNode.SightScopeMgr.FindStartTimeWithAlpha");

	USightScopeMgr_FindStartTimeWithAlpha_Params params;
	params.InCurve = InCurve;
	params.InAlpha = InAlpha;
	params.InDefaultTime = InDefaultTime;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	if (OutTime != nullptr)
		*OutTime = params.OutTime;
	if (OutAlpha != nullptr)
		*OutAlpha = params.OutAlpha;
}


// Function FPPBaseNode.SightScopeMgr.EmptyNodeContainers
// (Native, Event, Public, HasOutParms, BlueprintEvent)
// Parameters:
// struct FSightNodeCollect       NodeCollect                    (Parm, OutParm)

void USightScopeMgr::EmptyNodeContainers(struct FSightNodeCollect* NodeCollect)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function FPPBaseNode.SightScopeMgr.EmptyNodeContainers");

	USightScopeMgr_EmptyNodeContainers_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	if (NodeCollect != nullptr)
		*NodeCollect = params.NodeCollect;
}


// Function FPPBaseNode.SightScopeMgr.DoNodeActionUpdate
// (Native, Public, BlueprintCallable)
// Parameters:
// float                          DeltaTime                      (Parm, ZeroConstructor, IsPlainOldData)
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool USightScopeMgr::DoNodeActionUpdate(float DeltaTime)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function FPPBaseNode.SightScopeMgr.DoNodeActionUpdate");

	USightScopeMgr_DoNodeActionUpdate_Params params;
	params.DeltaTime = DeltaTime;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function FPPBaseNode.SightScopeMgr.DoNodeActionLeave
// (Native, Public, BlueprintCallable)
// Parameters:
// float                          DeltaTime                      (Parm, ZeroConstructor, IsPlainOldData)

void USightScopeMgr::DoNodeActionLeave(float DeltaTime)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function FPPBaseNode.SightScopeMgr.DoNodeActionLeave");

	USightScopeMgr_DoNodeActionLeave_Params params;
	params.DeltaTime = DeltaTime;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function FPPBaseNode.SightScopeMgr.DoNodeActionFadeOut
// (Native, Public, BlueprintCallable)
// Parameters:
// float                          DeltaTime                      (Parm, ZeroConstructor, IsPlainOldData)
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool USightScopeMgr::DoNodeActionFadeOut(float DeltaTime)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function FPPBaseNode.SightScopeMgr.DoNodeActionFadeOut");

	USightScopeMgr_DoNodeActionFadeOut_Params params;
	params.DeltaTime = DeltaTime;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function FPPBaseNode.SightScopeMgr.DoNodeActionEnter
// (Native, Public, BlueprintCallable)
// Parameters:
// float                          DeltaTime                      (Parm, ZeroConstructor, IsPlainOldData)
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool USightScopeMgr::DoNodeActionEnter(float DeltaTime)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function FPPBaseNode.SightScopeMgr.DoNodeActionEnter");

	USightScopeMgr_DoNodeActionEnter_Params params;
	params.DeltaTime = DeltaTime;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function FPPBaseNode.SightScopeMgr.DoNodeActionCancelFadeOut
// (Native, Public, BlueprintCallable)
// Parameters:
// float                          DeltaTime                      (Parm, ZeroConstructor, IsPlainOldData)

void USightScopeMgr::DoNodeActionCancelFadeOut(float DeltaTime)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function FPPBaseNode.SightScopeMgr.DoNodeActionCancelFadeOut");

	USightScopeMgr_DoNodeActionCancelFadeOut_Params params;
	params.DeltaTime = DeltaTime;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function FPPBaseNode.SightScopeMgr.ConditionEnter
// (Native, Public, BlueprintCallable)

void USightScopeMgr::ConditionEnter()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function FPPBaseNode.SightScopeMgr.ConditionEnter");

	USightScopeMgr_ConditionEnter_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function FPPBaseNode.SightScopeMgr.ConditionEnd
// (Native, Public, BlueprintCallable)

void USightScopeMgr::ConditionEnd()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function FPPBaseNode.SightScopeMgr.ConditionEnd");

	USightScopeMgr_ConditionEnd_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function FPPBaseNode.SightScopeMgr.CompareSightNodeContainer
// (Final, Native, Public, BlueprintCallable)
// Parameters:
// int                            NodeContainerID                (Parm, ZeroConstructor, IsPlainOldData)
// int                            CompareID                      (Parm, ZeroConstructor, IsPlainOldData)
// int                            ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

int USightScopeMgr::CompareSightNodeContainer(int NodeContainerID, int CompareID)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function FPPBaseNode.SightScopeMgr.CompareSightNodeContainer");

	USightScopeMgr_CompareSightNodeContainer_Params params;
	params.NodeContainerID = NodeContainerID;
	params.CompareID = CompareID;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function FPPBaseNode.SightScopeMgr.CanUseSightNodeContainer
// (Final, Native, Public, BlueprintCallable)
// Parameters:
// int                            NodeContainerID                (Parm, ZeroConstructor, IsPlainOldData)
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool USightScopeMgr::CanUseSightNodeContainer(int NodeContainerID)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function FPPBaseNode.SightScopeMgr.CanUseSightNodeContainer");

	USightScopeMgr_CanUseSightNodeContainer_Params params;
	params.NodeContainerID = NodeContainerID;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function FPPBaseNode.SightScopeMgr.CalculationConditionResult
// (Native, Public, BlueprintCallable)
// Parameters:
// bool                           IsBegin                        (Parm, ZeroConstructor, IsPlainOldData)
// float                          DeltaTime                      (Parm, ZeroConstructor, IsPlainOldData)
// EConditionNodeResult           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

EConditionNodeResult USightScopeMgr::CalculationConditionResult(bool IsBegin, float DeltaTime)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function FPPBaseNode.SightScopeMgr.CalculationConditionResult");

	USightScopeMgr_CalculationConditionResult_Params params;
	params.IsBegin = IsBegin;
	params.DeltaTime = DeltaTime;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function FPPBaseNode.SightScopeMgr.ArrayIndexToID
// (Final, Native, Public, BlueprintCallable, BlueprintPure, Const)
// Parameters:
// int                            InIndex                        (Parm, ZeroConstructor, IsPlainOldData)
// int                            ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

int USightScopeMgr::ArrayIndexToID(int InIndex)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function FPPBaseNode.SightScopeMgr.ArrayIndexToID");

	USightScopeMgr_ArrayIndexToID_Params params;
	params.InIndex = InIndex;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function FPPBaseNode.SightScopeMgr.AddNodeContainerIndex
// (Final, Native, Public, HasOutParms, BlueprintCallable)
// Parameters:
// int                            ContainerID                    (Parm, ZeroConstructor, IsPlainOldData)
// struct FSightNodeCollect       NodeCollect                    (Parm, OutParm)
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool USightScopeMgr::AddNodeContainerIndex(int ContainerID, struct FSightNodeCollect* NodeCollect)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function FPPBaseNode.SightScopeMgr.AddNodeContainerIndex");

	USightScopeMgr_AddNodeContainerIndex_Params params;
	params.ContainerID = ContainerID;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	if (NodeCollect != nullptr)
		*NodeCollect = params.NodeCollect;

	return params.ReturnValue;
}


// Function FPPBaseNode.SightScopeMgr.AddNodeContainer
// (Native, Event, Public, HasOutParms, BlueprintEvent)
// Parameters:
// class UClass*                  ContainerClass                 (Parm, ZeroConstructor, IsPlainOldData)
// struct FSightNodeCollect       NodeCollect                    (Parm, OutParm)
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool USightScopeMgr::AddNodeContainer(class UClass* ContainerClass, struct FSightNodeCollect* NodeCollect)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function FPPBaseNode.SightScopeMgr.AddNodeContainer");

	USightScopeMgr_AddNodeContainer_Params params;
	params.ContainerClass = ContainerClass;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	if (NodeCollect != nullptr)
		*NodeCollect = params.NodeCollect;

	return params.ReturnValue;
}


// Function FPPBaseNode.SightScopeMgr.AddBlackboardValue
// (Final, Native, Public, BlueprintCallable)
// Parameters:
// struct FName                   ParaName                       (Parm, ZeroConstructor, IsPlainOldData)
// unsigned char                  ValueType                      (Parm, ZeroConstructor, IsPlainOldData)

void USightScopeMgr::AddBlackboardValue(const struct FName& ParaName, unsigned char ValueType)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function FPPBaseNode.SightScopeMgr.AddBlackboardValue");

	USightScopeMgr_AddBlackboardValue_Params params;
	params.ParaName = ParaName;
	params.ValueType = ValueType;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function FPPBaseNode.SightBlueprintActionNode.BP_TickNode
// (Event, Public, BlueprintEvent)
// Parameters:
// class USightScopeMgr*          NodeOwner                      (Parm, ZeroConstructor, InstancedReference, IsPlainOldData)
// float                          DeltaTime                      (Parm, ZeroConstructor, IsPlainOldData)
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool USightBlueprintActionNode::BP_TickNode(class USightScopeMgr* NodeOwner, float DeltaTime)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function FPPBaseNode.SightBlueprintActionNode.BP_TickNode");

	USightBlueprintActionNode_BP_TickNode_Params params;
	params.NodeOwner = NodeOwner;
	params.DeltaTime = DeltaTime;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function FPPBaseNode.SightBlueprintActionNode.BP_StartFadeOutNode
// (Event, Public, BlueprintEvent)
// Parameters:
// class USightScopeMgr*          NodeOwner                      (Parm, ZeroConstructor, InstancedReference, IsPlainOldData)
// float                          DeltaTime                      (Parm, ZeroConstructor, IsPlainOldData)
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool USightBlueprintActionNode::BP_StartFadeOutNode(class USightScopeMgr* NodeOwner, float DeltaTime)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function FPPBaseNode.SightBlueprintActionNode.BP_StartFadeOutNode");

	USightBlueprintActionNode_BP_StartFadeOutNode_Params params;
	params.NodeOwner = NodeOwner;
	params.DeltaTime = DeltaTime;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function FPPBaseNode.SightBlueprintActionNode.BP_LeaveNode
// (Event, Public, BlueprintEvent)
// Parameters:
// class USightScopeMgr*          NodeOwner                      (Parm, ZeroConstructor, InstancedReference, IsPlainOldData)
// float                          DeltaTime                      (Parm, ZeroConstructor, IsPlainOldData)

void USightBlueprintActionNode::BP_LeaveNode(class USightScopeMgr* NodeOwner, float DeltaTime)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function FPPBaseNode.SightBlueprintActionNode.BP_LeaveNode");

	USightBlueprintActionNode_BP_LeaveNode_Params params;
	params.NodeOwner = NodeOwner;
	params.DeltaTime = DeltaTime;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function FPPBaseNode.SightBlueprintActionNode.BP_GetNeedTickNode
// (Event, Public, BlueprintEvent, Const)
// Parameters:
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool USightBlueprintActionNode::BP_GetNeedTickNode()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function FPPBaseNode.SightBlueprintActionNode.BP_GetNeedTickNode");

	USightBlueprintActionNode_BP_GetNeedTickNode_Params params;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function FPPBaseNode.SightBlueprintActionNode.BP_FadeOutNode
// (Event, Public, BlueprintEvent)
// Parameters:
// class USightScopeMgr*          NodeOwner                      (Parm, ZeroConstructor, InstancedReference, IsPlainOldData)
// float                          DeltaTime                      (Parm, ZeroConstructor, IsPlainOldData)
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool USightBlueprintActionNode::BP_FadeOutNode(class USightScopeMgr* NodeOwner, float DeltaTime)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function FPPBaseNode.SightBlueprintActionNode.BP_FadeOutNode");

	USightBlueprintActionNode_BP_FadeOutNode_Params params;
	params.NodeOwner = NodeOwner;
	params.DeltaTime = DeltaTime;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function FPPBaseNode.SightBlueprintActionNode.BP_EnterNode
// (Event, Public, BlueprintEvent)
// Parameters:
// class USightScopeMgr*          NodeOwner                      (Parm, ZeroConstructor, InstancedReference, IsPlainOldData)
// float                          DeltaTime                      (Parm, ZeroConstructor, IsPlainOldData)
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool USightBlueprintActionNode::BP_EnterNode(class USightScopeMgr* NodeOwner, float DeltaTime)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function FPPBaseNode.SightBlueprintActionNode.BP_EnterNode");

	USightBlueprintActionNode_BP_EnterNode_Params params;
	params.NodeOwner = NodeOwner;
	params.DeltaTime = DeltaTime;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function FPPBaseNode.SightBlueprintActionNode.BP_CancelFadeOutNode
// (Event, Public, BlueprintEvent)
// Parameters:
// class USightScopeMgr*          NodeOwner                      (Parm, ZeroConstructor, InstancedReference, IsPlainOldData)
// float                          DeltaTime                      (Parm, ZeroConstructor, IsPlainOldData)

void USightBlueprintActionNode::BP_CancelFadeOutNode(class USightScopeMgr* NodeOwner, float DeltaTime)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function FPPBaseNode.SightBlueprintActionNode.BP_CancelFadeOutNode");

	USightBlueprintActionNode_BP_CancelFadeOutNode_Params params;
	params.NodeOwner = NodeOwner;
	params.DeltaTime = DeltaTime;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function FPPBaseNode.SightBlueprintConditionNode.BP_CalculationResult
// (Event, Public, BlueprintEvent)
// Parameters:
// class USightScopeMgr*          NodeOwner                      (Parm, ZeroConstructor, InstancedReference, IsPlainOldData)
// float                          DeltaTime                      (Parm, ZeroConstructor, IsPlainOldData)
// EConditionNodeResult           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

EConditionNodeResult USightBlueprintConditionNode::BP_CalculationResult(class USightScopeMgr* NodeOwner, float DeltaTime)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function FPPBaseNode.SightBlueprintConditionNode.BP_CalculationResult");

	USightBlueprintConditionNode_BP_CalculationResult_Params params;
	params.NodeOwner = NodeOwner;
	params.DeltaTime = DeltaTime;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function FPPBaseNode.SightBlueprintLerpActionNode.BP_TickNode
// (Event, Public, BlueprintEvent)
// Parameters:
// class USightScopeMgr*          NodeOwner                      (Parm, ZeroConstructor, InstancedReference, IsPlainOldData)
// float                          DeltaTime                      (Parm, ZeroConstructor, IsPlainOldData)
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool USightBlueprintLerpActionNode::BP_TickNode(class USightScopeMgr* NodeOwner, float DeltaTime)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function FPPBaseNode.SightBlueprintLerpActionNode.BP_TickNode");

	USightBlueprintLerpActionNode_BP_TickNode_Params params;
	params.NodeOwner = NodeOwner;
	params.DeltaTime = DeltaTime;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function FPPBaseNode.SightBlueprintLerpActionNode.BP_LerpUpdate
// (Event, Public, BlueprintEvent)
// Parameters:
// class USightScopeMgr*          NodeOwner                      (Parm, ZeroConstructor, InstancedReference, IsPlainOldData)
// float                          InLerpAlpha                    (Parm, ZeroConstructor, IsPlainOldData)
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool USightBlueprintLerpActionNode::BP_LerpUpdate(class USightScopeMgr* NodeOwner, float InLerpAlpha)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function FPPBaseNode.SightBlueprintLerpActionNode.BP_LerpUpdate");

	USightBlueprintLerpActionNode_BP_LerpUpdate_Params params;
	params.NodeOwner = NodeOwner;
	params.InLerpAlpha = InLerpAlpha;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function FPPBaseNode.SightBlueprintLerpActionNode.BP_LerpStart
// (Event, Public, BlueprintEvent)
// Parameters:
// class USightScopeMgr*          NodeOwner                      (Parm, ZeroConstructor, InstancedReference, IsPlainOldData)
// float                          InLerpAlpha                    (Parm, ZeroConstructor, IsPlainOldData)
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool USightBlueprintLerpActionNode::BP_LerpStart(class USightScopeMgr* NodeOwner, float InLerpAlpha)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function FPPBaseNode.SightBlueprintLerpActionNode.BP_LerpStart");

	USightBlueprintLerpActionNode_BP_LerpStart_Params params;
	params.NodeOwner = NodeOwner;
	params.InLerpAlpha = InLerpAlpha;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function FPPBaseNode.SightBlueprintLerpActionNode.BP_LerpEnd
// (Event, Public, BlueprintEvent)
// Parameters:
// class USightScopeMgr*          NodeOwner                      (Parm, ZeroConstructor, InstancedReference, IsPlainOldData)
// float                          InLerpAlpha                    (Parm, ZeroConstructor, IsPlainOldData)

void USightBlueprintLerpActionNode::BP_LerpEnd(class USightScopeMgr* NodeOwner, float InLerpAlpha)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function FPPBaseNode.SightBlueprintLerpActionNode.BP_LerpEnd");

	USightBlueprintLerpActionNode_BP_LerpEnd_Params params;
	params.NodeOwner = NodeOwner;
	params.InLerpAlpha = InLerpAlpha;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function FPPBaseNode.SightBlueprintLerpActionNode.BP_LeaveNode
// (Event, Public, BlueprintEvent)
// Parameters:
// class USightScopeMgr*          NodeOwner                      (Parm, ZeroConstructor, InstancedReference, IsPlainOldData)
// float                          DeltaTime                      (Parm, ZeroConstructor, IsPlainOldData)

void USightBlueprintLerpActionNode::BP_LeaveNode(class USightScopeMgr* NodeOwner, float DeltaTime)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function FPPBaseNode.SightBlueprintLerpActionNode.BP_LeaveNode");

	USightBlueprintLerpActionNode_BP_LeaveNode_Params params;
	params.NodeOwner = NodeOwner;
	params.DeltaTime = DeltaTime;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function FPPBaseNode.SightBlueprintLerpActionNode.BP_GetNeedTickNode
// (Event, Public, BlueprintEvent, Const)
// Parameters:
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool USightBlueprintLerpActionNode::BP_GetNeedTickNode()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function FPPBaseNode.SightBlueprintLerpActionNode.BP_GetNeedTickNode");

	USightBlueprintLerpActionNode_BP_GetNeedTickNode_Params params;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function FPPBaseNode.SightBlueprintLerpActionNode.BP_EnterNode
// (Event, Public, BlueprintEvent)
// Parameters:
// class USightScopeMgr*          NodeOwner                      (Parm, ZeroConstructor, InstancedReference, IsPlainOldData)
// float                          DeltaTime                      (Parm, ZeroConstructor, IsPlainOldData)
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool USightBlueprintLerpActionNode::BP_EnterNode(class USightScopeMgr* NodeOwner, float DeltaTime)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function FPPBaseNode.SightBlueprintLerpActionNode.BP_EnterNode");

	USightBlueprintLerpActionNode_BP_EnterNode_Params params;
	params.NodeOwner = NodeOwner;
	params.DeltaTime = DeltaTime;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


}

