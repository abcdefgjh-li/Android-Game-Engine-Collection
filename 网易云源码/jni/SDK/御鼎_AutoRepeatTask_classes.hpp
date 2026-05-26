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

// Class AutoRepeatTask.AutoRepeatCollectPSOTask
// 0x00D0 (0x00F8 - 0x0028)
class UAutoRepeatCollectPSOTask : public UObject
{
public:
	unsigned char                                      UnknownData00[0xD0];                                      // 0x0028(0x00D0) MISSED OFFSET

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class AutoRepeatTask.AutoRepeatCollectPSOTask");
		return pStaticClass;
	}


	void OnTeleportToSetClientLocationOrRotationEnd(const struct FVector& Location, const struct FRotator& Rotation, bool bSetLoc, bool bSetRot);
	void OnPlayerExitParachute();
	void OnPlayerEnterJumping();
	void OnBattleResult(struct FBattleResultData* Data);
	void OnBattleBeginPlay();
	void GotoParachute();
	void ForceLand();
};


}

