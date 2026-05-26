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

// Function MapTravelTask.MapTravelCollectPSOTask.OnTeleportToSetClientLocationOrRotationEnd
// (Final, Native, Private, HasDefaults)
// Parameters:
// struct FVector                 Location                       (Parm, IsPlainOldData)
// struct FRotator                Rotation                       (Parm, IsPlainOldData)
// bool                           bSetLoc                        (Parm, ZeroConstructor, IsPlainOldData)
// bool                           bSetRot                        (Parm, ZeroConstructor, IsPlainOldData)

void UMapTravelCollectPSOTask::OnTeleportToSetClientLocationOrRotationEnd(const struct FVector& Location, const struct FRotator& Rotation, bool bSetLoc, bool bSetRot)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function MapTravelTask.MapTravelCollectPSOTask.OnTeleportToSetClientLocationOrRotationEnd");

	UMapTravelCollectPSOTask_OnTeleportToSetClientLocationOrRotationEnd_Params params;
	params.Location = Location;
	params.Rotation = Rotation;
	params.bSetLoc = bSetLoc;
	params.bSetRot = bSetRot;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function MapTravelTask.MapTravelCollectPSOTask.OnRepActiveTriggerLevels
// (Final, Native, Private)

void UMapTravelCollectPSOTask::OnRepActiveTriggerLevels()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function MapTravelTask.MapTravelCollectPSOTask.OnRepActiveTriggerLevels");

	UMapTravelCollectPSOTask_OnRepActiveTriggerLevels_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function MapTravelTask.MapTravelCollectPSOTask.OnPlayerExitParachute
// (Final, Native, Private)

void UMapTravelCollectPSOTask::OnPlayerExitParachute()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function MapTravelTask.MapTravelCollectPSOTask.OnPlayerExitParachute");

	UMapTravelCollectPSOTask_OnPlayerExitParachute_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function MapTravelTask.MapTravelCollectPSOTask.OnPlayerEnterJumping
// (Final, Native, Private)

void UMapTravelCollectPSOTask::OnPlayerEnterJumping()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function MapTravelTask.MapTravelCollectPSOTask.OnPlayerEnterJumping");

	UMapTravelCollectPSOTask_OnPlayerEnterJumping_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function MapTravelTask.MapTravelCollectPSOTask.OnBattleBeginPlay
// (Final, Native, Private)

void UMapTravelCollectPSOTask::OnBattleBeginPlay()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function MapTravelTask.MapTravelCollectPSOTask.OnBattleBeginPlay");

	UMapTravelCollectPSOTask_OnBattleBeginPlay_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function MapTravelTask.MapTravelCollectPSOTask.GotoParachute
// (Final, Native, Private, BlueprintCallable)

void UMapTravelCollectPSOTask::GotoParachute()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function MapTravelTask.MapTravelCollectPSOTask.GotoParachute");

	UMapTravelCollectPSOTask_GotoParachute_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function MapTravelTask.MapTravelShaderDumpTask.OnTeleportToSetClientLocationOrRotationEnd
// (Final, Native, Private, HasDefaults)
// Parameters:
// struct FVector                 Location                       (Parm, IsPlainOldData)
// struct FRotator                Rotation                       (Parm, IsPlainOldData)
// bool                           bSetLoc                        (Parm, ZeroConstructor, IsPlainOldData)
// bool                           bSetRot                        (Parm, ZeroConstructor, IsPlainOldData)

void UMapTravelShaderDumpTask::OnTeleportToSetClientLocationOrRotationEnd(const struct FVector& Location, const struct FRotator& Rotation, bool bSetLoc, bool bSetRot)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function MapTravelTask.MapTravelShaderDumpTask.OnTeleportToSetClientLocationOrRotationEnd");

	UMapTravelShaderDumpTask_OnTeleportToSetClientLocationOrRotationEnd_Params params;
	params.Location = Location;
	params.Rotation = Rotation;
	params.bSetLoc = bSetLoc;
	params.bSetRot = bSetRot;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function MapTravelTask.MapTravelShaderDumpTask.OnBattleBeginPlay
// (Final, Native, Private)

void UMapTravelShaderDumpTask::OnBattleBeginPlay()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function MapTravelTask.MapTravelShaderDumpTask.OnBattleBeginPlay");

	UMapTravelShaderDumpTask_OnBattleBeginPlay_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


}

