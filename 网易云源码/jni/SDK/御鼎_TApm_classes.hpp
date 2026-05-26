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

// Class TApm.TApmHelper
// 0x0000 (0x0028 - 0x0028)
class UTApmHelper : public UBlueprintFunctionLibrary
{
public:

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class TApm.TApmHelper");
		return pStaticClass;
	}


	static struct FString ValidateDevice();
	static void UpdateGameStatusToVmp(int Key, const struct FString& Value);
	static void SetVersionIden(const struct FString& versionName);
	static void SetUserId(const struct FString& UserId);
	static void SetTragetFrameRate(int Target);
	static void SetQuality(int Quality);
	static void SetPssManualMode();
	static void SetLocale(const struct FString& Locale);
	static int SetKvQueueSize(int Size);
	static void SetDeviceLevel(int devicelevel);
	static void setAffinityForThread(int TID);
	static void requestResourceGuarantee(int Condition, int LoadType, int applyType);
	static void RequestPssSample();
	static void ReleaseStepEventContext();
	static void RegisterRomCallBackMeta(const struct FString& OpenID, const struct FString& ZoneID);
	static void PutKVS(const struct FString& Key, const struct FString& Value);
	static void PutKVI(const struct FString& Key, int Value);
	static void PutKVD(const struct FString& Key, float Value);
	static void PostValueS(const struct FString& catgory, const struct FString& Key, const struct FString& Value);
	static void PostValueI3(const struct FString& catgory, const struct FString& Key, int A, int B, int C);
	static void PostValueI2(const struct FString& catgory, const struct FString& Key, int A, int B);
	static void PostValueI1(const struct FString& catgory, const struct FString& Key, int A);
	static void PostValueF3(const struct FString& catgory, const struct FString& Key, float A, float B, float C);
	static void PostValueF2(const struct FString& catgory, const struct FString& Key, float A, float B);
	static void PostValueF1(const struct FString& catgory, const struct FString& Key, float A);
	static void PostTrackState(float X, float Y, float Z, float Pitch, float Yaw, float Roll);
	static void PostStreamEvent(int StepID, int Status, int Code, const struct FString& Info);
	static void PostStepEvent(const struct FString& EventCategory, int StepID, int Status, int Code, const struct FString& Msg, const struct FString& extraKey);
	static void PostNTL(int latency);
	static bool PostLogFile(const struct FString& Key, const struct FString& Value);
	static void PostLagStatus(float Distance);
	static void PostGameStatusToTGPASS(const struct FString& Key, const struct FString& Value);
	static void PostGameStatusToTGPASMap(const struct FString& Key, TMap<struct FString, struct FString> MapData);
	static void PostGameStatusToTGPAIS(int Key, const struct FString& Value);
	static void PostFrame(float DeltaTime, int FrameIndex);
	static void PostEvent(int Key, const struct FString& Info);
	static void MarkLevelLoadCompleted();
	static void MarkLevelLoad(const struct FString& sceneName, int Quality, const struct FString& UUID);
	static void MarkLevelFin();
	static void MarkAppFinishLaunch();
	static void LinkLastStepEventSession(const struct FString& EventCategory);
	static void InitTGPA();
	static void InitStepEventContext();
	static bool GetVMInfo(int* totalSize, int* UsedSize, int* maxContinuousFreeSpace);
	static struct FString GetOptCfgStr();
	static int GetDeviceLevelByQcc(const struct FString& ConfigName, const struct FString& GPUFamily);
	static int GetDeviceLevel();
	static struct FString GetDataFromTGPA(const struct FString& Key, const struct FString& Value);
	static void EndTupleWrap();
	static void EndTag();
	static void EndExclude();
	static void EnableDrawCall();
	static void EnableDebugMode();
	static void EnableAPMCollectVMInfo(bool Enable);
	static void cancelAffinityForThread(int TID);
	static void BeginTupleWrap(const struct FString& Key);
	static void BeginExclude();
	static void AddTag(const struct FString& TagName);
	static void AddLoadingEvent(const struct FString& EventName);
};


}

