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

// Function TagLogWidgetDataHelper.TagLogWidgetDataItemManager.OnTagLogOutputToWidget
// (Final, Native, Public, HasOutParms, HasDefaults, Const)
// Parameters:
// struct FName                   Category                       (Parm, ZeroConstructor, IsPlainOldData)
// unsigned char                  Verbosity                      (Parm, ZeroConstructor, IsPlainOldData)
// struct FString                 Content                        (Parm, ZeroConstructor)
// struct FDateTime               DateTime                       (ConstParm, Parm, OutParm, ReferenceParm)

void UTagLogWidgetDataItemManager::OnTagLogOutputToWidget(const struct FName& Category, unsigned char Verbosity, const struct FString& Content, const struct FDateTime& DateTime)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function TagLogWidgetDataHelper.TagLogWidgetDataItemManager.OnTagLogOutputToWidget");

	UTagLogWidgetDataItemManager_OnTagLogOutputToWidget_Params params;
	params.Category = Category;
	params.Verbosity = Verbosity;
	params.Content = Content;
	params.DateTime = DateTime;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function TagLogWidgetDataHelper.TagLogWidgetDataItemManager.GetLogData
// (Final, Native, Public, BlueprintCallable, BlueprintPure, Const)
// Parameters:
// TArray<struct FTagLogWidgetDataItem> ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm)

TArray<struct FTagLogWidgetDataItem> UTagLogWidgetDataItemManager::GetLogData()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function TagLogWidgetDataHelper.TagLogWidgetDataItemManager.GetLogData");

	UTagLogWidgetDataItemManager_GetLogData_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function TagLogWidgetDataHelper.TagLogWidgetDataLibrary.GetTagLogWidgetDataManager
// (Final, Native, Static, Public, BlueprintCallable)
// Parameters:
// class UObject*                 WorldContext                   (Parm, ZeroConstructor, IsPlainOldData)
// class UTagLogWidgetDataSubsystem* ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

class UTagLogWidgetDataSubsystem* UTagLogWidgetDataLibrary::GetTagLogWidgetDataManager(class UObject* WorldContext)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function TagLogWidgetDataHelper.TagLogWidgetDataLibrary.GetTagLogWidgetDataManager");

	UTagLogWidgetDataLibrary_GetTagLogWidgetDataManager_Params params;
	params.WorldContext = WorldContext;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


}

