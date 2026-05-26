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

// Function AutoRepeatTask.AutoRepeatCollectPSOTask.OnTeleportToSetClientLocationOrRotationEnd
// (Final, Native, Private, HasDefaults)
// Parameters:
// struct FVector                 Location                       (Parm, IsPlainOldData)
// struct FRotator                Rotation                       (Parm, IsPlainOldData)
// bool                           bSetLoc                        (Parm, ZeroConstructor, IsPlainOldData)
// bool                           bSetRot                        (Parm, ZeroConstructor, IsPlainOldData)

void UAutoRepeatCollectPSOTask::OnTeleportToSetClientLocationOrRotationEnd(const struct FVector& Location, const struct FRotator& Rotation, bool bSetLoc, bool bSetRot)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function AutoRepeatTask.AutoRepeatCollectPSOTask.OnTeleportToSetClientLocationOrRotationEnd");

	UAutoRepeatCollectPSOTask_OnTeleportToSetClientLocationOrRotationEnd_Params params;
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


// Function AutoRepeatTask.AutoRepeatCollectPSOTask.OnPlayerExitParachute
// (Final, Native, Private)

void UAutoRepeatCollectPSOTask::OnPlayerExitParachute()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function AutoRepeatTask.AutoRepeatCollectPSOTask.OnPlayerExitParachute");

	UAutoRepeatCollectPSOTask_OnPlayerExitParachute_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function AutoRepeatTask.AutoRepeatCollectPSOTask.OnPlayerEnterJumping
// (Final, Native, Private)

void UAutoRepeatCollectPSOTask::OnPlayerEnterJumping()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function AutoRepeatTask.AutoRepeatCollectPSOTask.OnPlayerEnterJumping");

	UAutoRepeatCollectPSOTask_OnPlayerEnterJumping_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function AutoRepeatTask.AutoRepeatCollectPSOTask.OnBattleResult
// (Final, Native, Private, HasOutParms)
// Parameters:
// struct FBattleResultData       Data                           (Parm, OutParm)

void UAutoRepeatCollectPSOTask::OnBattleResult(struct FBattleResultData* Data)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function AutoRepeatTask.AutoRepeatCollectPSOTask.OnBattleResult");

	UAutoRepeatCollectPSOTask_OnBattleResult_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	if (Data != nullptr)
		*Data = params.Data;
}


// Function AutoRepeatTask.AutoRepeatCollectPSOTask.OnBattleBeginPlay
// (Final, Native, Private)

void UAutoRepeatCollectPSOTask::OnBattleBeginPlay()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function AutoRepeatTask.AutoRepeatCollectPSOTask.OnBattleBeginPlay");

	UAutoRepeatCollectPSOTask_OnBattleBeginPlay_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function AutoRepeatTask.AutoRepeatCollectPSOTask.GotoParachute
// (Final, Native, Private, BlueprintCallable)

void UAutoRepeatCollectPSOTask::GotoParachute()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function AutoRepeatTask.AutoRepeatCollectPSOTask.GotoParachute");

	UAutoRepeatCollectPSOTask_GotoParachute_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function AutoRepeatTask.AutoRepeatCollectPSOTask.ForceLand
// (Final, Native, Private, BlueprintCallable)

void UAutoRepeatCollectPSOTask::ForceLand()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function AutoRepeatTask.AutoRepeatCollectPSOTask.ForceLand");

	UAutoRepeatCollectPSOTask_ForceLand_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


}

