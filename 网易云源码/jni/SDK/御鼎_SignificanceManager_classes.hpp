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

// Class SignificanceManager.SignificanceFunctionLibrary
// 0x0000 (0x0028 - 0x0028)
class USignificanceFunctionLibrary : public UBlueprintFunctionLibrary
{
public:

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class SignificanceManager.SignificanceFunctionLibrary");
		return pStaticClass;
	}


	static bool IsRecentlyRendered(class UObject* WorldContextObject, class UPrimitiveComponent* InComp);
	static bool IsNotVisibleByMainCamera(const struct FVector& Target, class APlayerController* Controller, float VisibleDist);
};


// Class SignificanceManager.SignificanceManager
// 0x00F8 (0x0120 - 0x0028)
class USignificanceManager : public UObject
{
public:
	unsigned char                                      UnknownData00[0xE0];                                      // 0x0028(0x00E0) MISSED OFFSET
	struct FSoftClassPath                              SignificanceManagerClassName;                             // 0x0108(0x0018) (Edit, Config, GlobalConfig, NoClear)

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class SignificanceManager.SignificanceManager");
		return pStaticClass;
	}

};


}

