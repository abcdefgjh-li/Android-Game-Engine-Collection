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

// Function SpawnSystem.STSpawnerBase.UpdateParamByConfig
// (Native, Event, Public, HasOutParms, BlueprintEvent)
// Parameters:
// TArray<struct FUnitConfig>     Config                         (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm)
// int                            Num                            (Parm, ZeroConstructor, IsPlainOldData)
// bool                           SpawnImmediately               (Parm, ZeroConstructor, IsPlainOldData)

void ASTSpawnerBase::UpdateParamByConfig(TArray<struct FUnitConfig> Config, int Num, bool SpawnImmediately)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function SpawnSystem.STSpawnerBase.UpdateParamByConfig");

	ASTSpawnerBase_UpdateParamByConfig_Params params;
	params.Config = Config;
	params.Num = Num;
	params.SpawnImmediately = SpawnImmediately;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function SpawnSystem.STSpawnerBase.UpdateParamAndSpawnAI
// (Native, Event, Public, HasOutParms, BlueprintEvent)
// Parameters:
// TArray<struct FUnitConfig>     Config                         (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm)
// int                            Num                            (Parm, ZeroConstructor, IsPlainOldData)

void ASTSpawnerBase::UpdateParamAndSpawnAI(TArray<struct FUnitConfig> Config, int Num)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function SpawnSystem.STSpawnerBase.UpdateParamAndSpawnAI");

	ASTSpawnerBase_UpdateParamAndSpawnAI_Params params;
	params.Config = Config;
	params.Num = Num;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function SpawnSystem.STSpawnerBase.Thinking
// (Native, Event, Public, BlueprintCallable, BlueprintEvent)
// Parameters:
// float                          DeltaTime                      (Parm, ZeroConstructor, IsPlainOldData)

void ASTSpawnerBase::Thinking(float DeltaTime)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function SpawnSystem.STSpawnerBase.Thinking");

	ASTSpawnerBase_Thinking_Params params;
	params.DeltaTime = DeltaTime;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function SpawnSystem.STSpawnerBase.Switch
// (Final, Native, Public, BlueprintCallable)
// Parameters:
// bool                           IsSwitchOn                     (Parm, ZeroConstructor, IsPlainOldData)

void ASTSpawnerBase::Switch(bool IsSwitchOn)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function SpawnSystem.STSpawnerBase.Switch");

	ASTSpawnerBase_Switch_Params params;
	params.IsSwitchOn = IsSwitchOn;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function SpawnSystem.STSpawnerBase.SetSpawnerID
// (Final, Native, Public)
// Parameters:
// uint32_t                       ID                             (Parm, ZeroConstructor, IsPlainOldData)

void ASTSpawnerBase::SetSpawnerID(uint32_t ID)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function SpawnSystem.STSpawnerBase.SetSpawnerID");

	ASTSpawnerBase_SetSpawnerID_Params params;
	params.ID = ID;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function SpawnSystem.STSpawnerBase.SetConfigSpawnCount
// (Final, Native, Public, BlueprintCallable)
// Parameters:
// int                            NewVlaue                       (Parm, ZeroConstructor, IsPlainOldData)

void ASTSpawnerBase::SetConfigSpawnCount(int NewVlaue)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function SpawnSystem.STSpawnerBase.SetConfigSpawnCount");

	ASTSpawnerBase_SetConfigSpawnCount_Params params;
	params.NewVlaue = NewVlaue;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function SpawnSystem.STSpawnerBase.PreProcessConfigData
// (Native, Protected, BlueprintCallable)

void ASTSpawnerBase::PreProcessConfigData()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function SpawnSystem.STSpawnerBase.PreProcessConfigData");

	ASTSpawnerBase_PreProcessConfigData_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function SpawnSystem.STSpawnerBase.OnUnitSpawned
// (Native, Public, HasOutParms)
// Parameters:
// class AActor*                  NewUnit                        (Parm, ZeroConstructor, IsPlainOldData)
// struct FSTSpawnParam           SpawnParam                     (ConstParm, Parm, OutParm, ReferenceParm)
// class ASTSpawnerBase*          Spawner                        (Parm, ZeroConstructor, IsPlainOldData)

void ASTSpawnerBase::OnUnitSpawned(class AActor* NewUnit, const struct FSTSpawnParam& SpawnParam, class ASTSpawnerBase* Spawner)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function SpawnSystem.STSpawnerBase.OnUnitSpawned");

	ASTSpawnerBase_OnUnitSpawned_Params params;
	params.NewUnit = NewUnit;
	params.SpawnParam = SpawnParam;
	params.Spawner = Spawner;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function SpawnSystem.STSpawnerBase.OnUnitDead
// (Final, Native, Public, BlueprintCallable)
// Parameters:
// class AActor*                  Actor                          (Parm, ZeroConstructor, IsPlainOldData)
// TEnumAsByte<EEndPlayReason>    EndPlayReason                  (Parm, ZeroConstructor, IsPlainOldData)

void ASTSpawnerBase::OnUnitDead(class AActor* Actor, TEnumAsByte<EEndPlayReason> EndPlayReason)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function SpawnSystem.STSpawnerBase.OnUnitDead");

	ASTSpawnerBase_OnUnitDead_Params params;
	params.Actor = Actor;
	params.EndPlayReason = EndPlayReason;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function SpawnSystem.STSpawnerBase.OnSpawnTimingRipe
// (Native, Public)
// Parameters:
// bool                           IsRipe                         (Parm, ZeroConstructor, IsPlainOldData)

void ASTSpawnerBase::OnSpawnTimingRipe(bool IsRipe)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function SpawnSystem.STSpawnerBase.OnSpawnTimingRipe");

	ASTSpawnerBase_OnSpawnTimingRipe_Params params;
	params.IsRipe = IsRipe;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function SpawnSystem.STSpawnerBase.OnSpawnerSpawnDone
// (Native, Event, Public, BlueprintEvent)

void ASTSpawnerBase::OnSpawnerSpawnDone()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function SpawnSystem.STSpawnerBase.OnSpawnerSpawnDone");

	ASTSpawnerBase_OnSpawnerSpawnDone_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function SpawnSystem.STSpawnerBase.OnSpawnerDeactivate
// (Event, Protected, BlueprintEvent)

void ASTSpawnerBase::OnSpawnerDeactivate()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function SpawnSystem.STSpawnerBase.OnSpawnerDeactivate");

	ASTSpawnerBase_OnSpawnerDeactivate_Params params;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function SpawnSystem.STSpawnerBase.OnSpawnerActivate
// (Event, Protected, BlueprintEvent)

void ASTSpawnerBase::OnSpawnerActivate()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function SpawnSystem.STSpawnerBase.OnSpawnerActivate");

	ASTSpawnerBase_OnSpawnerActivate_Params params;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function SpawnSystem.STSpawnerBase.OnRep_SpawnerID
// (Native, Event, Protected, BlueprintEvent)

void ASTSpawnerBase::OnRep_SpawnerID()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function SpawnSystem.STSpawnerBase.OnRep_SpawnerID");

	ASTSpawnerBase_OnRep_SpawnerID_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function SpawnSystem.STSpawnerBase.Multicast_SpawnerSnapshot
// (Net, NetReliable, Native, Event, NetMulticast, Public, BlueprintCallable)
// Parameters:
// struct FString                 Timing                         (Parm, ZeroConstructor)
// struct FString                 Species                        (Parm, ZeroConstructor)
// struct FString                 Location                       (Parm, ZeroConstructor)
// struct FString                 Conditions                     (Parm, ZeroConstructor)
// struct FString                 extra                          (Parm, ZeroConstructor)
// bool                           IsActive                       (Parm, ZeroConstructor, IsPlainOldData)
// bool                           IsUsable                       (Parm, ZeroConstructor, IsPlainOldData)

void ASTSpawnerBase::Multicast_SpawnerSnapshot(const struct FString& Timing, const struct FString& Species, const struct FString& Location, const struct FString& Conditions, const struct FString& extra, bool IsActive, bool IsUsable)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function SpawnSystem.STSpawnerBase.Multicast_SpawnerSnapshot");

	ASTSpawnerBase_Multicast_SpawnerSnapshot_Params params;
	params.Timing = Timing;
	params.Species = Species;
	params.Location = Location;
	params.Conditions = Conditions;
	params.extra = extra;
	params.IsActive = IsActive;
	params.IsUsable = IsUsable;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function SpawnSystem.STSpawnerBase.Multicast_AlivePawnsChange
// (Net, NetReliable, Native, Event, NetMulticast, Public, BlueprintCallable)
// Parameters:
// class APawn*                   Unit                           (Parm, ZeroConstructor, IsPlainOldData)
// bool                           IsBorn                         (Parm, ZeroConstructor, IsPlainOldData)
// bool                           IsAllDead                      (Parm, ZeroConstructor, IsPlainOldData)

void ASTSpawnerBase::Multicast_AlivePawnsChange(class APawn* Unit, bool IsBorn, bool IsAllDead)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function SpawnSystem.STSpawnerBase.Multicast_AlivePawnsChange");

	ASTSpawnerBase_Multicast_AlivePawnsChange_Params params;
	params.Unit = Unit;
	params.IsBorn = IsBorn;
	params.IsAllDead = IsAllDead;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function SpawnSystem.STSpawnerBase.ModifyMaxAlive
// (Final, Native, Public, BlueprintCallable)
// Parameters:
// int                            NewAlive                       (Parm, ZeroConstructor, IsPlainOldData)

void ASTSpawnerBase::ModifyMaxAlive(int NewAlive)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function SpawnSystem.STSpawnerBase.ModifyMaxAlive");

	ASTSpawnerBase_ModifyMaxAlive_Params params;
	params.NewAlive = NewAlive;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function SpawnSystem.STSpawnerBase.IsUsable
// (Final, Native, Public, BlueprintCallable, BlueprintPure, Const)
// Parameters:
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool ASTSpawnerBase::IsUsable()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function SpawnSystem.STSpawnerBase.IsUsable");

	ASTSpawnerBase_IsUsable_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function SpawnSystem.STSpawnerBase.IsPlayerEnterRegion
// (Final, Native, Public, BlueprintCallable, BlueprintPure, Const)
// Parameters:
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool ASTSpawnerBase::IsPlayerEnterRegion()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function SpawnSystem.STSpawnerBase.IsPlayerEnterRegion");

	ASTSpawnerBase_IsPlayerEnterRegion_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function SpawnSystem.STSpawnerBase.IsInitialized
// (Final, Native, Public, BlueprintCallable, BlueprintPure, Const)
// Parameters:
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool ASTSpawnerBase::IsInitialized()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function SpawnSystem.STSpawnerBase.IsInitialized");

	ASTSpawnerBase_IsInitialized_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function SpawnSystem.STSpawnerBase.IsActive
// (Final, Native, Public, BlueprintCallable, BlueprintPure, Const)
// Parameters:
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool ASTSpawnerBase::IsActive()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function SpawnSystem.STSpawnerBase.IsActive");

	ASTSpawnerBase_IsActive_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function SpawnSystem.STSpawnerBase.InitSpawner
// (Native, Public, BlueprintCallable)

void ASTSpawnerBase::InitSpawner()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function SpawnSystem.STSpawnerBase.InitSpawner");

	ASTSpawnerBase_InitSpawner_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function SpawnSystem.STSpawnerBase.GetWaitSpawnNum
// (Final, Native, Public, BlueprintCallable)
// Parameters:
// int                            ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

int ASTSpawnerBase::GetWaitSpawnNum()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function SpawnSystem.STSpawnerBase.GetWaitSpawnNum");

	ASTSpawnerBase_GetWaitSpawnNum_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function SpawnSystem.STSpawnerBase.GetTotalSpawnedNum
// (Final, Native, Public, BlueprintCallable, BlueprintPure, Const)
// Parameters:
// int                            ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

int ASTSpawnerBase::GetTotalSpawnedNum()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function SpawnSystem.STSpawnerBase.GetTotalSpawnedNum");

	ASTSpawnerBase_GetTotalSpawnedNum_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function SpawnSystem.STSpawnerBase.GetTotalDeadNum
// (Final, Native, Public, BlueprintCallable, BlueprintPure, Const)
// Parameters:
// int                            ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

int ASTSpawnerBase::GetTotalDeadNum()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function SpawnSystem.STSpawnerBase.GetTotalDeadNum");

	ASTSpawnerBase_GetTotalDeadNum_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function SpawnSystem.STSpawnerBase.GetSpawnSystem
// (Final, Native, Public, BlueprintCallable, BlueprintPure, Const)
// Parameters:
// class USTSpawnSubsystem*       ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

class USTSpawnSubsystem* ASTSpawnerBase::GetSpawnSystem()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function SpawnSystem.STSpawnerBase.GetSpawnSystem");

	ASTSpawnerBase_GetSpawnSystem_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function SpawnSystem.STSpawnerBase.GetSpawnSpots
// (Final, Native, Public, BlueprintCallable)
// Parameters:
// TArray<class ASTSpawnSpot*>    ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm)

TArray<class ASTSpawnSpot*> ASTSpawnerBase::GetSpawnSpots()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function SpawnSystem.STSpawnerBase.GetSpawnSpots");

	ASTSpawnerBase_GetSpawnSpots_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function SpawnSystem.STSpawnerBase.GetSpawnRestrictedAreaRadius
// (Final, Native, Public, BlueprintCallable, BlueprintPure, Const)
// Parameters:
// float                          ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

float ASTSpawnerBase::GetSpawnRestrictedAreaRadius()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function SpawnSystem.STSpawnerBase.GetSpawnRestrictedAreaRadius");

	ASTSpawnerBase_GetSpawnRestrictedAreaRadius_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function SpawnSystem.STSpawnerBase.GetSpawnRestrictedAreaExtent
// (Final, Native, Public, HasDefaults, BlueprintCallable, BlueprintPure, Const)
// Parameters:
// struct FVector                 ReturnValue                    (Parm, OutParm, ReturnParm, IsPlainOldData)

struct FVector ASTSpawnerBase::GetSpawnRestrictedAreaExtent()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function SpawnSystem.STSpawnerBase.GetSpawnRestrictedAreaExtent");

	ASTSpawnerBase_GetSpawnRestrictedAreaExtent_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function SpawnSystem.STSpawnerBase.GetSpawnRadius
// (Final, Native, Public, BlueprintCallable, BlueprintPure, Const)
// Parameters:
// float                          ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

float ASTSpawnerBase::GetSpawnRadius()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function SpawnSystem.STSpawnerBase.GetSpawnRadius");

	ASTSpawnerBase_GetSpawnRadius_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function SpawnSystem.STSpawnerBase.GetSpawnLocation
// (Final, Native, Public, HasDefaults, BlueprintCallable)
// Parameters:
// struct FVector                 ReturnValue                    (Parm, OutParm, ReturnParm, IsPlainOldData)

struct FVector ASTSpawnerBase::GetSpawnLocation()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function SpawnSystem.STSpawnerBase.GetSpawnLocation");

	ASTSpawnerBase_GetSpawnLocation_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function SpawnSystem.STSpawnerBase.GetSpawnExtent
// (Final, Native, Public, HasDefaults, BlueprintCallable, BlueprintPure, Const)
// Parameters:
// struct FVector                 ReturnValue                    (Parm, OutParm, ReturnParm, IsPlainOldData)

struct FVector ASTSpawnerBase::GetSpawnExtent()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function SpawnSystem.STSpawnerBase.GetSpawnExtent");

	ASTSpawnerBase_GetSpawnExtent_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function SpawnSystem.STSpawnerBase.GetSpawnerSnapshot
// (Final, Native, Public, BlueprintCallable, BlueprintPure, Const)
// Parameters:
// struct FString                 ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm)

struct FString ASTSpawnerBase::GetSpawnerSnapshot()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function SpawnSystem.STSpawnerBase.GetSpawnerSnapshot");

	ASTSpawnerBase_GetSpawnerSnapshot_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function SpawnSystem.STSpawnerBase.GetSpawnerID
// (Final, Native, Public, Const)
// Parameters:
// uint32_t                       ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

uint32_t ASTSpawnerBase::GetSpawnerID()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function SpawnSystem.STSpawnerBase.GetSpawnerID");

	ASTSpawnerBase_GetSpawnerID_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function SpawnSystem.STSpawnerBase.GetSpawnerDesc
// (Final, Native, Public, BlueprintCallable, BlueprintPure, Const)
// Parameters:
// struct FString                 ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm)

struct FString ASTSpawnerBase::GetSpawnerDesc()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function SpawnSystem.STSpawnerBase.GetSpawnerDesc");

	ASTSpawnerBase_GetSpawnerDesc_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function SpawnSystem.STSpawnerBase.GetReferencedCount
// (Native, Event, Public, BlueprintCallable, BlueprintEvent)
// Parameters:
// int                            ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

int ASTSpawnerBase::GetReferencedCount()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function SpawnSystem.STSpawnerBase.GetReferencedCount");

	ASTSpawnerBase_GetReferencedCount_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function SpawnSystem.STSpawnerBase.GetPendingAliveAINum
// (Final, Native, Public, BlueprintCallable)
// Parameters:
// int                            ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

int ASTSpawnerBase::GetPendingAliveAINum()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function SpawnSystem.STSpawnerBase.GetPendingAliveAINum");

	ASTSpawnerBase_GetPendingAliveAINum_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function SpawnSystem.STSpawnerBase.GetMaxUnits
// (Final, Native, Public, BlueprintCallable, BlueprintPure, Const)
// Parameters:
// int                            ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

int ASTSpawnerBase::GetMaxUnits()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function SpawnSystem.STSpawnerBase.GetMaxUnits");

	ASTSpawnerBase_GetMaxUnits_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function SpawnSystem.STSpawnerBase.GetMaxAlive
// (Final, Native, Public, BlueprintCallable, BlueprintPure, Const)
// Parameters:
// int                            ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

int ASTSpawnerBase::GetMaxAlive()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function SpawnSystem.STSpawnerBase.GetMaxAlive");

	ASTSpawnerBase_GetMaxAlive_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function SpawnSystem.STSpawnerBase.GetIsForceSpawn
// (Final, Native, Public, BlueprintCallable, BlueprintPure, Const)
// Parameters:
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool ASTSpawnerBase::GetIsForceSpawn()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function SpawnSystem.STSpawnerBase.GetIsForceSpawn");

	ASTSpawnerBase_GetIsForceSpawn_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function SpawnSystem.STSpawnerBase.GetConfigSpawnCount
// (Final, Native, Public, BlueprintCallable)
// Parameters:
// int                            ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

int ASTSpawnerBase::GetConfigSpawnCount()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function SpawnSystem.STSpawnerBase.GetConfigSpawnCount");

	ASTSpawnerBase_GetConfigSpawnCount_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function SpawnSystem.STSpawnerBase.GetAliveUnits
// (Final, Native, Public, BlueprintCallable, BlueprintPure, Const)
// Parameters:
// TArray<class AActor*>          ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm)

TArray<class AActor*> ASTSpawnerBase::GetAliveUnits()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function SpawnSystem.STSpawnerBase.GetAliveUnits");

	ASTSpawnerBase_GetAliveUnits_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function SpawnSystem.STSpawnerBase.GetAliveAINum
// (Final, Native, Public, BlueprintCallable)
// Parameters:
// int                            ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

int ASTSpawnerBase::GetAliveAINum()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function SpawnSystem.STSpawnerBase.GetAliveAINum");

	ASTSpawnerBase_GetAliveAINum_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function SpawnSystem.STSpawnerBase.FindSpot
// (Final, Native, Protected)
// Parameters:
// struct FString                 SpotID                         (Parm, ZeroConstructor)
// class ASTSpawnSpot*            ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

class ASTSpawnSpot* ASTSpawnerBase::FindSpot(const struct FString& SpotID)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function SpawnSystem.STSpawnerBase.FindSpot");

	ASTSpawnerBase_FindSpot_Params params;
	params.SpotID = SpotID;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function SpawnSystem.STSpawnerBase.DeactivateSpawner
// (Native, Public, BlueprintCallable)

void ASTSpawnerBase::DeactivateSpawner()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function SpawnSystem.STSpawnerBase.DeactivateSpawner");

	ASTSpawnerBase_DeactivateSpawner_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function SpawnSystem.STSpawnerBase.CheckTriggerGuest
// (Native, Event, Public, BlueprintEvent)
// Parameters:
// class AActor*                  Guest                          (Parm, ZeroConstructor, IsPlainOldData)
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool ASTSpawnerBase::CheckTriggerGuest(class AActor* Guest)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function SpawnSystem.STSpawnerBase.CheckTriggerGuest");

	ASTSpawnerBase_CheckTriggerGuest_Params params;
	params.Guest = Guest;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function SpawnSystem.STSpawnerBase.CheckOwnedUnit
// (Final, Native, Public, BlueprintCallable, BlueprintPure, Const)
// Parameters:
// class AActor*                  InUnit                         (Parm, ZeroConstructor, IsPlainOldData)
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool ASTSpawnerBase::CheckOwnedUnit(class AActor* InUnit)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function SpawnSystem.STSpawnerBase.CheckOwnedUnit");

	ASTSpawnerBase_CheckOwnedUnit_Params params;
	params.InUnit = InUnit;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function SpawnSystem.STSpawnerBase.BP_SetSpawnTimingRipe
// (Final, Native, Protected, BlueprintCallable)

void ASTSpawnerBase::BP_SetSpawnTimingRipe()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function SpawnSystem.STSpawnerBase.BP_SetSpawnTimingRipe");

	ASTSpawnerBase_BP_SetSpawnTimingRipe_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function SpawnSystem.STSpawnerBase.BP_OnUnitSpawned
// (Event, Public, HasOutParms, BlueprintEvent)
// Parameters:
// class AActor*                  NewUnit                        (Parm, ZeroConstructor, IsPlainOldData)
// struct FSTSpawnParam           SpawnParam                     (ConstParm, Parm, OutParm, ReferenceParm)

void ASTSpawnerBase::BP_OnUnitSpawned(class AActor* NewUnit, const struct FSTSpawnParam& SpawnParam)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function SpawnSystem.STSpawnerBase.BP_OnUnitSpawned");

	ASTSpawnerBase_BP_OnUnitSpawned_Params params;
	params.NewUnit = NewUnit;
	params.SpawnParam = SpawnParam;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function SpawnSystem.STSpawnerBase.BP_OnUnitDead
// (Event, Public, BlueprintEvent)
// Parameters:
// class AActor*                  DeadUnit                       (Parm, ZeroConstructor, IsPlainOldData)

void ASTSpawnerBase::BP_OnUnitDead(class AActor* DeadUnit)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function SpawnSystem.STSpawnerBase.BP_OnUnitDead");

	ASTSpawnerBase_BP_OnUnitDead_Params params;
	params.DeadUnit = DeadUnit;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function SpawnSystem.STSpawnerBase.BP_OnSpawnTimingRipe
// (Event, Protected, BlueprintEvent)
// Parameters:
// bool                           IsRipe                         (Parm, ZeroConstructor, IsPlainOldData)

void ASTSpawnerBase::BP_OnSpawnTimingRipe(bool IsRipe)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function SpawnSystem.STSpawnerBase.BP_OnSpawnTimingRipe");

	ASTSpawnerBase_BP_OnSpawnTimingRipe_Params params;
	params.IsRipe = IsRipe;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function SpawnSystem.STSpawnerBase.BP_GetSpawnerID
// (Final, Native, Public, BlueprintCallable, BlueprintPure, Const)
// Parameters:
// int                            ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

int ASTSpawnerBase::BP_GetSpawnerID()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function SpawnSystem.STSpawnerBase.BP_GetSpawnerID");

	ASTSpawnerBase_BP_GetSpawnerID_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function SpawnSystem.STSpawnerBase.AnalyseConfigData
// (Native, Protected, BlueprintCallable)

void ASTSpawnerBase::AnalyseConfigData()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function SpawnSystem.STSpawnerBase.AnalyseConfigData");

	ASTSpawnerBase_AnalyseConfigData_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function SpawnSystem.STSpawnerBase.ActivateSpawner
// (Native, Public, BlueprintCallable)

void ASTSpawnerBase::ActivateSpawner()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function SpawnSystem.STSpawnerBase.ActivateSpawner");

	ASTSpawnerBase_ActivateSpawner_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function SpawnSystem.STSpawnSubsystem.UnregisterSpawner
// (Native, Public, BlueprintCallable)
// Parameters:
// class ASTSpawnerBase*          Spawner                        (Parm, ZeroConstructor, IsPlainOldData)

void USTSpawnSubsystem::UnregisterSpawner(class ASTSpawnerBase* Spawner)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function SpawnSystem.STSpawnSubsystem.UnregisterSpawner");

	USTSpawnSubsystem_UnregisterSpawner_Params params;
	params.Spawner = Spawner;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function SpawnSystem.STSpawnSubsystem.UnitFindSpawner
// (Final, Native, Public, BlueprintCallable)
// Parameters:
// int                            UnitUID                        (Parm, ZeroConstructor, IsPlainOldData)
// class ASTSpawnerBase*          ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

class ASTSpawnerBase* USTSpawnSubsystem::UnitFindSpawner(int UnitUID)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function SpawnSystem.STSpawnSubsystem.UnitFindSpawner");

	USTSpawnSubsystem_UnitFindSpawner_Params params;
	params.UnitUID = UnitUID;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function SpawnSystem.STSpawnSubsystem.SpawnUnit
// (Native, Protected, HasOutParms, BlueprintCallable)
// Parameters:
// struct FSTSpawnParam           SpawnParam                     (Parm, OutParm)
// class AActor*                  ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

class AActor* USTSpawnSubsystem::SpawnUnit(struct FSTSpawnParam* SpawnParam)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function SpawnSystem.STSpawnSubsystem.SpawnUnit");

	USTSpawnSubsystem_SpawnUnit_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	if (SpawnParam != nullptr)
		*SpawnParam = params.SpawnParam;

	return params.ReturnValue;
}


// Function SpawnSystem.STSpawnSubsystem.SetMaxWaitSpawnQueSize
// (Final, Native, Protected, BlueprintCallable)
// Parameters:
// int                            NewMaxWaitSpawnQueSize         (Parm, ZeroConstructor, IsPlainOldData)

void USTSpawnSubsystem::SetMaxWaitSpawnQueSize(int NewMaxWaitSpawnQueSize)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function SpawnSystem.STSpawnSubsystem.SetMaxWaitSpawnQueSize");

	USTSpawnSubsystem_SetMaxWaitSpawnQueSize_Params params;
	params.NewMaxWaitSpawnQueSize = NewMaxWaitSpawnQueSize;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function SpawnSystem.STSpawnSubsystem.RegisterSpawner
// (Native, Public, BlueprintCallable)
// Parameters:
// class ASTSpawnerBase*          Spawner                        (Parm, ZeroConstructor, IsPlainOldData)

void USTSpawnSubsystem::RegisterSpawner(class ASTSpawnerBase* Spawner)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function SpawnSystem.STSpawnSubsystem.RegisterSpawner");

	USTSpawnSubsystem_RegisterSpawner_Params params;
	params.Spawner = Spawner;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function SpawnSystem.STSpawnSubsystem.RecordProgress
// (Final, Native, Protected, BlueprintCallable)

void USTSpawnSubsystem::RecordProgress()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function SpawnSystem.STSpawnSubsystem.RecordProgress");

	USTSpawnSubsystem_RecordProgress_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function SpawnSystem.STSpawnSubsystem.ReadySpawn
// (Native, Protected, BlueprintCallable)
// Parameters:
// float                          DeltaTime                      (Parm, ZeroConstructor, IsPlainOldData)

void USTSpawnSubsystem::ReadySpawn(float DeltaTime)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function SpawnSystem.STSpawnSubsystem.ReadySpawn");

	USTSpawnSubsystem_ReadySpawn_Params params;
	params.DeltaTime = DeltaTime;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function SpawnSystem.STSpawnSubsystem.PreCheck
// (Native, Protected, BlueprintCallable)
// Parameters:
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool USTSpawnSubsystem::PreCheck()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function SpawnSystem.STSpawnSubsystem.PreCheck");

	USTSpawnSubsystem_PreCheck_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function SpawnSystem.STSpawnSubsystem.OrderSpawnerThinking
// (Native, Protected, BlueprintCallable)
// Parameters:
// float                          DeltaTime                      (Parm, ZeroConstructor, IsPlainOldData)

void USTSpawnSubsystem::OrderSpawnerThinking(float DeltaTime)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function SpawnSystem.STSpawnSubsystem.OrderSpawnerThinking");

	USTSpawnSubsystem_OrderSpawnerThinking_Params params;
	params.DeltaTime = DeltaTime;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function SpawnSystem.STSpawnSubsystem.ModifyConfiguration
// (Final, Native, Public, BlueprintCallable)
// Parameters:
// float                          TickFreq                       (Parm, ZeroConstructor, IsPlainOldData)
// int                            ThinkTimes                     (Parm, ZeroConstructor, IsPlainOldData)

void USTSpawnSubsystem::ModifyConfiguration(float TickFreq, int ThinkTimes)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function SpawnSystem.STSpawnSubsystem.ModifyConfiguration");

	USTSpawnSubsystem_ModifyConfiguration_Params params;
	params.TickFreq = TickFreq;
	params.ThinkTimes = ThinkTimes;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function SpawnSystem.STSpawnSubsystem.InitUnit
// (Native, Protected, HasOutParms, BlueprintCallable)
// Parameters:
// class APawn*                   AIPawn                         (Parm, ZeroConstructor, IsPlainOldData)
// TArray<struct FUnitInitConfig> Configs                        (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm)

void USTSpawnSubsystem::InitUnit(class APawn* AIPawn, TArray<struct FUnitInitConfig> Configs)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function SpawnSystem.STSpawnSubsystem.InitUnit");

	USTSpawnSubsystem_InitUnit_Params params;
	params.AIPawn = AIPawn;
	params.Configs = Configs;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function SpawnSystem.STSpawnSubsystem.GetUnitConfigID
// (Native, Public, BlueprintCallable, BlueprintPure, Const)
// Parameters:
// class AActor*                  Unit                           (ConstParm, Parm, ZeroConstructor, IsPlainOldData)
// int                            ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

int USTSpawnSubsystem::GetUnitConfigID(class AActor* Unit)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function SpawnSystem.STSpawnSubsystem.GetUnitConfigID");

	USTSpawnSubsystem_GetUnitConfigID_Params params;
	params.Unit = Unit;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function SpawnSystem.STSpawnSubsystem.GetSpawnManagerComponent
// (Final, Native, Public, BlueprintCallable)
// Parameters:
// class USTSpawnLogicComponent*  ReturnValue                    (ExportObject, Parm, OutParm, ZeroConstructor, ReturnParm, InstancedReference, IsPlainOldData)

class USTSpawnLogicComponent* USTSpawnSubsystem::GetSpawnManagerComponent()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function SpawnSystem.STSpawnSubsystem.GetSpawnManagerComponent");

	USTSpawnSubsystem_GetSpawnManagerComponent_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function SpawnSystem.STSpawnSubsystem.GetAllUnits
// (Final, Native, Public, BlueprintCallable)
// Parameters:
// TArray<class AActor*>          ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm)

TArray<class AActor*> USTSpawnSubsystem::GetAllUnits()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function SpawnSystem.STSpawnSubsystem.GetAllUnits");

	USTSpawnSubsystem_GetAllUnits_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function SpawnSystem.STSpawnSubsystem.FindSpawner
// (Final, Native, Public, Const)
// Parameters:
// uint32_t                       SpawnerID                      (Parm, ZeroConstructor, IsPlainOldData)
// class ASTSpawnerBase*          ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

class ASTSpawnerBase* USTSpawnSubsystem::FindSpawner(uint32_t SpawnerID)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function SpawnSystem.STSpawnSubsystem.FindSpawner");

	USTSpawnSubsystem_FindSpawner_Params params;
	params.SpawnerID = SpawnerID;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function SpawnSystem.STSpawnSubsystem.EnQueue
// (Native, Public, HasOutParms, BlueprintCallable)
// Parameters:
// struct FSTSpawnParam           SpawnParam                     (Parm, OutParm)
// class ASTSpawnerBase*          Spawner                        (Parm, ZeroConstructor, IsPlainOldData)

void USTSpawnSubsystem::EnQueue(class ASTSpawnerBase* Spawner, struct FSTSpawnParam* SpawnParam)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function SpawnSystem.STSpawnSubsystem.EnQueue");

	USTSpawnSubsystem_EnQueue_Params params;
	params.Spawner = Spawner;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	if (SpawnParam != nullptr)
		*SpawnParam = params.SpawnParam;
}


// Function SpawnSystem.STSpawnSubsystem.CleanQueue
// (Native, Public, BlueprintCallable)

void USTSpawnSubsystem::CleanQueue()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function SpawnSystem.STSpawnSubsystem.CleanQueue");

	USTSpawnSubsystem_CleanQueue_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function SpawnSystem.STSpawnSubsystem.CheckCategoryLimit
// (Native, Public, HasOutParms, BlueprintCallable)
// Parameters:
// class ASTSpawnerBase*          Spawner                        (Parm, ZeroConstructor, IsPlainOldData)
// int                            AvailableBalance               (Parm, OutParm, ZeroConstructor, IsPlainOldData)
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool USTSpawnSubsystem::CheckCategoryLimit(class ASTSpawnerBase* Spawner, int* AvailableBalance)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function SpawnSystem.STSpawnSubsystem.CheckCategoryLimit");

	USTSpawnSubsystem_CheckCategoryLimit_Params params;
	params.Spawner = Spawner;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	if (AvailableBalance != nullptr)
		*AvailableBalance = params.AvailableBalance;

	return params.ReturnValue;
}


// Function SpawnSystem.SpawnManagerStrategyBase.SetTickEnable
// (Final, Native, Public, BlueprintCallable)
// Parameters:
// bool                           Enable                         (Parm, ZeroConstructor, IsPlainOldData)

void USpawnManagerStrategyBase::SetTickEnable(bool Enable)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function SpawnSystem.SpawnManagerStrategyBase.SetTickEnable");

	USpawnManagerStrategyBase_SetTickEnable_Params params;
	params.Enable = Enable;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function SpawnSystem.SpawnManagerStrategyBase.GetTickEnable
// (Final, Native, Public, BlueprintCallable, BlueprintPure, Const)
// Parameters:
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool USpawnManagerStrategyBase::GetTickEnable()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function SpawnSystem.SpawnManagerStrategyBase.GetTickEnable");

	USpawnManagerStrategyBase_GetTickEnable_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function SpawnSystem.SpawnManagerStrategyBase.BP_InitData
// (Event, Public, BlueprintEvent)
// Parameters:
// struct FSpawnManagerData       inInfo                         (Parm)
// struct FSpawnManagerData       ReturnValue                    (Parm, OutParm, ReturnParm)

struct FSpawnManagerData USpawnManagerStrategyBase::BP_InitData(const struct FSpawnManagerData& inInfo)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function SpawnSystem.SpawnManagerStrategyBase.BP_InitData");

	USpawnManagerStrategyBase_BP_InitData_Params params;
	params.inInfo = inInfo;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function SpawnSystem.SpawnManagerStrategyBase.BP_CheckData
// (Event, Public, BlueprintEvent)
// Parameters:
// int                            Index                          (Parm, ZeroConstructor, IsPlainOldData)
// struct FSpawnManagerData       Info                           (Parm)

void USpawnManagerStrategyBase::BP_CheckData(int Index, const struct FSpawnManagerData& Info)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function SpawnSystem.SpawnManagerStrategyBase.BP_CheckData");

	USpawnManagerStrategyBase_BP_CheckData_Params params;
	params.Index = Index;
	params.Info = Info;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function SpawnSystem.STSpawnManagerActor.UpdateTableName
// (Final, Native, Public, BlueprintCallable)
// Parameters:
// struct FString                 NewTableName                   (Parm, ZeroConstructor)

void ASTSpawnManagerActor::UpdateTableName(const struct FString& NewTableName)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function SpawnSystem.STSpawnManagerActor.UpdateTableName");

	ASTSpawnManagerActor_UpdateTableName_Params params;
	params.NewTableName = NewTableName;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function SpawnSystem.STSpawnManagerActor.UpdateSpecialSpawnerParams
// (Native, Event, Public, BlueprintEvent)

void ASTSpawnManagerActor::UpdateSpecialSpawnerParams()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function SpawnSystem.STSpawnManagerActor.UpdateSpecialSpawnerParams");

	ASTSpawnManagerActor_UpdateSpecialSpawnerParams_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function SpawnSystem.STSpawnManagerActor.SetManagerActive
// (Final, Native, Public, BlueprintCallable)
// Parameters:
// bool                           NewActive                      (Parm, ZeroConstructor, IsPlainOldData)

void ASTSpawnManagerActor::SetManagerActive(bool NewActive)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function SpawnSystem.STSpawnManagerActor.SetManagerActive");

	ASTSpawnManagerActor_SetManagerActive_Params params;
	params.NewActive = NewActive;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function SpawnSystem.STSpawnManagerActor.ReceiveRoundChangeEvent
// (Final, Native, Public, BlueprintCallable)
// Parameters:
// int                            EventId                        (Parm, ZeroConstructor, IsPlainOldData)

void ASTSpawnManagerActor::ReceiveRoundChangeEvent(int EventId)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function SpawnSystem.STSpawnManagerActor.ReceiveRoundChangeEvent");

	ASTSpawnManagerActor_ReceiveRoundChangeEvent_Params params;
	params.EventId = EventId;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function SpawnSystem.STSpawnManagerActor.NotifySpawnSpecialData
// (Final, Native, Public, BlueprintCallable)
// Parameters:
// struct FString                 EventName                      (Parm, ZeroConstructor)

void ASTSpawnManagerActor::NotifySpawnSpecialData(const struct FString& EventName)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function SpawnSystem.STSpawnManagerActor.NotifySpawnSpecialData");

	ASTSpawnManagerActor_NotifySpawnSpecialData_Params params;
	params.EventName = EventName;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function SpawnSystem.STSpawnManagerActor.NotifySpawnerRoundChange
// (Native, Event, Public, BlueprintEvent)
// Parameters:
// int                            RoundNum                       (Parm, ZeroConstructor, IsPlainOldData)

void ASTSpawnManagerActor::NotifySpawnerRoundChange(int RoundNum)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function SpawnSystem.STSpawnManagerActor.NotifySpawnerRoundChange");

	ASTSpawnManagerActor_NotifySpawnerRoundChange_Params params;
	params.RoundNum = RoundNum;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function SpawnSystem.STSpawnManagerActor.NotifyRoundChange
// (Native, Public, BlueprintCallable)
// Parameters:
// int                            RoundNum                       (Parm, ZeroConstructor, IsPlainOldData)

void ASTSpawnManagerActor::NotifyRoundChange(int RoundNum)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function SpawnSystem.STSpawnManagerActor.NotifyRoundChange");

	ASTSpawnManagerActor_NotifyRoundChange_Params params;
	params.RoundNum = RoundNum;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function SpawnSystem.STSpawnManagerActor.NotifyClientPreformance
// (Net, NetReliable, Native, Event, NetMulticast, Public, BlueprintCallable, NetValidate)
// Parameters:
// int                            SpawnKey                       (Parm, ZeroConstructor, IsPlainOldData)
// int                            RoundNum                       (Parm, ZeroConstructor, IsPlainOldData)

void ASTSpawnManagerActor::NotifyClientPreformance(int SpawnKey, int RoundNum)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function SpawnSystem.STSpawnManagerActor.NotifyClientPreformance");

	ASTSpawnManagerActor_NotifyClientPreformance_Params params;
	params.SpawnKey = SpawnKey;
	params.RoundNum = RoundNum;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function SpawnSystem.STSpawnManagerActor.LoadData
// (Native, Event, Public, BlueprintCallable, BlueprintEvent)

void ASTSpawnManagerActor::LoadData()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function SpawnSystem.STSpawnManagerActor.LoadData");

	ASTSpawnManagerActor_LoadData_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function SpawnSystem.STSpawnManagerActor.IsTimeToSpawnAI
// (Native, Event, Public, BlueprintEvent)
// Parameters:
// float                          DeltaTime                      (Parm, ZeroConstructor, IsPlainOldData)
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool ASTSpawnManagerActor::IsTimeToSpawnAI(float DeltaTime)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function SpawnSystem.STSpawnManagerActor.IsTimeToSpawnAI");

	ASTSpawnManagerActor_IsTimeToSpawnAI_Params params;
	params.DeltaTime = DeltaTime;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function SpawnSystem.STSpawnManagerActor.IsCurRoundSpawnFinished
// (Final, Native, Protected, BlueprintCallable)
// Parameters:
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool ASTSpawnManagerActor::IsCurRoundSpawnFinished()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function SpawnSystem.STSpawnManagerActor.IsCurRoundSpawnFinished");

	ASTSpawnManagerActor_IsCurRoundSpawnFinished_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function SpawnSystem.STSpawnManagerActor.GetSpawnID
// (Native, Event, Public, HasOutParms, BlueprintEvent)
// Parameters:
// TArray<struct FSpawnManagerDataItem> Items                          (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm)
// TArray<int>                    ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm)

TArray<int> ASTSpawnManagerActor::GetSpawnID(TArray<struct FSpawnManagerDataItem> Items)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function SpawnSystem.STSpawnManagerActor.GetSpawnID");

	ASTSpawnManagerActor_GetSpawnID_Params params;
	params.Items = Items;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function SpawnSystem.STSpawnManagerActor.GetSpawnConfig
// (Native, Event, Public, HasOutParms, BlueprintEvent)
// Parameters:
// TArray<struct FSpawnManagerDataItem> Items                          (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm)
// int                            ID                             (Parm, ZeroConstructor, IsPlainOldData)
// TArray<struct FUnitConfig>     ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm)

TArray<struct FUnitConfig> ASTSpawnManagerActor::GetSpawnConfig(TArray<struct FSpawnManagerDataItem> Items, int ID)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function SpawnSystem.STSpawnManagerActor.GetSpawnConfig");

	ASTSpawnManagerActor_GetSpawnConfig_Params params;
	params.Items = Items;
	params.ID = ID;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function SpawnSystem.STSpawnManagerActor.GetAliveAINum
// (Native, Public, BlueprintCallable)
// Parameters:
// int                            ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

int ASTSpawnManagerActor::GetAliveAINum()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function SpawnSystem.STSpawnManagerActor.GetAliveAINum");

	ASTSpawnManagerActor_GetAliveAINum_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function SpawnSystem.STSpawnManagerActor.DebugSpawnManagerInfo
// (Native, Event, Public, BlueprintEvent)

void ASTSpawnManagerActor::DebugSpawnManagerInfo()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function SpawnSystem.STSpawnManagerActor.DebugSpawnManagerInfo");

	ASTSpawnManagerActor_DebugSpawnManagerInfo_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function SpawnSystem.STSpawnManagerActor.CheckNewRoundNum
// (Native, Event, Public, BlueprintEvent)
// Parameters:
// int                            RoundNum                       (Parm, ZeroConstructor, IsPlainOldData)
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool ASTSpawnManagerActor::CheckNewRoundNum(int RoundNum)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function SpawnSystem.STSpawnManagerActor.CheckNewRoundNum");

	ASTSpawnManagerActor_CheckNewRoundNum_Params params;
	params.RoundNum = RoundNum;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function SpawnSystem.STSpawnManagerActor.BP_NotifyClientPreformance
// (Event, Public, BlueprintEvent)
// Parameters:
// int                            SpawnKey                       (Parm, ZeroConstructor, IsPlainOldData)
// int                            RoundNum                       (Parm, ZeroConstructor, IsPlainOldData)

void ASTSpawnManagerActor::BP_NotifyClientPreformance(int SpawnKey, int RoundNum)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function SpawnSystem.STSpawnManagerActor.BP_NotifyClientPreformance");

	ASTSpawnManagerActor_BP_NotifyClientPreformance_Params params;
	params.SpawnKey = SpawnKey;
	params.RoundNum = RoundNum;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function SpawnSystem.STStrategyBase.UpdateSnapshot
// (Final, Native, Public, BlueprintCallable)
// Parameters:
// struct FString                 New                            (Parm, ZeroConstructor)

void USTStrategyBase::UpdateSnapshot(const struct FString& New)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function SpawnSystem.STStrategyBase.UpdateSnapshot");

	USTStrategyBase_UpdateSnapshot_Params params;
	params.New = New;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function SpawnSystem.STStrategyBase.TickStrategy
// (Native, Public, BlueprintCallable)
// Parameters:
// float                          DeltaTime                      (Parm, ZeroConstructor, IsPlainOldData)

void USTStrategyBase::TickStrategy(float DeltaTime)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function SpawnSystem.STStrategyBase.TickStrategy");

	USTStrategyBase_TickStrategy_Params params;
	params.DeltaTime = DeltaTime;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function SpawnSystem.STStrategyBase.ResetCD
// (Native, Protected, BlueprintCallable)

void USTStrategyBase::ResetCD()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function SpawnSystem.STStrategyBase.ResetCD");

	USTStrategyBase_ResetCD_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function SpawnSystem.STStrategyBase.OnStrategyDeactivate
// (Event, Protected, BlueprintEvent)

void USTStrategyBase::OnStrategyDeactivate()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function SpawnSystem.STStrategyBase.OnStrategyDeactivate");

	USTStrategyBase_OnStrategyDeactivate_Params params;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function SpawnSystem.STStrategyBase.OnStrategyActivate
// (Event, Protected, BlueprintEvent)

void USTStrategyBase::OnStrategyActivate()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function SpawnSystem.STStrategyBase.OnStrategyActivate");

	USTStrategyBase_OnStrategyActivate_Params params;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function SpawnSystem.STStrategyBase.IsSTActive
// (Final, Native, Public, BlueprintCallable, BlueprintPure, Const)
// Parameters:
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool USTStrategyBase::IsSTActive()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function SpawnSystem.STStrategyBase.IsSTActive");

	USTStrategyBase_IsSTActive_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function SpawnSystem.STStrategyBase.IsOnCD
// (Final, Native, Public, BlueprintCallable, BlueprintPure, Const)
// Parameters:
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool USTStrategyBase::IsOnCD()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function SpawnSystem.STStrategyBase.IsOnCD");

	USTStrategyBase_IsOnCD_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function SpawnSystem.STStrategyBase.GetTickEnable
// (Final, Native, Public, BlueprintCallable, BlueprintPure, Const)
// Parameters:
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool USTStrategyBase::GetTickEnable()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function SpawnSystem.STStrategyBase.GetTickEnable");

	USTStrategyBase_GetTickEnable_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function SpawnSystem.STStrategyBase.GetStrategyDesc
// (Final, Native, Public, BlueprintCallable, BlueprintPure, Const)
// Parameters:
// struct FString                 ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm)

struct FString USTStrategyBase::GetStrategyDesc()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function SpawnSystem.STStrategyBase.GetStrategyDesc");

	USTStrategyBase_GetStrategyDesc_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function SpawnSystem.STStrategyBase.GetSnapshot
// (Final, Native, Public, BlueprintCallable, BlueprintPure, Const)
// Parameters:
// struct FString                 ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm)

struct FString USTStrategyBase::GetSnapshot()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function SpawnSystem.STStrategyBase.GetSnapshot");

	USTStrategyBase_GetSnapshot_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function SpawnSystem.STStrategyBase.GetOwnerSpawner
// (Final, Native, Public, BlueprintCallable, BlueprintPure, Const)
// Parameters:
// class ASTSpawnerBase*          ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

class ASTSpawnerBase* USTStrategyBase::GetOwnerSpawner()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function SpawnSystem.STStrategyBase.GetOwnerSpawner");

	USTStrategyBase_GetOwnerSpawner_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function SpawnSystem.STStrategyBase.DeactivateStrategy
// (Native, Public, BlueprintCallable)

void USTStrategyBase::DeactivateStrategy()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function SpawnSystem.STStrategyBase.DeactivateStrategy");

	USTStrategyBase_DeactivateStrategy_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function SpawnSystem.STStrategyBase.CDRemaining
// (Final, Native, Public, BlueprintCallable, BlueprintPure, Const)
// Parameters:
// float                          ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

float USTStrategyBase::CDRemaining()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function SpawnSystem.STStrategyBase.CDRemaining");

	USTStrategyBase_CDRemaining_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function SpawnSystem.STStrategyBase.ActivateStrategy
// (Native, Public, BlueprintCallable)
// Parameters:
// class ASTSpawnerBase*          Owner                          (Parm, ZeroConstructor, IsPlainOldData)

void USTStrategyBase::ActivateStrategy(class ASTSpawnerBase* Owner)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function SpawnSystem.STStrategyBase.ActivateStrategy");

	USTStrategyBase_ActivateStrategy_Params params;
	params.Owner = Owner;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function SpawnSystem.STStrategyCond.LuaCheckCondition
// (Native, Event, Public, BlueprintEvent, Const)
// Parameters:
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool USTStrategyCond::LuaCheckCondition()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function SpawnSystem.STStrategyCond.LuaCheckCondition");

	USTStrategyCond_LuaCheckCondition_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function SpawnSystem.STStrategyCond.CheckCondition
// (Native, Public, BlueprintCallable, BlueprintPure, Const)
// Parameters:
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool USTStrategyCond::CheckCondition()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function SpawnSystem.STStrategyCond.CheckCondition");

	USTStrategyCond_CheckCondition_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function SpawnSystem.STStrategyLocation.GetSpawnLocation
// (Native, Public, HasOutParms, BlueprintCallable, BlueprintPure, Const)
// Parameters:
// class AActor*                  Requester                      (Parm, ZeroConstructor, IsPlainOldData)
// int                            ReferenceCount                 (Parm, ZeroConstructor, IsPlainOldData)
// TArray<struct FSpawnSpotInfo>  OutArr                         (Parm, OutParm, ZeroConstructor)
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool USTStrategyLocation::GetSpawnLocation(class AActor* Requester, int ReferenceCount, TArray<struct FSpawnSpotInfo>* OutArr)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function SpawnSystem.STStrategyLocation.GetSpawnLocation");

	USTStrategyLocation_GetSpawnLocation_Params params;
	params.Requester = Requester;
	params.ReferenceCount = ReferenceCount;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	if (OutArr != nullptr)
		*OutArr = params.OutArr;

	return params.ReturnValue;
}


// Function SpawnSystem.STStrategyLocation_Spots.GetSpawnLocation
// (Native, Public, HasOutParms, BlueprintCallable, BlueprintPure, Const)
// Parameters:
// class AActor*                  Requester                      (Parm, ZeroConstructor, IsPlainOldData)
// int                            ReferenceCount                 (Parm, ZeroConstructor, IsPlainOldData)
// TArray<struct FSpawnSpotInfo>  OutArr                         (Parm, OutParm, ZeroConstructor)
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool USTStrategyLocation_Spots::GetSpawnLocation(class AActor* Requester, int ReferenceCount, TArray<struct FSpawnSpotInfo>* OutArr)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function SpawnSystem.STStrategyLocation_Spots.GetSpawnLocation");

	USTStrategyLocation_Spots_GetSpawnLocation_Params params;
	params.Requester = Requester;
	params.ReferenceCount = ReferenceCount;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	if (OutArr != nullptr)
		*OutArr = params.OutArr;

	return params.ReturnValue;
}


// Function SpawnSystem.STStrategySpecies.Supply
// (Native, Public, HasOutParms, BlueprintCallable)
// Parameters:
// int                            ReferencedCount                (Parm, ZeroConstructor, IsPlainOldData)
// TArray<struct FSpawnSpotInfo>  SpotSpecies                    (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm)
// TArray<struct FUnitConfig>     ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm)

TArray<struct FUnitConfig> USTStrategySpecies::Supply(int ReferencedCount, TArray<struct FSpawnSpotInfo> SpotSpecies)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function SpawnSystem.STStrategySpecies.Supply");

	USTStrategySpecies_Supply_Params params;
	params.ReferencedCount = ReferencedCount;
	params.SpotSpecies = SpotSpecies;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function SpawnSystem.STStrategySpecies.GeAllCacheConfigIDs
// (Final, Native, Public)
// Parameters:
// TArray<int>                    ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm)

TArray<int> USTStrategySpecies::GeAllCacheConfigIDs()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function SpawnSystem.STStrategySpecies.GeAllCacheConfigIDs");

	USTStrategySpecies_GeAllCacheConfigIDs_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function SpawnSystem.STStrategySpecies.ActivateStrategy
// (Native, Public, BlueprintCallable)
// Parameters:
// class ASTSpawnerBase*          Owner                          (Parm, ZeroConstructor, IsPlainOldData)

void USTStrategySpecies::ActivateStrategy(class ASTSpawnerBase* Owner)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function SpawnSystem.STStrategySpecies.ActivateStrategy");

	USTStrategySpecies_ActivateStrategy_Params params;
	params.Owner = Owner;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function SpawnSystem.STStrategyTiming.TimeIsRipe
// (Final, Native, Public)

void USTStrategyTiming::TimeIsRipe()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function SpawnSystem.STStrategyTiming.TimeIsRipe");

	USTStrategyTiming_TimeIsRipe_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function SpawnSystem.STSpawnLogicComponent.SpawnUnitInternal
// (Native, Event, Public, HasOutParms, BlueprintEvent)
// Parameters:
// struct FSTSpawnParam           SpawnParam                     (ConstParm, Parm, OutParm, ReferenceParm)
// class AActor*                  ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

class AActor* USTSpawnLogicComponent::SpawnUnitInternal(const struct FSTSpawnParam& SpawnParam)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function SpawnSystem.STSpawnLogicComponent.SpawnUnitInternal");

	USTSpawnLogicComponent_SpawnUnitInternal_Params params;
	params.SpawnParam = SpawnParam;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function SpawnSystem.STSpawnLogicComponent.PreCheck
// (Native, Event, Public, BlueprintEvent)
// Parameters:
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool USTSpawnLogicComponent::PreCheck()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function SpawnSystem.STSpawnLogicComponent.PreCheck");

	USTSpawnLogicComponent_PreCheck_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function SpawnSystem.STSpawnLogicComponent.InitUnitAttr
// (Native, Event, Public, HasOutParms, BlueprintEvent)
// Parameters:
// class AActor*                  NewUnit                        (Parm, ZeroConstructor, IsPlainOldData)
// struct FSTSpawnParam           SpawnParam                     (ConstParm, Parm, OutParm, ReferenceParm)

void USTSpawnLogicComponent::InitUnitAttr(class AActor* NewUnit, const struct FSTSpawnParam& SpawnParam)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function SpawnSystem.STSpawnLogicComponent.InitUnitAttr");

	USTSpawnLogicComponent_InitUnitAttr_Params params;
	params.NewUnit = NewUnit;
	params.SpawnParam = SpawnParam;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function SpawnSystem.STSpawnLogicComponent.InitUnit
// (Native, Event, Public, HasOutParms, BlueprintEvent)
// Parameters:
// class APawn*                   AIPawn                         (Parm, ZeroConstructor, IsPlainOldData)
// TArray<struct FUnitInitConfig> Configs                        (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm)

void USTSpawnLogicComponent::InitUnit(class APawn* AIPawn, TArray<struct FUnitInitConfig> Configs)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function SpawnSystem.STSpawnLogicComponent.InitUnit");

	USTSpawnLogicComponent_InitUnit_Params params;
	params.AIPawn = AIPawn;
	params.Configs = Configs;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function SpawnSystem.GeneralSpawnPointComponent.AddSpawnPoint
// (Final, Native, Public, BlueprintCallable)

void UGeneralSpawnPointComponent::AddSpawnPoint()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function SpawnSystem.GeneralSpawnPointComponent.AddSpawnPoint");

	UGeneralSpawnPointComponent_AddSpawnPoint_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function SpawnSystem.GeneralSpawnerBase.SpawnByName
// (Final, Native, Public, BlueprintCallable)
// Parameters:
// struct FString                 Name                           (Parm, ZeroConstructor)

void AGeneralSpawnerBase::SpawnByName(const struct FString& Name)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function SpawnSystem.GeneralSpawnerBase.SpawnByName");

	AGeneralSpawnerBase_SpawnByName_Params params;
	params.Name = Name;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function SpawnSystem.GeneralSpawnerBase.SpawnByIndex
// (Final, Native, Public, BlueprintCallable)
// Parameters:
// int                            Index                          (Parm, ZeroConstructor, IsPlainOldData)

void AGeneralSpawnerBase::SpawnByIndex(int Index)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function SpawnSystem.GeneralSpawnerBase.SpawnByIndex");

	AGeneralSpawnerBase_SpawnByIndex_Params params;
	params.Index = Index;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function SpawnSystem.GeneralSpawnerBase.SpawnAll
// (Final, Native, Public, BlueprintCallable)

void AGeneralSpawnerBase::SpawnAll()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function SpawnSystem.GeneralSpawnerBase.SpawnAll");

	AGeneralSpawnerBase_SpawnAll_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function SpawnSystem.GeneralSpawnerBase.PostActorSpawned
// (Native, Event, Public, BlueprintCallable, BlueprintEvent)
// Parameters:
// struct FString                 Name                           (Parm, ZeroConstructor)
// class AActor*                  SpawnedActor                   (Parm, ZeroConstructor, IsPlainOldData)

void AGeneralSpawnerBase::PostActorSpawned(const struct FString& Name, class AActor* SpawnedActor)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function SpawnSystem.GeneralSpawnerBase.PostActorSpawned");

	AGeneralSpawnerBase_PostActorSpawned_Params params;
	params.Name = Name;
	params.SpawnedActor = SpawnedActor;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function SpawnSystem.GeneralSpawnerBase.PostActorDestroyed
// (Event, Public, BlueprintCallable, BlueprintEvent)
// Parameters:
// class AActor*                  DestroyedActor                 (Parm, ZeroConstructor, IsPlainOldData)

void AGeneralSpawnerBase::PostActorDestroyed(class AActor* DestroyedActor)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function SpawnSystem.GeneralSpawnerBase.PostActorDestroyed");

	AGeneralSpawnerBase_PostActorDestroyed_Params params;
	params.DestroyedActor = DestroyedActor;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function SpawnSystem.GeneralSpawnerBase.OnActorSpawned
// (Final, Native, Protected)
// Parameters:
// struct FString                 Name                           (Parm, ZeroConstructor)
// class AActor*                  SpawnedActor                   (Parm, ZeroConstructor, IsPlainOldData)

void AGeneralSpawnerBase::OnActorSpawned(const struct FString& Name, class AActor* SpawnedActor)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function SpawnSystem.GeneralSpawnerBase.OnActorSpawned");

	AGeneralSpawnerBase_OnActorSpawned_Params params;
	params.Name = Name;
	params.SpawnedActor = SpawnedActor;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function SpawnSystem.GeneralSpawnerBase.OnActorDestroyed
// (Final, Native, Protected)
// Parameters:
// class AActor*                  DestroyedActor                 (Parm, ZeroConstructor, IsPlainOldData)

void AGeneralSpawnerBase::OnActorDestroyed(class AActor* DestroyedActor)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function SpawnSystem.GeneralSpawnerBase.OnActorDestroyed");

	AGeneralSpawnerBase_OnActorDestroyed_Params params;
	params.DestroyedActor = DestroyedActor;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function SpawnSystem.GeneralSpawnerBase.GetSpawnPointComponent
// (Final, Native, Public, BlueprintCallable, BlueprintPure, Const)
// Parameters:
// class UGeneralSpawnPointComponent* ReturnValue                    (ExportObject, Parm, OutParm, ZeroConstructor, ReturnParm, InstancedReference, IsPlainOldData)

class UGeneralSpawnPointComponent* AGeneralSpawnerBase::GetSpawnPointComponent()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function SpawnSystem.GeneralSpawnerBase.GetSpawnPointComponent");

	AGeneralSpawnerBase_GetSpawnPointComponent_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function SpawnSystem.GeneralSpawnerBase.GetSpawnDescByName
// (Final, Native, Public, BlueprintCallable)
// Parameters:
// struct FString                 Name                           (Parm, ZeroConstructor)
// struct FGeneralSpawnerDesc     ReturnValue                    (Parm, OutParm, ReturnParm)

struct FGeneralSpawnerDesc AGeneralSpawnerBase::GetSpawnDescByName(const struct FString& Name)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function SpawnSystem.GeneralSpawnerBase.GetSpawnDescByName");

	AGeneralSpawnerBase_GetSpawnDescByName_Params params;
	params.Name = Name;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function SpawnSystem.GeneralSpawnerBase.GetActorClassById
// (Event, Public, BlueprintEvent, Const)
// Parameters:
// int                            SpawnId                        (Parm, ZeroConstructor, IsPlainOldData)
// class UClass*                  ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

class UClass* AGeneralSpawnerBase::GetActorClassById(int SpawnId)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function SpawnSystem.GeneralSpawnerBase.GetActorClassById");

	AGeneralSpawnerBase_GetActorClassById_Params params;
	params.SpawnId = SpawnId;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function SpawnSystem.SpawnSystemSettings.Get
// (Final, Native, Static, Public, BlueprintCallable, BlueprintPure)
// Parameters:
// class USpawnSystemSettings*    ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

class USpawnSystemSettings* USpawnSystemSettings::Get()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function SpawnSystem.SpawnSystemSettings.Get");

	USpawnSystemSettings_Get_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function SpawnSystem.STSpawnSpot.SetSpotValid
// (Final, Native, Public, BlueprintCallable)
// Parameters:
// bool                           NewValue                       (Parm, ZeroConstructor, IsPlainOldData)

void ASTSpawnSpot::SetSpotValid(bool NewValue)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function SpawnSystem.STSpawnSpot.SetSpotValid");

	ASTSpawnSpot_SetSpotValid_Params params;
	params.NewValue = NewValue;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function SpawnSystem.STSpawnSpot.OnUnitSpawnedSuc
// (Final, Native, Protected, HasOutParms)
// Parameters:
// uint32_t                       InSpawnerID                    (Parm, ZeroConstructor, IsPlainOldData)
// class APawn*                   AIPawn                         (Parm, ZeroConstructor, IsPlainOldData)
// struct FSTSpawnParam           SpawnParam                     (ConstParm, Parm, OutParm, ReferenceParm)

void ASTSpawnSpot::OnUnitSpawnedSuc(uint32_t InSpawnerID, class APawn* AIPawn, const struct FSTSpawnParam& SpawnParam)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function SpawnSystem.STSpawnSpot.OnUnitSpawnedSuc");

	ASTSpawnSpot_OnUnitSpawnedSuc_Params params;
	params.InSpawnerID = InSpawnerID;
	params.AIPawn = AIPawn;
	params.SpawnParam = SpawnParam;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function SpawnSystem.STSpawnSpot.OnUnitDead
// (Final, Native, Protected)
// Parameters:
// uint32_t                       InSpawnerID                    (Parm, ZeroConstructor, IsPlainOldData)
// class APawn*                   AIPawn                         (Parm, ZeroConstructor, IsPlainOldData)

void ASTSpawnSpot::OnUnitDead(uint32_t InSpawnerID, class APawn* AIPawn)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function SpawnSystem.STSpawnSpot.OnUnitDead");

	ASTSpawnSpot_OnUnitDead_Params params;
	params.InSpawnerID = InSpawnerID;
	params.AIPawn = AIPawn;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function SpawnSystem.STSpawnSpot.IsSpotValid
// (Final, Native, Public, BlueprintCallable, BlueprintPure, Const)
// Parameters:
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool ASTSpawnSpot::IsSpotValid()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function SpawnSystem.STSpawnSpot.IsSpotValid");

	ASTSpawnSpot_IsSpotValid_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function SpawnSystem.STSpawnSpot.HasModifySpecies
// (Final, Native, Public, Const)
// Parameters:
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool ASTSpawnSpot::HasModifySpecies()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function SpawnSystem.STSpawnSpot.HasModifySpecies");

	ASTSpawnSpot_HasModifySpecies_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function SpawnSystem.STSpawnSpot.GetSpotWeigh
// (Final, Native, Public, Const)
// Parameters:
// int                            ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

int ASTSpawnSpot::GetSpotWeigh()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function SpawnSystem.STSpawnSpot.GetSpotWeigh");

	ASTSpawnSpot_GetSpotWeigh_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function SpawnSystem.STSpawnSpot.GetSpotUnitIndex
// (Final, Native, Public, Const)
// Parameters:
// int                            ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

int ASTSpawnSpot::GetSpotUnitIndex()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function SpawnSystem.STSpawnSpot.GetSpotUnitIndex");

	ASTSpawnSpot_GetSpotUnitIndex_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function SpawnSystem.STSpawnSpot.GetSpotType
// (Final, Native, Public, Const)
// Parameters:
// ESpawnSpotType                 ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

ESpawnSpotType ASTSpawnSpot::GetSpotType()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function SpawnSystem.STSpawnSpot.GetSpotType");

	ASTSpawnSpot_GetSpotType_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function SpawnSystem.STSpawnSpot.GetSpotSquadIndex
// (Final, Native, Public, Const)
// Parameters:
// int                            ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

int ASTSpawnSpot::GetSpotSquadIndex()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function SpawnSystem.STSpawnSpot.GetSpotSquadIndex");

	ASTSpawnSpot_GetSpotSquadIndex_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function SpawnSystem.STSpawnSpot.GetSpotMonsterID
// (Final, Native, Public, Const)
// Parameters:
// int                            ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

int ASTSpawnSpot::GetSpotMonsterID()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function SpawnSystem.STSpawnSpot.GetSpotMonsterID");

	ASTSpawnSpot_GetSpotMonsterID_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function SpawnSystem.STSpawnSpot.GetSpotMonsterAttrID
// (Final, Native, Public, Const)
// Parameters:
// int                            ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

int ASTSpawnSpot::GetSpotMonsterAttrID()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function SpawnSystem.STSpawnSpot.GetSpotMonsterAttrID");

	ASTSpawnSpot_GetSpotMonsterAttrID_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function SpawnSystem.STSpawnSpot.GetSpotID
// (Final, Native, Public, BlueprintCallable, BlueprintPure, Const)
// Parameters:
// struct FString                 ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm)

struct FString ASTSpawnSpot::GetSpotID()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function SpawnSystem.STSpawnSpot.GetSpotID");

	ASTSpawnSpot_GetSpotID_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function SpawnSystem.STSpawnSpot.GetNumberThresholdCfg
// (Final, Native, Public, Const)
// Parameters:
// int                            ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

int ASTSpawnSpot::GetNumberThresholdCfg()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function SpawnSystem.STSpawnSpot.GetNumberThresholdCfg");

	ASTSpawnSpot_GetNumberThresholdCfg_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function SpawnSystem.STSpawnSpot.GetMultiPositions
// (Final, Native, Public)
// Parameters:
// int                            ReqCount                       (Parm, ZeroConstructor, IsPlainOldData)
// int                            MaxCount                       (Parm, ZeroConstructor, IsPlainOldData)
// int                            TryTimes                       (Parm, ZeroConstructor, IsPlainOldData)
// TArray<struct FVector>         ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm)

TArray<struct FVector> ASTSpawnSpot::GetMultiPositions(int ReqCount, int MaxCount, int TryTimes)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function SpawnSystem.STSpawnSpot.GetMultiPositions");

	ASTSpawnSpot_GetMultiPositions_Params params;
	params.ReqCount = ReqCount;
	params.MaxCount = MaxCount;
	params.TryTimes = TryTimes;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function SpawnSystem.STSpawnSpot.GetCustomSpotID
// (Final, Native, Public, Const)
// Parameters:
// int                            ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

int ASTSpawnSpot::GetCustomSpotID()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function SpawnSystem.STSpawnSpot.GetCustomSpotID");

	ASTSpawnSpot_GetCustomSpotID_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function SpawnSystem.STSpawnSpot.GetCacheSpawnedCount
// (Final, Native, Public, Const)
// Parameters:
// int                            ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

int ASTSpawnSpot::GetCacheSpawnedCount()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function SpawnSystem.STSpawnSpot.GetCacheSpawnedCount");

	ASTSpawnSpot_GetCacheSpawnedCount_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function SpawnSystem.STSpawnSpot.GetCacheAliveCount
// (Final, Native, Public, Const)
// Parameters:
// int                            ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

int ASTSpawnSpot::GetCacheAliveCount()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function SpawnSystem.STSpawnSpot.GetCacheAliveCount");

	ASTSpawnSpot_GetCacheAliveCount_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function SpawnSystem.STSpawnSpot.GetAliveThresholdCfg
// (Final, Native, Public, Const)
// Parameters:
// int                            ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

int ASTSpawnSpot::GetAliveThresholdCfg()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function SpawnSystem.STSpawnSpot.GetAliveThresholdCfg");

	ASTSpawnSpot_GetAliveThresholdCfg_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function SpawnSystem.STSpawnerWayPointComponent.GetWayPointsLoc
// (Final, Native, Public, BlueprintCallable)
// Parameters:
// TArray<struct FVector>         ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm)

TArray<struct FVector> USTSpawnerWayPointComponent::GetWayPointsLoc()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function SpawnSystem.STSpawnerWayPointComponent.GetWayPointsLoc");

	USTSpawnerWayPointComponent_GetWayPointsLoc_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function SpawnSystem.STSpawnerWayPointComponent.CreateOrShowSpline
// (Final, Native, Public, BlueprintCallable)
// Parameters:
// bool                           bShow                          (Parm, ZeroConstructor, IsPlainOldData)

void USTSpawnerWayPointComponent::CreateOrShowSpline(bool bShow)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function SpawnSystem.STSpawnerWayPointComponent.CreateOrShowSpline");

	USTSpawnerWayPointComponent_CreateOrShowSpline_Params params;
	params.bShow = bShow;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function SpawnSystem.STSpawnerWayPointComponent.ClearOrHideSpline
// (Final, Native, Public, BlueprintCallable)
// Parameters:
// bool                           bHide                          (Parm, ZeroConstructor, IsPlainOldData)

void USTSpawnerWayPointComponent::ClearOrHideSpline(bool bHide)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function SpawnSystem.STSpawnerWayPointComponent.ClearOrHideSpline");

	USTSpawnerWayPointComponent_ClearOrHideSpline_Params params;
	params.bHide = bHide;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function SpawnSystem.STSpawnSystemGameplayStatics.UnitFindSpawner
// (Final, Native, Static, Public, BlueprintCallable)
// Parameters:
// class UObject*                 WorldContextObject             (ConstParm, Parm, ZeroConstructor, IsPlainOldData)
// int                            UnitUID                        (Parm, ZeroConstructor, IsPlainOldData)
// class ASTSpawnerBase*          ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

class ASTSpawnerBase* USTSpawnSystemGameplayStatics::UnitFindSpawner(class UObject* WorldContextObject, int UnitUID)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function SpawnSystem.STSpawnSystemGameplayStatics.UnitFindSpawner");

	USTSpawnSystemGameplayStatics_UnitFindSpawner_Params params;
	params.WorldContextObject = WorldContextObject;
	params.UnitUID = UnitUID;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function SpawnSystem.STSpawnSystemGameplayStatics.ProjectPointToFloorWithComplexCollisionCheck
// (Final, Native, Static, Public, HasOutParms, HasDefaults, BlueprintCallable)
// Parameters:
// class UObject*                 WorldContextObject             (ConstParm, Parm, ZeroConstructor, IsPlainOldData)
// struct FVector                 Origin                         (ConstParm, Parm, OutParm, ReferenceParm, IsPlainOldData)
// bool                           bOutHit                        (Parm, OutParm, ZeroConstructor, IsPlainOldData)
// bool                           bCheckComplex                  (Parm, ZeroConstructor, IsPlainOldData)
// struct FHitResult              HitResult                      (Parm, OutParm, IsPlainOldData)
// float                          OffsetHeight                   (Parm, ZeroConstructor, IsPlainOldData)
// struct FVector                 ReturnValue                    (Parm, OutParm, ReturnParm, IsPlainOldData)

struct FVector USTSpawnSystemGameplayStatics::ProjectPointToFloorWithComplexCollisionCheck(class UObject* WorldContextObject, const struct FVector& Origin, bool bCheckComplex, float OffsetHeight, bool* bOutHit, struct FHitResult* HitResult)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function SpawnSystem.STSpawnSystemGameplayStatics.ProjectPointToFloorWithComplexCollisionCheck");

	USTSpawnSystemGameplayStatics_ProjectPointToFloorWithComplexCollisionCheck_Params params;
	params.WorldContextObject = WorldContextObject;
	params.Origin = Origin;
	params.bCheckComplex = bCheckComplex;
	params.OffsetHeight = OffsetHeight;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	if (bOutHit != nullptr)
		*bOutHit = params.bOutHit;
	if (HitResult != nullptr)
		*HitResult = params.HitResult;

	return params.ReturnValue;
}


// Function SpawnSystem.STSpawnSystemGameplayStatics.IsEditor
// (Final, Native, Static, Public, BlueprintCallable, BlueprintPure)
// Parameters:
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool USTSpawnSystemGameplayStatics::IsEditor()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function SpawnSystem.STSpawnSystemGameplayStatics.IsEditor");

	USTSpawnSystemGameplayStatics_IsEditor_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function SpawnSystem.STSpawnSystemGameplayStatics.FindNearbyGroundLoc
// (Final, Native, Static, Public, HasDefaults)
// Parameters:
// class UObject*                 WorldContextObject             (ConstParm, Parm, ZeroConstructor, IsPlainOldData)
// int                            OutCount                       (Parm, ZeroConstructor, IsPlainOldData)
// struct FVector                 InCenterLoc                    (Parm, IsPlainOldData)
// float                          RangeMin                       (Parm, ZeroConstructor, IsPlainOldData)
// float                          RangeMax                       (Parm, ZeroConstructor, IsPlainOldData)
// float                          TraceHeight                    (Parm, ZeroConstructor, IsPlainOldData)
// int                            TryTimes                       (Parm, ZeroConstructor, IsPlainOldData)
// TArray<struct FVector>         ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm)

TArray<struct FVector> USTSpawnSystemGameplayStatics::FindNearbyGroundLoc(class UObject* WorldContextObject, int OutCount, const struct FVector& InCenterLoc, float RangeMin, float RangeMax, float TraceHeight, int TryTimes)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function SpawnSystem.STSpawnSystemGameplayStatics.FindNearbyGroundLoc");

	USTSpawnSystemGameplayStatics_FindNearbyGroundLoc_Params params;
	params.WorldContextObject = WorldContextObject;
	params.OutCount = OutCount;
	params.InCenterLoc = InCenterLoc;
	params.RangeMin = RangeMin;
	params.RangeMax = RangeMax;
	params.TraceHeight = TraceHeight;
	params.TryTimes = TryTimes;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function SpawnSystem.STSpawnVisualDebug.Get
// (Final, Native, Static, Public, BlueprintCallable, BlueprintPure)
// Parameters:
// class USTSpawnVisualDebug*     ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

class USTSpawnVisualDebug* USTSpawnVisualDebug::Get()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function SpawnSystem.STSpawnVisualDebug.Get");

	USTSpawnVisualDebug_Get_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function SpawnSystem.STStrategyCond_Hide.CheckCondition
// (Native, Public, BlueprintCallable, BlueprintPure, Const)
// Parameters:
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool USTStrategyCond_Hide::CheckCondition()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function SpawnSystem.STStrategyCond_Hide.CheckCondition");

	USTStrategyCond_Hide_CheckCondition_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function SpawnSystem.STStrategyCond_Quantity.CheckCondition
// (Native, Public, BlueprintCallable, BlueprintPure, Const)
// Parameters:
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool USTStrategyCond_Quantity::CheckCondition()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function SpawnSystem.STStrategyCond_Quantity.CheckCondition");

	USTStrategyCond_Quantity_CheckCondition_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function SpawnSystem.STStrategyCond_Quantity.ActivateStrategy
// (Native, Public, BlueprintCallable)
// Parameters:
// class ASTSpawnerBase*          Owner                          (Parm, ZeroConstructor, IsPlainOldData)

void USTStrategyCond_Quantity::ActivateStrategy(class ASTSpawnerBase* Owner)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function SpawnSystem.STStrategyCond_Quantity.ActivateStrategy");

	USTStrategyCond_Quantity_ActivateStrategy_Params params;
	params.Owner = Owner;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function SpawnSystem.STStrategyLocation_Root.GetSpawnLocation
// (Native, Public, HasOutParms, BlueprintCallable, BlueprintPure, Const)
// Parameters:
// class AActor*                  Requester                      (Parm, ZeroConstructor, IsPlainOldData)
// int                            ReferenceCount                 (Parm, ZeroConstructor, IsPlainOldData)
// TArray<struct FSpawnSpotInfo>  OutArr                         (Parm, OutParm, ZeroConstructor)
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool USTStrategyLocation_Root::GetSpawnLocation(class AActor* Requester, int ReferenceCount, TArray<struct FSpawnSpotInfo>* OutArr)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function SpawnSystem.STStrategyLocation_Root.GetSpawnLocation");

	USTStrategyLocation_Root_GetSpawnLocation_Params params;
	params.Requester = Requester;
	params.ReferenceCount = ReferenceCount;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	if (OutArr != nullptr)
		*OutArr = params.OutArr;

	return params.ReturnValue;
}


// Function SpawnSystem.STStrategySpecies_SquadRatio.Supply
// (Native, Public, HasOutParms, BlueprintCallable)
// Parameters:
// int                            ReferencedCount                (Parm, ZeroConstructor, IsPlainOldData)
// TArray<struct FSpawnSpotInfo>  SpotSpecies                    (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm)
// TArray<struct FUnitConfig>     ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm)

TArray<struct FUnitConfig> USTStrategySpecies_SquadRatio::Supply(int ReferencedCount, TArray<struct FSpawnSpotInfo> SpotSpecies)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function SpawnSystem.STStrategySpecies_SquadRatio.Supply");

	USTStrategySpecies_SquadRatio_Supply_Params params;
	params.ReferencedCount = ReferencedCount;
	params.SpotSpecies = SpotSpecies;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function SpawnSystem.STStrategySpecies_SquadRatio.ReadSquadRatios
// (Final, Native, Public, HasOutParms, BlueprintCallable)
// Parameters:
// int                            ReferencedCount                (Parm, ZeroConstructor, IsPlainOldData)
// TArray<struct FUnitRatio>      RatioConfig                    (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm)

void USTStrategySpecies_SquadRatio::ReadSquadRatios(int ReferencedCount, TArray<struct FUnitRatio> RatioConfig)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function SpawnSystem.STStrategySpecies_SquadRatio.ReadSquadRatios");

	USTStrategySpecies_SquadRatio_ReadSquadRatios_Params params;
	params.ReferencedCount = ReferencedCount;
	params.RatioConfig = RatioConfig;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function SpawnSystem.STStrategySpecies_SquadRatio.ActivateStrategy
// (Native, Public, BlueprintCallable)
// Parameters:
// class ASTSpawnerBase*          Owner                          (Parm, ZeroConstructor, IsPlainOldData)

void USTStrategySpecies_SquadRatio::ActivateStrategy(class ASTSpawnerBase* Owner)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function SpawnSystem.STStrategySpecies_SquadRatio.ActivateStrategy");

	USTStrategySpecies_SquadRatio_ActivateStrategy_Params params;
	params.Owner = Owner;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function SpawnSystem.STStrategySpecies_Static.WeightedReadUnit
// (Final, Native, Protected, HasOutParms, BlueprintCallable)
// Parameters:
// int                            ReferencedCount                (Parm, ZeroConstructor, IsPlainOldData)
// TArray<struct FUnitConfig>     Units                          (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm)

void USTStrategySpecies_Static::WeightedReadUnit(int ReferencedCount, TArray<struct FUnitConfig> Units)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function SpawnSystem.STStrategySpecies_Static.WeightedReadUnit");

	USTStrategySpecies_Static_WeightedReadUnit_Params params;
	params.ReferencedCount = ReferencedCount;
	params.Units = Units;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function SpawnSystem.STStrategySpecies_Static.WeightedReadSquad
// (Final, Native, Protected, HasOutParms, BlueprintCallable)
// Parameters:
// int                            ReferencedCount                (Parm, ZeroConstructor, IsPlainOldData)
// struct FSquadConfig            SquadConfig                    (ConstParm, Parm, OutParm, ReferenceParm)
// TArray<struct FUnitConfig>     Units                          (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm)

void USTStrategySpecies_Static::WeightedReadSquad(int ReferencedCount, const struct FSquadConfig& SquadConfig, TArray<struct FUnitConfig> Units)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function SpawnSystem.STStrategySpecies_Static.WeightedReadSquad");

	USTStrategySpecies_Static_WeightedReadSquad_Params params;
	params.ReferencedCount = ReferencedCount;
	params.SquadConfig = SquadConfig;
	params.Units = Units;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function SpawnSystem.STStrategySpecies_Static.WeightedReadGroup
// (Final, Native, Protected, HasOutParms, BlueprintCallable)
// Parameters:
// int                            ReferencedCount                (Parm, ZeroConstructor, IsPlainOldData)
// struct FGroupConfig            GroupConfig                    (ConstParm, Parm, OutParm, ReferenceParm)
// TArray<struct FSquadConfig>    Squads                         (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm)
// TArray<struct FUnitConfig>     Units                          (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm)

void USTStrategySpecies_Static::WeightedReadGroup(int ReferencedCount, const struct FGroupConfig& GroupConfig, TArray<struct FSquadConfig> Squads, TArray<struct FUnitConfig> Units)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function SpawnSystem.STStrategySpecies_Static.WeightedReadGroup");

	USTStrategySpecies_Static_WeightedReadGroup_Params params;
	params.ReferencedCount = ReferencedCount;
	params.GroupConfig = GroupConfig;
	params.Squads = Squads;
	params.Units = Units;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function SpawnSystem.STStrategySpecies_Static.Supply
// (Native, Public, HasOutParms, BlueprintCallable)
// Parameters:
// int                            ReferencedCount                (Parm, ZeroConstructor, IsPlainOldData)
// TArray<struct FSpawnSpotInfo>  SpotSpecies                    (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm)
// TArray<struct FUnitConfig>     ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm)

TArray<struct FUnitConfig> USTStrategySpecies_Static::Supply(int ReferencedCount, TArray<struct FSpawnSpotInfo> SpotSpecies)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function SpawnSystem.STStrategySpecies_Static.Supply");

	USTStrategySpecies_Static_Supply_Params params;
	params.ReferencedCount = ReferencedCount;
	params.SpotSpecies = SpotSpecies;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function SpawnSystem.STStrategySpecies_Static.ReadSpotSpecies
// (Final, Native, Protected, HasOutParms, BlueprintCallable)
// Parameters:
// int                            ReferencedCount                (Parm, OutParm, ZeroConstructor, IsPlainOldData)
// TArray<struct FSpawnSpotInfo>  SpotSpecies                    (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm)
// TArray<struct FSquadConfig>    Squads                         (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm)
// TArray<struct FUnitConfig>     Units                          (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm)

void USTStrategySpecies_Static::ReadSpotSpecies(TArray<struct FSpawnSpotInfo> SpotSpecies, TArray<struct FSquadConfig> Squads, TArray<struct FUnitConfig> Units, int* ReferencedCount)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function SpawnSystem.STStrategySpecies_Static.ReadSpotSpecies");

	USTStrategySpecies_Static_ReadSpotSpecies_Params params;
	params.SpotSpecies = SpotSpecies;
	params.Squads = Squads;
	params.Units = Units;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	if (ReferencedCount != nullptr)
		*ReferencedCount = params.ReferencedCount;
}


// Function SpawnSystem.STStrategySpecies_Static.OrderedReadUnit
// (Final, Native, Protected, HasOutParms, BlueprintCallable)
// Parameters:
// int                            ReferencedCount                (Parm, ZeroConstructor, IsPlainOldData)
// TArray<struct FUnitConfig>     Units                          (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm)

void USTStrategySpecies_Static::OrderedReadUnit(int ReferencedCount, TArray<struct FUnitConfig> Units)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function SpawnSystem.STStrategySpecies_Static.OrderedReadUnit");

	USTStrategySpecies_Static_OrderedReadUnit_Params params;
	params.ReferencedCount = ReferencedCount;
	params.Units = Units;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function SpawnSystem.STStrategySpecies_Static.OrderedReadSquad
// (Final, Native, Protected, HasOutParms, BlueprintCallable)
// Parameters:
// int                            ReferencedCount                (Parm, ZeroConstructor, IsPlainOldData)
// struct FSquadConfig            SquadConfig                    (ConstParm, Parm, OutParm, ReferenceParm)
// TArray<struct FUnitConfig>     Units                          (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm)

void USTStrategySpecies_Static::OrderedReadSquad(int ReferencedCount, const struct FSquadConfig& SquadConfig, TArray<struct FUnitConfig> Units)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function SpawnSystem.STStrategySpecies_Static.OrderedReadSquad");

	USTStrategySpecies_Static_OrderedReadSquad_Params params;
	params.ReferencedCount = ReferencedCount;
	params.SquadConfig = SquadConfig;
	params.Units = Units;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function SpawnSystem.STStrategySpecies_Static.OrderedReadGroup
// (Final, Native, Protected, HasOutParms, BlueprintCallable)
// Parameters:
// int                            ReferencedCount                (Parm, ZeroConstructor, IsPlainOldData)
// struct FGroupConfig            GroupConfig                    (ConstParm, Parm, OutParm, ReferenceParm)
// TArray<struct FSquadConfig>    Squads                         (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm)
// TArray<struct FUnitConfig>     Units                          (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm)

void USTStrategySpecies_Static::OrderedReadGroup(int ReferencedCount, const struct FGroupConfig& GroupConfig, TArray<struct FSquadConfig> Squads, TArray<struct FUnitConfig> Units)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function SpawnSystem.STStrategySpecies_Static.OrderedReadGroup");

	USTStrategySpecies_Static_OrderedReadGroup_Params params;
	params.ReferencedCount = ReferencedCount;
	params.GroupConfig = GroupConfig;
	params.Squads = Squads;
	params.Units = Units;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function SpawnSystem.STStrategySpecies_Static.ManuallyReadUnit
// (Final, Native, Protected, HasOutParms, BlueprintCallable)
// Parameters:
// int                            ReferencedCount                (Parm, ZeroConstructor, IsPlainOldData)
// int                            Index                          (Parm, ZeroConstructor, IsPlainOldData)
// TArray<struct FUnitConfig>     Units                          (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm)

void USTStrategySpecies_Static::ManuallyReadUnit(int ReferencedCount, int Index, TArray<struct FUnitConfig> Units)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function SpawnSystem.STStrategySpecies_Static.ManuallyReadUnit");

	USTStrategySpecies_Static_ManuallyReadUnit_Params params;
	params.ReferencedCount = ReferencedCount;
	params.Index = Index;
	params.Units = Units;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function SpawnSystem.STStrategySpecies_Static.ActivateStrategy
// (Native, Public, BlueprintCallable)
// Parameters:
// class ASTSpawnerBase*          Owner                          (Parm, ZeroConstructor, IsPlainOldData)

void USTStrategySpecies_Static::ActivateStrategy(class ASTSpawnerBase* Owner)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function SpawnSystem.STStrategySpecies_Static.ActivateStrategy");

	USTStrategySpecies_Static_ActivateStrategy_Params params;
	params.Owner = Owner;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function SpawnSystem.STStrategyTiming_DoubleTrigger.TickStrategy
// (Native, Public, BlueprintCallable)
// Parameters:
// float                          DeltaTime                      (Parm, ZeroConstructor, IsPlainOldData)

void USTStrategyTiming_DoubleTrigger::TickStrategy(float DeltaTime)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function SpawnSystem.STStrategyTiming_DoubleTrigger.TickStrategy");

	USTStrategyTiming_DoubleTrigger_TickStrategy_Params params;
	params.DeltaTime = DeltaTime;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function SpawnSystem.STStrategyTiming_DoubleTrigger.ActivateStrategy
// (Native, Public, BlueprintCallable)
// Parameters:
// class ASTSpawnerBase*          Owner                          (Parm, ZeroConstructor, IsPlainOldData)

void USTStrategyTiming_DoubleTrigger::ActivateStrategy(class ASTSpawnerBase* Owner)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function SpawnSystem.STStrategyTiming_DoubleTrigger.ActivateStrategy");

	USTStrategyTiming_DoubleTrigger_ActivateStrategy_Params params;
	params.Owner = Owner;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function SpawnSystem.STStrategyTiming_Period.TickStrategy
// (Native, Public, BlueprintCallable)
// Parameters:
// float                          DeltaTime                      (Parm, ZeroConstructor, IsPlainOldData)

void USTStrategyTiming_Period::TickStrategy(float DeltaTime)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function SpawnSystem.STStrategyTiming_Period.TickStrategy");

	USTStrategyTiming_Period_TickStrategy_Params params;
	params.DeltaTime = DeltaTime;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function SpawnSystem.STStrategyTiming_Period.OnReachTimer
// (Final, Native, Protected)

void USTStrategyTiming_Period::OnReachTimer()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function SpawnSystem.STStrategyTiming_Period.OnReachTimer");

	USTStrategyTiming_Period_OnReachTimer_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function SpawnSystem.STStrategyTiming_Period.OnFirstDelay
// (Final, Native, Protected)

void USTStrategyTiming_Period::OnFirstDelay()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function SpawnSystem.STStrategyTiming_Period.OnFirstDelay");

	USTStrategyTiming_Period_OnFirstDelay_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function SpawnSystem.STStrategyTiming_Period.DeactivateStrategy
// (Native, Public, BlueprintCallable)

void USTStrategyTiming_Period::DeactivateStrategy()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function SpawnSystem.STStrategyTiming_Period.DeactivateStrategy");

	USTStrategyTiming_Period_DeactivateStrategy_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function SpawnSystem.STStrategyTiming_Period.ActivateStrategy
// (Native, Public, BlueprintCallable)
// Parameters:
// class ASTSpawnerBase*          Owner                          (Parm, ZeroConstructor, IsPlainOldData)

void USTStrategyTiming_Period::ActivateStrategy(class ASTSpawnerBase* Owner)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function SpawnSystem.STStrategyTiming_Period.ActivateStrategy");

	USTStrategyTiming_Period_ActivateStrategy_Params params;
	params.Owner = Owner;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function SpawnSystem.STStrategyTiming_Trigger.TickStrategy
// (Native, Public, BlueprintCallable)
// Parameters:
// float                          DeltaTime                      (Parm, ZeroConstructor, IsPlainOldData)

void USTStrategyTiming_Trigger::TickStrategy(float DeltaTime)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function SpawnSystem.STStrategyTiming_Trigger.TickStrategy");

	USTStrategyTiming_Trigger_TickStrategy_Params params;
	params.DeltaTime = DeltaTime;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function SpawnSystem.STStrategyTiming_Trigger.ActivateStrategy
// (Native, Public, BlueprintCallable)
// Parameters:
// class ASTSpawnerBase*          Owner                          (Parm, ZeroConstructor, IsPlainOldData)

void USTStrategyTiming_Trigger::ActivateStrategy(class ASTSpawnerBase* Owner)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function SpawnSystem.STStrategyTiming_Trigger.ActivateStrategy");

	USTStrategyTiming_Trigger_ActivateStrategy_Params params;
	params.Owner = Owner;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function SpawnSystem.STStrategyTiming_Wave.TickStrategy
// (Native, Public, BlueprintCallable)
// Parameters:
// float                          DeltaTime                      (Parm, ZeroConstructor, IsPlainOldData)

void USTStrategyTiming_Wave::TickStrategy(float DeltaTime)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function SpawnSystem.STStrategyTiming_Wave.TickStrategy");

	USTStrategyTiming_Wave_TickStrategy_Params params;
	params.DeltaTime = DeltaTime;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function SpawnSystem.STStrategyTiming_Wave.ResetCD
// (Native, Protected, BlueprintCallable)

void USTStrategyTiming_Wave::ResetCD()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function SpawnSystem.STStrategyTiming_Wave.ResetCD");

	USTStrategyTiming_Wave_ResetCD_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function SpawnSystem.STStrategyTiming_Wave.OnTriggerToStartWave
// (Final, Native, Protected)
// Parameters:
// bool                           IsRipe                         (Parm, ZeroConstructor, IsPlainOldData)

void USTStrategyTiming_Wave::OnTriggerToStartWave(bool IsRipe)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function SpawnSystem.STStrategyTiming_Wave.OnTriggerToStartWave");

	USTStrategyTiming_Wave_OnTriggerToStartWave_Params params;
	params.IsRipe = IsRipe;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function SpawnSystem.STStrategyTiming_Wave.OnDelayToStartWave
// (Final, Native, Protected)

void USTStrategyTiming_Wave::OnDelayToStartWave()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function SpawnSystem.STStrategyTiming_Wave.OnDelayToStartWave");

	USTStrategyTiming_Wave_OnDelayToStartWave_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function SpawnSystem.STStrategyTiming_Wave.GetCurrentWave
// (Final, Native, Public, BlueprintCallable, BlueprintPure, Const)
// Parameters:
// int                            ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

int USTStrategyTiming_Wave::GetCurrentWave()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function SpawnSystem.STStrategyTiming_Wave.GetCurrentWave");

	USTStrategyTiming_Wave_GetCurrentWave_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function SpawnSystem.STStrategyTiming_Wave.ActivateStrategy
// (Native, Public, BlueprintCallable)
// Parameters:
// class ASTSpawnerBase*          Owner                          (Parm, ZeroConstructor, IsPlainOldData)

void USTStrategyTiming_Wave::ActivateStrategy(class ASTSpawnerBase* Owner)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function SpawnSystem.STStrategyTiming_Wave.ActivateStrategy");

	USTStrategyTiming_Wave_ActivateStrategy_Params params;
	params.Owner = Owner;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


}

