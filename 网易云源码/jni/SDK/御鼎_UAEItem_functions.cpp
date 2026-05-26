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

// Function UAEItem.UAECreateItemPropertyTemplate.PostCopyAllPropertyToTarget
// (Native, Event, Public, BlueprintEvent)
// Parameters:
// class UObject*                 Target                         (Parm, ZeroConstructor, IsPlainOldData)

void UUAECreateItemPropertyTemplate::PostCopyAllPropertyToTarget(class UObject* Target)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function UAEItem.UAECreateItemPropertyTemplate.PostCopyAllPropertyToTarget");

	UUAECreateItemPropertyTemplate_PostCopyAllPropertyToTarget_Params params;
	params.Target = Target;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function UAEItem.UAECreateItemPropertyTemplate.CopyPropertyToTarget
// (Native, Event, Public, BlueprintEvent)
// Parameters:
// class UObject*                 Target                         (Parm, ZeroConstructor, IsPlainOldData)
// struct FName                   SourcePropertyName             (Parm, ZeroConstructor, IsPlainOldData)
// struct FName                   TargetPropertyName             (Parm, ZeroConstructor, IsPlainOldData)
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool UUAECreateItemPropertyTemplate::CopyPropertyToTarget(class UObject* Target, const struct FName& SourcePropertyName, const struct FName& TargetPropertyName)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function UAEItem.UAECreateItemPropertyTemplate.CopyPropertyToTarget");

	UUAECreateItemPropertyTemplate_CopyPropertyToTarget_Params params;
	params.Target = Target;
	params.SourcePropertyName = SourcePropertyName;
	params.TargetPropertyName = TargetPropertyName;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function UAEItem.UAECreateItemPropertyTemplate.CopyPropertyFromTarget
// (Native, Event, Public, BlueprintEvent)
// Parameters:
// class UObject*                 Target                         (Parm, ZeroConstructor, IsPlainOldData)
// struct FName                   SourcePropertyName             (Parm, ZeroConstructor, IsPlainOldData)
// struct FName                   TargetPropertyName             (Parm, ZeroConstructor, IsPlainOldData)
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool UUAECreateItemPropertyTemplate::CopyPropertyFromTarget(class UObject* Target, const struct FName& SourcePropertyName, const struct FName& TargetPropertyName)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function UAEItem.UAECreateItemPropertyTemplate.CopyPropertyFromTarget");

	UUAECreateItemPropertyTemplate_CopyPropertyFromTarget_Params params;
	params.Target = Target;
	params.SourcePropertyName = SourcePropertyName;
	params.TargetPropertyName = TargetPropertyName;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function UAEItem.AEItemDataGlobalManager.FetchUGCItemDataByItemID
// (Final, Native, Public, HasOutParms, Const)
// Parameters:
// struct FName                   ItemID                         (Parm, ZeroConstructor, IsPlainOldData)
// struct FUGCItemData            OutUGCItemData                 (Parm, OutParm)
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool UAEItemDataGlobalManager::FetchUGCItemDataByItemID(const struct FName& ItemID, struct FUGCItemData* OutUGCItemData)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function UAEItem.AEItemDataGlobalManager.FetchUGCItemDataByItemID");

	UAEItemDataGlobalManager_FetchUGCItemDataByItemID_Params params;
	params.ItemID = ItemID;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	if (OutUGCItemData != nullptr)
		*OutUGCItemData = params.OutUGCItemData;

	return params.ReturnValue;
}


// Function UAEItem.AEItemDataGlobalManager.FetchUGCItemData
// (Final, Native, Public, HasOutParms, Const)
// Parameters:
// struct FString                 ItemPath                       (Parm, ZeroConstructor)
// struct FUGCItemData            OutUGCItemData                 (Parm, OutParm)
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool UAEItemDataGlobalManager::FetchUGCItemData(const struct FString& ItemPath, struct FUGCItemData* OutUGCItemData)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function UAEItem.AEItemDataGlobalManager.FetchUGCItemData");

	UAEItemDataGlobalManager_FetchUGCItemData_Params params;
	params.ItemPath = ItemPath;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	if (OutUGCItemData != nullptr)
		*OutUGCItemData = params.OutUGCItemData;

	return params.ReturnValue;
}


}

