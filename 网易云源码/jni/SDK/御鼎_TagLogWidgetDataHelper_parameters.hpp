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

// Function TagLogWidgetDataHelper.TagLogWidgetDataItemManager.OnTagLogOutputToWidget
struct UTagLogWidgetDataItemManager_OnTagLogOutputToWidget_Params
{
	struct FName                                       Category;                                                 // (Parm, ZeroConstructor, IsPlainOldData)
	unsigned char                                      Verbosity;                                                // (Parm, ZeroConstructor, IsPlainOldData)
	struct FString                                     Content;                                                  // (Parm, ZeroConstructor)
	struct FDateTime                                   DateTime;                                                 // (ConstParm, Parm, OutParm, ReferenceParm)
};

// Function TagLogWidgetDataHelper.TagLogWidgetDataItemManager.GetLogData
struct UTagLogWidgetDataItemManager_GetLogData_Params
{
	TArray<struct FTagLogWidgetDataItem>               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm)
};

// Function TagLogWidgetDataHelper.TagLogWidgetDataLibrary.GetTagLogWidgetDataManager
struct UTagLogWidgetDataLibrary_GetTagLogWidgetDataManager_Params
{
	class UObject*                                     WorldContext;                                             // (Parm, ZeroConstructor, IsPlainOldData)
	class UTagLogWidgetDataSubsystem*                  ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

}

