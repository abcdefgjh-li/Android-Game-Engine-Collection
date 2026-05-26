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

// Function TagLog.TagLogBlueprintFunctionLibrary.TagLog
struct UTagLogBlueprintFunctionLibrary_TagLog_Params
{
	struct FString                                     LogCategory;                                              // (Parm, ZeroConstructor)
	unsigned char                                      LogVerbosity;                                             // (ConstParm, Parm, ZeroConstructor, IsPlainOldData)
	struct FString                                     FormatString;                                             // (Parm, ZeroConstructor)
	TArray<struct FTagLogParamData>                    InArgs;                                                   // (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm)
};

// Function TagLog.TagLogBlueprintFunctionLibrary.SetEnableTagLogOutput
struct UTagLogBlueprintFunctionLibrary_SetEnableTagLogOutput_Params
{
	bool                                               bEnable;                                                  // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function TagLog.TagLogBlueprintFunctionLibrary.PrintUGCLog
struct UTagLogBlueprintFunctionLibrary_PrintUGCLog_Params
{
	struct FName                                       CategoryName;                                             // (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm, IsPlainOldData)
	unsigned char                                      Verbosity;                                                // (Parm, ZeroConstructor, IsPlainOldData)
	struct FString                                     inString;                                                 // (Parm, ZeroConstructor)
};

// Function TagLog.TagLogBlueprintFunctionLibrary.IsEnableTagLogOutput
struct UTagLogBlueprintFunctionLibrary_IsEnableTagLogOutput_Params
{
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function TagLog.TagLogBlueprintFunctionLibrary.ExtractXmlAttributesToMap
struct UTagLogBlueprintFunctionLibrary_ExtractXmlAttributesToMap_Params
{
	struct FString                                     InputText;                                                // (Parm, ZeroConstructor)
	TMap<struct FString, struct FTagLogAttributes>     ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm)
};

// Function TagLog.TagLogBlueprintFunctionLibrary.ConvertStruct
struct UTagLogBlueprintFunctionLibrary_ConvertStruct_Params
{
	int                                                InValue;                                                  // (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm, IsPlainOldData)
	struct FTagLogStructBinary                         ReturnValue;                                              // (Parm, OutParm, ReturnParm)
};

// Function TagLog.TagLogInfoInterface.GetProperty
struct UTagLogInfoInterface_GetProperty_Params
{
	struct FString                                     TagName;                                                  // (Parm, ZeroConstructor)
	TMap<struct FString, struct FString>               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm)
};

// Function TagLog.TagLogInfoInterface.GetLogText
struct UTagLogInfoInterface_GetLogText_Params
{
	struct FString                                     TagName;                                                  // (Parm, ZeroConstructor)
	struct FString                                     ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm)
};

// Function TagLog.TagLogRichTextBlock.SetText
struct UTagLogRichTextBlock_SetText_Params
{
	struct FText                                       InText;                                                   // (ConstParm, Parm, OutParm, ReferenceParm)
};

// Function TagLog.TagLogRichTextBlock.GetText
struct UTagLogRichTextBlock_GetText_Params
{
	struct FText                                       ReturnValue;                                              // (Parm, OutParm, ReturnParm)
};

}

