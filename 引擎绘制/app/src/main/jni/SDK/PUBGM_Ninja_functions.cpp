// 加密频道: https://t.me/A_Protect
// 破解频道: https://t.me/abcdefgjh666
// 加密QQ群: 1101741141
// 开源人: abcdefgjh

// PUBG MOBILE (3.0.0) SDKGenerate by @aynb6 || 𝚃𝚎𝚕𝚎𝚐𝚛𝚊𝚖 -: @AYMOD6 
#include "../SDK.hpp"

namespace SDK
{
//---------------------------------------------------------------------------
//Functions
//---------------------------------------------------------------------------

// Function Ninja.BattleFieldCircle.StartMove
// ()
// Parameters:
// struct FVector                 StartCircle                    (Parm, IsPlainOldData)
// struct FVector                 EndCircle                      (Parm, IsPlainOldData)
// float                          MoveTime                       (Parm, ZeroConstructor, IsPlainOldData)

void ABattleFieldCircle::StartMove(const struct FVector& StartCircle, const struct FVector& EndCircle, float MoveTime)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Ninja.BattleFieldCircle.StartMove");

	ABattleFieldCircle_StartMove_Params params;
	params.StartCircle = StartCircle;
	params.EndCircle = EndCircle;
	params.MoveTime = MoveTime;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function Ninja.BattleFieldCircle.SetCircle
// ()
// Parameters:
// struct FVector                 circle                         (Parm, IsPlainOldData)

void ABattleFieldCircle::SetCircle(const struct FVector& circle)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Ninja.BattleFieldCircle.SetCircle");

	ABattleFieldCircle_SetCircle_Params params;
	params.circle = circle;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function Ninja.BattleFieldCircle.OnRep_CircleMoveInfo
// ()

void ABattleFieldCircle::OnRep_CircleMoveInfo()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Ninja.BattleFieldCircle.OnRep_CircleMoveInfo");

	ABattleFieldCircle_OnRep_CircleMoveInfo_Params params;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function Ninja.BattleFieldCircle.IsInBlueCircle
// ()
// Parameters:
// class AActor*                  uActor                         (Parm, ZeroConstructor, IsPlainOldData)
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool ABattleFieldCircle::IsInBlueCircle(class AActor* uActor)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Ninja.BattleFieldCircle.IsInBlueCircle");

	ABattleFieldCircle_IsInBlueCircle_Params params;
	params.uActor = uActor;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function Ninja.BattleFieldCircle.InitCircle
// ()
// Parameters:
// struct FVector                 InitCircle                     (Parm, IsPlainOldData)

void ABattleFieldCircle::InitCircle(const struct FVector& InitCircle)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Ninja.BattleFieldCircle.InitCircle");

	ABattleFieldCircle_InitCircle_Params params;
	params.InitCircle = InitCircle;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function Ninja.BattleFieldCircle.GetAllPlayerInCircle
// ()
// Parameters:
// TArray<uint32_t>               ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm)

TArray<uint32_t> ABattleFieldCircle::GetAllPlayerInCircle()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Ninja.BattleFieldCircle.GetAllPlayerInCircle");

	ABattleFieldCircle_GetAllPlayerInCircle_Params params;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function Ninja.BattleFieldCircle.CircleMove
// ()

void ABattleFieldCircle::CircleMove()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Ninja.BattleFieldCircle.CircleMove");

	ABattleFieldCircle_CircleMove_Params params;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function Ninja.BattleFieldCircle.CheckInCircle
// ()

void ABattleFieldCircle::CheckInCircle()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Ninja.BattleFieldCircle.CheckInCircle");

	ABattleFieldCircle_CheckInCircle_Params params;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


}

