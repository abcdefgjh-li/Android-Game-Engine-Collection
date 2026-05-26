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

// Function UAEDataModel.UAEDataModel.OnBindObjectPropertyDataChange
// (Final, Native, Protected)
// Parameters:
// class UProperty*               Propety                        (Parm, ZeroConstructor, IsPlainOldData)

void UUAEDataModel::OnBindObjectPropertyDataChange(class UProperty* Propety)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function UAEDataModel.UAEDataModel.OnBindObjectPropertyDataChange");

	UUAEDataModel_OnBindObjectPropertyDataChange_Params params;
	params.Propety = Propety;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function UAEDataModel.UAEDataModelManager.PostInitRefDataModel
// (Net, NetReliable, Native, Event, Public, NetServer, NetValidate)
// Parameters:
// TArray<class UClass*>          DataModelClass                 (ConstParm, Parm, ZeroConstructor, ReferenceParm)

void UUAEDataModelManager::PostInitRefDataModel(TArray<class UClass*> DataModelClass)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function UAEDataModel.UAEDataModelManager.PostInitRefDataModel");

	UUAEDataModelManager_PostInitRefDataModel_Params params;
	params.DataModelClass = DataModelClass;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function UAEDataModel.UAEDataModelManager.OnRep_DataModelList
// (Final, Native, Private)

void UUAEDataModelManager::OnRep_DataModelList()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function UAEDataModel.UAEDataModelManager.OnRep_DataModelList");

	UUAEDataModelManager_OnRep_DataModelList_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function UAEDataModel.UAEDataModelBPLibrary.UAEDataModelSampleFunction
// (Final, Native, Static, Public, BlueprintCallable)
// Parameters:
// float                          Param                          (Parm, ZeroConstructor, IsPlainOldData)
// float                          ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

float UUAEDataModelBPLibrary::UAEDataModelSampleFunction(float Param)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function UAEDataModel.UAEDataModelBPLibrary.UAEDataModelSampleFunction");

	UUAEDataModelBPLibrary_UAEDataModelSampleFunction_Params params;
	params.Param = Param;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function UAEDataModel.UAEDataModelInterface.CPF_CustomRepEvent_Implementation
// (Native, Public)
// Parameters:
// class UProperty*               ChangePro                      (Parm, ZeroConstructor, IsPlainOldData)

void UUAEDataModelInterface::CPF_CustomRepEvent_Implementation(class UProperty* ChangePro)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function UAEDataModel.UAEDataModelInterface.CPF_CustomRepEvent_Implementation");

	UUAEDataModelInterface_CPF_CustomRepEvent_Implementation_Params params;
	params.ChangePro = ChangePro;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function UAEDataModel.UAEDataModelViewModelInterface.RefreshData_BP
// (Event, Public, BlueprintEvent)

void UUAEDataModelViewModelInterface::RefreshData_BP()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function UAEDataModel.UAEDataModelViewModelInterface.RefreshData_BP");

	UUAEDataModelViewModelInterface_RefreshData_BP_Params params;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function UAEDataModel.UAEDataModelViewModelInterface.InitPreInitData_BP
// (Event, Public, BlueprintEvent)

void UUAEDataModelViewModelInterface::InitPreInitData_BP()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function UAEDataModel.UAEDataModelViewModelInterface.InitPreInitData_BP");

	UUAEDataModelViewModelInterface_InitPreInitData_BP_Params params;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function UAEDataModel.UAEDataModelViewModelInterface.InitBindEvent_BP
// (Event, Public, BlueprintEvent)

void UUAEDataModelViewModelInterface::InitBindEvent_BP()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function UAEDataModel.UAEDataModelViewModelInterface.InitBindEvent_BP");

	UUAEDataModelViewModelInterface_InitBindEvent_BP_Params params;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function UAEDataModel.UAEDataModelViewModelInterface.Init_BP
// (Event, Public, BlueprintEvent)

void UUAEDataModelViewModelInterface::Init_BP()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function UAEDataModel.UAEDataModelViewModelInterface.Init_BP");

	UUAEDataModelViewModelInterface_Init_BP_Params params;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


}

