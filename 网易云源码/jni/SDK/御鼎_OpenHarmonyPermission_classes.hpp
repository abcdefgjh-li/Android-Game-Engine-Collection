#pragma once
// 加密频道: https://t.me/A_Protect
// 破解频道: https://t.me/abcdefgjh666
// 加密QQ群: 1101741141
// 开源人: abcdefgjh


// 和平精英 SDK Creator: - @YuDing91
// Telegram Channel: - @YuDing78
// 生成时间 2026-01-28 16:26:16
 
namespace SDK
{
//---------------------------------------------------------------------------
//Classes
//---------------------------------------------------------------------------

// Class OpenHarmonyPermission.OpenHarmonyPermissionFunctionLibrary
// 0x0000 (0x0028 - 0x0028)
class UOpenHarmonyPermissionFunctionLibrary : public UBlueprintFunctionLibrary
{
public:

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class OpenHarmonyPermission.OpenHarmonyPermissionFunctionLibrary");
		return pStaticClass;
	}


	static void OpenPermissionsInSystemSettings();
	static bool IsNotificationEnabled();
	static bool CheckPermission(const struct FString& permission);
	static void AcquirePermissions(TArray<struct FString> Permissions);
};


}

