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

// Function ObjectPropertyCompare.CompareBaseNode.SetEnableTick
// (Final, Native, Public, BlueprintCallable)
// Parameters:
// bool                           InEnable                       (Parm, ZeroConstructor, IsPlainOldData)

void UCompareBaseNode::SetEnableTick(bool InEnable)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function ObjectPropertyCompare.CompareBaseNode.SetEnableTick");

	UCompareBaseNode_SetEnableTick_Params params;
	params.InEnable = InEnable;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function ObjectPropertyCompare.CompareBaseNode.GetOwnerController
// (Final, Native, Public, BlueprintCallable, BlueprintPure, Const)
// Parameters:
// class APlayerController*       ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

class APlayerController* UCompareBaseNode::GetOwnerController()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function ObjectPropertyCompare.CompareBaseNode.GetOwnerController");

	UCompareBaseNode_GetOwnerController_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function ObjectPropertyCompare.CompareBaseNode.GetOwnerCompareCom
// (Final, Native, Public, BlueprintCallable, BlueprintPure, Const)
// Parameters:
// class UObjectPropertyCompareBase* ReturnValue                    (ExportObject, Parm, OutParm, ZeroConstructor, ReturnParm, InstancedReference, IsPlainOldData)

class UObjectPropertyCompareBase* UCompareBaseNode::GetOwnerCompareCom()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function ObjectPropertyCompare.CompareBaseNode.GetOwnerCompareCom");

	UCompareBaseNode_GetOwnerCompareCom_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function ObjectPropertyCompare.CompareBaseNode.GetNodeIndexID
// (Final, Native, Public, BlueprintCallable, BlueprintPure, Const)
// Parameters:
// int                            ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

int UCompareBaseNode::GetNodeIndexID()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function ObjectPropertyCompare.CompareBaseNode.GetNodeIndexID");

	UCompareBaseNode_GetNodeIndexID_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function ObjectPropertyCompare.CompareBaseNode.GetEnableTick
// (Final, Native, Public, BlueprintCallable, BlueprintPure, Const)
// Parameters:
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool UCompareBaseNode::GetEnableTick()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function ObjectPropertyCompare.CompareBaseNode.GetEnableTick");

	UCompareBaseNode_GetEnableTick_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function ObjectPropertyCompare.CompareBaseNode.BP_UnInitCompareNode
// (Event, Public, BlueprintEvent)

void UCompareBaseNode::BP_UnInitCompareNode()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function ObjectPropertyCompare.CompareBaseNode.BP_UnInitCompareNode");

	UCompareBaseNode_BP_UnInitCompareNode_Params params;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function ObjectPropertyCompare.CompareBaseNode.BP_InitCompareNode
// (Event, Public, BlueprintEvent)

void UCompareBaseNode::BP_InitCompareNode()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function ObjectPropertyCompare.CompareBaseNode.BP_InitCompareNode");

	UCompareBaseNode_BP_InitCompareNode_Params params;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function ObjectPropertyCompare.CompareBaseCondition.ResetCondition
// (Native, Public, BlueprintCallable)

void UCompareBaseCondition::ResetCondition()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function ObjectPropertyCompare.CompareBaseCondition.ResetCondition");

	UCompareBaseCondition_ResetCondition_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function ObjectPropertyCompare.CompareBaseCondition.GetConditionInfo
// (Native, Public, HasOutParms, BlueprintCallable)
// Parameters:
// struct FString                 OutString                      (Parm, OutParm, ZeroConstructor, ReferenceParm)

void UCompareBaseCondition::GetConditionInfo(struct FString* OutString)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function ObjectPropertyCompare.CompareBaseCondition.GetConditionInfo");

	UCompareBaseCondition_GetConditionInfo_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	if (OutString != nullptr)
		*OutString = params.OutString;
}


// Function ObjectPropertyCompare.ObjectPropertyCompareBase.ReportCompareResult
// (Native, Event, Public, BlueprintCallable, BlueprintEvent)
// Parameters:
// int                            NodeID                         (Parm, ZeroConstructor, IsPlainOldData)
// struct FString                 InType                         (Parm, ZeroConstructor)
// struct FString                 DetailStr                      (Parm, ZeroConstructor)
// bool                           InReportToBugly                (Parm, ZeroConstructor, IsPlainOldData)

void UObjectPropertyCompareBase::ReportCompareResult(int NodeID, const struct FString& InType, const struct FString& DetailStr, bool InReportToBugly)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function ObjectPropertyCompare.ObjectPropertyCompareBase.ReportCompareResult");

	UObjectPropertyCompareBase_ReportCompareResult_Params params;
	params.NodeID = NodeID;
	params.InType = InType;
	params.DetailStr = DetailStr;
	params.InReportToBugly = InReportToBugly;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function ObjectPropertyCompare.ObjectPropertyCompareBase.GetDefaultConditionCompareNode
// (Final, Native, Public, BlueprintCallable)
// Parameters:
// class UClass*                  InClass                        (Parm, ZeroConstructor, IsPlainOldData)
// class UCompareBaseCondition*   ReturnValue                    (ExportObject, Parm, OutParm, ZeroConstructor, ReturnParm, InstancedReference, IsPlainOldData)

class UCompareBaseCondition* UObjectPropertyCompareBase::GetDefaultConditionCompareNode(class UClass* InClass)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function ObjectPropertyCompare.ObjectPropertyCompareBase.GetDefaultConditionCompareNode");

	UObjectPropertyCompareBase_GetDefaultConditionCompareNode_Params params;
	params.InClass = InClass;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function ObjectPropertyCompare.ObjectPropertyCompareBase.GetDefaultActionCompareNode
// (Final, Native, Public, BlueprintCallable)
// Parameters:
// class UClass*                  InClass                        (Parm, ZeroConstructor, IsPlainOldData)
// class UCompareBaseActionNode*  ReturnValue                    (ExportObject, Parm, OutParm, ZeroConstructor, ReturnParm, InstancedReference, IsPlainOldData)

class UCompareBaseActionNode* UObjectPropertyCompareBase::GetDefaultActionCompareNode(class UClass* InClass)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function ObjectPropertyCompare.ObjectPropertyCompareBase.GetDefaultActionCompareNode");

	UObjectPropertyCompareBase_GetDefaultActionCompareNode_Params params;
	params.InClass = InClass;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function ObjectPropertyCompare.ObjectPropertyCompareBase.CreateNodeID
// (Final, Native, Public)
// Parameters:
// int                            ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

int UObjectPropertyCompareBase::CreateNodeID()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function ObjectPropertyCompare.ObjectPropertyCompareBase.CreateNodeID");

	UObjectPropertyCompareBase_CreateNodeID_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function ObjectPropertyCompare.CompareBlueprintActionNode.Event_SaveNodeParam
// (Native, Event, Public, BlueprintEvent)
// Parameters:
// class UCompareBaseNode*        InNode                         (Parm, ZeroConstructor, IsPlainOldData)
// int                            ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

int UCompareBlueprintActionNode::Event_SaveNodeParam(class UCompareBaseNode* InNode)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function ObjectPropertyCompare.CompareBlueprintActionNode.Event_SaveNodeParam");

	UCompareBlueprintActionNode_Event_SaveNodeParam_Params params;
	params.InNode = InNode;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function ObjectPropertyCompare.CompareBlueprintActionNode.Event_ResetParamList
// (Native, Event, Public, BlueprintEvent)

void UCompareBlueprintActionNode::Event_ResetParamList()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function ObjectPropertyCompare.CompareBlueprintActionNode.Event_ResetParamList");

	UCompareBlueprintActionNode_Event_ResetParamList_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function ObjectPropertyCompare.CompareBlueprintActionNode.Event_PickNodeParam
// (Native, Event, Public, BlueprintEvent)
// Parameters:
// int                            InParamIndex                   (Parm, ZeroConstructor, IsPlainOldData)
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool UCompareBlueprintActionNode::Event_PickNodeParam(int InParamIndex)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function ObjectPropertyCompare.CompareBlueprintActionNode.Event_PickNodeParam");

	UCompareBlueprintActionNode_Event_PickNodeParam_Params params;
	params.InParamIndex = InParamIndex;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function ObjectPropertyCompare.CompareBlueprintActionNode.Event_ModifyNodeParam
// (Native, Event, Public, BlueprintEvent)
// Parameters:
// int                            InParamIndex                   (Parm, ZeroConstructor, IsPlainOldData)

void UCompareBlueprintActionNode::Event_ModifyNodeParam(int InParamIndex)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function ObjectPropertyCompare.CompareBlueprintActionNode.Event_ModifyNodeParam");

	UCompareBlueprintActionNode_Event_ModifyNodeParam_Params params;
	params.InParamIndex = InParamIndex;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function ObjectPropertyCompare.CompareBlueprintActionNode.Event_IsActionComplated
// (Event, Public, BlueprintEvent, Const)
// Parameters:
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool UCompareBlueprintActionNode::Event_IsActionComplated()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function ObjectPropertyCompare.CompareBlueprintActionNode.Event_IsActionComplated");

	UCompareBlueprintActionNode_Event_IsActionComplated_Params params;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function ObjectPropertyCompare.CompareBlueprintActionNode.Event_DoAction
// (Event, Public, HasOutParms, BlueprintEvent)
// Parameters:
// TArray<struct FCompareConditionInstance> InConditionList                (Parm, OutParm, ZeroConstructor, ReferenceParm)

void UCompareBlueprintActionNode::Event_DoAction(TArray<struct FCompareConditionInstance>* InConditionList)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function ObjectPropertyCompare.CompareBlueprintActionNode.Event_DoAction");

	UCompareBlueprintActionNode_Event_DoAction_Params params;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	if (InConditionList != nullptr)
		*InConditionList = params.InConditionList;
}


// Function ObjectPropertyCompare.CompareBlueprintCondition.ResetCondition
// (Native, Public, BlueprintCallable)

void UCompareBlueprintCondition::ResetCondition()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function ObjectPropertyCompare.CompareBlueprintCondition.ResetCondition");

	UCompareBlueprintCondition_ResetCondition_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function ObjectPropertyCompare.CompareBlueprintCondition.GetConditionInfo
// (Native, Public, HasOutParms, BlueprintCallable)
// Parameters:
// struct FString                 OutString                      (Parm, OutParm, ZeroConstructor, ReferenceParm)

void UCompareBlueprintCondition::GetConditionInfo(struct FString* OutString)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function ObjectPropertyCompare.CompareBlueprintCondition.GetConditionInfo");

	UCompareBlueprintCondition_GetConditionInfo_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	if (OutString != nullptr)
		*OutString = params.OutString;
}


// Function ObjectPropertyCompare.CompareBlueprintCondition.Event_SaveNodeParam
// (Native, Event, Public, BlueprintEvent)
// Parameters:
// class UCompareBaseNode*        InNode                         (Parm, ZeroConstructor, IsPlainOldData)
// int                            ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

int UCompareBlueprintCondition::Event_SaveNodeParam(class UCompareBaseNode* InNode)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function ObjectPropertyCompare.CompareBlueprintCondition.Event_SaveNodeParam");

	UCompareBlueprintCondition_Event_SaveNodeParam_Params params;
	params.InNode = InNode;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function ObjectPropertyCompare.CompareBlueprintCondition.Event_ResetParamList
// (Native, Event, Public, BlueprintEvent)

void UCompareBlueprintCondition::Event_ResetParamList()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function ObjectPropertyCompare.CompareBlueprintCondition.Event_ResetParamList");

	UCompareBlueprintCondition_Event_ResetParamList_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function ObjectPropertyCompare.CompareBlueprintCondition.Event_ResetCondition
// (Event, Public, BlueprintEvent)

void UCompareBlueprintCondition::Event_ResetCondition()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function ObjectPropertyCompare.CompareBlueprintCondition.Event_ResetCondition");

	UCompareBlueprintCondition_Event_ResetCondition_Params params;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function ObjectPropertyCompare.CompareBlueprintCondition.Event_PickNodeParam
// (Native, Event, Public, BlueprintEvent)
// Parameters:
// int                            InParamIndex                   (Parm, ZeroConstructor, IsPlainOldData)
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool UCompareBlueprintCondition::Event_PickNodeParam(int InParamIndex)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function ObjectPropertyCompare.CompareBlueprintCondition.Event_PickNodeParam");

	UCompareBlueprintCondition_Event_PickNodeParam_Params params;
	params.InParamIndex = InParamIndex;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function ObjectPropertyCompare.CompareBlueprintCondition.Event_ModifyNodeParam
// (Native, Event, Public, BlueprintEvent)
// Parameters:
// int                            InParamIndex                   (Parm, ZeroConstructor, IsPlainOldData)

void UCompareBlueprintCondition::Event_ModifyNodeParam(int InParamIndex)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function ObjectPropertyCompare.CompareBlueprintCondition.Event_ModifyNodeParam");

	UCompareBlueprintCondition_Event_ModifyNodeParam_Params params;
	params.InParamIndex = InParamIndex;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function ObjectPropertyCompare.CompareBlueprintCondition.Event_GetConditionInfo
// (Event, Public, HasOutParms, BlueprintEvent)
// Parameters:
// struct FString                 OutString                      (Parm, OutParm, ZeroConstructor)

void UCompareBlueprintCondition::Event_GetConditionInfo(struct FString* OutString)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function ObjectPropertyCompare.CompareBlueprintCondition.Event_GetConditionInfo");

	UCompareBlueprintCondition_Event_GetConditionInfo_Params params;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	if (OutString != nullptr)
		*OutString = params.OutString;
}


// Function ObjectPropertyCompare.CompareBlueprintCondition.Event_CalculateConditionResult
// (Event, Public, BlueprintEvent)
// Parameters:
// float                          InDeltaTime                    (Parm, ZeroConstructor, IsPlainOldData)
// ECompareConditionResult        ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

ECompareConditionResult UCompareBlueprintCondition::Event_CalculateConditionResult(float InDeltaTime)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function ObjectPropertyCompare.CompareBlueprintCondition.Event_CalculateConditionResult");

	UCompareBlueprintCondition_Event_CalculateConditionResult_Params params;
	params.InDeltaTime = InDeltaTime;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function ObjectPropertyCompare.CompareCustomCondition.GetActionCount
// (Final, Native, Public, BlueprintCallable, BlueprintPure, Const)
// Parameters:
// int                            ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

int UCompareCustomCondition::GetActionCount()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function ObjectPropertyCompare.CompareCustomCondition.GetActionCount");

	UCompareCustomCondition_GetActionCount_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function ObjectPropertyCompare.CompareCustomCondition.Event_GetConditionInfo
// (Event, Public, HasOutParms, BlueprintEvent)
// Parameters:
// struct FString                 OutString                      (Parm, OutParm, ZeroConstructor)

void UCompareCustomCondition::Event_GetConditionInfo(struct FString* OutString)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function ObjectPropertyCompare.CompareCustomCondition.Event_GetConditionInfo");

	UCompareCustomCondition_Event_GetConditionInfo_Params params;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	if (OutString != nullptr)
		*OutString = params.OutString;
}


// Function ObjectPropertyCompare.CompareCustomCondition.CalculateConditionResult
// (Native, Public, BlueprintCallable)
// Parameters:
// float                          InDeltaTime                    (Parm, ZeroConstructor, IsPlainOldData)
// ECompareConditionResult        ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

ECompareConditionResult UCompareCustomCondition::CalculateConditionResult(float InDeltaTime)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function ObjectPropertyCompare.CompareCustomCondition.CalculateConditionResult");

	UCompareCustomCondition_CalculateConditionResult_Params params;
	params.InDeltaTime = InDeltaTime;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


}

