#pragma once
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
//Parameters
//---------------------------------------------------------------------------

// Function FastDestructibleSystem.FastDestructibleActor.OnTakeDamage
struct AFastDestructibleActor_OnTakeDamage_Params
{
	bool                                               IsDestroyed;                                              // (Parm, ZeroConstructor, IsPlainOldData)
	struct FFastDestructibleParameters                 Param;                                                    // (ConstParm, Parm, OutParm, ReferenceParm)
	float                                              Amount;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
	class UDamageType*                                 DamageType;                                               // (ConstParm, Parm, ZeroConstructor, IsPlainOldData)
	class AController*                                 EventInstigator;                                          // (Parm, ZeroConstructor, IsPlainOldData)
	class AActor*                                      DamageCauser;                                             // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function FastDestructibleSystem.FastDestructibleActor.GetForceFromDamage
struct AFastDestructibleActor_GetForceFromDamage_Params
{
	float                                              Damage;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
	struct FDamageEvent                                DamageEvent;                                              // (ConstParm, Parm, OutParm, ReferenceParm)
	class AController*                                 EventInstigator;                                          // (Parm, ZeroConstructor, IsPlainOldData)
	class AActor*                                      DamageCauser;                                             // (Parm, ZeroConstructor, IsPlainOldData)
	float                                              ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function FastDestructibleSystem.FastDestructibleActor.BPCanTakeDamageBy
struct AFastDestructibleActor_BPCanTakeDamageBy_Params
{
	struct FDamageEvent                                DamageEvent;                                              // (ConstParm, Parm, OutParm, ReferenceParm)
	class AController*                                 EventInstigator;                                          // (Parm, ZeroConstructor, IsPlainOldData)
	class AActor*                                      DamageCauser;                                             // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function FastDestructibleSystem.FastDestructibleActor.BP_WantToDestructibleParameters
struct AFastDestructibleActor_BP_WantToDestructibleParameters_Params
{
	struct FDamageEvent                                DamageEvent;                                              // (ConstParm, Parm, OutParm, ReferenceParm)
	class AController*                                 EventInstigator;                                          // (Parm, ZeroConstructor, IsPlainOldData)
	class AActor*                                      DamageCauser;                                             // (Parm, ZeroConstructor, IsPlainOldData)
	struct FFastDestructibleParameters                 InNativeParams;                                           // (ConstParm, Parm, OutParm, ReferenceParm)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function FastDestructibleSystem.FastDestructibleActor.BP_ConstructDestructibleParametersFromDamageEvent
struct AFastDestructibleActor_BP_ConstructDestructibleParametersFromDamageEvent_Params
{
	struct FDamageEvent                                DamageEvent;                                              // (ConstParm, Parm, OutParm, ReferenceParm)
	class AController*                                 EventInstigator;                                          // (Parm, ZeroConstructor, IsPlainOldData)
	class AActor*                                      DamageCauser;                                             // (Parm, ZeroConstructor, IsPlainOldData)
	struct FFastDestructibleParameters                 InNativeParams;                                           // (ConstParm, Parm, OutParm, ReferenceParm)
	struct FFastDestructibleParameters                 ReturnValue;                                              // (Parm, OutParm, ReturnParm)
};

// Function FastDestructibleSystem.FastDestructibleComponent.SetInstanceHP
struct UFastDestructibleComponent_SetInstanceHP_Params
{
	int                                                Index;                                                    // (Parm, ZeroConstructor, IsPlainOldData)
	float                                              NewHealth;                                                // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function FastDestructibleSystem.FastDestructibleComponent.OnRep_HPChange
struct UFastDestructibleComponent_OnRep_HPChange_Params
{
};

// Function FastDestructibleSystem.FastDestructibleComponent.OnRep_HItEvents
struct UFastDestructibleComponent_OnRep_HItEvents_Params
{
};

// Function FastDestructibleSystem.FastDestructibleComponent.OnRep_DestroyedInstances
struct UFastDestructibleComponent_OnRep_DestroyedInstances_Params
{
};

// Function FastDestructibleSystem.FastDestructibleComponent.OnRep_DestroyedEvent
struct UFastDestructibleComponent_OnRep_DestroyedEvent_Params
{
};

// Function FastDestructibleSystem.FastDestructibleComponent.IsInstanceDestroyed
struct UFastDestructibleComponent_IsInstanceDestroyed_Params
{
	int                                                InstanceID;                                               // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function FastDestructibleSystem.FastDestructibleComponent.InitOneDestructibleObject
struct UFastDestructibleComponent_InitOneDestructibleObject_Params
{
	int                                                Index;                                                    // (Parm, ZeroConstructor, IsPlainOldData)
	struct FVector                                     Loc;                                                      // (Parm, IsPlainOldData)
	struct FRotator                                    Rot;                                                      // (Parm, IsPlainOldData)
};

// Function FastDestructibleSystem.FastDestructibleComponent.GetInstanceTransform
struct UFastDestructibleComponent_GetInstanceTransform_Params
{
	int                                                InstanceID;                                               // (Parm, ZeroConstructor, IsPlainOldData)
	struct FTransform                                  ReturnValue;                                              // (Parm, OutParm, ReturnParm, IsPlainOldData)
};

// Function FastDestructibleSystem.FastDestructibleComponent.GetInstanceCenter
struct UFastDestructibleComponent_GetInstanceCenter_Params
{
	int                                                InstanceID;                                               // (Parm, ZeroConstructor, IsPlainOldData)
	struct FVector                                     ReturnValue;                                              // (Parm, OutParm, ReturnParm, IsPlainOldData)
};

// Function FastDestructibleSystem.FastDestructibleComponent.CanInstanceImpact
struct UFastDestructibleComponent_CanInstanceImpact_Params
{
	int                                                InstanceID;                                               // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

}

