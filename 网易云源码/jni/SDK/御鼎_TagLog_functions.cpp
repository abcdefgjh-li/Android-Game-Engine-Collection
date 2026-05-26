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

// Function TagLog.TagLogBlueprintFunctionLibrary.TagLog
// (Final, Native, Static, Public, HasOutParms, BlueprintCallable)
// Parameters:
// struct FString                 LogCategory                    (Parm, ZeroConstructor)
// unsigned char                  LogVerbosity                   (ConstParm, Parm, ZeroConstructor, IsPlainOldData)
// struct FString                 FormatString                   (Parm, ZeroConstructor)
// TArray<struct FTagLogParamData> InArgs                         (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm)

void UTagLogBlueprintFunctionLibrary::TagLog(const struct FString& LogCategory, unsigned char LogVerbosity, const struct FString& FormatString, TArray<struct FTagLogParamData> InArgs)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function TagLog.TagLogBlueprintFunctionLibrary.TagLog");

	UTagLogBlueprintFunctionLibrary_TagLog_Params params;
	params.LogCategory = LogCategory;
	params.LogVerbosity = LogVerbosity;
	params.FormatString = FormatString;
	params.InArgs = InArgs;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function TagLog.TagLogBlueprintFunctionLibrary.SetEnableTagLogOutput
// (Final, Native, Static, Public, BlueprintCallable)
// Parameters:
// bool                           bEnable                        (Parm, ZeroConstructor, IsPlainOldData)

void UTagLogBlueprintFunctionLibrary::SetEnableTagLogOutput(bool bEnable)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function TagLog.TagLogBlueprintFunctionLibrary.SetEnableTagLogOutput");

	UTagLogBlueprintFunctionLibrary_SetEnableTagLogOutput_Params params;
	params.bEnable = bEnable;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function TagLog.TagLogBlueprintFunctionLibrary.PrintUGCLog
// (Final, Native, Static, Public, HasOutParms, BlueprintCallable)
// Parameters:
// struct FName                   CategoryName                   (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm, IsPlainOldData)
// unsigned char                  Verbosity                      (Parm, ZeroConstructor, IsPlainOldData)
// struct FString                 inString                       (Parm, ZeroConstructor)

void UTagLogBlueprintFunctionLibrary::PrintUGCLog(const struct FName& CategoryName, unsigned char Verbosity, const struct FString& inString)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function TagLog.TagLogBlueprintFunctionLibrary.PrintUGCLog");

	UTagLogBlueprintFunctionLibrary_PrintUGCLog_Params params;
	params.CategoryName = CategoryName;
	params.Verbosity = Verbosity;
	params.inString = inString;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function TagLog.TagLogBlueprintFunctionLibrary.IsEnableTagLogOutput
// (Final, Native, Static, Public, BlueprintCallable)
// Parameters:
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool UTagLogBlueprintFunctionLibrary::IsEnableTagLogOutput()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function TagLog.TagLogBlueprintFunctionLibrary.IsEnableTagLogOutput");

	UTagLogBlueprintFunctionLibrary_IsEnableTagLogOutput_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function TagLog.TagLogBlueprintFunctionLibrary.ExtractXmlAttributesToMap
// (Final, Native, Static, Public, BlueprintCallable)
// Parameters:
// struct FString                 InputText                      (Parm, ZeroConstructor)
// TMap<struct FString, struct FTagLogAttributes> ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm)

TMap<struct FString, struct FTagLogAttributes> UTagLogBlueprintFunctionLibrary::ExtractXmlAttributesToMap(const struct FString& InputText)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function TagLog.TagLogBlueprintFunctionLibrary.ExtractXmlAttributesToMap");

	UTagLogBlueprintFunctionLibrary_ExtractXmlAttributesToMap_Params params;
	params.InputText = InputText;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function TagLog.TagLogBlueprintFunctionLibrary.ConvertStruct
// (Final, Native, Static, Public, HasOutParms, BlueprintCallable, BlueprintPure)
// Parameters:
// int                            InValue                        (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm, IsPlainOldData)
// struct FTagLogStructBinary     ReturnValue                    (Parm, OutParm, ReturnParm)

struct FTagLogStructBinary UTagLogBlueprintFunctionLibrary::ConvertStruct(int InValue)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function TagLog.TagLogBlueprintFunctionLibrary.ConvertStruct");

	UTagLogBlueprintFunctionLibrary_ConvertStruct_Params params;
	params.InValue = InValue;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function TagLog.TagLogInfoInterface.GetProperty
// (Native, Event, Public, BlueprintCallable, BlueprintEvent, BlueprintPure, Const)
// Parameters:
// struct FString                 TagName                        (Parm, ZeroConstructor)
// TMap<struct FString, struct FString> ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm)

TMap<struct FString, struct FString> UTagLogInfoInterface::GetProperty(const struct FString& TagName)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function TagLog.TagLogInfoInterface.GetProperty");

	UTagLogInfoInterface_GetProperty_Params params;
	params.TagName = TagName;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function TagLog.TagLogInfoInterface.GetLogText
// (Native, Event, Public, BlueprintCallable, BlueprintEvent, BlueprintPure, Const)
// Parameters:
// struct FString                 TagName                        (Parm, ZeroConstructor)
// struct FString                 ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm)

struct FString UTagLogInfoInterface::GetLogText(const struct FString& TagName)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function TagLog.TagLogInfoInterface.GetLogText");

	UTagLogInfoInterface_GetLogText_Params params;
	params.TagName = TagName;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function TagLog.TagLogRichTextBlock.SetText
// (Native, Public, HasOutParms, BlueprintCallable)
// Parameters:
// struct FText                   InText                         (ConstParm, Parm, OutParm, ReferenceParm)

void UTagLogRichTextBlock::SetText(const struct FText& InText)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function TagLog.TagLogRichTextBlock.SetText");

	UTagLogRichTextBlock_SetText_Params params;
	params.InText = InText;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function TagLog.TagLogRichTextBlock.GetText
// (Final, Native, Public, BlueprintCallable, BlueprintPure, Const)
// Parameters:
// struct FText                   ReturnValue                    (Parm, OutParm, ReturnParm)

struct FText UTagLogRichTextBlock::GetText()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function TagLog.TagLogRichTextBlock.GetText");

	UTagLogRichTextBlock_GetText_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


}

