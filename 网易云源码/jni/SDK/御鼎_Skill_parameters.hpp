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

// Function Skill.UTSkillWidget.TriggerPassiveEvent
struct UUTSkillWidget_TriggerPassiveEvent_Params
{
	TEnumAsByte<EUTSkillEventType>                     SkillEvent;                                               // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function Skill.UTSkillWidget.TriggerEvent
struct UUTSkillWidget_TriggerEvent_Params
{
	TEnumAsByte<EUTSkillEventType>                     SkillEvent;                                               // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function Skill.UTSkillWidget.SetSkillUIID
struct UUTSkillWidget_SetSkillUIID_Params
{
	int                                                ID;                                                       // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function Skill.UTSkillWidget.SetSkillManager
struct UUTSkillWidget_SetSkillManager_Params
{
	class UUTSkillManagerComponent*                    manager;                                                  // (Parm, ZeroConstructor, InstancedReference, IsPlainOldData)
};

// Function Skill.UTSkillWidget.SetSkillClass
struct UUTSkillWidget_SetSkillClass_Params
{
	class UClass*                                      InSkillClass;                                             // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function Skill.UTSkillWidget.RemoveSkillUI
struct UUTSkillWidget_RemoveSkillUI_Params
{
};

// Function Skill.UTSkillWidget.RemoveFromUIManager
struct UUTSkillWidget_RemoveFromUIManager_Params
{
};

// Function Skill.UTSkillWidget.OnSkillWidgetInitFinish
struct UUTSkillWidget_OnSkillWidgetInitFinish_Params
{
};

// Function Skill.UTSkillWidget.IsTickFinish
struct UUTSkillWidget_IsTickFinish_Params
{
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Skill.UTSkillWidget.IsTickCDCasting
struct UUTSkillWidget_IsTickCDCasting_Params
{
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Skill.UTSkillWidget.IsCDReady
struct UUTSkillWidget_IsCDReady_Params
{
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Skill.UTSkillWidget.GetSkillUIID
struct UUTSkillWidget_GetSkillUIID_Params
{
	int                                                ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Skill.UTSkillWidget.GetSkillName
struct UUTSkillWidget_GetSkillName_Params
{
	struct FString                                     ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm)
};

// Function Skill.UTSkillWidget.GetSkillManger
struct UUTSkillWidget_GetSkillManger_Params
{
	class UUTSkillManagerComponent*                    ReturnValue;                                              // (ExportObject, Parm, OutParm, ZeroConstructor, ReturnParm, InstancedReference, IsPlainOldData)
};

// Function Skill.UTSkillWidget.GetSkillManager
struct UUTSkillWidget_GetSkillManager_Params
{
	class UUTSkillManagerComponent*                    ReturnValue;                                              // (ExportObject, Parm, OutParm, ZeroConstructor, ReturnParm, InstancedReference, IsPlainOldData)
};

// Function Skill.UTSkillWidget.GetSkillIndexBySkillComponent
struct UUTSkillWidget_GetSkillIndexBySkillComponent_Params
{
	class UUTSkillManagerComponent*                    InComponent;                                              // (Parm, ZeroConstructor, InstancedReference, IsPlainOldData)
	int                                                ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Skill.UTSkillWidget.GetSkillIndex
struct UUTSkillWidget_GetSkillIndex_Params
{
	int                                                ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Skill.UTSkillWidget.GetSkillClass
struct UUTSkillWidget_GetSkillClass_Params
{
	class UClass*                                      ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Skill.UTSkillWidget.GetSkillCDProgress
struct UUTSkillWidget_GetSkillCDProgress_Params
{
	TArray<float>                                      ReturnValue;                                              // (ConstParm, Parm, OutParm, ZeroConstructor, ReturnParm)
};

// Function Skill.UTSkillWidget.GetSkillCDByType
struct UUTSkillWidget_GetSkillCDByType_Params
{
	int                                                Type;                                                     // (Parm, ZeroConstructor, IsPlainOldData)
	TArray<float>                                      ReturnValue;                                              // (ConstParm, Parm, OutParm, ZeroConstructor, ReturnParm)
};

// Function Skill.UTSkillWidget.GetSkillCDBases
struct UUTSkillWidget_GetSkillCDBases_Params
{
	TArray<class UUTSkillCDBase*>                      ReturnValue;                                              // (ConstParm, ExportObject, Parm, OutParm, ZeroConstructor, ReturnParm)
};

// Function Skill.UTSkillWidget.GetSkill
struct UUTSkillWidget_GetSkill_Params
{
	class AUTSkill*                                    ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Skill.UTSkillWidget.GetMaxEnergy
struct UUTSkillWidget_GetMaxEnergy_Params
{
	int                                                Index;                                                    // (Parm, ZeroConstructor, IsPlainOldData)
	float                                              ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Skill.UTSkillWidget.GetLocalPlayerController
struct UUTSkillWidget_GetLocalPlayerController_Params
{
	class APlayerController*                           ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Skill.UTSkillWidget.GetEnergyValue
struct UUTSkillWidget_GetEnergyValue_Params
{
	int                                                Index;                                                    // (Parm, ZeroConstructor, IsPlainOldData)
	float                                              ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Skill.UTSkillWidget.GetEnergyThreshold
struct UUTSkillWidget_GetEnergyThreshold_Params
{
	int                                                Index;                                                    // (Parm, ZeroConstructor, IsPlainOldData)
	float                                              ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Skill.UTSkillWidget.GetDeltaEnergy
struct UUTSkillWidget_GetDeltaEnergy_Params
{
	int                                                Index;                                                    // (Parm, ZeroConstructor, IsPlainOldData)
	float                                              ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Skill.UTSkillWidget.GetCurrentCountTime
struct UUTSkillWidget_GetCurrentCountTime_Params
{
	int                                                Index;                                                    // (Parm, ZeroConstructor, IsPlainOldData)
	float                                              ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Skill.UTSkillWidget.DoRemove
struct UUTSkillWidget_DoRemove_Params
{
};

// Function Skill.UTSkillBaseWidget.SetValueAsWeakObject
struct UUTSkillBaseWidget_SetValueAsWeakObject_Params
{
	struct FUAEBlackboardKeySelector                   Key;                                                      // (ConstParm, Parm, OutParm, ReferenceParm)
	class UObject*                                     ObjectValue;                                              // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function Skill.UTSkillBaseWidget.SetValueAsVector
struct UUTSkillBaseWidget_SetValueAsVector_Params
{
	struct FUAEBlackboardKeySelector                   Key;                                                      // (ConstParm, Parm, OutParm, ReferenceParm)
	struct FVector                                     VectorValue;                                              // (Parm, IsPlainOldData)
};

// Function Skill.UTSkillBaseWidget.SetValueAsString
struct UUTSkillBaseWidget_SetValueAsString_Params
{
	struct FUAEBlackboardKeySelector                   Key;                                                      // (ConstParm, Parm, OutParm, ReferenceParm)
	struct FString                                     StringValue;                                              // (Parm, ZeroConstructor)
};

// Function Skill.UTSkillBaseWidget.SetValueAsRotator
struct UUTSkillBaseWidget_SetValueAsRotator_Params
{
	struct FUAEBlackboardKeySelector                   Key;                                                      // (ConstParm, Parm, OutParm, ReferenceParm)
	struct FRotator                                    RotatorValue;                                             // (Parm, IsPlainOldData)
};

// Function Skill.UTSkillBaseWidget.SetValueAsObject
struct UUTSkillBaseWidget_SetValueAsObject_Params
{
	struct FUAEBlackboardKeySelector                   Key;                                                      // (ConstParm, Parm, OutParm, ReferenceParm)
	class UObject*                                     ObjectValue;                                              // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function Skill.UTSkillBaseWidget.SetValueAsName
struct UUTSkillBaseWidget_SetValueAsName_Params
{
	struct FUAEBlackboardKeySelector                   Key;                                                      // (ConstParm, Parm, OutParm, ReferenceParm)
	struct FName                                       NameValue;                                                // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function Skill.UTSkillBaseWidget.SetValueAsInt
struct UUTSkillBaseWidget_SetValueAsInt_Params
{
	struct FUAEBlackboardKeySelector                   Key;                                                      // (ConstParm, Parm, OutParm, ReferenceParm)
	int                                                IntValue;                                                 // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function Skill.UTSkillBaseWidget.SetValueAsFloat
struct UUTSkillBaseWidget_SetValueAsFloat_Params
{
	struct FUAEBlackboardKeySelector                   Key;                                                      // (ConstParm, Parm, OutParm, ReferenceParm)
	float                                              FloatValue;                                               // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function Skill.UTSkillBaseWidget.SetValueAsEnum
struct UUTSkillBaseWidget_SetValueAsEnum_Params
{
	struct FUAEBlackboardKeySelector                   Key;                                                      // (ConstParm, Parm, OutParm, ReferenceParm)
	unsigned char                                      EnumValue;                                                // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function Skill.UTSkillBaseWidget.SetValueAsClass
struct UUTSkillBaseWidget_SetValueAsClass_Params
{
	struct FUAEBlackboardKeySelector                   Key;                                                      // (ConstParm, Parm, OutParm, ReferenceParm)
	class UClass*                                      ClassValue;                                               // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function Skill.UTSkillBaseWidget.SetValueAsBool
struct UUTSkillBaseWidget_SetValueAsBool_Params
{
	struct FUAEBlackboardKeySelector                   Key;                                                      // (ConstParm, Parm, OutParm, ReferenceParm)
	bool                                               BoolValue;                                                // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function Skill.UTSkillBaseWidget.IsExistWeakObject
struct UUTSkillBaseWidget_IsExistWeakObject_Params
{
	struct FUAEBlackboardKeySelector                   Key;                                                      // (ConstParm, Parm, OutParm, ReferenceParm)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Skill.UTSkillBaseWidget.IsExistVector
struct UUTSkillBaseWidget_IsExistVector_Params
{
	struct FUAEBlackboardKeySelector                   Key;                                                      // (ConstParm, Parm, OutParm, ReferenceParm)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Skill.UTSkillBaseWidget.IsExistString
struct UUTSkillBaseWidget_IsExistString_Params
{
	struct FUAEBlackboardKeySelector                   Key;                                                      // (ConstParm, Parm, OutParm, ReferenceParm)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Skill.UTSkillBaseWidget.IsExistRotator
struct UUTSkillBaseWidget_IsExistRotator_Params
{
	struct FUAEBlackboardKeySelector                   Key;                                                      // (ConstParm, Parm, OutParm, ReferenceParm)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Skill.UTSkillBaseWidget.IsExistObject
struct UUTSkillBaseWidget_IsExistObject_Params
{
	struct FUAEBlackboardKeySelector                   Key;                                                      // (ConstParm, Parm, OutParm, ReferenceParm)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Skill.UTSkillBaseWidget.IsExistName
struct UUTSkillBaseWidget_IsExistName_Params
{
	struct FUAEBlackboardKeySelector                   Key;                                                      // (ConstParm, Parm, OutParm, ReferenceParm)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Skill.UTSkillBaseWidget.IsExistInt
struct UUTSkillBaseWidget_IsExistInt_Params
{
	struct FUAEBlackboardKeySelector                   Key;                                                      // (ConstParm, Parm, OutParm, ReferenceParm)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Skill.UTSkillBaseWidget.IsExistFloat
struct UUTSkillBaseWidget_IsExistFloat_Params
{
	struct FUAEBlackboardKeySelector                   Key;                                                      // (ConstParm, Parm, OutParm, ReferenceParm)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Skill.UTSkillBaseWidget.IsExistEnum
struct UUTSkillBaseWidget_IsExistEnum_Params
{
	struct FUAEBlackboardKeySelector                   Key;                                                      // (ConstParm, Parm, OutParm, ReferenceParm)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Skill.UTSkillBaseWidget.IsExistClass
struct UUTSkillBaseWidget_IsExistClass_Params
{
	struct FUAEBlackboardKeySelector                   Key;                                                      // (ConstParm, Parm, OutParm, ReferenceParm)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Skill.UTSkillBaseWidget.IsExistBool
struct UUTSkillBaseWidget_IsExistBool_Params
{
	struct FUAEBlackboardKeySelector                   Key;                                                      // (ConstParm, Parm, OutParm, ReferenceParm)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Skill.UTSkillBaseWidget.GetValueAsWeakObject
struct UUTSkillBaseWidget_GetValueAsWeakObject_Params
{
	struct FUAEBlackboardKeySelector                   Key;                                                      // (ConstParm, Parm, OutParm, ReferenceParm)
	class UObject*                                     ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Skill.UTSkillBaseWidget.GetValueAsWeakActor
struct UUTSkillBaseWidget_GetValueAsWeakActor_Params
{
	struct FUAEBlackboardKeySelector                   Key;                                                      // (ConstParm, Parm, OutParm, ReferenceParm)
	class AActor*                                      ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Skill.UTSkillBaseWidget.GetValueAsVector
struct UUTSkillBaseWidget_GetValueAsVector_Params
{
	struct FUAEBlackboardKeySelector                   Key;                                                      // (ConstParm, Parm, OutParm, ReferenceParm)
	struct FVector                                     ReturnValue;                                              // (Parm, OutParm, ReturnParm, IsPlainOldData)
};

// Function Skill.UTSkillBaseWidget.GetValueAsString
struct UUTSkillBaseWidget_GetValueAsString_Params
{
	struct FUAEBlackboardKeySelector                   Key;                                                      // (ConstParm, Parm, OutParm, ReferenceParm)
	struct FString                                     ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm)
};

// Function Skill.UTSkillBaseWidget.GetValueAsRotator
struct UUTSkillBaseWidget_GetValueAsRotator_Params
{
	struct FUAEBlackboardKeySelector                   Key;                                                      // (ConstParm, Parm, OutParm, ReferenceParm)
	struct FRotator                                    ReturnValue;                                              // (Parm, OutParm, ReturnParm, IsPlainOldData)
};

// Function Skill.UTSkillBaseWidget.GetValueAsObject
struct UUTSkillBaseWidget_GetValueAsObject_Params
{
	struct FUAEBlackboardKeySelector                   Key;                                                      // (ConstParm, Parm, OutParm, ReferenceParm)
	class UObject*                                     ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Skill.UTSkillBaseWidget.GetValueAsName
struct UUTSkillBaseWidget_GetValueAsName_Params
{
	struct FUAEBlackboardKeySelector                   Key;                                                      // (ConstParm, Parm, OutParm, ReferenceParm)
	struct FName                                       ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Skill.UTSkillBaseWidget.GetValueAsInt
struct UUTSkillBaseWidget_GetValueAsInt_Params
{
	struct FUAEBlackboardKeySelector                   Key;                                                      // (ConstParm, Parm, OutParm, ReferenceParm)
	int                                                ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Skill.UTSkillBaseWidget.GetValueAsFloat
struct UUTSkillBaseWidget_GetValueAsFloat_Params
{
	struct FUAEBlackboardKeySelector                   Key;                                                      // (ConstParm, Parm, OutParm, ReferenceParm)
	float                                              ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Skill.UTSkillBaseWidget.GetValueAsEnum
struct UUTSkillBaseWidget_GetValueAsEnum_Params
{
	struct FUAEBlackboardKeySelector                   Key;                                                      // (ConstParm, Parm, OutParm, ReferenceParm)
	unsigned char                                      ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Skill.UTSkillBaseWidget.GetValueAsClass
struct UUTSkillBaseWidget_GetValueAsClass_Params
{
	struct FUAEBlackboardKeySelector                   Key;                                                      // (ConstParm, Parm, OutParm, ReferenceParm)
	class UClass*                                      ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Skill.UTSkillBaseWidget.GetValueAsBool
struct UUTSkillBaseWidget_GetValueAsBool_Params
{
	struct FUAEBlackboardKeySelector                   Key;                                                      // (ConstParm, Parm, OutParm, ReferenceParm)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Skill.UTSkillBaseWidget.GetValueAsActor
struct UUTSkillBaseWidget_GetValueAsActor_Params
{
	struct FUAEBlackboardKeySelector                   Key;                                                      // (ConstParm, Parm, OutParm, ReferenceParm)
	class AActor*                                      ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Skill.UTSkillBaseWidget.GetUAEBlackboardBySkillComp
struct UUTSkillBaseWidget_GetUAEBlackboardBySkillComp_Params
{
	class UUTSkillManagerComponent*                    InOwnerSkillManager;                                      // (Parm, ZeroConstructor, InstancedReference, IsPlainOldData)
	class UUAEBlackboard*                              ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Skill.UTSkillBaseWidget.GetUAEBlackboard
struct UUTSkillBaseWidget_GetUAEBlackboard_Params
{
	class UUAEBlackboard*                              ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Skill.UTSkillBaseWidget.GetOwnerSkillManager
struct UUTSkillBaseWidget_GetOwnerSkillManager_Params
{
	class UUTSkillManagerComponent*                    ReturnValue;                                              // (ExportObject, Parm, OutParm, ZeroConstructor, ReturnParm, InstancedReference, IsPlainOldData)
};

// Function Skill.UTSkillBaseWidget.GetOwnerSkill
struct UUTSkillBaseWidget_GetOwnerSkill_Params
{
	class AUTSkill*                                    ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Skill.UTSkillBaseWidget.GetOwnerPawn
struct UUTSkillBaseWidget_GetOwnerPawn_Params
{
	class AActor*                                      ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Skill.UTSkillBaseWidget.GetOwnerComponent
struct UUTSkillBaseWidget_GetOwnerComponent_Params
{
	class UObject*                                     ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Skill.UTSkillBaseWidget.GetActorBlackboardBySkillComp
struct UUTSkillBaseWidget_GetActorBlackboardBySkillComp_Params
{
	class UUTSkillManagerComponent*                    InOwnerSkillManager;                                      // (Parm, ZeroConstructor, InstancedReference, IsPlainOldData)
	TMap<TWeakObjectPtr<class AActor>, class UUAEBlackboard*> ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm)
};

// Function Skill.UTSkillBaseWidget.GetActorBlackboard
struct UUTSkillBaseWidget_GetActorBlackboard_Params
{
	TMap<TWeakObjectPtr<class AActor>, class UUAEBlackboard*> ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm)
};

// Function Skill.UTSkillEffect.UpdateAction
struct UUTSkillEffect_UpdateAction_Params
{
	class UObject*                                     InstanceNodeContainer;                                    // (Parm, ZeroConstructor, IsPlainOldData)
	float                                              DeltaSeconds;                                             // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function Skill.UTSkillEffect.UndoAction
struct UUTSkillEffect_UndoAction_Params
{
	class UObject*                                     InstanceNodeContainer;                                    // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function Skill.UTSkillEffect.PreCloseSkill
struct UUTSkillEffect_PreCloseSkill_Params
{
	class UUTSkillManagerComponent*                    SkillManagerComponent;                                    // (Parm, ZeroConstructor, InstancedReference, IsPlainOldData)
	class AUTSkill*                                    CurOwnerSkill;                                            // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function Skill.UTSkillEffect.PostInitSkill
struct UUTSkillEffect_PostInitSkill_Params
{
	class UUTSkillManagerComponent*                    SkillManagerComponent;                                    // (Parm, ZeroConstructor, InstancedReference, IsPlainOldData)
	class AUTSkill*                                    CurOwnerSkill;                                            // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function Skill.UTSkillEffect.PostActiveSkill
struct UUTSkillEffect_PostActiveSkill_Params
{
	class UUTSkillManagerComponent*                    SkillManagerComponent;                                    // (Parm, ZeroConstructor, InstancedReference, IsPlainOldData)
	class AUTSkill*                                    CurOwnerSkill;                                            // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function Skill.UTSkillEffect.DoHurtAppearance
struct UUTSkillEffect_DoHurtAppearance_Params
{
	class UUTSkillManagerComponent*                    SkillManagerComponent;                                    // (Parm, ZeroConstructor, InstancedReference, IsPlainOldData)
	class AActor*                                      Victim;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function Skill.UTSkillEffect.DoAction
struct UUTSkillEffect_DoAction_Params
{
	class UObject*                                     InstanceNodeContainer;                                    // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Skill.UTSkillAction.UpdateAction_Internal
struct UUTSkillAction_UpdateAction_Internal_Params
{
	float                                              DeltaSeconds;                                             // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function Skill.UTSkillAction.UpdateAction
struct UUTSkillAction_UpdateAction_Params
{
	class UObject*                                     InstanceNodeContainer;                                    // (Parm, ZeroConstructor, IsPlainOldData)
	float                                              DeltaSeconds;                                             // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function Skill.UTSkillAction.UndoAction_Internal
struct UUTSkillAction_UndoAction_Internal_Params
{
};

// Function Skill.UTSkillAction.UndoAction
struct UUTSkillAction_UndoAction_Params
{
	class UObject*                                     InstanceNodeContainer;                                    // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function Skill.UTSkillAction.Reset_Internal
struct UUTSkillAction_Reset_Internal_Params
{
};

// Function Skill.UTSkillAction.Reset
struct UUTSkillAction_Reset_Params
{
	class UObject*                                     InstanceNodeContainer;                                    // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function Skill.UTSkillAction.RealDoAction_Internal
struct UUTSkillAction_RealDoAction_Internal_Params
{
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Skill.UTSkillAction.RealDoAction
struct UUTSkillAction_RealDoAction_Params
{
	class UObject*                                     InstanceNodeContainer;                                    // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Skill.UTSkillAction.OnUpdateAction
struct UUTSkillAction_OnUpdateAction_Params
{
	float                                              DeltaSeconds;                                             // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function Skill.UTSkillAction.OnUndoAction
struct UUTSkillAction_OnUndoAction_Params
{
};

// Function Skill.UTSkillAction.OnReset
struct UUTSkillAction_OnReset_Params
{
};

// Function Skill.UTSkillAction.OnRealDoAction
struct UUTSkillAction_OnRealDoAction_Params
{
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Skill.UTSkillAction.OnPreCloseSkill
struct UUTSkillAction_OnPreCloseSkill_Params
{
	class UUTSkillManagerComponent*                    SkillManagerComponent;                                    // (Parm, ZeroConstructor, InstancedReference, IsPlainOldData)
	class AUTSkill*                                    CurOwnerSkill;                                            // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function Skill.UTSkillAction.OnPostInitSkill
struct UUTSkillAction_OnPostInitSkill_Params
{
	class UUTSkillManagerComponent*                    SkillManagerComponent;                                    // (Parm, ZeroConstructor, InstancedReference, IsPlainOldData)
	class AUTSkill*                                    CurOwnerSkill;                                            // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function Skill.UTSkillAction.OnPostActiveSkill
struct UUTSkillAction_OnPostActiveSkill_Params
{
	class UUTSkillManagerComponent*                    SkillManagerComponent;                                    // (Parm, ZeroConstructor, InstancedReference, IsPlainOldData)
	class AUTSkill*                                    CurOwnerSkill;                                            // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function Skill.UTSkillAction.OnFinalizeBeforeDestruct
struct UUTSkillAction_OnFinalizeBeforeDestruct_Params
{
};

// Function Skill.UTSkillAction.JudgeNeedPhaseWait
struct UUTSkillAction_JudgeNeedPhaseWait_Params
{
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Skill.UTSkillAction.DoAction
struct UUTSkillAction_DoAction_Params
{
	class UObject*                                     InstanceNodeContainer;                                    // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Skill.UTSkillAction.BlueprintRemoveLayer
struct UUTSkillAction_BlueprintRemoveLayer_Params
{
};

// Function Skill.UTSkillAction.AsynchronousLockReport
struct UUTSkillAction_AsynchronousLockReport_Params
{
};

// Function Skill.UTSkillCondition.IsTargetOK
struct UUTSkillCondition_IsTargetOK_Params
{
	class UObject*                                     SkillManagerComponent;                                    // (Parm, ZeroConstructor, IsPlainOldData)
	class AActor*                                      Target;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Skill.UTSkillCondition.IsOK_Internal
struct UUTSkillCondition_IsOK_Internal_Params
{
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Skill.UTSkillCondition.IsOK
struct UUTSkillCondition_IsOK_Params
{
	class UObject*                                     SkillManagerComponent;                                    // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Skill.UTSkill.StopSkillTickCDWhenEnd
struct AUTSkill_StopSkillTickCDWhenEnd_Params
{
	class UUTSkillManagerComponent*                    SkillManagerComponent;                                    // (Parm, ZeroConstructor, InstancedReference, IsPlainOldData)
};

// Function Skill.UTSkill.StopSkillTickCD
struct AUTSkill_StopSkillTickCD_Params
{
	class UUTSkillManagerComponent*                    SkillManagerComponent;                                    // (Parm, ZeroConstructor, InstancedReference, IsPlainOldData)
	int                                                coolDownIndex;                                            // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function Skill.UTSkill.SetSkillPhasePercentage
struct AUTSkill_SetSkillPhasePercentage_Params
{
	class UUTSkillManagerComponent*                    SkillManagerComponent;                                    // (Parm, ZeroConstructor, InstancedReference, IsPlainOldData)
	float                                              Percentage;                                               // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function Skill.UTSkill.OnEvent
struct AUTSkill_OnEvent_Params
{
	class UUTSkillManagerComponent*                    SkillManagerComponent;                                    // (Parm, ZeroConstructor, InstancedReference, IsPlainOldData)
	TEnumAsByte<EUTSkillEventType>                     TheEventType;                                             // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                PhaseIndex;                                               // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Skill.UTSkill.JumpToPhase
struct AUTSkill_JumpToPhase_Params
{
	class UUTSkillManagerComponent*                    SkillManagerComponent;                                    // (Parm, ZeroConstructor, InstancedReference, IsPlainOldData)
	int                                                PhaseID;                                                  // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Skill.UTSkill.IsSkillSinglePhaseRep
struct AUTSkill_IsSkillSinglePhaseRep_Params
{
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Skill.UTSkill.IsCDOK
struct AUTSkill_IsCDOK_Params
{
	class UUTSkillManagerComponent*                    SkillManagerComponent;                                    // (Parm, ZeroConstructor, InstancedReference, IsPlainOldData)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Skill.UTSkill.GetSpecificSkillManager
struct AUTSkill_GetSpecificSkillManager_Params
{
	class UUTSkillManagerComponent*                    ReturnValue;                                              // (ExportObject, Parm, OutParm, ZeroConstructor, ReturnParm, InstancedReference, IsPlainOldData)
};

// Function Skill.UTSkill.GetSpecificBlackboard
struct AUTSkill_GetSpecificBlackboard_Params
{
	class UUAEBlackboard*                              ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Skill.UTSkill.GetSkillPhasePercentage
struct AUTSkill_GetSkillPhasePercentage_Params
{
	class UUTSkillManagerComponent*                    SkillManagerComponent;                                    // (Parm, ZeroConstructor, InstancedReference, IsPlainOldData)
	float                                              ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Skill.UTSkill.GetSkillPhase
struct AUTSkill_GetSkillPhase_Params
{
	int                                                PhaseIndex;                                               // (Parm, ZeroConstructor, IsPlainOldData)
	class UUTSkillPhase*                               ReturnValue;                                              // (ExportObject, Parm, OutParm, ZeroConstructor, ReturnParm, InstancedReference, IsPlainOldData)
};

// Function Skill.UTSkill.GetSkillGlobalUID
struct AUTSkill_GetSkillGlobalUID_Params
{
	int                                                ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Skill.UTSkill.GetSkillCDInfo
struct AUTSkill_GetSkillCDInfo_Params
{
	class UUTSkillManagerComponent*                    SkillManagerComponent;                                    // (Parm, ZeroConstructor, InstancedReference, IsPlainOldData)
	TArray<class UUTSkillCDBase*>                      ReturnValue;                                              // (ExportObject, Parm, OutParm, ZeroConstructor, ReturnParm)
};

// Function Skill.UTSkill.GetComponentByTag
struct AUTSkill_GetComponentByTag_Params
{
	class UClass*                                      ComponentClass;                                           // (Parm, ZeroConstructor, IsPlainOldData)
	struct FName                                       Tag;                                                      // (Parm, ZeroConstructor, IsPlainOldData)
	class UActorComponent*                             ReturnValue;                                              // (ExportObject, Parm, OutParm, ZeroConstructor, ReturnParm, InstancedReference, IsPlainOldData)
};

// Function Skill.UTSkill.FillPhases
struct AUTSkill_FillPhases_Params
{
};

// Function Skill.UTSkill.DoSkillCoolDown
struct AUTSkill_DoSkillCoolDown_Params
{
	class UUTSkillManagerComponent*                    SkillManagerComponent;                                    // (Parm, ZeroConstructor, InstancedReference, IsPlainOldData)
	int                                                coolDownIndex;                                            // (Parm, ZeroConstructor, IsPlainOldData)
	float                                              SpecialEnergyCost;                                        // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function Skill.UTSkill.CheckPlayCondition
struct AUTSkill_CheckPlayCondition_Params
{
	class UUTSkillManagerComponent*                    SkillManagerComponent;                                    // (Parm, ZeroConstructor, InstancedReference, IsPlainOldData)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Skill.UTSkill.CanSinglePhaseRepWithRPC
struct AUTSkill_CanSinglePhaseRepWithRPC_Params
{
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Skill.UTSkill.CanBePlayed
struct AUTSkill_CanBePlayed_Params
{
	class UUTSkillManagerComponent*                    SkillManagerComponent;                                    // (Parm, ZeroConstructor, InstancedReference, IsPlainOldData)
	bool                                               bShowErrorMsg;                                            // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Skill.UTSkillManagerComponent.UploadRecordSkillLog_Lua
struct UUTSkillManagerComponent_UploadRecordSkillLog_Lua_Params
{
	struct FString                                     Key;                                                      // (Parm, ZeroConstructor)
	struct FString                                     Content;                                                  // (Parm, ZeroConstructor)
};

// Function Skill.UTSkillManagerComponent.UploadRecordSkillLog
struct UUTSkillManagerComponent_UploadRecordSkillLog_Params
{
	struct FString                                     Key;                                                      // (Parm, ZeroConstructor)
	struct FString                                     Content;                                                  // (Parm, ZeroConstructor)
};

// Function Skill.UTSkillManagerComponent.UpdateSyncSkillCDData_Immediately
struct UUTSkillManagerComponent_UpdateSyncSkillCDData_Immediately_Params
{
	int                                                SkillUID;                                                 // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function Skill.UTSkillManagerComponent.UpdateSyncSkillCDData
struct UUTSkillManagerComponent_UpdateSyncSkillCDData_Params
{
	int                                                SkillUID;                                                 // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function Skill.UTSkillManagerComponent.UpdateSyncSkillActiveState
struct UUTSkillManagerComponent_UpdateSyncSkillActiveState_Params
{
	int                                                SkillUID;                                                 // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function Skill.UTSkillManagerComponent.UnRegisterActorBlackBorad
struct UUTSkillManagerComponent_UnRegisterActorBlackBorad_Params
{
	class AActor*                                      InActor;                                                  // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function Skill.UTSkillManagerComponent.TryDeleteOneSkillByClass
struct UUTSkillManagerComponent_TryDeleteOneSkillByClass_Params
{
	bool                                               IsImmediately;                                            // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function Skill.UTSkillManagerComponent.TryAddOneSkill
struct UUTSkillManagerComponent_TryAddOneSkill_Params
{
	bool                                               bActive;                                                  // (Parm, ZeroConstructor, IsPlainOldData)
	class UObject*                                     ScopeObject;                                              // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                UIElemType;                                               // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function Skill.UTSkillManagerComponent.TryActivateSkill
struct UUTSkillManagerComponent_TryActivateSkill_Params
{
	int                                                SkillIndex;                                               // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               bActive;                                                  // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function Skill.UTSkillManagerComponent.TriggerSkillEventBySkillPath
struct UUTSkillManagerComponent_TriggerSkillEventBySkillPath_Params
{
	TEnumAsByte<EUTSkillEventType>                     InEventEume;                                              // (Parm, ZeroConstructor, IsPlainOldData)
	struct FString                                     SkillPath;                                                // (Parm, ZeroConstructor)
};

// Function Skill.UTSkillManagerComponent.TriggerEvent
struct UUTSkillManagerComponent_TriggerEvent_Params
{
	int                                                SkillID;                                                  // (Parm, ZeroConstructor, IsPlainOldData)
	TEnumAsByte<EUTSkillEventType>                     EventType;                                                // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Skill.UTSkillManagerComponent.TraceTarget
struct UUTSkillManagerComponent_TraceTarget_Params
{
	struct FVector                                     StartTrace;                                               // (Parm, IsPlainOldData)
	struct FVector                                     EndTrace;                                                 // (Parm, IsPlainOldData)
	EUTPickerTargetType                                TargetType;                                               // (Parm, ZeroConstructor, IsPlainOldData)
	float                                              Radius;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
	class AActor*                                      TargetActor;                                              // (Parm, OutParm, ZeroConstructor, IsPlainOldData)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Skill.UTSkillManagerComponent.ToggleAllSkillUIShow
struct UUTSkillManagerComponent_ToggleAllSkillUIShow_Params
{
	bool                                               bShow;                                                    // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               bForce;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function Skill.UTSkillManagerComponent.SynOneSkillSynData
struct UUTSkillManagerComponent_SynOneSkillSynData_Params
{
	int                                                SkillSlot;                                                // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                theLastSkill;                                             // (Parm, ZeroConstructor, IsPlainOldData)
	TArray<struct FUTSkillSynSinglePhaseData>          PhaseDataList;                                            // (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm)
};

// Function Skill.UTSkillManagerComponent.SyncOneSkillState
struct UUTSkillManagerComponent_SyncOneSkillState_Params
{
	bool                                               RepSkillCD;                                               // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               RepSkillActiveState;                                      // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                RequestUID;                                               // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function Skill.UTSkillManagerComponent.SwitchSkill
struct UUTSkillManagerComponent_SwitchSkill_Params
{
	int                                                SkillID;                                                  // (Parm, ZeroConstructor, IsPlainOldData)
	TEnumAsByte<EUTSkillEventType>                     EventType;                                                // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function Skill.UTSkillManagerComponent.StopSkillWithSlot
struct UUTSkillManagerComponent_StopSkillWithSlot_Params
{
	int                                                SkillSlot;                                                // (Parm, ZeroConstructor, IsPlainOldData)
	EUTSkillStopReason                                 StopReason;                                               // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Skill.UTSkillManagerComponent.StopSkillWithID
struct UUTSkillManagerComponent_StopSkillWithID_Params
{
	int                                                SkillID;                                                  // (Parm, ZeroConstructor, IsPlainOldData)
	EUTSkillStopReason                                 StopReason;                                               // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Skill.UTSkillManagerComponent.StopSkillWithClient
struct UUTSkillManagerComponent_StopSkillWithClient_Params
{
	int                                                SkillUID;                                                 // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function Skill.UTSkillManagerComponent.StopSkillSpecific
struct UUTSkillManagerComponent_StopSkillSpecific_Params
{
	class AUTSkill*                                    Skill;                                                    // (Parm, ZeroConstructor, IsPlainOldData)
	EUTSkillStopReason                                 Reason;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function Skill.UTSkillManagerComponent.StopSkillAllButClasses
struct UUTSkillManagerComponent_StopSkillAllButClasses_Params
{
	TArray<struct FString>                             SkillClasses;                                             // (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm)
	EUTSkillStopReason                                 StopReason;                                               // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               bStopPassiveSkill;                                        // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function Skill.UTSkillManagerComponent.StopSkillAll
struct UUTSkillManagerComponent_StopSkillAll_Params
{
	EUTSkillStopReason                                 StopReason;                                               // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               bStopPassiveSkill;                                        // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function Skill.UTSkillManagerComponent.StopRecordSkillLog
struct UUTSkillManagerComponent_StopRecordSkillLog_Params
{
	bool                                               bUpload;                                                  // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function Skill.UTSkillManagerComponent.StopAllSkillButThis
struct UUTSkillManagerComponent_StopAllSkillButThis_Params
{
	class AUTSkill*                                    ThisSkill;                                                // (Parm, ZeroConstructor, IsPlainOldData)
	EUTSkillStopReason                                 StopReason;                                               // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               bStopPassiveSkill;                                        // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function Skill.UTSkillManagerComponent.StartRecordSkillLog
struct UUTSkillManagerComponent_StartRecordSkillLog_Params
{
	float                                              fMaxTime;                                                 // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function Skill.UTSkillManagerComponent.SkillUIShow
struct UUTSkillManagerComponent_SkillUIShow_Params
{
	int                                                UID;                                                      // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               bShow;                                                    // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               bForce;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function Skill.UTSkillManagerComponent.ShouldTriggerEvent
struct UUTSkillManagerComponent_ShouldTriggerEvent_Params
{
	int                                                SkillID;                                                  // (Parm, ZeroConstructor, IsPlainOldData)
	TEnumAsByte<EUTSkillEventType>                     EventType;                                                // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Skill.UTSkillManagerComponent.SetupOwnerAndSystem
struct UUTSkillManagerComponent_SetupOwnerAndSystem_Params
{
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Skill.UTSkillManagerComponent.SetSkillState
struct UUTSkillManagerComponent_SetSkillState_Params
{
	TArray<struct FUTSkillStateSyncData>               syncStateDatas;                                           // (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm)
};

// Function Skill.UTSkillManagerComponent.SetSkillOwner
struct UUTSkillManagerComponent_SetSkillOwner_Params
{
	class AActor*                                      tempActor;                                                // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function Skill.UTSkillManagerComponent.SetSkillLastPhase
struct UUTSkillManagerComponent_SetSkillLastPhase_Params
{
	class AUTSkill*                                    Skill;                                                    // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                PhaseIndex;                                               // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function Skill.UTSkillManagerComponent.SetSkillCurPhase
struct UUTSkillManagerComponent_SetSkillCurPhase_Params
{
	class AUTSkill*                                    Skill;                                                    // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                PhaseIndex;                                               // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function Skill.UTSkillManagerComponent.SetSkillActiveByUID
struct UUTSkillManagerComponent_SetSkillActiveByUID_Params
{
	int                                                SkillUID;                                                 // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               bActive;                                                  // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Skill.UTSkillManagerComponent.SetSkillActive
struct UUTSkillManagerComponent_SetSkillActive_Params
{
	int                                                SkillIndex;                                               // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               bActive;                                                  // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               bForceSet;                                                // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Skill.UTSkillManagerComponent.SetCurSkill
struct UUTSkillManagerComponent_SetCurSkill_Params
{
	int                                                SkillIndex;                                               // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                SkillSlot;                                                // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function Skill.UTSkillManagerComponent.SetAllCDTime
struct UUTSkillManagerComponent_SetAllCDTime_Params
{
	float                                              InNewCDTime;                                              // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function Skill.UTSkillManagerComponent.ServerTriggerEvent
struct UUTSkillManagerComponent_ServerTriggerEvent_Params
{
	int                                                SkillUID;                                                 // (Parm, ZeroConstructor, IsPlainOldData)
	TEnumAsByte<EUTSkillEventType>                     EventType;                                                // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function Skill.UTSkillManagerComponent.ServerStopSkill
struct UUTSkillManagerComponent_ServerStopSkill_Params
{
	int                                                SkillUID;                                                 // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function Skill.UTSkillManagerComponent.ServerStartSkill
struct UUTSkillManagerComponent_ServerStartSkill_Params
{
	int                                                SkillID;                                                  // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               bAutoCast;                                                // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Skill.UTSkillManagerComponent.ServerSetParameters
struct UUTSkillManagerComponent_ServerSetParameters_Params
{
	TArray<struct FSkillBlackBoardSyncData>            InData;                                                   // (ConstParm, Parm, ZeroConstructor, ReferenceParm)
	int                                                InSlotIndex;                                              // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function Skill.UTSkillManagerComponent.ServerRequestGenerateSkillUID
struct UUTSkillManagerComponent_ServerRequestGenerateSkillUID_Params
{
	struct FString                                     SkillPath;                                                // (Parm, ZeroConstructor)
};

// Function Skill.UTSkillManagerComponent.ServerNotifyRandomSeed
struct UUTSkillManagerComponent_ServerNotifyRandomSeed_Params
{
	int                                                Seed;                                                     // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function Skill.UTSkillManagerComponent.ServerCallSkillRemoteFunctionUnreliable
struct UUTSkillManagerComponent_ServerCallSkillRemoteFunctionUnreliable_Params
{
	struct FSkillRemoteCallParameters                  InParams;                                                 // (Parm)
};

// Function Skill.UTSkillManagerComponent.ServerCallSkillRemoteFunctionReliable
struct UUTSkillManagerComponent_ServerCallSkillRemoteFunctionReliable_Params
{
	struct FSkillRemoteCallParameters                  InParams;                                                 // (Parm)
};

// Function Skill.UTSkillManagerComponent.ResimulateSkillSynData
struct UUTSkillManagerComponent_ResimulateSkillSynData_Params
{
	int                                                SkillUID;                                                 // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function Skill.UTSkillManagerComponent.ResimulateSkillStringEvent
struct UUTSkillManagerComponent_ResimulateSkillStringEvent_Params
{
	int                                                SkillUID;                                                 // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function Skill.UTSkillManagerComponent.ResimulateSkillEvent
struct UUTSkillManagerComponent_ResimulateSkillEvent_Params
{
	int                                                SkillUID;                                                 // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function Skill.UTSkillManagerComponent.ResimulateAllSynData
struct UUTSkillManagerComponent_ResimulateAllSynData_Params
{
	EUTSkillStopReason                                 StopReason;                                               // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function Skill.UTSkillManagerComponent.ResetAllSkillCD
struct UUTSkillManagerComponent_ResetAllSkillCD_Params
{
};

// Function Skill.UTSkillManagerComponent.RequestSkillStates
struct UUTSkillManagerComponent_RequestSkillStates_Params
{
	bool                                               RepSkillCD;                                               // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               RepSkillActiveState;                                      // (Parm, ZeroConstructor, IsPlainOldData)
	TArray<int>                                        RequestUIDs;                                              // (ConstParm, Parm, ZeroConstructor, ReferenceParm)
};

// Function Skill.UTSkillManagerComponent.RepSkillSynSinglePhaseData
struct UUTSkillManagerComponent_RepSkillSynSinglePhaseData_Params
{
};

// Function Skill.UTSkillManagerComponent.ReplicateBlackboardOnce
struct UUTSkillManagerComponent_ReplicateBlackboardOnce_Params
{
	int                                                SkillUID;                                                 // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function Skill.UTSkillManagerComponent.ReplicateBlackboard
struct UUTSkillManagerComponent_ReplicateBlackboard_Params
{
	int                                                SkillUID;                                                 // (Parm, ZeroConstructor, IsPlainOldData)
	struct FName                                       Name;                                                     // (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm, IsPlainOldData)
	TEnumAsByte<EUAEBlackboardType>                    Type;                                                     // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function Skill.UTSkillManagerComponent.RemoveTriggerSkillPair
struct UUTSkillManagerComponent_RemoveTriggerSkillPair_Params
{
	class AUTSkill*                                    Skill;                                                    // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function Skill.UTSkillManagerComponent.RemoveSkillUIWidget
struct UUTSkillManagerComponent_RemoveSkillUIWidget_Params
{
	struct FString                                     SkillClassName;                                           // (Parm, ZeroConstructor)
	struct FSoftObjectPath                             objPath;                                                  // (Parm)
};

// Function Skill.UTSkillManagerComponent.RemoveSkillRecord
struct UUTSkillManagerComponent_RemoveSkillRecord_Params
{
	class AUTSkill*                                    Skill;                                                    // (Parm, ZeroConstructor, IsPlainOldData)
	float                                              reserveTime;                                              // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function Skill.UTSkillManagerComponent.RemoveSkillParameter
struct UUTSkillManagerComponent_RemoveSkillParameter_Params
{
	struct FSkillParamater                             Parameter;                                                // (ConstParm, Parm, OutParm, ReferenceParm)
};

// Function Skill.UTSkillManagerComponent.RemoveSkillCover
struct UUTSkillManagerComponent_RemoveSkillCover_Params
{
};

// Function Skill.UTSkillManagerComponent.RemoveRecordSkillUIByPath
struct UUTSkillManagerComponent_RemoveRecordSkillUIByPath_Params
{
	struct FString                                     SkillClassName;                                           // (Parm, ZeroConstructor)
	struct FSoftObjectPath                             objPath;                                                  // (Parm)
};

// Function Skill.UTSkillManagerComponent.RemoveRecordSkillUIByClass
struct UUTSkillManagerComponent_RemoveRecordSkillUIByClass_Params
{
	struct FString                                     SkillClassName;                                           // (Parm, ZeroConstructor)
};

// Function Skill.UTSkillManagerComponent.RemoveAllSkillUI
struct UUTSkillManagerComponent_RemoveAllSkillUI_Params
{
};

// Function Skill.UTSkillManagerComponent.RemoveAddedSkill
struct UUTSkillManagerComponent_RemoveAddedSkill_Params
{
	int                                                SkillUID;                                                 // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function Skill.UTSkillManagerComponent.RegistSkillUIWidgetBP
struct UUTSkillManagerComponent_RegistSkillUIWidgetBP_Params
{
	struct FString                                     SkillClassName;                                           // (Parm, ZeroConstructor)
	struct FSoftObjectPath                             objPath;                                                  // (Parm)
};

// Function Skill.UTSkillManagerComponent.RegisterActorBlackBorad
struct UUTSkillManagerComponent_RegisterActorBlackBorad_Params
{
	class AActor*                                      InActor;                                                  // (Parm, ZeroConstructor, IsPlainOldData)
	class UUAEBlackboard*                              RegisterBlackboard;                                       // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function Skill.UTSkillManagerComponent.RefreshSkillCDFromRepData_One
struct UUTSkillManagerComponent_RefreshSkillCDFromRepData_One_Params
{
	class UWorld*                                      CurWorld;                                                 // (Parm, ZeroConstructor, IsPlainOldData)
	class UUTSkillCDBase*                              TargetSkillCD;                                            // (Parm, ZeroConstructor, InstancedReference, IsPlainOldData)
	struct FUTSkillSyncData_CD                         FromCDData;                                               // (ConstParm, Parm, OutParm, ReferenceParm, IsPlainOldData)
	TEnumAsByte<ENetRole>                              NetRole;                                                  // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function Skill.UTSkillManagerComponent.RefreshSkillCDFromRepData
struct UUTSkillManagerComponent_RefreshSkillCDFromRepData_Params
{
	int                                                InSkillIndex;                                             // (Parm, ZeroConstructor, IsPlainOldData)
	struct FSkillCDRepData                             InCDData;                                                 // (ConstParm, Parm, OutParm, ReferenceParm)
};

// Function Skill.UTSkillManagerComponent.QuarySkillParamatersBySkillBP
struct UUTSkillManagerComponent_QuarySkillParamatersBySkillBP_Params
{
	class AUTSkill*                                    Skill;                                                    // (Parm, ZeroConstructor, IsPlainOldData)
	TArray<struct FSkillParamater>                     ParamResult;                                              // (Parm, OutParm, ZeroConstructor)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Skill.UTSkillManagerComponent.PreCheckNewSkill
struct UUTSkillManagerComponent_PreCheckNewSkill_Params
{
	int                                                SkillID;                                                  // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Skill.UTSkillManagerComponent.OnStopSkill
struct UUTSkillManagerComponent_OnStopSkill_Params
{
	class AUTSkill*                                    Skill;                                                    // (Parm, ZeroConstructor, IsPlainOldData)
	EUTSkillStopReason                                 StopReason;                                               // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function Skill.UTSkillManagerComponent.OnSkillSynSinglePhaseDataChange
struct UUTSkillManagerComponent_OnSkillSynSinglePhaseDataChange_Params
{
	bool                                               WithRPC;                                                  // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function Skill.UTSkillManagerComponent.OnRepSkillData_BP
struct UUTSkillManagerComponent_OnRepSkillData_BP_Params
{
};

// Function Skill.UTSkillManagerComponent.OnRep_SkillUIDRepDataList
struct UUTSkillManagerComponent_OnRep_SkillUIDRepDataList_Params
{
};

// Function Skill.UTSkillManagerComponent.OnRep_SkillPhaseListSynData
struct UUTSkillManagerComponent_OnRep_SkillPhaseListSynData_Params
{
};

// Function Skill.UTSkillManagerComponent.OnRep_SkillHitInfo
struct UUTSkillManagerComponent_OnRep_SkillHitInfo_Params
{
};

// Function Skill.UTSkillManagerComponent.OnRep_SkillCDDatas
struct UUTSkillManagerComponent_OnRep_SkillCDDatas_Params
{
};

// Function Skill.UTSkillManagerComponent.OnRep_SkillActiveState
struct UUTSkillManagerComponent_OnRep_SkillActiveState_Params
{
};

// Function Skill.UTSkillManagerComponent.OnRep_ReplicatedBlackboard
struct UUTSkillManagerComponent_OnRep_ReplicatedBlackboard_Params
{
};

// Function Skill.UTSkillManagerComponent.OnRep_AddedSkillList
struct UUTSkillManagerComponent_OnRep_AddedSkillList_Params
{
	TArray<struct FUTAddedSkillSturct>                 originList;                                               // (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm)
};

// Function Skill.UTSkillManagerComponent.OnInterruptSkill
struct UUTSkillManagerComponent_OnInterruptSkill_Params
{
	class AUTSkill*                                    Skill;                                                    // (Parm, ZeroConstructor, IsPlainOldData)
	EUTSkillStopReason                                 StopReason;                                               // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function Skill.UTSkillManagerComponent.OnEndViewTarget
struct UUTSkillManagerComponent_OnEndViewTarget_Params
{
	class APlayerController*                           Controller;                                               // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function Skill.UTSkillManagerComponent.OnControllerArrived_BP
struct UUTSkillManagerComponent_OnControllerArrived_BP_Params
{
};

// Function Skill.UTSkillManagerComponent.OnControllerArrived
struct UUTSkillManagerComponent_OnControllerArrived_Params
{
};

// Function Skill.UTSkillManagerComponent.OnBecomeViewTarget
struct UUTSkillManagerComponent_OnBecomeViewTarget_Params
{
	class APlayerController*                           Controller;                                               // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function Skill.UTSkillManagerComponent.OnAsyncLoadFinishedByItem
struct UUTSkillManagerComponent_OnAsyncLoadFinishedByItem_Params
{
	int                                                SkillUID;                                                 // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function Skill.UTSkillManagerComponent.NetMulticastCallSkillRemoteFunctionUnreliable
struct UUTSkillManagerComponent_NetMulticastCallSkillRemoteFunctionUnreliable_Params
{
	struct FSkillRemoteCallParameters                  InParams;                                                 // (Parm)
};

// Function Skill.UTSkillManagerComponent.NetMulticastCallSkillRemoteFunctionReliable
struct UUTSkillManagerComponent_NetMulticastCallSkillRemoteFunctionReliable_Params
{
	struct FSkillRemoteCallParameters                  InParams;                                                 // (Parm)
};

// Function Skill.UTSkillManagerComponent.MulticastTrySetSinglePhaseSkillUIDBySlot
struct UUTSkillManagerComponent_MulticastTrySetSinglePhaseSkillUIDBySlot_Params
{
	int                                                SkillSlot;                                                // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                SkillUID;                                                 // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function Skill.UTSkillManagerComponent.MulticastTrySetSinglePhaseIndexBySlot
struct UUTSkillManagerComponent_MulticastTrySetSinglePhaseIndexBySlot_Params
{
	int                                                SkillSlot;                                                // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                PhaseIndex;                                               // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function Skill.UTSkillManagerComponent.MulticastInitSinglePhaseDataOnSetSkillIndex
struct UUTSkillManagerComponent_MulticastInitSinglePhaseDataOnSetSkillIndex_Params
{
	int                                                SkillSlot;                                                // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                SkillIndex;                                               // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                SkillUID;                                                 // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function Skill.UTSkillManagerComponent.ModifySkillCD
struct UUTSkillManagerComponent_ModifySkillCD_Params
{
	struct FString                                     SkillName;                                                // (Parm, ZeroConstructor)
	int                                                Index;                                                    // (Parm, ZeroConstructor, IsPlainOldData)
	ESkillAttrOperator                                 Op;                                                       // (Parm, ZeroConstructor, IsPlainOldData)
	float                                              Value;                                                    // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function Skill.UTSkillManagerComponent.LoadSyncIfLoadingBySkillUID
struct UUTSkillManagerComponent_LoadSyncIfLoadingBySkillUID_Params
{
	int                                                SkillUID;                                                 // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Skill.UTSkillManagerComponent.LoadSyncIfLoadingByClassName
struct UUTSkillManagerComponent_LoadSyncIfLoadingByClassName_Params
{
	struct FString                                     SkillClassName;                                           // (Parm, ZeroConstructor)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Skill.UTSkillManagerComponent.LoadSyncIfLoading
struct UUTSkillManagerComponent_LoadSyncIfLoading_Params
{
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Skill.UTSkillManagerComponent.LazyLoadGlobalUIDData
struct UUTSkillManagerComponent_LazyLoadGlobalUIDData_Params
{
};

// Function Skill.UTSkillManagerComponent.K2_GetBlackboard
struct UUTSkillManagerComponent_K2_GetBlackboard_Params
{
	class AUTSkill*                                    InSkill;                                                  // (Parm, ZeroConstructor, IsPlainOldData)
	class UUAEBlackboard*                              ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Skill.UTSkillManagerComponent.K2_ForEachSkill
struct UUTSkillManagerComponent_K2_ForEachSkill_Params
{
	struct FScriptDelegate                             Functor;                                                  // (Parm, ZeroConstructor)
};

// Function Skill.UTSkillManagerComponent.IsTheSkillInCasting
struct UUTSkillManagerComponent_IsTheSkillInCasting_Params
{
	int                                                SkillIndex;                                               // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Skill.UTSkillManagerComponent.IsSkillCDOK
struct UUTSkillManagerComponent_IsSkillCDOK_Params
{
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Skill.UTSkillManagerComponent.IsSkillActivate
struct UUTSkillManagerComponent_IsSkillActivate_Params
{
	int                                                SkillIndex;                                               // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Skill.UTSkillManagerComponent.IsReadyToCastSkill
struct UUTSkillManagerComponent_IsReadyToCastSkill_Params
{
	int                                                SkillID;                                                  // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Skill.UTSkillManagerComponent.IsHasInitSkillSystem
struct UUTSkillManagerComponent_IsHasInitSkillSystem_Params
{
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Skill.UTSkillManagerComponent.IsForceStartSkillAction
struct UUTSkillManagerComponent_IsForceStartSkillAction_Params
{
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Skill.UTSkillManagerComponent.IsCastingSkillIndex
struct UUTSkillManagerComponent_IsCastingSkillIndex_Params
{
	int                                                SkillIndex;                                               // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Skill.UTSkillManagerComponent.IsCastingSkill
struct UUTSkillManagerComponent_IsCastingSkill_Params
{
	bool                                               bFilterPassiveSkill;                                      // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Skill.UTSkillManagerComponent.InitSkillSystemAync
struct UUTSkillManagerComponent_InitSkillSystemAync_Params
{
};

// Function Skill.UTSkillManagerComponent.InitSkillSystem
struct UUTSkillManagerComponent_InitSkillSystem_Params
{
	bool                                               isDedicateServer;                                         // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function Skill.UTSkillManagerComponent.InitOneSkill
struct UUTSkillManagerComponent_InitOneSkill_Params
{
	class UClass*                                      SkillTemplate;                                            // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                SkillIndex;                                               // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               bActive;                                                  // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                UIElemType;                                               // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Skill.UTSkillManagerComponent.InitAndGetSkill
struct UUTSkillManagerComponent_InitAndGetSkill_Params
{
	int                                                SkillID;                                                  // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                SkillSlotIndex;                                           // (Parm, OutParm, ZeroConstructor, IsPlainOldData)
	class AUTSkill*                                    ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Skill.UTSkillManagerComponent.GetUAEBlackboard
struct UUTSkillManagerComponent_GetUAEBlackboard_Params
{
	class AUTSkill*                                    InSkill;                                                  // (Parm, ZeroConstructor, IsPlainOldData)
	class UUAEBlackboard*                              ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Skill.UTSkillManagerComponent.GetSyncSkillCDDataByUID
struct UUTSkillManagerComponent_GetSyncSkillCDDataByUID_Params
{
	int                                                SkillUID;                                                 // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               bFindRepData;                                             // (Parm, OutParm, ZeroConstructor, IsPlainOldData)
	struct FSkillCDRepData                             ReturnValue;                                              // (Parm, OutParm, ReturnParm)
};

// Function Skill.UTSkillManagerComponent.GetSkillUIDBySoftClass
struct UUTSkillManagerComponent_GetSkillUIDBySoftClass_Params
{
	int                                                ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Skill.UTSkillManagerComponent.GetSkillUIDByIndex
struct UUTSkillManagerComponent_GetSkillUIDByIndex_Params
{
	int                                                SkillIndex;                                               // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Skill.UTSkillManagerComponent.GetSkillUIDByClassPath
struct UUTSkillManagerComponent_GetSkillUIDByClassPath_Params
{
	struct FString                                     SkillClassPath;                                           // (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm)
	bool                                               AutoGenerateNewID;                                        // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Skill.UTSkillManagerComponent.GetSkillState
struct UUTSkillManagerComponent_GetSkillState_Params
{
	TArray<struct FUTSkillStateSyncData>               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm)
};

// Function Skill.UTSkillManagerComponent.GetSkillSoftClassByUID
struct UUTSkillManagerComponent_GetSkillSoftClassByUID_Params
{
	int                                                InSkillUID;                                               // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function Skill.UTSkillManagerComponent.GetSkillSlotBySkill
struct UUTSkillManagerComponent_GetSkillSlotBySkill_Params
{
	class AUTSkill*                                    param1;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Skill.UTSkillManagerComponent.GetSkillSimulateRecord
struct UUTSkillManagerComponent_GetSkillSimulateRecord_Params
{
	int                                                SkillUID;                                                 // (Parm, ZeroConstructor, IsPlainOldData)
	struct FString                                     ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm)
};

// Function Skill.UTSkillManagerComponent.GetSkillsByTag
struct UUTSkillManagerComponent_GetSkillsByTag_Params
{
	struct FName                                       Tag;                                                      // (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm, IsPlainOldData)
	bool                                               bIncludeDeactivateSkill;                                  // (Parm, ZeroConstructor, IsPlainOldData)
	TArray<class AUTSkill*>                            ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm)
};

// Function Skill.UTSkillManagerComponent.GetSkillsByGroup
struct UUTSkillManagerComponent_GetSkillsByGroup_Params
{
	struct FName                                       SkillGroup;                                               // (Parm, ZeroConstructor, IsPlainOldData)
	TArray<class AUTSkill*>                            ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm)
};

// Function Skill.UTSkillManagerComponent.GetSkillPhaseListSynDataString
struct UUTSkillManagerComponent_GetSkillPhaseListSynDataString_Params
{
	struct FString                                     ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm)
};

// Function Skill.UTSkillManagerComponent.GetSkillPhaseByIndex
struct UUTSkillManagerComponent_GetSkillPhaseByIndex_Params
{
	class UClass*                                      skillClass;                                               // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                PhaseIndex;                                               // (Parm, ZeroConstructor, IsPlainOldData)
	class UUTSkillPhase*                               ReturnValue;                                              // (ExportObject, Parm, OutParm, ZeroConstructor, ReturnParm, InstancedReference, IsPlainOldData)
};

// Function Skill.UTSkillManagerComponent.GetSkillName
struct UUTSkillManagerComponent_GetSkillName_Params
{
	int                                                SkillIndex;                                               // (Parm, ZeroConstructor, IsPlainOldData)
	struct FString                                     ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm)
};

// Function Skill.UTSkillManagerComponent.GetSkillMemberByTag
struct UUTSkillManagerComponent_GetSkillMemberByTag_Params
{
	class UClass*                                      skillClass;                                               // (Parm, ZeroConstructor, IsPlainOldData)
	struct FString                                     Tag;                                                      // (Parm, ZeroConstructor)
	class UUTSkillBaseWidget*                          ReturnValue;                                              // (ExportObject, Parm, OutParm, ZeroConstructor, ReturnParm, InstancedReference, IsPlainOldData)
};

// Function Skill.UTSkillManagerComponent.GetSkillLastPhase
struct UUTSkillManagerComponent_GetSkillLastPhase_Params
{
	class AUTSkill*                                    Skill;                                                    // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Skill.UTSkillManagerComponent.GetSkillIndicesByTag
struct UUTSkillManagerComponent_GetSkillIndicesByTag_Params
{
	struct FName                                       Tag;                                                      // (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm, IsPlainOldData)
	bool                                               bIncludeDeactivateSkill;                                  // (Parm, ZeroConstructor, IsPlainOldData)
	TArray<int>                                        ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm)
};

// Function Skill.UTSkillManagerComponent.GetSkillIndexByUID
struct UUTSkillManagerComponent_GetSkillIndexByUID_Params
{
	int                                                SkillUID;                                                 // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               FindFromArchetype;                                        // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Skill.UTSkillManagerComponent.GetSkillIndexByTag
struct UUTSkillManagerComponent_GetSkillIndexByTag_Params
{
	struct FName                                       Tag;                                                      // (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm, IsPlainOldData)
	bool                                               bIncludeDeactivateSkill;                                  // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Skill.UTSkillManagerComponent.GetSkillIndexByPathFormArchetype
struct UUTSkillManagerComponent_GetSkillIndexByPathFormArchetype_Params
{
	struct FString                                     PathName;                                                 // (Parm, ZeroConstructor)
	int                                                ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Skill.UTSkillManagerComponent.GetSkillIndexByClassName
struct UUTSkillManagerComponent_GetSkillIndexByClassName_Params
{
	struct FString                                     ClassName;                                                // (Parm, ZeroConstructor)
	int                                                ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Skill.UTSkillManagerComponent.GetSkillIndexByClass
struct UUTSkillManagerComponent_GetSkillIndexByClass_Params
{
	class UClass*                                      skillClass;                                               // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               bFetchArchetypes;                                         // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Skill.UTSkillManagerComponent.GetSkillIndex
struct UUTSkillManagerComponent_GetSkillIndex_Params
{
	class AUTSkill*                                    Skill;                                                    // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Skill.UTSkillManagerComponent.GetSkillGlobalUIDByClass
struct UUTSkillManagerComponent_GetSkillGlobalUIDByClass_Params
{
	class UClass*                                      skillClass;                                               // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Skill.UTSkillManagerComponent.GetSkillCurPhase
struct UUTSkillManagerComponent_GetSkillCurPhase_Params
{
	class AUTSkill*                                    Skill;                                                    // (ConstParm, Parm, ZeroConstructor, IsPlainOldData)
	int                                                ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Skill.UTSkillManagerComponent.GetSkillClassPathByUID
struct UUTSkillManagerComponent_GetSkillClassPathByUID_Params
{
	int                                                SkillUID;                                                 // (Parm, ZeroConstructor, IsPlainOldData)
	struct FString                                     ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm)
};

// Function Skill.UTSkillManagerComponent.GetSkillClassNameByUID
struct UUTSkillManagerComponent_GetSkillClassNameByUID_Params
{
	int                                                SkillUID;                                                 // (Parm, ZeroConstructor, IsPlainOldData)
	struct FString                                     ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm)
};

// Function Skill.UTSkillManagerComponent.GetSkillCDCurrentTime
struct UUTSkillManagerComponent_GetSkillCDCurrentTime_Params
{
	int                                                SkillUID;                                                 // (Parm, ZeroConstructor, IsPlainOldData)
	float                                              ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Skill.UTSkillManagerComponent.GetSkillByUID
struct UUTSkillManagerComponent_GetSkillByUID_Params
{
	int                                                SkillUID;                                                 // (Parm, ZeroConstructor, IsPlainOldData)
	class AUTSkill*                                    ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Skill.UTSkillManagerComponent.GetSkillByTag
struct UUTSkillManagerComponent_GetSkillByTag_Params
{
	struct FName                                       Tag;                                                      // (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm, IsPlainOldData)
	bool                                               bIncludeDeactivateSkill;                                  // (Parm, ZeroConstructor, IsPlainOldData)
	class AUTSkill*                                    ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Skill.UTSkillManagerComponent.GetSkillByName
struct UUTSkillManagerComponent_GetSkillByName_Params
{
	struct FString                                     SkillName;                                                // (Parm, ZeroConstructor)
	class AUTSkill*                                    ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Skill.UTSkillManagerComponent.GetSkillByIndex
struct UUTSkillManagerComponent_GetSkillByIndex_Params
{
	int                                                SkillIndex;                                               // (Parm, ZeroConstructor, IsPlainOldData)
	class AUTSkill*                                    ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Skill.UTSkillManagerComponent.GetSkillByClassName
struct UUTSkillManagerComponent_GetSkillByClassName_Params
{
	struct FString                                     SkillClassName;                                           // (Parm, ZeroConstructor)
	class AUTSkill*                                    ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Skill.UTSkillManagerComponent.GetSkillByClassFName
struct UUTSkillManagerComponent_GetSkillByClassFName_Params
{
	struct FName                                       SkillClassName;                                           // (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm, IsPlainOldData)
	class AUTSkill*                                    ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Skill.UTSkillManagerComponent.GetSkillBaseDataByUID
struct UUTSkillManagerComponent_GetSkillBaseDataByUID_Params
{
	int                                                SkillUID;                                                 // (Parm, ZeroConstructor, IsPlainOldData)
	struct FUTSkillCreateData                          ReturnValue;                                              // (Parm, OutParm, ReturnParm)
};

// Function Skill.UTSkillManagerComponent.GetSkillBaseDataBySkill
struct UUTSkillManagerComponent_GetSkillBaseDataBySkill_Params
{
	class AUTSkill*                                    Skill;                                                    // (Parm, ZeroConstructor, IsPlainOldData)
	struct FUTSkillCreateData                          ReturnValue;                                              // (Parm, OutParm, ReturnParm)
};

// Function Skill.UTSkillManagerComponent.GetSkillBaseDataByIndex
struct UUTSkillManagerComponent_GetSkillBaseDataByIndex_Params
{
	int                                                SkillIndex;                                               // (Parm, ZeroConstructor, IsPlainOldData)
	struct FUTSkillCreateData                          ReturnValue;                                              // (Parm, OutParm, ReturnParm)
};

// Function Skill.UTSkillManagerComponent.GetSkillBaseDataByClass
struct UUTSkillManagerComponent_GetSkillBaseDataByClass_Params
{
	class UClass*                                      skillClass;                                               // (Parm, ZeroConstructor, IsPlainOldData)
	struct FUTSkillCreateData                          ReturnValue;                                              // (Parm, OutParm, ReturnParm)
};

// Function Skill.UTSkillManagerComponent.GetSkillArcheTypeByClassName
struct UUTSkillManagerComponent_GetSkillArcheTypeByClassName_Params
{
	struct FString                                     archeClassName;                                           // (Parm, ZeroConstructor)
	int                                                targetIndex;                                              // (Parm, OutParm, ZeroConstructor, IsPlainOldData)
};

// Function Skill.UTSkillManagerComponent.GetSkill
struct UUTSkillManagerComponent_GetSkill_Params
{
	int                                                SkillIndex;                                               // (Parm, ZeroConstructor, IsPlainOldData)
	class AUTSkill*                                    ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Skill.UTSkillManagerComponent.GetRestCoolDownTime
struct UUTSkillManagerComponent_GetRestCoolDownTime_Params
{
	int                                                SkillID;                                                  // (Parm, ZeroConstructor, IsPlainOldData)
	float                                              ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Skill.UTSkillManagerComponent.GetRealOwnerRoleSafety
struct UUTSkillManagerComponent_GetRealOwnerRoleSafety_Params
{
	TEnumAsByte<ENetRole>                              ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Skill.UTSkillManagerComponent.GetParamBySelector
struct UUTSkillManagerComponent_GetParamBySelector_Params
{
	struct FName                                       SelectedKeyName;                                          // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                InSlotIndex;                                              // (Parm, ZeroConstructor, IsPlainOldData)
	struct FSkillBlackBoardSyncData                    OutData;                                                  // (Parm, OutParm)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Skill.UTSkillManagerComponent.GetCurSkills
struct UUTSkillManagerComponent_GetCurSkills_Params
{
	TArray<class AUTSkill*>                            ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm)
};

// Function Skill.UTSkillManagerComponent.GetCurSkillPhases
struct UUTSkillManagerComponent_GetCurSkillPhases_Params
{
	TArray<class UUTSkillPhase*>                       ReturnValue;                                              // (ExportObject, Parm, OutParm, ZeroConstructor, ReturnParm)
};

// Function Skill.UTSkillManagerComponent.GetCurSkillPhase
struct UUTSkillManagerComponent_GetCurSkillPhase_Params
{
	int                                                SkillSlot;                                                // (Parm, ZeroConstructor, IsPlainOldData)
	class UUTSkillPhase*                               ReturnValue;                                              // (ExportObject, Parm, OutParm, ZeroConstructor, ReturnParm, InstancedReference, IsPlainOldData)
};

// Function Skill.UTSkillManagerComponent.GetCurSkillIndexes
struct UUTSkillManagerComponent_GetCurSkillIndexes_Params
{
	TArray<int>                                        ReturnValue;                                              // (ConstParm, Parm, OutParm, ZeroConstructor, ReturnParm, ReferenceParm)
};

// Function Skill.UTSkillManagerComponent.GetCurSkillIndexBySlot
struct UUTSkillManagerComponent_GetCurSkillIndexBySlot_Params
{
	int                                                SkillSlot;                                                // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Skill.UTSkillManagerComponent.GetCurSkillIndex
struct UUTSkillManagerComponent_GetCurSkillIndex_Params
{
	int                                                ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Skill.UTSkillManagerComponent.GetCurSkill
struct UUTSkillManagerComponent_GetCurSkill_Params
{
	int                                                SkillSlot;                                                // (Parm, ZeroConstructor, IsPlainOldData)
	class AUTSkill*                                    ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Skill.UTSkillManagerComponent.GetCurMonopolizeSkills
struct UUTSkillManagerComponent_GetCurMonopolizeSkills_Params
{
	TArray<int>                                        ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm)
};

// Function Skill.UTSkillManagerComponent.GetCastingSlotBySkillID
struct UUTSkillManagerComponent_GetCastingSlotBySkillID_Params
{
	int                                                SkillID;                                                  // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Skill.UTSkillManagerComponent.GetBlackBoard
struct UUTSkillManagerComponent_GetBlackBoard_Params
{
	int                                                SkillUID;                                                 // (Parm, ZeroConstructor, IsPlainOldData)
	class UUAEBlackboard*                              ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Skill.UTSkillManagerComponent.GetAllSkillSimulateRecord
struct UUTSkillManagerComponent_GetAllSkillSimulateRecord_Params
{
	struct FString                                     ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm)
};

// Function Skill.UTSkillManagerComponent.GetAllMaxCDTimeAverage
struct UUTSkillManagerComponent_GetAllMaxCDTimeAverage_Params
{
	float                                              ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Skill.UTSkillManagerComponent.GetAllCDTimeAverage
struct UUTSkillManagerComponent_GetAllCDTimeAverage_Params
{
	float                                              ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Skill.UTSkillManagerComponent.GetAllCastingSkillIndex
struct UUTSkillManagerComponent_GetAllCastingSkillIndex_Params
{
	TArray<int>                                        ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm)
};

// Function Skill.UTSkillManagerComponent.ForEachSkillWithTag
struct UUTSkillManagerComponent_ForEachSkillWithTag_Params
{
	struct FScriptDelegate                             Functor;                                                  // (Parm, ZeroConstructor)
	struct FName                                       Tag;                                                      // (Parm, ZeroConstructor, IsPlainOldData)
};

// DelegateFunction Skill.UTSkillManagerComponent.ForEachSkillFunctor__DelegateSignature
struct UUTSkillManagerComponent_ForEachSkillFunctor__DelegateSignature_Params
{
	class AUTSkill*                                    Skill;                                                    // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                SkillIndex;                                               // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function Skill.UTSkillManagerComponent.ForceInitSkillByClassName
struct UUTSkillManagerComponent_ForceInitSkillByClassName_Params
{
	struct FString                                     SkillClassName;                                           // (Parm, ZeroConstructor)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Skill.UTSkillManagerComponent.FindRelatedCurSkillIndex
struct UUTSkillManagerComponent_FindRelatedCurSkillIndex_Params
{
	int                                                SkillID;                                                  // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                tempRelatedSkillSlot;                                     // (Parm, OutParm, ZeroConstructor, IsPlainOldData)
	bool                                               PeekSlotIndex;                                            // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Skill.UTSkillManagerComponent.EndRecordSkillLog
struct UUTSkillManagerComponent_EndRecordSkillLog_Params
{
};

// Function Skill.UTSkillManagerComponent.DeleteOneSkillByClass
struct UUTSkillManagerComponent_DeleteOneSkillByClass_Params
{
	bool                                               bCheckItemExist;                                          // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function Skill.UTSkillManagerComponent.ClientStopSkill
struct UUTSkillManagerComponent_ClientStopSkill_Params
{
	int                                                SkillUID;                                                 // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function Skill.UTSkillManagerComponent.ClientStartSkill
struct UUTSkillManagerComponent_ClientStartSkill_Params
{
	int                                                SkillID;                                                  // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               bAutoCast;                                                // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function Skill.UTSkillManagerComponent.ClientCheckSkillGlobalUIDDataAssetVersion
struct UUTSkillManagerComponent_ClientCheckSkillGlobalUIDDataAssetVersion_Params
{
	struct FString                                     ServerVersionCode;                                        // (Parm, ZeroConstructor)
};

// Function Skill.UTSkillManagerComponent.ClientCallSkillRemoteFunctionUnreliable
struct UUTSkillManagerComponent_ClientCallSkillRemoteFunctionUnreliable_Params
{
	struct FSkillRemoteCallParameters                  InParams;                                                 // (Parm)
};

// Function Skill.UTSkillManagerComponent.ClientCallSkillRemoteFunctionReliable
struct UUTSkillManagerComponent_ClientCallSkillRemoteFunctionReliable_Params
{
	struct FSkillRemoteCallParameters                  InParams;                                                 // (Parm)
};

// Function Skill.UTSkillManagerComponent.ClearSkill
struct UUTSkillManagerComponent_ClearSkill_Params
{
	bool                                               bDeleteSkill;                                             // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               bDestroySkillActor;                                       // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function Skill.UTSkillManagerComponent.CheckSkillCover
struct UUTSkillManagerComponent_CheckSkillCover_Params
{
	int                                                SkillID;                                                  // (Parm, OutParm, ZeroConstructor, IsPlainOldData)
};

// Function Skill.UTSkillManagerComponent.CheckRemoveSkill
struct UUTSkillManagerComponent_CheckRemoveSkill_Params
{
	TArray<class UClass*>                              SkillClassList;                                           // (Parm, OutParm, ZeroConstructor)
	bool                                               AutoStopSkill;                                            // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function Skill.UTSkillManagerComponent.CheckNewSkill
struct UUTSkillManagerComponent_CheckNewSkill_Params
{
	int                                                SkillID;                                                  // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                ReplaceSkillSlot;                                         // (Parm, OutParm, ZeroConstructor, IsPlainOldData)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Skill.UTSkillManagerComponent.CheckAutoSkill
struct UUTSkillManagerComponent_CheckAutoSkill_Params
{
};

// Function Skill.UTSkillManagerComponent.BothSideSetParameters
struct UUTSkillManagerComponent_BothSideSetParameters_Params
{
	TArray<struct FSkillBlackBoardSyncData>            InData;                                                   // (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm)
	int                                                InSlotIndex;                                              // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function Skill.UTSkillManagerComponent.AsyncInitOneSkill
struct UUTSkillManagerComponent_AsyncInitOneSkill_Params
{
	int                                                SkillUID;                                                 // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               bAutoActive;                                              // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function Skill.UTSkillManagerComponent.AddTriggerSkillPair
struct UUTSkillManagerComponent_AddTriggerSkillPair_Params
{
	class AUTSkill*                                    InSkill;                                                  // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function Skill.UTSkillManagerComponent.AddSkillSimulateRecord
struct UUTSkillManagerComponent_AddSkillSimulateRecord_Params
{
	int                                                SkillUID;                                                 // (Parm, ZeroConstructor, IsPlainOldData)
	struct FString                                     RecordKey;                                                // (Parm, ZeroConstructor)
	struct FString                                     RecordValue;                                              // (Parm, ZeroConstructor)
};

// Function Skill.UTSkillManagerComponent.AddSkillParameter
struct UUTSkillManagerComponent_AddSkillParameter_Params
{
	struct FSkillParamater                             Parameter;                                                // (ConstParm, Parm, OutParm, ReferenceParm)
};

// Function Skill.UTSkillManagerComponent.AddSkillCover
struct UUTSkillManagerComponent_AddSkillCover_Params
{
	bool                                               bIsForceLoad;                                             // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function Skill.UTSkillInterface.TriggerEvent
struct UUTSkillInterface_TriggerEvent_Params
{
	int                                                SkillID;                                                  // (Parm, ZeroConstructor, IsPlainOldData)
	TEnumAsByte<EUTSkillEventType>                     EventType;                                                // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function Skill.UTSkillInterface.HandleSkillStart
struct UUTSkillInterface_HandleSkillStart_Params
{
	int                                                SkillID;                                                  // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function Skill.UTSkillInterface.HandleSkillEnd
struct UUTSkillInterface_HandleSkillEnd_Params
{
	int                                                SkillID;                                                  // (Parm, ZeroConstructor, IsPlainOldData)
	EUTSkillStopReason                                 Reason;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function Skill.UTSkillPicker.TickPicker
struct UUTSkillPicker_TickPicker_Params
{
	float                                              DeltaTime;                                                // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Skill.UTSkillPicker.PickTargetsInner
struct UUTSkillPicker_PickTargetsInner_Params
{
	struct FVector                                     OriginPoint;                                              // (Parm, IsPlainOldData)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Skill.UTSkillPicker.PickTargets
struct UUTSkillPicker_PickTargets_Params
{
	struct FVector                                     OriginPoint;                                              // (Parm, IsPlainOldData)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Skill.UTSkillPickerFilter.IsActorFiltered
struct UUTSkillPickerFilter_IsActorFiltered_Params
{
	class AActor*                                      TargetActor;                                              // (Parm, ZeroConstructor, IsPlainOldData)
	class AActor*                                      Owner;                                                    // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Skill.UTSkillPickerFilter.HandleFilterArrayExtra
struct UUTSkillPickerFilter_HandleFilterArrayExtra_Params
{
	TArray<struct FUTSkillPickedTarget>                inArray;                                                  // (Parm, OutParm, ZeroConstructor, ReferenceParm)
	class AActor*                                      Owner;                                                    // (Parm, ZeroConstructor, IsPlainOldData)
	TArray<struct FUTSkillPickedTarget>                OutArray;                                                 // (Parm, OutParm, ZeroConstructor)
};

// Function Skill.UTSkillPickerFilter.HandleFilterArray
struct UUTSkillPickerFilter_HandleFilterArray_Params
{
	TArray<struct FUTSkillPickedTarget>                inArray;                                                  // (Parm, OutParm, ZeroConstructor, ReferenceParm)
	class AActor*                                      Owner;                                                    // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function Skill.AddNewSkillToOwnerInterface.IsSpecificSkill
struct UAddNewSkillToOwnerInterface_IsSpecificSkill_Params
{
	struct FItemSkillsConfig                           InSkillConfig;                                            // (ConstParm, Parm, OutParm, ReferenceParm)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Skill.AddNewSkillToOwnerInterface.GetSpecificSkillTemplateByData
struct UAddNewSkillToOwnerInterface_GetSpecificSkillTemplateByData_Params
{
	struct FString                                     SpecificData;                                             // (Parm, ZeroConstructor)
	struct FItemSkillsConfig                           ReturnValue;                                              // (Parm, OutParm, ReturnParm)
};

// Function Skill.AddNewSkillToOwnerInterface.GetSkillTemplates
struct UAddNewSkillToOwnerInterface_GetSkillTemplates_Params
{
	TArray<struct FItemSkillsConfig>                   ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm)
};

// Function Skill.AddNewSkillToOwnerFunctionLibrary.GetSkillTemplates
struct UAddNewSkillToOwnerFunctionLibrary_GetSkillTemplates_Params
{
	class UObject*                                     Target;                                                   // (ConstParm, Parm, ZeroConstructor, IsPlainOldData)
	TArray<struct FItemSkillsConfig>                   ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm)
};

// Function Skill.SkillGlobalUIDDataAsset.ReGenerate
struct USkillGlobalUIDDataAsset_ReGenerate_Params
{
};

// Function Skill.SkillGlobalUIDDataAsset.ExportToCSV
struct USkillGlobalUIDDataAsset_ExportToCSV_Params
{
};

// Function Skill.UTSkillCDBase.IsCDReady
struct UUTSkillCDBase_IsCDReady_Params
{
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Skill.UTSkillCDBase.GetMaxEnergy
struct UUTSkillCDBase_GetMaxEnergy_Params
{
	float                                              ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Skill.UTSkillCD_EnergyOfSkill.SetCurEnergy
struct UUTSkillCD_EnergyOfSkill_SetCurEnergy_Params
{
	float                                              InNewCD;                                                  // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function Skill.UTSkillCD_EnergyOfSkill.RefreshEnergy
struct UUTSkillCD_EnergyOfSkill_RefreshEnergy_Params
{
	float                                              ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Skill.UTSkillCD_EnergyOfSkill.GetDeltaEnergy
struct UUTSkillCD_EnergyOfSkill_GetDeltaEnergy_Params
{
	float                                              ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Skill.UTSkillCD_EnergyOfSkill.GetCurrentPercent
struct UUTSkillCD_EnergyOfSkill_GetCurrentPercent_Params
{
	float                                              ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Skill.UTSkillCD_EnergyOfSkill.GetCurrentEnergyWithNoRefresh
struct UUTSkillCD_EnergyOfSkill_GetCurrentEnergyWithNoRefresh_Params
{
	float                                              ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Skill.UTSkillCD_EnergyOfSkill.GetCurrentEnergy
struct UUTSkillCD_EnergyOfSkill_GetCurrentEnergy_Params
{
	float                                              ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Skill.UTSkillCD_TickEnergyBySkill.TickEvent
struct UUTSkillCD_TickEnergyBySkill_TickEvent_Params
{
	float                                              DeltaTime;                                                // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function Skill.UTSkillCD_TickEnergyBySkill.GetCastEnergyDelta
struct UUTSkillCD_TickEnergyBySkill_GetCastEnergyDelta_Params
{
	float                                              ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Skill.UTSkillSpecificAction.UpdateAction_Internal
struct UUTSkillSpecificAction_UpdateAction_Internal_Params
{
	float                                              DeltaSeconds;                                             // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function Skill.UTSkillSpecificAction.UndoAction_Internal
struct UUTSkillSpecificAction_UndoAction_Internal_Params
{
};

// Function Skill.UTSkillSpecificAction.Reset_Internal
struct UUTSkillSpecificAction_Reset_Internal_Params
{
};

// Function Skill.UTSkillSpecificAction.RealDoAction_Internal
struct UUTSkillSpecificAction_RealDoAction_Internal_Params
{
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Skill.UTSkillVolume.HandlePlayerLeaveVolume
struct AUTSkillVolume_HandlePlayerLeaveVolume_Params
{
	class UPrimitiveComponent*                         OverlappedComponent;                                      // (Parm, ZeroConstructor, InstancedReference, IsPlainOldData)
	class AActor*                                      OtherActor;                                               // (Parm, ZeroConstructor, IsPlainOldData)
	class UPrimitiveComponent*                         OtherComp;                                                // (Parm, ZeroConstructor, InstancedReference, IsPlainOldData)
	int                                                OtherBodyIndex;                                           // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function Skill.UTSkillVolume.HandlePlayerEnterVolume
struct AUTSkillVolume_HandlePlayerEnterVolume_Params
{
	class UPrimitiveComponent*                         OverlappedComponent;                                      // (Parm, ZeroConstructor, InstancedReference, IsPlainOldData)
	class AActor*                                      OtherActor;                                               // (Parm, ZeroConstructor, IsPlainOldData)
	class UPrimitiveComponent*                         OtherComp;                                                // (Parm, ZeroConstructor, InstancedReference, IsPlainOldData)
	int                                                OtherBodyIndex;                                           // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               bFromSweep;                                               // (Parm, ZeroConstructor, IsPlainOldData)
	struct FHitResult                                  SweepResult;                                              // (ConstParm, Parm, OutParm, ReferenceParm, IsPlainOldData)
};

}

