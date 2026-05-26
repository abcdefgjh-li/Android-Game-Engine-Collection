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

// Function OpenHarmonyPermission.OpenHarmonyPermissionFunctionLibrary.OpenPermissionsInSystemSettings
struct UOpenHarmonyPermissionFunctionLibrary_OpenPermissionsInSystemSettings_Params
{
};

// Function OpenHarmonyPermission.OpenHarmonyPermissionFunctionLibrary.IsNotificationEnabled
struct UOpenHarmonyPermissionFunctionLibrary_IsNotificationEnabled_Params
{
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function OpenHarmonyPermission.OpenHarmonyPermissionFunctionLibrary.CheckPermission
struct UOpenHarmonyPermissionFunctionLibrary_CheckPermission_Params
{
	struct FString                                     permission;                                               // (Parm, ZeroConstructor)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function OpenHarmonyPermission.OpenHarmonyPermissionFunctionLibrary.AcquirePermissions
struct UOpenHarmonyPermissionFunctionLibrary_AcquirePermissions_Params
{
	TArray<struct FString>                             Permissions;                                              // (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm)
};

}

