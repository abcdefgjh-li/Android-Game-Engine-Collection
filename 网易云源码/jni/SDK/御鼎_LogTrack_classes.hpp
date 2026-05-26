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

// Class LogTrack.LogTrackBlueprint
// 0x0000 (0x0028 - 0x0028)
class ULogTrackBlueprint : public UBlueprintFunctionLibrary
{
public:

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class LogTrack.LogTrackBlueprint");
		return pStaticClass;
	}


	static void SetOutputDir(const struct FString& Value);
	static void SetEnable(bool bValue);
	static struct FString GetStatsString();
	static struct FString GetOutputDir();
	static int GetFrameBufferSize();
	static bool GetEnable();
	static void EnterFrame(int FrameIndex, int RndSeed);
	static void EndTrack();
	static void BeginTrack();
};


// Class LogTrack.LogTrackTest
// 0x0000 (0x0028 - 0x0028)
class ULogTrackTest : public UBlueprintFunctionLibrary
{
public:

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class LogTrack.LogTrackTest");
		return pStaticClass;
	}


	static void SetCanLog(bool canLog);
	static void LogTrackTest_Profile_TestException();
	static void LogTrackTest_Profile_NoString_2();
	static void LogTrackTest_LogFormat();
};


}

