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

// Class MapTravelTask.MapTravelCollectPSOTask
// 0x0288 (0x02B0 - 0x0028)
class UMapTravelCollectPSOTask : public UObject
{
public:
	unsigned char                                      UnknownData00[0xE8];                                      // 0x0028(0x00E8) MISSED OFFSET
	TArray<int>                                        PawnStateToDisable;                                       // 0x0110(0x0010) (ZeroConstructor, Config)
	unsigned char                                      UnknownData01[0x4];                                       // 0x0120(0x0004) MISSED OFFSET
	float                                              DelayForRetryMatch;                                       // 0x0124(0x0004) (ZeroConstructor, Config, IsPlainOldData)
	float                                              DelayAfterTeleport;                                       // 0x0128(0x0004) (ZeroConstructor, Config, IsPlainOldData)
	unsigned char                                      UnknownData02[0x184];                                     // 0x012C(0x0184) MISSED OFFSET

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class MapTravelTask.MapTravelCollectPSOTask");
		return pStaticClass;
	}


	void OnTeleportToSetClientLocationOrRotationEnd(const struct FVector& Location, const struct FRotator& Rotation, bool bSetLoc, bool bSetRot);
	void OnRepActiveTriggerLevels();
	void OnPlayerExitParachute();
	void OnPlayerEnterJumping();
	void OnBattleBeginPlay();
	void GotoParachute();
};


// Class MapTravelTask.MapTravelShaderDumpTask
// 0x00A8 (0x00D0 - 0x0028)
class UMapTravelShaderDumpTask : public UObject
{
public:
	unsigned char                                      UnknownData00[0xA8];                                      // 0x0028(0x00A8) MISSED OFFSET

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class MapTravelTask.MapTravelShaderDumpTask");
		return pStaticClass;
	}


	void OnTeleportToSetClientLocationOrRotationEnd(const struct FVector& Location, const struct FRotator& Rotation, bool bSetLoc, bool bSetRot);
	void OnBattleBeginPlay();
};


}

